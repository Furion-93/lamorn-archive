// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100102B7C(void*, u64, void*, u64) __asm__("Fn_7100102B7C");
void Fn_7100154054(u64, void*) __asm__("Fn_7100154054") NOCAPTURE;

struct Obj596ED4 {
    u8 mData[1];
};

u64 Fn_7100596ED4(Obj596ED4* self, u8* a1, f32 f0) __asm__("Fn_7100596ED4");

// 0x7100596ED4
u64 Fn_7100596ED4(Obj596ED4* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0x18];
    u32 v0 = At<u32>(a1, 0x10);
    u64 m83;
    if ((s32)v0 < (s32)0x1u) {
        m83 = (u64)(u64)self;
    } else {
        u64 m76;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)a1;
        u64 l3 = (u64)(u64)(u8*)self + 0x400;
        u64 l4 = 0xFFFFFFFFFFFFFFFF;
        u64 l5 = (u64)v0;
        u64 l6 = 0x0;
        for (;;) {
            u64 v1 = At<u64>((void*)l2, 0x18);
            u64 t0 = (u64)(l6 << 3);
            u64 v2 = (u64)(s32)At<u32>((void*)l1, 0x400);
            u64 t1 = (u64)((u8*)v1) + t0;
            u32 v3 = At<u32>((void*)t1, 0x0);
            u64 v4 = At<u64>((void*)l1, 0x408);
            u64 m6;
            if ((s32)(u32)v2 < (s32)0x1u) {
                m6 = v4;
            } else {
                u64 t2 = (u64)(v2 & 0x1FFFFFFFFFFFFFFFull);
                u64 m0;
                u64 l7 = v4;
                u64 l8 = t2;
                for (;;) {
                    u64 t3 = (u64)(l8 >> 1);
                    u64 t4 = (u64)(l4 ^ (l8 >> 1));
                    u64 t5 = (u64)(l8 + t4);
                    u64 t6 = (u64)&((u64*)(l7))[t3];
                    u32 v5 = At<u32>((void*)t6, 0x0);
                    u64 t7 = (u64)((v5 < v3) ? t5 : t3);
                    u64 t8 = (u64)((v5 < v3) ? (u64)(u64)((u8*)t6 + 0x8) : l7);
                    if ((s64)t7 > (s64)0x0ull) {
                        u64 nl7 = t8;
                        u64 nl8 = t7;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m0 = t8;
                        break;
                    }
                }
                m6 = m0;
            }
            u64 t9 = (u64)(v4 + (v2 << 3));
            u64 m71;
            u64 m74;
            u64 m70;
            u64 m72;
            u64 m73;
            if (m6 == t9) {
                m71 = l2;
                m74 = l6;
                m70 = l1;
                m72 = l3;
                m73 = l4;
            } else {
                u32 v6 = At<u32>((void*)m6, 0x0);
                u64 m65;
                u64 m68;
                u64 m64;
                u64 m66;
                u64 m67;
                if (v6 <= v3) {
                    u64 t10 = (u64)(v1 + (l6 << 3));
                    At<u64>(loc8, 0x10) = l1;
                    At<u64>(loc8, 0x18) = l3;
                    f32 v7 = At<f32>((void*)t10, 0x4);
                    At<u64>(loc8, 0x8) = l2;
                    At<u32>(loc8, 0x24) = v3;
                    At<u64>(loc8, 0x0) = l6;
                    u64 r0 = Fn_7100102B7C((u8*)l1 + 0x3F8, (u64)v3, (u8*)l1 + 0x18, 0x0);
                    u64 v8 = At<u64>(loc8, 0x0);
                    u64 v9 = At<u64>(loc8, 0x8);
                    u64 v10 = At<u64>(loc8, 0x10);
                    u64 v11 = At<u64>(loc8, 0x18);
                    u64 m60;
                    u64 m62;
                    u64 m59;
                    u64 m61;
                    if (r0 == 0) {
                        m60 = v9;
                        m62 = v8;
                        m59 = v10;
                        m61 = v11;
                    } else {
                        u32 v12 = (u32)At<u8>((void*)r0, 0x4);
                        u64 m52;
                        u64 m54;
                        u64 m51;
                        u64 m53;
                        if (v12 == 0) {
                            m52 = v9;
                            m54 = v8;
                            m51 = v10;
                            m53 = v11;
                        } else {
                            u64 v13 = (u64)(s32)At<u32>((void*)v10, 0x400);
                            u64 v14 = At<u64>((void*)v10, 0x408);
                            u64 m14;
                            if ((s32)(u32)v13 < (s32)0x1u) {
                                m14 = v14;
                            } else {
                                u64 t11 = (u64)(v13 & 0x1FFFFFFFFFFFFFFFull);
                                u64 m12;
                                u64 l9 = t11;
                                u64 l10 = v14;
                                for (;;) {
                                    u64 t12 = (u64)(l9 >> 1);
                                    u64 t13 = (u64)(l10 + (t12 << 3));
                                    u64 t14 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                    u32 v15 = At<u32>((void*)t13, 0x0);
                                    u64 t15 = (u64)(l9 + t14);
                                    u32 v16 = At<u32>(loc8, 0x24);
                                    u64 t16 = (u64)((v15 < v16) ? t15 : t12);
                                    u64 t17 = (u64)((v15 < v16) ? (u64)(u64)((u8*)t13 + 0x8) : l10);
                                    if ((s64)t16 > (s64)0x0ull) {
                                        u64 nl9 = t16;
                                        u64 nl10 = t17;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        m12 = t17;
                                        break;
                                    }
                                }
                                m14 = m12;
                            }
                            u64 t18 = (u64)(v14 + (v13 << 3));
                            u64 m44;
                            u64 m46;
                            u64 m43;
                            u64 m45;
                            if (m14 == t18) {
                                u64 v17 = At<u64>(loc8, 0x8);
                                u64 v18 = At<u64>(loc8, 0x10);
                                u64 v19 = At<u64>(loc8, 0x18);
                                u32 v20 = At<u32>(loc8, 0x24);
                                u64 v21 = At<u64>(loc8, 0x0);
                                u32 v22 = (u32)At<u8>((void*)v18, 0x420);
                                u64 m20;
                                u64 m22;
                                u64 m19;
                                u64 m21;
                                if (v22 != 0) {
                                    m20 = v17;
                                    m22 = v21;
                                    m19 = v18;
                                    m21 = v19;
                                } else {
                                    u64 v23 = At<u64>(loc8, 0x18);
                                    At<u32>(loc38, 0x0) = v20;
                                    At<f32>(loc38, 0x4) = v7;
                                    Fn_7100154054(v23, (loc38 + 0x0));
                                    u64 v24 = At<u64>(loc8, 0x0);
                                    u64 v25 = At<u64>(loc8, 0x8);
                                    u64 v26 = At<u64>(loc8, 0x10);
                                    u64 v27 = At<u64>(loc8, 0x18);
                                    m20 = v25;
                                    m22 = v24;
                                    m19 = v26;
                                    m21 = v27;
                                }
                                m44 = m20;
                                m46 = m22;
                                m43 = m19;
                                m45 = m21;
                            } else {
                                u32 v28 = At<u32>((void*)m14, 0x0);
                                u32 v29 = At<u32>(loc8, 0x24);
                                u64 m36;
                                u64 m38;
                                u64 m35;
                                u64 m37;
                                if (v28 <= v29) {
                                    At<f32>((void*)m14, 0x4) = v7;
                                    u64 v30 = At<u64>(loc8, 0x8);
                                    u64 v31 = At<u64>(loc8, 0x10);
                                    u64 v32 = At<u64>(loc8, 0x18);
                                    u64 v33 = At<u64>(loc8, 0x0);
                                    m36 = v30;
                                    m38 = v33;
                                    m35 = v31;
                                    m37 = v32;
                                } else {
                                    u64 v34 = At<u64>(loc8, 0x8);
                                    u64 v35 = At<u64>(loc8, 0x10);
                                    u64 v36 = At<u64>(loc8, 0x18);
                                    u32 v37 = At<u32>(loc8, 0x24);
                                    u64 v38 = At<u64>(loc8, 0x0);
                                    u32 v39 = (u32)At<u8>((void*)v35, 0x420);
                                    u64 m28;
                                    u64 m30;
                                    u64 m27;
                                    u64 m29;
                                    if (v39 != 0) {
                                        m28 = v34;
                                        m30 = v38;
                                        m27 = v35;
                                        m29 = v36;
                                    } else {
                                        u64 v40 = At<u64>(loc8, 0x18);
                                        At<u32>(loc38, 0x0) = v37;
                                        At<f32>(loc38, 0x4) = v7;
                                        Fn_7100154054(v40, (loc38 + 0x0));
                                        u64 v41 = At<u64>(loc8, 0x0);
                                        u64 v42 = At<u64>(loc8, 0x8);
                                        u64 v43 = At<u64>(loc8, 0x10);
                                        u64 v44 = At<u64>(loc8, 0x18);
                                        m28 = v42;
                                        m30 = v41;
                                        m27 = v43;
                                        m29 = v44;
                                    }
                                    m36 = m28;
                                    m38 = m30;
                                    m35 = m27;
                                    m37 = m29;
                                }
                                m44 = m36;
                                m46 = m38;
                                m43 = m35;
                                m45 = m37;
                            }
                            m52 = m44;
                            m54 = m46;
                            m51 = m43;
                            m53 = m45;
                        }
                        m60 = m52;
                        m62 = m54;
                        m59 = m51;
                        m61 = m53;
                    }
                    m65 = m60;
                    m68 = m62;
                    m64 = m59;
                    m66 = m61;
                    m67 = 0xFFFFFFFFFFFFFFFF;
                } else {
                    m65 = l2;
                    m68 = l6;
                    m64 = l1;
                    m66 = l3;
                    m67 = l4;
                }
                m71 = m65;
                m74 = m68;
                m70 = m64;
                m72 = m66;
                m73 = m67;
            }
            u64 v45 = (u64)(s32)At<u32>((void*)m71, 0x10);
            if ((s64)(u64)(u64)((u8*)m74 + 0x1) < (s64)v45) {
                u64 nl1 = m70;
                u64 nl2 = m71;
                u64 nl3 = m72;
                u64 nl4 = m73;
                u64 nl5 = v45;
                u64 nl6 = (u64)(u64)(u8*)m74 + 0x1;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m76 = m70;
                break;
            }
        }
        m83 = m76;
    }
    return m83;
}
