// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjCA3DB4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_7100CA3DB4(ObjCA3DB4* self) __asm__("Fn_7100CA3DB4");

// 0x7100CA3DB4
Pair2 Fn_7100CA3DB4(ObjCA3DB4* self) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(8) u8 loc8[0x10];
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m87;
    u64 m86;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m87 = 0x1;
        m86 = 0x0;
    } else {
        u64 m73;
        u64 m72;
        u64 l0 = 0x0;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        for (;;) {
            u32 v0 = (u32)self->mUnk29;
            At<u32>(loc18, 0x0) = 0x0;
            u32 m6;
            if (v0 == 0) {
                Fn_CInputStream_Read(self, (loc18 + 0x0), 0x4, 0x0);  // cold
                u32 v1 = At<u32>(loc18, 0x0);  // cold
                m6 = v1;  // cold
            } else {
                u64 v2 = self->mUnk20;
                u64 v3 = At<u64>(self, 0x8);
                u64 t1 = (u64)((u8*)v2) + v3;
                u32 v4 = At<u32>((void*)t1, 0x0);
                At<void*>(self, 0x8) = (u8*)v3 + 0x4;
                u64 v5 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v5 + 0x4;
                m6 = v4;
            }
            u32 v6 = self->mUnk38;
            u32 m8;
            if (v6 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m6);  // cold
                m8 = t2;  // cold
            } else {
                m8 = m6;
            }
            u32 v7 = (u32)self->mUnk29;
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m18;
            u32 m15;
            u32 m17;
            if (v7 == 0) {
                At<u32>(loc8, 0x8) = m8;  // cold
                Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);  // cold
                u32 v8 = At<u32>(loc8, 0x8);  // cold
                u32 v9 = (u32)At<u16>(loc1C, 0x0);  // cold
                u32 v10 = self->mUnk38;  // cold
                m18 = v10;  // cold
                m15 = v9;  // cold
                m17 = v8;  // cold
            } else {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v11) + v12;
                u32 v13 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                u64 v14 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v14 + 0x2;
                m18 = v6;
                m15 = v13;
                m17 = m8;
            }
            u32 m19;
            if (m18 == 0) {
                u32 t4 = (u32)(u32)(((m15 >> 8) & 0x00FF00FF) | ((m15 & 0x00FF00FF) << 8));  // cold
                m19 = t4;  // cold
            } else {
                m19 = m15;
            }
            u64 m60;
            u64 m61;
            if (m17 == 0x652FED5Fu) {
                Pair2 p3 = Fn_MeasureValueDescs(self);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m20;
                u64 m21;
                if (y3 == 0) {
                    m20 = l0;
                    m21 = l1;
                } else {
                    u64 t5 = (u64)(l0 + r3);
                    u64 t6 = (u64)(-r3);
                    u64 t7 = (u64)(t5 - 0x1ull);
                    u64 t8 = (u64)((l1 > r3) ? l1 : r3);
                    u64 t9 = (u64)(t7 & t6);
                    u64 t10 = (u64)(t9 + y3);
                    m20 = t10;
                    m21 = t8;
                }
                m60 = m20;
                m61 = m21;
            } else {
                u64 v15 = At<u64>(self, 0x8);
                u64 m41;
                u64 m40;
                if (!(m19 != 0)) {
                    m41 = v15;
                    m40 = (u64)m19;
                    goto tail0;
                }
                {
                    u64 v16 = self->mUnk10;
                    u64 l3 = (u64)m19;
                    u64 l4 = v15;
                    for (;;) {
                        u64 t11 = (u64)(v16 - l4);
                        u64 t12 = (u64)((l3 < t11) ? l3 : t11);
                        if (t12 == 0) {
                            u64 v17 = self->mUnk00;  // cold
                            u64 v18 = At<u64>((void*)v17, 0x20);  // cold
                            At<u64>(loc8, 0x0) = l4;  // cold
                            At<u64>(loc8, 0x8) = (u64)m19;  // cold
                            u64 r4 = ((u64 (*)(void*, u64))v18)(self, l3);  // cold
                            u64 v19 = At<u64>(loc8, 0x0);  // cold
                            u64 v20 = At<u64>(loc8, 0x8);  // cold
                            if ((((u32)r4 >> 0) & 1) != 0) {  // cold
                                m41 = v19;  // cold
                                m40 = v20;  // cold
                                goto tail0;  // cold
                            } else {
                                break;
                            }
                        } else {
                            u64 t13 = (u64)(t12 + l4);
                            u64 t14 = (u64)(l3 - t12);
                            if ((u8*)l3 == (u8*)t12) {
                                m41 = t13;
                                m40 = (u64)m19;
                                goto tail0;
                            } else {
                                u64 nl3 = t14;
                                u64 nl4 = t13;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            }
                        }
                    }
                    goto tail1;
                }
                tail0:;
                {
                    At<u64>(self, 0x8) = m41;
                    u64 v21 = At<u64>(self, 0x30);
                    u64 t15 = (u64)(v21 + m40);
                    At<u64>(self, 0x30) = t15;
                }
                tail1:;
                m60 = l0;
                m61 = l1;
            }
            u32 t16 = (u32)((u32)l2 + 0x1u);
            if (t16 != t0) {
                u64 nl0 = m60;
                u64 nl1 = m61;
                u64 nl2 = (u64)t16;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m73 = m61;
                m72 = m60;
                break;
            }
        }
        m87 = m73;
        m86 = m72;
    }
    return Pair2{m87, m86};
}
