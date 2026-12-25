// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100352428(u64, void*, u32, f32) __asm__("Fn_7100352428");
u64 Fn_7100490D3C(u64) __asm__("Fn_7100490D3C");
u64 Fn_710067C5E0(u64, void*, u32, u64, f32) __asm__("Fn_710067C5E0");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71012CA1B4(void*, void*) __asm__("Fn_71012CA1B4");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj12C9C7C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7B];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0xB30];
    u8 mUnkBE0;  // 0xBE0
};

u64 Init12C9C7C(Obj12C9C7C* self, u8* a1, u64 a2, u64 a3, f32 f0);

// 0x71012C9C7C
u64 Init12C9C7C(Obj12C9C7C* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    u64 r0 = Fn_71012CA1B4(self, a1);
    u64 r1 = Fn_7100490D3C(r0);
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)r1, 0x88);
    u32 v2 = (u32)At<u8>((void*)v0, 0x134);
    u32 t0 = (u32)(((v1 != 0x0u) ? v1 == 0x3u : 1) ? 1 : 0);
    u32 t1 = (u32)((v2 == 0x0u) ? 0x0u : t0);
    void* m13;
    if ((u32)a2 == 0x2u) {
        u32 v3 = self->mUnk18;  // warm 1
        self->mUnkBE0 = 0x0;  // warm 1
        u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v3);  // warm 1
        u64 r3 = Fn_71007C0AA8(r2);  // warm 1
        At<u8>((void*)r3, 0x3A3) = 0x0;  // warm 1
        self->mUnk30 = 0x0;  // warm 1
        u32 v4 = (u32)At<u8>((void*)r0, 0x344);  // warm 1
        u32 t2 = (u32)(v4 & 0xFCu);  // warm 1
        At<u8>((void*)r0, 0x344) = (u8)t2;  // warm 1
        u32 v5 = self->mUnk18;  // warm 1
        u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v5);  // warm 1
        u64 r5 = Fn_71007C0AA8(r4);  // warm 1
        Fn_7100352428(r5, a1, 0x0, f0);  // warm 1
        u64 v6 = self->mUnk08;  // warm 1
        u32 v7 = (u32)At<u8>((void*)v6, 0x134);  // warm 1
        if (!(v7 == 0)) {  // warm 1
            u32 v8 = self->mUnk18;  // warm 1
            u64 r7 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v8);  // warm 1
            u64 r8 = Fn_71007C0AA8(r7);  // warm 1
            f32 v9 = At<f32>((void*)r8, 0x448);  // warm 1
            At<f32>((void*)r8, 0x444) = v9;  // warm 1
        }
        m13 = a1;  // cold
    } else {
        void* m10;
        if ((u32)a2 == 0x1u) {
            u32 v10 = self->mUnkAC;  // cold
            if (!(v10 == v1)) {  // cold
                u32 v11 = (u32)At<u8>((void*)r0, 0x344);  // cold
                u32 t3 = (u32)(v11 & 0xFFFFFFFCu);  // cold
                if (t1 == 0) {  // cold
                    u32 t4 = (u32)(t3 | 0x1u);  // cold
                    At<u8>((void*)r0, 0x344) = (u8)t4;  // cold
                } else {
                    At<u8>((void*)r0, 0x344) = (u8)t3;  // cold
                }
            }
            m10 = a1;  // cold
        } else {
            void* m7;
            if ((u32)a2 != 0) {
                m7 = a1;
            } else {
                u32 t5 = (u32)(t1 ^ 0x1u);
                self->mUnkBE0 = 0x1;
                u32 v12 = (u32)At<u8>((void*)r0, 0x344);
                u32 t6 = (u32)(v12 & 0xFCu);
                u32 t7 = (u32)(t6 | t5);
                At<u8>((void*)r0, 0x344) = (u8)t7;
                u32 v13 = self->mUnk18;
                u64 r9 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v13);
                u64 r10 = Fn_71007C0AA8(r9);
                At<u64>((void*)r10, 0x420) = 0x0;
                At<u32>((void*)r10, 0x428) = 0x0;
                At<u32>((void*)r10, 0x444) = 0x0;
                m7 = a1;
            }
            m10 = m7;
        }
        m13 = m10;
    }
    self->mUnkAC = v1;
    u64 v14 = At<u64>((void*)r0, 0x2E8);
    return Fn_710067C5E0(v14, m13, (u64)(u32)a2, a3, f0);
}
