# Lab ALAN — Aritmetica di macchina e Sistemi lineari

## Lab 1 — Aritmetica di macchina e stabilità numerica

1. **Es 1 — Cancellazione numerica**
   Sommando numeri di grandezza molto diversa, `(a+b)+c` perde precisione mentre `a+(b+c)` no. L'ordine delle operazioni conta.

2. **Es 2 — Serie di Taylor per eˣ**
   Calcolo diretto vs metodo del reciproco (`e⁻ˣ = 1/eˣ`). Per x negativi grandi, il metodo del reciproco è molto più preciso (evita cancellazione numerica).

3. **Es 3 — Epsilon di macchina**
   Il più piccolo ε per cui `1+ε ≠ 1`, calcolato per `float` e `double` dimezzando ε finché la condizione resta vera.

## Lab 2 — Sistemi lineari

1. **Es 1 — Norma infinito**
   Somma massima assoluta di riga, calcolata su A1, A2, matrice di Pascal, matrice tridiagonale.

2. **Es 2 — Eliminazione di Gauss (singola precisione, senza pivoting)**
   A1, Pascal e T funzionano; A2 va in errore (pivot nullo) pur essendo teoricamente risolvibile.

3. **Es 3 — Perturbazione dell'1% su b**
   A1, A2, T restano stabili → **ben condizionate**. Pascal cambia tantissimo → **mal condizionata**.
