#### 01-pointer-const
**TODO - bon exo pour la révision**
Soient les déclarations suivantes :

```c
int i = 5;
const int j = 10;

int* ptr_i = &i;
const int* ptr_j = &j;

const int* ptr_i_1 = &i;
int* const ptr_i_2 = &i;
```

- Indiquez si les instructions suivantes sont correctes ou pas (génère une erreur) ?
- Expliquez votre réponse,
- Quelle serait la valeur de i et j si l'instruction est exécutée.

| #   | Instruction          | Correcte ? (oui/non) | Explication                                                                                                |   i |   j |
| --- | -------------------- | -------------------- | ---------------------------------------------------------------------------------------------------------- | --: | --: |
| 1   | `*ptr_i = 15;`       | oui                  | `ptr_i`est modifiable<br>Il est déréférencé avant                                                          |  15 |  10 |
| 2   | `int *ptr_j_1 = &j;` | non                  | Cela permettrait de modifier sa valeur alors que `j` est constant                                          |     |     |
| 3   | `ptr_j = ptr_i;`     | oui                  | `ptr_j` peut pointer vers d'autres adresses mémoires, ce qu'il ne peut pas faire c'est changer leur valeur |   5 |  10 |
| 4   | `*ptr_i_1 = 25;`     | non                  | `ptr_i_1` est constant sur la valeur, elle ne peut pas être modifié                                        |     |     |
| 5   | `*ptr_i_2 = 30;`     | oui                  | Le pointeur est constant mais la valeur peut être modifié                                                  |  30 |  10 |
| 6   | `ptr_i_1 = &j;`      | oui                  | Pas un pointeur constant donc on peut pointer vers une autre valeur, par contre on pourra pas la modifier  |   5 |  10 |
| 7   | `ptr_i_2 = &j;`      | non                  | Un pointeur constant ne peut pas pointer vers un autre emplacement mémoire                                 |     |     |


