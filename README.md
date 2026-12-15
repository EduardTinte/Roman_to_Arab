# Roman to Arab
## Problematizare
Ai dorit vreodată să citești un număr în cifre romane și să-l transformi într-un număr cu cifre arabe, dar nu vrei să implementezi ideea în cod? Ai noroc, pentru că aici găsești un program care face acest lucru.
## Soluție
Programul va lua un string de la utilizator. Acesta va fi verificat pentru a avea doar cifre romane și se va pune într-o stivă valoarea cifrelor romane din string-ul respectiv. Apoi stiva se va goli și verifica pentru gramatică(verifică secția Constrângeri pentru clarificare) să se afișeze in final un număr natural în cifre arabe aferent numărului citit.
## Constrângeri
- Numărul citit de la tastatură trebuie să conțină doar caracterele: I, V, X, L, C, D, M. Orice alt caracter va învalida numărul;
- Numărul trebuie să reprezinte un număr strict între 1 și 3999;
- Orice repetiție de mai mult 2 ori la rând ale caracterelor V, L și D;(ex: LLX, VV)
- Orice repetiție de mai mult de 3 ori la rând ale caracterelor I, X, C și M;(ex: IIII, MCMCCCC)
- Orice repetiție de mai mult de 2 ori la rând ale oricăror caractere care au valoarea mai mică decât un caracter și care apar înaintea caracterului respectiv;(ex: IIV, XXCVI)
- Dacă apare înaintea unui caracter un alt caracter mai mic ȘI este mai mic decât ultimii 2 descendenți ale caracterului mai mare(ex: IL, XM)
## Mai multe
Dacă ești în schimb interesat în a transforma un număr cu cifre arabe în unul cu cifre romane, aici este un link pentru un repo în care se abordează această problemă: https://github.com/EduardTinte/Arab-to-Roman ;
