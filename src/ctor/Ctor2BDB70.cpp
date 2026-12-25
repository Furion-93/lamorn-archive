// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CFB50[] __asm__("g_71013CFB50");
u64 Fn_71002BDE00(void*, void*, void*) __asm__("Fn_71002BDE00");
u64 Fn_71002C01C0(u64, u64, void*, void*, u32) __asm__("Fn_71002C01C0");
Floats3f Fn_FramePoint2C14F0_WorldPoint(u64) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct Obj2BDB70 {
    u8 mPad0[0x224];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
};

f32 Init2BDB70(Obj2BDB70* self, u64 a1, u8* a2, f32 f0);

// 0x71002BDB70
f32 Init2BDB70(Obj2BDB70* self, u64 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x28];
    At<u64>(loc8, 0x20) = 0xFFFFFFFFFFFFFFFF;
    u64 r0 = Fn_71002BDE00(self, a2, (loc8 + 0x20));
    f32 m134;
    u64 m135;
    if ((u32)((u32)r0 + 0x1u) != 0) {
        u32 v0 = self->mUnk224;
        At<u32>(loc8, 0x18) = 0x0;
        At<u64>(loc8, 0x10) = 0x0;
        u64 v1 = At<u64>(a2, 0xA8);
        u32 v2 = self->mUnk22C;
        At<u32>(loc8, 0x8) = 0x0;
        At<u64>(loc8, 0x0) = 0x0;
        u32 m70;
        u64 m68;
        if (v2 != 0) {
            u32 m37;
            u64 m35;
            if (v2 != 0x1u) {
                m37 = 0x0;
                m35 = r0;
            } else {
                u64 v3 = At<u64>((void*)v1, 0x8);
                u32 m0;
                if (v3 != 0) {
                    u32 v4 = At<u32>((void*)v3, 0x10);
                    m0 = v4;
                } else {
                    m0 = 0x0;
                }
                u32 m30;
                u64 m28;
                if ((s32)v0 >= (s32)m0) {
                    u32 v5 = (u32)At<u8>((void*)v1, 0xD15);
                    u32 m16;
                    u64 m14;
                    if (v5 == 0) {
                        m16 = 0x0;
                        m14 = r0;
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0x18);
                        u32 m8;
                        u64 m6;
                        if (v6 != 0) {
                            u64 v7 = (u64)(s32)At<u32>(loc8, 0x20);  // cold
                            u64 t0 = (u64)((u64)(u64)((u8*)v1 + 0x20) + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x58u);  // cold
                            Floats3f r1 = Fn_LocalPoint2BAD3C_WorldPoint(t0);  // cold
                            u64 v8 = (u64)(s32)At<u32>(loc8, 0x24);  // cold
                            At<f32>(loc8, 0x10) = r1.f0;  // cold
                            At<f32>(loc8, 0x14) = r1.f1;  // cold
                            At<f32>(loc8, 0x18) = r1.f2;  // cold
                            u64 t1 = (u64)((u64)(u64)((u8*)v1 + 0x20) + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x58u);  // cold
                            Floats3f r2 = Fn_LocalPoint2BAD3C_WorldPoint(t1);  // cold
                            At<f32>(loc8, 0x0) = r2.f0;  // cold
                            At<f32>(loc8, 0x4) = r2.f1;  // cold
                            At<f32>(loc8, 0x8) = r2.f2;  // cold
                            u32 v9 = At<u32>((void*)t0, 0x40);  // cold
                            u32 t2 = (u32)(v9 - 0x1u);  // cold
                            u32 m1;  // cold
                            if (t2 >= 0x5u) {  // cold
                                m1 = 0xFFFFFFFF;
                            } else {  // cold
                                u64 t3 = (u64)(G_71013CFB50) + ((u64)(s32)t2 << 2);
                                u32 v10 = At<u32>((void*)t3, 0x0);
                                m1 = v10;
                            }
                            m8 = m1;  // cold
                            m6 = 0x0;  // cold
                        } else {
                            m8 = 0x0;
                            m6 = r0;
                        }
                        m16 = m8;
                        m14 = m6;
                    }
                    m30 = m16;
                    m28 = m14;
                } else {
                    u64 m22;
                    if (v3 != 0) {
                        u64 v11 = (u64)(s32)At<u32>(loc8, 0x20);
                        u64 t4 = (u64)((u64)(u64)((u8*)v3 + 0x18) + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x28u);
                        Floats3f r3 = Fn_FramePoint2C14F0_WorldPoint(t4);
                        u64 v12 = (u64)(s32)At<u32>(loc8, 0x24);
                        At<f32>(loc8, 0x10) = r3.f0;
                        At<f32>(loc8, 0x14) = r3.f1;
                        At<f32>(loc8, 0x18) = r3.f2;
                        u64 t5 = (u64)((u64)(u64)((u8*)v3 + 0x18) + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x28u);
                        Floats3f r4 = Fn_FramePoint2C14F0_WorldPoint(t5);
                        At<f32>(loc8, 0x0) = r4.f0;
                        At<f32>(loc8, 0x4) = r4.f1;
                        At<f32>(loc8, 0x8) = r4.f2;
                        m22 = 0x0;
                    } else {
                        m22 = r0;
                    }
                    m30 = 0x0;
                    m28 = m22;
                }
                m37 = m30;
                m35 = m28;
            }
            m70 = m37;
            m68 = m35;
        } else {
            u32 t6 = (u32)(v0 + 0x1u);
            u32 v13 = At<u32>((void*)v1, 0x18);
            u32 t7 = (u32)(v13 - 0x1u);
            u32 m63;
            u64 m61;
            if ((s32)t6 >= (s32)t7) {
                u32 v14 = (u32)At<u8>((void*)v1, 0xD15);
                u64 m54;
                if (v14 != 0) {
                    m54 = r0;
                } else {
                    u64 v15 = At<u64>((void*)v1, 0x8);
                    u64 m48;
                    if (v15 != 0) {
                        u32 v16 = At<u32>((void*)v15, 0x10);
                        u64 m42;
                        if (v16 == 0) {
                            m42 = r0;
                        } else {
                            u64 v17 = (u64)(s32)At<u32>(loc8, 0x20);
                            u64 t8 = (u64)((u64)(u64)((u8*)v15 + 0x18) + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x28u);
                            Floats3f r5 = Fn_FramePoint2C14F0_WorldPoint(t8);
                            u64 v18 = (u64)(s32)At<u32>(loc8, 0x24);
                            At<f32>(loc8, 0x10) = r5.f0;
                            At<f32>(loc8, 0x14) = r5.f1;
                            At<f32>(loc8, 0x18) = r5.f2;
                            u64 t9 = (u64)((u64)(u64)((u8*)v15 + 0x18) + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x28u);
                            Floats3f r6 = Fn_FramePoint2C14F0_WorldPoint(t9);
                            At<f32>(loc8, 0x0) = r6.f0;
                            At<f32>(loc8, 0x4) = r6.f1;
                            At<f32>(loc8, 0x8) = r6.f2;
                            m42 = 0x0;
                        }
                        m48 = m42;
                    } else {
                        m48 = r0;
                    }
                    m54 = m48;
                }
                m63 = 0x0;
                m61 = m54;
            } else {
                u64 v19 = (u64)(s32)At<u32>(loc8, 0x20);
                u64 t10 = (u64)((u64)(u64)((u8*)v1 + 0x20) + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x58u);
                Floats3f r7 = Fn_LocalPoint2BAD3C_WorldPoint(t10);
                u64 v20 = (u64)(s32)At<u32>(loc8, 0x24);
                At<f32>(loc8, 0x10) = r7.f0;
                At<f32>(loc8, 0x14) = r7.f1;
                At<f32>(loc8, 0x18) = r7.f2;
                u64 t11 = (u64)((u64)(u64)((u8*)v1 + 0x20) + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x58u);
                Floats3f r8 = Fn_LocalPoint2BAD3C_WorldPoint(t11);
                At<f32>(loc8, 0x0) = r8.f0;
                At<f32>(loc8, 0x4) = r8.f1;
                At<f32>(loc8, 0x8) = r8.f2;
                u32 v21 = At<u32>((void*)t10, 0x40);
                u32 t12 = (u32)(v21 - 0x1u);
                u32 m56;
                if (t12 >= 0x5u) {
                    m56 = 0xFFFFFFFF;
                } else {
                    u64 t13 = (u64)(G_71013CFB50) + ((u64)(s32)t12 << 2);
                    u32 v22 = At<u32>((void*)t13, 0x0);
                    m56 = v22;
                }
                m63 = m56;
                m61 = 0x0;
            }
            m70 = m63;
            m68 = m61;
        }
        u64 v23 = At<u64>(a2, 0x20);
        u64 v24 = At<u64>((void*)v23, 0xF0);
        u64 v25 = (u64)(s32)At<u32>((void*)v23, 0xE8);
        u64 m82;
        if ((u32)v25 == 0) {
            u64 t14 = (u64)(v24 + (v25 << 2));
            u64 m71;
            if (v24 == t14) {
                m71 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v26 = At<u64>((void*)v23, 0xB0);
                u64 t15 = (u64)(v24 - v24);
                u64 t16 = (u64)(v26 + t15);
                m71 = t16;
            }
            m82 = m71;
        } else {
            u64 t17 = (u64)(v25 << 2);
            u64 m75;
            u64 l0 = v24;
            u64 l1 = t17;
            for (;;) {
                u32 v27 = At<u32>((void*)l0, 0x0);
                if (v27 == 0xAE5B877u) {
                    u64 t18 = (u64)&((f32*)(v24))[v25];
                    if (l0 == t18) {
                        m75 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v28 = At<u64>((void*)v23, 0xB0);
                        u64 t19 = (u64)(l0 - v24);
                        u64 t20 = (u64)(v28 + t19);
                        m75 = t20;
                        break;
                    }
                } else {
                    u64 t21 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t21;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m75 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m82 = m75;
        }
        u32 v29 = At<u32>((void*)m82, 0x0);
        f32 m126;
        u64 m127;
        f32 m119;
        u64 m120;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v29, 0xAE5B877u);
        if (!ent0) {
            m119 = f0;
            m120 = m68;
        } else {
            f32 m112;
            u64 m113;
            f32 m105;
            u64 m106;
            f32 m98;
            u64 m99;
            f32 m91;
            u64 m92;
            u64 v30 = (u64)ent0;
            u64 r11 = Fn_71002C01C0(v30, a1, (loc8 + 0x10), (loc8 + 0x0), (u64)m70);
            f32 m86;
            if ((u64)(r11 & 0xFF00000000ull) == 0) {
                m86 = f0;
            } else {
                f32 t26 = __builtin_bit_cast(f32, (u32)r11);
                m86 = t26;
            }
            m91 = m86;
            m92 = r11;
            m98 = m91;
            m99 = m92;
            m105 = m98;
            m106 = m99;
            m112 = m105;
            m113 = m106;
            m119 = m112;
            m120 = m113;
        }
        m126 = m119;
        m127 = m120;
        m134 = m126;
        m135 = m127;
    } else {
        m134 = f0;
        m135 = r0;
    }
    return m134;
}
