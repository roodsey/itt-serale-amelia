# Esercitazione 05

## Esercizio 1

Scrivere un programma che legge in input il numero di prodotti. Per ogni prodotto chiede all'utente il prezzo unitario e la quantità, e calcola il costo totale dei prodotti e lo stampa a schermo.

- Se il prezzo totale supera 300 il programma applica uno sconto di 20 sul totale.
- Al prezzo finale va aggiunta l'iva al 22%

### Soluzione

```c
#include <stdio.h>

int main() {
    int nProdotti, quantita;
    int prezzo, totale = 0;

    printf("Numero di prodotti: ");
    scanf("%d", &nProdotti);

    for (int i = 1; i <= nProdotti; i++) {
        printf("Prodotto %d - quantita': ", i);
        scanf("%d", &quantita);
        printf("Prodotto %d - prezzo unitario: ", i);
        scanf("%d", &prezzo);
        totale += prezzo * quantita;
    }

    printf("Costo totale: %d\n", totale);

    if (totale > 300) {
        totale -= 20;
        printf("Sconto applicato, totale scontato: %d\n", totale);
    }

    int finale = totale * 122 / 100;
    printf("Prezzo finale (IVA 22%% inclusa): %d\n", finale);

    return 0;
}
```

---

## Esercizio 2

Risolvere l'esercizio 1 definendo una nuova funzione.

La funzione si chiama `leggiProdotto`, non prende in ingresso alcun parametro e restituisce il totale parziale di un singolo prodotto.

La funzione esegue le operazioni seguenti:

- chiede all'utente la quantità del prodotto
- chiede all'utente il prezzo unitario del prodotto
- calcola il totale parziale (prezzo unitario * quantità)
- restituisce il totale parziale

### Soluzione

```c
#include <stdio.h>

int leggiProdotto() {
    int quantita;
    int prezzo;

    printf("Quantita': ");
    scanf("%d", &quantita);
    printf("Prezzo unitario: ");
    scanf("%d", &prezzo);

    return prezzo * quantita;
}

int main() {
    int nProdotti;
    int totale = 0;

    printf("Numero di prodotti: ");
    scanf("%d", &nProdotti);

    for (int i = 1; i <= nProdotti; i++) {
        printf("Prodotto %d\n", i);
        totale += leggiProdotto();
    }

    printf("Costo totale: %d\n", totale);

    if (totale > 300) {
        totale -= 20;
        printf("Sconto applicato, totale scontato: %d\n", totale);
    }

    int finale = totale * 122 / 100;
    printf("Prezzo finale (IVA 22%% inclusa): %d\n", finale);

    return 0;
}
```

> Nota: con i tipi `int` il prezzo finale con IVA viene troncato all'intero (niente centesimi).
