// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710087D748(void*, u64, u64, u64) __asm__("Fn_710087D748");

struct Obj87E5E0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x6EF0];
    u64 mUnk6F28;  // 0x6F28
    u64 mUnk6F30;  // 0x6F30
    u8 mPad6F38[0x10];
    u64 mUnk6F48;  // 0x6F48
    u64 mUnk6F50;  // 0x6F50
    u8 mPad6F58[0x20];
    u64 mUnk6F78;  // 0x6F78
    u64 mUnk6F80;  // 0x6F80
};

void Fn_710087E5E0(Obj87E5E0* self, u64 a1, u32 a2) __asm__("Fn_710087E5E0");

// 0x710087E5E0
void Fn_710087E5E0(Obj87E5E0* self, u64 a1, u32 a2) {
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)((u64)(u64)self + 0x6FA8ull);
    u64 v1 = self->mUnk6F48;
    At<u8>((void*)t0, 0x370) = 0x0;
    u64 v2 = At<u64>((void*)v0, 0x64);
    u32 m1;
    if (v1 == v2) {
        u64 v3 = self->mUnk6F50;  // cold
        u64 v4 = At<u64>((void*)v0, 0x6C);  // cold
        u32 t1 = (u32)((v3 == v4) ? 1 : 0);  // cold
        m1 = t1;  // cold
    } else {
        m1 = 0x0;
    }
    u32 v5 = At<u32>((void*)t0, 0x368);
    u32 v6 = At<u32>((void*)t0, 0x364);
    if ((((u32)(v5 + 0x1u) == 0) ? (u32)(v6 + 0x1u) == 0 : 0) ? m1 != 0x0u : 0) {
        u32 t2 = (u32)((u32)a2 & 0x1u);  // cold
        Fn_710087D748(self, a1, 0xB, (u64)t2);
        return;  // cold
    } else {
        At<u8>((void*)t0, 0x370) = (u8)m1;
        u64 v7 = self->mUnk6F28;
        if (v1 == v7) {
            u64 v8 = self->mUnk6F50;  // cold
            u64 v9 = self->mUnk6F30;  // cold
            if (v8 != v9) {  // cold
                u64 t3 = (u64)((u64)(u64)self + 0x6F48ull);  // cold
                u64 v10 = At<u64>((void*)t3, 0x0);  // cold
                u64 v11 = At<u64>((void*)t3, 0x8);  // cold
                self->mUnk6F80 = v11;  // cold
                self->mUnk6F78 = v10;  // cold
                At<u32>((void*)t0, 0x0) = 0xA;  // cold
                return;  // cold
            } else {
                u32 t4 = (u32)((u32)a2 & 0x1u);  // cold
                Fn_710087D748(self, a1, 0xA, (u64)t4);
                return;  // cold
            }
        } else {
            u64 t5 = (u64)((u64)(u64)self + 0x6F48ull);
            u64 v12 = At<u64>((void*)t5, 0x0);
            u64 v13 = At<u64>((void*)t5, 0x8);
            self->mUnk6F80 = v13;
            self->mUnk6F78 = v12;
            At<u32>((void*)t0, 0x0) = 0xA;
            return;
        }
    }
}
