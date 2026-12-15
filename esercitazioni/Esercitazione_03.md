# Esercitazione 03

## Esercizio 1

Scrivi un programma che, ricevuto in ingresso un numero NUM intero maggiore di 0, conta quanti sono i multipli di 3 fra 1 e NUM.

### Soluzione

```c
#include <stdio.h>

int main() {
    int num, conta = 0;

    printf("Inserisci un numero intero maggiore di 0: ");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Numero non valido\n");
        return 1;
    }

    for (int i = 1; i <= num; i++) {
        if (i % 3 == 0) {
            conta++;
        }
    }

    printf("Multipli di 3 fra 1 e %d: %d\n", num, conta);

    return 0;
}
```

---

## Esercizio 2

Scrivi un programma che, ricevuti in ingresso due numeri interi NUM1 e NUM2 tali che NUM2 > NUM1, conta quanti sono i multipli di 3 compresi fra NUM1 e NUM2.

### Soluzione

```c
#include <stdio.h>

int main() {
    int num1, num2, conta = 0;

    printf("Inserisci NUM1: ");
    scanf("%d", &num1);
    printf("Inserisci NUM2 (maggiore di NUM1): ");
    scanf("%d", &num2);

    if (num2 <= num1) {
        printf("Errore: NUM2 deve essere maggiore di NUM1\n");
        return 1;
    }

    for (int i = num1; i <= num2; i++) {
        if (i % 3 == 0) {
            conta++;
        }
    }

    printf("Multipli di 3 fra %d e %d: %d\n", num1, num2, conta);

    return 0;
}
```

---

## Esercizio 3

Leggi un numero NUM e un numero EXP e calcola la potenza EXP-esima di un numero.

(potenza = NUM * NUM * ... * NUM un numero di volte pari ad EXP)

### Soluzione

```c
#include <stdio.h>

int main() {
    int num, exp;
    long potenza = 1;

    printf("Inserisci la base NUM: ");
    scanf("%d", &num);
    printf("Inserisci l'esponente EXP (>= 0): ");
    scanf("%d", &exp);

    if (exp < 0) {
        printf("Esponente non valido\n");
        return 1;
    }

    for (int i = 0; i < exp; i++) {
        potenza *= num;
    }

    printf("%d elevato a %d = %ld\n", num, exp, potenza);

    return 0;
}
```

---

## Esercizio 4

Leggi due numeri e visualizzali in ordine crescente oppure decrescente.

### Soluzione

L'utente sceglie l'ordine di visualizzazione.

```c
#include <stdio.h>

int main() {
    int a, b;
    int scelta;

    printf("Inserisci il primo numero: ");
    scanf("%d", &a);
    printf("Inserisci il secondo numero: ");
    scanf("%d", &b);
    printf("Ordine (1 = crescente, 2 = decrescente): ");
    scanf("%d", &scelta);

    int piccolo = (a < b) ? a : b;
    int grande  = (a < b) ? b : a;

    if (scelta == 1) {
        printf("%d %d\n", piccolo, grande);
    } else if (scelta == 2) {
        printf("%d %d\n", grande, piccolo);
    } else {
        printf("Scelta non valida\n");
    }

    return 0;
}
```

---

## Esercizio 5

Leggi un numero che indica la nazionalità di una persona (0 = italiano, 1 = inglese, 2 = francese) e le comunica un saluto nella sua lingua ("ciao", "hi", "salut").

### Soluzione

```c
#include <stdio.h>

int main() {
    int naz;

    printf("Nazionalita' (0 = italiano, 1 = inglese, 2 = francese): ");
    scanf("%d", &naz);

    switch (naz) {
        case 0:
            printf("ciao\n");
            break;
        case 1:
            printf("hi\n");
            break;
        case 2:
            printf("salut\n");
            break;
        default:
            printf("Nazionalita' non valida\n");
    }

    return 0;
}
```
