# Esercitazione 01

## Esercizio 1

In una serra si considera normale la temperatura > 18 °C, sotto i 5 °C si hanno danni irreparabili, tra i 5 °C e i 18 °C, estremi compresi, vi è una situazione di pericolo.

Scrivi un programma che, letta la temperatura presente, indichi lo stato della serra.

### Soluzione

```c
#include <stdio.h>

int main() {
    int temp;

    printf("Inserisci la temperatura della serra (°C): ");
    scanf("%d", &temp);

    if (temp > 18) {
        printf("Situazione normale\n");
    } else if (temp >= 5) {
        printf("Situazione di pericolo\n");
    } else {
        printf("Danni irreparabili\n");
    }

    return 0;
}
```

---

## Esercizio 2

Leggi due numeri e visualizza sullo schermo solo il maggiore di essi: nel caso siano uguali, scrivi la frase "I due numeri sono uguali".

### Soluzione

```c
#include <stdio.h>

int main() {
    int a, b;

    printf("Inserisci il primo numero: ");
    scanf("%d", &a);
    printf("Inserisci il secondo numero: ");
    scanf("%d", &b);

    if (a > b) {
        printf("Il maggiore e' %d\n", a);
    } else if (b > a) {
        printf("Il maggiore e' %d\n", b);
    } else {
        printf("I due numeri sono uguali\n");
    }

    return 0;
}
```

---

## Esercizio 3

Chiedi il prezzo e l'aliquota IVA (4%, 10% o 22%) di due prodotti appena acquistati e calcola il prezzo finale. Se l'aliquota non è valida, mostra un messaggio di errore.

### Soluzione

```c
#include <stdio.h>

int main() {
    int prezzo, totale = 0;
    int iva;
    int valido = 1;

    for (int i = 1; i <= 2 && valido; i++) {
        printf("Prodotto %d - prezzo: ", i);
        scanf("%d", &prezzo);
        printf("Prodotto %d - aliquota IVA (4, 10 o 22): ", i);
        scanf("%d", &iva);

        if (iva == 4 || iva == 10 || iva == 22) {
            totale += prezzo * (100 + iva) / 100;
        } else {
            printf("Errore: aliquota IVA non valida\n");
            valido = 0;
        }
    }

    if (valido) {
        printf("Prezzo finale: %d\n", totale);
    }

    return 0;
}
```

> Nota: con i tipi `int` il prezzo con IVA di ciascun prodotto viene troncato all'intero (niente centesimi).

---

## Esercizio 4

Inserisci una temperatura in °C relativa all'acqua e stampa "solido", "liquido" o "gassoso" a seconda della temperatura letta.

### Soluzione

```c
#include <stdio.h>

int main() {
    int temp;

    printf("Inserisci la temperatura dell'acqua (°C): ");
    scanf("%d", &temp);

    if (temp <= 0) {
        printf("solido\n");
    } else if (temp < 100) {
        printf("liquido\n");
    } else {
        printf("gassoso\n");
    }

    return 0;
}
```

> Nota: si assume pressione atmosferica normale (0 °C = congelamento, 100 °C = ebollizione).
