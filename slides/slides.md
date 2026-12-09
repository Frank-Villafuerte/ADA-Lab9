<!-- .slide: style="text-align: left;" -->
##### ANÁLISIS Y DISEÑO DE ALGORITMOS
# Rod Cutting
### Análisis comparativo de estrategias algorítmicas

![Varilla segmentada](img/portrait.svg)<!-- .element: style="width: 100%; height: auto; margin: 0 0 24px 0;" -->

Divide & Conquer · Greedy · Dynamic Programming

---

<small>
Integrantes: Villafuerte Ccapira Frank Alexis<br>
Universidad Nacional de San Agustín - 2026
</small>
===
<!-- .slide: style="text-align: left;" -->

## ¿Qué es Rod Cutting?
Maximizar el beneficio obtenido al cortar una varilla.

<div class="r-hstack" style="align-items: flex-start; gap: 60px; margin: 30px 0;">

<div style="flex: 1;">

#### Tabla de precios

| Longitud | Precio |
| :--- | :--- |
| 1 | 1 |
| 2 | 5 |
| 3 | 8 |
| 4 | 9 |

</div>

<div style="flex: 1.2;">

![Ejemplos de cortes](img/ex.svg)<!-- .element: class="plain" style="max-width: 100%; max-height: 350px;" -->
</div>

</div>

---

Entrada: longitud y tabla de precios.  
Salida: máximo beneficio posible.

===

<!-- .slide: style="text-align: left;" -->

## Análisis y clasificación

<div style="background: rgba(255, 255, 255, 0.07); border-radius: 12px; padding: 14px 20px; margin: 12px 0 24px 0; text-align: center; font-size: 0.78em;">

$R(n) = \max_{1 \le i \le n} \{p_i + R(n - i)\}$ 
$ R(0) = 0$

</div>

<div class="r-hstack" style="align-items: center; gap: 60px;">

![Ejemplos de cortes](img/npset.svg)<!-- .element: class="plain" style="max-width: 100%; max-height: 350px;" -->

<div style="flex: 1; line-height: 1.6;">

Solución mediante programación dinámica

<div style="font-size: 1.5em; font-weight: 700; color: #6ee7b7; margin: 8px 0;">O(n²)</div>

Tiempo polinómico

Versión de decisión ∈ P

</div>

</div>

<small style="margin-top: 24px; display: block;">Representación esquemática de P ⊆ NP.</small>

===

<!-- .slide: style="text-align: left;" -->

## Divide & Conquer

Exploración recursiva de las posibles decisiones de corte.
  ![Árbol de recursión R(4)](img/treedc.svg)<!-- .element: style="max-height: 290px; width: auto; margin: 0;" -->
<div class="r-hstack" style="gap: 20px; align-items: stretch;">

<div style="flex: 1; background: rgba(255, 255, 255, 0.06); border: 1px solid rgba(255, 255, 255, 0.12); border-radius: 10px; padding: 16px 20px;">
  <div style="font-size: 0.75em; color: #94a3b8; margin-bottom: 6px;">Tiempo</div>
  <div style="font-weight: 700;">O(3<sup>n</sup>)</div>
</div>

<div style="flex: 1; background: rgba(255, 255, 255, 0.06); border: 1px solid rgba(255, 255, 255, 0.12); border-radius: 10px; padding: 16px 20px;">
  <div style="font-size: 0.75em; color: #94a3b8; margin-bottom: 6px;">Memoria auxiliar</div>
  <div style="font-weight: 700;">O(n)</div>
</div>

<div style="flex: 1; background: rgba(255, 255, 255, 0.06); border: 1px solid rgba(255, 255, 255, 0.12); border-radius: 10px; padding: 16px 20px;">
  <div style="font-size: 0.75em; color: #94a3b8; margin-bottom: 6px;">Precisión</div>
  <div style="font-weight: 700;">100%</div>
</div>

</div>

===

<!-- .slide: style="text-align: left;" -->

## Algoritmo goloso

Seleccionar la alternativa con mayor beneficio por unidad de longitud.

<div class="r-hstack" style="align-items: center; gap: 50px; margin: 20px 0;">

<div style="flex: 1;">

| Longitud | Precio | p<sub>i</sub> / i |
| :--- | :--- | :--- |
| 1 | 1 | 1.00 |
| 2 | 5 | 2.50 |
| 3 | 8 | <span style="color: #4ade80; font-weight: 700;">2.67</span> |
| 4 | 9 | 2.25 |

</div>

  ![Greedy solucion](img/greed.svg)<!-- .element: style="max-height: 350px; width: auto; margin: 0;" -->

</div>

