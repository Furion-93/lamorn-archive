// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71000C3ED4(u64, void*, void*, void*, f32) __asm__("Fn_71000C3ED4") NOCAPTURE;
u64 Fn_710043FF54(u64, void*, void*, u64) __asm__("Fn_710043FF54");
void Fn_710044053C(u64, void*, void*) __asm__("Fn_710044053C");
void Fn_7100452304(u64) __asm__("Fn_7100452304");
void Fn_71004523D0(void*, void*) __asm__("Fn_71004523D0") NOCAPTURE;
u32 Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
u64 Fn_ActiveList43F518_SetActive(u64, void*, void*, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
void Fn_ResetBufferOwnerC8(void*) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj863F38 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    f32 mUnk80;  // 0x80
    u8 mPad84[0x3C];
    u64 mUnkC0;  // 0xC0
};

u64 Fn_7100863F38(Obj863F38* self, u8* a1) __asm__("Fn_7100863F38");

// 0x7100863F38
u64 Fn_7100863F38(Obj863F38* self, u8* a1) {
    alignas(8) u8 loc8[0x38];
    u32 r0 = Fn_7100683414(self, (u8*)a1 + 0x38, 0xE1B943DD);
    u64 v0 = self->mUnkC0;
    if (((r0 >> 0) & 1) != 0) {
        u64 m4;
        if (v0 != 0) {
            m4 = v0;
        } else {
            u64 r1 = Fn__ZnwmPKcPv(0xD8, G_71013B3A56, 0x0);
            At<u32>((void*)r1, 0x0) = 0x0;
            At<u8>((void*)r1, 0x4) = 0x0;
            At<u32>((void*)r1, 0x8) = 0x0;
            At<void*>((void*)r1, 0xD0) = (u8*)r1 + 0xC;
            At<u64>(loc8, 0x0) = r1;
            At<u64>((void*)r1, 0xC0) = 0x0;
            At<u64>((void*)r1, 0xC8) = 0x0;
            Fn_71004523D0((u8*)self + 0xC0, (loc8 + 0x0));
            Fn_ResetBufferOwnerC8((loc8 + 0x0));
            u64 v1 = self->mUnkC0;
            m4 = v1;
        }
        Fn_7100452304(m4);
        u64 v2 = self->mUnkC0;
        u64 r5 = Fn_710043FF54(v2, a1, self, 0xE1B943DD);
        u32 v3 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v3 & 0xF8u);
        u64 m14;
        if (t0 != 0xD8u) {
            m14 = r5;
        } else {
            u64 v4 = self->mUnkC0;
            Fn_ActiveList43F518_SetActive(v4, a1, self, 0x1);
            u64 v5 = self->mUnkC0;
            Fn_710044053C(v5, a1, self);
            u64 v6 = self->mUnk30;
            u64 v7 = self->mUnkC0;
            f32 v8 = At<f32>((void*)v6, 0xC);
            f32 m9;
            if (!(v8 > 0.0f)) {
                m9 = 1.0f;
            } else {
                f32 v9 = self->mUnk80;
                f32 t1 = v9 / v8;
                f32 t2 = 0.0f - t1;
                f32 t3 = (t2 >= 0.0f) ? 0.0f : t1;
                f32 t4 = t3 + -1.0f;
                f32 t5 = (t4 >= 0.0f) ? 1.0f : t3;
                m9 = t5;
            }
            u64 v10 = self->mUnk20;
            At<u8>(loc8, 0x34) = 0x1;
            u32 v11 = self->mUnk18;
            At<u32>(loc8, 0x0) = v11;
            u64 v12 = At<u64>((void*)v10, 0x38);
            Fn_memcpy((loc8 + 0x4), v12, 0x30);
            u64 r9 = Fn_71000C3ED4(v7, a1, self, (loc8 + 0x0), m9);
            m14 = r9;
        }
        return m14;
    } else {
        if (v0 != 0) {
            return Fn_ActiveList43F518_SetActive(v0, a1, self, 0x0);
        } else {
            return v0;
        }
    }
}
