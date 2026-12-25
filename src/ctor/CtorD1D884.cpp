// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BECC8 __asm__("g_71013BECC8");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
Pair2 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");

struct ObjD1D884 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_7100D1D884(ObjD1D884* self, u8* a1) __asm__("Fn_7100D1D884");

// 0x7100D1D884
void Fn_7100D1D884(ObjD1D884* self, u8* a1) {
    alignas(16) u8 loc20[0xE0];
    alignas(8) u8 loc8[0x18];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    void* m160;
    f32 m157;
    f32 m156;
    if (v1 == 0) {
        m160 = self;
        m157 = 0.0f;
        m156 = -1.0f;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));  // cold
            u64 m0;  // cold
            if (v2 == t1) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;
            } else {  // cold
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m11 = m0;  // cold
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x521106FDu) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t5) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)(l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m4 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        void* m149;
        f32 m146;
        f32 m145;
        if ((u32)(v7 + 0x1u) == 0) {
            m149 = self;
            m146 = 0.0f;
            m145 = -1.0f;
        } else {
            u64 t9 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
            u64 v8 = At<u64>((void*)t11, 0x0);
            void* m138;
            f32 m135;
            f32 m134;
            if (v8 == 0) {
                m138 = self;
                m135 = 0.0f;
                m134 = -1.0f;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                void* m127;
                f32 m124;
                f32 m123;
                if (v9 != v7) {
                    m127 = self;
                    m124 = 0.0f;
                    m123 = -1.0f;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t12 = (u32)(v10 & 0x6u);
                    void* m116;
                    f32 m113;
                    f32 m112;
                    if (t12 != 0x2u) {
                        m116 = self;
                        m113 = 0.0f;
                        m112 = -1.0f;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r0 = ((u32 (*)(u64))v12)(v8);
                        void* m105;
                        f32 m102;
                        f32 m101;
                        if ((u32)r0 != 0x521106FDu) {
                            m105 = self;
                            m102 = 0.0f;
                            m101 = -1.0f;
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            Pair2 p1 = ((Pair2 (*)(u64))v14)(v8);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            void* m94;
                            f32 m91;
                            f32 m90;
                            if ((u32)r1 != 0x521106FDu) {
                                m94 = self;
                                m91 = 0.0f;
                                m90 = -1.0f;
                            } else {
                                u32 v15 = (u32)At<u8>((void*)v8, 0x14C);
                                void* m83;
                                f32 m80;
                                f32 m79;
                                if (v15 != 0x3u) {
                                    m83 = self;
                                    m80 = 0.0f;
                                    m79 = -1.0f;
                                } else {
                                    u64 v16 = self->mUnk10;
                                    At<u32>(loc20, 0x70) = 0xA4157116;
                                    At<void*>(loc20, 0x88) = (loc20 + 0xB8);
                                    At<void*>(loc8, 0x10) = (loc20 + 0x50);
                                    At<void*>(loc20, 0xB8) = G_71017BDB50;
                                    u64 v17 = At<u64>((void*)v16, 0x58);
                                    u64 v18 = (u64)(s32)At<u32>((void*)v16, 0x50);
                                    At<void*>(loc20, 0x50) = (u8*)a1 + 0x38;
                                    At<void*>(loc20, 0x58) = (u8*)v16 + 0x40;
                                    At<u64>(loc20, 0x78) = 0x0;
                                    At<void*>(loc20, 0x60) = self;
                                    At<void*>(loc20, 0x68) = (u8*)a1 + 0x38;
                                    u64 t13 = (u64)(v17 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x30u);
                                    At<u32>(loc20, 0x80) = 0x92A21416;
                                    At<u8>(loc20, 0x18) = 0x0;
                                    At<u32>(loc20, 0x20) = 0xFFFFFFFF;
                                    At<u32>(loc20, 0x48) = 0xFFFFFFFF;
                                    At<u64>(loc20, 0x28) = 0x0;
                                    At<u64>(loc20, 0x30) = 0x0;
                                    At<u64>(loc8, 0x0) = v17;
                                    At<u64>(loc8, 0x8) = t13;
                                    At<u64>(loc20, 0x38) = 0x0;
                                    At<u64>(loc20, 0x40) = 0x0;
                                    u64 m22;
                                    u64 m21;
                                    u32 m23;
                                    u64 m20;
                                    if ((u32)v18 == 0) {
                                        m22 = v17;
                                        m21 = t13;
                                        m23 = 0xFFFFFFFF;
                                        m20 = y1;
                                    } else {
                                        Pair2 p2 = Fn_7100085A70((loc20 + 0x50), (loc8 + 0x0), t13, (loc20 + 0x0));
                                        u64 y2 = p2.y;
                                        u64 v19 = At<u64>(loc8, 0x0);
                                        u64 v20 = At<u64>(loc8, 0x8);
                                        u32 v21 = At<u32>(loc20, 0x48);
                                        m22 = v19;
                                        m21 = v20;
                                        m23 = v21;
                                        m20 = y2;
                                    }
                                    u32 t14 = (u32)((m22 != m21) ? m23 : ~0x0u);
                                    f32 m71;
                                    f32 m70;
                                    if ((u32)(t14 + 0x1u) == 0) {
                                        m71 = 0.0f;
                                        m70 = -1.0f;
                                    } else {
                                        u32 v22 = At<u32>((void*)v8, 0x120);
                                        f32 m62;
                                        f32 m61;
                                        if (v22 != t14) {
                                            m62 = 0.0f;
                                            m61 = -1.0f;
                                        } else {
                                            u32 t15 = (u32)(t14 & 0x1FFFFu);
                                            u64 t16 = (u64)(((u64)t15 & 0xFFFFFFFF) << 4);
                                            u64 t17 = (u64)((u8*)a1 + 0x570160) + t16;
                                            u64 v23 = At<u64>((void*)t17, 0x0);
                                            f32 m54;
                                            f32 m53;
                                            if (v23 == 0) {
                                                m54 = 0.0f;
                                                m53 = -1.0f;
                                            } else {
                                                u32 v24 = At<u32>((void*)v23, 0x18);
                                                f32 m46;
                                                f32 m45;
                                                if (v24 != t14) {
                                                    m46 = 0.0f;
                                                    m45 = -1.0f;
                                                } else {
                                                    u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                                                    u32 t18 = (u32)(v25 & 0x6u);
                                                    f32 m38;
                                                    f32 m37;
                                                    if (t18 != 0x2u) {
                                                        m38 = 0.0f;
                                                        m37 = -1.0f;
                                                    } else {
                                                        u64 v26 = At<u64>((void*)v23, 0x0);
                                                        u64 v27 = At<u64>((void*)v26, 0x10);
                                                        u32 r3 = ((u32 (*)(u64, u64, u64))v27)(v23, m20, m21);
                                                        f32 m32;
                                                        f32 m31;
                                                        if ((u32)r3 != 0x92A21416u) {
                                                            m32 = 0.0f;
                                                            m31 = -1.0f;
                                                        } else {
                                                            u64 v28 = At<u64>((void*)v23, 0x30);
                                                            f32 v29 = At<f32>((void*)v28, 0x8);
                                                            f32 v30 = G_71013BEEAC;
                                                            f32 t19 = __builtin_fabsf(v29);
                                                            f32 m27;
                                                            if (t19 < v30) {
                                                                m27 = -1.0f;
                                                            } else {
                                                                f32 v31 = At<f32>((void*)v8, 0x144);
                                                                f32 t20 = v31 / v29;
                                                                f32 t21 = 0.0f - t20;
                                                                f32 t22 = (t21 >= 0.0f) ? 0.0f : t20;
                                                                f32 t23 = t22 + -1.0f;
                                                                f32 t24 = (t23 >= 0.0f) ? 1.0f : t22;
                                                                m27 = t24;
                                                            }
                                                            f32 v32 = At<f32>((void*)v8, 0x134);
                                                            m32 = v32;
                                                            m31 = m27;
                                                        }
                                                        m38 = m32;
                                                        m37 = m31;
                                                    }
                                                    m46 = m38;
                                                    m45 = m37;
                                                }
                                                m54 = m46;
                                                m53 = m45;
                                            }
                                            m62 = m54;
                                            m61 = m53;
                                        }
                                        m71 = m62;
                                        m70 = m61;
                                    }
                                    m83 = self;
                                    m80 = m71;
                                    m79 = m70;
                                }
                                m94 = m83;
                                m91 = m80;
                                m90 = m79;
                            }
                            m105 = m94;
                            m102 = m91;
                            m101 = m90;
                        }
                        m116 = m105;
                        m113 = m102;
                        m112 = m101;
                    }
                    m127 = m116;
                    m124 = m113;
                    m123 = m112;
                }
                m138 = m127;
                m135 = m124;
                m134 = m123;
            }
            m149 = m138;
            m146 = m135;
            m145 = m134;
        }
        m160 = m149;
        m157 = m146;
        m156 = m145;
    }
    f32 v33 = At<f32>((void*)m160, 0x44);
    f32 m161;
    if (v33 > m157) {
        f32 v34 = G_71013BECC8;
        f32 t25 = v33 + v34;
        f32 t26 = m157 - t25;
        f32 t27 = (t26 >= 0.0f) ? m157 : t25;
        m161 = t27;
    } else {
        f32 v35 = G_71013BEC88;
        f32 t28 = v33 + v35;
        f32 t29 = m157 - t28;
        f32 t30 = (t29 >= 0.0f) ? t28 : m157;
        m161 = t30;
    }
    f32 v36 = At<f32>((void*)m160, 0x48);
    f32 m168;
    f32 m166;
    if (!(v36 >= 0.0f)) {
        m168 = m156;
        m166 = v36;
    } else {
        f32 m165;
        f32 m163;
        if (v36 > m156) {
            f32 v37 = G_71013BECC8;
            f32 t31 = v36 + v37;
            f32 t32 = m156 - t31;
            f32 t33 = (t32 >= 0.0f) ? m156 : t31;
            m165 = t33;
            m163 = t31;
        } else {
            f32 v38 = G_71013BEC88;
            f32 t34 = v36 + v38;
            f32 t35 = m156 - t34;
            f32 t36 = (t35 >= 0.0f) ? t34 : m156;
            m165 = t36;
            m163 = t34;
        }
        m168 = m165;
        m166 = m163;
    }
    At<f32>((void*)m160, 0x44) = m161;
    At<f32>((void*)m160, 0x48) = m168;
}
