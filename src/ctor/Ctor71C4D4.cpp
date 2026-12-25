// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710043FF54(u64, void*, void*, u64) __asm__("Fn_710043FF54");
void Fn_710044053C(u64, void*, void*) __asm__("Fn_710044053C");
void Fn_7100452304(u64) __asm__("Fn_7100452304");
void Fn_71004523D0(void*, void*) __asm__("Fn_71004523D0");
bool Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
u64 Fn_710071C5DC(void*, void*) __asm__("Fn_710071C5DC");
u64 Fn_ActiveList43F518_SetActive(u64, void*, void*, u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
void Fn_ResetBufferOwnerC8(void*) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj71C4D4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x63];
    u64 mUnk80;  // 0x80
};

u64 Fn_710071C4D4(Obj71C4D4* self, u8* a1) __asm__("Fn_710071C4D4");

// 0x710071C4D4
u64 Fn_710071C4D4(Obj71C4D4* self, u8* a1) {
    alignas(8) u8 loc18[0x8];
    u64 v0 = self->mUnk80;
    if (!(v0 != 0)) {
        u64 r0 = Fn__ZnwmPKcPv(0xD8, G_71013B3A56, 0x0);
        At<u32>((void*)r0, 0x0) = 0x0;
        At<u8>((void*)r0, 0x4) = 0x0;
        At<u32>((void*)r0, 0x8) = 0x0;
        At<void*>((void*)r0, 0xD0) = (u8*)r0 + 0xC;
        At<u64>(loc18, 0x0) = r0;
        At<u64>((void*)r0, 0xC0) = 0x0;
        At<u64>((void*)r0, 0xC8) = 0x0;
        Fn_71004523D0((u8*)self + 0x80, (loc18 + 0x0));
        Fn_ResetBufferOwnerC8((loc18 + 0x0));
    }
    bool r3 = Fn_7100683414(self, (u8*)a1 + 0x38, 0x87012B3E);
    u64 v1 = self->mUnk80;
    u64 m4;
    if (!r3) {
        u64 r4 = Fn_ActiveList43F518_SetActive(v1, a1, self, 0x0);
        m4 = r4;
    } else {
        Fn_7100452304(v1);
        u64 v2 = self->mUnk80;
        u64 r6 = Fn_710043FF54(v2, a1, self, 0x87012B3E);
        u32 v3 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v3 & 0xF8u);
        u64 m2;
        if (t0 != 0xD8u) {
            m2 = r6;
        } else {
            u64 v4 = self->mUnk80;
            Fn_ActiveList43F518_SetActive(v4, a1, self, 0x1);
            u64 v5 = self->mUnk80;
            Fn_710044053C(v5, a1, self);
            u64 r9 = Fn_710071C5DC(self, a1);
            m2 = r9;
        }
        m4 = m2;
    }
    return m4;
}
