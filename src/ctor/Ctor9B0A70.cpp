// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101AC9B10[] __asm__("g_7101AC9B10") __attribute__((aligned(8)));
u64 Fn_710043FF54(u64, void*, void*, u64) __asm__("Fn_710043FF54");
u64 Fn_710044053C(u64, void*, void*) __asm__("Fn_710044053C");
void Fn_7100452304(u64) __asm__("Fn_7100452304");
void Fn_71004523D0(void*, void*) __asm__("Fn_71004523D0");
bool Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
u64 Fn_ActiveList43F518_SetActive(u64, void*, void*, u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u64 Fn_Init9B0B80(void*, void*) __asm__("_Z10Init9B0B80P9Obj9B0B80m");
void Fn_ResetBufferOwnerC8(void*) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9B0A70 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x63];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x368];
    u8 mUnk3F0;  // 0x3F0
};

u64 Fn_71009B0A70(Obj9B0A70* self, u8* a1) __asm__("Fn_71009B0A70");

// 0x71009B0A70
u64 Fn_71009B0A70(Obj9B0A70* self, u8* a1) {
    alignas(8) u8 loc18[0x8];
    u64 v0 = self->mUnk80;
    if (!(v0 != 0)) {
        u64 r0 = Fn__ZnwmPKcPv(0xD8, G_71013B3A56, 0x0);
        At<u32>((void*)r0, 0x0) = 0x0;
        At<u8>((void*)r0, 0x4) = 0x0;
        At<u32>((void*)r0, 0x8) = 0x0;
        At<u64>((void*)r0, 0xC0) = 0x0;
        At<u64>((void*)r0, 0xC8) = 0x0;
        At<void*>((void*)r0, 0xD0) = (u8*)r0 + 0xC;
        At<u64>(loc18, 0x0) = r0;
        Fn_71004523D0((u8*)self + 0x80, (loc18 + 0x0));
        Fn_ResetBufferOwnerC8((loc18 + 0x0));
    }
    u32 v1 = At<u32>(G_7101AC9B10, 0);
    bool r3 = Fn_7100683414(self, (u8*)a1 + 0x38, (u64)v1);
    u64 v2 = self->mUnk80;
    u64 m22;
    if (!r3) {
        u64 r4 = Fn_ActiveList43F518_SetActive(v2, a1, self, 0x0);  // cold
        m22 = r4;  // cold
    } else {
        Fn_7100452304(v2);
        u64 v3 = self->mUnk80;
        u32 v4 = At<u32>(G_7101AC9B10, 0);
        u64 r6 = Fn_710043FF54(v3, a1, self, (u64)v4);
        u32 v5 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v5 & 0xF8u);
        u64 m16;
        if (t0 == 0xD8u) {
            u64 v6 = self->mUnk80;  // cold
            Fn_ActiveList43F518_SetActive(v6, a1, self, 0x1);  // cold
            u64 v7 = self->mUnk80;  // cold
            u64 r8 = Fn_710044053C(v7, a1, self);  // cold
            u32 v8 = (u32)self->mUnk3F0;  // cold
            u64 m10;  // cold
            if (v8 == 0) {  // cold
                m10 = r8;  // cold
            } else {
                u64 r9 = Fn_Init9B0B80(self, a1);  // cold
                m10 = r9;  // cold
            }
            m16 = m10;  // cold
        } else {
            m16 = r6;
        }
        m22 = m16;
    }
    return m22;
}
