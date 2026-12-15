# Esercitazione 02

## Esercizio 1

Scrivi un programma che legge una sequenza di numeri interi terminanti con l'inserimento di uno 0 e visualizza quanti numeri sono stati inseriti.

### Soluzione

```c
#include <stdio.h>

int main() {
    int num, conta = 0;

    printf("Inserisci numeri interi (0 per terminare):\n");
    scanf("%d", &num);

    while (num != 0) {
        conta++;
        scanf("%d", &num);
    }

    printf("Numeri inseriti (zero escluso): %d\n", conta);

    return 0;
}
```

---

## Esercizio 2

Scrivi un programma che calcola la somma dei numeri inseriti dall'utente fino a raggiungere il numero 1000 e indica quanti numeri sono stati sommati.

### Soluzione

La somma si ferma quando raggiunge (o supera) 1000.

```c
#include <stdio.h>

int main() {
    int num, somma = 0, conta = 0;

    while (somma < 1000) {
        printf("Inserisci un numero: ");
        scanf("%d", &num);
        somma += num;
        conta++;
    }

    printf("Somma: %d\n", somma);
    printf("Numeri sommati: %d\n", conta);

    return 0;
}
```

---

## Esercizio 3

Scrivi un programma che legge 10 numeri reali, ne calcola la somma e la media e stampa i due valori calcolati a schermo.

### Soluzione

```c
#include <stdio.h>

int main() {
    float num, somma = 0, media;

    for (int i = 1; i <= 10; i++) {
        printf("Inserisci il numero %d: ", i);
        scanf("%f", &num);
        somma += num;
    }

    media = somma / 10;

    printf("Somma: %.2f\n", somma);
    printf("Media: %.2f\n", media);

    return 0;
}
```

---

## Esercizio 4

Scrivi un programma che legge in ingresso un numero intero e lo converte in binario mediante la tecnica delle divisioni successive. Il programma deve stampare i resti delle divisioni in modo che sia possibile visualizzare il numero in formato binario.

### Soluzione

I resti vengono calcolati dal bit meno significativo al più significativo, quindi si memorizzano in un array e si stampano in ordine inverso.

```c
#include <stdio.h>

int main() {
    int num, resti[32], n = 0;

    printf("Inserisci un numero intero non negativo: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Numero non valido\n");
        return 1;
    }

    if (num == 0) {
        resti[n++] = 0;
    }

    while (num > 0) {
        resti[n++] = num % 2;
        num = num / 2;
    }

    printf("Binario: ");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d", resti[i]);
    }
    printf("\n");

    return 0;
}
```
