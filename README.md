# Coffee and Tea - Sistema de Gestión de Gimnasio


# GymControl_Clase1 - Aplicación de Escritorio en C++ y Qt 6

Este repositorio contiene el desarrollo e implementación de **Coffee and Tea**, una aplicación de escritorio desarrollada en **C++17** utilizando el framework **Qt 6 (Qt Widgets)**. El objetivo principal es gestionar de manera integral las operaciones de un gimnasio, incluyendo el control de socios, membresías, pagos, asistencias, inventario de equipos y programación de mantenimiento utilizando Programación Orientada a Objetos avanzada y QT para la interfaz Gráfica.

---

## Estructura del Proyecto

La arquitectura del proyecto está organizada modularmente bajo el paradigma de Programación Orientada a Objetos (POO) y compilada mediante **CMake**, separando claramente las entidades del dominio, la lógica de negocio, los recursos visuales y la interfaz gráfica de usuario (`Qt Widgets`).

```text
GymControl_Clase1/
│
├── CMakeLists.txt           # Archivo de configuración y compilación con CMake
├── main.cpp                 # Punto de entrada principal de la aplicación
├── mainwindow.h             # Declaración de la ventana principal (UI)
├── mainwindow.cpp           # Implementación y lógica de eventos de la interfaz
├── mainwindow.ui            # Diseño visual de la interfaz (Qt Designer)
├── images.qrc               # Archivo de recursos gráficos e iconos
│
├── gimnasio.h               # Clase controladora principal del gimnasio
├── gimnasio.cpp
│
├── socio.h                  # Modelo y gestión de socios/clientes
├── socio.cpp
│
├── membresia.h              # Gestión de planes y vigencia de membresías
├── membresia.cpp
│
├── pagos.h                  # Control de transacciones y cobros
├── pagos.cpp
│
├── asistencia.h             # Registro de entradas y control de acceso
├── asistencia.cpp
│
├── equipos.h                # Inventario de maquinaria y equipamiento
├── equipos.cpp
│
├── mantenimiento.h          # Gestión y seguimiento de mantenimiento de equipos
├── mantenimiento.cpp
│
└── README.md                # Documentación del repositorio

```
A continuación se muestra la estructura completa del proyecto una vez configurado y compilado con CMake (generando la carpeta de compilación build/ con los archivos autogenerados por AUTOMOC, AUTOUIC y AUTORCC):

```text
GymControl_Clase1/
├── CMakeLists.txt
├── main.cpp
├── mainwindow.h
├── mainwindow.cpp
├── mainwindow.ui
├── images.qrc
├── gimnasio.h
├── gimnasio.cpp
├── socio.h
├── socio.cpp
├── membresia.h
├── membresia.cpp
├── pagos.h
├── pagos.cpp
├── asistencia.h
├── asistencia.cpp
├── equipos.h
├── equipos.cpp
├── mantenimiento.h
├── mantenimiento.cpp
├── README.md
└── build/
    ├── GymControl_Clase1.exe        # Ejecutable final (Windows) / binario en Linux/macOS
    ├── CMakeCache.txt
    ├── cmake_install.cmake
    └── GymControl_Clase1_autogen/
        ├── include/
        │   └── ui_mainwindow.h      # Cabecera generada desde mainwindow.ui
        ├── EWIEGA46WW/
        │   └── moc_mainwindow.cpp   # Código generado por Qt MOC
        └── EJRQKI7XPS/
            └── qrc_images.cpp       # Recursos compilados desde images.qrc

```

---
## Explicación de la arquitectura y funcionamiento
# 1. Arquitectura orientada a objetos
El sistema divide sus responsabilidades en clases independientes (.h / .cpp) que encapsulan cada entidad del negocio:   Núcleo y Administración (gimnasio): Centraliza la información de los socios, membresías, pagos, asistencias, equipos y mantenimientos.Gestión de Clientes (socio, membresia, asistencia, pagos): Administra el alta de usuarios, tipos de suscripción, registro de visitas diarias y control financiero.Gestión de Infraestructura (equipos, mantenimiento): Lleva el control del inventario de máquinas del gimnasio y el historial/programación de sus revisiones técnicas.

# 2. Flujo de Compilación y Ejecución (CMakeLists.txt y main.cpp)
- Al compilar y ejecutar el proyecto mediante CMake: Generación Automática de Qt (AUTOMOC, AUTOUIC, AUTORCC): CMake procesa automáticamente las señales y ranuras (signals & slots), compila el diseño XML de mainwindow.ui y empaqueta los recursos gráficos de images.qrc.   
- Enlace de Librerías: Se vincula el módulo Qt6::Widgets bajo el estándar C++17.
- Inicialización de la Interfaz (main.cpp): Instancia QApplication, carga los recursos visuales y despliega la ventana principal (MainWindow).
  
