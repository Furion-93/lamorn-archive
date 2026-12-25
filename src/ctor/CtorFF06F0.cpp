// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710017316C(void*, u64, u64) __asm__("Fn_710017316C");
Pair2 Fn_7100341208(void*, void*) __asm__("Fn_7100341208");
u64 Fn_71003417E4(void*, void*, u64) __asm__("Fn_71003417E4");

struct ObjFF06F0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x150];
    u32 mUnk1E0;  // 0x1E0
};

u64 InitFF06F0(ObjFF06F0* self, u8* a1);

// 0x7100FF06F0
u64 InitFF06F0(ObjFF06F0* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 m6;
    u64 m5;
    if (t0 != 0xD8u) {
        m6 = v0;
        m5 = (u64)(u64)a1;
    } else {
        Pair2 p0 = Fn_7100341208(self, a1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)self->mUnk1C;
        m6 = v1;
        m5 = y0;
    }
    u32 t1 = (u32)(m6 & 0xF8u);
    u32 m8;
    if (t1 != 0xD8u) {
        m8 = 0x0;
    } else {
        u64 v2 = self->mUnk30;
        u32 v3 = (u32)At<u8>((void*)v2, 0x41);
        u32 m7;
        if (v3 == 0) {
            m7 = 0x0;
        } else {
            m7 = 0x1;
        }
        m8 = m7;
    }
    u64 v4 = self->mUnk88;
    u64 m15;
    if (v4 == 0) {
        m15 = m5;
    } else {
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        Pair2 p1 = ((Pair2 (*)(u64, void*, u64))v6)(v4, (u8*)self + 0x80, (u64)m8);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        m15 = y1;
    }
    u32 v7 = self->mUnk1E0;
    void* m44;
    if ((u32)(v7 + 0x1u) == 0) {
        m44 = a1;
    } else {
        u64 v8 = At<u64>(a1, 0x6F02B8);
        if (v8 == 0) {
            At<void*>(frame, 0x18) = (u8*)a1 + 0x6F02B8;  // cold
            Fn_710017316C(a1, m15, 0x0);  // cold
            u32 v9 = self->mUnk1E0;  // cold
            if (!((u32)(v9 + 0x1u) == 0)) {  // cold
                u64 v10 = At<u64>(frame, 0x18);  // cold
                u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                u32 t2 = (u32)(v9 & 0x7FFu);  // cold
                u64 t3 = (u64)&((u64*)(v11))[(u64)(u32)t2];  // cold
                u64 v12 = At<u64>((void*)t3, 0x10);  // cold
                if (!(v12 == 0)) {  // cold
                    u32 v13 = At<u32>((void*)v12, 0x0);  // cold
                    if (!(v13 != v9)) {  // cold
                        u32 v14 = At<u32>((void*)v12, 0x10);  // cold
                        if (!(v14 == 0x2u)) {  // cold
                            u32 t4 = (u32)((t0 == 0xD8u) ? 1 : 0);  // cold
                            if (!(v14 == t4)) {  // cold
                                u64 v15 = At<u64>((void*)v12, 0x18);  // cold
                                At<u32>((void*)v12, 0x10) = t4;  // cold
                                u64 t5 = (u64)(v15 | 0x4000000ull);  // cold
                                At<u64>((void*)v12, 0x18) = t5;  // cold
                            }
                        }
                    }
                }
            }
        } else {
            u32 t6 = (u32)(v7 & 0x7FFu);
            u64 t7 = (u64)&((u64*)(v8))[(u64)(u32)t6];
            u64 v16 = At<u64>((void*)t7, 0x10);
            if (!(v16 == 0)) {
                u32 v17 = At<u32>((void*)v16, 0x0);
                if (!(v17 != v7)) {
                    u32 v18 = At<u32>((void*)v16, 0x10);
                    if (!(v18 == 0x2u)) {
                        u32 t8 = (u32)((t0 == 0xD8u) ? 1 : 0);
                        if (!(v18 == t8)) {
                            u64 v19 = At<u64>((void*)v16, 0x18);
                            At<u32>((void*)v16, 0x10) = t8;
                            u64 t9 = (u64)(v19 | 0x4000000ull);
                            At<u64>((void*)v16, 0x18) = t9;
                        }
                    }
                }
            }
        }
        m44 = a1;
    }
    return Fn_71003417E4(self, m44, 0x0);
}
