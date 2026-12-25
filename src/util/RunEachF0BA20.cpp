// Runs Fn_7100F0BEB8 on one entry of a list, or on every entry when the index is -1. Names are guesses.
#include "types.h"

struct RunnerF0BA20;

struct ListF0BA20 {
    s32 mCount;               // 0x00
    RunnerF0BA20* mItems[1];  // 0x08
};

void RunF0BA20(RunnerF0BA20* r, void* a, void* b, u64 c, void* d, void* e, void* f, void* g, void* h,
               f32 t) __asm__("Fn_7100F0BEB8");

// 0x7100F0BA20
void RunEachF0BA20(ListF0BA20* list, void* a, void* b, u64 c, s32 index, void* d, void* e, void* f,
                   void* g, void* h, f32 t) {
    if (index != -1) {
        RunF0BA20(list->mItems[index], a, b, c & 0xFFFFFFFF, d, e, f, g, h, t);
        return;
    }
    RunnerF0BA20** it = list->mItems;
    RunnerF0BA20** end = it + list->mCount;
    for (; it != end; it++)
        RunF0BA20(*it, a, b, c & 0xFFFFFFFF, d, e, f, g, h, t);
}
