// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CAB4B8[] __asm__("g_7100CAB4B8");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71004EAE50(void*, u64) __asm__("Fn_71004EAE50");
void Fn_71004EAFFC(void*, u64) __asm__("Fn_71004EAFFC");
u64 Fn_FunctorSmallVecPush4EA358(void*, void*) __asm__("_Z25FunctorSmallVecPush4EA358P15FunctorSmallVecPK12ShapeFunctor");

struct ObjCAB950 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1BB];
    u8 mUnk1E3;  // 0x1E3
};

u64 Fn_7100CAB950(ObjCAB950* self, u64 a1, u64 a2) __asm__("Fn_7100CAB950");

// 0x7100CAB950
u64 Fn_7100CAB950(ObjCAB950* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u64 m281;
    if ((u32)a2 == 0x2u) {
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>((void*)v0, 0xF0);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m11;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)(v1 + (v2 << 2));
            u64 m0;
            if (v1 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v3 = At<u64>((void*)v0, 0xB0);
                u64 t1 = (u64)(v1 - v1);
                u64 t2 = (u64)(v3 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v2 << 2);
            u64 m4;
            u64 l0 = v1;
            u64 l1 = t3;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x97EE0FEAu) {
                    u64 t4 = (u64)&((f32*)(v1))[v2];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v5 = At<u64>((void*)v0, 0xB0);
                        u64 t5 = (u64)(l0 - v1);
                        u64 t6 = (u64)(v5 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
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
        u32 v6 = At<u32>((void*)m11, 0x0);
        u64 m97;
        if ((u32)(v6 + 0x1u) == 0) {
            m97 = (u64)(u64)self;
        } else {
            u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v7 = At<u64>((void*)t10, 0x0);
            u64 m74;
            if (v7 == 0) {
                m74 = (u64)(u64)self;
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                u64 m51;
                if (v8 != v6) {
                    m51 = (u64)(u64)self;
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t11 = (u32)(v9 & 0x6u);
                    u64 m28;
                    if (t11 != 0x2u) {
                        m28 = (u64)(u64)self;
                    } else {
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r0 = ((u64 (*)(u64))v11)(v7);
                        if (!((u32)r0 != 0x97EE0FEAu)) {
                            u32 v12 = At<u32>((void*)v7, 0x38);
                            u32 t12 = (u32)(v12 - 0x1u);
                            At<u32>((void*)v7, 0x38) = t12;
                            u32 v13 = (u32)At<u8>((void*)v7, 0x3C);
                            u64 rt0 = v7 + 0x40;
                            u64 t13 = (u64)((v13 == 0x0u) ? rt0 : (u64)(u64)((u8*)v7 + 0x188));
                            u32 v14 = At<u32>((void*)t13, 0x0);
                            u32 t14 = (u32)(v14 - 0x1u);
                            At<u32>((void*)t13, 0x0) = t14;
                        }
                        m28 = r0;
                    }
                    m51 = m28;
                }
                m74 = m51;
            }
            m97 = m74;
        }
        self->mUnk1E3 = 0x1;
        m281 = m97;
    } else {
        u64 m256;
        if ((u32)a2 == 0) {
            u64 v15 = self->mUnk20;
            u64 v16 = At<u64>((void*)v15, 0xF0);
            u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
            u64 m124;
            if ((u32)v17 == 0) {
                u64 t15 = (u64)(v16 + (v17 << 2));
                u64 m113;
                if (v16 == t15) {
                    m113 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v18 = At<u64>((void*)v15, 0xB0);
                    u64 t16 = (u64)(v16 - v16);
                    u64 t17 = (u64)(v18 + t16);
                    m113 = t17;
                }
                m124 = m113;
            } else {
                u64 t18 = (u64)(v17 << 2);
                u64 m117;
                u64 l2 = v16;
                u64 l3 = t18;
                for (;;) {
                    u32 v19 = At<u32>((void*)l2, 0x0);
                    if (v19 == 0x97EE0FEAu) {
                        u64 t19 = (u64)&((f32*)(v16))[v17];
                        if ((u8*)l2 == (u8*)t19) {
                            m117 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v20 = At<u64>((void*)v15, 0xB0);
                            u64 t20 = (u64)(l2 - v16);
                            u64 t21 = (u64)(v20 + t20);
                            m117 = t21;
                            break;
                        }
                    } else {
                        u64 t22 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t22;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m117 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m124 = m117;
            }
            u32 v21 = At<u32>((void*)m124, 0x0);
            u64 m231;
            if ((u32)(v21 + 0x1u) == 0) {
                m231 = (u64)(u64)self;
            } else {
                u64 t23 = (u64)((u64)v21 & 0x1FFFFull);
                u64 t24 = (u64)((Stride<16>*)(u64)a1 + t23);
                u64 t25 = (u64)((u8*)t24) + 0x570160ull;
                u64 v22 = At<u64>((void*)t25, 0x0);
                u64 m207;
                if (v22 == 0) {
                    m207 = (u64)(u64)self;
                } else {
                    u32 v23 = At<u32>((void*)v22, 0x18);
                    u64 m183;
                    if (v23 != v21) {
                        m183 = (u64)(u64)self;
                    } else {
                        u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                        u32 t26 = (u32)(v24 & 0x6u);
                        u64 m159;
                        if (t26 != 0x2u) {
                            m159 = (u64)(u64)self;
                        } else {
                            u64 v25 = At<u64>((void*)v22, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x10);
                            u64 r1 = ((u64 (*)(u64))v26)(v22);
                            u64 m148;
                            if ((u32)r1 != 0x97EE0FEAu) {
                                m148 = r1;
                            } else {
                                At<void*>(frame, 0x0) = self;
                                At<void*>(frame, 0x8) = G_7100CAB4B8;
                                u32 v27 = (u32)At<u8>((void*)v22, 0x3C);
                                At<u64>(frame, 0x10) = 0x0;
                                At<u64>(frame, 0x18) = 0x0;
                                if (v27 != 0) {
                                    Fn_71004EAE50((u8*)v22 + 0x188, 0x1);
                                    u64 v28 = At<u64>((void*)v22, 0x190);
                                    At<u64>((void*)v22, 0x198) = v28;
                                } else {
                                    u32 v29 = At<u32>((void*)v22, 0x38);
                                    if (v29 == 0xAu) {
                                        Fn_71004EAFFC((u8*)v22 + 0x38, 0x14);
                                    }
                                }
                                u64 r4 = Fn_FunctorSmallVecPush4EA358((u8*)v22 + 0x38, (frame + 0x0));
                                m148 = r4;
                            }
                            m159 = m148;
                        }
                        m183 = m159;
                    }
                    m207 = m183;
                }
                m231 = m207;
            }
            m256 = m231;
        } else {
            m256 = (u64)(u64)self;
        }
        m281 = m256;
    }
    return m281;
}
