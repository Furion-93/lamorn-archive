// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E88[] __asm__("g_71013C2E88");
u64 Fn_7100219FE4(u64) __asm__("Fn_7100219FE4");
void Fn_7100219FFC(u64, u32) __asm__("Fn_7100219FFC");
Result Fn_710021A020(void*) __asm__("Fn_710021A020");
void Fn_710021A06C(void*, void*) __asm__("Fn_710021A06C");
u64 Fn_710021A18C(u64, u64) __asm__("Fn_710021A18C");
void Fn_710021A380(void*, u64) __asm__("Fn_710021A380");
void Fn_710021A3D0(u64, void*) __asm__("Fn_710021A3D0");
u64 Fn_710021A45C(u64, void*) __asm__("Fn_710021A45C");
void Fn_710021A480(u64, u32) __asm__("Fn_710021A480");
u64 Fn_710021A50C(void*, u64, u32) __asm__("Fn_710021A50C");
void Fn_710021A9B4(void*, void*) __asm__("Fn_710021A9B4");
void Fn_710021AA50(u64, u64, void*, void*) __asm__("Fn_710021AA50");
u64 Fn_710021AB40(u64, u64) __asm__("Fn_710021AB40");
Result Fn_710021B050(void*) __asm__("Fn_710021B050");
void Fn_710021B09C(void*, u64, u64, u64) __asm__("Fn_710021B09C");
void Fn_710021B784(void*, u64, void*) __asm__("Fn_710021B784");
u64 Fn_710021BC6C(u64, void*, u64) __asm__("Fn_710021BC6C");
Pair2 Fn_710087D748(void*, u64, u32, u32) __asm__("Fn_710087D748");
u64 Fn_710087F080(u64, u64) __asm__("Fn_710087F080");
Pair2 Fn_710087F88C(void*, u64, u32) __asm__("Fn_710087F88C");
u64 Fn_DeleteOwnedFive(void*, u64, u64) __asm__("_Z15DeleteOwnedFiveP15OwnedHeapObjectI11FiveBuffersE");
void Fn_DeleteOwnedNested(void*) __asm__("_Z17DeleteOwnedNestedP15OwnedHeapObjectI18NestedBufferArraysE");
void Fn_FiveBuffers_D1Ev(void*) __asm__("_ZN11FiveBuffersD1Ev");
void Fn_Init21AE10(void*) __asm__("_Z10Init21AE10P9Obj21AE10");
void Fn_NestedBufferArrays_D1Ev(void*) __asm__("_ZN18NestedBufferArraysD1Ev");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj219B0C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x10];
    u64 mUnkD8;  // 0xD8
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x7];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x78];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x6D88];
    u64 mUnk6F08;  // 0x6F08
};

u64 Init219B0C(Obj219B0C* self, u8* a1, u64 a2);

