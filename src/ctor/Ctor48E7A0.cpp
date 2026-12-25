// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BE918[] __asm__("g_71013BE918") __attribute__((aligned(8)));
extern u8 G_71018239B0[] __asm__("g_71018239B0") __attribute__((aligned(8)));
extern u8 G_7101823D78[] __asm__("g_7101823D78") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern ENGINE_API u8 G_71018F96C0[] __asm__("g_71018F96C0") __attribute__((aligned(8)));
void Fn_7100423AD8(void*) __asm__("Fn_7100423AD8");
Floats4f Fn_7100423D90(void*, void*, u64) __asm__("Fn_7100423D90");
void Fn_7100424130(void*, void*) __asm__("Fn_7100424130");
void Fn_710048ED70(void*, f32) __asm__("Fn_710048ED70");
f32 Fn_710048F0B0() __asm__("Fn_710048F0B0");
void Fn_710048F0BC(void*, u64, void*) __asm__("Fn_710048F0BC");
void Fn_7100A9982C(void*) __asm__("Fn_7100A9982C");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Result Fn_TransformAabb(void*, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");
Result Fn_TransformedBoxB55FC4_GetBox(void*) __asm__("_ZN20TransformedBoxB55FC46GetBoxEv");

struct Obj48E7A0 {
    u8 mPad0[0x30];
    u16 mUnk30;  // 0x30
    u8 mPad32[0x3];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x5A];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x20];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x10];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x30];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x10];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mUnk150;  // 0x150
    u8 mPad151[0x17];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    u64 mUnk170;  // 0x170
    u8 mPad178[0x9A];
    u8 mUnk212;  // 0x212
    u8 mPad213[0x159];
    u32 mUnk36C;  // 0x36C
    u32 mUnk370;  // 0x370
    u8 mPad374[0x4];
    u64 mUnk378;  // 0x378
    u32 mUnk380;  // 0x380
    u8 mPad384[0x61];
    u8 mUnk3E5;  // 0x3E5
    u8 mPad3E6[0x6A];
    u8 mUnk450;  // 0x450
    u8 mPad451[0x3];
    f32 mUnk454;  // 0x454
    u64 mUnk458;  // 0x458
    f32 mUnk460;  // 0x460
    u8 mPad464[0xC];
    u64 mUnk470;  // 0x470
    u8 mPad478[0x10];
    f32 mUnk488;  // 0x488
    f32 mUnk48C;  // 0x48C
    u64 mUnk490;  // 0x490
    u64 mUnk498;  // 0x498
    f32 mUnk4A0;  // 0x4A0
    u32 mUnk4A4;  // 0x4A4
    u64 mUnk4A8;  // 0x4A8
    u8 mUnk4B0;  // 0x4B0
    u8 mPad4B1[0x1F];
    u8 mUnk4D0;  // 0x4D0
    u8 mPad4D1[0x7];
    f32 mUnk4D8;  // 0x4D8
    u8 mPad4DC[0x8];
    f32 mUnk4E4;  // 0x4E4
    u64 mUnk4E8;  // 0x4E8
    f32 mUnk4F0;  // 0x4F0
    u32 mUnk4F4;  // 0x4F4
    u8 mPad4F8[0x58];
    u64 mUnk550;  // 0x550
    f32 mUnk558;  // 0x558
    f32 mUnk55C;  // 0x55C
    u64 mUnk560;  // 0x560
    f32 mUnk568;  // 0x568
    f32 mUnk56C;  // 0x56C
    f32 mUnk570;  // 0x570
    u8 mPad574[0x8];
    u32 mUnk57C;  // 0x57C
    u32 mUnk580;  // 0x580
    u32 mUnk584;  // 0x584
    u8 mPad588[0x70];
    u32 mUnk5F8;  // 0x5F8
    u8 mPad5FC[0xC];
    u8 mUnk608;  // 0x608
};

void Init48E7A0(Obj48E7A0* self, u8* a1);

