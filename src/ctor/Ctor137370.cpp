// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj137370 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x84];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x44];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x44];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u8 mUnk148;  // 0x148
    u8 mPad149[0x7];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u32 mUnk160;  // 0x160
};

u32 Fn_7100137370(Obj137370* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100137370");

// 0x7100137370
u32 Fn_7100137370(Obj137370* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnk20;
    u64 m19;
    u64 m20;
    if ((s32)v0 >= (s32)0x1u) {
        u64 m12;  // cold
        u64 m13;  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f1;  // cold
        f32 l2 = f2;  // cold
        f32 l3 = f3;  // cold
        f32 l4 = f4;  // cold
        f32 l5 = f5;  // cold
        f32 l6 = f6;  // cold
        f32 l7 = f7;  // cold
        u64 l8 = (u64)(u64)self;  // cold
        u64 l9 = (u64)(u64)a1;  // cold
        u64 l10 = a2;  // cold
        u64 l11 = 0x0;  // cold
        u64 l12 = a3;  // cold
        u64 l13 = a4;  // cold
        u64 l14 = a5;  // cold
        u64 l15 = a6;  // cold
        u64 l16 = a7;  // cold
        for (;;) {  // cold
            u64 t0 = (u64)((u64)((u64)self + 0x28) + (l11 << 4));  // cold
            u64 v1 = At<u64>((void*)t0, 0x8);  // cold
            u32 m0;  // cold
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m0 = t2;  // cold
            u64 m6;  // cold
            u64 m7;  // cold
            if ((s32)m0 <= (s32)0x0u) {  // cold
                u64 v2 = At<u64>((void*)t0, 0x8);  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);  // cold
                u64 r0 = p0.x;  // cold
                u64 y0 = p0.y;  // cold
                m6 = r0;  // cold
                m7 = y0;  // cold
            } else {
                m6 = l8;  // cold
                m7 = l9;  // cold
            }
            u64 v5 = (u64)(s32)self->mUnk20;  // cold
            if ((s64)(u64)((u64)l11 + 0x1) >= (s64)v5) {  // cold
                m12 = m6;  // cold
                m13 = m7;  // cold
                break;
            } else {
                u64 nl8 = m6;  // cold
                u64 nl9 = m7;  // cold
                u64 nl11 = (u64)((u64)l11 + 0x1);  // cold
                l8 = nl8;  // cold
                l9 = nl9;  // cold
                l11 = nl11;  // cold
                continue;
            }
        }
        m19 = m12;  // cold
        m20 = m13;  // cold
    } else {
        m19 = (u64)(u64)self;
        m20 = (u64)(u64)a1;
    }
    u32 v6 = (u32)self->mUnk148;
    self->mUnk20 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkF0 = 0x0;
    u64 m34;
    u64 m35;
    if (v6 != 0) {
        u64 v7 = self->mUnk140;  // cold
        u32 m23;  // cold
        u32 t6 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m23 = t6;  // cold
        u64 m28;  // cold
        u64 m29;  // cold
        if ((s32)m23 > (s32)0x0u) {  // cold
            m28 = m19;  // cold
            m29 = m20;  // cold
        } else {
            u64 v8 = self->mUnk140;  // cold
            u64 v9 = At<u64>((void*)v8, 0x0);  // cold
            u64 v10 = At<u64>((void*)v9, 0x8);  // cold
            Pair2 p1 = ((Pair2 (*)(u64))v10)(v8);  // cold
            u64 r1 = p1.x;  // cold
            u64 y1 = p1.y;  // cold
            m28 = r1;  // cold
            m29 = y1;  // cold
        }
        m34 = m28;  // cold
        m35 = m29;  // cold
    } else {
        m34 = m19;
        m35 = m20;
    }
    u32 v11 = self->mUnk160;
    self->mUnk148 = 0x0;
    self->mUnk18 = 0x0;
    u32 t9 = (u32)(v11 + 0x1u);
    self->mUnk150 = 0x0;
    At<u64>(self, 0x158) = 0x0;
    At<u64>(self, 0x8) = 0x0;
    At<u64>(self, 0x10) = 0x0;
    self->mUnk160 = t9;
    u64 v12 = (u64)(s32)At<u32>(a1, 0x10);
    if (!((u32)v12 == 0)) {
        u64 t10 = (u64)((u64)((u64)a1 + 0x18) + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x18u);
        u64 l17 = m34;
        u64 l18 = m35;
        u64 l19 = (u64)((u64)a1 + 0x18);
        for (;;) {
            u64 v13 = At<u64>((void*)l19, 0x8);
            u64 v14 = At<u64>((void*)l19, 0x10);
            __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v15 = At<u32>((void*)l19, 0x0);
            u64 m70;
            u64 m66;
            u64 m67;
            if (v15 != 0) {
                u32 t15 = (u32)(v15 - 0x1u);
                u64 m62;
                u64 m58;
                u64 m59;
                if (t15 >= 0x2u) {
                    m62 = (u64)((u64)v14 + 0x8);
                    m58 = v14;
                    m59 = l18;
                } else {
                    u32 v16 = (u32)self->mUnk148;
                    u64 m57;
                    u64 m56;
                    u64 m52;
                    u64 m53;
                    if (v16 != 0) {
                        u64 v17 = self->mUnk138;  // cold
                        u64 m49;  // cold
                        u64 m48;  // cold
                        u64 m44;  // cold
                        u64 m45;  // cold
                        if (v17 == v13) {  // cold
                            m49 = v13;  // cold
                            m48 = (u64)((u64)v14 + 0x8);  // cold
                            m44 = v14;  // cold
                            m45 = l18;  // cold
                        } else {
                            At<void*>(frame, 0x28) = (u8*)v14 + 0x8;  // cold
                            u64 v18 = self->mUnk140;  // cold
                            At<u64>(frame, 0x0) = v13;  // cold
                            At<u64>(frame, 0x8) = v14;  // cold
                            u32 m39;  // cold
                            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m39 = t17;  // cold
                            u64 m41;  // cold
                            if ((s32)m39 <= (s32)0x0u) {  // cold
                                u64 v19 = self->mUnk140;  // cold
                                u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                                u64 v21 = At<u64>((void*)v20, 0x8);  // cold
                                Pair2 p2 = ((Pair2 (*)(u64))v21)(v19);  // cold
                                u64 r2 = p2.x;  // cold
                                u64 y2 = p2.y;  // cold
                                m41 = y2;  // cold
                            } else {
                                m41 = l18;  // cold
                            }
                            u64 v22 = At<u64>(frame, 0x0);  // cold
                            u64 v23 = At<u64>(frame, 0x8);  // cold
                            u64 v24 = At<u64>(frame, 0x28);  // cold
                            self->mUnk138 = v22;  // cold
                            self->mUnk140 = v23;  // cold
                            __atomic_add_fetch((u32*)((u8*)v24), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m49 = v22;  // cold
                            m48 = v24;  // cold
                            m44 = v23;  // cold
                            m45 = m41;  // cold
                        }
                        m57 = m49;  // cold
                        m56 = m48;  // cold
                        m52 = m44;  // cold
                        m53 = m45;  // cold
                    } else {
                        self->mUnk138 = v13;
                        self->mUnk140 = v14;
                        __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        self->mUnk148 = 0x1;
                        m57 = v13;
                        m56 = (u64)((u64)v14 + 0x8);
                        m52 = v14;
                        m53 = l18;
                    }
                    u64 v25 = At<u64>((void*)m57, 0x38);
                    self->mUnk150 = v25;
                    At<void*>(self, 0x158) = (u8*)m57 + 0x48;
                    m62 = m56;
                    m58 = m52;
                    m59 = m53;
                }
                m70 = m62;
                m66 = m58;
                m67 = m59;
            } else {
                u64 v26 = (u64)(s32)self->mUnk20;
                u64 t28 = (u64)((u64)((u64)self + 0x28) + (v26 << 4));
                At<u64>((void*)t28, 0x0) = v13;
                At<u64>((void*)t28, 0x8) = v14;
                __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v27 = self->mUnk20;
                u32 t33 = (u32)(v27 + 0x1u);
                u64 v28 = (u64)(s32)self->mUnkA8;
                self->mUnk20 = t33;
                u64 v29 = At<u64>((void*)v13, 0x38);
                u64 t34 = (u64)((u8*)self + 0xB0) + (v28 << 3);
                At<u64>((void*)t34, 0x0) = v29;
                u32 v30 = self->mUnkA8;
                u32 t35 = (u32)(v30 + 0x1u);
                self->mUnkA8 = t35;
                u64 v31 = (u64)(s32)self->mUnkF0;
                u64 t36 = (u64)((u8*)self + 0xF8) + (v31 << 3);
                At<void*>((void*)t36, 0x0) = (u8*)v13 + 0x48;
                u32 v32 = self->mUnkF0;
                u32 t37 = (u32)(v32 + 0x1u);
                self->mUnkF0 = t37;
                m70 = (u64)((u64)v14 + 0x8);
                m66 = v14;
                m67 = l18;
            }
            u32 m73;
            u32 t39 = __atomic_sub_fetch((u32*)((u8*)m70), 0x1u, __ATOMIC_ACQ_REL);
            m73 = t39;
            u64 m74;
            u64 m75;
            if ((s32)m73 <= (s32)0x0u) {
                u64 v33 = At<u64>((void*)m66, 0x0);  // cold
                u64 v34 = At<u64>((void*)v33, 0x8);  // cold
                Pair2 p3 = ((Pair2 (*)(u64))v34)(m66);  // cold
                u64 r3 = p3.x;  // cold
                u64 y3 = p3.y;  // cold
                m74 = r3;  // cold
                m75 = y3;  // cold
            } else {
                m74 = m66;
                m75 = m67;
            }
            if ((u64)((u64)l19 + 0x18) != t10) {
                u64 nl17 = m74;
                u64 nl18 = m75;
                u64 nl19 = (u64)((u64)l19 + 0x18);
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                continue;
            } else {
                break;
            }
        }
        u64 v35 = (u64)(s32)self->mUnk20;
        u32 m83;
        u32 m85;
        u32 m84;
        if ((u32)v35 != 0) {
            u32 v36 = (u32)self->mUnk148;  // cold
            u64 m78;  // cold
            if (v36 != 0) {  // cold
                u64 v37 = self->mUnk138;  // cold
                m78 = v37;  // cold
            } else {
                u64 t42 = (u64)((u64)(u64)self + (v35 << 4));  // cold
                u64 v38 = At<u64>((void*)t42, 0x18);  // cold
                m78 = v38;  // cold
            }
            u32 v39 = At<u32>((void*)m78, 0x14);  // cold
            u32 v40 = At<u32>((void*)m78, 0x18);  // cold
            u32 v41 = At<u32>((void*)m78, 0x10);  // cold
            m83 = v41;  // cold
            m85 = v39;  // cold
            m84 = v40;  // cold
        } else {
            u32 v42 = (u32)self->mUnk148;
            u32 m80;
            u32 m82;
            u32 m81;
            if (v42 != 0) {
                u64 v43 = self->mUnk138;  // cold
                u32 v44 = At<u32>((void*)v43, 0x14);  // cold
                u32 v45 = At<u32>((void*)v43, 0x18);  // cold
                u32 v46 = At<u32>((void*)v43, 0x10);  // cold
                m80 = v46;  // cold
                m82 = v44;  // cold
                m81 = v45;  // cold
            } else {
                m80 = 0x0;
                m82 = 0x0;
                m81 = v42;
            }
            m83 = m80;
            m85 = m82;
            m84 = m81;
        }
        At<u32>(self, 0x8) = m83;
        At<u64>(self, 0xC) = 0x0;
        At<u32>(self, 0x14) = m85;
        self->mUnk18 = m84;
    }
    return 0x1;
}
