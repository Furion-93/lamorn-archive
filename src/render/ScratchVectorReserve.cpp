// Reserve of scratch-arena vectors of pointers (render/ScratchArena.h). Names are guesses.
// The original keeps the new-block path of ScratchArena::Alloc out of line (cold, with spills).
#include "render/ScratchArena.h"
#include "util/VectorInsert.h"

void ReserveScratchPtrsA(ScratchVector<void*>* vec, u64 capacity);  // 0x71001806EC
void ReserveScratchPtrsB(ScratchVector<void*>* vec, u64 capacity);  // 0x71001807EC

// 0x71001806EC
void ReserveScratchPtrsA(ScratchVector<void*>* vec, u64 capacity) {
    ReserveElements<void*>(vec, capacity);
}

// 0x71001807EC
void ReserveScratchPtrsB(ScratchVector<void*>* vec, u64 capacity) {
    ReserveElements<void*>(vec, capacity);
}

// a 0x30-byte plain record
struct ScratchRecord30 {
    u64 mWords[6];
};

void ReserveScratchPtrsC(ScratchVector<void*>* vec, u64 capacity);            // 0x71000CE1C4
void ReserveScratchRecords(ScratchVector<ScratchRecord30>* vec, u64 capacity);  // 0x71000DD698

// 0x71000CE1C4
void ReserveScratchPtrsC(ScratchVector<void*>* vec, u64 capacity) {
    ReserveElements<void*>(vec, capacity);
}

// 0x71000DD698
void ReserveScratchRecords(ScratchVector<ScratchRecord30>* vec, u64 capacity) {
    ReserveElements<ScratchRecord30>(vec, capacity);
}