// 0x7100219B0C
u64 Init219B0C(Obj219B0C* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x188];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = self->mUnkC0;
    u64 v2 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u64)(u64)self + 0x6EF0ull);
    u64 t1 = (u64)((u8*)v2) + 0x81C20ull;
    u64 v3 = At<u64>((void*)t1, 0x0);
    u64 m148;
    u64 m147;
    u64 m145;
    u64 m151;
    u32 m150;
    if ((u32)a2 != 0) {
        m148 = v3;  // cold
        m147 = t0;  // cold
        m145 = (u64)(u64)a1;  // cold
        m151 = 0x0;  // cold
        m150 = (u32)a2;  // cold
    } else {
        At<void*>(loc0, 0x18) = a1;
        At<u32>(loc0, 0xC) = (u32)a2;
        u64 m12;
        if (v3 == 0) {
            m12 = 0x0;  // cold
        } else {
            u64 t2 = (u64)((u64)(u64)self + 0x6F28ull);
            u64 r0 = Fn_710021A18C(v3, t2);
            m12 = r0;
        }
        u32 v4 = (u32)self->mUnkE0;
        u64 v5 = self->mUnkD8;
        u64 t3 = (u64)((v4 == 0x0u) ? 0x0ull : v5);
        u64 t4 = (u64)(t3 + 0x18ull);
        u64 t5 = (u64)((u64)(u64)self + 0x6F28ull);
        u64 r1 = Fn_710087F080(t4, t5);
        Fn_710021AA50(m12, r1, (u8*)v1 + 0x4D0, (loc28 + 0x0));
        u32 m20;
        if (r1 == 0) {
            m20 = 0x0;  // cold
        } else {
            u32 v6 = At<u32>((void*)r1, 0x34);
            m20 = v6;
        }
        u64 t6 = (u64)(t0 + 0x40Cull);
        At<u32>((void*)t0, 0x408) = m20;
        At<u64>((void*)t6, 0x0) = 0xFFFFFFFF00000000;
        At<u32>((void*)t0, 0x414) = 0xFFFFFFFF;
        if (m20 != 0) {
            u64 l0 = 0x0;  // cold
            u64 l1 = 0xFFFFFFFF;  // cold
            u64 l2 = (u64)m20;  // cold
            u64 l3 = 0x0;  // cold
            for (;;) {  // cold
                u64 m22;  // cold
                u64 m23;  // cold
                if ((((u32)l2 >> 0) & 1) == 0) {  // cold
                    m22 = l0;  // cold
                    m23 = l1;  // cold
                } else {
                    u32 t7 = (u32)((u32)l0 + 0x1u);  // cold
                    At<u32>((void*)t0, 0x410) = (u32)l3;  // cold
                    At<u32>((void*)t0, 0x40C) = t7;  // cold
                    u64 m21;  // cold
                    if ((u32)((u32)l1 + 0x1u) == 0) {  // cold
                        At<u32>((void*)t0, 0x414) = (u32)l3;  // cold
                        m21 = (u64)(u32)l3;  // cold
                    } else {
                        m21 = l1;  // cold
                    }
                    m22 = (u64)t7;  // cold
                    m23 = m21;  // cold
                }
                u32 t8 = (u32)((s32)(u32)l2 >> 1);  // cold
                u32 t9 = (u32)((u32)l3 + 0x1u);  // cold
                if ((u32)l2 <= 0x1u) {  // cold
                    break;
                } else {
                    u64 nl0 = m22;  // cold
                    u64 nl1 = m23;  // cold
                    u64 nl2 = (u64)t8;  // cold
                    u64 nl3 = (u64)t9;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;
                }
            }
        }
        u64 v7 = At<u64>((void*)t3, 0x50);
        At<u64>(loc0, 0x0) = v3;
        u64 m32;
        if (v7 == 0) {
            m32 = 0x0;  // cold
        } else {
            u64 v8 = (u64)(s32)At<u32>((void*)v7, 0x28);
            m32 = v8;
        }
        At<u64>(loc0, 0x20) = t3;
        At<u64>(loc0, 0x10) = t0;
        u64 r3 = Fn_710021A50C((u8*)self + 0x168, m32, 0x0);
        u64 v9 = (u64)(s32)self->mUnk170;
        u64 m37;
        if ((u32)v9 == 0) {
            m37 = r3;
        } else {
            u64 v10 = self->mUnk178;
            u64 t10 = (u64)(v9 << 2);
            u64 r4 = Fn_memset(v10, 0x0, t10);
            m37 = r4;
        }
        if (!(m12 == 0)) {
            u64 v11 = At<u64>(loc0, 0x20);
            u64 v12 = (u64)(s32)At<u32>((void*)v11, 0x28);
            if (!((u32)v12 == 0)) {
                u64 v13 = At<u64>(loc0, 0x20);
                u64 v14 = At<u64>((void*)v13, 0x30);
                u64 t11 = (u64)(v14 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x68u);
                u64 l4 = m37;
                u64 l5 = v14;
                for (;;) {
                    u64 m84;
                    if (l5 == 0) {
                        At<u64>(loc28, 0x8) = 0x0;
                        At<u64>(loc28, 0x10) = 0x0;
                        At<u64>(loc28, 0x0) = 0x0;
                        m84 = l4;
                    } else {
                        u64 r5 = Fn_710021AB40((u64)((u64)m12 + 0x50), l5);
                        void* m41;
                        void* m42;
                        if (!(r5 != 0)) {
                            goto tail0;
                        }
                        {
                            u32 v15 = (u32)At<u8>((void*)r5, 0x0);
                            if (v15 == 0) {
                                goto tail0;
                            }
                            m41 = (u8*)l5 + 0x58;
                            m42 = (u8*)l5 + 0x2C;
                            goto tail1;
                        }
                        tail0:;
                        {
                            m41 = (u8*)l5 + 0x48;
                            m42 = (u8*)l5 + 0x28;
                        }
                        tail1:;
                        u64 v16 = At<u64>((void*)m41, 0x0);
                        u64 v17 = At<u64>((void*)m41, 0x8);
                        u64 v18 = (u64)(s32)At<u32>((void*)m42, 0x0);
                        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 m45;
                        if (v16 != 0) {
                            u64 v19 = At<u64>((void*)v16, 0x30);  // cold
                            m45 = v19;  // cold
                        } else {
                            m45 = (u64)(u64)G_71013C2E88;
                        }
                        u64 v20 = At<u64>((void*)m45, 0x0);
                        At<u64>(loc28, 0x0) = v20;
                        u64 v21 = At<u64>((void*)m45, 0x8);
                        At<u64>(loc28, 0x8) = v21;
                        u64 v22 = At<u64>((void*)m45, 0x10);
                        At<u64>(loc28, 0x10) = v22;
                        u32 m47;
                        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m47 = t17;
                        u64 m52;
                        if ((s32)m47 <= (s32)0x0u) {
                            u64 v23 = At<u64>((void*)v17, 0x0);  // cold
                            u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                            u64 r6 = ((u64 (*)(u64))v24)(v17);  // cold
                            m52 = r6;  // cold
                        } else {
                            m52 = v17;
                        }
                        u64 m74;
                        if ((u32)((u32)v18 + 0x1u) == 0) {
                            m74 = m52;
                        } else {
                            u64 r7 = Fn_710021AB40(m12, l5);
                            if (!(r7 == 0)) {
                                u32 v25 = (u32)At<u8>((void*)r7, 0x0);
                                if (!(v25 == 0)) {
                                    u32 v26 = self->mUnk168;
                                    if (!(v26 <= (u32)v18)) {
                                        u64 v27 = self->mUnk178;
                                        u64 t20 = (u64)(v18 >> 3);
                                        u32 t21 = (u32)(0x1u << ((u32)v18 & 31));
                                        u64 t22 = (u64)(t20 & 0x1FFFFFFFFFFFFFFCull);
                                        u64 t23 = (u64)((u8*)v27) + t22;
                                        u32 v28 = At<u32>((void*)t23, 0x0);
                                        u32 t24 = (u32)(v28 | t21);
                                        u64 t25 = (u64)((u8*)v27) + t22;
                                        At<u32>((void*)t25, 0x0) = t24;
                                    }
                                }
                            }
                            m74 = r7;
                        }
                        m84 = m74;
                    }
                    if ((u8*)((u64)l5 + 0x68) != (u8*)t11) {
                        u64 nl4 = m84;
                        u64 nl5 = (u64)((u64)l5 + 0x68);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u64 v29 = At<u64>(loc0, 0x20);
        Fn_710021A3D0(v29, (u8*)v1 + 0x4D8);
        u64 v30 = At<u64>(loc0, 0x10);
        u64 v31 = At<u64>(loc0, 0x18);
        u32 v32 = At<u32>(loc0, 0xC);
        u64 v33 = At<u64>(loc0, 0x0);
        m148 = v33;
        m147 = v30;
        m145 = v31;
        m151 = v29;
        m150 = v32;
    }
    u64 v34 = self->mUnk30;
    f32 v35 = At<f32>((void*)v34, 0xA8);
    f32 v36 = At<f32>((void*)v34, 0xAC);
    f32 v37 = At<f32>((void*)v34, 0xB0);
    f32 v38 = At<f32>((void*)v34, 0xB4);
    f32 t26 = (f32)__builtin_bit_cast(s32, v36);
    At<f32>((void*)v1, 0x11C) = t26;
    f32 t27 = (f32)__builtin_bit_cast(s32, v35);
    At<f32>((void*)v1, 0x118) = t27;
    f32 t28 = (f32)__builtin_bit_cast(s32, v37);
    At<f32>((void*)v1, 0x120) = t28;
    f32 t29 = (f32)__builtin_bit_cast(s32, v38);
    At<f32>((void*)v1, 0x124) = t29;
    if (!(m148 == 0)) {
        u32 v39 = (u32)At<u8>((void*)m147, 0x30);
        if (!(v39 != 0)) {
            u64 r9 = Fn_710021A45C(m148, (u8*)v1 + 0x170);
            f32 v40 = At<f32>((void*)v1, 0x120);
            f32 v41 = At<f32>((void*)v1, 0x118);
            f32 v42 = At<f32>((void*)v1, 0x11C);
            f32 t30 = v40 - v41;
            f32 v43 = At<f32>((void*)v1, 0x124);
            f32 t31 = v43 - v42;
            At<f32>(loc28, 0x118) = t30;
            At<f32>(loc28, 0x11C) = t31;
            u64 r10 = Fn_710021BC6C(m148, (loc28 + 0x118), m147);
            if (!((((u32)r9 >> 0) & 1) == 0)) {
                if (!((((u32)r10 >> 0) & 1) == 0)) {
                    u64 v44 = (u64)(s32)At<u32>((void*)m147, 0x0);
                    At<u64>(loc28, 0x0) = 0x0;
                    At<u64>(loc28, 0x8) = 0xFFFFFFFF00000000;
                    Fn_710021B784((u8*)v1 + 0x488, v44, (loc28 + 0x0));
                    u64 v45 = (u64)(s32)At<u32>((void*)m147, 0x10);
                    if (!((u32)v45 == 0)) {
                        u64 v46 = self->mUnk6F08;
                        u64 t32 = (u64)(v45 << 4);
                        u64 l6 = v46;
                        u64 l7 = t32;
                        for (;;) {
                            u64 v47 = (u64)(s32)At<u32>((void*)l6, 0xC);
                            u32 v48 = At<u32>((void*)v1, 0x488);
                            if (!((s32)(u32)v47 >= (s32)v48)) {
                                u64 v49 = At<u64>((void*)v1, 0x490);
                                u64 t33 = (u64)(v49 + (v47 << 4));
                                u64 v50 = At<u64>((void*)l6, 0x0);
                                u32 v51 = At<u32>((void*)l6, 0x8);
                                At<u32>((void*)t33, 0x8) = v51;
                                At<u32>((void*)t33, 0xC) = 0x0;
                                At<u64>((void*)t33, 0x0) = v50;
                            }
                            u64 t34 = (u64)(l7 - 0x10ull);
                            if (l7 != 0x10ull) {
                                u64 nl6 = (u64)((u64)l6 + 0x10);
                                u64 nl7 = t34;
                                l6 = nl6;
                                l7 = nl7;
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
    u64 v52 = At<u64>((void*)v1, 0x4D8);
    if (v52 == 0) {
        Fn_Init21AE10((loc28 + 0x0));  // cold
        new ((loc28 + 0x118)) Result(Fn_710021B050((loc28 + 0x0)));  // cold
        Fn_710021A9B4((u8*)v1 + 0x4D8, (loc28 + 0x118));  // cold
        Fn_DeleteOwnedNested((loc28 + 0x118));  // cold
        Fn_NestedBufferArrays_D1Ev((loc28 + 0x0));  // cold
    }
    Fn_710021B09C(self, m145, m151, m148);
    u64 v53 = self->mUnkE8;
    Fn_710021A380((loc28 + 0x0), v53);
    new ((loc28 + 0x118)) Result(Fn_710021A020((loc28 + 0x0)));
    Fn_FiveBuffers_D1Ev((loc28 + 0x0));
    Fn_710021A06C((u8*)v1 + 0x4E0, (loc28 + 0x118));
    u64 v54 = self->mUnkC0;
    u64 m263;
    if (m151 == 0) {
        m263 = 0x0;  // cold
    } else {
        u64 v55 = At<u64>((void*)m151, 0x50);
        u64 m262;
        if (v55 == 0) {
            m262 = v55;
        } else {
            u32 v56 = At<u32>((void*)v55, 0x28);
            m262 = (u64)v56;
        }
        m263 = m262;
    }
    u32 v57 = At<u32>((void*)v1, 0x488);
    u32 t35 = (u32)(v57 + (u32)m263);
    Fn_710021A480(v54, (u64)t35);
    u64 v58 = At<u64>((void*)v1, 0x4E0);
    u64 v59 = self->mUnkC0;
    u64 r23 = Fn_7100219FE4(v58);
    Fn_7100219FFC(v59, (u64)(u32)r23);
    u32 v60 = (u32)At<u8>((void*)v1, 0x68);
    u32 t36 = (u32)(v60 | 0x1u);
    At<u8>((void*)v1, 0x68) = (u8)t36;
    At<u8>((void*)v1, 0x78) = 0x1;
    u32 v61 = At<u32>((void*)m147, 0xB8);
    u32 t37 = (u32)(v61 & 0xFFFFFFFEu);
    u32 m270;
    u64 m277;
    u64 m278;
    if (t37 == 0x8u) {
        m270 = v61;
        goto tail2;
    }
    {
        Pair2 p25 = Fn_710087F88C(self, m145, (u64)m150);
        u64 r25 = p25.x;
        u64 y25 = p25.y;
        u32 v62 = At<u32>((void*)m147, 0xB8);
        if (!((u32)(v62 + 0x1u) == 0)) {
            m270 = v62;
            goto tail2;
        }
        m277 = y25;
        m278 = (u64)v62;
        goto tail3;
    }
    tail2:;
    {
        Pair2 p26 = Fn_710087D748(self, m145, (u64)m270, 0x1);
        u64 r26 = p26.x;
        u64 y26 = p26.y;
        At<u32>((void*)m147, 0xB8) = 0xFFFFFFFF;
        m277 = y26;
        m278 = 0x0;
    }
    tail3:;
    u64 r27 = Fn_DeleteOwnedFive((loc28 + 0x118), m277, m278);
    return r27;
}
