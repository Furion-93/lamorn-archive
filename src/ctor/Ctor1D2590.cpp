// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710017777C(void*, void*, u64, u64, u64, u64, u64, u64, f32, f32) __asm__("Fn_710017777C");
u64 Fn_7100178380(void*, void*) __asm__("Fn_7100178380");
u64 Fn_7100178FDC(void*, void*) __asm__("Fn_7100178FDC");
u64 Fn_710017A530(void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_710017A530");
u64 Fn_710017CF10(void*, void*) __asm__("Fn_710017CF10");

struct Obj1D2590 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0xB4];
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u8 mPad108[0x38];
    u64 mUnk140;  // 0x140
};

void Fn_71001D2590(Obj1D2590* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, f32 f0) __asm__("Fn_71001D2590");

// 0x71001D2590
void Fn_71001D2590(Obj1D2590* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 frame[0x30];
    self->mUnkFC = 0x0;
    u64 v0 = self->mUnk38;
    u64 v1 = self->mUnk140;
    u64 v2 = At<u64>((void*)v0, 0xF0);
    u64 m1;
    f32 m0;
    if (v1 == 0) {
        m1 = v0;
        m0 = f0;
    } else {
        u64 v3 = self->mUnk40;
        f32 v4 = At<f32>((void*)v3, 0xE4);
        At<f32>((void*)v1, 0x0) = v4;
        u64 v5 = self->mUnk38;
        m1 = v5;
        m0 = v4;
    }
    u64 v6 = At<u64>((void*)m1, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x48);
    u64 r0 = ((u64 (*)(u64, f32))v7)(m1, m0);
    f32 m2;
    void* m3;
    if ((((u32)r0 >> 0) & 1) != 0) {
        u64 v8 = self->mUnk38;
        u64 v9 = At<u64>((void*)v8, 0xF0);
        u32 v10 = (u32)At<u16>((void*)v9, 0x0);
        u64 t0 = (u64)(((u32)(v10 & 0x1000u) == 0) ? (u64)((u64)a3 + 0x3D8) : (u64)((u64)a3 + 0x3E0));
        f32 v11 = At<f32>((void*)t0, 0x0);
        m2 = v11;
        m3 = a3;
    } else {
        m2 = 1.0f;
        m3 = a3;
    }
    At<u64>(frame, 0x0) = a2;
    At<u64>(frame, 0x8) = a1;
    At<f32>(frame, 0x20) = m2;
    At<u64>(frame, 0x28) = a5;
    At<void*>(frame, 0x10) = m3;
    At<u64>(frame, 0x18) = a4;
    u32 v12 = At<u32>((void*)v2, 0x4);
    if (!(v12 > 0x4u)) {
        switch (v12) {
        case 0:
            {
                u64 v13 = self->mUnk100;
                if (!(v13 == 0)) {
                    u32 v14 = (u32)At<u8>((void*)v13, 0x508);
                    if (!(((v14 >> 0) & 1) == 0)) {
                        u64 v15 = self->mUnk40;
                        u32 v16 = At<u32>((void*)v15, 0x28);
                        if (!((s32)v16 < (s32)0x1u)) {
                            Fn_7100178FDC(self, (frame + 0x0));
                        }
                    }
                }
            }
            break;
        case 1:
            {
                Fn_710017CF10(self, (frame + 0x0));
            }
            break;
        case 2:
            {
                Fn_7100178380(self, (frame + 0x0));
            }
            break;
        case 3:
            {
                Fn_710017A530(self, (frame + 0x0), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
            }
            break;
        case 4:
            {
                Fn_710017777C(self, (frame + 0x0), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), m2, JUNK_S(1));
            }
            break;
        }
    }
}
