# Esercizi di programmazione in C: manipolazione di array

Classe terza, indirizzo informatico

---

## Esercizio 1: Statistiche su un array di voti

### Traccia

Scrivere un programma in C che:

1. Legga da tastiera `N` voti (interi da 1 a 10), con `N` massimo 20. Se l'utente inserisce un valore non valido per `N`, il programma deve richiederlo.
2. Memorizzi i voti in un array.
3. Calcoli e stampi:
   - la **media** dei voti (con due cifre decimali);
   - il voto **massimo** e il voto **minimo**;
   - il **numero di voti insufficienti** (minori di 6).

### Esempio di esecuzione

```
Quanti voti vuoi inserire (max 20)? 5
Voto 1: 7
Voto 2: 4
Voto 3: 9
Voto 4: 6
Voto 5: 5

Media: 6.20
Massimo: 9
Minimo: 4
Voti insufficienti: 2
```

### Competenze allenate

Dichiarazione e scansione di array, accumulatori, ricerca di massimo e minimo, conteggio con condizione.

### Soluzione proposta

```c
#include <stdio.h>

#define MAX 20

int main() {
    int voti[MAX];
    int n, i;
    int somma = 0, max, min, insufficienti = 0;

    do {
        printf("Quanti voti vuoi inserire (max %d)? ", MAX);
        scanf("%d", &n);
    } while (n < 1 || n > MAX);

    for (i = 0; i < n; i++) {
        printf("Voto %d: ", i + 1);
        scanf("%d", &voti[i]);
    }

    max = voti[0];
    min = voti[0];

    for (i = 0; i < n; i++) {
        somma += voti[i];
        if (voti[i] > max) max = voti[i];
        if (voti[i] < min) min = voti[i];
        if (voti[i] < 6) insufficienti++;
    }

    printf("\nMedia: %.2f\n", (float)somma / n);
    printf("Massimo: %d\n", max);
    printf("Minimo: %d\n", min);
    printf("Voti insufficienti: %d\n", insufficienti);

    return 0;
}
```

### Note per il docente

- **Errore tipico:** dimenticare il cast `(float)` e ottenere una media troncata (divisione tra interi). È un buon momento per discuterne.
- **Estensione possibile:** ordinare i voti.

---

## Esercizio 2: Inversione e ricerca in un array

### Traccia

Scrivere un programma in C che:

1. Dichiari un array di 10 interi e lo riempia con numeri casuali compresi tra 1 e 50 (usando `rand()` e `srand(time(NULL))`).
2. Stampi l'array originale.
3. Costruisca e stampi l'array **invertito** (primo elemento in ultima posizione, e così via), senza usare un secondo array: l'inversione deve avvenire **scambiando gli elementi** nell'array stesso.
4. Chieda all'utente un numero da cercare e stampi **tutte le posizioni** in cui compare nell'array invertito (oppure un messaggio se non è presente).

### Esempio di esecuzione

```
Array originale: 12 45 7 23 7 38 1 50 7 19
Array invertito: 19 7 50 1 38 7 23 7 45 12

Numero da cercare: 7
Il numero 7 si trova nelle posizioni: 1 5 7
```

### Competenze allenate

Numeri casuali, scambio di elementi con variabile temporanea, scorrimento fino a metà array, ricerca lineare con più occorrenze.

### Soluzione proposta

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10

int main() {
    int a[N];
    int i, temp, x, trovato = 0;

    srand(time(NULL));

    for (i = 0; i < N; i++) {
        a[i] = rand() % 50 + 1;
    }

    printf("Array originale: ");
    for (i = 0; i < N; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    /* Inversione: si scambia fino a metà array */
    for (i = 0; i < N / 2; i++) {
        temp = a[i];
        a[i] = a[N - 1 - i];
        a[N - 1 - i] = temp;
    }

    printf("Array invertito: ");
    for (i = 0; i < N; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    printf("\nNumero da cercare: ");
    scanf("%d", &x);

    printf("Il numero %d si trova nelle posizioni: ", x);
    for (i = 0; i < N; i++) {
        if (a[i] == x) {
            printf("%d ", i);
            trovato = 1;
        }
    }
    if (!trovato) {
        printf("(nessuna, numero non presente)");
    }
    printf("\n");

    return 0;
}
```

### Note per il docente

- **Errore tipico:** far girare il ciclo di inversione fino a `N` invece che `N/2`, riottenendo l'array originale.
- **Estensione possibile:** ripetere la ricerca finché l'utente non inserisce 0, oppure scrivere le operazioni come funzioni separate.

---

## Esercizio 3: Operazioni tra due array

### Traccia

Scrivere un programma in C che:

1. Legga da tastiera due array `A` e `B`, ciascuno di `N = 5` interi.
2. Costruisca un terzo array `C` in cui ogni elemento è la **somma degli elementi nella stessa posizione** di `A` e `B` (`C[i] = A[i] + B[i]`).
3. Calcoli il **prodotto scalare** tra `A` e `B`, cioè la somma dei prodotti `A[i] * B[i]`.
4. Stampi gli **elementi di A che compaiono anche in B** (oppure un messaggio se non ce ne sono).

### Esempio di esecuzione

```
Inserisci 5 numeri per A:
A[0]: 3
A[1]: 8
A[2]: 1
A[3]: 5
A[4]: 2
Inserisci 5 numeri per B:
B[0]: 4
B[1]: 5
B[2]: 2
B[3]: 7
B[4]: 8

Array C (somma): 7 13 3 12 10
Prodotto scalare: 105
Elementi di A presenti anche in B: 8 5 2
```

Verifica del prodotto scalare: 3·4 + 8·5 + 1·2 + 5·7 + 2·8 = 12 + 40 + 2 + 35 + 16 = 105.

### Competenze allenate

Lavorare con più array contemporaneamente, scorrimento parallelo con un solo indice, accumulatori, cicli annidati per la ricerca.

### Soluzione proposta

```c
#include <stdio.h>

#define N 5

int main() {
    int a[N], b[N], c[N];
    int i, j;
    int prodotto = 0, trovato = 0;

    printf("Inserisci %d numeri per A:\n", N);
    for (i = 0; i < N; i++) {
        printf("A[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("Inserisci %d numeri per B:\n", N);
    for (i = 0; i < N; i++) {
        printf("B[%d]: ", i);
        scanf("%d", &b[i]);
    }

    /* Somma elemento per elemento e prodotto scalare */
    for (i = 0; i < N; i++) {
        c[i] = a[i] + b[i];
        prodotto += a[i] * b[i];
    }

    printf("\nArray C (somma): ");
    for (i = 0; i < N; i++) {
        printf("%d ", c[i]);
    }
    printf("\n");

    printf("Prodotto scalare: %d\n", prodotto);

    /* Elementi di A presenti anche in B */
    printf("Elementi di A presenti anche in B: ");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            if (a[i] == b[j]) {
                printf("%d ", a[i]);
                trovato = 1;
                break;   /* basta una corrispondenza */
            }
        }
    }
    if (!trovato) {
        printf("(nessuno)");
    }
    printf("\n");

    return 0;
}
```

### Note per il docente

- **Ruolo del `break`:** serve a evitare stampe duplicate per lo stesso elemento di `A` quando `B` contiene più volte lo stesso valore.
- **Punto di discussione:** se `A` contiene ripetizioni (es. `A = {3, 3, 1, ...}`), il valore viene stampato più volte. Si può chiedere agli studenti come evitarlo.
- **Estensioni possibili:** fondere `A` e `B` in un array di 10 elementi, ordinare `C`, oppure trasformare le tre operazioni in funzioni separate.
