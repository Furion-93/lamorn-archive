// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710043A624(void*) __asm__("_Z10Init554340P9Obj554340");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasureProps43A3C8(void*) __asm__("_Z18MeasureProps554128R12CInputStream");
Pair2 Fn_MeasureSkipArrays3A6A28(void*) __asm__("_Z10Init55F8C8P9Obj55F8C8");

struct Obj55F60C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Init55F60C(Obj55F60C* self) __asm__("Fn_710055F60C");

// 0x710055F60C
Pair2 Init55F60C(Obj55F60C* self) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc10[0x4];
    alignas(4) u8 loc14[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc1C[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc10, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc10 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc10, 0x0);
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
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m118;
    u64 m119;
    if (t2 == 0) {
        m118 = 0x1;
        m119 = 0x0;
    } else {
        u64 m100;
        u64 m101;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc14, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc14 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc14, 0x0);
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
                u32 t4 = (u32)__builtin_bswap32(m24);  // cold
                m26 = t4;  // cold
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc18, 0x0) = 0x0;
            u32 m36;
            u32 m33;
            u32 m35;
            u64 m31;
            if (v14 == 0) {
                At<u32>(locC, 0x0) = m26;
                u64 r2 = Fn_CInputStream_Read(self, (loc18 + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(locC, 0x0);
                u32 v16 = (u32)At<u16>(loc18, 0x0);
                u32 v17 = self->mUnk38;
                m36 = v17;
                m33 = v16;
                m35 = v15;
                m31 = r2;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m36 = v13;
                m33 = v20;
                m35 = m26;
                m31 = m22;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m33 >> 8) & 0x00FF00FF) | ((m33 & 0x00FF00FF) << 8));  // cold
                m37 = t6;  // cold
            } else {
                m37 = m33;
            }
            u64 m84;
            u64 m88;
            u64 m89;
            if (m35 == 0x172EC9F3u) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(loc1C, 0x0) = 0x0;
                u32 m47;
                u32 m46;
                u64 m42;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
                    u32 v23 = At<u32>(loc1C, 0x0);
                    u32 v24 = self->mUnk38;
                    m47 = v24;
                    m46 = v23;
                    m42 = r3;
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m47 = m36;
                    m46 = v27;
                    m42 = m31;
                }
                u32 m48;
                if (m47 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(m46);  // cold
                    m48 = t8;  // cold
                } else {
                    m48 = m46;
                }
                u64 m60;
                u64 m64;
                u64 m65;
                if (m48 != 0) {
                    At<u32>(locC, 0x0) = m48;  // cold
                    u64 t9 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);  // cold
                    u64 t10 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);  // cold
                    u64 t11 = (u64)(t10 + (u64)(u64)(u32)m48 * (u64)(u64)(u32)0x180u);  // cold
                    u64 m49;  // cold
                    u64 m52;  // cold
                    u64 m53;  // cold
                    u64 l4 = m42;  // cold
                    u64 l5 = t9;  // cold
                    u64 l6 = t11;  // cold
                    for (;;) {  // cold
                        Pair2 p4 = Fn_MeasureProps43A3C8(self);  // cold
                        u64 r4 = p4.x;  // cold
                        u64 y4 = p4.y;  // cold
                        u64 t12 = (u64)(l6 + r4);  // cold
                        u64 t13 = (u64)(-r4);  // cold
                        u64 t14 = (u64)((l5 > r4) ? l5 : r4);  // cold
                        u64 t15 = (u64)(t12 - 0x1ull);  // cold
                        u64 t16 = (u64)((y4 == 0x0ull) ? l5 : t14);  // cold
                        u32 v29 = At<u32>(locC, 0x0);  // cold
                        u64 t17 = (u64)(t15 & t13);  // cold
                        u64 t18 = (u64)(t17 + y4);  // cold
                        u64 t19 = (u64)((y4 == 0x0ull) ? l6 : t18);  // cold
                        u32 t20 = (u32)(v29 - 0x1u);  // cold
                        At<u32>(locC, 0x0) = t20;  // cold
                        if (v29 != 0x1u) {  // cold
                            u64 nl4 = r4;  // cold
                            u64 nl5 = t16;  // cold
                            u64 nl6 = t19;  // cold
                            l4 = nl4;  // cold
                            l5 = nl5;  // cold
                            l6 = nl6;  // cold
                            continue;
                        } else {
                            m49 = r4;  // cold
                            m52 = t16;  // cold
                            m53 = t19;  // cold
                            break;
                        }
                    }
                    m60 = m49;  // cold
                    m64 = m52;  // cold
                    m65 = m53;  // cold
                } else {
                    m60 = m42;
                    m64 = l1;
                    m65 = l2;
                }
                m84 = m60;
                m88 = m64;
                m89 = m65;
            } else {
                u64 m72;
                u64 m73;
                u64 m74;
                u64 m76;
                u64 m77;
                u64 m70;
                if (m35 == 0xE45AC5F3u) {
                    Pair2 p5 = Fn_MeasureSkipArrays3A6A28(self);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    if (!(y5 == 0)) {
                        m72 = r5;
                        m73 = y5;
                        goto tail0;
                    }
                    m70 = r5;
                } else {
                    u64 m68;
                    if (m35 != 0x2C6B9E0Eu) {
                        u64 r6 = Fn_CInputStream_Skip(self, (u64)m37);
                        m68 = r6;
                    } else {
                        Pair2 p7 = Fn_710043A624(self);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        if (!(y7 == 0)) {
                            m72 = r7;
                            m73 = y7;
                            goto tail0;
                        }
                        m68 = r7;
                    }
                    m70 = m68;
                }
                m74 = m70;
                m76 = l1;
                m77 = l2;
                goto tail1;
                tail0:;
                {
                    u64 t21 = (u64)(l2 + m72);
                    u64 t22 = (u64)(-m72);
                    u64 t23 = (u64)(t21 - 0x1ull);
                    u64 t24 = (u64)((l1 > m72) ? l1 : m72);
                    u64 t25 = (u64)(t23 & t22);
                    u64 t26 = (u64)(t25 + m73);
                    m74 = m72;
                    m76 = t24;
                    m77 = t26;
                }
                tail1:;
                m84 = m74;
                m88 = m76;
                m89 = m77;
            }
            u32 t27 = (u32)((u32)l3 + 0x1u);
            if (t27 != t2) {
                u64 nl0 = m84;
                u64 nl1 = m88;
                u64 nl2 = m89;
                u64 nl3 = (u64)t27;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m100 = m88;
                m101 = m89;
                break;
            }
        }
        m118 = m100;
        m119 = m101;
    }
    return Pair2{m118, m119};
}
