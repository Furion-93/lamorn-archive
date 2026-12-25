// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u32) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");

struct ObjC67950 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 InitC67950(ObjC67950* self);

// 0x7100C67950
Pair2 InitC67950(ObjC67950* self) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(locC, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(locC, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m49;
    u64 m50;
    if (t2 == 0) {
        m49 = 0x8;
        m50 = 0x58;
    } else {
        u64 m46;
        u64 m44;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = (u64)t2;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(locC, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(locC, 0x0);  // cold
                m8 = v8;  // cold
                m7 = r1;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(locC, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            u32 m13;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc8, 0x0) = m9;  // cold
                u64 r2 = Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);  // cold
                u32 v15 = At<u32>(loc8, 0x0);  // cold
                u32 v16 = (u32)At<u16>(locC, 0x0);  // cold
                u32 v17 = self->mUnk38;  // cold
                m11 = v16;  // cold
                m12 = v17;  // cold
                m13 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m11 = v20;
                m12 = v13;
                m13 = m9;
                m10 = m7;
            }
            u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m12 != 0x0u) ? m11 : t6);
            u64 m38;
            u64 m40;
            u64 m41;
            if (m13 == 0xDE69DC34u) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(locC, 0x0) = 0x0;
                u32 m16;
                u32 m15;
                u64 m14;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);  // cold
                    u32 v23 = At<u32>(locC, 0x0);  // cold
                    u32 v24 = self->mUnk38;  // cold
                    m16 = v24;  // cold
                    m15 = v23;  // cold
                    m14 = r3;  // cold
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m16 = m12;
                    m15 = v27;
                    m14 = m10;
                }
                u32 m17;
                if (m16 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m15);  // cold
                    m17 = t9;  // cold
                } else {
                    m17 = m15;
                }
                u64 m20;
                u64 m22;
                u64 m23;
                if (m17 == 0) {
                    m20 = m14;
                    m22 = l1;
                    m23 = l3;
                } else {
                    Pair2 p4 = Fn_71001543E0(self, (u64)m17);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 m18;
                    u64 m19;
                    if (y4 != 0) {
                        u64 t10 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);  // cold
                        u64 t11 = (u64)(l3 + t10);  // cold
                        u64 t12 = (u64)((l1 > t10) ? l1 : t10);  // cold
                        u64 t13 = (u64)(t11 - 0x1ull);  // cold
                        u64 t14 = (u64)(-t10);  // cold
                        u64 t15 = (u64)(t13 & t14);  // cold
                        u64 t16 = (u64)(t15 + y4);  // cold
                        m18 = t12;  // cold
                        m19 = t16;  // cold
                    } else {
                        m18 = l1;
                        m19 = l3;
                    }
                    m20 = r4;
                    m22 = m18;
                    m23 = m19;
                }
                m38 = m20;
                m40 = m22;
                m41 = m23;
            } else {
                u64 m34;
                u64 m36;
                u64 m37;
                if (m13 != 0xCFCDB2C0u) {
                    u64 r5 = Fn_CInputStream_Skip(self, (u64)t7);  // cold
                    m34 = r5;  // cold
                    m36 = l1;  // cold
                    m37 = l3;  // cold
                } else {
                    u32 v29 = (u32)self->mUnk29;
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m26;
                    u32 m25;
                    u64 m24;
                    if (v29 == 0) {
                        u64 r6 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);  // cold
                        u32 v30 = At<u32>(locC, 0x0);  // cold
                        u32 v31 = self->mUnk38;  // cold
                        m26 = v31;  // cold
                        m25 = v30;  // cold
                        m24 = r6;  // cold
                    } else {
                        u64 v32 = self->mUnk20;
                        u64 v33 = At<u64>(self, 0x8);
                        u64 t17 = (u64)((u8*)v32) + v33;
                        u32 v34 = At<u32>((void*)t17, 0x0);
                        At<void*>(self, 0x8) = (u8*)v33 + 0x4;
                        u64 v35 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v35 + 0x4;
                        m26 = m12;
                        m25 = v34;
                        m24 = m10;
                    }
                    u32 m27;
                    if (m26 == 0) {
                        u32 t18 = (u32)__builtin_bswap32(m25);  // cold
                        m27 = t18;  // cold
                    } else {
                        m27 = m25;
                    }
                    u64 m30;
                    u64 m32;
                    u64 m33;
                    if (m27 == 0) {
                        m30 = m24;
                        m32 = l1;
                        m33 = l3;
                    } else {
                        Pair2 p7 = Fn_71001543E0(self, (u64)m27);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        u64 m28;
                        u64 m29;
                        if (y7 != 0) {
                            u64 t19 = (u64)((r7 > 0x1ull) ? r7 : 0x0ull + 1);  // cold
                            u64 t20 = (u64)(l3 + t19);  // cold
                            u64 t21 = (u64)((l1 > t19) ? l1 : t19);  // cold
                            u64 t22 = (u64)(t20 - 0x1ull);  // cold
                            u64 t23 = (u64)(-t19);  // cold
                            u64 t24 = (u64)(t22 & t23);  // cold
                            u64 t25 = (u64)(t24 + y7);  // cold
                            m28 = t21;  // cold
                            m29 = t25;  // cold
                        } else {
                            m28 = l1;
                            m29 = l3;
                        }
                        m30 = r7;
                        m32 = m28;
                        m33 = m29;
                    }
                    m34 = m30;
                    m36 = m32;
                    m37 = m33;
                }
                m38 = m34;
                m40 = m36;
                m41 = m37;
            }
            u32 t26 = (u32)((u32)l2 - 0x1u);
            if ((u32)l2 != 0x1u) {
                u64 nl0 = m38;
                u64 nl1 = m40;
                u64 nl2 = (u64)t26;
                u64 nl3 = m41;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m46 = m41;
                m44 = m40;
                break;
            }
        }
        u64 m47;
        u64 m48;
        if (m46 != 0) {
            u64 t27 = (u64)(-m44);  // cold
            u64 t28 = (u64)((m44 > 0x8ull) ? m44 : 0x8ull);  // cold
            u64 t29 = (u64)((u64)((u64)m44 + 0x57) & t27);  // cold
            u64 t30 = (u64)(t29 + m46);  // cold
            m47 = t28;  // cold
            m48 = t30;  // cold
        } else {
            m47 = 0x8;
            m48 = 0x58;
        }
        m49 = m47;
        m50 = m48;
    }
    return Pair2{m49, m50};
}
