#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<string.h>
#include<time.h>

//Archivo donde estÃ¡n todos los programas :D

//Total de programas: 41

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////FUNCIONES LISTADO TAREA ////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//FunciÃ³n programa_menÃº
//1
void menu_operaciones()
{
    float suma, resta, mult, div,numA,numB;
    int opcion;
    system("cls");
    system ("color 5F");
    printf("1. Suma\n");
    printf("2. Resta\n");
    printf("3. Multiplicaci%cn\n",162);
    printf("4. Divisi%cn\n",162);
    printf("5. Salir\n");
    printf("\nIngresa una opci%cn: ",162);
    scanf("%d",&opcion);
    fflush(stdin);
    switch(opcion)
    {
    case 1:
    	system("cls");
    	printf("\n\t\tSUMA\n");
        printf("Ingresa el valor de A: ");
        scanf("%f",&numA);
        fflush(stdin);
        printf("Ingresa el valor de B: ");
        scanf("%f",&numB);
        fflush(stdin);
        suma=numA+numB;
        printf("\nEl resultado de la suma es: %.2f\n",suma);
        system("pause");
        break;
    case 2:
    	system("cls");
    	printf("\n\t\tRESTA\n");
        printf("Ingresa el valor de A: ");
        scanf("%f",&numA);
        fflush(stdin);
        printf("Ingresa el valor de B: ");
        scanf("%f",&numB);
        fflush(stdin);
        resta=numA-numB;
        printf("\nEl resultado de la resta es: %.2f\n",resta);
        system("pause");
        break;
    case 3:
    	system("cls");
    	printf("\n\t\tMULTIPLICACI%CN\n",224);
        printf("Ingresa el valor de A: ");
        scanf("%f",&numA);
        fflush(stdin);
        printf("Ingresa el valor de B: ");
        scanf("%f",&numB);
        fflush(stdin);
        mult=numA*numB;
        printf("\nEl resultado de la multiplicaci%cn es: %.2f\n",162,mult);
        system("pause");
        break;
    case 4:
    	system("cls");
    	printf("\n\t\tDIVISICI%CN\n",224);
        printf("Ingresa el valor de A: ");
        scanf("%f",&numA);
        fflush(stdin);
        printf("Ingresa el valor de B: ");
        scanf("%f",&numB);
        fflush(stdin);
        if (numB==0)
        {
            printf("\nNo es posible realizar la operaci%cn\n",162);
        }
        else
        {
        div=numA/numB;
        printf("\nEl resultado de la divisi%cn es: %.2f\n",162,div);
        }
  system("pause");
        break;
    case 5:
    	system("cls");
    	system("color 1F");
        printf("\n\n\t\tVuelve pronto.\n\n");
        system("pause");
        break;
    default:
    	system("cls");
        system ("color 4C");
        printf("La opci%cn no es v%clida",162,160);
        system("pause");

    }
}

//FunciÃ³n Cadena_invertida_while
//2
void cadena_reversa()
{
	int i,longitud;
	char n[50];
	system("cls");
	system("color 2F");
	printf("\n\t\tCadena invertida\n");
	printf("Agrega la cadena a invertir:");
	scanf("%[^\n]",&n);
	
    longitud=strlen(n);
    
    i=longitud-1;
  
   while(i>=0)
   {
        printf("%c",n[i]);
        i--;
    }
    printf("\n\n");
    system("pause");
}

//FunciÃ³n tipo_caracter
//3
void tipo_caracter()
{

    char entrada[50];
	int i,j;
	char num[]="0123456789";
	char vocal[]="aeiouAEIOU";
	char conso[]="bcdfghjklmnpqrstvwxyzBCDFGHJKLMNPQRSTVWXYZ";
	char especial[]="=*$&!Â´Â¿?/%+-#@";

	printf("Introduce un tipo de dato: ");
	scanf("%s",entrada);
    fflush(stdin);
	
	for(i=0;entrada[i]!='\0';i++){
		for(j=0;j<44;j++){
			if(entrada[i]==conso[j]){
				printf("Tu entrada es una consonante\n");
					break;
			}}
		
		for(j=0;j<10;j++){
			if(entrada[i]==vocal[j]){
				printf("Tu entrada es una vocal\n");
					break;
			}
	    }

		for(j=0;j<10;j++){
			if (entrada[i]==num[j]){
				printf("Tu entrada es un n%cmero\n",163);
					break;
			}
		
        }

		for(j=0;j<14;j++){
			if(entrada[i]==especial[j])
			{
				printf("Tu entrada es un caracter especial");
					break;
			}
		}
	}
}

//FunciÃ³n entero_binario
//4
void entero_binario()
{

 
int n[100],a,i,cont;
    system("cls");
    system("color 19");
    printf("\t\tBinario\n\n");
    printf("Indica el n%cmero: ",163);
    scanf("%d",&a);
    
    while(a>0)
    {
        n[i]= a%2;
        a=a/2;
        i++;
    }
    
    
    printf("\nBinario:\n");
    for (cont=i-1;cont>=0;cont--)
    {
        printf("%d",n[cont]);
    }
    
  system("pause"); 

}

//FunciÃ³n entero_octal
//5
void entero_octal()
{
    int n[100],a,i,cont;
    system("cls");
    system("color 3B");
    printf("\t\tOctal\n\n");
    printf("\tMel%cndez Chavero Mar%ca\n\n",130,161);
    printf("Indica el n%cmero: ",163);
    scanf("%d",&a);
    fflush(stdin);
    
    while(a>0)
    {
        n[i]= a%8;
        a=a/8;
        i++;
    }
    
    printf("\nOctal:\n");
    for (cont=i-1;cont>=0;cont--)
    {
        printf("%d",n[cont]);
    }
    system("pause");
}

//FunciÃ³n entero_hexa
//6
void entero_hexa()
{
system("cls");
system("color 5D");
int contador, i, x,v; 
	char resultado [25];
    
	printf ("introduccir el numero a evaluar:  ");
    scanf ("%d", &x);
    contador = 0;
    
	while (x>0)
    {
       v = x%16;
       x = x/16;
    
	   switch (v)
       {
       	    case 0:  resultado[contador]='0';
        	break;
		
	    	case 1:  resultado[contador]='1';
        	break;
	 	
	    	case 2:  resultado[contador]='2';
        	break;
		
	    	case 3:  resultado[contador]='3';
        	break;
     	
	    	case 4:  resultado[contador]='4';
        	break;
     	
	    	case 5:  resultado[contador]='5';
        	break;
		
	    	case 6:  resultado[contador]='6';
        	break;
		
	    	case 7:  resultado[contador]='7';
        	break;
		
	    	case 8:  resultado[contador]='8';
        	break;
		
	    	case 9:  resultado[contador]='9';
        	break;
     	
		    case 10:  resultado[contador]='A';
     	    break;
		
	        case 11:  resultado[contador]='B';
     	    break;
		
	    	case 12:  resultado[contador]='C';
        	break;
		
	    	case 13:  resultado[contador] ='D';	
        	break;
     	
	    	case 14:  resultado[contador]='E';
        	break;
     	
	    	case 15:  resultado[contador]='F';
        	break;
	   }
	    
		contador ++;
    }

      printf("\nEl resultado es:  ");

    for (i = contador-1; i>=0; i--)
    {
        printf ("%c", resultado [i]);
    } 
	      printf("\n      ");
	      system("pause");
}

//FunciÃ³n binario_entero
//7
void binario_entero()
{
    int a,i,resultado=0,longitud;
    char n[50];
    system("cls");
    system("color 1F");
    printf("\t\tBinario a entero\n\n");
    printf("Indica el n%cmero en binario: ",163);
    scanf("%[^\n]",&n);
    fflush(stdin);

   
  longitud=strlen(n);
  
    for(i=0;i<longitud;i++)
    {	     	if(n[i]=='1')
         	{
   	   	    a=(pow(2,longitud-1-i));
   	   	    resultado=a+resultado;
   	   	
		   }
   	   	   
	
   	   	    
   }
   
    
    printf("\nEntero:\n %d \n",resultado);
    system("pause");
}

//FunciÃ³n octal_entero
//8
void octal_entero()
{
    int a,i,resultado=0,longitud;
    char n[50];
    system("cls");
    system("color 1F");
    printf("\t\tOctal a entero\n\n");
    printf("Indica el n%cmero en octal: ",163);
    scanf("%[^\n]",&n);
    fflush(stdin);

  longitud=strlen(n);
  
    for(i=0;i<longitud;i++)
    {	     
    	if(n[i]=='1')
        {
   	   	    a=pow(8,longitud-1-i);
   	   	}
		if(n[i]=='2')
        {
   	   	    a=pow(8,longitud-1-i)*2;
   	   	}
   	   		if(n[i]=='3')
        {
   	   	    a=pow(8,longitud-1-i)*3;
   	   	}
   	   		if(n[i]=='4')
        {
   	   	    a=pow(8,longitud-1-i)*4;
   	   	}
   	   		if(n[i]=='5')
        {
   	   	    a=pow(8,longitud-1-i)*5;
   	   	}
   	   		if(n[i]=='6')
        {
   	   	    a=pow(8,longitud-1-i)*6;
   	   	}
   	   		if(n[i]=='7')
        {
   	   	    a=pow(8,longitud-1-i)*7;
   	   	}	if(n[i]=='8')
        {
   	   	    a=pow(8,longitud-1-i)*8;
   	   	}
   	   	if(n[i]=='9')
        {
   	   	    a=pow(8,longitud-1-i)*9;
   	   	}
   	   	if(n[i]=='0')
        {
   	   	    a=pow(8,longitud-1-i)*0;
   	   	}
   	   	    
   	   	    resultado=a+resultado;   	     	    
   }

    printf("\nEntero:\n %d",resultado);
    system("pause");
}

