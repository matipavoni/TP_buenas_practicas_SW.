#include <stdio.h>
#include <string.h>
/*funciones a utilizar*/
void cargar_mostrar_libros();
void buscar_libro_anio();
void guardar_libro();
void buscar_libro_teclado();
/*estructura*/
struct libros
{
char titulo[100];
char autor[50];
int fecha_publicacion;
};
struct libros LIBROS[100];
int cantidad_libros=0;
int main()
{
	int i,l;
	do 
	{
		printf("\n         MENU         \n");
		printf("1.Cargar nuevos libros desde teclado,listar todos los libros en pantalla\n");
		printf("2.buscar libro por alguno de sus parametros\n");
		printf("3.guardar lista de libros a un archivo\n");
		printf("4.salir\n");
		scanf("%d",&i);
	switch (i)
	{
	case 1:
		cargar_mostrar_libros();
	break;
	case 2:
	do{
		printf("presione 1 para buscar libro por teclado\n");
		printf("presione 2 para buscar libro por archivo\n");
		scanf("%d",&l);
	if (l==1)
	{
		buscar_libro_teclado();
	}
	else
		{
		buscar_libro_anio();
		}
	}while(l!=3);
	break;
	case 3:
	guardar_libro();
	break;
	}
	}while(i!=4);
	}
void cargar_mostrar_libros()
	{
		int i;
		printf("ingresar titulo del libro\n");
		scanf("%s",LIBROS[cantidad_libros].titulo);
		printf("ingresar autor del libro\n");
		scanf("%s",LIBROS[cantidad_libros].autor);
		printf("ingresar año de publicacion\n");
		scanf("%d",&LIBROS[cantidad_libros].fecha_publicacion);
		cantidad_libros++;
	if(cantidad_libros==0)
	{
		printf("no hay libros registrados\n");
	return;
	}
	else
	{
		for (i=0;i<cantidad_libros;i++)
		{ 
			printf("libro %d\n",i+1);
			printf("titulo:%s\n",LIBROS[i].titulo);
			printf("Autor:%s\n",LIBROS[i].autor);
			printf("año de publicacion: %d\n",LIBROS[i].fecha_publicacion);
		}
	}
}
void buscar_libro_teclado()
{
	char t[100];/*titulo ingresado por el usuario*/
	char A[50];/*autor ingresado por el usuario*/
	int i,anio,j,s;/*variables de control:i,j,s*/
	printf("1.buscar por anio\n");
	printf("2.buscar por titulo\n");
	printf("3.buscar por autor\n");
	i=0;
	scanf("%d",&i);
	if(i<=3 && i>0)
	{
	if(i==1)/*buscar libro por año*/
	{
	printf("ingrese anio\n");
	scanf("%d",&anio);
	for (j=0;j<100;j++)
	{
	if(anio==(LIBROS[j].fecha_publicacion))
	{
		printf("libro %d\n",j+1);
		printf("titulo:%s\n",LIBROS[j].titulo);
		printf("Autor:%s\n",LIBROS[j].autor);
		printf("año de publicacion: %d\n",LIBROS[j].fecha_publicacion);
		return;
	}
	}
	}
	if(i==2)/*buscar libro por titulo*/
	{
		for(s=0;s<100;s++)
		{
		scanf("%s",t);
		}
		for (j=0;j<100;j++)
		{
			if((strstr(t,LIBROS[j].titulo))!=NULL)
			{
				printf("libro %d\n",j+1);
				printf("titulo:%s\n",LIBROS[j].titulo);
				printf("Autor:%s\n",LIBROS[j].autor);
				printf("año de publicacion: %d\n",LIBROS[j].fecha_publicacion);
				return;
			}
		}
		
	}
	if(i==3)/*buscar libro por autor*/
	{
		gets(A);
		for (j=0;j<100;j++)
		{
			if((strstr(A,LIBROS[j].autor))!=NULL)
			{
				printf("libro %d\n",j+1);
				printf("titulo:%s\n",LIBROS[j].titulo);
				printf("Autor:%s\n",LIBROS[j].autor);
				printf("año de publicacion: %d\n",LIBROS[j].fecha_publicacion);
				return;
			}
		}
	}
	}
	else
	   {
		printf("valor incorrecto");
		return;
	}
}
void buscar_libro_anio()
{
	
}
void guardar_libro()
{
	char nombre_archivo[50]="libros_guardados";
	FILE *archivo;
	int i;/*variable de control*/
	/*apertura de archivo*/
	archivo=fopen(nombre_archivo,"w");
	
	if (archivo!=NULL)
	{
		for(i = 0; i < cantidad_libros; i++) 
		{
			fprintf(archivo,"titulo del libro: %s\n",LIBROS[i].titulo);
			fprintf(archivo,"Autor: %s\n",LIBROS[i].autor); 
			fprintf(archivo,"año de publicacion: %d\n",LIBROS[i].fecha_publicacion);
		}
		fclose(archivo);
		if(cantidad_libros==1)
		{
		printf("libro guardado exitosamente\n");
		}
		else
		{
		printf("libros guardados exitosamente\n");
		}
	}
	else
	{
		printf("problemas al abrir\n");
		return;
	}
	
}

