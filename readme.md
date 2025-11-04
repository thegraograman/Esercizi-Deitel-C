# Esercizi - Il linguaggio C (Deitel)

Repository contenente gli esercizi svolti tratti dal libro:
"Il linguaggio C. Fondamenti e tecniche di programmazione. Ediz. Mylab. Con espansione online." (Copertina flessibile – 29 agosto 2022).

## Scopo
Ho risolto gli esercizi durante la preparazione dell'esame di Fondamenti di Informatica presso il Politecnico di Milano.
L'obiettivo della Repo è collezionare esempi ed esercizi pratici del libro per apprendere e consolidare le basi del linguaggio C: sintassi, strutture di controllo, funzioni, array, stringhe, puntatori, strutture dati di base e input/output.

## Requisiti
- Windows 10/11
- Toolchain C:
  - MinGW-w64 / gcc oppure
  - Visual Studio (cl) o
  - WSL con gcc/clang
- Editor suggerito: Visual Studio Code

## Compilare ed eseguire (esempi Windows)
Con MinGW-w64 (bash o PowerShell):
- Compilare:
    gcc -Wall -Wextra -std=c11 -o bin/nome_programma src/nome_file.c
- Eseguire:
    .\bin\nome_programma.exe

## Convenzioni di codice
- Standard: C11
- Nomi file: DnD_cap_num.c
- Commenti in italiano per spiegazioni personali

## Come contribuire
- Aggiungere nuovi esercizi in con nome chiaro
- Fornire breve descrizione e caso di test in tests
- Aprire una pull request con spiegazione delle modifiche

## Riferimenti e diritti
Materiale basato sugli esercizi del libro citato. Questo repository contiene codice di esempio e appunti personali; non include testi protetti del libro. Per approfondimenti consultare l'opera originale.