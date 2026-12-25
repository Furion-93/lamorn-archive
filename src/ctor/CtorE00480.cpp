// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101823AB8[] __asm__("g_7101823AB8") __attribute__((aligned(8)));
void Fn_AddScratchRecord(void*, void*) __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");
Pair2 Fn_IsBoxVisible(void*, u64, void*) __asm__("_Z12IsBoxVisiblePK10CullObjectPK12CullFrustumsPK8CullAABB");

struct ObjE00480 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2D];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x2];
    u16 mUnk42;  // 0x42
    u8 mPad44[0x18];
    f32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
};

void InitE00480(ObjE00480* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100E00480
void InitE00480(ObjE00480* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = At<u64>(a3, 0x28);
    Pair2 p0 = Fn_IsBoxVisible(self, v0, (u8*)self + 0x44);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u32 v1 = (u32)self->mUnk35;
    u32 t0 = (u32)(((u32)((u32)r0 & 0x1u) != 0) ? 0x4u : 0x0u);
    u32 t1 = (u32)(v1 & 0xFFFFFFFBu);
    u32 t2 = (u32)(t1 | t0);
    self->mUnk35 = (u8)t2;
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u64 m64;
        void* m66;
        if (((v1 >> 1) & 1) != 0) {
            m64 = y0;
            m66 = a1;
        } else {
            u32 t3 = (u32)(t2 | 0x2u);
            u64 v2 = (u64)(s32)self->mUnk60;
            self->mUnk35 = (u8)t3;
            u64 m59;
            void* m61;
            if ((u32)v2 == 0) {
                m59 = y0;
                m61 = a1;
            } else {
                u64 v3 = self->mUnk68;
                u64 v4 = At<u64>(G_7101823AB8, 0);
                u64 t4 = (u64)(v3 + (v2 << 2));
                u64 m53;
                u64 l0 = y0;
                u64 l1 = (u64)((u64)v4 + 0x10);
                u64 l2 = 0xF8;
                u64 l3 = v3;
                u64 l4 = t4;
                for (;;) {
                    u32 v5 = At<u32>((void*)l3, 0x0);
                    u64 t5 = (u64)((u64)v5 & 0xFFFFFFull);
                    u32 v6 = At<u32>(a1, 0x10);
                    u64 m51;
                    u64 m52;
                    u64 m47;
                    u64 m48;
                    u64 m49;
                    if ((u32)t5 >= v6) {
                        m51 = l3;
                        m52 = l4;
                        m47 = l0;
                        m48 = l1;
                        m49 = l2;
                    } else {
                        u64 v7 = At<u64>(a1, 0x18);
                        u64 t6 = (u64)(t5 << 4);
                        u64 t7 = (u64)((u8*)v7) + t6;
                        u64 v8 = At<u64>((void*)t7, 0x0);
                        u64 m45;
                        u64 m46;
                        u64 m41;
                        u64 m42;
                        u64 m43;
                        if (v8 == 0) {
                            m45 = l3;
                            m46 = l4;
                            m41 = l0;
                            m42 = l1;
                            m43 = l2;
                        } else {
                            u32 v9 = At<u32>((void*)v8, 0x28);
                            u64 m39;
                            u64 m40;
                            u64 m35;
                            u64 m36;
                            u64 m37;
                            if (v9 != v5) {
                                m39 = l3;
                                m40 = l4;
                                m35 = l0;
                                m36 = l1;
                                m37 = l2;
                            } else {
                                u64 v10 = At<u64>((void*)v8, 0x100);
                                u64 m33;
                                u64 m34;
                                u64 m29;
                                u64 m30;
                                u64 m31;
                                if (v10 != 0) {
                                    u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x8);
                                    u64 m27;
                                    u64 m28;
                                    u64 m23;
                                    u64 m24;
                                    u64 m25;
                                    if ((u32)v11 == 0) {
                                        m27 = l3;
                                        m28 = l4;
                                        m23 = l0;
                                        m24 = l1;
                                        m25 = l2;
                                    } else {
                                        u64 v12 = At<u64>((void*)v10, 0x120);
                                        u64 t8 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)(u32)l2);
                                        u64 m21;
                                        u64 m22;
                                        u64 m17;
                                        u64 m18;
                                        u64 m19;
                                        u64 l5 = l0;
                                        u64 l6 = l1;
                                        u64 l7 = l2;
                                        u64 l8 = v12;
                                        u64 l9 = l3;
                                        u64 l10 = l4;
                                        for (;;) {
                                            u64 v13 = At<u64>((void*)l8, 0x0);
                                            At<u64>(frame, 0x20) = l6;
                                            At<void*>(frame, 0x28) = a1;
                                            At<u8>(frame, 0x4C) = 0x0;
                                            At<u64>(frame, 0x30) = v13;
                                            At<void*>(frame, 0x38) = (u8*)v13 + 0x60;
                                            u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x98);
                                            u64 m14;
                                            u64 m11;
                                            u64 m12;
                                            u64 m13;
                                            u64 m15;
                                            u64 m16;
                                            if ((u32)v14 != 0) {
                                                u64 v15 = At<u64>((void*)v13, 0xA0);
                                                u64 t9 = (u64)(v14 << 3);
                                                u64 m7;
                                                u64 m5;
                                                u64 m6;
                                                u64 m9;
                                                u64 m10;
                                                u64 l11 = l6;
                                                u64 l12 = l8;
                                                u64 l13 = v15;
                                                u64 l14 = t9;
                                                u64 l15 = l9;
                                                u64 l16 = l10;
                                                for (;;) {
                                                    u64 v16 = At<u64>((void*)l13, 0x0);
                                                    At<u64>(frame, 0x8) = l15;
                                                    At<u64>(frame, 0x10) = l12;
                                                    At<u64>(frame, 0x18) = l16;
                                                    u64 v17 = At<u64>((void*)v16, 0x0);
                                                    At<u64>(frame, 0x58) = l11;
                                                    u64 v18 = At<u64>((void*)v17, 0x48);
                                                    Pair2 p1 = ((Pair2 (*)(u64, void*, void*))v18)(v16, a1, (frame + 0x20));
                                                    u64 r1 = p1.x;
                                                    u64 y1 = p1.y;
                                                    u64 v19 = At<u64>(frame, 0x10);
                                                    u64 v20 = At<u64>(frame, 0x18);
                                                    u64 v21 = At<u64>(frame, 0x58);
                                                    u64 t10 = (u64)(l14 - 0x8ull);
                                                    u64 v22 = At<u64>(frame, 0x8);
                                                    if (l14 == 0x8ull) {
                                                        m7 = v19;
                                                        m5 = y1;
                                                        m6 = v21;
                                                        m9 = v22;
                                                        m10 = v20;
                                                        break;
                                                    } else {
                                                        u64 nl11 = v21;
                                                        u64 nl12 = v19;
                                                        u64 nl13 = (u64)((u64)l13 + 0x8);
                                                        u64 nl14 = t10;
                                                        u64 nl15 = v22;
                                                        u64 nl16 = v20;
                                                        l11 = nl11;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        l14 = nl14;
                                                        l15 = nl15;
                                                        l16 = nl16;
                                                        continue;
                                                    }
                                                }
                                                m14 = m7;
                                                m11 = m5;
                                                m12 = m6;
                                                m13 = 0xF8;
                                                m15 = m9;
                                                m16 = m10;
                                            } else {
                                                m14 = l8;
                                                m11 = l5;
                                                m12 = l6;
                                                m13 = l7;
                                                m15 = l9;
                                                m16 = l10;
                                            }
                                            if ((u64)((u64)m14 + 0xF8) != t8) {
                                                u64 nl5 = m11;
                                                u64 nl6 = m12;
                                                u64 nl7 = m13;
                                                u64 nl8 = (u64)((u64)m14 + 0xF8);
                                                u64 nl9 = m15;
                                                u64 nl10 = m16;
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            } else {
                                                m21 = m15;
                                                m22 = m16;
                                                m17 = m11;
                                                m18 = m12;
                                                m19 = m13;
                                                break;
                                            }
                                        }
                                        m27 = m21;
                                        m28 = m22;
                                        m23 = m17;
                                        m24 = m18;
                                        m25 = m19;
                                    }
                                    m33 = m27;
                                    m34 = m28;
                                    m29 = m23;
                                    m30 = m24;
                                    m31 = m25;
                                } else {
                                    m33 = l3;
                                    m34 = l4;
                                    m29 = l0;
                                    m30 = l1;
                                    m31 = l2;
                                }
                                m39 = m33;
                                m40 = m34;
                                m35 = m29;
                                m36 = m30;
                                m37 = m31;
                            }
                            m45 = m39;
                            m46 = m40;
                            m41 = m35;
                            m42 = m36;
                            m43 = m37;
                        }
                        m51 = m45;
                        m52 = m46;
                        m47 = m41;
                        m48 = m42;
                        m49 = m43;
                    }
                    if ((u64)((u64)m51 + 0x4) != m52) {
                        u64 nl0 = m47;
                        u64 nl1 = m48;
                        u64 nl2 = m49;
                        u64 nl3 = (u64)((u64)m51 + 0x4);
                        u64 nl4 = m52;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m53 = m47;
                        break;
                    }
                }
                m59 = m53;
                m61 = a1;
            }
            m64 = m59;
            m66 = m61;
        }
        u64 v23 = (u64)(s32)self->mUnk60;
        if (!((u32)v23 == 0)) {
            u64 v24 = self->mUnk68;
            u64 t11 = (u64)(v23 << 2);
            u64 l17 = m64;
            u64 l18 = v24;
            u64 l19 = t11;
            for (;;) {
                u32 v25 = At<u32>((void*)l18, 0x0);
                u64 t12 = (u64)((u64)v25 & 0xFFFFFFull);
                u32 v26 = At<u32>((void*)m66, 0x10);
                u64 m73;
                if ((u32)t12 >= v26) {
                    m73 = l17;
                } else {
                    u64 v27 = At<u64>((void*)m66, 0x18);
                    u64 t13 = (u64)(t12 << 4);
                    u64 t14 = (u64)((u8*)v27) + t13;
                    u64 v28 = At<u64>((void*)t14, 0x0);
                    u64 m72;
                    if (v28 == 0) {
                        m72 = l17;
                    } else {
                        u32 v29 = At<u32>((void*)v28, 0x28);
                        u64 m70;
                        if (v29 != v25) {
                            m70 = l17;
                        } else {
                            u64 v30 = At<u64>((void*)v28, 0x0);
                            u64 v31 = At<u64>((void*)v30, 0xC0);
                            Pair2 p2 = ((Pair2 (*)(u64, void*, u64, void*, void*))v31)(v28, m66, a2, a3, a4);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            m70 = y2;
                        }
                        m72 = m70;
                    }
                    m73 = m72;
                }
                u64 t15 = (u64)(l19 - 0x4ull);
                if (l19 != 0x4ull) {
                    u64 nl17 = m73;
                    u64 nl18 = (u64)((u64)l18 + 0x4);
                    u64 nl19 = t15;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v32 = (u32)self->mUnk42;
        u32 m80;
        void* m78;
        if (((v32 >> 12) & 1) == 0) {
            m80 = v32;
            m78 = a4;
        } else {
            u64 v33 = self->mUnk00;
            u64 v34 = At<u64>((void*)v33, 0xA8);
            u64 r3 = ((u64 (*)(void*))v34)(self);
            At<void*>(frame, 0x20) = self;
            u64 v35 = At<u64>((void*)r3, 0x0);
            u64 v36 = At<u64>((void*)r3, 0x8);
            u64 v37 = At<u64>((void*)r3, 0x10);
            At<u8>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x44) = 0x0;
            At<u64>(frame, 0x38) = v37;
            At<u64>(frame, 0x28) = v35;
            At<u64>(frame, 0x30) = v36;
            Fn_AddScratchRecord((u8*)a4 + 0x58, (frame + 0x20));
            u32 v38 = (u32)self->mUnk42;
            m80 = v38;
            m78 = a4;
        }
        if (!(((m80 >> 13) & 1) == 0)) {
            u64 v39 = self->mUnk38;
            u64 v40 = At<u64>((void*)v39, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x10);
            u64 r5 = ((u64 (*)(u64))v41)(v39);
            u32 v42 = (u32)At<u8>((void*)m78, 0xC4);
            At<u8>((void*)m78, 0xC4) = (u8)(u32)r5;
            u64 v43 = self->mUnk00;
            f32 v44 = self->mUnk5C;
            u64 v45 = At<u64>((void*)v43, 0xA8);
            u64 r6 = ((u64 (*)(void*))v45)(self);
            At<void*>(frame, 0x20) = self;
            u64 v46 = At<u64>((void*)r6, 0x0);
            u64 v47 = At<u64>((void*)r6, 0x8);
            u64 v48 = At<u64>((void*)r6, 0x10);
            At<u8>(frame, 0x40) = 0x0;
            At<f32>(frame, 0x44) = v44;
            At<u32>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x38) = v48;
            At<u64>(frame, 0x28) = v46;
            At<u64>(frame, 0x30) = v47;
            Fn_AddScratchRecord((u8*)m78 + 0x98, (frame + 0x20));
            At<u8>((void*)m78, 0xC4) = (u8)v42;
        }
    }
}
