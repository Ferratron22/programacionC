#include <stdio.h>  /* programa sumar alumnos de 1er año tecnicatura univ mecatronica*/

int main()
{  
     int alumnos1M4,alumnos1M6,alumnos1M10,total;
     
     printf ("Programa para sumar cantidad de alumnos 1er año mecatronica UTN \n");
     printf (" Ingresa cantidad alumnos 1M4: ");
     scanf("%d",&alumnos1M4);
     printf("ingresa cantidad alumnos 1M6: ");
     scanf("%d",&alumnos1M6);
     printf("ingresa cantidad alumnos 1M10: ");
     scanf("%d",&alumnos1M10);
     printf("la cantidad de alumnos del 1M4 es %d, del 1M6 es %d y del 1M10 %d", alumnos1M4,alumnos1M6,alumnos1M10);
     total=alumnos1M4+alumnos1M6+alumnos1M10;
     printf("\nla cantidad total de alumnos es %d",total);
}