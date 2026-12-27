// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71009A20D0(void*) __asm__("Fn_71009A20D0");
void MoveLinkedSet5F1B74(void*, void*) __asm__("_Z19MoveLinkedSet5F1B74P15LinkedSet5F1B74S0_");
u64 DestroyLocalArrays6B6938(void*) __asm__("_ZN2b517LocalArrays6B6938D1Ev");

struct Obj9A1E74 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009A1E74(Obj9A1E74* self, u64 a1, u64 a2) __asm__("Fn_71009A1E74");

// 0x71009A1E74
[[gnu::cold]] u64 Fn_71009A1E74(Obj9A1E74* self, u64 a1, u64 a2) {  // hot 100000
    s64 idx = ((s64)a1 - (s64)self->mUnk08) / 0x238;
    s32 n = self->mUnk00;
    u32 cap = self->mUnk04;
    if (((u32)n + 1) > cap) {
        Fn_71009A20D0(self);  // count 197
    }
    for (s64 j = n - idx - 1; j >= 0; --j) {
        u8* p = (u8*)&At<Words<0x238>*>(self, 0x8)[idx + j];
        MoveLinkedSet5F1B74(p + 0x238, p);
        DestroyLocalArrays6B6938(&At<Words<0x238>*>(self, 0x8)[idx + j]);
    }
    MoveLinkedSet5F1B74(&At<Words<0x238>*>(self, 0x8)[idx], (void*)a2);
    self->mUnk00 += 1;
    return (u64)&At<Words<0x238>*>(self, 0x8)[idx];
}