<div style="background: rgba(255, 255, 255, 0.06); border: 1px solid rgba(255, 255, 255, 0.12); border-radius: 10px; padding: 14px 20px; font-size: 0.85em;">
  Una decisión localmente óptima no garantiza una solución globalmente óptima.
</div>

===

<!-- .slide: style="text-align: left;" -->

## Programación dinámica

Almacenar y reutilizar las soluciones de los subproblemas.

![Lista reutilizable](img/dparr.svg)<!-- .element: style="max-height: 350px; width: auto; margin: 0;" -->

<div style="background: rgba(255, 255, 255, 0.07); border-radius: 12px; padding: 16px 20px; margin: 16px 0 22px 0; text-align: center; font-size: 0.8em;">

$$R(4) = \max(1 + 8,\ 5 + 5,\ 8 + 1,\ 9 + 0) \\ R(4) = 10$$

</div>

<div class="r-hstack" style="gap: 20px; align-items: stretch;">

<div style="flex: 1; background: rgba(255, 255, 255, 0.06); border: 1px solid rgba(255, 255, 255, 0.12); border-radius: 10px; padding: 16px 20px;">
  <div style="font-size: 0.75em; color: #94a3b8; margin-bottom: 6px;">Tiempo</div>
  <div style="font-weight: 700;">O(n<sup>2</sup>)</div>
</div>

<div style="flex: 1; background: rgba(255, 255, 255, 0.06); border: 1px solid rgba(255, 255, 255, 0.12); border-radius: 10px; padding: 16px 20px;">
  <div style="font-size: 0.75em; color: #94a3b8; margin-bottom: 6px;">Memoria auxiliar</div>
  <div style="font-weight: 700;">O(n)</div>
</div>

<div style="flex: 1; background: rgba(255, 255, 255, 0.06); border: 1px solid rgba(255, 255, 255, 0.12); border-radius: 10px; padding: 16px 20px;">
  <div style="font-size: 0.75em; color: #94a3b8; margin-bottom: 6px;">Optimalidad</div>
  <div style="font-weight: 700;">Garantizada</div>
</div>

</div>

===

<!-- .slide: style="text-align: left;" -->

### Metodología de evaluación

Criterios y entorno experimental para comparar las tres estrategias.

<div class="r-hstack" style="gap: 20px; align-items: stretch; margin: 24px 0;">

<div style="flex: 1; background: rgba(255, 255, 255, 0.06); border: 1px solid rgba(255, 255, 255, 0.12); border-radius: 10px; padding: 20px;">
  <div style="color: #60a5fa; font-weight: 700; margin-bottom: 10px;">Tiempo de ejecución</div>
  <div style="font-size: 0.8em; color: #cbd5e1; line-height: 1.5;">
    Medición directa del tiempo de respuesta en <strong>milisegundos (ms)</strong> para evaluar el crecimiento temporal.
  </div>
</div>

<div style="flex: 1; background: rgba(255, 255, 255, 0.06); border: 1px solid rgba(255, 255, 255, 0.12); border-radius: 10px; padding: 20px;">
  <div style="color: #c084fc; font-weight: 700; margin-bottom: 10px;">Consumo de memoria</div>
  <div style="font-size: 0.8em; color: #cbd5e1; line-height: 1.5;">
    Estimación analítica contabilizando <strong>variables auxiliares</strong>, arreglos y pila de llamadas.
  </div>
</div>

<div style="flex: 1; background: rgba(255, 255, 255, 0.06); border: 1px solid rgba(255, 255, 255, 0.12); border-radius: 10px; padding: 20px;">
  <div style="color: #4ade80; font-weight: 700; margin-bottom: 10px;">Calidad de solución</div>
  <div style="font-size: 0.8em; color: #cbd5e1; line-height: 1.5;">
    Cálculo del <strong>error relativo</strong> respecto al óptimo global (usando Programación Dinámica como referencia):
  </div>
</div>

</div>

<div style="background: rgba(84, 144, 200, 0.12); border-left: 4px solid #5490c8; border-radius: 8px; padding: 16px 22px; font-size: 0.82em; line-height: 1.5;">
  <strong>Protocolo de pruebas (Tiempo y Calidad):</strong> Se utiliza una lista fija de <strong>20 precios</strong>, incrementando progresivamente la longitud de la varilla desde <strong>n = 1 hasta n = 20</strong> para registrar la evolución de los datos.
</div>

===

<!-- .slide: style="text-align: left;" -->

## Resultados: Tiempo de ejecución

Evolución del tiempo de respuesta (ms) al incrementar la longitud de `n = 1` a `20`.

<div class="r-hstack" style="align-items: center; gap: 36px; margin-top: 20px;">

