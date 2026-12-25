// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CC65E4[] __asm__("g_7100CC65E4");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001EC92C(u64, u64, u32, u64, f32) __asm__("Fn_71001EC92C");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
void Fn_71005C6038(void*) __asm__("Fn_71005C6038");
u64 Fn_71006DF78C(void*, u64, u32) __asm__("Fn_71006DF78C");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
f32 Fn_OwnerAB700C_GetLastKey(void*, u32) __asm__("_ZN11OwnerAB700C10GetLastKeyEi");
u64 Fn_PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjAB6D90 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xCA8];
    u32 mUnkCE0;  // 0xCE0
    u8 mPadCE4[0xC];
    u64 mUnkCF0;  // 0xCF0
    u64 mUnkCF8;  // 0xCF8
    u32 mUnkD00;  // 0xD00
    u8 mPadD04[0xC];
    u32 mUnkD10;  // 0xD10
    u8 mPadD14[0x4];
    f32 mUnkD18;  // 0xD18
    u8 mPadD1C[0x164];
    u8 mUnkE80;  // 0xE80
};

u64 Fn_7100AB6D90(ObjAB6D90* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100AB6D90");

// 0x7100AB6D90
u64 Fn_7100AB6D90(ObjAB6D90* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m57;
    u64 m55;
    if ((u32)a2 != 0x1u) {
        void* m16;
        u64 m14;
        if ((u32)a2 == 0x2u) {
            u64 v0 = self->mUnk20;
            u64 r0 = Fn_FindEntity4EA1F0(v0, a1);
            u64 m0;
            if (r0 == 0) {
                m0 = r0;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100CC65E4;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                u64 r1 = Fn_PendingCounters_Finish(r0, (frame + 0x0));
                m0 = r1;
            }
            u32 v1 = self->mUnkCE0;
            u64 m2;
            if (v1 != 0x5u) {
                m2 = m0;
            } else {
                Fn_71005C6038(self);
                u64 r3 = Fn_71006DF78C(self, a1, 0x0);
                self->mUnkCF0 = 0x0;
                self->mUnkCF8 = 0x0;
                At<u64>(self, 0xCE4) = 0x0;
                self->mUnkD00 = 0x0;
                m2 = r3;
            }
            m16 = self;
            m14 = m2;
        } else {
            void* m13;
            u64 m11;
            if ((u32)a2 != 0) {
                m13 = self;
                m11 = (u64)(u64)self;
            } else {
                u64 v2 = self->mUnk20;
                u64 r4 = Fn_FindEntity4EA1F0(v2, a1);
                if (!(r4 == 0)) {
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100CC65E4;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    Fn_71004EA2D4(r4, (frame + 0x0));
                }
                u32 v3 = self->mUnkD10;
                f32 r6 = Fn_OwnerAB700C_GetLastKey(self, (u64)v3);
                self->mUnkD18 = r6;
                m13 = self;
                m11 = 0x0;
            }
            m16 = m13;
            m14 = m11;
        }
        m57 = m16;
        m55 = m14;
    } else {
        u32 v4 = (u32)self->mUnkE80;
        u64 v5 = self->mUnk30;
        u32 v6 = self->mUnkD10;
        u64 t0 = (u64)((v4 == 0x0u) ? (u64)((u64)v5 + 0x8) : (u64)((u64)self + 0xDC0));
        f32 m37;
        if ((s32)v6 >= (s32)0x3u) {
            u64 t1 = (u64)(t0 + 0x60ull);
            u32 v7 = At<u32>((void*)t1, 0x10);
            f32 m17;
            if (v7 == 0) {
                m17 = 0.0f;
            } else {
                u32 t2 = (u32)(v7 - 0x1u);
                u64 v8 = At<u64>((void*)t1, 0x18);
                u64 t3 = (u64)((u64)(s64)(s32)t2 * (u64)(s64)(s32)0x1Cu);
                u64 t4 = (u64)((u8*)v8) + t3;
                f32 v9 = At<f32>((void*)t4, 0x0);
                m17 = v9;
            }
            m37 = m17;
        } else {
            f32 m33;
            if (v6 == 0x2u) {
                u64 t5 = (u64)(t0 + 0x30ull);
                u32 v10 = At<u32>((void*)t5, 0x10);
                f32 m21;
                if (v10 == 0) {
                    m21 = 0.0f;
                } else {
                    u32 t6 = (u32)(v10 - 0x1u);
                    u64 v11 = At<u64>((void*)t5, 0x18);
                    u64 t7 = (u64)((u64)(s64)(s32)t6 * (u64)(s64)(s32)0x1Cu);
                    u64 t8 = (u64)((u8*)v11) + t7;
                    f32 v12 = At<f32>((void*)t8, 0x0);
                    m21 = v12;
                }
                m33 = m21;
            } else {
                f32 m29;
                if ((s32)v6 < (s32)0x1u) {
                    m29 = 0.0f;
                } else {
                    u32 v13 = At<u32>((void*)t0, 0x10);
                    f32 m25;
                    if (v13 == 0) {
                        m25 = 0.0f;
                    } else {
                        u32 t9 = (u32)(v13 - 0x1u);
                        u64 v14 = At<u64>((void*)t0, 0x18);
                        u64 t10 = (u64)((u64)(s64)(s32)t9 * (u64)(s64)(s32)0x1Cu);
                        u64 t11 = (u64)((u8*)v14) + t10;
                        f32 v15 = At<f32>((void*)t11, 0x0);
                        m25 = v15;
                    }
                    m29 = m25;
                }
                m33 = m29;
            }
            m37 = m33;
        }
        f32 v16 = self->mUnkD18;
        f32 t12 = v16 + f0;
        u32 v17 = self->mUnkCE0;
        f32 t13 = t12 - m37;
        f32 t14 = (t13 >= 0.0f) ? m37 : t12;
        self->mUnkD18 = t14;
        u64 m52;
        if (v17 == 0x5u) {
            f32 v18 = At<f32>((void*)t0, 0xA8);
            u64 m45;
            if (!(t14 >= v18)) {
                m45 = (u64)(u64)self;
            } else {
                Fn_71005C6038(self);
                u64 r8 = Fn_71006DF78C(self, a1, 0x0);
                self->mUnkCF0 = 0x0;
                self->mUnkCF8 = 0x0;
                At<u64>(self, 0xCE4) = 0x0;
                self->mUnkD00 = 0x0;
                m45 = r8;
            }
            m52 = m45;
        } else {
            m52 = (u64)(u64)self;
        }
        m57 = self;
        m55 = m52;
    }
    u64 v19 = At<u64>((void*)m57, 0x20);
    u64 v20 = At<u64>((void*)v19, 0xF0);
    u64 v21 = (u64)(s32)At<u32>((void*)v19, 0xE8);
    u64 m69;
    if ((u32)v21 == 0) {
        u64 t15 = (u64)(v20 + (v21 << 2));
        u64 m58;
        if (v20 == t15) {
            m58 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v22 = At<u64>((void*)v19, 0xB0);
            u64 t16 = (u64)(v20 - v20);
            u64 t17 = (u64)(v22 + t16);
            m58 = t17;
        }
        m69 = m58;
    } else {
        u64 t18 = (u64)(v21 << 2);
        u64 m62;
        u64 l0 = v20;
        u64 l1 = t18;
        for (;;) {
            u32 v23 = At<u32>((void*)l0, 0x0);
            if (v23 == 0xE7D5ED8Bu) {
                u64 t19 = (u64)&((f32*)(v20))[v21];
                if (l0 == t19) {
                    m62 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v24 = At<u64>((void*)v19, 0xB0);
                    u64 t20 = (u64)(l0 - v20);
                    u64 t21 = (u64)(v24 + t20);
                    m62 = t21;
                    break;
                }
            } else {
                u64 t22 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t22;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m62 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m69 = m62;
    }
    u32 v25 = At<u32>((void*)m69, 0x0);
    u64 m81;
    if ((u32)(v25 + 0x1u) == 0) {
        m81 = m55;
    } else {
        u64 t23 = (u64)((u64)v25 & 0x1FFFFull);
        u64 t24 = (u64)((Stride<16>*)(u64)a1 + t23);
        u64 t25 = (u64)((u8*)t24) + 0x570160ull;
        u64 v26 = At<u64>((void*)t25, 0x0);
        u64 m79;
        if (v26 == 0) {
            m79 = m55;
        } else {
            u32 v27 = At<u32>((void*)v26, 0x18);
            u64 m77;
            if (v27 != v25) {
                m77 = m55;
            } else {
                u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                u32 t26 = (u32)(v28 & 0x6u);
                u64 m75;
                if (t26 != 0x2u) {
                    m75 = m55;
                } else {
                    u64 v29 = At<u64>((void*)v26, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x10);
                    u64 r9 = ((u64 (*)(u64))v30)(v26);
                    u64 m73;
                    if ((u32)r9 != 0xE7D5ED8Bu) {
                        m73 = r9;
                    } else {
                        u64 v31 = At<u64>((void*)v26, 0x208);
                        u64 r10 = Fn_71001EC92C(v31, a1, (u64)(u32)a2, a3, f0);
                        m73 = r10;
                    }
                    m75 = m73;
                }
                m77 = m75;
            }
            m79 = m77;
        }
        m81 = m79;
    }
    return m81;
}
