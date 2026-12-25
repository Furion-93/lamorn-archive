// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDC23A8 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
};

void* InitDC23A8(ObjDC23A8* self, u64 a1);

// 0x7100DC23A8
void* InitDC23A8(ObjDC23A8* self, u64 a1) {
    void* m22;
    if ((u64)a1 == 0) {
        m22 = self;
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = (u64)(s32)self->mUnk08;
        if ((u32)v1 != 0) {
            u64 t0 = (u64)(v1 << 3);
            u64 l0 = v0;
            u64 l1 = t0;
            for (;;) {
                u64 v2 = At<u64>((void*)l0, 0x0);
                if (v2 == (u64)a1) {
                    u64 t1 = (u64)(v0 + (v1 << 3));
                    if (l0 == t1) {
                        break;
                    } else {
                        u64 t2 = (u64)(l0 - v0);
                        u64 t3 = (u64)((s64)t2 >> 3);
                        u64 m5;
                        if (t1 != (u64)((u64)l0 + 0x8)) {
                            u64 l2 = (u64)((u64)l0 + 0x8);
                            u64 l3 = t3;
                            for (;;) {
                                u64 v3 = At<u64>((void*)l2, 0x0);
                                u64 t4 = (u64)((u8*)v0) + (l3 << 3);
                                At<u64>((void*)t4, 0x0) = v3;
                                u64 v4 = self->mUnk10;
                                u64 v5 = (u64)(s32)self->mUnk08;
                                u64 t5 = (u64)(v4 + (v5 << 3));
                                if ((u64)((u64)l2 + 0x8) == t5) {
                                    break;
                                } else {
                                    u64 nl2 = (u64)((u64)l2 + 0x8);
                                    u64 nl3 = (u64)((u64)l3 + 0x1);
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                }
                            }
                            m5 = (u64)((u64)l3 + 0x1);
                        } else {
                            m5 = t3;
                        }
                        self->mUnk08 = (u32)m5;
                        break;
                    }
                } else {
                    u64 t6 = (u64)(l1 - 0x8ull);
                    if (l1 == 0x8ull) {
                        break;
                    } else {
                        u64 nl0 = (u64)((u64)l0 + 0x8);
                        u64 nl1 = t6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
        } else {
            u64 t7 = (u64)(v0 + (v1 << 3));
            if (!(v0 == t7)) {
                u64 t8 = (u64)(v0 - v0);
                u64 t9 = (u64)((s64)t8 >> 3);
                u64 m15;
                if (t7 != (u64)((u64)v0 + 0x8)) {
                    u64 l4 = (u64)((u64)v0 + 0x8);
                    u64 l5 = t9;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l4, 0x0);
                        u64 t10 = (u64)((u8*)v0) + (l5 << 3);
                        At<u64>((void*)t10, 0x0) = v6;
                        u64 v7 = self->mUnk10;
                        u64 v8 = (u64)(s32)self->mUnk08;
                        u64 t11 = (u64)(v7 + (v8 << 3));
                        if ((u64)((u64)l4 + 0x8) == t11) {
                            break;
                        } else {
                            u64 nl4 = (u64)((u64)l4 + 0x8);
                            u64 nl5 = (u64)((u64)l5 + 0x1);
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                    m15 = (u64)((u64)l5 + 0x1);
                } else {
                    m15 = t9;
                }
                self->mUnk08 = (u32)m15;
            }
        }
        m22 = self;
    }
    return m22;
}