![Tiempo ejecucion](img/time.svg)<!-- .element: style="max-height: 350px; width: auto; margin: 0;" -->


<div style="flex: 1; display: flex; flex-direction: column; gap: 18px;">

<div class="card">
  <div class="card-title">Divide &amp; Conquer — O(2<sup>n</sup>)</div>
  <div style="font-size: 0.76em; color: #cbd5e1; line-height: 1.45;">
    Crecimiento explosivo a partir de <strong>n ≈ 15</strong> debido al recálculo de subproblemas.
  </div>
</div>

<div class="card">
  <div class="card-title">DP y Greedy — O(n²) / O(n)</div>
  <div style="font-size: 0.76em; color: #cbd5e1; line-height: 1.45;">
    Se mantienen estables por debajo de <strong>0.01 ms</strong> incluso en <strong>n = 20</strong>.
  </div>
</div>

</div>

</div>

===

<!-- .slide: style="text-align: left;" -->

### Comparación 1 a 1: DP vs. Greedy

Al aislar ambos enfoques, se aprecia su diferencia real.

<div class="r-hstack" style="align-items: center; gap: 36px; margin-top: 20px;">

![Tiempo ejecucion](img/time1.svg)<!-- .element: style="max-height: 350px; width: auto; margin: 0;" -->

<div style="flex: 1; display: flex; flex-direction: column; gap: 18px;">

<div class="card">
  <div class="card-title">Programación Dinámica — O(n²)</div>
  <div style="font-size: 0.76em; color: #cbd5e1; line-height: 1.45;">
    Presenta una curva ligeramente ascendente debido a los dos bucles anidados.
  </div>
</div>

<div class="card">
  <div class="card-title">Algoritmo Goloso — O(n²)</div>
  <div style="font-size: 0.76em; color: #cbd5e1; line-height: 1.45;">
    Mantiene un crecimiento más bajo al evaluar solo densidades sin subproblemas.
  </div>
</div>

</div>

</div>

===

<!-- .slide: style="text-align: left;" -->

## Resultados: Consumo de memoria

Estimación analítica mediante estructuras y pila de ejecución.

<div class="r-hstack" style="align-items: stretch; gap: 28px; margin-top: 20px;">

<div style="flex: 1; display: flex; flex-direction: column;">
  <div style="font-weight: 700; color: #d99b52; margin-bottom: 8px; font-size: 0.85em;">Divide &amp; Conquer — O(n)</div>

```cpp [2-5]
int CutRodDC(const vector<int>& prices, int length){
	if (length == 0) return 0;
	int q = prices[length];
	for (int i = 1;i < length;i++)
		q = Max(q, CutRodDC(prices,i) + 
            CutRodDC(prices, length - i));
	return q;
}
```

  <div style="background: rgba(217, 155, 82, 0.12); border-left: 4px solid #d99b52; border-radius: 6px; padding: 12px 16px; font-size: 0.72em; color: #cbd5e1; margin-top: auto;">
    <strong>Pila de llamadas:</strong> Alcanza una profundidad máxima de <code>n</code> marcos en memoria (<code>q</code> e <code>i</code> por nivel).
  </div>
</div>

<div style="flex: 1; display: flex; flex-direction: column;">
  <div style="font-weight: 700; color: #4ade80; margin-bottom: 8px; font-size: 0.85em;">Programación Dinámica — O(n)</div>

```cpp [2|4-6]
int CutRodDP(const vector<int>& prices,int length){
	vector<int> memory(length+1,0);
	for (int j = 1;j < length+1;j++){
		int q = -INFINITE;
		for (int i = 1;i < j+1;i++)
			q = Max(q,prices[i]+memory[j-i]);
		memory[j] = q;
	}
	return memory[length];
}
```

  <div style="background: rgba(47, 158, 126, 0.12); border-left: 4px solid #4ade80; border-radius: 6px; padding: 12px 16px; font-size: 0.72em; color: #cbd5e1; margin-top: auto;">
    <strong>Arreglo explícito:</strong> Reserva <code>r[0..n]</code> de tamaño <code>n + 1</code> más 3 variables escalares (<code>j, q, i</code>).
  </div>
</div>

</div>

==

<!-- .slide: style="text-align: left;" -->

### Algoritmo Goloso y Resumen Espacial

<div class="r-hstack" style="align-items: center; gap: 36px; margin-top: 20px;">

<div style="flex: 1.1;">
  <div style="font-weight: 700; color: #60a5fa; margin-bottom: 8px; font-size: 0.85em;">Algoritmo Goloso — O(1)</div>

