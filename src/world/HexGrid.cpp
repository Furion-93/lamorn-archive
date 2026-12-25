// Hexagonal cell grid around a center cell (see include/world/HexGrid.h). Names are guesses.
#include "world/HexGrid.h"

// 0x710008C7B0
HexRingPos GetHexRingPos(const HexCoord* center, const HexCoord* p) {
    return ComputeHexRingPos(*center, *p);
}

// 0x710008CA3C
void HexGrid::MarkNeighbors(const HexCoord* p) {
    MarkNeighbor({p->layer, p->x, p->y + 1}, 0);
    MarkNeighbor({p->layer, p->x + 1, p->y + (p->x & 1)}, 1);
    MarkNeighbor({p->layer, p->x + 1, p->y + (p->x & 1) - 1}, 2);
    MarkNeighbor({p->layer, p->x, p->y - 1}, 3);
    MarkNeighbor({p->layer, p->x - 1, p->y + (p->x & 1) - 1}, 4);
    MarkNeighbor({p->layer, p->x - 1, p->y + (p->x & 1)}, 5);
}
