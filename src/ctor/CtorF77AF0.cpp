// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_7100216650(void*, void*, void*, u32, u32, u64) __asm__("Fn_7100216650");
u64 Fn_7100859E4C(void*, void*) __asm__("Fn_7100859E4C");

struct ObjF77AF0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0xC];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x20];
    u32 mUnk100;  // 0x100
    u32 mUnk104;  // 0x104
    u32 mUnk108;  // 0x108
    u8 mPad10C[0xC];
    u8 mUnk118;  // 0x118
};

u64 Fn_7100F77AF0(ObjF77AF0* self, u8* a1, u8* a2) __asm__("Fn_7100F77AF0");

// 0x7100F77AF0
u64 Fn_7100F77AF0(ObjF77AF0* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x8);
    self->mUnkD8 = v1;
    self->mUnkDC = v1;
    u64 m56;
    u64 m57;
    void* m58;
    if (v1 != 0x2u) {
        m56 = (u64)(u64)self;
        m57 = (u64)(u64)a1;
        m58 = a1;
    } else {
        u32 v2 = self->mUnkC8;
        u64 m31;
        u64 m29;
        u64 m30;
        u64 m23;
        u64 m21;
        u64 m22;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
        if (!ent0) {
            m23 = 0x0;  // cold
            m21 = (u64)(u64)self;  // cold
            m22 = (u64)(u64)a1;  // cold
        } else {
            u64 m15;
            u64 m13;
            u64 m14;
            u64 m7;
            u64 m5;
            u64 m6;
            u64 v3 = (u64)ent0;
            u64 v6 = At<u64>((void*)v3, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x10);
            Pair2 p0 = ((Pair2 (*)(u64))v7)(v3);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 m0;
            if ((u32)r0 != 0x21C57D2Bu) {
                m0 = 0x0;  // cold
            } else {
                m0 = v3;
            }
            m7 = m0;
            m5 = r0;
            m6 = y0;
            m15 = m7;
            m13 = m5;
            m14 = m6;
            m23 = m15;
            m21 = m13;
            m22 = m14;
        }
        m31 = m23;
        m29 = m21;
        m30 = m22;
        u64 t4 = (u64)(a1) + 0x6F02B8ull;
        u64 v8 = At<u64>((void*)t4, 0x0);
        if (!(v8 == 0)) {
            u32 v9 = At<u32>((void*)m31, 0x140);
            if (!((u32)(v9 + 0x1u) == 0)) {
                u64 t5 = (u64)((u64)v9 & 0x7FFull);
                u64 t6 = (u64)&((u64*)(v8))[t5];
                u64 v10 = At<u64>((void*)t6, 0x10);
                if (!(v10 == 0)) {
                    u32 v11 = At<u32>((void*)v10, 0x0);
                    if (!(v11 != v9)) {
                        f32 v12 = At<f32>((void*)v10, 0xE4);
                        f32 t7 = __builtin_fabsf(v12);
                        f32 v13 = At<f32>(G_71013BEE0C, 0);
                        if (t7 < v13) {
                            f32 v14 = At<f32>((void*)v10, 0xE8);  // warm 10
                            f32 t8 = __builtin_fabsf(v14);  // warm 10
                            if (!(t8 < v13)) {  // warm 10
                                u64 v15 = At<u64>((void*)v10, 0x18);
                                At<u64>((void*)v10, 0xE4) = 0x0;
                                At<u32>((void*)v10, 0xEC) = 0x0;
                                u64 t9 = (u64)(v15 | 0x4000ull);
                                At<u64>((void*)v10, 0x18) = t9;
                            } else {  // warm 10
                                f32 v16 = At<f32>((void*)v10, 0xEC);
                                f32 t10 = __builtin_fabsf(v16);
                                if (!(t10 < v13)) {
                                    u64 v17 = At<u64>((void*)v10, 0x18);  // cold
                                    At<u64>((void*)v10, 0xE4) = 0x0;  // cold
                                    At<u32>((void*)v10, 0xEC) = 0x0;  // cold
                                    u64 t11 = (u64)(v17 | 0x4000ull);  // cold
                                    At<u64>((void*)v10, 0x18) = t11;  // cold
                                }
                            }
                        } else {
                            u64 v18 = At<u64>((void*)v10, 0x18);
                            At<u64>((void*)v10, 0xE4) = 0x0;
                            At<u32>((void*)v10, 0xEC) = 0x0;
                            u64 t12 = (u64)(v18 | 0x4000ull);
                            At<u64>((void*)v10, 0x18) = t12;
                        }
                    }
                }
            }
        }
        m56 = m29;
        m57 = m30;
        m58 = a1;
    }
    u64 v19 = At<u64>(a2, 0x8);
    u64 m99;
    if (v19 == 0) {
        m99 = m56;
    } else {
        u64 v20 = (u64)(s32)At<u32>((void*)v19, 0x10);
        u64 m97;
        if ((u32)v20 == 0) {
            m97 = m56;
        } else {
            u64 v21 = At<u64>((void*)v19, 0x18);
            u64 t13 = (u64)(v20 << 4);
            u64 m93;
            u64 l0 = m56;
            u64 l1 = m57;
            u64 l2 = v21;
            u64 l3 = t13;
            for (;;) {
                u64 v22 = At<u64>((void*)l2, 0x0);
                if (v22 == 0) {
                    u64 t14 = (u64)(l3 - 0x10ull);
                    if (l3 != 0x10ull) {
                        u64 nl0 = v22;
                        u64 nl2 = (u64)((u64)l2 + 0x10);
                        u64 nl3 = t14;
                        l0 = nl0;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m93 = v22;
                        break;
                    }
                } else {
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    Pair2 p1 = ((Pair2 (*)(u64))v24)(v22);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    if ((u32)r1 == 0xAC4E57B5u) {
                        u64 v25 = At<u64>((void*)l2, 0x0);  // cold
                        if (v25 == 0) {  // cold
                            m93 = r1;  // cold
                            break;
                        } else {
                            u32 v26 = (u32)At<u8>((void*)v25, 0x8);  // cold
                            if (v26 == 0) {  // cold
                                m93 = r1;  // cold
                                break;
                            } else {
                                u32 v27 = self->mUnkC8;  // cold
                                u64 m91;  // cold
                                u64 m89;  // cold
                                if ((u32)(v27 + 0x1u) == 0) {  // cold
                                    m91 = 0x0;  // cold
                                    m89 = r1;  // cold
                                } else {
                                    u64 t15 = (u64)((u64)v27 & 0x1FFFFull);  // cold
                                    u64 t16 = (u64)((u64)(u64)m58 + (t15 << 4));  // cold
                                    u64 t17 = (u64)((u8*)t16) + 0x570160ull;  // cold
                                    u64 v28 = At<u64>((void*)t17, 0x0);  // cold
                                    u64 m83;  // cold
                                    u64 m81;  // cold
                                    if (v28 == 0) {  // cold
                                        m83 = 0x0;  // cold
                                        m81 = r1;  // cold
                                    } else {
                                        u32 v29 = At<u32>((void*)v28, 0x18);  // cold
                                        u64 m75;  // cold
                                        u64 m73;  // cold
                                        if (v29 != v27) {  // cold
                                            m75 = 0x0;  // cold
                                            m73 = r1;  // cold
                                        } else {
                                            u32 v30 = (u32)At<u8>((void*)v28, 0x1C);  // cold
                                            u32 t18 = (u32)(v30 & 0x6u);  // cold
                                            u64 m67;  // cold
                                            u64 m65;  // cold
                                            if (t18 != 0x2u) {  // cold
                                                m67 = 0x0;  // cold
                                                m65 = r1;  // cold
                                            } else {
                                                u64 v31 = At<u64>((void*)v28, 0x0);  // cold
                                                u64 v32 = At<u64>((void*)v31, 0x10);  // cold
                                                u64 r2 = ((u64 (*)(u64))v32)(v28);  // cold
                                                u64 m60;  // cold
                                                if ((u32)r2 != 0x21C57D2Bu) {  // cold
                                                    m60 = 0x0;  // cold
                                                } else {
                                                    m60 = v28;  // cold
                                                }
                                                m67 = m60;  // cold
                                                m65 = r2;  // cold
                                            }
                                            m75 = m67;  // cold
                                            m73 = m65;  // cold
                                        }
                                        m83 = m75;  // cold
                                        m81 = m73;  // cold
                                    }
                                    m91 = m83;  // cold
                                    m89 = m81;  // cold
                                }
                                u64 t19 = (u64)((u8*)m58) + 0x6F02B8ull;  // cold
                                u64 v33 = At<u64>((void*)t19, 0x0);  // cold
                                if (v33 == 0) {  // cold
                                    m93 = m89;  // cold
                                    break;
                                } else {
                                    u32 v34 = At<u32>((void*)m91, 0x140);  // cold
                                    if ((u32)(v34 + 0x1u) == 0) {  // cold
                                        m93 = m89;  // cold
                                        break;
                                    } else {
                                        u64 t20 = (u64)((u64)v34 & 0x7FFull);  // cold
                                        u64 t21 = (u64)&((u64*)(v33))[t20];  // cold
                                        u64 v35 = At<u64>((void*)t21, 0x10);  // cold
                                        if (v35 == 0) {  // cold
                                            m93 = m89;  // cold
                                            break;
                                        } else {
                                            u32 v36 = At<u32>((void*)v35, 0x0);  // cold
                                            if (v36 != v34) {  // cold
                                                m93 = m89;  // cold
                                                break;
                                            } else {
                                                f32 v37 = At<f32>((void*)v35, 0xE4);  // cold
                                                f32 t22 = __builtin_fabsf(v37);  // cold
                                                f32 v38 = At<f32>(G_71013BEE0C, 0);  // cold
                                                if (t22 < v38) {  // cold
                                                    f32 v39 = At<f32>((void*)v35, 0xE8);  // cold
                                                    f32 t23 = __builtin_fabsf(v39);  // cold
                                                    if (!(t23 < v38)) {  // cold
                                                        u64 v40 = At<u64>((void*)v35, 0x18);  // cold
                                                        At<u64>((void*)v35, 0xE4) = 0x0;  // cold
                                                        At<u32>((void*)v35, 0xEC) = 0x0;  // cold
                                                        u64 t24 = (u64)(v40 | 0x4000ull);  // cold
                                                        At<u64>((void*)v35, 0x18) = t24;  // cold
                                                        m93 = m89;  // cold
                                                        break;
                                                    } else {
                                                        f32 v41 = At<f32>((void*)v35, 0xEC);  // cold
                                                        f32 t25 = __builtin_fabsf(v41);  // cold
                                                        if (t25 < v38) {  // cold
                                                            m93 = m89;  // cold
                                                            break;
                                                        } else {
                                                            u64 v42 = At<u64>((void*)v35, 0x18);  // cold
                                                            At<u64>((void*)v35, 0xE4) = 0x0;  // cold
                                                            At<u32>((void*)v35, 0xEC) = 0x0;  // cold
                                                            u64 t26 = (u64)(v42 | 0x4000ull);  // cold
                                                            At<u64>((void*)v35, 0x18) = t26;  // cold
                                                            m93 = m89;  // cold
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    u64 v43 = At<u64>((void*)v35, 0x18);  // cold
                                                    At<u64>((void*)v35, 0xE4) = 0x0;  // cold
                                                    At<u32>((void*)v35, 0xEC) = 0x0;  // cold
                                                    u64 t27 = (u64)(v43 | 0x4000ull);  // cold
                                                    At<u64>((void*)v35, 0x18) = t27;  // cold
                                                    m93 = m89;  // cold
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 t28 = (u64)(l3 - 0x10ull);
                        if (l3 != 0x10ull) {
                            u64 nl0 = r1;
                            u64 nl1 = y1;
                            u64 nl2 = (u64)((u64)l2 + 0x10);
                            u64 nl3 = t28;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m93 = r1;
                            break;
                        }
                    }
                }
            }
            m97 = m93;
        }
        m99 = m97;
    }
    self->mUnk100 = 0xFFFFFFFF;
    u64 v44 = self->mUnk30;
    u32 v45 = At<u32>((void*)v44, 0xC);
    self->mUnk104 = v45;
    u32 v46 = At<u32>((void*)v44, 0x10);
    self->mUnk118 = 0x0;
    self->mUnk108 = v46;
    u32 v47 = (u32)At<u8>((void*)v44, 0x1D);
    u32 v48 = At<u32>(a2, 0x0);
    u64 m103;
    u64 m101;
    if ((v47 != 0x0u) ? v48 == 0x2u : 1) {
        m103 = v44;
        m101 = m99;
    } else {
        u64 r3 = Fn_7100216650(self, m58, (u8*)self + 0x158, 0x0, 0x0, 0x0);
        u64 v49 = self->mUnk30;
        m103 = v49;
        m101 = r3;
    }
    u32 v50 = At<u32>((void*)m103, 0x8);
    if (v50 != 0) {
        return m101;  // cold
    } else {
        u32 v51 = (u32)self->mUnk1C;
        u32 t29 = (u32)(v51 & 0xF8u);
        if (t29 != 0xD8u) {
            return m101;  // cold
        } else {
            u32 v52 = (u32)At<u8>((void*)m103, 0x20);
            if (v52 == 0) {
                return m101;  // cold
            } else {
                return Fn_7100859E4C(self, m58);
            }
        }
    }
}
