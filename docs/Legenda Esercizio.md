## **Esercizio in C: Gestione di una Rubrica di Contatti**

### **Obiettivo**

Scrivere un programma in C che gestisca una piccola rubrica di contatti (nome, cognome e numero di telefono).

### **Specifiche**

1. Definire una **struttura** `Contatto` con i seguenti campi:

   * `char nome[30]`

   * `char cognome[30]`

   * `char telefono[15]`

2. Creare un **array di strutture** per memorizzare fino a 100 contatti.

3. Implementare un **menu** con le seguenti operazioni:

   * **1\. Aggiungi contatto**: inserisce un nuovo contatto (se c’è spazio).

   * **2\. Visualizza tutti i contatti**.

   * **3\. Ricerca contatto per cognome**: stampa i dati se trovato.

   * **4\. Elimina contatto per cognome**: se esiste, spostare i successivi indietro nell’array.

   * **5\. Esci**.

4. Il programma deve continuare a mostrare il menu finché l’utente non sceglie l’opzione "Esci"

### **Requisiti tecnici**

* Usare funzioni separate per ciascuna operazione (es. `aggiungiContatto`, `visualizzaContatti`, `cercaContatto`, `eliminaContatto`).

* Gestire correttamente input e output (ad esempio, evitare buffer overflow usando `scanf("%29s", stringa)` invece di `%s`).

* Assicurarsi che non vengano aggiunti più di 100 contatti.