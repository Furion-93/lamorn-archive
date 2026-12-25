// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasureValueDescs(void*, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj3A5934 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_71003A5934(Obj3A5934* self) __asm__("Fn_71003A5934");

// 0x71003A5934
Pair2 Fn_71003A5934(Obj3A5934* self) {
    alignas(4) u8 locC[0x64];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    alignas(4) u8 loc0[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc0, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc0 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc0, 0x0);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m139;
    u64 m140;
    if (t2 == 0) {
        m139 = 0x1;
        m140 = 0x0;
    } else {
        u64 m118;
        u64 m119;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc4, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc4 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc4, 0x0);
                m24 = v8;
                m22 = r1;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m26;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m26 = t4;
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc8, 0x0) = 0x0;
            u32 m33;
            u32 m37;
            u32 m36;
            u64 m31;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = self->mUnk38;
                m33 = v15;
                m37 = v16;
                m36 = m26;
                m31 = r2;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m33 = v19;
                m37 = v13;
                m36 = m26;
                m31 = m22;
            }
            u32 t6 = (u32)(u32)(((m33 >> 8) & 0x00FF00FF) | ((m33 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m37 != 0x0u) ? m33 : t6);
            u64 m99;
            u64 m103;
            u64 m104;
            if (m36 != 0xE6222427u) {
                u64 m46;
                u64 m48;
                u64 m49;
                if (m36 != 0x85586C6u) {
                    u64 r3 = Fn_CInputStream_Skip(self, (u64)t7);
                    m46 = r3;
                    m48 = l1;
                    m49 = l2;
                } else {
                    Pair2 p4 = Fn_MeasureValueDescs(self, (u64)t7);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 m38;
                    u64 m39;
                    if (y4 != 0) {
                        u64 t8 = (u64)(l2 + r4);
                        u64 t9 = (u64)(-r4);
                        u64 t10 = (u64)(t8 - 0x1ull);
                        u64 t11 = (u64)((l1 > r4) ? l1 : r4);
                        u64 t12 = (u64)(t10 & t9);
                        u64 t13 = (u64)(t12 + y4);
                        m38 = t11;
                        m39 = t13;
                    } else {
                        m38 = l1;
                        m39 = l2;
                    }
                    m46 = r4;
                    m48 = m38;
                    m49 = m39;
                }
                m99 = m46;
                m103 = m48;
                m104 = m49;
            } else {
                u32 v21 = (u32)self->mUnk29;
                At<u32>(locC, 0x0) = 0x0;
                u32 m62;
                u32 m60;
                u64 m56;
                if (v21 == 0) {
                    u64 r5 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                    u32 v22 = At<u32>(locC, 0x0);
                    u32 v23 = self->mUnk38;
                    m62 = v23;
                    m60 = v22;
                    m56 = r5;
                } else {
                    u64 v24 = self->mUnk20;
                    u64 v25 = At<u64>(self, 0x8);
                    u64 t14 = (u64)((u8*)v24) + v25;
                    u32 v26 = At<u32>((void*)t14, 0x0);
                    At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                    u64 v27 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                    m62 = m37;
                    m60 = v26;
                    m56 = m31;
                }
                u32 m63;
                if (m62 == 0) {
                    u32 t15 = (u32)__builtin_bswap32(m60);
                    m63 = t15;
                } else {
                    m63 = m60;
                }
                u64 m84;
                u64 m88;
                u64 m89;
                if ((s32)m63 < (s32)0x1u) {
                    m84 = m56;
                    m88 = l1;
                    m89 = l2;
                } else {
                    u64 m72;
                    u64 m73;
                    u64 m68;
                    u64 l4 = m56;
                    u64 l5 = (u64)m63;
                    u64 l6 = 0x0;
                    u64 l7 = 0x1;
                    for (;;) {
                        Pair2 p6 = Fn_MeasureValueDescs(self, 0x0);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 t16 = (u64)(l6 + r6);
                        u64 t17 = (u64)(-r6);
                        u64 t18 = (u64)(t16 - 0x1ull);
                        u64 t19 = (u64)((l7 > r6) ? l7 : r6);
                        u64 t20 = (u64)(t18 & t17);
                        u64 t21 = (u64)((y6 == 0x0ull) ? l7 : t19);
                        u64 t22 = (u64)(t20 + y6);
                        u64 t23 = (u64)((y6 == 0x0ull) ? l6 : t22);
                        u32 t24 = (u32)((u32)l5 - 0x1u);
                        if ((u32)l5 != 0x1u) {
                            u64 nl4 = r6;
                            u64 nl5 = (u64)t24;
                            u64 nl6 = t23;
                            u64 nl7 = t21;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m72 = t23;
                            m73 = t21;
                            m68 = r6;
                            break;
                        }
                    }
                    u64 m76;
                    u64 m77;
                    if (m72 == 0) {
                        m76 = l1;
                        m77 = l2;
                    } else {
                        u64 t25 = (u64)(l2 + m73);
                        u64 t26 = (u64)(-m73);
                        u64 t27 = (u64)(t25 - 0x1ull);
                        u64 t28 = (u64)((l1 > m73) ? l1 : m73);
                        u64 t29 = (u64)(t27 & t26);
                        u64 t30 = (u64)(t29 + m72);
                        m76 = t28;
                        m77 = t30;
                    }
                    m84 = m68;
                    m88 = m76;
                    m89 = m77;
                }
                m99 = m84;
                m103 = m88;
                m104 = m89;
            }
            u32 t31 = (u32)((u32)l3 + 0x1u);
            if (t31 != t2) {
                u64 nl0 = m99;
                u64 nl1 = m103;
                u64 nl2 = m104;
                u64 nl3 = (u64)t31;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m118 = m103;
                m119 = m104;
                break;
            }
        }
        m139 = m118;
        m140 = m119;
    }
    return Pair2{m139, m140};
}
