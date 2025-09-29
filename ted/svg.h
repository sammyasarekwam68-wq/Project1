#ifndef SVG_H
#define SVG_H
#include "graph.h"
#include "lista.h"
#include "qry.h"
/**
  * Generates the base SVG file, drawing the static map of the city.
 * Includes all blocks and the complete road network.
 * @param g The city graph, containing vertices and edges.
 * @param blocks A list containing pointers to the Block structs.
 * @param svg_path The name of the SVG file to be created.
 */
void gerarSvgBase(Graph g, Lista quadras, const char* caminho_svg);

void gerarSvgFinal(Graph g, Lista quadras, ResultadosConsulta res, const char* caminho_svg);

#endif