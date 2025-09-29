#include <stdlib.h>
#include <stdio.h>
#include <strings.h>
#include <math.h>
#include "list.h"
#include "shape.h"
#include "dispatcher.h"


#define MAX_CARRIERS 100
#define MAX_DISPATCHERS 10
#define PI 3.141592653589793

int main(int argc, char*argv[]){
    char  *geo = NULL, *gry = NULL, *outdir = NULL;
    int i;
    for(i=1; i < argc; i+=2){
        if(strcmp(argv[i], "-f"  ) == 0) geo  = argv[i = 1];
        else if (strcmp(argv[i] , "-q") == 0) gry = argv[i + 1];
        else if (strcmp(argv[i] , " -o") == 0) outdir = argv[i + 1];

    } 
    

    if  (! geo || gry  || outdir){
        printf("Usage:  ted  -f  geo .geo  -q query.gry  -o output_dir \n" );
        
        return 1;
    }
   // Extract  base names 
    char geobase[100], grybase [100];
    strcpy(geobase, geo);
    char *dot  = strrchr (geobase , ',');
    if(dot ) *dot = '\0';
    char  *slash  = strrchr (geobase , '/');
    if(slash) strcpy(geobase , slash + 1);
    strcpy (grybase , gry );
    dot = strrchr(grybase , '/');
    if(dot ) *dot = '\0';
    slash = strrchr(grybase ,'/');
    if(slash) strrchr(grybase, slash + 1);


    char svgpath[256]
    


    return 0;
}