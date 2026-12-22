# Esercitazione di recupero

Realizzare un algoritmo in Flowgotirhm, ed il corrispondente programma in C, che eseguano l'elaborazione descritta di seguito.

## Dati di Input
- `a1`: array di interi di dimensione N
- `a2`: array di interi di dimensione M (attenzione, M può essere diverso da N)

## Parte 1: Eleborazione principale

Il programma deve modificare l'array `a1` sostituendo al suo interno ogni valore che compare all'interno dell'array `a2`.

## Esempio di esecuzione

```C
// esempio di dati di input
a1 = {4, 8, 2, 13, 7, 0, 5, 9, 8}
a2 = {8, 7, 5}

// dati di output
a1 = {4, -1, 2, 13, -1, 0, -1, 9, -1}
```

## Parte 2: Evoluzione dell'eleborazione

Aggiungere ai dati di input un terzo vettore `count` di dimensione pari ad M.

Modificare l'elaborazione in modo che nel vettore `count` venga inserito in ogni posizione `h` il numero di volte che l'elemento `a2[h]` è stato eliminato dal vettore `a1`.

## Esempio di esecuzione

```C
// esempio di dati di input
a1 = {4, 8, 2, 13, 7, 0, 5, 9, 8}
a2 = {8, 11, 7, 5}
count = {0, 0, 0, 0}

// dati di output
a1 = {4, -1, 2, 13, -1, 0, -1, 9, -1}
count = {2, 0, 1, 1}
```

