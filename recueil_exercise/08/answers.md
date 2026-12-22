#### 01-struct-definition
**TODO - bon pour la révision**
Indiquer si les définitions proposées sont correctes ou non.

1. 
```c
struct Date {
   int jour, mois, annee;
}
--
NOK
```

2. 
```c
struct Date {
   int jour;
   int mois;
   int annee;
};
--
OK
```

3. 
```c
struct Date {
   int jour, mois, annee;
};
--
OK
```

4. 
```c
struct Date {
   int jour; mois; annee;
};
--
NOK
```

5. 
```c
struct {
   int valeur;
} date;
--
OK
```
- type anonyme à `date`

6. 
```c
struct Vide {};
--
OK
```

7. 
```c
struct Struct {
   int  valeur;
   int* ptr = nullptr;
};
--
OK
```

8. 
```c
struct Struct {
   string text;
};
--
OK
```

9. 
```c
struct Details {
   int valeur;
};

struct Struct {
   char    car;
   Details details;
};
--
OK
```

10. 
```c
struct const Struct {
   int  valeur;
};
--
NOK
```

11. 
```c
struct Struct {
   const char car = 'A';
};
--
OK
```

12. 
```c
struct Struct {
   const char c;
};
--
OK
```

