// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710005ECE0(u64, u64, void*) __asm__("Fn_710005ECE0");
void Fn_710084CAC8(void*, u64) __asm__("Fn_710084CAC8");
void Fn_710084CAFC(void*, u64) __asm__("Fn_710084CAFC");
void Fn_710084CB30(void*, u64) __asm__("Fn_710084CB30");
Floats4f Fn_710084CB64(void*, u64) __asm__("Fn_710084CB64");
u64 Fn_710084CCD8(u64, u64) __asm__("Fn_710084CCD8");
u64 Fn_710084CD68(u64, u64) __asm__("Fn_710084CD68");
u64 Fn_710084CDF8(u64, u64) __asm__("Fn_710084CDF8");
void Fn_710084CF60(u64, u64) __asm__("Fn_710084CF60");
void Fn_710084D01C(void*, u32, u64, u64) __asm__("Fn_710084D01C");
u64 Fn_710084D0D0() __asm__("Fn_710084D0D0");
void Fn_710084D0F0(void*) __asm__("Fn_710084D0F0");
Pair2 Fn_710084D150(u64, void*) __asm__("Fn_710084D150");
Pair2 Fn_710084D1DC(u64, void*, void*) __asm__("Fn_710084D1DC");
Pair2 Fn_Init84CB98(u64, u64, void*) __asm__("_Z10Init84CB98P9Obj84CB98mm");
Pair2 Fn_Init84CC38(u64, u64, void*) __asm__("_Z10Init84CC38P9Obj84CC38mm");
Pair2 Fn_Init84CE88(u64, u64, void*) __asm__("_Z10Init84CE88P9Obj84CE88mm");
Pair2 Fn_Init84D02C(u64, u64, void*) __asm__("_Z10Init84D02CP9Obj84D02Cmm");
void Fn_ReserveHeapPodElems5DA3D8(u64, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj84C0BC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x18];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u64 mUnk80;  // 0x80
};

