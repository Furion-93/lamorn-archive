// std::push_heap's sift-up (libc++ __sift_up) on s32 indices into an owner's table of 0x20-byte entries,
// ordered so that the smallest key at +0 is on top. Names are guesses.
#include "types.h"

struct KeyEntry {
    f32 mKey;
    u8 unk04[0x1C];
};

struct KeyTable {
    u8 unk000[0x1D8];
    KeyEntry mEntries[1];  // 0x1D8
};

void SiftUp(s32* first, s32* last, KeyTable* table) __asm__("_Z12SiftUp1ADFD0PiS_P14KeyTable1ADFD0");  // 0x71001ADFD0

// m: register choice; the original copies the hole index once more per step (mov x12, x13).
// 0x71001ADFD0
void SiftUp(s32* first, s32* last, KeyTable* table) {  // hot
    s64 bytes = (char*)last - (char*)first;
    if (bytes < 8)
        return;
    u64 n = (u64)bytes >> 2;
    u64 parent = (n - 2) / 2;
    u64 hole = n - 1;
    s32 t = first[hole];
    if (table->mEntries[first[parent]].mKey > table->mEntries[t].mKey) {
        do {
            first[hole] = first[parent];
            hole = parent;
            if (parent == 0)
                break;
            parent = (parent - 1) / 2;  // warm 100
        } while (table->mEntries[first[parent]].mKey > table->mEntries[t].mKey);
        first[hole] = t;
    }
}
