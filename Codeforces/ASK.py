import numpy as np
import matplotlib.pyplot as plt
Fs = 1000  
Fc = 50    
Am = 1     
Ac = 1     
T = 4     
t = np.arange(0, T, 1/Fs)  
message = np.where(np.sin(2 * np.pi * 1 * t) >= 0, 1, 0) 
carrier = Ac * np.cos(2 * np.pi * Fc * t)
ask_signal = message * carrier
plt.figure(figsize=(10, 8))
plt.subplot(3, 1, 1)
plt.plot(t, message, label='Message Signal')
plt.title('Message Signal')
plt.xlabel('Time [s]')
plt.ylabel('Amplitude')
plt.grid()

plt.subplot(3, 1, 2)
plt.plot(t, carrier, label='Carrier Signal', color='r')
plt.title('Carrier Signal')
plt.xlabel('Time [s]')
plt.ylabel('Amplitude')
plt.grid()

plt.subplot(3, 1, 3)
plt.plot(t, ask_signal, label='ASK Modulated Signal', color='g')
plt.title('ASK Modulated Signal')
plt.xlabel('Time [s]')
plt.ylabel('Amplitude')
plt.grid()

plt.tight_layout()
plt.show()
