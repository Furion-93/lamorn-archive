// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_7100A7F2A0(void*, void*, u64, u64) __asm__("Fn_7100A7F2A0");
void Fn_7100A7F318(void*, void*, u64, u64) __asm__("Fn_7100A7F318");
void QuickSort(u64, u64) __asm__("Fn_7100A7F390");
void Free(u64) __asm__("_Z4FreePv");

struct ObjA7F1A0 {
    u8 mPad00[0x9C];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x50];
    u32 mUnkF0;  // 0xF0
};

void Fn_7100A7F1A0(ObjA7F1A0* self, u8* a1) __asm__("Fn_7100A7F1A0");

// 0x7100A7F1A0
void Fn_7100A7F1A0(ObjA7F1A0* self, u8* a1) {
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    self->mUnk9C = 0;
    self->mUnkF0 = 0;
    At<u64>(loc0, 0x8) = 0;
    At<u64>(loc10, 0) = 0;
    At<u64>(loc10, 0x8) = 0;
    At<u64>(loc0, 0) = 0;
    FindLinksOfType(self, (u8*)a1 + 0x38, 0xFDF1BE93, 0x3B81DCA3, loc10);
    FindLinksOfType(self, (u8*)a1 + 0x38, 0x19C94542, 0x3B81DCA3, loc0);
    if (At<u32>(loc10, 0) == 0x14u) {
        if (At<u32>(loc0, 0) == 0xCu) {
            u64 v2 = At<u64>(loc10, 0x8);
            QuickSort(v2, (u64)v2 + 0x50);
            u64 v3 = At<u64>(loc10, 0x8);
            u64 v4 = (u64)(s32)At<u32>(loc10, 0);
            asm volatile("" ::: "memory");
            Fn_7100A7F2A0((u8*)self + 0x9C, (u8*)self + 0xA0, v3, v3 + (v4 << 2));
            u64 v5 = At<u64>(loc0, 0x8);
            u64 v6 = (u64)(s32)At<u32>(loc0, 0);
            QuickSort(v5, v5 + (v6 << 2));
            u8* early4 = (u8*)self + 0xF4;
            u64 v7 = At<u64>(loc0, 0x8);
            u64 v8 = (u64)(s32)At<u32>(loc0, 0);
            Fn_7100A7F318((u8*)self + 0xF0, early4, v7, v7 + (v8 << 2));
        }
    }
    Free(At<u64>(loc0, 0x8));
    Free(At<u64>(loc10, 0x8));
}
