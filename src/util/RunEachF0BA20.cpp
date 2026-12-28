// Runs Fn_7100F0BEB8 on one entry of a list, or on every entry when the index is -1. Names are guesses.
#include "types.h"

struct Runner;

struct List {
    s32 mCount;         // 0x00
    Runner* mItems[1];  // 0x08
};

void Run(Runner* r, void* a, void* b, u64 c, void* d, void* e, void* f, void* g, void* h,
         f32 t) __asm__("Fn_7100F0BEB8");

void RunEach(List* list, void* a, void* b, u64 c, s32 index, void* d, void* e, void* f,
             void* g, void* h, f32 t)
    __asm__("_Z13RunEachF0BA20P10ListF0BA20PvS1_miS1_S1_S1_S1_S1_f");

// 0x7100F0BA20
void RunEach(List* list, void* a, void* b, u64 c, s32 index, void* d, void* e, void* f,
             void* g, void* h, f32 t) {
    if (index != -1) {
        Run(list->mItems[index], a, b, c & 0xFFFFFFFF, d, e, f, g, h, t);
        return;
    }
    Runner** it = list->mItems;
    Runner** end = it + list->mCount;
    for (; it != end; it++)
        Run(*it, a, b, c & 0xFFFFFFFF, d, e, f, g, h, t);
}