//FunciÃ³n hexa_entero
//9
void hexa_entero()
{

}

//FunciÃ³n calif_mediana_moda_media
//10
void calif_mediana_moda_media()
{
    int n,i,d,menor,c,l,c1;
	float media,moda;
	float a[70];
	system("cls");
	system("color 5D");
	printf("\n\t\tCalificaci%cn de 10 alumnos\n",162);
	
	
	
	for(i=0;i<10;i++)
  {
  printf ("Ingresa del alumno %d:",i+1);
  scanf ("%f", &a[i]);
  fflush(stdin);
  } 
  
  
    //imprimir
    system("cls");
    printf("\t\tCalificaci%cnes\n",162);
	for(i=0;i<10;i++){
        printf ("Alumno %d = %.2f\n",i+1,a[i]);
    } 
    
    //mediana
    for(i=0;i<10;i++){
        for(d=0;d<10;d++){
		    if (a[d]>a[d+1]){
		        menor= a[d+1];
		        a[d+1]=a[d];
		        a[d]=menor;
		    }
        }
    }
    printf("\n\t\tMediana\n");

    for(i=0;i<10;i++){	
        printf(" %.2f ",a[i+1]);
    }
    printf("\nMediana=%.2f\n",(a[10/2]+a[(10/2)+1])/2);


    //Media
    media=0;

    printf("\n\t\tMedia\n");
    for(i=0;i<10;i++){	
      media=a[i+1]+media;
    }
    printf("Media=%.2f",media/10);

    //MODA
    c1=-1;

    for(i=0;i<10;i++){	c=0;
        for(d=0;d<10;d++){
		    if(a[i]==a[i+1]){
			    c=c+1;
		    }
		    if (c>c1){
			    moda=a[i];
			    c1=c;
		    }
	    }
    }
    printf("\n\t\tModa\n");
    printf("\nModa es= %.2f",moda);
    system("pause");
}

//FunciÃ³n suma_matrices
//11
void suma_matriz()
{
    
    int matriz[20][20],matrizb[20][20],renglon,columna,n,p,e,v,renglon2,columna2; 
	
	system("cls");
	printf("\n\t\tSuma de matrices\t");
	system("color 6f");
	
	//Matriz 1
	printf("\n\n\t\tMatriz 1\n");
	printf("\n%cCu%Cntos renglones va imprimir? ",168,160);
	scanf("%d",&n);
    fflush(stdin);
	printf("%cCu%cntas columnas va imprimir? ",168,160);
	scanf("%d",&p);
    fflush(stdin);
	for(renglon=0;renglon<n; renglon++)
	{
		for(columna=0;columna<p;columna++)
		{
			printf("Ingrese el valor de la posici%cn %d,%d:  ",162,renglon,columna);
			scanf("%d",&matriz[renglon][columna]);
            fflush(stdin);
		}
	}
	
    //Imprimir matriz 1
	for(renglon=0;renglon<n; renglon++)
	{
		for(columna=0;columna<p;columna++)
		{
		printf(" %d ",matriz[renglon][columna]);
		
		}
		printf("\n");
	}

	
	// matriz 2
	printf("\n\t\tMatriz 2\n");
    printf("\n%cCu%Cntos renglones va imprimir? ",168,160);
	scanf("%d",&e);
    fflush(stdin);
	printf("%cCu%Cntas columnas va imprimir? ",168,160);
	scanf("%d",&v);
    fflush(stdin);
	for(renglon2=0;renglon2<e; renglon2++)
	{
		for(columna2=0;columna2<v;columna2++)
		{
			printf("Ingrese el valor de la posici%cn %d,%d:",162,renglon2,columna2);
			scanf("%d",&matrizb[renglon2][columna2]);
            fflush(stdin);
		}
	}
	//imprimir matriz 2
	
    for(renglon2=0;renglon2<e; renglon2++)
	{
		for(columna2=0;columna2<v;columna2++)
		{
		printf(" %d ",matrizb[renglon2][columna2]);
		
		}
		printf("\n");
	}
	
	
	//condiciÃ³n
	if (e>n)
	{
	  printf("La suma no es posible");
	}
	
    if (e<n)
	{
	  printf("La suma no es posible");
	  
	}
	
    if (v>p)
	{
	  printf("La suma no es posible");
	  
	  
	}
	
    if (v<p)
	{
	  printf("La suma no es posible");
	  
	}
	
	if(v=p)
	{
		printf("\nLa suma es\n");
		renglon2=0;
		columna2=0;
	
		for(renglon=0;renglon<n; renglon++)
	    {
		    for(columna=0;columna<p;columna++)
		    {
		        renglon2=renglon2;
		        columna2=columna2;
		
			
		        printf(" %d ", matriz[renglon][columna]+matrizb[renglon2][columna2]);
		
	        }
		    printf("\n");
	    }

	}
	system("pause");
}

//FunciÃ³n resta_matrices
//12
void resta_matriz()
{
    int matriz[20][20],matrizb[20][20],renglon,columna,n,p,e,v,renglon2,columna2; 
	
	system("cls");
	printf("\n\t\tResta de matrices\t");
	system("color 6f");
	
	//Matriz 1
	printf("\n\n\t\tMatriz 1\n");
	printf("\n%cCu%Cntos renglones va imprimir? ",168,160);
	scanf("%d",&n);
    fflush(stdin);
	printf("%cCu%cntas columnas va imprimir? ",168,160);
	scanf("%d",&p);
    fflush(stdin);
	for(renglon=0;renglon<n; renglon++)
	{
		for(columna=0;columna<p;columna++)
		{
			printf("Ingrese el valor de la posici%cn %d,%d:  ",162,renglon,columna);
			scanf("%d",&matriz[renglon][columna]);
            fflush(stdin);
		}
	}
	
    //Imprimir matriz 1
    for(renglon=0;renglon<n; renglon++)
	{
		for(columna=0;columna<p;columna++)
		{
		printf(" %d ",matriz[renglon][columna]);
		
		}
		printf("\n");
	}

	
	// matriz 2
	printf("\n\t\tMatriz 2\n");
    printf("\n%cCu%Cntos renglones va imprimir? ",168,160);
	scanf("%d",&e);
    fflush(stdin);
	printf("%cCu%Cntas columnas va imprimir? ",168,160);
	scanf("%d",&v);
    fflush(stdin);
	for(renglon2=0;renglon2<e; renglon2++)
	{
		for(columna2=0;columna2<v;columna2++)
		{
			printf("Ingrese el valor de la posici%cn %d,%d:",162,renglon2,columna2);
			scanf("%d",&matrizb[renglon2][columna2]);
            fflush(stdin);
		}
	}
	
    //imprimir matriz 2
	for(renglon2=0;renglon2<e; renglon2++)
	{
		for(columna2=0;columna2<v;columna2++)
		{
		printf(" %d ",matrizb[renglon2][columna2]);	
		}
		printf("\n");
	}
	
	
	//condiciÃ³n
	if (e>n)
	{
	  printf("La resta no es posible");
	}
		
    if (e<n)
	{
	  printf("La resta no es posible");
	}
	
    if (v>p)
	{
	  printf("La resta no es posible");
	  
	}
	
    if (v<p)
	{
	  printf("La resta no es posible");
	}
	
	if(v=p )
	{
		printf("\nLa resta es\n");
    	renglon2=0;
    	columna2=0;
		for(renglon=0;renglon<n; renglon++)
	    {
		for(columna=0;columna<p;columna++)
		{
		
		    renglon2=renglon2;
		    columna2=columna2;
	
		    printf(" %d ", matriz[renglon][columna]-matrizb[renglon2][columna2]);
	    }
		printf("\n");
	    }

	}
	system("pause");
}

