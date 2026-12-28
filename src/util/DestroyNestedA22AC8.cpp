// Destroys a nested array: the 0x40-byte items of every 0x50-byte group go through the engine's
// item destructor (a function pointer, GOT entry 0x7101823860), then the outer array is destroyed
// (0x7100D578AC). Names are guesses.
#include "types.h"

extern ENGINE_API void (*gItemDtorA22AC8)(void* item);  // GOT entry 0x7101823860

struct Item {
    u8 _00[0x40];
};

struct Group {
    s32 mCount;    // 0x00
    Item* mItems;  // 0x08
    u8 _10[0x40];
};

struct GroupArray {
    s32 mCount;      // 0x00
    Group* mGroups;  // 0x08

    void Destroy() __asm__("_ZN16GroupArrayA22AC87DestroyEv");  // 0x7100A22AC8
};

void DestroyGroups(GroupArray* self) __asm__("Fn_7100D578AC");  // 0x7100D578AC

// 0x7100A22AC8
void GroupArray::Destroy() {  // hot
    if (s32 n = mCount) {
        for (Group *g = mGroups, *end = g + n; g != end; ++g) {
            if (s32 m = g->mCount) {
                Item* it = g->mItems;
                s64 left = (s64)m * sizeof(Item);
#pragma clang loop unroll(disable)
                do {
                    gItemDtorA22AC8(it);
                    asm("" : "+r"(left));
                    it++;
                    left -= sizeof(Item);
                } while (left != 0);
            }
        }
    }
    DestroyGroups(this);
}