---

## Requisitos de instalación
# Prerrequisitos
- Compilador C++: Compatible con C++17 o superior (GCC, Clang o MSVC).
- CMake: Versión 3.21 o superior.
- Qt Framework: Qt 6 (específicamente Qt 6.11 o compatible con el módulo Widgets).
- Git: Instalado en el sistema para control de versiones.

# Compilación de la terminal
Para compilar el proyecto manualmente desde la raíz del repositorio:

```text
# 1. Crear carpeta de compilación e ingresar
mkdir build
cd build

# 2. Configurar el proyecto con CMake (ajusta CMAKE_PREFIX_PATH a tu ruta de Qt si es necesario)
cmake ..

# 3. Compilar el ejecutable
cmake --build
```

# Instrucciones de uso
Desde Qt Creator:
- Abre el archivo CMakeLists.txt directamente desde Qt Creator.
- Selecciona tu kit de compilación (Desktop Qt 6) y presiona Ejecutar (Ctrl + R).
- Desde Terminal (una vez compilado):
- Ejecuta el binario generado dentro de la carpeta build/:

```text
./GymControl_Clase1      # En Linux / macOS
GymControl_Clase1.exe    # En Windows
```

---
## Descripción de módulos
- main.cpp: Punto de entrada de la aplicación; inicializa el entorno gráfico de Qt y muestra MainWindow.
- mainwindow.h / .cpp / .ui: Gestiona la interfaz gráfica de usuario, formularios, tablas y eventos de interacción.
- gimnasio.h / .cpp: Clase integradora que coordina las colecciones y operaciones generales del sistema.
- socio.h / .cpp: Define los atributos y métodos asociados a los miembros registrados en el gimnasio.
- membresia.h / .cpp: Controla los tipos de planes, costos, fechas de inicio y vencimiento.
- pagos.h / .cpp: Registra los abonos, métodos de pago y estados de cuenta de los socios.
- asistencia.h / .cpp: Gestiona el historial de accesos y fechas de asistencia de los clientes.
- equipos.h / .cpp: Administra el catálogo de aparatos, estado operativo y especificaciones.
- mantenimiento.h / .cpp: Registra reportes de fallas, fechas de servicio y mantenimiento preventivo/correctivo de los equipos.

---
## Guía para la Creación del Esqueleto (Línea de Comandos)
```text
# 1. Crear directorio principal e ingresar
mkdir -p GymControl_Clase1
cd GymControl_Clase1

# 2. Crear archivos de configuración, UI y entrada principal
touch CMakeLists.txt main.cpp mainwindow.h mainwindow.cpp mainwindow.ui images.qrc README.md .gitignore

# 3. Crear clases del dominio (.h y .cpp)
touch gimnasio.h gimnasio.cpp
touch socio.h socio.cpp
touch membresia.h membresia.cpp
touch pagos.h pagos.cpp
touch asistencia.h asistencia.cpp
touch equipos.h equipos.cpp
touch mantenimiento.h mantenimiento.cpp
```

# En PowerShell (Windows):
```text
# 1. Crear directorio principal e ingresar
New-Item -ItemType Directory -Path "GymControl_Clase1" -Force
Set-Location "GymControl_Clase1"

# 2. Crear archivos de configuración, UI y entrada principal
New-Item -ItemType File -Path "CMakeLists.txt", "main.cpp", "mainwindow.h", "mainwindow.cpp", "mainwindow.ui", "images.qrc", "README.md", ".gitignore" -Force

# 3. Crear clases del dominio (.h y .cpp)
New-Item -ItemType File -Path "gimnasio.h", "gimnasio.cpp", `
  "socio.h", "socio.cpp", `
  "membresia.h", "membresia.cpp", `
  "pagos.h", "pagos.cpp", `
  "asistencia.h", "asistencia.cpp", `
  "equipos.h", "equipos.cpp", `
  "mantenimiento.h", "mantenimiento.cpp" -Force
```
---
## Autor y Créditos
**Cecil Quimey Azuara Yáñez**
- **Carrera:** Licenciatura en Ingeniería de Datos e Inteligencia Artificial (LIDIA).
- **Institución:** Universidad de Guanajuato – División de Ingenierías (Campus Irapuato - Salamanca).
- **Asignatura:** Programación Orientada a Objetos I.
