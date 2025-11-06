**TP 17 : Organisation modulaire**

**Exercice 1 – Séparer proprement une classe unique**

**Contexte*
On dispose d’un fichier Point3D.cpp monolithique contenant la déclaration et la définition d’une classe Point3D.

**💻 Exemple d’exécution :**
![Exercice 1](images/ex1.png)


**Exercice 2 – Mini-bibliothèque géométrique**

**Contexte*
Vous devez créer une petite bibliothèque nommée Geo2D contenant trois classes : Point, Segment, Triangle.

**💻 Exemple d’exécution :**
![Exercice 2](images/ex2.png)


**Exercice 3 – Création d’une librairie statique (.a) ou partagée (.so)**

**Contexte*
La classe Logger (singleton) et la classe Config (chargement JSON) seront utilisées dans plusieurs projets.

**💻 Exemple d’exécution :**
![exercice3](images/ex3.png)
![exercice3](images/exx3.png)


**Exercice 4 – Classe template et fichier d’en-tête uniquement**

**Contexte*
Vous voulez créer Matrix<T, N, M>, un template de matrice de taille fixe. Les templates doivent être définis dans le header pour être visibles à l’instance.

**💻 Exemple d’exécution :**
![exercice4](images/ex4.png)