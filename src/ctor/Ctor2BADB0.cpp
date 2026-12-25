// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002BAED8(u64, u64) __asm__("Fn_71002BAED8");

struct Obj2BADB0 {
    u8 mPad0[0x224];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
};

void Init2BADB0(Obj2BADB0* self, u8* a1);

// 0x71002BADB0
void Init2BADB0(Obj2BADB0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xA8);
    u32 v1 = self->mUnk22C;
    u64 m54;
    if (v1 != 0) {
        if (!(v1 != 0x1u)) {  // cold
            u64 v2 = At<u64>((void*)v0, 0x8);  // cold
            if (!(v2 == 0)) {  // cold
                u32 v3 = self->mUnk224;  // cold
                if (!(((v3 >> 31) & 1) != 0)) {  // cold
                    u32 v4 = At<u32>((void*)v2, 0x10);  // cold
                    if (!((s32)v3 >= (s32)v4)) {  // cold
                        u32 t0 = (u32)(v3 + 0x1u);  // cold
                        u32 t1 = (u32)(v4 - 0x1u);  // cold
                        self->mUnk224 = t0;  // cold
                        if (!((s32)t0 < (s32)t1)) {  // cold
                            u32 v5 = (u32)At<u8>((void*)v0, 0xD15);  // cold
                            if (!(v5 == 0)) {  // cold
                                u32 v6 = At<u32>((void*)v0, 0x18);  // cold
                                if (!(v6 == 0)) {  // cold
                                    self->mUnk22C = 0x0;  // cold
                                    self->mUnk224 = 0x0;  // cold
                                }
                            }
                        }
                    }
                }
            }
        }
        m54 = (u64)(u64)self;  // cold
    } else {
        u32 v7 = self->mUnk224;
        u64 m47;
        if (((v7 >> 31) & 1) != 0) {
            m47 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v0, 0x18);
            u64 m39;
            if ((s32)v7 >= (s32)v8) {
                m39 = (u64)(u64)self;
            } else {
                u64 t2 = (u64)(v0 + (u64)(u64)(u32)v7 * (u64)(u64)(u32)0x58u);
                u32 v9 = At<u32>((void*)t2, 0x64);
                u32 m30;
                u64 m28;
                if ((u32)(v9 + 0x1u) == 0) {
                    m30 = v7;
                    m28 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v0, 0x0);
                    u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x0);
                    u32 m23;
                    u64 m21;
                    if ((u32)v11 == 0) {
                        m23 = v7;
                        m21 = (u64)(u64)self;
                    } else {
                        u64 v12 = At<u64>((void*)v10, 0x8);
                        u64 t3 = (u64)(v11 << 3);
                        u32 m16;
                        u64 m14;
                        u64 l0 = t3;
                        u64 l1 = v12;
                        for (;;) {
                            u64 t5 = (u64)(l0 - 0x8ull);
                            u64 nl1 = (u64)((u64)l1 + 0x8);
                            u64 v13 = At<u64>((void*)l1, 0x0);
                            u64 t4 = (u64)((u8*)v13) + 0x23624ull;
                            u32 v14 = At<u32>((void*)t4, 0x0);
                            if (v14 == v9) {
                                u64 r0 = Fn_71002BAED8(v0, (u64)v9);
                                u32 v15 = self->mUnk224;
                                m16 = v15;
                                m14 = r0;
                                break;
                            } else {
                                if (l0 != 0x8ull) {
                                    u64 nl0 = t5;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m16 = v7;
                                    m14 = (u64)(u64)self;
                                    break;
                                }
                            }
                        }
                        m23 = m16;
                        m21 = m14;
                    }
                    m30 = m23;
                    m28 = m21;
                }
                u32 t6 = (u32)(m30 + 0x1u);
                self->mUnk224 = t6;
                u32 v16 = At<u32>((void*)v0, 0x18);
                u32 t7 = (u32)(v16 - 0x1u);
                if ((s32)t6 >= (s32)t7) {
                    u32 v17 = (u32)At<u8>((void*)v0, 0xD15);  // cold
                    if (!(v17 != 0)) {  // cold
                        u64 v18 = At<u64>((void*)v0, 0x8);  // cold
                        if (!(v18 == 0)) {  // cold
                            u32 v19 = At<u32>((void*)v18, 0x10);  // cold
                            if (!(v19 == 0)) {  // cold
                                self->mUnk22C = 0x1;  // cold
                                self->mUnk224 = 0x0;  // cold
                            }
                        }
                    }
                }
                m39 = m28;
            }
            m47 = m39;
        }
        m54 = m47;
    }

}
