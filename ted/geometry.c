

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "geometry.h"
#include "list.h"
#include "circle.h"
#include "shape.h"


typedef struct  {
    char cep[50];
    double x, y, w, h;
    char cfill[25]; 
    char cstrk[25]; 
    char sw[8];    
} Square;


List processGeometry(const char* path_geo) {
    FILE* file = fopen(path_geo, "r");
    if (file == NULL) {
        fprintf(stderr, "ERRO: the file is not allow to be open  .geo em '%s'\n", path_geo);
        return NULL;
    }

    List  list_of_square  = create_list();
    if (list_of_square== NULL) {
        fprintf(stderr, "ERROR: Fail to create the  list of square .\n");
        fclose(file);
        return NULL;
    }

    char current_border_color[25] = "black";
    char current_fill_color[25] = "lightgrey";
    char current_edge_thickness[8] = "1";

    char buffer_line[1024];

    while (fgets(buffer_line, sizeof(buffer_line), file) != NULL) {
        
        char* ptr = buffer_line;
 
        while (*ptr == ' ' || *ptr == '\t') {
            ptr++;
        }

        if (ptr[0] == '\0' || ptr[0] == '\n' || ptr[0] == '\r' || ptr[0] == '#') {
            continue;
        }

        char comand[10];
        sscanf(ptr, "%s", comand);

        if (strcmp(comand, "cq") == 0) {
            sscanf(ptr, "cq %s %s %s",
                   current_edge_thickness, current_fill_color, current_border_color);

        } else if (strcmp(comand, "q") == 0) {
            char cep[50];
            double x, y, w, h;
            int items_read = sscanf(ptr, "q %s %lf %lf %lf %lf", cep, &x, &y, &w, &h);

            if (items_read == 5) {
                Square* new_square = malloc(sizeof(square));
                if (new_square == NULL) {
                    fprintf(stderr, "ERRO: Fail to allocate  the memory of the new square.\n");
                    continue;
                }

                strcpy(new_square->cep, cep);
                new_square->x = x;
                new_square->y = y;
                new_square->w = w;
                new_square->h = h;
                strcpy(new_square->cfill, current_fill_color);
                strcpy(new_square->cstrk, current_border_color);
                strcpy(new_square->sw, current_edge_thickness);
                
                insert_list(square_of_list, new_square);
            }
        }
    }

    fclose(file);
    return square_of_list;
}
