# Preparación para subir a GitHub

Este archivo explica cómo convertir el curso en un repositorio público o privado en GitHub.

> Nota: Git debe estar instalado en tu sistema. Si no lo tienes, descárgalo e instálalo desde https://git-scm.com/.

## 1. Inicializar el repositorio local

Abre PowerShell en la carpeta del curso y ejecuta:

```powershell
cd C:\Users\arzat\curso-esp32-agricultura
git init
git add .
git commit -m "Initial course structure for ESP32 agricultura urbana e IoT"
```

## 2. Crear el repositorio en GitHub

1. Ve a https://github.com y crea una cuenta si no tienes.
2. Haz clic en "New repository".
3. Asigna el nombre `curso-esp32-agricultura`.
4. No añadas README ni `.gitignore` desde GitHub, ya que ya están en tu proyecto.

## 3. Conectar el repositorio local con GitHub

Copia la URL remota que GitHub te indica y ejecútala:

```powershell
git branch -M main
git remote add origin https://github.com/TU_USUARIO/curso-esp32-agricultura.git
git push -u origin main
```

## 4. Buenas prácticas antes de publicar

- Revisa que no haya credenciales en los archivos.
- Añade solo las claves de ejemplo `TU_SSID`, `TU_PASSWORD`, etc.
- Asegúrate de que `README.md` sea claro y completo.
- Comprueba que `.gitignore` excluya archivos de compilación.

## 5. Actualizar contenido

Cada vez que hagas cambios, usa:

```powershell
git add .
git commit -m "Actualización del curso"
git push
```
