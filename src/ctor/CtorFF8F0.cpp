// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjFF8F0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

bool InitFF8F0(ObjFF8F0* self, u32 a1, u32 a2, u64 a3, f32 f0);

// 0x71000FF8F0
bool InitFF8F0(ObjFF8F0* self, u32 a1, u32 a2, u64 a3, f32 f0) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x4];
    alignas(8) u8 loc28[0x8];
    bool m36;
    if ((u32)a1 != 0x2u) {
        bool m23;
        if ((u32)a1 != 0x4u) {
            bool m10;
            if ((u32)a1 != 0x8u) {
                m10 = 0x0;
            } else {
                if (!((u32)a2 == 0)) {
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = a3;
                    u64 l3 = (u64)(u32)a2;
                    for (;;) {
                        u32 v0 = (u32)self->mUnk29;
                        At<u64>(loc28, 0x0) = 0x0;
                        u64 m1;
                        u64 m0;
                        if (v0 == 0) {
                            u64 r0 = Fn_CInputStream_Read(self, (loc28 + 0x0), 0x8, 0x0);
                            u64 v1 = At<u64>(loc28, 0x0);
                            m1 = v1;
                            m0 = r0;
                        } else {
                            u64 v2 = self->mUnk20;
                            u64 v3 = At<u64>(self, 0x8);
                            u64 t0 = (u64)((u8*)v2) + v3;
                            u64 v4 = At<u64>((void*)t0, 0x0);
                            At<void*>(self, 0x8) = (u8*)v3 + 0x8;
                            u64 v5 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v5 + 0x8;
                            m1 = v4;
                            m0 = l1;
                        }
                        u32 v6 = self->mUnk38;
                        u64 m2;
                        if (v6 == 0) {
                            u64 t1 = (u64)__builtin_bswap64(m1);
                            m2 = t1;
                        } else {
                            m2 = m1;
                        }
                        u64 t2 = (u64)(l3 - 0x1ull);
                        At<u64>((void*)l2, 0x0) = m2;
                        if (l3 != 0x1ull) {
                            u64 nl1 = m0;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                            u64 nl3 = t2;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m10 = 0x1;
            }
            m23 = m10;
        } else {
            if (!((u32)a2 == 0)) {
                f32 l4 = f0;
                u64 l5 = (u64)(u64)self;
                u64 l6 = a3;
                u64 l7 = (u64)(u32)a2;
                for (;;) {
                    u32 v7 = (u32)self->mUnk29;
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m14;
                    u64 m13;
                    if (v7 == 0) {
                        u64 r1 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                        u32 v8 = At<u32>(locC, 0x0);
                        m14 = v8;
                        m13 = r1;
                    } else {
                        u64 v9 = self->mUnk20;
                        u64 v10 = At<u64>(self, 0x8);
                        u64 t3 = (u64)((u8*)v9) + v10;
                        u32 v11 = At<u32>((void*)t3, 0x0);
                        At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                        u64 v12 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                        m14 = v11;
                        m13 = l5;
                    }
                    u32 v13 = self->mUnk38;
                    u32 m15;
                    if (v13 == 0) {
                        u32 t4 = (u32)__builtin_bswap32(m14);
                        m15 = t4;
                    } else {
                        m15 = m14;
                    }
                    u64 t5 = (u64)(l7 - 0x1ull);
                    At<u32>((void*)l6, 0x0) = m15;
                    if (l7 != 0x1ull) {
                        u64 nl5 = m13;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                        u64 nl7 = t5;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m23 = 0x1;
        }
        m36 = m23;
    } else {
        if (!((u32)a2 == 0)) {
            f32 l8 = f0;
            u64 l9 = (u64)(u64)self;
            u64 l10 = a3;
            u64 l11 = (u64)(u32)a2;
            for (;;) {
                u32 v14 = (u32)self->mUnk29;
                At<u16>(loc8, 0x0) = 0x0;
                u32 m27;
                u64 m26;
                if (v14 == 0) {
                    u64 r2 = Fn_CInputStream_Read(self, (loc8 + 0x0), 0x2, 0x0);
                    u32 v15 = (u32)At<u16>(loc8, 0x0);
                    m27 = v15;
                    m26 = r2;
                } else {
                    u64 v16 = self->mUnk20;
                    u64 v17 = At<u64>(self, 0x8);
                    u64 t6 = (u64)((u8*)v16) + v17;
                    u32 v18 = (u32)At<u16>((void*)t6, 0x0);
                    At<void*>(self, 0x8) = (u8*)v17 + 0x2;
                    u64 v19 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v19 + 0x2;
                    m27 = v18;
                    m26 = l9;
                }
                u32 v20 = self->mUnk38;
                u32 m28;
                if (v20 == 0) {
                    u32 t7 = (u32)(u32)(((m27 >> 8) & 0x00FF00FF) | ((m27 & 0x00FF00FF) << 8));
                    m28 = t7;
                } else {
                    m28 = m27;
                }
                u64 t8 = (u64)(l11 - 0x1ull);
                At<u16>((void*)l10, 0x0) = (u16)m28;
                if (l11 != 0x1ull) {
                    u64 nl9 = m26;
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x2;
                    u64 nl11 = t8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
        m36 = 0x1;
    }
    return m36;
}
