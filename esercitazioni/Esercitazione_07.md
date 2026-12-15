## Esercizio 1

Definire una funzione C `stampa()` per prende in ingresso un parametro `vettore` contenente un array di interi, 
un parametro `dim` contenente la dimensione dell'array, e stampa il contenuto dell'array sullo schermo. 
Ad esempio, dato l'array contenente i valori 12, 42, 6, 4, 32 deve stampare la seguente stringa:

```
[12, 42, 6, 4, 32]
```

Definire poi una funzione C `stampa2()` simile alla funzione `stampa()` definita nell'esercizio precedente, aggiungendo un terzo parametro in ingresso `etichetta` 
contenente un array di char (un parametro di tipo string in Flowgorithm),
e modificare la stringa stampata in modo che se il valore di etichetta è "vett" la stringa stampata sia

```
vett = [12, 42, 6, 4, 32]
```
La funzione non restituisce alcun valore.

## Esercizio 2

Definire una funzione C `aggiungiElemento()` che aggiunge un elemento ad un array.
Gli array sono strutture dati statiche e non è possibile modificarne direttamente la dimensione.
La funzione che vogliamo definire prende in ingresso un parametro `source` contenente un array di interi (l'array di partenza a 
cui aggiungere un elemento), un parametro `size` contenente la dimensione dell'array `source`, un array `target` contenente un altro array di interi e, infine, un parametro `data` di tipo intero (il dato che vogliamo aggiungere). 
Per eseguire l'inserimento, la funzione deve prima copiare tutti i valori dall'array `source` all'array `target`, e poi aggiungere il nuovo elemento `data` come valore dell'ultima posizione dell'array `target`. Esempio: si considerino i seguenti dati di input

```
source = [12, 42, 6, 4, 32]
size = 5
target = [...]
data = 40
```

al termine dell'esecuzione della funzione il vettore `target` sarà il seguente

```
target = [12, 42, 6, 4, 32, 40]
```

## Esercizio 3

Definire una funzione C `sommaVettori()` che prende in ingresso i seguenti parametri:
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
presente, la funzione deve restituire il valore `-1`.

## Esercizio 5

Definire una funzione C `verificaOrdinamento()` che prende in ingresso un parametro `vettore` di tipo array di interi e un parametro `size` di tipo intero 
(contenente la dimansione del vettore). La funzione deve restituire un valore booleano così calcolato:
- `true` se gli elementi del vettore sono ordinati in senso crescente
- `false` se gli elementi del vettore non sono ordinati

## Esercizio 6 

Definire una funzione C `verificaOrdinamento2()` che prende in ingresso un parametro `vettore` di tipo array di interi e un parametro `size` di tipo intero 
(contenente la dimansione del vettore). La funzione deve restituire un valore intero così calcolato:
- `1` se gli elementi del vettore sono ordinati in senso crescente
- `-1` se gli elementi del vettore sono ordinati in senso decrescente
- `0` se gli elementi del vettore non sono ordinati

## Esercizio 7

Definire una funzione C `scambiaElementi()` che prende in ingresso un vettore di interi `v`, la sua dimensione `size`, e due indici `i1` e `i2` di tipo intero,
corrispondenti alla posizione di due elementi del vettore. La funzione restituisce un valore booleano ed effettua lo scambio dell'elemento del vettore in posizione `i1`
con l'elemento del vettore in posizione `i2`. Ad esempio, dato il vettore

```
[10, 3, 7, 12, 2, 21]
```

e dati gli indici `i1 = 1` e `i2 = 3` al termine dell'esecuzione della funzikone il vettore dovrà essere:

```
[10, 12, 7, 3, 2, 21]
```
e restituisce il valore `true`.
Attenzione: se uno degli indici, oppure tutti e due, sono indici esterni al vettore, allora la funzione non esegue lo scambio e restituisce il valore `false`.
