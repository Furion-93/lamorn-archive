// Destroys a nested array: the 0x40-byte items of every 0x50-byte group go through the engine's
// item destructor (a function pointer, GOT entry 0x7101823860), then the outer array is destroyed
// (0x7100D578AC). Names are guesses.
#include "types.h"

extern ENGINE_API void (*gItemDtorA22AC8)(void* item);  // GOT entry 0x7101823860

struct ItemA22AC8 {
    u8 _00[0x40];
};

struct GroupA22AC8 {
    s32 mCount;          // 0x00
    ItemA22AC8* mItems;  // 0x08
    u8 _10[0x40];
};

struct GroupArrayA22AC8 {
    s32 mCount;            // 0x00
    GroupA22AC8* mGroups;  // 0x08

    void Destroy();  // 0x7100A22AC8
};

void DestroyGroupsD578AC(GroupArrayA22AC8* self) __asm__("Fn_7100D578AC");  // 0x7100D578AC

// 0x7100A22AC8
void GroupArrayA22AC8::Destroy() {  // hot
    if (s32 n = mCount) {
        for (GroupA22AC8 *g = mGroups, *end = g + n; g != end; ++g) {
            if (s32 m = g->mCount) {
                ItemA22AC8* it = g->mItems;
                s64 left = (s64)m * sizeof(ItemA22AC8);
#pragma clang loop unroll(disable)
                do {
                    gItemDtorA22AC8(it);
                    asm("" : "+r"(left));
                    it++;
                    left -= sizeof(ItemA22AC8);
                } while (left != 0);
            }
        }
    }
    DestroyGroupsD578AC(this);
}
