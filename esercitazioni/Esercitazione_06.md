# Esercitazione 06

## Esercizio 1

Scrivere un programma che legge in ingresso un numero intero inserito dall'utente e crea un array di interi di dimensione pari al numero letto.

Il programma deve popolare l'array con numeri forniti dall'utente, e alla fine stampare il contenuto dell'array.

### Soluzione

```c
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    printf("Dimensione dell'array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Dimensione non valida\n");
        return 1;
    }

    int array[n];

    for (int i = 0; i < n; i++) {
        printf("Elemento %d: ", i);
        scanf("%d", &array[i]);
    }

    printf("Contenuto dell'array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    return 0;
}
```

---

## Esercizio 2

Scrivere un programma che legge in ingresso due valori inseriti dall'utente:

- `size`: tipo intero
- `max`: tipo intero

Il programma deve poi creare un array di `size` elementi di tipo intero, e popolarlo con valori casuali compresi fra 0 e `max`.

Il programma deve stampare l'array a schermo e verificare se sono presenti dei doppioni e, in caso affermativo, stampare i valori doppi.

### Soluzione

Ogni valore doppio viene stampato una sola volta, anche se compare più di due volte.

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int size, max;

    printf("Dimensione dell'array: ");
    scanf("%d", &size);
    printf("Valore massimo: ");
    scanf("%d", &max);

    if (size <= 0 || max < 0) {
        printf("Parametri non validi\n");
        return 1;
    }

    int array[size];

    srand(time(NULL));

    for (int i = 0; i < size; i++) {
        array[i] = rand() % (max + 1);
    }

    printf("Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    int trovati = 0;
    for (int i = 0; i < size; i++) {
        /* array[i] e' un doppione se compare anche piu' avanti... */
        int doppio = 0;
        for (int j = i + 1; j < size; j++) {
            if (array[i] == array[j]) {
                doppio = 1;
            }
        }
        /* ...e non e' gia' stato stampato prima */
        int giaStampato = 0;
        for (int j = 0; j < i; j++) {
            if (array[i] == array[j]) {
                giaStampato = 1;
            }
        }
        if (doppio && !giaStampato) {
            if (!trovati) {
                printf("Valori doppi: ");
            }
            printf("%d ", array[i]);
            trovati = 1;
        }
    }

    if (trovati) {
        printf("\n");
    } else {
        printf("Nessun doppione\n");
    }

    return 0;
}
```

---

## Esercizio 3

Modificare il programma realizzato per risolvere l'esercizio precedente in modo che venga stampata una sola volta la dicitura "DOPPIONI PRESENTI!" invece che i valori dei doppioni.

### Soluzione

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int size, max;

    printf("Dimensione dell'array: ");
    scanf("%d", &size);
    printf("Valore massimo: ");
    scanf("%d", &max);

    if (size <= 0 || max < 0) {
        printf("Parametri non validi\n");
        return 1;
    }

    int array[size];

    srand(time(NULL));

    for (int i = 0; i < size; i++) {
        array[i] = rand() % (max + 1);
    }

    printf("Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    int doppioni = 0;
    for (int i = 0; i < size && !doppioni; i++) {
        for (int j = i + 1; j < size && !doppioni; j++) {
            if (array[i] == array[j]) {
                doppioni = 1;
            }
        }
    }

    if (doppioni) {
        printf("DOPPIONI PRESENTI!\n");
    }

    return 0;
}
```

---

## Esercizio 4

Modificare la soluzione dell'Esercizio 2 in modo che:

- il programma legga in ingresso un ulteriore valore `min`, di tipo intero
- durante il popolamento dell'array, il programma deve inserire valori casuali compresi fra `min` e `max`

### Soluzione

La modifica riguarda la lettura di `min` e la generazione dei valori: `rand() % (max - min + 1) + min`.

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int size, min, max;

    printf("Dimensione dell'array: ");
    scanf("%d", &size);
    printf("Valore minimo: ");
    scanf("%d", &min);
    printf("Valore massimo: ");
    scanf("%d", &max);

    if (size <= 0 || min > max) {
        printf("Parametri non validi\n");
        return 1;
    }

    int array[size];

    srand(time(NULL));

    for (int i = 0; i < size; i++) {
        array[i] = rand() % (max - min + 1) + min;
    }

    printf("Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    int trovati = 0;
    for (int i = 0; i < size; i++) {
        int doppio = 0;
        for (int j = i + 1; j < size; j++) {
            if (array[i] == array[j]) {
                doppio = 1;
            }
        }
        int giaStampato = 0;
        for (int j = 0; j < i; j++) {
            if (array[i] == array[j]) {
                giaStampato = 1;
            }
        }
        if (doppio && !giaStampato) {
            if (!trovati) {
                printf("Valori doppi: ");
            }
            printf("%d ", array[i]);
            trovati = 1;
        }
    }

    if (trovati) {
        printf("\n");
    } else {
        printf("Nessun doppione\n");
    }

    return 0;
}
```

---

## Esercizio 5

Scrivere un programma che crea un array di 10 elementi e lo popola con valori casuali compresi fra 1 e 90, in modo che non ci siano valori ripetuti.

Il programma deve poi leggere un numero inserito dall'utente e verificare se tale numero è presente nell'array.

Se il numero viene trovato, il programma deve stampare la stringa "BINGO!", altrimenti la stringa "RIPROVA...".

### Soluzione

Ogni nuovo valore estratto viene inserito solo se non è già presente nell'array.

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10

int main() {
    int array[N];
    int numero, trovato;

    srand(time(NULL));

    for (int i = 0; i < N; i++) {
        int valore, presente;
        do {
            valore = rand() % 90 + 1;
            presente = 0;
            for (int j = 0; j < i; j++) {
                if (array[j] == valore) {
                    presente = 1;
                }
            }
        } while (presente);
        array[i] = valore;
    }

    printf("Inserisci un numero: ");
    scanf("%d", &numero);

    trovato = 0;
    for (int i = 0; i < N; i++) {
        if (array[i] == numero) {
            trovato = 1;
        }
    }

    if (trovato) {
        printf("BINGO!\n");
    } else {
        printf("RIPROVA...\n");
    }

    return 0;
}
```
