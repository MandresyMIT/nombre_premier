#include <stdio.h>
#include <stdlib.h>
#include <math.h>


void list_nb_premier (FILE *f);
FILE* create_file(char *filename, char *mode);
void afficher_l3(FILE *f);
void int_to_char(FILE* f, char s[][10]);
void five_to_V( char s[][10]);

void list_nb_premier (FILE *f)
{
	int r;
	int n=3;
	int i;
	int compteur=0;
	fprintf(f, "2\n");
	while (compteur<49)
	{
		i=2;
		r=n%i;
		while ((r>0) && (i<n))
		{
			r=n%i;
			i++;
		}
	if (r!=0)
	{
		fprintf (f, "%d\n", n);
		compteur++;
	}
	n++;
	}
}
		
void afficher_l3(FILE *f)
{
	int x;
	int i;
	rewind(f);
	printf ("Liste des lignes divisibles par 3:\n");
	for( i=0; i<50; i++)
	{
		fscanf(f, "%d", &x);
		if(i%3==0)
		{
			printf ( "%d\n", x);
		}
	}
}

void int_to_char(FILE *f, char s[][10])
{
	int t[50];
	int i;
	rewind(f);
	for(i=0; i<50; i++)
	{
		fscanf(f, "%d", t+i);
		sprintf(s[i], "%d", t[i]);
	}
}	

void five_to_V (char s[][10])
{
	int compteur=0;
	int i=0;
	printf("Les 5 remplaces par V:\n");
	for(i=0; i<50; i++)
	{
		int j=0;
		while(s[i][j]!='\0')
		{
			if(s[i][j]=='5')
			{
				s[i][j]='V';
				compteur++;
			}
			j++;
		}
		printf("%s\n", s[i]);

	}
	printf ("Occurence de V: %d\n", compteur);
}


FILE* create_file(char *filename, char *mode)
{
	FILE *f;
	f=fopen(filename, mode);
	if (f==NULL)
	{
		printf("Fichier non cree");
		exit(0);
	}

	return f;
}

int main()
{
	FILE *list_nb;
	char s[50][10];
	list_nb= create_file("Liste des 50 premiers nombres premiers.txt", "a+");
	list_nb_premier(list_nb);
	afficher_l3(list_nb);
	int_to_char(list_nb, s);
	five_to_V(s);
	return(0);
}


