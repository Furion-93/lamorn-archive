// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CF508[] __asm__("g_71013CF508");
extern u32 G_7101827624 __asm__("g_7101827624");
u64 Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
u64 Fn_7100FADFC0(void*, void*) __asm__("Fn_7100FADFC0");
u64 Fn_7100FAE018(void*, void*) __asm__("Fn_7100FAE018");
u64 Fn_Get363370(u64, void*, void*) __asm__("_Z9Get363370P9Obj363370Ph");
u64 Fn_Get363454(u64, void*, void*) __asm__("_Z9Get363454P9Obj363454Ph");
u64 Fn_GetBoundValue(u64, void*, void*) __asm__("_Z13GetBoundValuePK10BindingSetPKj");

struct ObjFAD708 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x10];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x10];
    u32 mUnkEC;  // 0xEC
    u8 mPadF0[0x10];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mPad128[0x8];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x10];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u32 mUnk150;  // 0x150
    u8 mPad154[0x4];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u8 mPad168[0x8];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
};

void InitFAD708(ObjFAD708* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100FAD708
void InitFAD708(ObjFAD708* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u32>(a2, 0x40);
    u32 m530;
    if ((s32)v0 > (s32)0x49434D4Fu) {
        u64 m200;
        if ((s32)v0 > (s32)0x5265ABE2u) {
            if (v0 == 0x5265ABE3u) {
                return (void)Fn_7100FAE018(self, a1);
                return;
            } else {
                u64 m174;
                if (v0 != 0x5844454Cu) {
                    m174 = (u64)(u64)self;
                } else {
                    u64 v1 = self->mUnk158;
                    if (v1 != 0) {
                        u64 l0 = v1;
                        for (;;) {
                            At<u64>((void*)l0, 0x38) = 0x0;
                            u64 v2 = At<u64>((void*)l0, 0x10);
                            if (v2 != 0) {
                                l0 = v2;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v3 = self->mUnk158;
                        if (!(v3 == 0)) {
                            u64 l1 = v3;
                            for (;;) {
                                u64 v4 = self->mUnk158;
                                u64 v5 = At<u64>((void*)l1, 0x10);
                                if (!(v4 != l1)) {
                                    self->mUnk158 = v5;
                                }
                                u64 v6 = self->mUnk160;
                                if (!(v6 != l1)) {
                                    u64 v7 = At<u64>((void*)l1, 0x8);
                                    self->mUnk160 = v7;
                                }
                                u64 v8 = At<u64>(self, 0x168);
                                At<void*>(self, 0x168) = (u8*)v8 - 0x1;
                                u64 v9 = At<u64>((void*)l1, 0x8);
                                if (v9 != 0) {
                                    u64 v10 = At<u64>((void*)l1, 0x10);
                                    At<u64>((void*)v9, 0x10) = v10;
                                }
                                u64 v11 = At<u64>((void*)l1, 0x10);
                                if (v11 != 0) {
                                    u64 v12 = At<u64>((void*)l1, 0x8);
                                    At<u64>((void*)v11, 0x8) = v12;
                                }
                                At<u64>((void*)l1, 0x8) = 0x0;
                                At<u64>((void*)l1, 0x10) = 0x0;
                                if (v5 == 0) {
                                    break;
                                } else {
                                    l1 = v5;
                                    continue;
                                }
                            }
                        }
                    }
                    u64 v13 = self->mUnk170;
                    if (v13 != 0) {
                        u64 l2 = v13;
                        for (;;) {
                            At<u64>((void*)l2, 0x38) = 0x0;
                            u64 v14 = At<u64>((void*)l2, 0x10);
                            if (v14 != 0) {
                                l2 = v14;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v15 = self->mUnk170;
                        if (!(v15 == 0)) {
                            u64 l3 = v15;
                            for (;;) {
                                u64 v16 = self->mUnk170;
                                u64 v17 = At<u64>((void*)l3, 0x10);
                                if (!(v16 != l3)) {
                                    self->mUnk170 = v17;
                                }
                                u64 v18 = self->mUnk178;
                                if (!(v18 != l3)) {
                                    u64 v19 = At<u64>((void*)l3, 0x8);
                                    self->mUnk178 = v19;
                                }
                                u64 v20 = At<u64>(self, 0x180);
                                At<void*>(self, 0x180) = (u8*)v20 - 0x1;
                                u64 v21 = At<u64>((void*)l3, 0x8);
                                if (v21 != 0) {
                                    u64 v22 = At<u64>((void*)l3, 0x10);
                                    At<u64>((void*)v21, 0x10) = v22;
                                }
                                u64 v23 = At<u64>((void*)l3, 0x10);
                                if (v23 != 0) {
                                    u64 v24 = At<u64>((void*)l3, 0x8);
                                    At<u64>((void*)v23, 0x8) = v24;
                                }
                                At<u64>((void*)l3, 0x8) = 0x0;
                                At<u64>((void*)l3, 0x10) = 0x0;
                                if (v17 == 0) {
                                    break;
                                } else {
                                    l3 = v17;
                                    continue;
                                }
                            }
                        }
                    }
                    u64 v25 = self->mUnk48;
                    if (!(v25 == 0)) {
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x8);
                        ((void (*)(u64, void*))v27)(v25, (u8*)self + 0x40);
                    }
                    u64 v28 = self->mUnk88;
                    self->mUnk48 = 0x0;
                    if (!(v28 == 0)) {
                        u64 v29 = At<u64>((void*)v28, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x8);
                        ((void (*)(u64, void*))v30)(v28, (u8*)self + 0x80);
                    }
                    u64 v31 = self->mUnkC0;
                    self->mUnk88 = 0x0;
                    u64 m86;
                    if (v31 != 0) {
                        self->mUnkC0 = 0x0;
                        u64 v32 = At<u64>((void*)v31, 0x0);
                        u64 v33 = At<u64>((void*)v32, 0x8);
                        u64 r3 = ((u64 (*)(u64))v33)(v31);
                        m86 = r3;
                    } else {
                        m86 = v31;
                    }
                    u32 v34 = self->mUnk150;
                    u64 m153;
                    if ((u32)(v34 + 0x1u) == 0) {
                        m153 = m86;
                    } else {
                        u64 v35 = At<u64>(a1, 0x6F02B8);
                        u32 m118;
                        u64 m119;
                        u64 m107;
                        u64 m132;
                        if (!(v35 == 0)) {
                            m118 = v34;
                            m119 = v35;
                            m107 = m86;
                            goto tail2;
                        }
                        {
                            u64 r4 = Fn_710017316C(a1);
                            u32 v36 = self->mUnk150;
                            if (!((u32)(v36 + 0x1u) == 0)) {
                                u64 v37 = At<u64>(a1, 0x6F02B8);
                                m118 = v36;
                                m119 = v37;
                                m107 = r4;
                                goto tail2;
                            }
                            m132 = r4;
                            goto tail3;
                        }
                        tail2:;
                        {
                            u32 t0 = (u32)(m118 & 0x7FFu);
                            u64 t1 = (u64)&((u64*)(m119))[(u64)(u32)t0];
                            u64 v38 = At<u64>((void*)t1, 0x10);
                            if (!(v38 == 0)) {
                                u32 v39 = At<u32>((void*)v38, 0x0);
                                if (!(v39 != m118)) {
                                    u32 v40 = At<u32>((void*)v38, 0x10);
                                    if (!(v40 == 0x2u)) {
                                        At<u32>((void*)v38, 0x10) = 0x2;
                                        u64 v41 = At<u64>((void*)v38, 0x18);
                                        u64 t2 = (u64)(v41 | 0x4000000ull);
                                        At<u64>((void*)v38, 0x18) = t2;
                                    }
                                }
                            }
                            m132 = m107;
                        }
                        tail3:;
                        self->mUnk150 = 0xFFFFFFFF;
                        m153 = m132;
                    }
                    m174 = m153;
                }
                m200 = m174;
                goto tail1;
            }
        } else {
            if (v0 == 0x49434D50u) {
                u32 v42 = (u32)self->mUnk1C;
                u32 t3 = (u32)(v42 & 0xFFFFFFF7u);
                u32 t4 = (u32)(v42 & 0xF8u);
                self->mUnk1C = (u8)t3;
                u64 v43 = self->mUnk20;
                if (!(v43 != (u64)(u64)self)) {
                    u32 t5 = (u32)(v42 & 0xFFFFFFE7u);
                    self->mUnk1C = (u8)t5;
                }
                if (t4 == 0xD8u) {
                    goto tail4;
                } else {
                    m200 = (u64)(u64)self;
                    goto tail1;
                }
            } else {
                m530 = 0x49435456;
                goto tail0;
            }
            tail4:;
            {
                u64 v44 = self->mUnk00;
                u64 v45 = At<u64>((void*)v44, 0x38);
                return (void)((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v45)(self, a1, a2, v45, a4, a5, a6, a7);
                return;
            }
        }
        tail1:;
        {
            return;
        }
    } else {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if (v0 == 0x41434D50u) {
                u32 v46 = (u32)self->mUnk1C;
                u32 t6 = (u32)(v46 & 0xF8u);
                u64 v47 = self->mUnk20;
                u32 t7 = (u32)(v46 | 0x8u);
                self->mUnk1C = (u8)t7;
                u32 m214;
                if (v47 != (u64)(u64)self) {
                    m214 = t7;
                } else {
                    u32 t8 = (u32)(v46 | 0x18u);
                    self->mUnk1C = (u8)t8;
                    m214 = t8;
                }
                u32 t9 = (u32)(m214 & 0xF8u);
                u32 t10 = (u32)((t6 == 0xD8u) ? 1 : 0);
                u32 t11 = (u32)((t9 == 0xD8u) ? 1 : 0);
                if (t10 == t11) {
                    goto tail7;
                } else {
                    goto tail8;
                }
            } else {
                m530 = 0x41435456;
                goto tail0;
            }
            tail8:;
            {
                u64 v48 = self->mUnk00;
                u64 v49 = At<u64>((void*)v48, 0x38);
                return (void)((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v49)(self, a1, a2, v49, a4, a5, a6, a7);
                return;
            }
        } else {
            if (v0 == 0xB4DE48C0u) {
                return (void)Fn_7100FADFC0(self, a1);
                return;
            } else {
                if (!(v0 != 0xEAC60D91u)) {
                    u32 v50 = (u32)self->mUnk1C;
                    u32 t12 = (u32)(v50 & 0xF8u);
                    if (!(t12 != 0xD8u)) {
                        u64 v51 = At<u64>(a2, 0x48);
                        u64 v52 = At<u64>(a1, 0x6F0290);
                        u32 v53 = (u32)At<u8>((void*)v51, 0xE8);
                        u64 m247;
                        u64 m274;
                        void* m292;
                        void* m276;
                        void* m291;
                        void* m277;
                        if (!(v53 == 0)) {
                            u64 r8 = Fn_GetBoundValue(v52, (u8*)v51 + 0x8, self);
                            m247 = r8;
                            goto tail10;
                        }
                        {
                            u32 v54 = (u32)At<u8>((void*)v51, 0x60);
                            if (v54 != 0) {
                                u64 v55 = At<u64>((void*)v52, 0x10);
                                u64 v56 = (u64)(s32)At<u32>((void*)v52, 0x8);
                                u64 t13 = (u64)(v55 + (u64)(s64)(s32)(u32)v56 * (u64)(s64)(s32)0x14u);
                                u64 m225;
                                if ((s32)(u32)v56 < (s32)0x1u) {
                                    m225 = v55;
                                } else {
                                    u64 t14 = (u64)(v56 + (v56 << 2));
                                    u32 v57 = At<u32>((void*)v51, 0x1C);
                                    u64 t15 = (u64)(t14 << 2);
                                    u64 t16 = (u64)(((unsigned __int128)(u64)t15 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                    u64 t17 = (u64)(t16 >> 4);
                                    u64 m219;
                                    u64 l4 = v55;
                                    u64 l5 = t17;
                                    u64 l6 = 0x0;
                                    for (;;) {
                                        u64 t18 = (u64)(l5 >> 1);
                                        u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                                        u64 t20 = (u64)(l5 + t19);
                                        u64 t21 = (u64)(l4 + t18 * 0x14ull);
                                        u32 v58 = At<u32>((void*)t21, 0x0);
                                        u64 t22 = (u64)((v58 < v57) ? t20 : t18);
                                        u64 t23 = (u64)((v58 < v57) ? (u64)((u64)t21 + 0x14) : l4);
                                        if ((s64)t22 > (s64)0x0ull) {
                                            u64 nl4 = t23;
                                            u64 nl5 = t22;
                                            u64 nl6 = t18;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            m219 = t23;
                                            break;
                                        }
                                    }
                                    m225 = m219;
                                }
                                u64 m237;
                                if (t13 == m225) {
                                    goto tail11;
                                }
                                {
                                    u32 v59 = At<u32>((void*)v51, 0x1C);
                                    u32 v60 = At<u32>((void*)m225, 0x0);
                                    if (!(v59 >= v60)) {
                                        goto tail11;
                                    }
                                    u64 v61 = At<u64>((void*)v52, 0x20);
                                    u64 t24 = (u64)(m225 - v55);
                                    u64 t25 = (u64)(v61 + t24);
                                    m237 = t25;
                                    goto tail12;
                                }
                                tail11:;
                                {
                                    m237 = 0x0;
                                }
                                tail12:;
                                u64 t26 = (u64)((m237 == 0x0ull) ? (u64)(u64)G_71013CF508 : m237);
                                m247 = t26;
                                goto tail10;
                            }
                            m274 = (u64)(u64)G_71013CB294;
                            m292 = (u8*)v51 + 0x38;
                            m276 = (u8*)v51 + 0x4C;
                            m291 = (u8*)v51 + 0x30;
                            m277 = (u8*)v51 + 0x34;
                            goto tail13;
                        }
                        tail10:;
                        {
                            m274 = m247;
                            m292 = (u8*)m247 + 0x4;
                            m276 = (u8*)m247 + 0x8;
                            m291 = (u8*)m247 + 0xC;
                            m277 = (u8*)m247 + 0x10;
                        }
                        tail13:;
                        u32 v62 = At<u32>((void*)m274, 0x0);
                        u32 v63 = At<u32>((void*)m292, 0x0);
                        u32 v64 = At<u32>((void*)m276, 0x0);
                        u32 v65 = At<u32>((void*)m291, 0x0);
                        u32 v66 = At<u32>((void*)m277, 0x0);
                        At<u32>(self, 0xC8) = v62;
                        At<u32>(self, 0xCC) = v63;
                        At<u32>(self, 0xD0) = v64;
                        At<u32>(self, 0xD4) = v65;
                        self->mUnkD8 = v66;
                        u64 v67 = At<u64>(a1, 0x6F0290);
                        u32 v68 = (u32)At<u8>((void*)v51, 0xE8);
                        if (v68 == 0) {
                            u64 v69 = At<u64>(a1, 0x6F0288);
                            new ((frame + 0x20)) Result(Fn_71003B8780(v69, v67, (u8*)v51 + 0x68, self));
                        } else {
                            u64 r10 = Fn_Get363454(v67, (u8*)v51 + 0x8, self);
                            u64 r11 = Fn_Get363370(v67, (u8*)v51 + 0x8, self);
                            u64 v70 = At<u64>((void*)r10, 0x0);
                            u64 v71 = At<u64>((void*)r10, 0x8);
                            At<u64>(frame, 0x20) = v70;
                            At<u64>(frame, 0x28) = v71;
                            __atomic_add_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v72 = At<u64>((void*)r11, 0x0);
                            u64 v73 = At<u64>((void*)r11, 0x8);
                            At<u64>(frame, 0x30) = v72;
                            At<u64>(frame, 0x38) = v73;
                            __atomic_add_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 v74 = self->mUnk108;
                        u64 v75 = At<u64>(frame, 0x20);
                        if (v74 != v75) {
                            u64 v76 = self->mUnk110;
                            u32 m303;
                            u32 t36 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m303 = t36;
                            if ((s32)m303 <= (s32)0x0u) {
                                u64 v77 = self->mUnk110;
                                u64 v78 = At<u64>((void*)v77, 0x0);
                                u64 v79 = At<u64>((void*)v78, 0x8);
                                ((void (*)(u64))v79)(v77);
                            }
                            u64 v80 = At<u64>(frame, 0x20);
                            u64 v81 = At<u64>(frame, 0x28);
                            self->mUnk108 = v80;
                            self->mUnk110 = v81;
                            __atomic_add_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 v82 = self->mUnk118;
                        u64 v83 = At<u64>(frame, 0x30);
                        if (v82 != v83) {
                            u64 v84 = self->mUnk120;
                            u32 m323;
                            u32 t44 = __atomic_sub_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m323 = t44;
                            if ((s32)m323 <= (s32)0x0u) {
                                u64 v85 = self->mUnk120;
                                u64 v86 = At<u64>((void*)v85, 0x0);
                                u64 v87 = At<u64>((void*)v86, 0x8);
                                ((void (*)(u64))v87)(v85);
                            }
                            u64 v88 = At<u64>(frame, 0x30);
                            u64 v89 = At<u64>(frame, 0x38);
                            self->mUnk118 = v88;
                            self->mUnk120 = v89;
                            __atomic_add_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 v90 = self->mUnk130;
                        if (!(v90 == 0)) {
                            u64 v91 = At<u64>((void*)v90, 0x0);
                            u64 v92 = At<u64>((void*)v91, 0x30);
                            new ((frame + 0xC)) Result(((Result (*)(u64, void*))v92)(v90, (u8*)self + 0xC8));
                            u64 v93 = At<u64>(frame, 0xC);
                            At<u64>(self, 0xDC) = v93;
                            u64 v94 = At<u64>(frame, 0x14);
                            u32 v95 = At<u32>(frame, 0x1C);
                            u64 v96 = self->mUnk130;
                            At<u64>(self, 0xE4) = v94;
                            self->mUnkEC = v95;
                            u64 v97 = At<u64>((void*)v96, 0x0);
                            u64 v98 = At<u64>((void*)v97, 0x38);
                            new ((frame + 0xC)) Result(((Result (*)(u64, void*))v98)(v96, (u8*)self + 0xC8));
                            u64 v99 = At<u64>(frame, 0xC);
                            u64 v100 = At<u64>(frame, 0x14);
                            At<u64>(self, 0xF0) = v99;
                            At<u64>(self, 0xF8) = v100;
                            u32 v101 = At<u32>(frame, 0x1C);
                            self->mUnk100 = v101;
                            u32 v102 = self->mUnk148;
                            if (!(v102 != 0x2u)) {
                                u32 v103 = self->mUnkEC;
                                u32 v104 = G_7101827624;
                                u32 t51 = (u32)(v103 | v104);
                                self->mUnkEC = t51;
                                u32 v105 = self->mUnk100;
                                u32 t52 = (u32)(v105 | v104);
                                self->mUnk100 = t52;
                            }
                            u32 v106 = At<u32>(self, 0xCC);
                            if (v106 == 0x1344B4AAu) {
                                u32 v107 = At<u32>(self, 0xF4);
                                At<u32>(self, 0xCC) = v107;
                            }
                            u32 v108 = At<u32>(self, 0xD0);
                            if (v108 == 0x1344B4AAu) {
                                u32 v109 = At<u32>(self, 0xF8);
                                At<u32>(self, 0xD0) = v109;
                            }
                            u32 v110 = At<u32>(self, 0xFC);
                            u32 v111 = self->mUnk100;
                            u32 v112 = At<u32>(self, 0xD4);
                            u32 v113 = self->mUnkD8;
                            u32 t53 = (u32)(v112 | v110);
                            u32 t54 = (u32)(v113 | v111);
                            At<u32>(self, 0xD4) = t53;
                            self->mUnkD8 = t54;
                        }
                        u64 v114 = At<u64>(a1, 0x6F02B8);
                        if (!(v114 == 0)) {
                            u32 v115 = self->mUnk150;
                            if (!((u32)(v115 + 0x1u) == 0)) {
                                u64 t55 = (u64)((u64)v115 & 0x7FFull);
                                u64 t56 = (u64)&((u64*)(v114))[t55];
                                u64 v116 = At<u64>((void*)t56, 0x10);
                                if (!(v116 == 0)) {
                                    u32 v117 = At<u32>((void*)v116, 0x0);
                                    if (!(v117 != v115)) {
                                        u64 v118 = At<u64>((void*)v116, 0x18);
                                        u64 t57 = (u64)(v118 | 0x8000000ull);
                                        u32 v119 = self->mUnkD8;
                                        u64 v120 = At<u64>(self, 0xC8);
                                        u64 v121 = At<u64>(self, 0xD0);
                                        At<u32>((void*)v116, 0x160) = v119;
                                        At<u64>((void*)v116, 0x150) = v120;
                                        At<u64>((void*)v116, 0x158) = v121;
                                        At<u64>((void*)v116, 0x18) = t57;
                                        u64 v122 = At<u64>((void*)v116, 0x168);
                                        At<u32>((void*)v122, 0x20) = v119;
                                        At<u64>((void*)v122, 0x10) = v120;
                                        At<u64>((void*)v122, 0x18) = v121;
                                        u64 v123 = At<u64>((void*)v116, 0x1A8);
                                        u64 v124 = self->mUnk108;
                                        if (v123 != v124) {
                                            u64 v125 = At<u64>((void*)v116, 0x1B0);
                                            u32 m356;
                                            u32 t59 = __atomic_sub_fetch((u32*)((u8*)v125 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m356 = t59;
                                            if ((s32)m356 <= (s32)0x0u) {
                                                u64 v126 = At<u64>((void*)v116, 0x1B0);
                                                u64 v127 = At<u64>((void*)v126, 0x0);
                                                u64 v128 = At<u64>((void*)v127, 0x8);
                                                ((void (*)(u64))v128)(v126);
                                            }
                                            u64 v129 = self->mUnk108;
                                            At<u64>((void*)v116, 0x1A8) = v129;
                                            u64 v130 = self->mUnk110;
                                            At<u64>((void*)v116, 0x1B0) = v130;
                                            __atomic_add_fetch((u32*)((u8*)v130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                        u64 v131 = At<u64>((void*)v116, 0x18);
                                        u64 t66 = (u64)(v131 | 0x200000000ull);
                                        u64 v132 = At<u64>((void*)v116, 0x198);
                                        At<u64>((void*)v116, 0x18) = t66;
                                        u64 v133 = self->mUnk118;
                                        u64 m397;
                                        if (v132 != v133) {
                                            u64 v134 = At<u64>((void*)v116, 0x1A0);
                                            u32 m378;
                                            u32 t68 = __atomic_sub_fetch((u32*)((u8*)v134 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m378 = t68;
                                            if ((s32)m378 <= (s32)0x0u) {
                                                u64 v135 = At<u64>((void*)v116, 0x1A0);
                                                u64 v136 = At<u64>((void*)v135, 0x0);
                                                u64 v137 = At<u64>((void*)v136, 0x8);
                                                ((void (*)(u64))v137)(v135);
                                            }
                                            u64 v138 = self->mUnk118;
                                            At<u64>((void*)v116, 0x198) = v138;
                                            u64 v139 = self->mUnk120;
                                            At<u64>((void*)v116, 0x1A0) = v139;
                                            __atomic_add_fetch((u32*)((u8*)v139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v140 = At<u64>((void*)v116, 0x18);
                                            m397 = v140;
                                        } else {
                                            m397 = t66;
                                        }
                                        u64 t75 = (u64)(m397 | 0x100000000ull);
                                        At<u64>((void*)v116, 0x18) = t75;
                                    }
                                }
                            }
                        }
                        u64 v141 = At<u64>(frame, 0x38);
                        u32 m438;
                        u32 t77 = __atomic_sub_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m438 = t77;
                        if ((s32)m438 <= (s32)0x0u) {
                            u64 v142 = At<u64>(frame, 0x38);
                            u64 v143 = At<u64>((void*)v142, 0x0);
                            u64 v144 = At<u64>((void*)v143, 0x8);
                            ((void (*)(u64))v144)(v142);
                        }
                        u64 v145 = At<u64>(frame, 0x28);
                        u32 m449;
                        u32 t81 = __atomic_sub_fetch((u32*)((u8*)v145 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m449 = t81;
                        if (!((s32)m449 > (s32)0x0u)) {
                            u64 v146 = At<u64>(frame, 0x28);
                            u64 v147 = At<u64>((void*)v146, 0x0);
                            u64 v148 = At<u64>((void*)v147, 0x8);
                            ((void (*)(u64))v148)(v146);
                        }
                    }
                }
                goto tail7;
            }
        }
        tail7:;
        {
            return;
        }
    }
    tail0:;
    {
        if (v0 == m530) {
            u64 v149 = self->mUnk00;
            u64 v150 = At<u64>((void*)v149, 0x38);
            return (void)((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v150)(self, a1, a2, v150, a4, a5, a6, a7);
            return;
        } else {
            return;
        }
    }
}
