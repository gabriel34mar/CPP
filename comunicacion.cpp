import serial
import matplotlib.pyplot as plt
import matplotlib.animation as animation
import pandas as pd  # Para guardar datos en Excel

# Abrir el puerto serial, cambiar puerto según corresponda
ser = serial.Serial('COM4', 9600)

# Configuración del gráfico
fig, ax = plt.subplots()
ax.set_xlim(0, 200)  # Ajuste del eje X
ax.set_ylim(0, 1200)  # Ajuste del eje Y
xdata, ydata = [], []
ln, = plt.plot([], [], 'b--', marker='o', markersize=3, animated=False)  # Estilo cambiado

# Función de inicialización
def init():
    ln.set_data([], [])
    return ln,

# Función de actualización de la gráfica
def update(frame):
    try:
        data = ser.readline().decode().strip()
        if data.isdigit():
            ydata.append(int(data))
            xdata.append(len(ydata))
            ln.set_data(xdata, ydata)
            ax.set_xlim(max(0, len(ydata)-200), len(ydata))
    except Exception as e:
        print(f"Error: {e}")
    return ln,

# Animación con un intervalo mayor para reducir carga de procesamiento
ani = animation.FuncAnimation(fig, update, init_func=init, interval=50, blit=True, cache_frame_data=False)

# Manejo de cierre seguro
try:
    plt.show()
except KeyboardInterrupt:
    print("Interrupción manual detectada. Cerrando programa...")
finally:
    # Guardar los datos en un archivo Excel
    df = pd.DataFrame({'Muestra': xdata, 'Valor': ydata})
    df.to_excel('datos.xlsx', index=False)
    print("Datos guardados en 'datos.xlsx'")
    
    # Cerrar el puerto serial al terminar
    ser.close()
    print("Puerto serial cerrado correctamente.")