//FunciÃ³n multi_matrices
//13
void multi_matriz()
{
	system("cls");
	system("color 05");
    int f1,c1,f2,c2,i,j,m;

    printf("Indica el n%cmero de filas de A: ",163);
    scanf("%d",&f1);
    fflush(stdin);
    printf("\n Indica el n%cmero de columnas de A: ",163);
    scanf("%d",&c1);
    fflush(stdin);
    printf("\n Indica el n%cmero de filas de B: ",163);
    scanf("%d",&f2);
    fflush(stdin);
    printf("\n Indica el n%cmero de columnas de B: ",163);
    scanf("%d",&c2);
    fflush(stdin);

    int A[f1][c1], B[f2][c2], C[f1][c2];

    if(c1==f2){
        //Valores de A
       printf("\n Introducir los valores de A: \n");
       for(i=0;i<f1;i++){
        for(j=0;j<c1;j++){
            printf("[%d] [%d]: ",i,j);
            scanf("%d",&A[i][j]);
            fflush(stdin);
        }
       }

        //Valores de B
        printf("\nIntroducir los valores de B: \n");
        for(i=0;i<f2;i++){
            for(j=0;j<c2;j++){
                printf("[%d] [%d]: ",i,j);
                scanf("%d",&B[i][j]);
                fflush(stdin);
            }
        }

        //Operaciones
        for(i=0;i<f1;i++){
            for(j=0;j<c2;j++){
                    C[i][j]=0;
                for(m=0;m<c1;m++){
                    C[i][j]+=A[i][m]*B[m][j];
                }

            }
        }

        //Resultado
        printf("\n Resultado:\n ");
        for(i=0;i<f1;i++){
            for(j=0;j<c2;j++){
                printf("[%d]",C[i][j]);
            }
            printf("\n");

        }
    }

    else{
        printf("No podemos realizar esta multiplicaci%cn de matrices :c",162);
    }
    system("pause");
}

//FunciÃ³n_tiendita
//14
void tiendita()
{
    int i;
    float articulos,totalart;
    float subtotal=0;
    float iva;
    
    system("cls");
    system("color 2F");
    printf("\n\t\tTienda la foca\n");
printf("        ~+\n");
printf("                *       + * \n");
printf("           '                  |  * \n");
printf("             .-.,=´´+=.      -o- * \n");
printf("       *     '=/_       \  *  | *  \n");
printf("          *   |  '=._   |      \n");
printf("               \     `=./`,        '\n");
printf("            .   '=.__.=' `='      *\n");
printf("   +                         +\n");
printf("        O      *        '       .\n");
    printf("\t\t %cCu%cntos articulos desea ingresar?",168,160);
    scanf("%f",&articulos);
    fflush(stdin);
    
    struct tienda
    {
        int nproducto[25];
        char nombre[25];
        float precio;
		float cantidad;
    };
    
    struct tienda A1[1000];
    
    for(i=0;i<articulos;i++)
    {
        system("cls");
        system("color 3B");
        printf("NoProducto:");
        scanf("%d",&A1[i].nproducto);
        fflush(stdin);
        printf("Ingresa el nombre del producto:");
        scanf("%s",&A1[i].nombre);
        fflush(stdin);
        printf("Cantidad de articulos como este: ");
        scanf("%f",&A1[i].cantidad);
        fflush(stdin);
        printf("Ingresa el precio:");
        scanf("%f",&A1[i].precio);
        fflush(stdin);
        
        subtotal= (A1[i].precio*A1[i].cantidad)+subtotal;
        totalart=A1[i].cantidad+totalart;
        iva=(subtotal * 16 )/100;
    } 
    
    //imprimir datos
    system("cls");
    system("color 3B");
    printf("\n\t\tTotal de productos\n");
    printf("Total de articulos: %.1f",totalart);
    for(i=0;i<articulos;i++)
    {
        printf ("\nArticulo: %s      Piezas:  %.2f   Precio: %.2f", A1[i].nombre , A1[i].cantidad,A1[i].precio );	
    }
    printf("\nSubtotal: %.2f",subtotal);
    printf("\nIVA: %.2f",iva);
    printf("\n\nTOTAL= %.2f",iva+subtotal);
    printf("\n\n\n IVA %c16 ",37);
    system("pause");
}

//FunciÃ³n tablas_de_multiplicar
//15
void tablas_multi()
{
	system("cls");
	system("color 5D");
    int t,i,n;
    printf("Indica que tabla de multiplicar quieres conocer:");
    scanf("%d",&t);
    fflush(stdin);
	
	printf("\t\t Tabla del %d\n",t);
	for(i=0;i<=10;i++){
        n=i*t;
        printf("%d * %d = %d \n",t,i,n);
    }
    system("pause");
    
}

//FunciÃ³n area_triÃ¡ngulo
//16
void area_triangulo()
{
	system("cls");
	system("color 19");
    float b,a,area,b1,a1;
    printf("\t Programa para calcular el %crea de un tri%cngulo \n ",160,160);
    printf("\n Indica el valor de la base: ");
    scanf("%f",&b);
    fflush(stdin);
    b1=fabs(b);
    printf("\n Indica el valor de la altura: ");
    scanf("%f",&a);
    fflush(stdin);
    a1=fabs(a);
    area=(b1*a1)/2;
    printf("\n El %crea del tri%cngulo es: %.2f u2\n",160,160,area);
    system("pause");
}

//FunciÃ³n area_cuadrado
//17
void area_cuadrado()
{
    	system("cls");
    	system("color 2F");
    float l,l1,area;
   printf("\t Algoritmo para calcular el %crea de un cuadrado\n ",160);
   printf("\nIndica cu%cnto mide un lado del cuadrado: ",160);
   scanf("%f",&l);
   fflush(stdin);
   l1=fabs(l);
   area=l1*l1;
   printf("\nEl %crea es: %.2f u2\n",160,area);
    system("pause");
}

//FunciÃ³n volumen_esfera
//18
void volumen_esfera()
{
	system("cls");
    float  v,r,p;
    const float pi=3.1416;
    printf("Indica el valor del radio: ");
    scanf("%f",&r);
    fflush(stdin);
    p=(pi*r*r*r);
    v=(4*p)/3;
    printf("El volumen es: %.2f u3\n",v);
    system("pause");
}

//FunciÃ³n promedio_edad_alumnos
//19
void promedio_edad_alumnos()
{
    system("cls");
    system("color 5F");
    int edad[1000];
    int n,i,sum,prom,i1,e;
    printf("\n Indica cu%cntos alumnos hay en tu sal%cn: ",160,162);
    scanf("%d",&n);
    fflush(stdin);

    for(i=0;i<n;i++){
        printf("\n Indica la edad del alumno %d: ",i+1);
        scanf("%d",&edad[i]);
        fflush(stdin);
    }
    
    sum=0;
    for(i=0;i<n;i++){
        sum+=edad[i];
    }
    prom=sum/n;
    //printf("La suma es: %d",sum);
    printf("El promedio es de: %d",prom);
    for(i=0;i<n;i++){
        for(i1=0;i1<n;i1++){
            if(edad[i1]>edad[i1+1]){
                e=edad[i1];
                edad[i1]=edad[i1+1];
                edad[i1+1]=e;
            }
        }
    }


    for(i=0;i<n;i++){
        printf("\nLa edad m%cs peque%ca es: %d",160,164,edad[i]);
        break;
    }

    for(i=0;i<n-1;i++){
        for(i1=0;i1<n-1;i1++){
            if(edad[i1]<edad[i1+1]){
                e=edad[i1];
                edad[i1]=edad[i1+1];
                edad[i1+1]=e;
            }
        }
    }


    for(i=0;i<n;i++){
        printf("\nLa edad m%cs grande es: %d\n",160,edad[i]);
        break;
    }
    system("pause");
}

//FunciÃ³n factorial
//20
void factorial()
{
	 system("cls");
    system("color 1F");
    int a,i,f,a1;
    f=1;
    i=1;
    printf("\nIndica un n%cmero entero positivo:",163);
	scanf("%d",&a);
    fflush(stdin);
    a1=fabs(a);
    if(a1==0){
        printf("\nEl factorial es: 1");
    }
    else{
        while(i<=a1){
            f=f*i;
            i=i+1;
        }
        printf("\nFactorial: %d\n",f);
    }
    system ("pause");
}

//FunciÃ³n Fibonacci
//21
void fibonacci()
{
	system("cls");
    int x,y,z,contador,n;
    printf("\n\t\tSucesi%cn de Fibonacci\n\n",162 );
    printf("Indica cu%cntos valores quieres: ",160);
    scanf("%d",&n);
    fflush(stdin);
    x=0;
    y=1;
    z=0;
    contador=0;
    while (contador<n){
        printf("\n %d  ", z);
        x=y;
        y=z;
        z=x+y;
        contador++;
    }
    system ("pause");
}

//FunciÃ³n AÃ±o_bisiesto
//22
void bisiesto()
{
	system("cls");
    int a;
	printf("\n Indica un a%co: ",164);
	scanf("%d",&a);
    fflush(stdin);
	
	if(a%4==0){
		if(a%100==0){
			if(a%400==0){
				printf("El a%co es bisiesto\n ",164);
			}
			else{
				printf("El a%co NO es bisiesto\n",164);
			}
		}
		else{
			printf("El a%co es bisiesto\n ",164);
		}
	}
	else{
		printf("El a%co NO es bisiesto\n",164);
	}
	system ("pause");
}

