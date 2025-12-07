<p align="center">
  <img src="_assets/banner.svg" alt="Proyectos Arduino Banner" width="100%"/>
</p>

# Proyectos Arduino

Colección de proyectos y experimentos con Arduino.

## 📁 Estructura del Repositorio

```
Arduino/
├── unor3/
│   ├── 001-led13/          # LED básico en pin 13
│   └── 002-sos/            # Señal SOS con LED
└── ...
```

## 🛠️ Hardware

- **Placa**: Arduino UNO R3
- **Microcontrolador**: ATmega328P
- **Voltaje**: 5V
- **Pines digitales**: 14 (6 PWM)
- **Pines analógicos**: 6

## 📋 Requisitos

- [Arduino IDE](https://www.arduino.cc/en/software) 2.0+ o [Arduino CLI](https://arduino.github.io/arduino-cli/)
- Cable USB tipo B
- Componentes según cada proyecto

## 🚀 Cómo usar

1. Clona el repositorio:

   ```bash
   git clone https://github.com/ergrato-dev/arduino.git
   ```

2. Abre el proyecto en Arduino IDE:

   - Archivo → Abrir → Selecciona el archivo `.ino`

3. Selecciona la placa y puerto:

   - Herramientas → Placa → Arduino UNO
   - Herramientas → Puerto → (tu puerto COM/tty)

4. Carga el sketch:
   - Click en "Subir" o `Ctrl+U`

## 📂 Proyectos

| Proyecto                            | Descripción               | Componentes |
| ----------------------------------- | ------------------------- | ----------- |
| [001-led13](unor3/led13/001-led13/) | Parpadeo LED integrado    | LED interno |
| [002-sos](unor3/002-sos/)           | Señal SOS en código Morse | LED interno |

## 📝 Convención de nombres

- `XXX-nombre/` - Número de proyecto + nombre descriptivo
- Cada carpeta contiene un archivo `.ino` con el mismo nombre

## 📚 Recursos útiles

- [Documentación oficial Arduino](https://docs.arduino.cc/)
- [Referencia del lenguaje](https://www.arduino.cc/reference/en/)
- [Tutoriales Arduino](https://www.arduino.cc/en/Tutorial/HomePage)

## 📄 Licencia

Este proyecto está bajo la licencia MIT.

---

⭐ Si te resulta útil, ¡dale una estrella al repositorio!
