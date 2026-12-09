# Análisis Comparativo de Estrategias Algorítmicas: Rod Cutting

Implementación en C++ y evaluación experimental de tres enfoques para resolver el problema del corte de varilla (*Rod Cutting*) para longitudes \(n = 1 \dot 20\):

* **Divide & Conquer:** Recursión pura con complejidad temporal \(\Theta(3^n)\) y espacial O(n).
* **Algoritmo Goloso (*Greedy*):** Selección por mayor densidad (\(p_i / i\)) con complejidad temporal O(n²) en el peor caso, espacio O(1) y error relativo promedio de `0.70%` (máximo `10%` en n = 4).
* **Programación Dinámica (*Bottom-Up*):** Tabulación con complejidad temporal O(n²), espacial O(n) y optimalidad garantizada (`0%` de error).

---


## Cómo visualizar la presentación

Esta presentación fue desarrollada y probada con **reveal.js v6.0.1** (usando únicamente archivos fuente de texto plano y gráficos SVG).

1. Descarga el paquete de **reveal.js v6.0.1** desde sus [Releases oficiales en GitHub](https://github.com/hakimel/reveal.js/).
2. Copia las carpetas `dist/` y `plugin/` dentro del directorio `slides/` (junto a `index.html`).
3. Levanta un servidor web local dentro de `slides/` (necesario para cargar `slides.md` y los `.svg`):
   ```bash
   cd slides
   python -m http.server 8000
   ```
4. Abre `http://localhost:8000` en tu navegador.