//FunciÃ³n Acentos
//23
void acentos()
{
 	system("cls");
   char cadena[50];
    char acentos[]="áéíóú";
    char vocales[]="aeiou";

    int i,j;

    printf("Ingresa cadena que contenga acentos: ");
    scanf("%[^\n]",cadena);
    fflush(stdin);

    printf("\nCadena sin acentos:");
    for(i=0;cadena[i]!='\0';i++){
        for(j=0;j<5;j++){
            if(acentos[j]==cadena[i]){
                cadena[i]=vocales[j];
            }
        }
    }

    printf("%s\n",cadena);
    system ("pause");

}

//FunciÃ³n cambiar_letra
//24
void cletra()
{
	system("cls");
	
    char cadena[50];
	char a,b;
	int i;
	
	printf("Indica tu cadena: \n");
	scanf("%s",&cadena);
	fflush(stdin);
	printf("Tu cadena es: %s",cadena);
	
	printf("\n\nIndica que caracter quieres cambiar: ");
	scanf("%c",&a);
	fflush(stdin);
	
	printf("\n\nIndica que caracter quieres poner: ");
	scanf("%c",&b);
	fflush(stdin);
	
	
	//lon=strlen(cadena);
	for(i=0;cadena[i]!= '\0';i++){
		if(cadena[i]==a){
			cadena[i]=b;
		}
	}
	
	printf("Nueva cadena: %s",cadena);
	system("pause");
}

//FunciÃ³n palindromo
//25
void palindromo()
{
	system("cls");
    char frase[50],A[50],B[50];
	int i, lon,n,cont,j,k,lon1;
	printf("Coloca tu palabra o frase a analizar: ");
	scanf("%[^\n]",frase);
    fflush(stdin);

	i=0;
	lon=strlen(frase);
	while(frase[i]!= '\0'){
		if(frase[i]==' '){
			for(n=i;n<lon;n++){
				frase[n]=frase[n+1];
			}
			lon--;        
		}
		i++;
	}
	
	lon1=strlen(frase);
	strcpy(A,strlwr(frase));
	strcpy(B,strlwr(frase));
	//printf("%s\n",A);
	//printf("%s\n",B);
	
	k=0;
	j=0;
	cont=0;
	for(cont=i-1;cont>=0;cont--){
		if (A[cont]==B[j]){
			k++;	
		}
		j++;
	}
	//printf("%s\n",A);
	//printf("%s\n",B);
	
	if(k==lon1){
		printf("Pal%cndromo\n",161);
	}
	else{
		printf("No es pal%cndromo",161);
	}

system("pause");
}

//FunciÃ³n mayÃºsculas
//26
void mayusculas()
{
	system("cls");
    char texto[100];
	int i;
	printf("\n Escribe lo que quieres convertir a may%csculas. Cuando termines, presiona la tecla ENTER:) \n\n",163);
	scanf("%[^\n]",texto);
    fflush(stdin);
	
	printf("\nTexto convertido a may%csculas\n\n",163);
	printf("%s\n",strupr(texto));
	system("pause");
}

//FunciÃ³n potencia
//27
void potencia()
{
	system("cls");
    int m,i,a;
	float n,p;
	
	printf("\nIndica la potencia a la que deseas elevar tu n%cmero: ",163);
	scanf("%d",&m);
    fflush(stdin);
	printf("\n Indica el n%cmero: ",163);
	scanf("%f",&n);
    fflush(stdin);
	a=fabs(m);
	p=1;
	
	if(a==0){
		printf("\nResutaldo: 0\n");
	}
	else{
		for(i=1;i<=a;i++){
			p=p*n;
		}
		printf("\nResultado: %.2f\n",p);
		
	}
	system("pause");
}

//FunciÃ³n aÃ±os_vividos
//28
void vida()
{
	system("cls");
    time_t tiempo = time(NULL);
	
	//printf("Fecha y hora: %s ",ctime(&tiempo));
	
	struct tm* detalleTiempo= localtime(&tiempo);
	
	struct tm {
		int tm_sec;//segundos
		int tm_min;//minutos
		int tm_hour;//horas
		int tm_mday;//dÃ­a
		int tm_mon;//mes
		int tm_year;//aÃ±o
		int tm_wday;//diadelasemana
		int tm_yday;//dÃ­a del aÃ±o
		int tm_isdst;//
	};
	
printf("El d%ca es : %d\n",161,detalleTiempo->tm_mday);    
printf("El mes sin suma :%d\n",detalleTiempo->tm_mon);  
printf("El mes es: %d\n",detalleTiempo->tm_mon + 1);    
printf("El a%co es %d\n",164,detalleTiempo->tm_year + 1900);  
printf("La hora es %d",detalleTiempo->tm_hour); 
	
	int n,res,d,m;
	
	printf("\nIndica tu d%ca de nacimiento: ",161);
	scanf("%d",&d);
    fflush(stdin);
	printf("\nIndica tu mes de nacimiento: ");
	scanf("%d",&m);
    fflush(stdin);
	printf("\nIndica tu a%co de nacimiento: ",164);
	scanf("%d",&n);
    fflush(stdin);
	

	res=(detalleTiempo->tm_year+1900)-n;
	
	if(m<(detalleTiempo->tm_mon+1)){
		printf("\nFelicidades, has vivido %d a%cos\n",res,164);
	}
	else{
		if(m==(detalleTiempo->tm_mon+1)){
			if(d<(detalleTiempo->tm_mday)){
				printf("\nFelicidades, has vivido %d a%cos\n",res,164);
			}
			else{
				printf("\nFelicidades, has vivido %d a%cos\n",res-1,164);
			}
		}
		else{
			if(m>(detalleTiempo->tm_mon+1)){
				printf("\nFelicidades, has vivido %d a%cos\n",res-1,164);
			}
		}
	}
	system("pause");
}

//FunciÃ³n raices
//29
void raices()
{
	system("cls");
    float a,b,c,x1,x2,raiz,d;
	printf("Ecuaci%cn cuadr%ctica:  \n",162,160 );
	do{
		printf("\nIndica el valor de a: ");
		scanf("%f",&a);
        fflush(stdin);
		printf("\nIndica el valor de b: ");
		scanf("%f",&b);
        fflush(stdin);
		printf("\nIndica el valor de c: ");
		scanf("%f",&c);
        fflush(stdin);
        if(a==0){
            printf("\n 0 no es valido para a, pon otro n%cmero :)\n",163);
        }
	}while(a==0);
	
	printf("\nEcuaci%cn: %.2f x^2 + %.2f x + %.2f\n\n",162,a,b,c);
	
	d=(b*b)-(4*a*c);
	raiz= sqrt(d);
	
	if (raiz>=0){
		x1=(-b-raiz)/(2*a);
		x2=(-b+raiz)/(2*a);
		printf("\n\nx1= %.2f",x1);
		printf("\n\nx2= %.2f",x2);
	}
	else{
		printf("\nSin soluci%cn, la ra%cz es negativa\n",162,161);
	}
	system("pause");
}


//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////FUNCIONES LISTADO CLASE ////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//FunciÃ³n suma_20_nÃºmeros
//30
void suma20num()
{
	system("cls");
    int a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t, suma;
    printf("Algoritmo para realizar la suma de 20 n%cmeros\n",163);
    //printf("\n");
        printf("Indica un n%cmero: \n",163);
    scanf("%d",&a);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);;
    scanf("%d",&b);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&c);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&d);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&e);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&f);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&g);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&h);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&i);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&j);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&k);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&l);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&m);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&n);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&o);
    fflush(stdin);
        printf("Indica un n%cmero: \n",163);
    scanf("%d",&p);
    fflush(stdin);
        printf("Indica un n%cmero: \n",163);
    scanf("%d",&q);
    fflush(stdin);
        printf("Indica un n%cmero: \n",163);
    scanf("%d",&r);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&s);
    fflush(stdin);
         printf("Indica un n%cmero: \n",163);
    scanf("%d",&t);
    fflush(stdin);

    suma= a+b+c+d+e+f+g+h+i+j+k+l+m+n+o+p+q+r+s+t;
    
    printf("\nLa suma de %d+%d+%d+%d+%d+%d+%d+%d+%d+%d+%d+%d+%d+%d+%d+%d+%d+%d+%d+%d es: %d\n\n",a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t,suma);
    system("pause");
}

