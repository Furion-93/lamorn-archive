// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100102B7C(void*, u32, u64) __asm__("Fn_7100102B7C");
void Fn_7100154054(void*, void*) __asm__("Fn_7100154054") NOCAPTURE;
void Fn_710029FB38(u64, void*, void*, u64) __asm__("Fn_710029FB38") NOCAPTURE;
u64 Fn_7100570404(void*, u64) __asm__("Fn_7100570404");
void Fn_71005FC600(u64, u64, void*) __asm__("Fn_71005FC600");
u64 Fn_71006FFE20(void*, u64) __asm__("Fn_71006FFE20");

struct Obj6FFB94 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xD8];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u8 mUnkF8;  // 0xF8
};

void Fn_71006FFB94(Obj6FFB94* self, u64 a1, u64 a2) __asm__("Fn_71006FFB94");

// 0x71006FFB94
void Fn_71006FFB94(Obj6FFB94* self, u64 a1, u64 a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0xC8];
    self->mUnkF8 = 0x0;
    u64 r0 = Fn_7100570404(self, a1);
    u64 v0 = At<u64>((void*)r0, 0x130);
    u64 m4;
    if (v0 != 0) {
        m4 = (u64)(u64)(u8*)r0 + 0x18;
    } else {
        u64 m1;
        u64 l0 = (u64)(u64)(u8*)r0 + 0x18;
        for (;;) {
        cont0:;
            u64 v1 = At<u64>((void*)l0, 0xF8);
            u64 m0;
            if (v1 == 0) {
                m0 = v1;
            } else {
                u32 v2 = At<u32>((void*)v1, 0x34);
                u64 t0 = (u64)((v2 == 0x4u) ? v1 : 0x0ull);
                m0 = t0;
            }
            u64 v3 = (u64)(s32)At<u32>((void*)l0, 0xC8);
            if ((u32)v3 == 0) {
                m1 = 0x0;
                break;
            } else {
                u64 v4 = At<u64>((void*)l0, 0xD0);
                u64 t1 = (u64)(v3 << 5);
                u64 l1 = t1;
                u64 l2 = (u64)(u64)(u8*)v4 + 0x10;
                for (;;) {
                    u64 v5 = At<u64>((void*)l2, -0x10);
                    if (v5 == m0) {
                        u64 v6 = At<u64>((void*)l2, -0x8);
                        u64 v7 = At<u64>((void*)l2, 0x0);
                        u64 t2 = (u64)((v7 == 0x0ull) ? v6 : v7);
                        u64 v8 = At<u64>((void*)t2, 0x118);
                        if (v8 == 0) {
                            l0 = t2;
                            goto cont0;
                        } else {
                            m1 = t2;
                            goto brk0;
                        }
                    } else {
                        u64 t3 = (u64)(l1 - 0x20ull);
                        if (l1 != 0x20ull) {
                            u64 nl1 = t3;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m1 = 0x0;
                            goto brk0;
                        }
                    }
                }
            }
        }
        brk0:;
        m4 = m1;
    }
    u64 v9 = self->mUnkE8;
    if (!(v9 == 0)) {
        if (!(m4 == 0)) {
            u32 v10 = (u32)At<u8>((void*)v9, 0x14C);
            if (!(v10 == 0)) {
                u64 v11 = self->mUnk08;
                At<u32>(loc8, 0x0) = 0x0;
                void* m6;
                if ((((u32)a2 >> 0) & 1) != 0) {
                    m6 = (u8*)v11 + 0x100;
                } else {
                    m6 = (u8*)v11 + 0xE8;
                }
                Fn_710029FB38(m4, m6, (loc8 + 0x0), 0x0);
                u32 v12 = At<u32>(loc8, 0x0);
                if (!(v12 == 0)) {
                    u64 v13 = At<u64>(loc8, 0x8);
                    Fn_71005FC600(a1, v13, (u8*)self + 0xE8);
                    u64 v14 = self->mUnk08;
                    u32 v15 = At<u32>((void*)v14, 0x198);
                    if (!(v15 == 0)) {
                        u64 r3 = Fn_71006FFE20(self, a1);
                        u64 v16 = self->mUnk08;
                        u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x198);
                        if (!((u32)v17 == 0)) {
                            u64 v18 = At<u64>((void*)v16, 0x1A0);
                            u64 t4 = (u64)&((u64*)(v18))[v17];
                            u64 v19 = At<u64>((void*)r3, 0x0);
                            u64 l3 = v18;
                            u64 l4 = v19;
                            u64 l5 = 0xFFFFFFFFFFFFFFFF;
                            for (;;) {
                                u64 v20 = At<u64>((void*)l4, 0x18);
                                u32 v21 = At<u32>((void*)l3, 0x0);
                                u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x400);
                                u64 v23 = At<u64>((void*)v20, 0x408);
                                u64 m13;
                                if ((s32)(u32)v22 < (s32)0x1u) {
                                    m13 = v23;
                                } else {
                                    u64 t5 = (u64)(v22 & 0x1FFFFFFFFFFFFFFFull);
                                    u64 m7;
                                    u64 l6 = v23;
                                    u64 l7 = t5;
                                    for (;;) {
                                        u64 t6 = (u64)(l7 >> 1);
                                        u64 t7 = (u64)(l5 ^ (l7 >> 1));
                                        u64 t8 = (u64)(l7 + t7);
                                        u64 t9 = (u64)&((u64*)(l6))[t6];
                                        u32 v24 = At<u32>((void*)t9, 0x0);
                                        u64 t10 = (u64)((v24 < v21) ? t8 : t6);
                                        u64 t11 = (u64)((v24 < v21) ? (u64)(u64)((u8*)t9 + 0x8) : l6);
                                        if ((s64)t10 > (s64)0x0ull) {
                                            u64 nl6 = t11;
                                            u64 nl7 = t10;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m7 = t11;
                                            break;
                                        }
                                    }
                                    m13 = m7;
                                }
                                u64 t12 = (u64)&((u64*)(v23))[v22];
                                u64 m66;
                                u64 m67;
                                if (m13 == t12) {
                                    m66 = l4;
                                    m67 = l5;
                                } else {
                                    u32 v25 = At<u32>((void*)m13, 0x0);
                                    u64 m64;
                                    u64 m65;
                                    if (v25 <= v21) {
                                        f32 v26 = At<f32>((void*)l3, 0x4);
                                        u64 v27 = self->mUnkE8;
                                        At<u64>(loc8, 0x90) = l4;
                                        At<u64>(loc0, 0x0) = v20;
                                        u64 r4 = Fn_7100102B7C((u8*)v20 + 0x3F8, (u64)v21, v27);
                                        u64 v28 = At<u64>(loc0, 0x0);
                                        u64 v29 = At<u64>(loc8, 0x90);
                                        u64 m63;
                                        if (r4 == 0) {
                                            m63 = v29;
                                        } else {
                                            u32 v30 = (u32)At<u8>((void*)r4, 0x4);
                                            u64 m56;
                                            if (v30 == 0) {
                                                m56 = v29;
                                            } else {
                                                u64 v31 = At<u64>((void*)v28, 0x408);
                                                u64 v32 = (u64)(s32)At<u32>((void*)v28, 0x400);
                                                u64 m21;
                                                if ((s32)(u32)v32 < (s32)0x1u) {
                                                    m21 = v31;
                                                } else {
                                                    u64 t13 = (u64)(v32 & 0x1FFFFFFFFFFFFFFFull);
                                                    u64 m19;
                                                    u64 l8 = t13;
                                                    u64 l9 = v31;
                                                    for (;;) {
                                                        u64 t14 = (u64)(l8 >> 1);
                                                        u64 t15 = (u64)&((u64*)(l9))[t14];
                                                        u64 t16 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                                                        u32 v33 = At<u32>((void*)t15, 0x0);
                                                        u64 t17 = (u64)(l8 + t16);
                                                        u64 t18 = (u64)((v33 < v21) ? t17 : t14);
                                                        u64 t19 = (u64)((v33 < v21) ? (u64)(u64)((u8*)t15 + 0x8) : l9);
                                                        if ((s64)t18 > (s64)0x0ull) {
                                                            u64 nl8 = t18;
                                                            u64 nl9 = t19;
                                                            l8 = nl8;
                                                            l9 = nl9;
                                                            continue;
                                                        } else {
                                                            m19 = t19;
                                                            break;
                                                        }
                                                    }
                                                    m21 = m19;
                                                }
                                                u64 t20 = (u64)&((u64*)(v31))[v32];
                                                u64 m49;
                                                if (m21 == t20) {
                                                    u64 v34 = At<u64>(loc0, 0x0);
                                                    u64 v35 = At<u64>(loc8, 0x90);
                                                    u32 v36 = (u32)At<u8>((void*)v34, 0x420);
                                                    u64 m28;
                                                    if (v36 != 0) {
                                                        m28 = v35;
                                                    } else {
                                                        At<u32>(loc8, 0x0) = v21;
                                                        At<f32>(loc8, 0x4) = v26;
                                                        Fn_7100154054((u8*)v34 + 0x400, (loc8 + 0x0));
                                                        u64 v37 = At<u64>(loc8, 0x90);
                                                        m28 = v37;
                                                    }
                                                    m49 = m28;
                                                } else {
                                                    u32 v38 = At<u32>((void*)m21, 0x0);
                                                    u64 m42;
                                                    if (v38 <= v21) {
                                                        u64 v39 = At<u64>(loc8, 0x90);
                                                        At<f32>((void*)m21, 0x4) = v26;
                                                        m42 = v39;
                                                    } else {
                                                        u64 v40 = At<u64>(loc0, 0x0);
                                                        u64 v41 = At<u64>(loc8, 0x90);
                                                        u32 v42 = (u32)At<u8>((void*)v40, 0x420);
                                                        u64 m35;
                                                        if (v42 != 0) {
                                                            m35 = v41;
                                                        } else {
                                                            At<u32>(loc8, 0x0) = v21;
                                                            At<f32>(loc8, 0x4) = v26;
                                                            Fn_7100154054((u8*)v40 + 0x400, (loc8 + 0x0));
                                                            u64 v43 = At<u64>(loc8, 0x90);
                                                            m35 = v43;
                                                        }
                                                        m42 = m35;
                                                    }
                                                    m49 = m42;
                                                }
                                                m56 = m49;
                                            }
                                            m63 = m56;
                                        }
                                        m64 = m63;
                                        m65 = 0xFFFFFFFFFFFFFFFF;
                                    } else {
                                        m64 = l4;
                                        m65 = l5;
                                    }
                                    m66 = m64;
                                    m67 = m65;
                                }
                                if ((u64)(u64)((u8*)l3 + 0x8) != t4) {
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                                    u64 nl4 = m66;
                                    u64 nl5 = m67;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
