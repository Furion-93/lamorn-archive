// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002AC260(void*, void*, u64) __asm__("Fn_71002AC260");
void Fn_Holder729814_Set(u64, u64) __asm__("_ZN12Holder7298143SetEP13Counted729814");

struct Obj7296AC {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mUnk29;  // 0x29
};

u32 Init7296AC(Obj7296AC* self, u8* a1, u64 a2);

// 0x71007296AC
u32 Init7296AC(Obj7296AC* self, u8* a1, u64 a2) {
    u64 l0 = (u64)(u64)self;
    u64 l1 = 0x0;
    u64 l2 = (u64)((u64)self + 0x20);
    for (;;) {
        u64 v0 = At<u64>((void*)l2, 0x0);
        if (v0 != 0) {
            u64 nl0 = l1;
            u64 nl1 = v0;
            u64 nl2 = (u64)((u64)v0 + 0x10);
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            continue;
        } else {
            break;
        }
    }
    if (l1 != 0) {
        Fn_Holder729814_Set(l1, a2);  // warm 1
    } else {
        Fn_71002AC260(self, a1, a2);
    }
    u32 v1 = (u32)self->mUnk29;
    void* m65;
    if (v1 != 0) {
        m65 = a1;
    } else {
        u32 v2 = (u32)At<u16>(a1, 0x14);
        u64 t0 = (u64)(a1) + (u64)v2;
        u64 v3 = At<u64>((void*)t0, 0x0);
        bool t1 = (v3 == 0x0ull);
        u64 m38;
        bool m39;
        if (v3 == 0) {
            u64 t2 = (u64)(a1) + (u64)v2;  // cold
            At<void*>((void*)t2, 0x0) = self;  // cold
            m38 = v3;  // cold
            m39 = t1;  // cold
        } else {
            u32 v4 = (u32)self->mUnk28;
            u32 v5 = (u32)At<u8>((void*)v3, 0x28);
            u64 m29;
            bool m30;
            if (v5 > v4) {
                u64 t3 = (u64)(a1) + (u64)v2;  // cold
                At<void*>((void*)t3, 0x0) = self;  // cold
                m29 = v3;  // cold
                m30 = t1;  // cold
            } else {
                u64 m20;
                bool m21;
                u64 l3 = v3;
                for (;;) {
                    u64 v6 = At<u64>((void*)l3, 0x10);
                    bool t4 = (v6 == 0x0ull);
                    if (v6 == 0) {
                        At<void*>((void*)l3, 0x10) = self;
                        u32 v7 = self->mUnk08;
                        u32 t5 = (u32)(v7 + 0x1u);
                        self->mUnk08 = t5;
                        m20 = v6;
                        m21 = t4;
                        break;
                    } else {
                        u32 v8 = (u32)At<u8>((void*)v6, 0x28);
                        if (v8 <= v4) {
                            l3 = v6;
                            continue;
                        } else {
                            if (v6 == (u64)(u64)self) {
                                m20 = (u64)(u64)self;  // cold
                                m21 = 0x0;  // cold
                                break;
                            } else {
                                u32 v9 = At<u32>((void*)v6, 0x8);
                                u32 t6 = (u32)(v9 - 0x1u);
                                At<u32>((void*)v6, 0x8) = t6;
                                if ((s32)v9 <= (s32)0x1u) {
                                    u64 v10 = At<u64>((void*)v6, 0x0);  // cold
                                    u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                                    ((void (*)(u64))v11)(v6);  // cold
                                }
                                At<void*>((void*)l3, 0x10) = self;
                                u32 v12 = self->mUnk08;
                                u32 t7 = (u32)(v12 + 0x1u);
                                self->mUnk08 = t7;
                                m20 = v6;
                                m21 = t4;
                                break;
                            }
                        }
                    }
                }
                m29 = m20;
                m30 = m21;
            }
            m38 = m29;
            m39 = m30;
        }
        u64 v13 = self->mUnk10;
        if (!(v13 == m38)) {
            if (!(v13 == 0)) {
                u32 v14 = At<u32>((void*)v13, 0x8);  // count 400
                u32 t8 = (u32)(v14 - 0x1u);  // count 400
                At<u32>((void*)v13, 0x8) = t8;  // count 400
                if ((s32)v14 <= (s32)0x1u) {  // count 400
                    u64 v15 = At<u64>((void*)v13, 0x0);  // cold
                    u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                    ((void (*)(u64))v16)(v13);  // cold
                }
            }
            self->mUnk10 = m38;
            if (!(m39)) {
                u32 v17 = At<u32>((void*)m38, 0x8);
                u32 t9 = (u32)(v17 + 0x1u);
                At<u32>((void*)m38, 0x8) = t9;
            }
        }
        self->mUnk29 = 0x1;
        m65 = a1;
    }
    u32 v18 = (u32)At<u16>((void*)m65, 0x16);
    u64 t10 = (u64)((u64)(u64)m65 + (u64)v18);
    u32 v19 = At<u32>((void*)t10, 0x4);
    u32 v20 = At<u32>((void*)t10, 0x8);
    u32 t11 = (u32)(v20 & 0x3Eu);
    u32 t12 = (u32)(v19 | t11);
    At<u32>((void*)t10, 0x4) = t12;
    return 0x1;
}
