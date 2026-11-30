## Esercizio 1

Definire una funzione C `stampa()` per prende in ingresso un parametro `vettore` contenente un array di interi, 
un parametro `dim` contenente la dimensione dell'array, e stampa il contenuto dell'array sullo schermo. 
Ad esempio, dato l'array contenente i valori 12, 42, 6, 4, 32 deve stampare la seguente stringa:

```
[12, 42, 6, 4, 32]
```

Modificare poi la funzione aggiungendo un terzo parametro in ingresso `etichetta` contenente un array di char,
e modificare la stringa stampata in modo che se il valore di etichetta è "vett" la stringa stampata sia

```
vett = [12, 42, 6, 4, 32]
```
La funzione non restituisce alcun valore.

## Esercizio 2

Definire una funzione C `aggiungiElemento()` che prende in ingrsso un parametro `source` contenente un array di interi, un
parametro `size` contenente la dimensione dell'array `source`, un array `target` contenente un altro array di interi e, infine,
un parametro `data` di tipo intero. La funzione deve aggiungere un nuovo elemento all'array `target` con valore `data`.

## Esercizio 3

Definire una funzion a C `sommaVettori()` che prende in ingresso i seguenti parametri:
- `vett1` di tipo array di interi
- `vett2` di tipo array di interi
- `vettSum` di tipo array di interi
- `size` di tipo intero
La funzione non restituisce alcun valore (void) e inserisce negli elementi del vettore `vettSum` la somma degli elementi corrispondenti
di `vett1` e `vett2`. Ad esempio, se i vettori in ingresso sono

```
vett1 = [1, 10, 6, 8]
vett2 = [4, 1, 10, 7]
```

alla fine dell'esecuzione del metodo, il vettore `vettSum` conterrà i seguenti valori:

```
vettSum = [5, 11, 16, 15]
```

## Esercizio 4

Definire una funzione `cerca()` che prende in ingresso un vettore di interi `vettore`, un intero `size` contenente la dimensione del vettore e un intero `guess`.
La funzione deve restituire un intero contenente la posizione del valore `guess` all'interno del vettore, se il valore è presente. Se il valore, viceversa, non è
presente, la funzione deve restituire il valore `-1`.
