// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71018C7260[] __asm__("g_71018C7260") __attribute__((aligned(8)));
u64 Fn_710043FF54(u64, void*, void*, u64) __asm__("Fn_710043FF54");
void Fn_710044053C(u64, void*, void*) __asm__("Fn_710044053C");
u64 Fn_7100452304(u64) __asm__("Fn_7100452304");
void Fn_71004523D0(void*, void*) __asm__("Fn_71004523D0");
bool Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
u64 Fn_71007D6C0C(void*, void*) __asm__("Fn_71007D6C0C");
void Fn_ActiveList43F518_SetActive(u64, void*, void*, u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
void Fn_ResetBufferOwnerC8(void*) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7D6AEC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xC3];
    u64 mUnkE0;  // 0xE0
};

u64 Init7D6AEC(Obj7D6AEC* self, u8* a1);

// 0x71007D6AEC
u64 Init7D6AEC(Obj7D6AEC* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    u32 v0 = At<u32>(G_71018C7260, 0);
    bool r0 = Fn_7100683414(self, (u8*)a1 + 0x38, (u64)v0);
    u64 v1 = self->mUnkE0;
    if (!r0) {
        if (v1 == 0) {  // cold
            return v1;  // cold
        } else {
            Fn_ActiveList43F518_SetActive(v1, a1, self, 0x0);  // cold
            u64 v2 = self->mUnkE0;  // cold
            return Fn_7100452304(v2);  // cold
        }
    } else {
        u64 m0;
        if (v1 != 0) {
            m0 = v1;
        } else {
            u64 r3 = Fn__ZnwmPKcPv(0xD8, G_71013B3A56, 0x0);
            At<u32>((void*)r3, 0x0) = 0x0;
            At<u8>((void*)r3, 0x4) = 0x0;
            At<u32>((void*)r3, 0x8) = 0x0;
            At<u64>((void*)r3, 0xC0) = 0x0;
            At<u64>((void*)r3, 0xC8) = 0x0;
            At<void*>((void*)r3, 0xD0) = (u8*)r3 + 0xC;
            At<u64>(loc8, 0x0) = r3;
            Fn_71004523D0((u8*)self + 0xE0, (loc8 + 0x0));
            Fn_ResetBufferOwnerC8((loc8 + 0x0));
            u64 v3 = self->mUnkE0;
            m0 = v3;
        }
        Fn_7100452304(m0);
        u64 v4 = self->mUnkE0;
        u32 v5 = At<u32>(G_71018C7260, 0);
        u64 r7 = Fn_710043FF54(v4, a1, self, (u64)v5);
        u32 v6 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v6 & 0xF8u);
        u64 m6;
        if (t0 != 0xD8u) {
            m6 = r7;
        } else {
            u64 v7 = self->mUnkE0;
            Fn_ActiveList43F518_SetActive(v7, a1, self, 0x1);
            u64 v8 = self->mUnkE0;
            Fn_710044053C(v8, a1, self);
            u64 r10 = Fn_71007D6C0C(self, a1);
            m6 = r10;
        }
        return m6;
    }
}
