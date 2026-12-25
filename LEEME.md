# EXCTK (Elmer Landana) - Fase 1

## Compilar en Windows 10/11 x64
1. Instala Visual Studio 2022 ("Desarrollo para escritorio con C++"), CMake y Git.
2. En esta carpeta:
   cmake -B build -A x64
   cmake --build build --config Release
3. Copia build\EXCTK_artefacts\Release\VST3\EXCTK.vst3 a C:\Program Files\Common Files\VST3
4. Vuelve a escanear plugins en tu DAW. EXCTK aparece como instrumento.

La primera compilacion descarga JUCE 8.0.14 (requiere internet).

## Estado
Hecho: plugin VST3 basico con ventana y salida en silencio.
No hecho: interfaz final, importacion, IA, pads, edicion, exportacion, instalador.
