# Esercitazione 04

## Esercizio 1

Scrivere un programma che legge in ingresso quattro valori interi, che rappresentano le ore e i minuti di due orari.

Es: i valori 12, 20, 18 e 30 rappresentano i due orari 12:20 e 18:30

### Per chi non ha ancora studiato le funzioni

- verificare se il primo orario è precedente al secondo, o viceversa
- calcolare il tempo in minuti che intercorre fra i due orari (dal più grande al più piccolo)

#### Soluzione (senza funzioni)

```c
#include <stdio.h>

int main() {
    int ore1, min1, ore2, min2;

    printf("Primo orario (ore minuti): ");
    scanf("%d %d", &ore1, &min1);
    printf("Secondo orario (ore minuti): ");
    scanf("%d %d", &ore2, &min2);

    if (ore1 < 0 || ore1 >= 24 || ore2 < 0 || ore2 >= 24 ||
        min1 < 0 || min1 >= 60 || min2 < 0 || min2 >= 60) {
        printf("Orario non valido\n");
        return 1;
    }

    int t1 = ore1 * 60 + min1;
    int t2 = ore2 * 60 + min2;

    if (t1 < t2) {
        printf("Il primo orario precede il secondo\n");
    } else if (t2 < t1) {
        printf("Il secondo orario precede il primo\n");
    } else {
        printf("I due orari coincidono\n");
    }

    int differenza = (t1 > t2) ? t1 - t2 : t2 - t1;
    printf("Minuti fra i due orari: %d\n", differenza);

    return 0;
}
```

### Per chi ha già studiato le funzioni

- scrivere una funzione `controllaOrario` che verifica se i dati di ore e minuti di un orario sono corretti, ovvero che "ora" è minore di 24 e che "minuti" è minore di 60
- scrivere una funzione `estPrecedente` che prende in ingresso i quattro parametri che rappresentano gli orari, verifica se i due orari sono corretti, e restituisce `true` se il primo orario è precedente (o uguale) al secondo, e `false` viceversa.
- scrivere una funzione `distanzaMinuti` che prende in ingresso i quattro parametri che rappresentano gli orari, verifica se i due orari sono corretti, e restituisce il numero di minuti che intercorrono fra i due orari, se il primo orario è precedente al secondo, e restituisce -1 se il secondo orario è precedente al primo
- scrivere un programma eseguibile per il collaudo delle funzioni definite

#### Soluzione (con funzioni)

Se uno degli orari non è corretto, `estPrecedente` restituisce `false` e `distanzaMinuti` restituisce -1.

```c
#include <stdio.h>
#include <stdbool.h>

bool controllaOrario(int ore, int minuti) {
    return ore >= 0 && ore < 24 && minuti >= 0 && minuti < 60;
}

bool estPrecedente(int ore1, int min1, int ore2, int min2) {
    if (!controllaOrario(ore1, min1) || !controllaOrario(ore2, min2)) {
        return false;
    }
    return (ore1 * 60 + min1) <= (ore2 * 60 + min2);
}

int distanzaMinuti(int ore1, int min1, int ore2, int min2) {
    if (!controllaOrario(ore1, min1) || !controllaOrario(ore2, min2)) {
        return -1;
    }
    int t1 = ore1 * 60 + min1;
    int t2 = ore2 * 60 + min2;
    if (t1 <= t2) {
        return t2 - t1;
    }
    return -1;
}

/* Programma di collaudo */
int main() {
    int ore1, min1, ore2, min2;

    printf("Primo orario (ore minuti): ");
    scanf("%d %d", &ore1, &min1);
    printf("Secondo orario (ore minuti): ");
    scanf("%d %d", &ore2, &min2);

    printf("controllaOrario(primo): %s\n", controllaOrario(ore1, min1) ? "true" : "false");
    printf("controllaOrario(secondo): %s\n", controllaOrario(ore2, min2) ? "true" : "false");
    printf("estPrecedente: %s\n", estPrecedente(ore1, min1, ore2, min2) ? "true" : "false");
    printf("distanzaMinuti: %d\n", distanzaMinuti(ore1, min1, ore2, min2));

    return 0;
}
```

Esempio di collaudo con input `12 20 18 30`:

```text
controllaOrario(primo): true
controllaOrario(secondo): true
estPrecedente: true
distanzaMinuti: 370
```