```cpp [2,4-5,7]
int CutRodG(const vector<int>& prices, int length){
    int profit = 0;
    while (length > 0){
        int bestLength = -1;
        float bestDensity = -1.f;
        for (int i = 1; i < length + 1; i++){
            float density = (float)prices[i] / i;
            if (density > bestDensity){
                bestDensity = density;
                bestLength = i;
            }
        }
        profit += prices[bestLength];
        length -= bestLength;
    }
    return profit;
}
```

</div>

<div style="flex: 1; font-size: 0.78em;">

| Enfoque | Estructura principal | Espacio |
| :--- | :--- | :--- |
| **D&C** | Pila de recursión | **O(n)** |
| **DP** | Arreglo `r[0..n]` | **O(n)** |
| **Greedy** | Variables escalares | **O(1)** |

<div style="background: rgba(96, 165, 250, 0.12); border-left: 4px solid #60a5fa; border-radius: 6px; padding: 12px 16px; margin-top: 16px; color: #cbd5e1;">
  Aunque D&amp;C y DP comparten complejidad <strong>O(n)</strong>, DP evita la sobrecarga de los marcos de pila (<em>stack frames</em>).
</div>

</div>

</div>

===

<!-- .slide: style="text-align: left;" -->

## Resultados: Calidad de solución

Error relativo porcentual del algoritmo Goloso frente al óptimo (DP) para `n = 1..20`.

<div class="r-hstack" style="align-items: center; gap: 36px; margin-top: 20px;">

![Tiempo ejecucion](img/error.svg)<!-- .element: style="max-height: auto; width: 600px; margin: 0;" -->

<div style="flex: 1; display: flex; flex-direction: column; gap: 14px;">

<div class="card">
  <div class="card-title">Error relativo promedio (Greedy)</div>
  <div style="font-size: 1.0em; font-weight: 700; color: #d99b52;">0.7 %</div>
</div>

<div class="card">
  <div class="card-title">Peor caso registrado (en n = Y)</div>
  <div style="font-size: 1.0em; font-weight: 700; color: #f87171;">10 %</div>
</div>

<div style="background: rgba(47, 158, 126, 0.12); border-left: 4px solid #4ade80; border-radius: 8px; padding: 12px 18px; font-size: 0.74em; color: #cbd5e1; line-height: 1.45;">
  <span class ="txt-purple">DP y D&amp;C:</span> Error constante de <strong>0.0 %</strong> en las 20 pruebas (óptimo garantizado).
</div>

</div>

</div>

===

<!-- .slide: style="text-align: left;" -->

## Comparación de estrategias

Síntesis del compromiso entre rendimiento, memoria y optimalidad.

<div style="margin: 36px 0; font-size: 0.92em;">

| Criterio | Divide &amp; Conquer | Greedy | Programación Dinámica |
| :--- | :--- | :--- | :--- |
| **Tiempo** | O(3<sup>n</sup>) — Inviable con n alto | <span>O(n²) — Más rápido</span> | O(n²) — Escalable |
| **Memoria** | O(n) — Pila recursiva | <span >O(1) — Mínima</span> | O(n) — Tabla r[0..n] |
| **Calidad** | <span>Óptimo (0% error)</span> | Subóptimo (error > 0%) | <span>Óptimo (0% error)</span> |
</div>

===

<!-- .slide: style="text-align: left;" -->

## Conclusiones

Principales hallazgos del análisis experimental (`n = 1..20`).

<div style="display: flex; flex-direction: column; gap: 16px; margin: 24px 0;">

<div class="card-hover">
  <div class="card-title">1. El problema de la recursión pura</div>
  <div style="font-size: 0.78em; line-height: 1.45;">
    <span class="txt-error">Divide &amp; Conquer</span> garantiza el óptimo, pero su tiempo exponencial <span class="txt-error">O(3<sup>n</sup>)</span> lo vuelve inviable incluso para instancias moderadas (n &ge; 15).
  </div>
</div>

<div class="card-hover">
  <div class="card-title">2. Intercambio de velocidad por exactitud en Greedy</div>
  <div style="font-size: 0.78em; line-height: 1.45;">
    Aunque logra el menor tiempo bajo la notación temporal <span class="txt-greedy">O(n<sup>2</sup>)</span> y memoria constante <span class="txt-greedy">O(1)</span>, no asegura la optimalidad global por sus decisiones sin previsión.
  </div>
</div>

<div class="card-hover">
  <div class="card-title">3. La Programación Dinámica es superior en la práctica</div>
  <div style="font-size: 0.78em; line-height: 1.45;">
    Al almacenar subproblemas en <span class="txt-best">O(n)</span> de memoria, reduce el tiempo a <span class="txt-best">O(n²)</span> y conserva el <span class="txt-best">0% de error relativo</span> en todas las pruebas.
  </div>
</div>

</div>