//FunciÃ³n calculadora_switch
//31
void calcuop()
{
	system("cls");
    int opcion2;
    float suma, resta, mult, div,numA,numB;
     printf("\t\tCalculadora b%csica\n\n",131);
    printf("1. Suma\n");
    printf("2. Resta\n");
    printf("3. Multiplicaci%cn\n",162);
    printf("4. Divisi%cn\n",162);
    printf("5. Salir\n");
    printf("\nIngresa una opci%cn: ",162);
    scanf("%d",&opcion2);
    
    switch(opcion2)
    {
    case 1:
    	system("cls");
        printf("Ingresa el valor de A: ");
        scanf("%f",&numA);
        printf("Ingresa el valor de B: ");
        scanf("%f",&numB);
        suma=numA+numB;
        printf("\nEl resultado de la suma es: %.2f\n",suma);
        system("pause");
        break;
    case 2:
    	system("cls");
        printf("Ingresa el valor de A: ");
        scanf("%f",&numA);
        printf("Ingresa el valor de B: ");
        scanf("%f",&numB);
        resta=numA-numB;
        printf("\nEl resultado de la resta es: %.2f\n",resta);
        system("pause");
        break;
    case 3:
    	system("cls");
        printf("Ingresa el valor de A: ");
        scanf("%f",&numA);
        printf("Ingresa el valor de B: ");
        scanf("%f",&numB);
        mult=numA*numB;
        printf("\nEl resultado de la multiplicaci%cn es: %.2f\n",162,mult);
         system("pause");
        break;
    case 4:
        system("cls");
        printf("Ingresa el valor de A: ");
        scanf("%f",&numA);
        printf("Ingresa el valor de B: ");
        scanf("%f",&numB);
        if (numA==0)
        {
            printf("\nNo es posible realizar la operaci%cn\n",162);
        }
        else
        {
        div=numA/numB;
        printf("\nEl resultado de la divisi%cn es: %.2f\n",162,div);
         system("pause");
        }
        break;
        case 5:
    	system("cls");
    	system("color 1F");
        printf("\n\n\t\tVuelve pronto.\n\n");
        system("pause");
        break;
        default:
        	system("cls");
        system ("color 4C");
        	printf("\n\n\t\tOpci%cn no valida\n\n");
        
        
    }
    system("pause");
}

//FunciÃ³n tema arrays
//32
void arrays()
{
	system("cls");
    int n[5]; //va de 0 a 5
    int i;
    printf("Ingresa 5 valores: \n");
    i=0;
    printf("Ingresa valor 1: \n");
    scanf("%d",&n[0]);
    fflush(stdin);
    printf("Ingresa valor 2: \n");
    scanf("%d",&n[1]);
    fflush(stdin);
    printf("Ingresa valor 3: \n");
    scanf("%d",&n[2]);
    fflush(stdin);
    printf("Ingresa valor 4: \n");
    scanf("%d",&n[3]);
    fflush(stdin);
    printf("Ingresa valor 5: \n");
    scanf("%d",&n[4]);
    fflush(stdin);

    printf("Valor 1: %d \n", n[0]);
    printf("Valor 2: %d \n", n[1]);
    printf("Valor 3: %d \n", n[2]);
    printf("Valor 4: %d \n", n[3]);
    printf("Valor 5: %d \n", n[4]);
    system("pause");
}

//FunciÃ³n sumaarreglos
//33
void sumarreglos()
{
	system("cls");
	int n,i,s;
	int a[100],b[100],c[100];
    printf("Indica cu%cntos valores de a y b quieres sumar: \n",160);
        scanf("%d",&n);
        fflush(stdin);
        
        for (i=0;i<n;i++){
            printf("Valor %d de A:",i+1);
            scanf("%d",&a[i]);
            fflush(stdin);
            printf("\n ");
            printf("Valor %d de B:",i+1);
            scanf("%d",&b[i]);
            fflush(stdin);
            printf("\n ");
        }
        
        for (i=0;i<n;i++){
            c[i]=a[i]+b[i];
            printf("\n Resultado de la suma de %d + %d :%d",a[i],b[i],c[i]);
            printf("\n");
        }
system("pause");
}

//FunciÃ³n multiplicar_arreglos
//34
void multiarreglos()
{
	system("cls");
    int arreglosentero[50];	
  int i,n;
  system ("cls");
  system ("color 1F");
  printf("\t\t Arreglo- Multiplicar por 10 \n\n ");
  
  printf(" %cCu%cntos valores quieres ingresar?", 168,160);
  scanf("%d",&n);
  fflush(stdin);
  
  for(i=0;i<n;i++)
  {
    printf ("Ingresa el valor %d:",i+1);
    scanf ("%d", &arreglosentero[i]);
    fflush(stdin);
  } 
  
  
  for(i=0;i<n;i++)
  {
   printf("valor %d: %d\n", i+1 , arreglosentero[i]*10);
  }  
  system("pause");
}

//FunciÃ³n mÃ©todo_burbuja
//35
void burbuja()
{
	system("cls");
    	int n,c,d;
	float menor,arreglo[50];
	 printf("\t\t\tM%ctodo de la burbuja \n\n ", 130);
	 	printf("\t\t%cCu%cntos n%cmeros deseas ordenar?",168,160,163);
	scanf("%d",&n);
	
	system("cls");
    system("color 1B ");
	for(c=0;c<n;c++)
	{
		printf("Ingrese el  valor %d:",c+1);//siempre +1 no ++
		scanf("%f",&arreglo[c]);
	}
	
	
	
system("cls");
system("color 5D ");

printf("\n\tArreglo desordenado:\n\n");
	for(c=0;c<n;c++)
	{
		printf("%f\n",arreglo[c]);
    }
   
   
   
for(c=0;c<n;c++)
{	for(d=0;d<n;d++)
	{
		if (arreglo[d]>arreglo[d+1])
		{
		  menor= arreglo[d+1];
		  arreglo[d+1]=arreglo[d];
		  arreglo[d]=menor;
		}
    }
}



printf("\n\tArreglo ordenado:\n\n");
for(c=0;c<n;c++)
{	
    printf("%f\n",arreglo[c+1]);
}

    system("pause");
}

//FunciÃ³n par_impar
//36
void parimpar()
{
	system("cls");
    int n,i,arregloA[50] ;  
	system("cls");
	system("color 6E ");
	printf("\t\t Programa para saber si un numero es par o impar\n\n");
    
    printf(" %cCu%cntos valores quieres ingresar?", 168,160);
    scanf("%d",&n);
    fflush(stdin);
   
   
   system("cls");
  for(i=0;i<n;i++)
  {  
        system("color 2A");
        printf ("Ingresa el valor %d:",i+1);
        scanf ("%d", &arregloA[i]);
        fflush(stdin);
  } 
     system("cls");
     system("color 3B");
     printf("\t\t\t Resultados \n\n");  
 
  
  for(i=0;i<n;i++)
  {  
     if (arregloA[i] % 2 ==0)
  	{
  		printf("%d es par\n",arregloA[i]);
	  }
	  else
	  {
	  	printf("%d es impar\n",arregloA[i]);
	  }
  }
  system("pause");
}

//FunciÃ³n ejemplos_struct
//37
void structu()
{
	system("cls");
    int i;
    struct alumno
    {
        char nombre[25];
        char primerapellido[25];
        char segundoapellido[25];    
        int edad;
        char sexo[1];
        char licenciatura[50];
    };
    struct alumno A1;
    system("cls");
    printf("Ingresa el nombre del alumno: ");
    scanf("%s",&A1.nombre);
    fflush(stdin);
    printf("Ingresa el primer apellido: ");
    scanf("%s",&A1.primerapellido);
    fflush(stdin);
    printf("Ingresa el segundo apellido: ");
    scanf("%s",&A1.segundoapellido);
    fflush(stdin);
    printf("Ingresa la edad del alumno: ");
    scanf("%s",&A1.edad);
    fflush(stdin);
    printf("Ingresa el sexo [M-F]: ");
    scanf("%s",&A1.sexo[0]);
    fflush(stdin);
    printf("Ingresa la licenciatura: ");
    scanf("%s",&A1.licenciatura);
    fflush(stdin);

    //Imprimir datos
    printf(" %s ",A1.nombre);
    printf(" %s ",A1.primerapellido);
    printf(" %s ",A1.segundoapellido);
    printf(" %s ",A1.edad);
    printf(" %s ",A1.sexo[0]);
    printf(" %s ",A1.licenciatura);

    struct alumno A2[10];
    for (i=0;i<2;i++){
        printf("Ingresa el nombre del alumno: ");
        scanf("%s",&A2[i].nombre);
        fflush(stdin);
        printf("Ingresa el primer apellido: ");
        scanf("%s",&A2[i].primerapellido);
        fflush(stdin);
        printf("Ingresa el segundo apellido: ");
        scanf("%s",&A2[i].segundoapellido);
        fflush(stdin);
        printf("Ingresa la edad del alumno: ");
        scanf("%s",&A2[i].edad);
        fflush(stdin);
        printf("Ingresa el sexo [M-F]: ");
        scanf("%s",&A2[i].sexo[0]);
        fflush(stdin);
        printf("Ingresa la licenciatura: ");
        scanf("%s",&A2[i].licenciatura);
        fflush(stdin);
    }
    
    //Imprimir datos
    for(i=0;i<2;i++){
        printf(" %s ",A2[i].nombre);
        printf(" %s ",A2[i].primerapellido);
        printf(" %s ",A2[i].segundoapellido);
        printf(" %s ",A2[i].edad);
        printf(" %s ",A2[i].sexo[0]);
        printf(" %s ",A2[i].licenciatura);
    }
    system("pause");
}