// 0x710048E7A0
void Init48E7A0(Obj48E7A0* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)self->mUnk30;
    u64 v1 = At<u64>(G_7101823D78, 0);
    u32 v2 = (u32)At<u16>((void*)v1, 0x0);
    u32 t0 = (u32)((v0 == v2) ? 1 : 0);
    self->mUnk608 = (u8)t0;
    if (v0 == v2) {
        f32 r0 = Fn_710048F0B0();
        At<f32>(frame, 0x0) = r0;
        At<u64>(frame, 0x4) = 0x0;
        At<u32>(frame, 0xC) = 0x0;
        Fn_710048F0BC((u8*)self + 0x610, 0x30, (frame + 0x0));
    }
    u32 v3 = (u32)self->mUnk450;
    if (v3 != 0) {
        u32 v4 = (u32)At<u8>(G_71018F96C0, 0x18);
        u64 m38;
        if (v4 == 0) {
            m38 = 0x0;
        } else {
            u64 v5 = At<u64>(G_71018F96C0, 0x10);
            u32 v6 = (u32)At<u8>((void*)v5, 0x2B);
            u64 m35;
            if (v6 == 0) {
                u64 v7 = At<u64>((void*)v5, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x10);
                u64 r2 = ((u64 (*)(u64))v9)(v7);
                u64 m31;
                if ((((u32)r2 >> 0) & 1) != 0) {
                    u32 v10 = (u32)At<u8>((void*)v5, 0x20);
                    u64 m27;
                    if (v10 == 0) {
                        At<u8>((void*)v5, 0x2B) = 0x1;
                        u64 v11 = At<u64>(G_71018F96C0, 0x10);
                        u64 v12 = At<u64>((void*)v11, 0x0);
                        m27 = v12;
                    } else {
                        u64 v13 = At<u64>((void*)v5, 0x18);
                        u64 m23;
                        if (v13 != 0) {
                            At<u8>((void*)v5, 0x2B) = 0x1;
                            u64 v14 = At<u64>(G_71018F96C0, 0x10);
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            m23 = v15;
                        } else {
                            u32 v16 = (u32)At<u8>((void*)v5, 0x10);
                            u64 m19;
                            if (v16 == 0) {
                                m19 = 0x0;
                            } else {
                                u64 v17 = At<u64>((void*)v5, 0x8);
                                u64 t1 = __atomic_load_n((u64*)((u8*)v17 + 0x38), __ATOMIC_ACQUIRE);
                                u64 m15;
                                if (t1 == 0) {
                                    m15 = t1;
                                } else {
                                    u64 v18 = At<u64>((void*)t1, 0x0);
                                    u64 m11;
                                    if (v18 == 0) {
                                        m11 = v18;
                                    } else {
                                        u64 r3 = Fn_AssetRef_Get((u8*)v5 + 0x8);
                                        u64 v19 = At<u64>((void*)r3, 0x8);
                                        At<u64>((void*)v5, 0x18) = v19;
                                        u64 m7;
                                        if (v19 == 0) {
                                            m7 = v19;
                                        } else {
                                            At<u8>((void*)v5, 0x2B) = 0x1;
                                            u64 v20 = At<u64>(G_71018F96C0, 0x10);
                                            u64 v21 = At<u64>((void*)v20, 0x0);
                                            m7 = v21;
                                        }
                                        m11 = m7;
                                    }
                                    m15 = m11;
                                }
                                m19 = m15;
                            }
                            m23 = m19;
                        }
                        m27 = m23;
                    }
                    m31 = m27;
                } else {
                    m31 = 0x0;
                }
                m35 = m31;
            } else {
                u64 v22 = At<u64>((void*)v5, 0x0);
                m35 = v22;
            }
            m38 = m35;
        }
        f32 v23 = self->mUnk454;
        f32 v24 = At<f32>(G_71013BE918, 0);
        self->mUnk4A8 = m38;
        self->mUnk490 = 0x40800000;
        u64 v25 = self->mUnk458;
        self->mUnk4A4 = 0x0;
        f32 t2 = v23 * 0.0f;
        self->mUnk498 = v25;
        u32 v26 = (u32)self->mUnk4B0;
        f32 t3 = v23 * v24;
        f32 v27 = self->mUnk460;
        u64 v28 = self->mUnk470;
        self->mUnk48C = t2;
        self->mUnk4A0 = v27;
        self->mUnk488 = t3;
        u64 t4 = (u64)(((v26 == 0x0u) ? m38 != 0x0ull : 0) ? 0x100ull : 0x0ull);
        u64 t5 = (u64)(v28 & 0xFFFFFFFFFFFFFEFFull);
        u64 t6 = (u64)(t4 | t5);
        self->mUnk470 = t6;
    }
    u32 v29 = (u32)self->mUnk4D0;
    void* m68;
    if (v29 != 0) {
        u64 v30 = At<u64>(a1, 0x1A0);
        u64 m62;
        f32 m58;
        u64 m61;
        if (v30 == 0) {
            m62 = 0xFFFFFFFF;
            m58 = 0.0f;
            m61 = v30;
        } else {
            u32 v31 = self->mUnk5F8;
            u32 v32 = At<u32>((void*)v30, 0x1C);
            u64 m56;
            f32 m52;
            u32 m55;
            if (v32 != (v31 >> 28)) {
                m56 = 0xFFFFFFFF;
                m52 = 0.0f;
                m55 = 0x0;
            } else {
                u64 v33 = At<u64>((void*)v30, 0x0);
                u64 t7 = (u64)((u64)v31 & 0xFFFFFFFull);
                f32 m47;
                u32 m50;
                if (v33 == 0) {
                    u64 v34 = At<u64>((void*)v30, 0x8);
                    u32 v35 = At<u32>((void*)v34, 0x34);
                    m47 = 0.0f;
                    m50 = v35;
                } else {
                    u64 v36 = At<u64>((void*)v30, 0x8);
                    u64 t8 = (u64)((u64)((u64)v33 + 0x1F0) + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x50u);
                    u32 v37 = (u32)At<u8>((void*)t8, 0x0);
                    u64 v38 = (u64)(s32)At<u32>((void*)t8, 0x34);
                    u64 m46;
                    f32 m45;
                    if (v37 == 0) {
                        u64 v39 = At<u64>((void*)v36, 0x40);
                        m46 = v39;
                        m45 = 0.0f;
                    } else {
                        u64 v40 = At<u64>((void*)v36, 0x40);
                        u64 t9 = (u64)(v40 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x128u);
                        f32 v41 = At<f32>((void*)t9, 0x6C);
                        m46 = v40;
                        m45 = v41;
                    }
                    f32 v42 = At<f32>(self, 0x38);
                    f32 v43 = At<f32>(self, 0x3C);
                    u64 t10 = (u64)(m46 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0x128u);
                    f32 v44 = At<f32>(self, 0x40);
                    f32 v45 = At<f32>(self, 0x44);
                    f32 v46 = At<f32>(self, 0x48);
                    f32 v47 = At<f32>(self, 0x4C);
                    u32 v48 = At<u32>((void*)v36, 0x34);
                    f32 v49 = At<f32>((void*)t10, 0xF4);
                    f32 v50 = At<f32>((void*)t10, 0xF8);
                    u64 t11 = (u64)((u64)((u64)v33 + 0x1F0) + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x50u);
                    f32 t12 = v42 - v49;
                    f32 t13 = v43 - v49;
                    f32 t14 = v44 - v49;
                    f32 t15 = v49 + v45;
                    f32 t16 = v49 + v46;
                    f32 t17 = v49 + v47;
                    f32 t18 = v50 * t12;
                    f32 t19 = v50 * t13;
                    f32 t20 = v50 * t14;
                    f32 t21 = v50 * t15;
                    f32 t22 = v50 * t16;
                    At<f32>((void*)t11, 0x38) = t18;
                    At<f32>((void*)t11, 0x3C) = t19;
                    f32 t23 = v50 * t17;
                    At<f32>((void*)t11, 0x40) = t20;
                    At<f32>((void*)t11, 0x44) = t21;
                    At<f32>((void*)t11, 0x48) = t22;
                    At<f32>((void*)t11, 0x4C) = t23;
                    m47 = m45;
                    m50 = v48;
                }
                m56 = t7;
                m52 = m47;
                m55 = m50;
            }
            m62 = m56;
            m58 = m52;
            m61 = (u64)m55;
        }
        f32 t24 = (f32)(s32)(u32)m62;
        f32 v51 = self->mUnk4E4;
        self->mUnk570 = m58;
        u64 v52 = At<u64>(self, 0x4DC);
        self->mUnk57C = 0x0;
        At<u64>(self, 0x574) = 0x0;
        f32 v53 = self->mUnk4D8;
        self->mUnk584 = (u32)m61;
        self->mUnk558 = v51;
        f32 v54 = self->mUnk4F0;
        u64 v55 = self->mUnk4E8;
        self->mUnk550 = v52;
        self->mUnk560 = v55;
        u32 v56 = self->mUnk4F4;
        self->mUnk55C = v53;
        self->mUnk580 = v56;
        self->mUnk568 = v54;
        self->mUnk56C = t24;
        Fn_710048ED70((u8*)self + 0x530, v53);
        m68 = a1;
    } else {
        m68 = a1;
    }
    u32 v57 = (u32)self->mUnk35;
    self->mUnkD0 = 0xFFFFFFFF;
    u64 v58 = self->mUnk118;
    At<u64>(self, 0xD4) = 0x0;
    At<u64>(self, 0xDC) = 0x0;
    u32 t25 = (u32)(v57 & 0xFFFFFFFDu);
    self->mUnkE4 = 0x0;
    self->mUnk35 = (u8)t25;
    if (!(v58 == 0)) {
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>(frame, 0x0) = 0x0;
        At<void*>(frame, 0x8) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u32>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x10) = 0xFFFFFFFF;
        u64 v59 = At<u64>((void*)v58, 0x0);
        u64 v60 = At<u64>((void*)v59, 0x10);
        ((void (*)(u64, void*))v60)(v58, (frame + 0x0));
        u64 v61 = At<u64>(frame, 0x8);
        u32 m74;
        u32 t35 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m74 = t35;
        if ((s32)m74 <= (s32)0x0u) {
            u64 v62 = At<u64>(frame, 0x8);
            u64 v63 = At<u64>((void*)v62, 0x0);
            u64 v64 = At<u64>((void*)v63, 0x8);
            ((void (*)(u64))v64)(v62);
        }
        u32 m82;
        u32 t39 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m82 = t39;
        if ((s32)m82 <= (s32)0x0u) {
            u64 v65 = At<u64>(G_7101825338, 0);
            u64 v66 = At<u64>((void*)v65, 0x8);
            ((void (*)(void*))v66)(G_7101825338);
        }
    }
    u32 v67 = (u32)self->mUnk90;
    u32 m230;
    u64 m229;
    if (v67 == 0) {
        Floats4f r8 = Fn_7100423D90((u8*)self + 0x50, m68, 0x0);
        u32 v68 = (u32)self->mUnk90;
        u64 v69 = self->mUnkA8;
        u32 m153;
        u64 m152;
        if (v68 == 0) {
            m153 = v68;
            m152 = v69;
        } else {
            u32 m143;
            u64 m142;
            if (v69 == 0) {
                m143 = v68;
                m142 = v69;
            } else {
                u64 v70 = At<u64>(G_71018239B0, 0);
                u32 v71 = (u32)self->mUnk3E5;
                At<u8>(frame, 0x8) = 0x1;
                At<u8>(frame, 0x3C) = 0x0;
                u32 t42 = (u32)((v71 >> 4) & 0x1);
                At<void*>(frame, 0x0) = (u8*)v70 + 0x10;
                u64 v72 = (u64)(s32)self->mUnk168;
                At<u8>(frame, 0x9) = (u8)t42;
                if ((u32)v72 != 0) {
                    u64 v73 = self->mUnk170;
                    u64 t43 = (u64)(v72 << 3);
                    u64 m99;
                    u64 m100;
                    f32 l0 = r8.f0;
                    f32 l1 = r8.f1;
                    f32 l2 = r8.f2;
                    f32 l3 = r8.f3;
                    u64 l4 = v73;
                    u64 l5 = t43;
                    for (;;) {
                        u64 v74 = At<u64>((void*)l4, 0x0);
                        u64 v75 = At<u64>((void*)v74, 0x0);
                        u64 v76 = At<u64>((void*)v75, 0x38);
                        Floats4f r9 = ((Floats4f (*)(u64, void*, void*))v76)(v74, (frame + 0x0), (frame + 0x3C));
                        u64 t44 = (u64)(l5 - 0x8ull);
                        if (l5 != 0x8ull) {
                            f32 nl0 = r9.f0;
                            f32 nl1 = r9.f1;
                            f32 nl2 = r9.f2;
                            f32 nl3 = r9.f3;
                            u64 nl4 = (u64)((u64)l4 + 0x8);
                            u64 nl5 = t44;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m99 = 0x0;
                            m100 = 0x0;
                            break;
                        }
                    }
                    u32 v77 = (u32)At<u8>(frame, 0x3C);
                    if (!(((v77 >> 0) & 1) == 0)) {
                        u64 v78 = (u64)(s32)self->mUnk168;
                        u32 m116;
                        if ((u32)v78 != 0) {
                            u64 v79 = self->mUnk170;
                            u64 t45 = (u64)(v78 << 3);
                            u32 m108;
                            u64 l6 = m99;
                            u64 l7 = m100;
                            u64 l8 = 0x0;
                            u64 l9 = v79;
                            u64 l10 = t45;
                            for (;;) {
                                u64 v80 = At<u64>((void*)l9, 0x0);
                                u64 v81 = At<u64>((void*)v80, 0x0);
                                u64 v82 = At<u64>((void*)v81, 0x18);
                                Pair2 p10 = ((Pair2 (*)(u64))v82)(v80);
                                u64 r10 = p10.x;
                                u64 y10 = p10.y;
                                u32 t46 = (u32)((u32)r10 | (u32)l8);
                                u64 t47 = (u64)(l10 - 0x8ull);
                                if (l10 == 0x8ull) {
                                    m108 = t46;
                                    break;
                                } else {
                                    u64 nl6 = r10;
                                    u64 nl7 = y10;
                                    u64 nl8 = (u64)t46;
                                    u64 nl9 = (u64)((u64)l9 + 0x8);
                                    u64 nl10 = t47;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                }
                            }
                            m116 = m108;
                        } else {
                            m116 = 0x0;
                        }
                        self->mUnk150 = (u8)m116;
                    }
                }
                Fn_7100423AD8(self);
                u32 v83 = (u32)self->mUnk90;
                u64 v84 = self->mUnkA8;
                m143 = v83;
                m142 = v84;
            }
            m153 = m143;
            m152 = m142;
        }
        m230 = m153;
        m229 = m152;
    } else {
        u64 v85 = self->mUnkA8;
        u32 m221;
        u64 m220;
        if (v85 == 0) {
            Floats4f r12 = Fn_7100423D90((u8*)self + 0x50, m68, 0x0);
            u32 v86 = (u32)self->mUnk90;
            u64 v87 = self->mUnkA8;
            u32 m212;
            u64 m211;
            u32 m202;
            u64 m201;
            if ((v86 == 0) || (v87 == 0)) {
                m212 = v86;
                m211 = v87;
            } else {
                u64 v88 = At<u64>(G_71018239B0, 0);
                u32 v89 = (u32)self->mUnk3E5;
                At<u8>(frame, 0x8) = 0x1;
                At<u8>(frame, 0x3C) = 0x0;
                u32 t48 = (u32)((v89 >> 4) & 0x1);
                At<void*>(frame, 0x0) = (u8*)v88 + 0x10;
                u64 v90 = (u64)(s32)self->mUnk168;
                At<u8>(frame, 0x9) = (u8)t48;
                if ((u32)v90 != 0) {
                    u64 v91 = self->mUnk170;
                    u64 t49 = (u64)(v90 << 3);
                    u64 m158;
                    u64 m159;
                    f32 l11 = r12.f0;
                    f32 l12 = r12.f1;
                    f32 l13 = r12.f2;
                    f32 l14 = r12.f3;
                    u64 l15 = v91;
                    u64 l16 = t49;
                    for (;;) {
                        u64 v92 = At<u64>((void*)l15, 0x0);
                        u64 v93 = At<u64>((void*)v92, 0x0);
                        u64 v94 = At<u64>((void*)v93, 0x38);
                        Floats4f r13 = ((Floats4f (*)(u64, void*, void*))v94)(v92, (frame + 0x0), (frame + 0x3C));
                        u64 t50 = (u64)(l16 - 0x8ull);
                        if (l16 != 0x8ull) {
                            f32 nl11 = r13.f0;
                            f32 nl12 = r13.f1;
                            f32 nl13 = r13.f2;
                            f32 nl14 = r13.f3;
                            u64 nl15 = (u64)((u64)l15 + 0x8);
                            u64 nl16 = t50;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            m158 = 0x0;
                            m159 = 0x0;
                            break;
                        }
                    }
                    u32 v95 = (u32)At<u8>(frame, 0x3C);
                    if (!(((v95 >> 0) & 1) == 0)) {
                        u64 v96 = (u64)(s32)self->mUnk168;
                        u32 m175;
                        if ((u32)v96 != 0) {
                            u64 v97 = self->mUnk170;
                            u64 t51 = (u64)(v96 << 3);
                            u32 m167;
                            u64 l17 = m158;
                            u64 l18 = m159;
                            u64 l19 = 0x0;
                            u64 l20 = v97;
                            u64 l21 = t51;
                            for (;;) {
                                u64 v98 = At<u64>((void*)l20, 0x0);
                                u64 v99 = At<u64>((void*)v98, 0x0);
                                u64 v100 = At<u64>((void*)v99, 0x18);
                                Pair2 p14 = ((Pair2 (*)(u64))v100)(v98);
                                u64 r14 = p14.x;
                                u64 y14 = p14.y;
                                u32 t52 = (u32)((u32)r14 | (u32)l19);
                                u64 t53 = (u64)(l21 - 0x8ull);
                                if (l21 == 0x8ull) {
                                    m167 = t52;
                                    break;
                                } else {
                                    u64 nl17 = r14;
                                    u64 nl18 = y14;
                                    u64 nl19 = (u64)t52;
                                    u64 nl20 = (u64)((u64)l20 + 0x8);
                                    u64 nl21 = t53;
                                    l17 = nl17;
                                    l18 = nl18;
                                    l19 = nl19;
                                    l20 = nl20;
                                    l21 = nl21;
                                    continue;
                                }
                            }
                            m175 = m167;
                        } else {
                            m175 = 0x0;
                        }
                        self->mUnk150 = (u8)m175;
                    }
                }
                Fn_7100423AD8(self);
                u32 v101 = (u32)self->mUnk90;
                u64 v102 = self->mUnkA8;
                m202 = v101;
                m201 = v102;
                m212 = m202;
                m211 = m201;
            }
            m221 = m212;
            m220 = m211;
        } else {
            m221 = 0x1;
            m220 = v85;
        }
        m230 = m221;
        m229 = m220;
    }
    if (!(m230 == 0)) {
        if (!(m229 == 0)) {
            u64 v103 = self->mUnk130;
            if (v103 == 0) {
                new ((frame + 0x0)) Result(Fn_TransformedBoxB55FC4_GetBox((u8*)self + 0x50));
            } else {
                u32 v104 = (u32)self->mUnk212;
                if (v104 != 0) {
                    new ((frame + 0x0)) Result(Fn_TransformAabb((u8*)self + 0x138, (u8*)self + 0x58));
                } else {
                    u64 v105 = self->mUnk138;
                    u64 v106 = self->mUnk140;
                    At<u64>(frame, 0x0) = v105;
                    At<u64>(frame, 0x8) = v106;
                    u64 v107 = self->mUnk148;
                    At<u64>(frame, 0x10) = v107;
                }
            }
            u64 v108 = At<u64>(frame, 0x0);
            u64 v109 = At<u64>(frame, 0x8);
            u32 v110 = self->mUnk370;
            At<u64>(self, 0x38) = v108;
            At<u64>(self, 0x40) = v109;
            u64 v111 = At<u64>(frame, 0x10);
            At<u64>(self, 0x48) = v111;
            if (v110 != 0) {
                u64 l22 = 0x0;
                u64 l23 = v109;
                for (;;) {
                    u32 v112 = self->mUnk36C;
                    u32 t54 = (u32)(v112 >> ((u32)l22 & 31));
                    if (((t54 >> 0) & 1) != 0) {
                        u32 v113 = (u32)self->mUnk90;
                        if (!(v113 == 0)) {
                            u64 v114 = self->mUnkA8;
                            if (!(v114 == 0)) {
                                u64 v115 = self->mUnk378;
                                u64 t55 = (u64)(l22 << 4);
                                u64 t56 = (u64)((u8*)v115) + t55;
                                u64 v116 = At<u64>((void*)t56, 0x0);
                                u64 v117 = (u64)(s32)self->mUnk168;
                                At<u8>(frame, 0x0) = 0x0;
                                if (!((u32)v117 == 0)) {
                                    u64 v118 = self->mUnk170;
                                    u64 t57 = (u64)(v117 << 3);
                                    u64 m235;
                                    u64 m236;
                                    u64 l24 = v118;
                                    u64 l25 = t57;
                                    for (;;) {
                                        u64 v119 = At<u64>((void*)l24, 0x0);
                                        u64 v120 = At<u64>((void*)v119, 0x0);
                                        u64 v121 = At<u64>((void*)v120, 0x38);
                                        Pair2 p18 = ((Pair2 (*)(u64, u64, void*))v121)(v119, v116, (frame + 0x0));
                                        u64 r18 = p18.x;
                                        u64 y18 = p18.y;
                                        u64 t58 = (u64)(l25 - 0x8ull);
                                        if (l25 != 0x8ull) {
                                            u64 nl24 = (u64)((u64)l24 + 0x8);
                                            u64 nl25 = t58;
                                            l24 = nl24;
                                            l25 = nl25;
                                            continue;
                                        } else {
                                            m235 = r18;
                                            m236 = y18;
                                            break;
                                        }
                                    }
                                    u32 v122 = (u32)At<u8>(frame, 0x0);
                                    if (!(((v122 >> 0) & 1) == 0)) {
                                        u64 v123 = (u64)(s32)self->mUnk168;
                                        u32 m252;
                                        if ((u32)v123 != 0) {
                                            u64 v124 = self->mUnk170;
                                            u64 t59 = (u64)(v123 << 3);
                                            u32 m244;
                                            u64 l26 = m235;
                                            u64 l27 = m236;
                                            u64 l28 = 0x0;
                                            u64 l29 = v124;
                                            u64 l30 = t59;
                                            for (;;) {
                                                u64 v125 = At<u64>((void*)l29, 0x0);
                                                u64 v126 = At<u64>((void*)v125, 0x0);
                                                u64 v127 = At<u64>((void*)v126, 0x18);
                                                Pair2 p19 = ((Pair2 (*)(u64))v127)(v125);
                                                u64 r19 = p19.x;
                                                u64 y19 = p19.y;
                                                u32 t60 = (u32)((u32)r19 | (u32)l28);
                                                u64 t61 = (u64)(l30 - 0x8ull);
                                                if (l30 == 0x8ull) {
                                                    m244 = t60;
                                                    break;
                                                } else {
                                                    u64 nl26 = r19;
                                                    u64 nl27 = y19;
                                                    u64 nl28 = (u64)t60;
                                                    u64 nl29 = (u64)((u64)l29 + 0x8);
                                                    u64 nl30 = t61;
                                                    l26 = nl26;
                                                    l27 = nl27;
                                                    l28 = nl28;
                                                    l29 = nl29;
                                                    l30 = nl30;
                                                    continue;
                                                }
                                            }
                                            m252 = m244;
                                        } else {
                                            m252 = 0x0;
                                        }
                                        self->mUnk150 = (u8)m252;
                                    }
                                }
                            }
                        }
                    }
                    if ((u64)((u64)l22 + 0x1) != (u64)v110) {
                        l22 = (u64)((u64)l22 + 0x1);
                        continue;
                    } else {
                        break;
                    }
                }
                self->mUnk36C = 0x0;
            }
            u32 v128 = self->mUnk380;
            if (v128 != 0) {
                Fn_7100424130((u8*)self + 0x50, (u8*)self + 0x380);
                Fn_7100A9982C((u8*)self + 0x380);
            }
        }
    }
}
