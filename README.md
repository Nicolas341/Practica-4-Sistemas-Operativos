# Práctica 4, Nicolás Fernández Sánchez

## Descripción

Este proyecto implementa un sistema cliente-servidor para el procesamiento de imágenes táctiles procedentes de un sensor robótico.
El cliente en C++ lee matrices 16×16 almacenadas en un archivo JSON, valida su estructura, aplica interpolación bilineal para obtener matrices de 128×128 y envía los datos a un servidor Python mediante HTTP.

El servidor Python recibe las matrices y genera imágenes táctiles en formato PNG, usando Matplotlib.

## Librerías utilizadas

Para C++:

nlohmann/json

libcurl

Para Python:

Flask

NumPy

Matplotlib

## Compilación

El cliente C++ se compila con:

g++ main.cpp json_reader.cpp matrix_utils.cpp interpolation.cpp http_client.cpp -o tactile -lcurl

## Ejecución

1. Iniciar el servidor Python

Desde la carpeta del servidor:
python3 server.py

2. Ejecutar el cliente C++

Desde la carpeta principal del proyecto:
./tactile

## Resultado

El sistema generará automáticamente imágenes PNG denominadas:

capture_0.png
capture_1.png
...
capture_49.png
