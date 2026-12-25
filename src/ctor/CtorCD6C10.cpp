// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100448A58(void*, u64) __asm__("Fn_7100448A58");
void Fn_7100A5F05C(void*, u64) __asm__("Fn_7100A5F05C");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjCD6C10 {
    u8 mPad0[0x58];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u8 mPad68[0x54];
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0x14];
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0x50];
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x584];
    u32 mUnk6C8;  // 0x6C8
    u8 mPad6CC[0x14];
    u32 mUnk6E0;  // 0x6E0
    u8 mPad6E4[0x59C];
    u64 mUnkC80;  // 0xC80
};

void Fn_7100CD6C10(ObjCD6C10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100CD6C10");

// 0x7100CD6C10
void Fn_7100CD6C10(ObjCD6C10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnkBC;
    u64 t0 = (u64)(self) + 0x1D90ull;
    u32 v1 = (u32)At<u8>((void*)t0, 0x0);
    if (!((v1 == 0x0u) ? (u32)(v0 + 0x1u) != 0 : 1)) {
        u64 v2 = (u64)(s32)self->mUnk58;
        self->mUnk128 = 0x0;
        self->mUnk138 = 0x0;
        self->mUnk140 = 0x0;
        self->mUnk6C8 = 0x0;
        if (!((u32)v2 == 0)) {
            u64 v3 = self->mUnk60;
            u64 t1 = (u64)(v2 << 4);
            u8* l12 = (u8*)v3 + 0x8;
            u8* e11 = (u8*)((u64)(l12 + (t1)));
            for (;;) {
                u64 v4 = At<u64>(l12, 0x0);
                if (v4 != 0) {
                    At<u64>(l12, 0x0) = 0x0;
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x8);
                    Pair2 p0 = ((Pair2 (*)(u64))v6)(v4);
                    u64 y0 = p0.y;
                }
                u8* nl12 = l12 + 0x10;
                if ((u8*)nl12 != (u8*)e11) {
                    l12 = nl12;
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = (u64)(s32)self->mUnk58;
            if (!((u32)v7 == 0)) {
                u64 v8 = self->mUnk60;
                u64 t3 = (u64)(v7 << 4);
                u8* l21 = (u8*)v8 + 0x8;
                u8* e20 = (u8*)((u64)(l21 + (t3)));
                for (;;) {
                    u64 v9 = At<u64>(l21, 0x0);
                    if (v9 != 0) {
                        At<u64>(l21, 0x0) = 0x0;
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))v11)(v9);
                        u64 y1 = p1.y;
                    }
                    u8* nl21 = l21 + 0x10;
                    if ((u8*)nl21 != (u8*)e20) {
                        l21 = nl21;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u32 v12 = self->mUnk6E0;
        self->mUnk58 = 0x0;
        if (v12 != 0) {
            u64 v13 = self->mUnkC80;
            u32 t5 = (u32)(v12 - 0x1u);
            u64 t6 = (u64)(v13 + (u64)(s64)(s32)t5 * (u64)(s64)(s32)0x2Cu);
            u32 v14 = self->mUnk12C;
            u32 v15 = At<u32>((void*)t6, 0x8);
            u32 v16 = self->mUnk128;
            u32 m26;
            if ((s32)v16 >= (s32)v14) {
                u32 t7 = (u32)(v14 << 1);
                u32 t8 = (u32)((v14 == 0x0u) ? 0x4u : t7);
                u64 t9 = (u64)(s32)t8;
                Fn_7100A5F05C((u8*)self + 0x128, t9);
                u32 v17 = self->mUnk128;
                m26 = v17;
            } else {
                m26 = v16;
            }
            u64 v18 = self->mUnk130;
            u32 t10 = (u32)(m26 + 0x1u);
            self->mUnk128 = t10;
            u64 t11 = (u64)(v18 + (u64)(s64)(s32)m26 * (u64)(s64)(s32)0xCu);
            At<u32>((void*)t11, 0x0) = v15;
            At<u32>((void*)t11, 0x4) = 0x0;
            At<u8>((void*)t11, 0x8) = 0x0;
            u64 v19 = (u64)(s32)self->mUnk6E0;
            u64 v20 = self->mUnkC80;
            u64 t12 = (u64)(v20 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x2Cu);
            u64 t13 = (u64)(t12 - 0x2Cull);
            Fn_7100448A58((u8*)self + 0x138, t13);
            u64 v21 = (u64)(s32)self->mUnk6E0;
            u64 v22 = self->mUnkC80;
            u64 t14 = (u64)(v22 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x2Cu);
            u32 v23 = At<u32>((void*)t14, -0x20);
            u32 v24 = self->mUnk58;
            u32 v25 = self->mUnk5C;
            u32 m49;
            if ((s32)v24 < (s32)v25) {
                m49 = v24;
            } else {
                u32 t15 = (u32)(v25 << 1);
                u32 t16 = (u32)((v25 == 0x0u) ? 0x4u : t15);
                u32 m44;
                if (v25 >= t16) {
                    m44 = v24;
                } else {
                    u64 t17 = (u64)((u64)((s64)(u64)((u64)t16 << 32) >> 32) << 4);
                    u64 r4 = Fn__ZnamPKcPv(t17, G_71013B3A56, 0x0);
                    u64 v26 = self->mUnk60;
                    u64 v27 = (u64)(s32)self->mUnk58;
                    u64 m36;
                    if ((u32)v27 == 0) {
                        m36 = v26;
                    } else {
                        u64 t18 = (u64)(v26 + (v27 << 4));
                        u64 l22 = v26;
                        u64 l23 = r4;
                        for (;;) {
                            u32 v28 = At<u32>((void*)l22, 0x0);
                            At<u32>((void*)l23, 0x0) = v28;
                            u64 v29 = At<u64>((void*)l22, 0x8);
                            At<u64>((void*)l22, 0x8) = 0x0;
                            At<u64>((void*)l23, 0x8) = v29;
                            if ((u8*)((u64)l22 + 0x10) != (u8*)t18) {
                                u64 nl22 = (u64)((u64)l22 + 0x10);
                                u64 nl23 = (u64)((u64)l23 + 0x10);
                                l22 = nl22;
                                l23 = nl23;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v30 = self->mUnk60;
                        u64 v31 = (u64)(s32)self->mUnk58;
                        u64 m34;
                        if ((u32)v31 == 0) {
                            m34 = v30;
                        } else {
                            u64 t19 = (u64)(v31 << 4);
                            u64 l24 = v30;
                            u8* l26 = (u8*)v30 + 0x8;
                            u8* e25 = (u8*)((u64)(l26 + (t19)));
                            for (;;) {
                                u64 v32 = At<u64>(l26, 0x0);
                                u64 m29;
                                if (v32 != 0) {
                                    At<u64>(l26, 0x0) = 0x0;
                                    u64 v33 = At<u64>((void*)v32, 0x0);
                                    u64 v34 = At<u64>((void*)v33, 0x8);
                                    Pair2 p5 = ((Pair2 (*)(u64, u64))v34)(v32, l24);
                                    u64 y5 = p5.y;
                                    m29 = y5;
                                } else {
                                    m29 = l24;
                                }
                                u8* nl26 = l26 + 0x10;
                                if ((u8*)nl26 != (u8*)e25) {
                                    u64 nl24 = m29;
                                    l24 = nl24;
                                    l26 = nl26;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v35 = self->mUnk60;
                            m34 = v35;
                        }
                        m36 = m34;
                    }
                    if (m36 != 0) {
                        HeapFree((void*)m36);
                    }
                    u32 v42 = self->mUnk58;
                    self->mUnk60 = r4;
                    self->mUnk5C = t16;
                    m44 = v42;
                }
                m49 = m44;
            }
            u32 t26 = (u32)(m49 + 0x1u);
            self->mUnk58 = t26;
            u64 v43 = self->mUnk60;
            u64 t27 = (u64)(v43 + ((u64)(s32)m49 << 4));
            At<u32>((void*)t27, 0x0) = v23;
            At<u64>((void*)t27, 0x8) = 0x0;
            self->mUnkD4 = 0x0;
        }
    }
}
