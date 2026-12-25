// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002AC260(void*, void*, u64) __asm__("Fn_71002AC260");

struct Obj2AC124 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mUnk29;  // 0x29
};

u32 Init2AC124(Obj2AC124* self, u8* a1, u64 a2);

// 0x71002AC124
u32 Init2AC124(Obj2AC124* self, u8* a1, u64 a2) {
    Fn_71002AC260(self, a1, a2);
    u32 v0 = (u32)self->mUnk29;
    void* m25;
    if (v0 == 0) {
        u32 v1 = (u32)At<u16>(a1, 0x14);
        u64 t0 = (u64)(a1) + (u64)v1;
        u64 v2 = At<u64>((void*)t0, 0x0);
        u32 t1 = (u32)((v2 == 0x0ull) ? 1 : 0);
        u64 m14;
        u32 m15;
        if (v2 == 0) {
            u64 t2 = (u64)(a1) + (u64)v1;
            At<void*>((void*)t2, 0x0) = self;
            m14 = v2;
            m15 = t1;
        } else {
            u32 v3 = (u32)self->mUnk28;
            u32 v4 = (u32)At<u8>((void*)v2, 0x28);
            u64 m9;
            u32 m10;
            if (v4 > v3) {
                u64 t3 = (u64)(a1) + (u64)v1;
                At<void*>((void*)t3, 0x0) = self;
                m9 = v2;
                m10 = t1;
            } else {
                u64 m4;
                u32 m5;
                u64 l0 = v2;
                for (;;) {
                    u64 v5 = At<u64>((void*)l0, 0x10);
                    u32 t4 = (u32)((v5 == 0x0ull) ? 1 : 0);
                    if (v5 == 0) {
                        At<void*>((void*)l0, 0x10) = self;
                        u32 v6 = self->mUnk08;
                        u32 t5 = (u32)(v6 + 0x1u);
                        self->mUnk08 = t5;
                        m4 = v5;
                        m5 = t4;
                        break;
                    } else {
                        u32 v7 = (u32)At<u8>((void*)v5, 0x28);
                        if (v7 <= v3) {
                            l0 = v5;
                            continue;
                        } else {
                            if (v5 == (u64)(u64)self) {
                                m4 = (u64)(u64)self;
                                m5 = 0x0;
                                break;
                            } else {
                                u32 v8 = At<u32>((void*)v5, 0x8);
                                u32 t6 = (u32)(v8 - 0x1u);
                                At<u32>((void*)v5, 0x8) = t6;
                                if ((s32)v8 <= (s32)0x1u) {
                                    u64 v9 = At<u64>((void*)v5, 0x0);
                                    u64 v10 = At<u64>((void*)v9, 0x8);
                                    ((void (*)(u64))v10)(v5);
                                }
                                At<void*>((void*)l0, 0x10) = self;
                                u32 v11 = self->mUnk08;
                                u32 t7 = (u32)(v11 + 0x1u);
                                self->mUnk08 = t7;
                                m4 = v5;
                                m5 = t4;
                                break;
                            }
                        }
                    }
                }
                m9 = m4;
                m10 = m5;
            }
            m14 = m9;
            m15 = m10;
        }
        u64 v12 = self->mUnk10;
        if (!(v12 == m14)) {
            if (!(v12 == 0)) {
                u32 v13 = At<u32>((void*)v12, 0x8);
                u32 t8 = (u32)(v13 - 0x1u);
                At<u32>((void*)v12, 0x8) = t8;
                if ((s32)v13 <= (s32)0x1u) {
                    u64 v14 = At<u64>((void*)v12, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    ((void (*)(u64))v15)(v12);
                }
            }
            self->mUnk10 = m14;
            if (!(((m15 >> 0) & 1) != 0)) {
                u32 v16 = At<u32>((void*)m14, 0x8);
                u32 t9 = (u32)(v16 + 0x1u);
                At<u32>((void*)m14, 0x8) = t9;
            }
        }
        self->mUnk29 = 0x1;
        m25 = a1;
    } else {
        m25 = a1;
    }
    u32 v17 = (u32)At<u16>((void*)m25, 0x16);
    u64 t10 = (u64)((u64)(u64)m25 + (u64)v17);
    u32 v18 = At<u32>((void*)t10, 0x4);
    u32 v19 = At<u32>((void*)t10, 0x8);
    u32 t11 = (u32)(v19 & 0x3Eu);
    u32 t12 = (u32)(v18 | t11);
    At<u32>((void*)t10, 0x4) = t12;
    return 0x1;
}