//FunciÃ³n ejemplos_math.h
//38
void coseno()
{
	system("cls");
    
    //Coseno cos()
    float valor6,coseno;
    printf("Ingresa un valor : ");
    scanf("%f",&valor6);
    fflush(stdin);
    coseno=cos(valor6);
    printf("\n El coseno de %.2f es: %.2f\n",valor6,coseno);

system("pause");

}

//FunciÃ³n ejemplos_time.h
//39
void timo()
{
	system("cls");
	time_t tiempo = time(NULL);
	
	printf("Fecha y hora: %s ",ctime(&tiempo));
	
	struct tm* detalleTiempo= localtime(&tiempo);
	
	struct tm {
		int tm_sec;//segundos
		int tm_min;//minutos
		int tm_hour;//horas
		int tm_mday;//dÃ­a
		int tm_mon;//mes
		int tm_year;//aÃ±o
		int tm_wday;//diadelasemana
		int tm_yday;//dÃ­a del aÃ±o
		int tm_isdst;//
		};
		
		printf("El d%ca de hoy es: %d\n",161,detalleTiempo->tm_mday);
		printf("El mes sin suma: %d\n",detalleTiempo->tm_mon);
		printf("El mes es: %d\n",detalleTiempo->tm_mon+1);
		printf("El a%co sin 1900 es %d\n",164,detalleTiempo->tm_year);
		printf("El a%co es: %d\n",164,detalleTiempo->tm_year+1900);
		printf("La hora es: %d\n",detalleTiempo->tm_hour);
		printf("Los minutos son: %d\n",detalleTiempo->tm_min);
		printf("Los segundos son: %d\n",detalleTiempo->tm_sec);
		
		int n,i,k,alo;
		
		printf("Indica tu a%co de nacimiento: ",164);
		scanf("%d",&alo);
        fflush(stdin);
	 
		
		k=(detalleTiempo->tm_year+ 1900)-alo;    
		for (i=0;i<k;i++)    {        
		printf("\n%d\n",(detalleTiempo->tm_year+ 1900 )-i);    
		}   
		printf("Hasta hoy han pasado %d a%cos\n\n",(detalleTiempo->tm_year + 1900)-alo,164); 
			system("pause");
}

//FunciÃ³n mayor entre dos nÃºmeros
//40
void mayor2()
{
	system("cls");
    int valorA, valorB, mayor;  // son variables globales
	printf("\n\tMayor entre dos n%cmeros\n\n",163);   
	system ("color 1A"); // funci?n que nos permite cambiar el color del fondo y texto de la pantalla
	
	printf("Ingresa el valor de A: ");
	scanf("%d",&valorA);
    fflush(stdin);
	printf("Ingresa el valor de B: ");
	scanf("%d",&valorB);
    fflush(stdin);
	
	if (valorA >= valorB)  //AQUI NO VA PUNTO Y COMA
	{
		mayor = valorA;
	}
	else //AQUI NO VA PUNTO Y COMA
	{
		mayor = valorB;
	}
	
	printf ("\nEl valor mayor es: %d \n",mayor);
	
	system("pause"); //Funci?n para PAUSAR el programa.

}

//FunciÃ³n mayor de tres nÃºmeros
//41
void mayor3()
{
	system("cls");
    float mayor,valorA,valorB,valorC;
    printf("\n\tMayor de tres n%cmeros\n",163);
    printf("Da el valor de A:");
    scanf("%f",&valorA);
    fflush(stdin);
    printf("Da el valor de B:");
    scanf("%f",&valorB);
    fflush(stdin);
    printf("Da el valor de C:");
    scanf("%f",&valorC);
    fflush(stdin);
    
    if(valorA>=valorB && valorA>= valorC)
    { 
        mayor=valorA;
    }
    
    else
    {
        if(valorB>=valorA && valorB>= valorC)
        {
            mayor=valorB;
        }
    
      else
     {
        if(valorC>=valorB && valorC>= valorA)
        {
            mayor=valorC;
        }
     } 
        
    }
   
    printf("\nEl valor mayor es %f\n", mayor);
    system("pause");
}

//FunciÃ³n practica_strings
//42
void strings()
{
	system("cls");
    char a [20]= "Actuaria 2023-1";
	char b[50], c[50];
	int longitud,i;
	
	system("cls");
	system("color 5D");
	
	//imprimir cadena
	printf("\n\t\t1.El contenido de la cadena A es:\n %s\n",a);
     longitud=strlen(a);
     //longitud de cadena
     printf("\n\t\t2. La longitud de la cadena es:\n %d\n", longitud);
     //otra forma de imprimir
     printf("\n\t\t3. Imprimir cadena con un for \n");
     for(i=0;i<longitud;i++)
     {
     	printf("%c",a[i]);
	 }
	 //INTERCAMBIO
	 strcpy(b,a); //cambio
	 printf("\n\t\t4. Intercambio se imprime b: %s\n",b);
	 //unir dos cadenas
	 strcat(b,"si aprobo");
	 printf("\n\t\t5. Unir cadenas:\n %s\n",b);
	
	 //comparar
	 printf("\n\t\t6. Se compara la cadena a y b, el valor es %d\n",strcmp(a,b));
	 
	 //Comparar dos cadenas
	 char X[50], Y[50];
	 strcpy(X,a);
	 strcpy(Y,a);
	 printf("\n La cadena X es: %s\n La cadena Y es: %s\n Son cadenas: %d\n ",X,Y,strcmpi(X,Y));
	 
	//Remplazar n posiciones 
   char cadena []="abcdefghijklmnopqrstuvwxyz";
   char letra='x';
   printf("\n La variable cadena antes de usar strnset %s\n",cadena);
   strnset(cadena,letra,5);
   printf("\nLa variable cadena despues de usar strnset: %s\n",cadena);
   
   //btener la pocisiÃ³n de una cadena dentro de otra strrchr cadena 2 lo que vamos a byÂ¿uscar en la cadena 1 
   int xy;
   xy= strrchr(cadena,'o')-cadena;
   printf("\n\t\t7. la variabe cadena es :%s \n",cadena);
   printf("\nLa \"o\" se encuentra en la pocosion %d\n",xy);
   
   //strup convierte mayusculas a minusculas
   printf("\nla mayuscula: %s",strupr(cadena));
   printf("\n minuscula %s",strlwr(cadena));
   system("pause");
}

//FunciÃ³n for ejemplo
//43
void forejem()
{
	system("cls");
    int contador;
	printf("\n\t\tEjemplo for\n");
	for(contador=1;contador <=10; contador ++)
	{
		printf("\n%d ",contador);
	}
	system("pause");
}

//FunciÃ³n calculadora_sin_switch
//44
void calculadora()
{
	system("cls");
    float a,b,suma,resta,multi,division;
    int n;
     printf("Algoritmo de una calculadora para dos valores");
     printf("Listado de operaciones\n");
     printf("1:Suma\n");
     printf("2:Resta\n");
      printf("3. Multiplicaci%cn\n",162);
    printf("4. Divisi%cn\n",162);
     
     printf (" \n");
     
     printf("Indica que operaci%cn quieres realizar\n",162);
     scanf("%d",&n);
    
    if(n==1)
    {
     printf("Indica el primer n%cmero:\n",163);
     scanf("%f",&a);
     printf("Indica el segundo n%cmero\n",163);
     scanf("%f",&b);
     printf("\n");
        suma=a+b;
        printf("El resulado de la suma es: %f",suma);
     }
    else{
        if (n==2)
        {
            printf("Indica el primer n%cmero:\n",163);
           scanf("%f",&a);
           printf("Indica el segundo n%cmero\n",163);
           scanf("%f",&b);
           printf("\n");
            resta=a-b;
            printf("El resultado de la resta es: %f",resta);
        }
        else{
           if (n==3)
           {
               printf("Indica el primer n%cmero:\n",163);
              scanf("%f",&a);
               printf("Indica el segundo n%cmero\n",163);
              scanf("%f",&b);
              printf("\n");
               multi=a*b;
               printf("El resultado de la multiplicaci%cn es: %f",162,multi);
           }
           else{
              if(n==4)
              {
                  printf("Indica el primer n%cmero:\n",163);
                  scanf("%f",&a);
                  printf("Indica el segundo n%cmero\n",163);
                  scanf("%f",&b);
                  if (b==0)
                  {
                      printf("Error \n");
                  }
                  else {
                      division=a/b;
                      printf("El resultado de la divisi%cn es: %f",162,division);
                  }
                }
                else{
                    if(n>4){
                        printf("La operaci%cn no esta definida, reinicia el programa",162);
                    }
                }
             
           }
        }
    } 
    system("pause");
}