u64 Fn_710084C0BC(Obj84C0BC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710084C0BC");

// 0x710084C0BC
u64 Fn_710084C0BC(Obj84C0BC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0xC8];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x10);
    At<void*>(loc0, 0x28) = a1;
    u64 m81;
    void* m79;
    u64 m83;
    u64 m82;
    u64 m80;
    if ((u32)v0 == 0) {
        m81 = 0x0;
        m79 = self;
        m83 = 0x0;
        m82 = 0x0;
        m80 = 0x0;
    } else {
        u64 v1 = At<u64>(a1, 0x18);
        u64 t0 = (u64)(v1 + (v0 << 4));
        At<void*>(loc0, 0x30) = (u8*)self + 0x78;
        u64 m73;
        u64 m75;
        u64 m74;
        u64 m72;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = 0x0;
        u64 l12 = 0x0;
        u64 l13 = 0x0;
        u64 l14 = v1;
        u64 l15 = 0x0;
        u64 l16 = a3;
        u64 l17 = a4;
        u64 l18 = a5;
        u64 l19 = a6;
        u64 l20 = a7;
        for (;;) {
            u64 v2 = At<u64>((void*)l14, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x10);
            Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 m63;
            u64 m64;
            u64 m65;
            u64 m66;
            u64 m67;
            u64 m68;
            if ((s32)(u32)r0 > (s32)0xF0D3112Bu) {
                u64 m31;
                u64 m32;
                u64 m33;
                u64 m34;
                if ((u32)r0 != 0xFD6AB794u) {
                    u64 m15;
                    u64 m16;
                    u64 m17;
                    u64 m18;
                    if ((u32)r0 != 0xF0D3112Cu) {
                        u64 m0;
                        u64 m1;
                        u64 m2;
                        if ((u32)r0 != 0x7BE67636u) {
                            m0 = r0;
                            m1 = y0;
                            m2 = l11;
                        } else {
                            u64 v5 = At<u64>((void*)l14, 0x0);
                            u64 v6 = At<u64>(loc0, 0x30);
                            u64 v7 = At<u64>((void*)v5, 0x8);
                            Pair2 p1 = Fn_710084D150(v6, (u8*)v7 + 0x8);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u32 t1 = (u32)(0x1u & ~ (u32)r1);
                            u32 t2 = (u32)((u32)l11 + t1);
                            m0 = r1;
                            m1 = y1;
                            m2 = (u64)t2;
                        }
                        m15 = m0;
                        m16 = m1;
                        m17 = m2;
                        m18 = l12;
                    } else {
                        u64 v8 = (u64)(s32)self->mUnk00;
                        u64 v9 = At<u64>((void*)l14, 0x0);
                        u64 v10 = self->mUnk08;
                        u64 m10;
                        if ((s32)(u32)v8 < (s32)0x1u) {
                            m10 = v10;
                        } else {
                            u64 t3 = (u64)(v8 + (v8 << 2));
                            u64 t4 = (u64)(t3 << 2);
                            u64 t5 = (u64)(((unsigned __int128)(u64)t4 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u32 v11 = At<u32>((void*)v9, 0x8);
                            u64 t6 = (u64)(t5 >> 4);
                            u64 m4;
                            u64 l21 = v10;
                            u64 l22 = t6;
                            for (;;) {
                                u64 t7 = (u64)(l22 >> 1);
                                u64 t8 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l22 >> 1));
                                u64 t9 = (u64)(l22 + t8);
                                u64 t10 = (u64)(l21 + t7 * 0x14ull);
                                u32 v12 = At<u32>((void*)t10, 0x0);
                                u64 t11 = (u64)((v12 < v11) ? t9 : t7);
                                u64 t12 = (u64)((v12 < v11) ? (u64)((u64)t10 + 0x14) : l21);
                                if ((s64)t11 > (s64)0x0ull) {
                                    u64 nl21 = t12;
                                    u64 nl22 = t11;
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    m4 = t12;
                                    break;
                                }
                            }
                            m10 = m4;
                        }
                        u64 t13 = (u64)(v10 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u);
                        u64 m12;
                        if (m10 == t13) {
                            m12 = t13;
                        } else {
                            u32 v13 = At<u32>((void*)v9, 0x8);
                            u32 v14 = At<u32>((void*)m10, 0x0);
                            u64 m11;
                            if (v13 >= v14) {
                                m11 = m10;
                            } else {
                                m11 = t13;
                            }
                            m12 = m11;
                        }
                        u32 t14 = (u32)(((u8*)t13 == (u8*)m12) ? (u32)l12 + 1 : (u32)l12);
                        m15 = r0;
                        m16 = y0;
                        m17 = l11;
                        m18 = (u64)t14;
                    }
                    m31 = m15;
                    m32 = m16;
                    m33 = m17;
                    m34 = m18;
                } else {
                    u64 v15 = (u64)(s32)self->mUnk78;
                    u64 v16 = At<u64>((void*)l14, 0x0);
                    u64 v17 = self->mUnk80;
                    u64 m26;
                    if ((s32)(u32)v15 < (s32)0x1u) {
                        m26 = v17;
                    } else {
                        u64 t15 = (u64)&((f32*)(v15))[v15];
                        u64 t16 = (u64)(t15 << 2);
                        u64 t17 = (u64)(((unsigned __int128)(u64)t16 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u32 v18 = At<u32>((void*)v16, 0x8);
                        u64 t18 = (u64)(t17 >> 4);
                        u64 m20;
                        u64 l23 = v17;
                        u64 l24 = t18;
                        for (;;) {
                            u64 t19 = (u64)(l24 >> 1);
                            u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l24 >> 1));
                            u64 t21 = (u64)(l24 + t20);
                            u64 t22 = (u64)(l23 + t19 * 0x14ull);
                            u32 v19 = At<u32>((void*)t22, 0x0);
                            u64 t23 = (u64)((v19 < v18) ? t21 : t19);
                            u64 t24 = (u64)((v19 < v18) ? (u64)((u64)t22 + 0x14) : l23);
                            if ((s64)t23 > (s64)0x0ull) {
                                u64 nl23 = t24;
                                u64 nl24 = t23;
                                l23 = nl23;
                                l24 = nl24;
                                continue;
                            } else {
                                m20 = t24;
                                break;
                            }
                        }
                        m26 = m20;
                    }
                    u64 t25 = (u64)(v17 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x14u);
                    u64 m28;
                    if (m26 == t25) {
                        m28 = t25;
                    } else {
                        u32 v20 = At<u32>((void*)v16, 0x8);
                        u32 v21 = At<u32>((void*)m26, 0x0);
                        u64 m27;
                        if (v20 >= v21) {
                            m27 = m26;
                        } else {
                            m27 = t25;
                        }
                        m28 = m27;
                    }
                    u32 t26 = (u32)((m28 == t25) ? (u32)l11 + 1 : (u32)l11);
                    m31 = r0;
                    m32 = y0;
                    m33 = (u64)t26;
                    m34 = l12;
                }
                m63 = m31;
                m64 = m32;
                m65 = m33;
                m66 = m34;
                m67 = l13;
                m68 = l15;
            } else {
                u64 m60;
                u64 m61;
                if ((u32)r0 != 0xAE78BA5Fu) {
                    u64 m47;
                    if ((u32)r0 != 0xEEBA1127u) {
                        m47 = l15;
                    } else {
                        u64 v22 = (u64)(s32)self->mUnk28;
                        u64 v23 = At<u64>((void*)l14, 0x0);
                        u64 v24 = self->mUnk30;
                        u64 m42;
                        if ((s32)(u32)v22 < (s32)0x1u) {
                            m42 = v24;
                        } else {
                            u64 t27 = (u64)&((f32*)(v22))[v22];
                            u64 t28 = (u64)(t27 << 2);
                            u64 t29 = (u64)(((unsigned __int128)(u64)t28 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u32 v25 = At<u32>((void*)v23, 0x8);
                            u64 t30 = (u64)(t29 >> 4);
                            u64 m36;
                            u64 l25 = v24;
                            u64 l26 = t30;
                            for (;;) {
                                u64 t31 = (u64)(l26 >> 1);
                                u64 t32 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l26 >> 1));
                                u64 t33 = (u64)(l26 + t32);
                                u64 t34 = (u64)(l25 + t31 * 0x14ull);
                                u32 v26 = At<u32>((void*)t34, 0x0);
                                u64 t35 = (u64)((v26 < v25) ? t33 : t31);
                                u64 t36 = (u64)((v26 < v25) ? (u64)((u64)t34 + 0x14) : l25);
                                if ((s64)t35 > (s64)0x0ull) {
                                    u64 nl25 = t36;
                                    u64 nl26 = t35;
                                    l25 = nl25;
                                    l26 = nl26;
                                    continue;
                                } else {
                                    m36 = t36;
                                    break;
                                }
                            }
                            m42 = m36;
                        }
                        u64 t37 = (u64)(v24 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x14u);
                        u64 m44;
                        if (m42 == t37) {
                            m44 = t37;
                        } else {
                            u32 v27 = At<u32>((void*)v23, 0x8);
                            u32 v28 = At<u32>((void*)m42, 0x0);
                            u64 m43;
                            if (v27 >= v28) {
                                m43 = m42;
                            } else {
                                m43 = t37;
                            }
                            m44 = m43;
                        }
                        u32 t38 = (u32)((m44 == t37) ? (u32)l15 + 1 : (u32)l15);
                        m47 = (u64)t38;
                    }
                    m60 = l13;
                    m61 = m47;
                } else {
                    u64 v29 = (u64)(s32)self->mUnk50;
                    u64 v30 = At<u64>((void*)l14, 0x0);
                    u64 v31 = self->mUnk58;
                    u64 m55;
                    if ((s32)(u32)v29 < (s32)0x1u) {
                        m55 = v31;
                    } else {
                        u64 t39 = (u64)&((f32*)(v29))[v29];
                        u64 t40 = (u64)(t39 << 2);
                        u64 t41 = (u64)(((unsigned __int128)(u64)t40 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u32 v32 = At<u32>((void*)v30, 0x8);
                        u64 t42 = (u64)(t41 >> 4);
                        u64 m49;
                        u64 l27 = v31;
                        u64 l28 = t42;
                        for (;;) {
                            u64 t43 = (u64)(l28 >> 1);
                            u64 t44 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l28 >> 1));
                            u64 t45 = (u64)(l28 + t44);
                            u64 t46 = (u64)(l27 + t43 * 0x14ull);
                            u32 v33 = At<u32>((void*)t46, 0x0);
                            u64 t47 = (u64)((v33 < v32) ? t45 : t43);
                            u64 t48 = (u64)((v33 < v32) ? (u64)((u64)t46 + 0x14) : l27);
                            if ((s64)t47 > (s64)0x0ull) {
                                u64 nl27 = t48;
                                u64 nl28 = t47;
                                l27 = nl27;
                                l28 = nl28;
                                continue;
                            } else {
                                m49 = t48;
                                break;
                            }
                        }
                        m55 = m49;
                    }
                    u64 t49 = (u64)(v31 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0x14u);
                    u64 m57;
                    if (m55 == t49) {
                        m57 = t49;
                    } else {
                        u32 v34 = At<u32>((void*)v30, 0x8);
                        u32 v35 = At<u32>((void*)m55, 0x0);
                        u64 m56;
                        if (v34 >= v35) {
                            m56 = m55;
                        } else {
                            m56 = t49;
                        }
                        m57 = m56;
                    }
                    u32 t50 = (u32)((m57 == t49) ? (u32)l13 + 1 : (u32)l13);
                    m60 = (u64)t50;
                    m61 = l15;
                }
                m63 = r0;
                m64 = y0;
                m65 = l11;
                m66 = l12;
                m67 = m60;
                m68 = m61;
            }
            if ((u64)((u64)l14 + 0x10) != t0) {
                u64 nl8 = m63;
                u64 nl9 = m64;
                u64 nl11 = m65;
                u64 nl12 = m66;
                u64 nl13 = m67;
                u64 nl14 = (u64)((u64)l14 + 0x10);
                u64 nl15 = m68;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                continue;
            } else {
                m73 = m66;
                m75 = m68;
                m74 = m67;
                m72 = m65;
                break;
            }
        }
        m81 = m73;
        m79 = self;
        m83 = m75;
        m82 = m74;
        m80 = m72;
    }
    Fn_710084CAC8(m79, (u64)(u32)m81);
    At<void*>(loc0, 0x18) = (u8*)m79 + 0x28;
    Fn_710084CAFC((u8*)m79 + 0x28, (u64)(u32)m83);
    At<void*>(loc0, 0x30) = (u8*)m79 + 0x50;
    Fn_710084CB30((u8*)m79 + 0x50, (u64)(u32)m82);
    Floats4f r5 = Fn_710084CB64((u8*)m79 + 0x78, (u64)(u32)m80);
    u64 v36 = At<u64>(loc0, 0x28);
    u64 v37 = (u64)(s32)At<u32>((void*)v36, 0x10);
    u64 m216;
    if ((u32)v37 == 0) {
        m216 = 0x0;
    } else {
        u64 v38 = At<u64>((void*)v36, 0x18);
        u64 t51 = (u64)(v38 + (v37 << 4));
        At<void*>(loc0, 0x20) = (u8*)m79 + 0x88;
        At<void*>(loc0, 0x28) = (u8*)m79 + 0x60;
        At<void*>(loc0, 0x8) = (u8*)m79 + 0x10;
        At<void*>(loc0, 0x10) = (u8*)m79 + 0x38;
        u64 m214;
        f32 l29 = r5.f0;
        f32 l30 = r5.f1;
        f32 l31 = r5.f2;
        f32 l32 = r5.f3;
        u64 l33 = 0x0;
        u64 l34 = v38;
        for (;;) {
            u64 v39 = At<u64>((void*)l34, 0x0);
            u64 v40 = At<u64>((void*)v39, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x10);
            Pair2 p6 = ((Pair2 (*)(u64))v41)(v39);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            u64 m213;
            u64 m212;
            if ((s32)(u32)r6 > (s32)0xF0D3112Bu) {
                u64 m149;
                u64 m148;
                if ((u32)r6 != 0xFD6AB794u) {
                    u64 m122;
                    u64 m121;
                    if ((u32)r6 != 0xF0D3112Cu) {
                        u64 m92;  // warm 1
                        u64 m91;  // warm 1
                        if ((u32)r6 != 0x7BE67636u) {  // warm 1
                            m92 = y6;  // warm 1
                            m91 = r6;  // warm 1
                        } else {
                            u64 v42 = At<u64>((void*)l34, 0x0);  // cold
                            At<void*>(loc0, 0x0) = (u8*)m79 + 0x78;  // cold
                            u64 v43 = At<u64>((void*)v42, 0x8);  // cold
                            Fn_710084D0F0((u8*)m79 + 0x78);  // cold
                            u64 v44 = At<u64>((void*)v43, 0x1C);  // cold
                            At<u64>(loc38, 0x54) = v44;  // cold
                            u64 v45 = At<u64>((void*)v43, 0x24);  // cold
                            u32 v46 = At<u32>((void*)v43, 0x2C);  // cold
                            At<u64>(loc38, 0x40) = v44;  // cold
                            At<u64>(loc38, 0x48) = v45;  // cold
                            At<u32>(loc38, 0x50) = v46;  // cold
                            At<u64>(loc38, 0x5C) = v45;  // cold
                            At<u32>(loc38, 0x64) = v46;  // cold
                            u64 r8 = Fn_710084D0D0();  // cold
                            u64 v47 = At<u64>((void*)v43, 0x20);  // cold
                            u64 v48 = At<u64>((void*)v43, 0x28);  // cold
                            Fn_710084D01C((loc38 + 0x2C), (u64)(u32)r8, v47, v48);  // cold
                            u32 v49 = At<u32>(loc38, 0x2C);  // cold
                            if (v49 != 0x1344B4AAu) {  // cold
                                u64 v50 = At<u64>(loc38, 0x2C);  // cold
                                u64 v51 = At<u64>(loc38, 0x34);  // cold
                                At<u64>(loc38, 0x14) = v50;  // cold
                                u32 v52 = At<u32>(loc38, 0x3C);  // cold
                                At<u64>(loc38, 0x0) = v50;  // cold
                                At<u64>(loc38, 0x8) = v51;  // cold
                                At<u32>(loc38, 0x10) = v52;  // cold
                                At<u64>(loc38, 0x1C) = v51;  // cold
                                At<u32>(loc38, 0x24) = v52;  // cold
                                Fn_memcpy((loc38 + 0x40), (loc38 + 0x0), 0x28);  // cold
                            }
                            u64 v53 = At<u64>(loc0, 0x0);  // cold
                            Pair2 p11 = Fn_710084D1DC(v53, (u8*)v43 + 0x8, (loc38 + 0x40));  // cold
                            u64 r11 = p11.x;  // cold
                            u64 y11 = p11.y;  // cold
                            u32 v54 = At<u32>(loc38, 0x64);  // cold
                            u64 v55 = At<u64>(loc38, 0x54);  // cold
                            u64 v56 = At<u64>(loc38, 0x5C);  // cold
                            At<u64>((void*)r11, 0x14) = v55;  // cold
                            At<u64>((void*)r11, 0x1C) = v56;  // cold
                            At<u32>((void*)r11, 0x24) = v54;  // cold
                            m92 = y11;  // cold
                            m91 = r11;  // cold
                        }
                        m122 = m92;  // cold
                        m121 = m91;  // cold
                    } else {
                        u32 v57 = At<u32>((void*)m79, 0x0);
                        u32 v58 = At<u32>((void*)m79, 0x4);
                        u64 t52 = (u64)(s32)v58;
                        u64 v59 = At<u64>((void*)l34, 0x0);
                        u64 t53 = (u64)(s32)v57;
                        u64 t54 = (u64)(t53 + 0x1ull);
                        u32 m101;
                        u64 m102;
                        u64 m99;
                        if (t54 > t52) {
                            u64 t55 = (u64)(t52 << 1);  // cold
                            u64 t56 = (u64)((t55 > 0x1ull) ? t55 : 0x0ull + 1);  // cold
                            u64 l35 = t56;  // cold
                            for (;;) {  // cold
                                u64 t57 = (u64)(l35 << 1);  // cold
                                if (l35 < t54) {  // cold
                                    l35 = t57;  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_ReserveHeapPodElems5DA3D8((u64)(u64)m79, l35);  // cold
                            u64 v60 = At<u64>(loc0, 0x8);  // cold
                            u64 r13 = Fn_710084CDF8(v60, l35);  // cold
                            u32 v61 = At<u32>((void*)m79, 0x0);  // cold
                            u64 t58 = (u64)(s32)v61;  // cold
                            m101 = v61;  // cold
                            m102 = t58;  // cold
                            m99 = r13;  // cold
                        } else {
                            m101 = v57;
                            m102 = t53;
                            m99 = r6;
                        }
                        u64 v62 = At<u64>((void*)v59, 0x8);
                        u64 v63 = At<u64>((void*)v59, 0x10);
                        f32 v64 = At<f32>((void*)v59, 0x38);
                        At<u64>(loc38, 0x40) = v62;
                        At<u64>(loc38, 0x48) = v63;
                        u32 v65 = At<u32>((void*)v59, 0x18);
                        u64 v66 = At<u64>((void*)m79, 0x8);
                        At<u32>(loc38, 0x50) = v65;
                        At<f32>(loc38, 0x0) = v64;
                        At<f32>(loc38, 0x4) = v64;
                        u64 m109;
                        if ((s32)m101 < (s32)0x1u) {
                            m109 = v66;
                        } else {
                            u64 t59 = (u64)(m102 + (m102 << 2));
                            u64 t60 = (u64)(t59 << 2);
                            u64 t61 = (u64)(((unsigned __int128)(u64)t60 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t62 = (u64)(t61 >> 4);
                            u32 v67 = At<u32>(loc38, 0x40);
                            u64 m103;
                            u64 l36 = v66;
                            u64 l37 = t62;
                            u64 l38 = (u64)v65;
                            for (;;) {
                                u64 t63 = (u64)(l37 >> 1);
                                u64 t64 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l37 >> 1));
                                u64 t65 = (u64)(l37 + t64);
                                u64 t66 = (u64)(l36 + t63 * 0x14ull);
                                u32 v68 = At<u32>((void*)t66, 0x0);
                                u64 t67 = (u64)((v68 < v67) ? t65 : t63);
                                u64 t68 = (u64)((v68 < v67) ? (u64)((u64)t66 + 0x14) : l36);
                                if ((s64)t67 > (s64)0x0ull) {
                                    u64 nl36 = t68;
                                    u64 nl37 = t67;
                                    u64 nl38 = t63;
                                    l36 = nl36;
                                    l37 = nl37;
                                    l38 = nl38;
                                    continue;
                                } else {
                                    m103 = t68;
                                    break;
                                }
                            }
                            m109 = m103;
                        }
                        u64 v69 = At<u64>((void*)m79, 0x18);
                        u64 t69 = (u64)(v66 + (u64)(s64)(s32)(u32)m102 * (u64)(s64)(s32)0x14u);
                        u64 t70 = (u64)(m109 - v66);
                        u64 t71 = (u64)(t70 >> 2);
                        u64 t72 = (u64)(v69 + t71 * 0x6666666666666668ull);
                        u64 m120;
                        f32 m117;
                        u64 m119;
                        u64 m118;
                        if (t69 == m109) {
                            Fn_710005ECE0((u64)(u64)m79, m109, (loc38 + 0x40));
                            u64 v70 = At<u64>(loc0, 0x8);
                            Pair2 p15 = Fn_Init84D02C(v70, t72, (loc38 + 0x0));
                            u64 r15 = p15.x;
                            u64 y15 = p15.y;
                            f32 v71 = At<f32>((void*)v59, 0x38);
                            m120 = r15;
                            m117 = v71;
                            m119 = y15;
                            m118 = r15;
                        } else {
                            u32 v72 = At<u32>(loc38, 0x40);
                            u32 v73 = At<u32>((void*)m109, 0x0);
                            u64 m116;
                            f32 m113;
                            u64 m115;
                            u64 m114;
                            if (v72 < v73) {
                                Fn_710005ECE0((u64)(u64)m79, m109, (loc38 + 0x40));
                                u64 v74 = At<u64>(loc0, 0x8);
                                Pair2 p17 = Fn_Init84D02C(v74, t72, (loc38 + 0x0));
                                u64 r17 = p17.x;
                                u64 y17 = p17.y;
                                f32 v75 = At<f32>((void*)v59, 0x38);
                                m116 = r17;
                                m113 = v75;
                                m115 = y17;
                                m114 = r17;
                            } else {
                                m116 = t72;
                                m113 = v64;
                                m115 = m109;
                                m114 = m99;
                            }
                            m120 = m116;
                            m117 = m113;
                            m119 = m115;
                            m118 = m114;
                        }
                        At<f32>((void*)m120, 0x4) = m117;
                        m122 = m119;
                        m121 = m118;
                    }
                    m149 = m122;
                    m148 = m121;
                } else {
                    u32 v76 = At<u32>((void*)m79, 0x78);
                    u32 v77 = At<u32>((void*)m79, 0x7C);
                    u64 t73 = (u64)(s32)v77;
                    u64 v78 = At<u64>((void*)l34, 0x0);
                    u64 t74 = (u64)(s32)v76;
                    u64 t75 = (u64)(t74 + 0x1ull);
                    u32 m130;
                    u64 m131;
                    u64 m128;
                    if (t75 > t73) {
                        u64 t76 = (u64)(t73 << 1);  // cold
                        u64 t77 = (u64)((t76 > 0x1ull) ? t76 : 0x0ull + 1);  // cold
                        u64 l39 = t77;  // cold
                        for (;;) {  // cold
                            u64 t78 = (u64)(l39 << 1);  // cold
                            if (l39 < t75) {  // cold
                                l39 = t78;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        At<void*>(loc0, 0x0) = (u8*)m79 + 0x78;  // cold
                        Fn_ReserveHeapPodElems5DA3D8((u64)((u64)m79 + 0x78), l39);  // cold
                        u64 v79 = At<u64>(loc0, 0x20);  // cold
                        Fn_710084CF60(v79, l39);  // cold
                        u64 v80 = At<u64>(loc0, 0x0);  // cold
                        u32 v81 = At<u32>((void*)v80, 0x0);  // cold
                        u64 t79 = (u64)(s32)v81;  // cold
                        m130 = v81;  // cold
                        m131 = t79;  // cold
                        m128 = v80;  // cold
                    } else {
                        m130 = v76;
                        m131 = t74;
                        m128 = (u64)((u64)m79 + 0x78);
                    }
                    u64 v82 = At<u64>((void*)v78, 0x1C);
                    u64 v83 = At<u64>((void*)v78, 0x24);
                    At<u64>(loc38, 0x40) = v82;
                    At<u64>(loc38, 0x48) = v83;
                    u32 v84 = At<u32>((void*)v78, 0x2C);
                    At<u32>(loc38, 0x50) = v84;
                    At<u32>(loc38, 0x64) = v84;
                    At<u64>(loc38, 0x54) = v82;
                    At<u64>(loc38, 0x5C) = v83;
                    u64 v85 = At<u64>((void*)v78, 0x8);
                    u64 v86 = At<u64>((void*)v78, 0x10);
                    u32 v87 = At<u32>((void*)v78, 0x18);
                    At<u32>(loc38, 0x10) = v87;
                    At<u64>(loc38, 0x0) = v85;
                    At<u64>(loc38, 0x8) = v86;
                    u64 v88 = At<u64>((void*)m79, 0x80);
                    u64 m138;
                    if ((s32)m130 < (s32)0x1u) {
                        m138 = v88;
                    } else {
                        u64 t80 = (u64)(m131 + (m131 << 2));
                        u64 t81 = (u64)(t80 << 2);
                        u64 t82 = (u64)(((unsigned __int128)(u64)t81 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t83 = (u64)(t82 >> 4);
                        u32 v89 = At<u32>(loc38, 0x0);
                        u64 m132;
                        u64 l40 = v88;
                        u64 l41 = t83;
                        u64 l42 = (u64)v87;
                        for (;;) {
                            u64 t84 = (u64)(l41 >> 1);
                            u64 t85 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l41 >> 1));
                            u64 t86 = (u64)(l41 + t85);
                            u64 t87 = (u64)(l40 + t84 * 0x14ull);
                            u32 v90 = At<u32>((void*)t87, 0x0);
                            u64 t88 = (u64)((v90 < v89) ? t86 : t84);
                            u64 t89 = (u64)((v90 < v89) ? (u64)((u64)t87 + 0x14) : l40);
                            if ((s64)t88 > (s64)0x0ull) {
                                u64 nl40 = t89;
                                u64 nl41 = t88;
                                u64 nl42 = t84;
                                l40 = nl40;
                                l41 = nl41;
                                l42 = nl42;
                                continue;
                            } else {
                                m132 = t89;
                                break;
                            }
                        }
                        m138 = m132;
                    }
                    u64 v91 = At<u64>((void*)m79, 0x90);
                    u64 t90 = (u64)(v88 + (u64)(s64)(s32)(u32)m131 * (u64)(s64)(s32)0x14u);
                    u64 t91 = (u64)(m138 - v88);
                    u64 t92 = (u64)(v91 + (t91 << 1));
                    u64 m147;
                    u64 m146;
                    u64 m145;
                    if (t90 == m138) {
                        Fn_710005ECE0(m128, m138, (loc38 + 0x0));
                        u64 v92 = At<u64>(loc0, 0x20);
                        Pair2 p21 = Fn_Init84CE88(v92, t92, (loc38 + 0x40));
                        u64 r21 = p21.x;
                        u64 y21 = p21.y;
                        m147 = r21;
                        m146 = y21;
                        m145 = r21;
                    } else {
                        u32 v93 = At<u32>(loc38, 0x0);
                        u32 v94 = At<u32>((void*)m138, 0x0);
                        u64 m144;
                        u64 m143;
                        u64 m142;
                        if (v93 < v94) {
                            Fn_710005ECE0(m128, m138, (loc38 + 0x0));
                            u64 v95 = At<u64>(loc0, 0x20);
                            Pair2 p23 = Fn_Init84CE88(v95, t92, (loc38 + 0x40));
                            u64 r23 = p23.x;
                            u64 y23 = p23.y;
                            m144 = r23;
                            m143 = y23;
                            m142 = r23;
                        } else {
                            m144 = t92;
                            m143 = m138;
                            m142 = m128;
                        }
                        m147 = m144;
                        m146 = m143;
                        m145 = m142;
                    }
                    u64 v96 = At<u64>((void*)v78, 0x1C);
                    u64 v97 = At<u64>((void*)v78, 0x24);
                    u32 v98 = At<u32>((void*)v78, 0x2C);
                    At<u32>((void*)m147, 0x24) = v98;
                    At<u64>((void*)m147, 0x1C) = v97;
                    At<u64>((void*)m147, 0x14) = v96;
                    m149 = m146;
                    m148 = m145;
                }
                m213 = m149;
                m212 = m148;
            } else {
                u64 m210;
                u64 m209;
                if ((u32)r6 != 0xAE78BA5Fu) {
                    u64 m179;
                    u64 m178;
                    if ((u32)r6 != 0xEEBA1127u) {
                        m179 = y6;
                        m178 = r6;
                    } else {
                        u32 v99 = At<u32>((void*)m79, 0x28);
                        u32 v100 = At<u32>((void*)m79, 0x2C);
                        u64 t93 = (u64)(s32)v100;
                        u64 v101 = At<u64>((void*)l34, 0x0);
                        u64 t94 = (u64)(s32)v99;
                        u64 t95 = (u64)(t94 + 0x1ull);
                        u32 m157;
                        u64 m159;
                        u64 m155;
                        if (t95 > t93) {
                            u64 t96 = (u64)(t93 << 1);  // cold
                            u64 t97 = (u64)((t96 > 0x1ull) ? t96 : 0x0ull + 1);  // cold
                            u64 l43 = t97;  // cold
                            for (;;) {  // cold
                                u64 t98 = (u64)(l43 << 1);  // cold
                                if (l43 < t95) {  // cold
                                    l43 = t98;  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v102 = At<u64>(loc0, 0x18);  // cold
                            Fn_ReserveHeapPodElems5DA3D8(v102, l43);  // cold
                            u64 v103 = At<u64>(loc0, 0x10);  // cold
                            u64 r25 = Fn_710084CCD8(v103, l43);  // cold
                            u64 v104 = At<u64>(loc0, 0x18);  // cold
                            u32 v105 = At<u32>((void*)v104, 0x0);  // cold
                            u64 t99 = (u64)(s32)v105;  // cold
                            m157 = v105;  // cold
                            m159 = t99;  // cold
                            m155 = r25;  // cold
                        } else {
                            m157 = v99;
                            m159 = t94;
                            m155 = r6;
                        }
                        u64 v106 = At<u64>((void*)v101, 0x8);
                        u64 v107 = At<u64>((void*)v101, 0x10);
                        u32 v108 = (u32)At<u8>((void*)v101, 0x38);
                        At<u64>(loc38, 0x40) = v106;
                        At<u64>(loc38, 0x48) = v107;
                        u32 v109 = At<u32>((void*)v101, 0x18);
                        u64 v110 = At<u64>((void*)m79, 0x30);
                        At<u8>(loc38, 0x0) = (u8)v108;
                        At<u8>(loc38, 0x1) = (u8)v108;
                        At<u32>(loc38, 0x50) = v109;
                        u64 m166;
                        if ((s32)m157 < (s32)0x1u) {
                            m166 = v110;
                        } else {
                            u64 t100 = (u64)(m159 + (m159 << 2));
                            u64 t101 = (u64)(t100 << 2);
                            u64 t102 = (u64)(((unsigned __int128)(u64)t101 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t103 = (u64)(t102 >> 4);
                            u32 v111 = At<u32>(loc38, 0x40);
                            u64 m160;
                            u64 l44 = v110;
                            u64 l45 = t103;
                            u64 l46 = (u64)v109;
                            for (;;) {
                                u64 t104 = (u64)(l45 >> 1);
                                u64 t105 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l45 >> 1));
                                u64 t106 = (u64)(l45 + t105);
                                u64 t107 = (u64)(l44 + t104 * 0x14ull);
                                u32 v112 = At<u32>((void*)t107, 0x0);
                                u64 t108 = (u64)((v112 < v111) ? t106 : t104);
                                u64 t109 = (u64)((v112 < v111) ? (u64)((u64)t107 + 0x14) : l44);
                                if ((s64)t108 > (s64)0x0ull) {
                                    u64 nl44 = t109;
                                    u64 nl45 = t108;
                                    u64 nl46 = t104;
                                    l44 = nl44;
                                    l45 = nl45;
                                    l46 = nl46;
                                    continue;
                                } else {
                                    m160 = t109;
                                    break;
                                }
                            }
                            m166 = m160;
                        }
                        u64 v113 = At<u64>((void*)m79, 0x40);
                        u64 t110 = (u64)(v110 + (u64)(s64)(s32)(u32)m159 * (u64)(s64)(s32)0x14u);
                        u64 t111 = (u64)(m166 - v110);
                        u64 t112 = (u64)((s64)t111 >> 2);
                        u64 t113 = (u64)(v113 + t112 * 0x999999999999999Aull);
                        u64 m176;
                        u32 m177;
                        u64 m175;
                        u64 m174;
                        if (t110 == m166) {
                            u64 v114 = At<u64>(loc0, 0x18);
                            Fn_710005ECE0(v114, m166, (loc38 + 0x40));
                            u64 v115 = At<u64>(loc0, 0x10);
                            Pair2 p27 = Fn_Init84CC38(v115, t113, (loc38 + 0x0));
                            u64 r27 = p27.x;
                            u64 y27 = p27.y;
                            u32 v116 = (u32)At<u8>((void*)v101, 0x38);
                            m176 = r27;
                            m177 = v116;
                            m175 = y27;
                            m174 = r27;
                        } else {
                            u32 v117 = At<u32>(loc38, 0x40);
                            u32 v118 = At<u32>((void*)m166, 0x0);
                            u64 m172;
                            u32 m173;
                            u64 m171;
                            u64 m170;
                            if (v117 < v118) {
                                u64 v119 = At<u64>(loc0, 0x18);
                                Fn_710005ECE0(v119, m166, (loc38 + 0x40));
                                u64 v120 = At<u64>(loc0, 0x10);
                                Pair2 p29 = Fn_Init84CC38(v120, t113, (loc38 + 0x0));
                                u64 r29 = p29.x;
                                u64 y29 = p29.y;
                                u32 v121 = (u32)At<u8>((void*)v101, 0x38);
                                m172 = r29;
                                m173 = v121;
                                m171 = y29;
                                m170 = r29;
                            } else {
                                m172 = t113;
                                m173 = v108;
                                m171 = m166;
                                m170 = m155;
                            }
                            m176 = m172;
                            m177 = m173;
                            m175 = m171;
                            m174 = m170;
                        }
                        At<u8>((void*)m176, 0x1) = (u8)m177;
                        m179 = m175;
                        m178 = m174;
                    }
                    m210 = m179;
                    m209 = m178;
                } else {
                    u32 v122 = At<u32>((void*)m79, 0x50);
                    u32 v123 = At<u32>((void*)m79, 0x54);
                    u64 t114 = (u64)(s32)v123;
                    u64 v124 = At<u64>((void*)l34, 0x0);
                    u64 t115 = (u64)(s32)v122;
                    u64 t116 = (u64)(t115 + 0x1ull);
                    u32 m188;
                    u64 m190;
                    u64 m186;
                    if (t116 > t114) {
                        u64 t117 = (u64)(t114 << 1);  // cold
                        u64 t118 = (u64)((t117 > 0x1ull) ? t117 : 0x0ull + 1);  // cold
                        u64 l47 = t118;  // cold
                        for (;;) {  // cold
                            u64 t119 = (u64)(l47 << 1);  // cold
                            if (l47 < t116) {  // cold
                                l47 = t119;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v125 = At<u64>(loc0, 0x30);  // cold
                        Fn_ReserveHeapPodElems5DA3D8(v125, l47);  // cold
                        u64 v126 = At<u64>(loc0, 0x28);  // cold
                        u64 r31 = Fn_710084CD68(v126, l47);  // cold
                        u64 v127 = At<u64>(loc0, 0x30);  // cold
                        u32 v128 = At<u32>((void*)v127, 0x0);  // cold
                        u64 t120 = (u64)(s32)v128;  // cold
                        m188 = v128;  // cold
                        m190 = t120;  // cold
                        m186 = r31;  // cold
                    } else {
                        m188 = v122;
                        m190 = t115;
                        m186 = r6;
                    }
                    u64 v129 = At<u64>((void*)v124, 0x8);
                    u64 v130 = At<u64>((void*)v124, 0x10);
                    u32 v131 = At<u32>((void*)v124, 0x38);
                    At<u64>(loc38, 0x40) = v129;
                    At<u64>(loc38, 0x48) = v130;
                    u32 v132 = At<u32>((void*)v124, 0x18);
                    u64 v133 = At<u64>((void*)m79, 0x58);
                    At<u32>(loc38, 0x0) = v131;
                    At<u32>(loc38, 0x4) = v131;
                    At<u32>(loc38, 0x50) = v132;
                    u64 m197;
                    if ((s32)m188 < (s32)0x1u) {
                        m197 = v133;
                    } else {
                        u64 t121 = (u64)(m190 + (m190 << 2));
                        u64 t122 = (u64)(t121 << 2);
                        u64 t123 = (u64)(((unsigned __int128)(u64)t122 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t124 = (u64)(t123 >> 4);
                        u32 v134 = At<u32>(loc38, 0x40);
                        u64 m191;
                        u64 l48 = v133;
                        u64 l49 = t124;
                        u64 l50 = (u64)v132;
                        for (;;) {
                            u64 t125 = (u64)(l49 >> 1);
                            u64 t126 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l49 >> 1));
                            u64 t127 = (u64)(l49 + t126);
                            u64 t128 = (u64)(l48 + t125 * 0x14ull);
                            u32 v135 = At<u32>((void*)t128, 0x0);
                            u64 t129 = (u64)((v135 < v134) ? t127 : t125);
                            u64 t130 = (u64)((v135 < v134) ? (u64)((u64)t128 + 0x14) : l48);
                            if ((s64)t129 > (s64)0x0ull) {
                                u64 nl48 = t130;
                                u64 nl49 = t129;
                                u64 nl50 = t125;
                                l48 = nl48;
                                l49 = nl49;
                                l50 = nl50;
                                continue;
                            } else {
                                m191 = t130;
                                break;
                            }
                        }
                        m197 = m191;
                    }
                    u64 v136 = At<u64>((void*)m79, 0x68);
                    u64 t131 = (u64)(v133 + (u64)(s64)(s32)(u32)m190 * (u64)(s64)(s32)0x14u);
                    u64 t132 = (u64)(m197 - v133);
                    u64 t133 = (u64)(t132 >> 2);
                    u64 t134 = (u64)(v136 + t133 * 0x6666666666666668ull);
                    u64 m207;
                    u32 m208;
                    u64 m206;
                    u64 m205;
                    if (t131 == m197) {
                        u64 v137 = At<u64>(loc0, 0x30);
                        Fn_710005ECE0(v137, m197, (loc38 + 0x40));
                        u64 v138 = At<u64>(loc0, 0x28);
                        Pair2 p33 = Fn_Init84CB98(v138, t134, (loc38 + 0x0));
                        u64 r33 = p33.x;
                        u64 y33 = p33.y;
                        u32 v139 = At<u32>((void*)v124, 0x38);
                        m207 = r33;
                        m208 = v139;
                        m206 = y33;
                        m205 = r33;
                    } else {
                        u32 v140 = At<u32>(loc38, 0x40);
                        u32 v141 = At<u32>((void*)m197, 0x0);
                        u64 m203;
                        u32 m204;
                        u64 m202;
                        u64 m201;
                        if (v140 < v141) {
                            u64 v142 = At<u64>(loc0, 0x30);
                            Fn_710005ECE0(v142, m197, (loc38 + 0x40));
                            u64 v143 = At<u64>(loc0, 0x28);
                            Pair2 p35 = Fn_Init84CB98(v143, t134, (loc38 + 0x0));
                            u64 r35 = p35.x;
                            u64 y35 = p35.y;
                            u32 v144 = At<u32>((void*)v124, 0x38);
                            m203 = r35;
                            m204 = v144;
                            m202 = y35;
                            m201 = r35;
                        } else {
                            m203 = t134;
                            m204 = v131;
                            m202 = m197;
                            m201 = m186;
                        }
                        m207 = m203;
                        m208 = m204;
                        m206 = m202;
                        m205 = m201;
                    }
                    At<u32>((void*)m207, 0x4) = m208;
                    m210 = m206;
                    m209 = m205;
                }
                m213 = m210;
                m212 = m209;
            }
            if ((u64)((u64)l34 + 0x10) != t51) {
                u64 nl33 = m213;
                u64 nl34 = (u64)((u64)l34 + 0x10);
                l33 = nl33;
                l34 = nl34;
                continue;
            } else {
                m214 = m212;
                break;
            }
        }
        m216 = m214;
    }
    return m216;
}
