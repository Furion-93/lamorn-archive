// Inserts into scratch-arena vectors (render/ScratchArena.h). Names are guesses.
#include "render/ScratchArena.h"
#include "util/VectorInsert.h"

struct ScratchRecord30 {
    u8 data[0x30];
};
struct ScratchRecord0C {
    u32 data[3];
};

void InsertScratch30(ScratchVector<ScratchRecord30>* vec, ScratchRecord30* pos, s64 n, const ScratchRecord30* values);  // 0x710021968C
void InsertScratch0C(ScratchVector<ScratchRecord0C>* vec, ScratchRecord0C* pos, s64 n, const ScratchRecord0C* values);  // 0x71000CD61C

// 0x710021968C
void InsertScratch30(ScratchVector<ScratchRecord30>* vec, ScratchRecord30* pos, s64 n, const ScratchRecord30* values) {
    InsertElements(vec, pos, n, values);
}

// 0x71000CD61C
void InsertScratch0C(ScratchVector<ScratchRecord0C>* vec, ScratchRecord0C* pos, s64 n, const ScratchRecord0C* values) {
    InsertElements(vec, pos, n, values);
}

void InsertScratchU64s(ScratchVector<u64>* vec, u64* pos, s64 n, const u64* values);  // 0x71000CD400

// 0x71000CD400
void InsertScratchU64s(ScratchVector<u64>* vec, u64* pos, s64 n, const u64* values) {
    InsertElements(vec, pos, n, values);
}