//FunciÃ³n incremento en 1//Intro contador
//45
void incremento()
{
	system("cls");
    int contador;
	contador=1;
	printf("%d\n",contador);
	contador=contador + 1;
	printf("%d\n",contador);
	contador++; //incrementa en UNO el valor de contador
	printf("%d\n",contador);
	contador++; //incrementa en UNO el valor de contador
	printf("%d\n",contador);
	contador++; //incrementa en UNO el valor de contador
	printf("%d\n",contador);
	contador++; //incrementa en UNO el valor de contador
	printf("%d\n",contador);
	contador++; //incrementa en UNO el valor de contador
	printf("%d\n",contador);
	contador++; //incrementa en UNO el valor de contador
	printf("%d\n",contador);
	contador++; //incrementa en UNO el valor de contador
	printf("%d\n",contador);
	contador++; //incrementa en UNO el valor de contador
	printf("%d\n",contador);
	system("pause");
}

//FunciÃ³n par_impar_sin_array
//46
void parimpar2()
{
	system("cls");
    	int n,i,arregloA[50] ;  
	system("color 6E ");
	printf("\t\t Programa para saber si un numero es par o impar\n\n");
    printf("\t\tMel%cndez Chavero Mar%ca Valeria 1101 \n\n ", 130,161);
    
    printf(" %cCu%cntos valores quieres ingresar?", 168,160);
    scanf("%d",&n);
   
   
   system("cls");
  for(i=0;i<n;i++)
  {  
     system("color 2A");
    
  printf ("Ingresa el valor %d:",i+1);
  scanf ("%d", &arregloA[i]);
  } 
  
     system("cls");
     system("color 3B");
     printf("\t\t\t Resultados \n\n");  
 
  
  for(i=0;i<n;i++)
  {  
     if (arregloA[i] % 2 ==0)
  	{
	  
  		printf("%d es par\n",arregloA[i]);
	  }
	  else
	  {
	  	printf("%d es impar\n",arregloA[i]);
	  }
}
				
    system("pause");
}

//FunciÃ³n valor absoluto
//47
void valorabs()
{
	system("cls");
    //Valor absoluto abs()
    int valor,valorABS;
    printf("Ingresa un valor negativo: ");
    scanf("%d",&valor);
    fflush(stdin);
    valorABS=abs(valor);
    printf("\n El valor absoluto de %d es: %d",valor,valorABS);
    system("pause");
}

//FunciÃ³n redondear
//48
void ceilu()
{
	system("cls");
    //Redondea ceil()
    float valor2,valorCeil;
    printf("Ingresa un valor flotante: ");
    scanf("%f",&valor2);
    fflush(stdin);
    valorCeil=ceil(valor2);
    printf("\n El entero superior de %.2f es: %.2f",valor2,valorCeil);
    system("pause");
}

//FunciÃ³n_no_redondear
//49
void noredondear()
{
	system("cls");
    //No redondea floor()
    float valor1,valorFloor;
    printf("Ingresa un valor flotante: ");
    scanf("%f",&valor1);
    fflush(stdin);
    valorFloor=floor(valor1);
    printf("\n El entero inferior de %.2f es: %.2f",valor1,valorFloor);
    system("pause");
}

//FunciÃ³n potencia
//50
void mathpotencia()
{
	system("cls");
    //Potencia pow()
    float valor3,potencia,resultado;
    printf("Ingresa un valor: ");
    scanf("%f",&valor3);
    fflush(stdin);
    printf("Ingresa la potencia: ");
    scanf("%f",&potencia);
    fflush(stdin);
    resultado=pow(valor3,potencia);
    printf("\n El valor %.2f elevado a la potencia %.2f es %.2f ",valor3,potencia,resultado);
    system("pause");
}

//FunciÃ³n RaÃ­z
//51
void raiz()
{
	system("cls");
    //Raiz cuadrada sqrt()
    float valor4,raiz;
    printf("Ingresa un valor: ");
    scanf("%f",&valor4);
    fflush(stdin);
    raiz=sqrt(valor4);
    printf("\n La raiz cuadrada de de %.2f es: %.2f",valor4,raiz);
    system("pause");
}

//FunciÃ³n seno
//52
void seno()
{
	system("cls");
    //Seno sin()
    float valor5,seno;
    printf("Ingresa un valor : ");
    scanf("%f",&valor5);
    fflush(stdin);
    seno=sin(valor5);
    printf("\n El seno de %.2f es: %.2f",valor5,seno);
    system("pause");
}


//Examen
//53
void examen(){

	system("cls");
    int l,n,g,i,d,menor,c,c1,v,contador;
	float media,moda,h1,h,h2;
	int a[70];
    do{
        system("cls");
        system("color 5F");
        printf("\n\t\tConjunto de datos\n",162);
        printf("%cCu%cntos datos desea ingresar?",168,160);
        scanf("%d",&l);
        fflush(stdin);
        if (l<=0)
        {
            printf("ERROR\n");
            system("pause");
        }
    }while(l<=0);
	
	

  do{
  
  printf ("Ingresa un dato %d:",i+1);
  scanf ("%d", &a[i]);
  contador++;
  i++;
  } while(contador!=l);
  
  
    //imprimir


	for(i=0;i<l;i++)
  {
  printf ("Dato %d = %d\n",i+1,a[i]);
  } 
  
  
    //mediana
  
    for(i=0;i<l;i++)
    {	for(d=0;d<l;d++)
	    {
		    if (a[d]>a[d+1])
		    {
		    menor= a[d+1];
		    a[d+1]=a[d];
		    a[d]=menor;
		    }
        }
    }

    printf("\n\t\tMediana\n");
    for(i=0;i<l;i++)
    {	
        printf(" %d",a[i]);
    }
    //+ + +
	if(l%2==0){
	h2=(a[l/2]);
	h=(a[(l/2)+1]);
	h1=(h2+h)/2;
	printf("\nMediana=%f\n",h1);
    }
    else
    {
	    printf("\nMediana=%d\n",a[i/2]);
    }


    //Media
    media=0;

    printf("\n\t\tMedia\n");
    for(i=0;i<l;i++)
    {	
        media=a[i]+media;    
    }
    
    float div=media/l;
    printf("Media=%f",div);

    //MODA
    c1=-1;

    for(i=0;i<l;i++)
    {	c=0;
        for(d=0;d<l;d++)
	    {
		    if(a[i]==a[i+1])
		    {
			    c=c+1;
		    }
		    if (c>c1)
		    {
			    moda=a[i];
			    c1=c;
		    }
		
		}
    }

    printf("\n\t\tModa\n");
	    if(c==moda){
	        printf("No hay moda");
	    }
        else
        {
            printf("\nModa es= %f",moda);
        }
        system("pause");
}




int main(){
	 int n,r;
	 system("color 2F");
	printf("\n\n\t\tPROYECTO\n\n");
	printf("\nIntegrantes: \n");
	printf("Chino Robles Arani Elizabeth\n");
	printf("De Jes%cs Saynes Rodrigo\n",163);
	printf("Mel%cndez Chavero Mar%ca Valeria\n\n",130,161);
	
	
printf("__________¶¶_¶¶__¶¶_¶¶_\n");
printf("_________¶¶_¶¶_¶¶_¶¶_¶¶¶\n");
printf("_____¶¶¶¶¶____________¶¶¶¶¶¶¶\n");
printf("___¶¶¶¶¶_______________¶¶¶¶¶¶¶\n");
printf("__¶¶¶¶¶__________________¶¶¶¶¶\n");
printf("__¶¶¶¶____________________¶¶¶\n");
printf("___¶¶______________________¶¶¶\n");
printf("___¶________________________¶¶¶¶\n");
printf("__¶¶_____¶¶¶______¶¶________¶¶¶¶¶¶¶\n");
printf("__¶_____¶¶¶¶_____¶¶¶¶¶______¶¶¶¶¶¶_¶\n");
printf("__¶____¶¶¶¶¶____¶¶¶¶¶¶¶¶____¶¶¶¶¶¶__¶\n");
printf("__¶¶__¶¶¶¶¶______¶¶¶¶¶¶¶___¶¶¶¶¶¶¶___¶\n");
printf("___¶__¶¶¶__________¶¶¶¶___¶¶¶¶¶¶¶¶¶___¶\n");
printf("___¶¶____________________¶¶¶¶¶¶¶¶¶¶___¶¶¶\n");
printf("___¶¶¶_____¶¶¶¶¶¶_______¶¶¶¶¶¶¶¶¶¶¶___¶¶¶¶\n");
printf("___¶¶¶¶¶___¶¶¶¶¶¶_____¶¶¶¶¶¶¶¶¶¶¶¶¶__¶¶¶¶¶¶\n");
printf("___¶¶¶¶¶¶¶_________¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶__¶¶¶¶¶¶¶¶\n");
printf("___¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶_¶¶¶¶¶¶¶¶¶\n");
printf("____¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶\n");
printf("____¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶¶ ¶¶¶¶¶¶¶¶¶¶\n");
printf("____¶¶¶¶¶¶¶¶¶_¶¶¶¶¶¶¶_¶¶¶¶¶¶¶¶¶¶¶ ¶¶¶¶¶¶¶¶\n");
printf("__¶¶¶¶¶¶¶¶¶¶¶_________¶¶¶¶¶¶¶¶¶¶¶ ¶¶¶¶¶\n");
printf("__¶¶¶¶¶¶¶¶¶¶_________¶¶¶¶¶¶¶¶¶¶¶\n");
printf("___¶¶¶¶¶¶¶_________¶¶¶¶¶¶¶¶¶¶¶¶\n");
printf("___________________¶¶¶¶¶¶¶¶¶¶¶\n");
printf("___________________¶¶¶¶¶¶¶¶¶¶\n\n");
system("pause");




   
    do{	


    	system("cls");
    	system("color 3F");
        printf("\t\t\t Men%c de programas\n\n",163);
        printf("\t\t 1.Men%c de operaciones\n",163);
        printf("\t\t 2.Cadena invertida\n");
        printf("\t\t 3.Identificador de caracteres\n");
        printf("\t\t 4.Entero a binario\n");
        printf("\t\t 5.Entero a octal\n");
        printf("\t\t 6.Entero a hexadecimal\n");
        printf("\t\t 7.Binario a entero\n");
        printf("\t\t 8.Octal a entero\n");
        printf("\t\t 9.Hexadecimal a entero\n");
        printf("\t\t 10.Calculo de moda, mediana y media de las calificaciones de 10 alumnos\n");
        printf("\t\t 11.Suma de dos matrices\n");
        printf("\t\t 12.Resta de dos matrices\n");
        printf("\t\t 13.Multiplicaci%cn de dos matrices\n",162);
        printf("\t\t 14.Tienda la foca\n");
        printf("\t\t 15.Tablas de multiplicar\n");
        printf("\t\t 16.%crea tri%cngulo\n",181,160);
        printf("\t\t 17.%crea cuadrado\n",181);
        printf("\t\t 18.Volumen esfera\n");
        printf("\t\t 19.Promedio de edad de alumnos\n");
        printf("\t\t 20.Factorial de un n%cmero\n",163);
        printf("\t\t 21.Sucesi%cn Fibonacci\n",162);
        printf("\t\t 22.A%co bisiesto\n",164);
        printf("\t\t 23.Quitar acentos de una cadena\n");
        printf("\t\t 24.Intercambio de caracteres\n");
        printf("\t\t 25.Palindromo\n");
        printf("\t\t 26.Convertir una cadena a MAY%cSCULAS\n",233);
        printf("\t\t 27.Calcular la potencia de un n%cmero\n",163);
        printf("\t\t 28.Determinar cu%cntos a%cos has vivido\n",163,164);
        printf("\t\t 29.Calculadora de ecuaciones cuadr%cticas\n",160);
        printf("\t\t 30.Suma de 20 n%cmeros\n",163);
        printf("\t\t 31.Calculadora con switch\n");
        printf("\t\t 32.Herramientas con arrays\n");
        printf("\t\t 33.Suma de arrelgos\n");
        printf("\t\t 34.Multiplicar por 10 a un arreglo\n");
        printf("\t\t 35.M%ctodo burbuja\n",130);
        printf("\t\t 36.N%cmero impar o par\n",163);
        printf("\t\t 37.Ejemplos de structuras\n");
        printf("\t\t 38.Calcular coseno\n");
        printf("\t\t 39.Herramientas time.h\n");
        printf("\t\t 40.N%cmero mayor entre dos n%cmeros\n",163,163);
        printf("\t\t 41.N%cmero mayor entre tres n%cmeros\n",163,163);
        printf("\t\t 42.Herramientas de string.h\n");
        printf("\t\t 43.Ejemplo de ciclo for\n");
        printf("\t\t 44.Calculadora sin switch\n");
        printf("\t\t 45.Uso de incrementos en 1\n");
        printf("\t\t 46.Determinar si es par o impar sin arreglo\n");
        printf("\t\t 47.Valor absoluto\n");
        printf("\t\t 48.Redondear un n%cmero\n",163);
        printf("\t\t 49.NO redondear un n%cmero\n",163);
        printf("\t\t 50.Calcular potencia con funci%cn en math\n",162);
        printf("\t\t 51.Calculo de una raiz\n");
        printf("\t\t 52.Calcular seno\n");
        printf("\t\t 53.Examen\n");
	    printf("\t\t 54.Salir\n");
        printf("\n\t\t Selecciona una opci%cn: ",162);
        scanf("%d",&n);
        fflush(stdin);
        switch (n)
        {
        case 1:
         do{
            menu_operaciones();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            break;
        case 2:
        	system("cls");
           do{
                cadena_reversa();
    
                system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            
            
            break;  
        case 3:
        	system("cls");
            do{
                tipo_caracter();
                system("pause");
                system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            
            break;
        case 4:
        	system("cls");
            do{
                entero_binario();
                system("pause");
                system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            
            break;
        case 5:
        	system("cls");
            do{
                entero_octal();
                system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            ;
            break;
        case 6:
        	system("cls");
            do{
                entero_hexa();
                system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            
            break;
        case 7:
        	system("cls");
            do{
                binario_entero();
                system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            
            break;
        case 8:
        	system("cls");
            do{
                octal_entero();
                system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
           ;
            break;
        case 9:
        	system("cls");
            do{
                hexa_entero();
                system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 10:
        	system("cls");
            do{
                calif_mediana_moda_media();
                system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 11:
        	system("cls");
            do{
                 suma_matriz();
                 system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 12:
        	do{
            resta_matriz();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 13:
        	do{
            multi_matriz();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 14:
        	do{
            tiendita();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 15:
        	do{
            tablas_multi();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 16:
        	do{
            area_triangulo();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 17:
        	do{
            area_cuadrado();
            
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 18:
        	do{
            volumen_esfera();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 19:
        	do{
            promedio_edad_alumnos();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 20:
        	do{
            factorial();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 21:
        	do{
            fibonacci();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 22:
        	do{
            bisiesto();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 23:
        	do{
            acentos();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 24:
        	do{
            cletra();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 25:
        	do{
            palindromo();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 26:
        	do{
        	mayusculas();
        	 system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 27:
        	do{
            potencia();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 28:
            do{
                vida();
                 system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 29:
        	 do{
            raices();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 30:
        	 do{
            suma20num();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 31:
        	 do{
            calcuop();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 32:
        	 do{
            arrays();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 33:
        	 do{
            sumarreglos();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 34:
        	 do{
            multiarreglos();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 35:
        	 do{
            burbuja();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 36:
        	 do{
            parimpar();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 37:
        	 do{
            structu();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 38:
        	 do{
            coseno();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 39:
        	 do{
            timo();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 40:
        	 do{
            mayor2();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 41:
        	 do{
            mayor3();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 42:
        	 do{
            strings();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 43:
        	 do{
            forejem();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 44:
        	 do{
            calculadora();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 45:
        	 do{
            incremento();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 46:
        	 do{
            parimpar2(); system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 47:
        	 do{
            valorabs();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 48:
        	 do{
            ceilu();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 49:
        	 do{
            noredondear();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 50:
        	 do{
            mathpotencia();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 51:
        	 do{
            raiz();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 52:
        	 do{
            seno(); 
			system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 53:
        	 do{
            examen();
             system("cls");
                printf("%cDeseas intentar de nuevo?\n",168);
                printf("\n1= S%c",161);
                printf("\n0= No");
                scanf("%d",&r);
            }while(r!=0);
            system("pause");
            break;
        case 54:
        	system("cls");
        	system("color 05");
        	printf("\n\t\tMuchas gracias\n\n");
printf("---------------------------------------\n");
printf("---¦¯_-------_¯¦---_______-------------\n");
printf("---¦¦¦¯_____¯¦¦¦_¯¯¦¦¦¦¦¦¦¯¯_----------\n");
printf("--¦¦¦¦¦¯¦¯¦¯¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¯_--------\n");
printf("--¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦_¦¦¦¦¦¦¦¦¦¦¦¦¯_------\n");
printf("¯¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¯¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦-----\n");
printf("¯¦¦¦¦¦¦¦¯¦¯¦¦¦¦¦¦¯¯¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦---__\n");
printf("¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦_¦¦¦\n");
printf("¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¯-\n");
printf("¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¯---\n");
printf("¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦----\n");
printf("-¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦-----\n");
printf("-¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦-----\n");
printf("--¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦------\n");
printf("--¦_¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦¦_¦------\n");
printf("----¯__¯¯¯¯¯__¯¯¯¯¯¯¯__¯¯¯¯¯__¯--------\n");
            system("pause");
            break;
        default:
        	system("cls");
        	system ("color 4C");
            printf("\n\n\t\t Una disculpa, opci%cn no valida :D\n\n\n",162 ); 
            system("pause");
            break;
        }
		
    }while(n!=54);
    system("pause");
    return 0;
}
