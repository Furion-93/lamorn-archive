// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern ENGINE_API u8 G_71013CB16C[] __asm__("g_71013CB16C") __attribute__((aligned(4)));
extern u8 G_71013CFC44[] __asm__("g_71013CFC44") __attribute__((aligned(4)));
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101826000[] __asm__("g_7101826000");
extern u8 G_71018269A0[] __asm__("g_71018269A0") __attribute__((aligned(8)));
extern u8 G_7101832FEC[] __asm__("g_7101832FEC") __attribute__((aligned(4)));
extern u8 G_7101832FF0[] __asm__("g_7101832FF0") __attribute__((aligned(8)));
extern u8 G_7101832FF4[] __asm__("g_7101832FF4") __attribute__((aligned(4)));
extern u8 G_7101832FF8[] __asm__("g_7101832FF8") __attribute__((aligned(8)));
extern u8 G_7101832FFC[] __asm__("g_7101832FFC") __attribute__((aligned(4)));
extern u32 G_7101833000 __asm__("g_7101833000");
extern u8 G_7101833004[] __asm__("g_7101833004") __attribute__((aligned(4)));
extern u8 G_7101833008[] __asm__("g_7101833008") __attribute__((aligned(8)));
extern u8 G_710183300C[] __asm__("g_710183300C") __attribute__((aligned(4)));
extern u8 G_7101833010[] __asm__("g_7101833010") __attribute__((aligned(8)));
extern u8 G_7101833014[] __asm__("g_7101833014") __attribute__((aligned(4)));
extern u8 G_7101833018[] __asm__("g_7101833018") __attribute__((aligned(8)));
extern u8 G_7101850DD9 __asm__("g_7101850DD9");
u64 Fn_7100197F6C(u64) __asm__("Fn_7100197F6C");
u64 Fn_7100198498(u64, void*, void*) __asm__("Fn_7100198498");
u64 Fn_7100198530(u64, void*, void*) __asm__("Fn_7100198530");
Result Fn_71002228A0(u64, void*, u64) __asm__("Fn_71002228A0");
Floats4f Fn_FireConnection(u64, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Init1953E0(void*, void*, void*, void*, void*) __asm__("_Z10Init1953E0P9Obj1953E0PhmS1_S1_");
u64 Fn_Init197234(u64, void*, void*) __asm__("_Z10Init197234P9Obj197234mmmmf");
u64 Fn_Init19734C(u64, void*, void*) __asm__("_Z10Init19734CP9Obj19734Cmmmm");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj194C20 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

void Fn_7100194C20(Obj194C20* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100194C20");

// 0x7100194C20
void Fn_7100194C20(Obj194C20* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x4A0];
    u64 v0 = self->mUnk00;
    f32 m18;
    f32 m19;
    f32 m20;
    if (v0 == 0) {
        m18 = f0;
        m19 = f1;
        m20 = f2;
    } else {
        u32 v1 = (u32)G_7101850DD9;
        f32 m12;
        f32 m11;
        f32 m13;
        if (v1 != 0x1u) {
            At<u32>((void*)v0, 0x20) = 0x0;
            At<u64>((void*)v0, 0x18) = 0x0;
            m12 = 1.0f;
            m11 = f0;
            m13 = f2;
        } else {
            u32 v2 = At<u32>(G_7101832FEC, 0);
            f32 m5;
            f32 m6;
            f32 m4;
            if ((u32)(0x7F800000u & (u32)~v2) == 0) {
                goto tail0;
            }
            {
                u32 v3 = At<u32>(G_7101832FF0, 0);
                if ((u32)(0x7F800000u & (u32)~v3) == 0) {
                    goto tail0;
                }
                u32 v4 = At<u32>(G_7101832FF4, 0);
                if ((u32)(0x7F800000u & (u32)~v4) == 0) {
                    goto tail0;
                }
                u32 v5 = At<u32>(G_7101832FF8, 0);
                if ((u32)(0x7F800000u & (u32)~v5) == 0) {
                    goto tail0;
                }
                u32 v6 = At<u32>(G_7101832FFC, 0);
                if ((u32)(0x7F800000u & (u32)~v6) == 0) {
                    goto tail0;
                }
                u32 v7 = G_7101833000;
                if ((u32)(0x7F800000u & (u32)~v7) == 0) {
                    goto tail0;
                }
                u32 v8 = At<u32>(G_7101833004, 0);
                if ((u32)(0x7F800000u & (u32)~v8) == 0) {
                    goto tail0;
                }
                u32 v9 = At<u32>(G_7101833008, 0);
                if ((u32)(0x7F800000u & (u32)~v9) == 0) {
                    goto tail0;
                }
                u32 v10 = At<u32>(G_710183300C, 0);
                if ((u32)(0x7F800000u & (u32)~v10) == 0) {
                    goto tail0;
                }
                u32 v11 = At<u32>(G_7101833010, 0);
                if ((u32)(0x7F800000u & (u32)~v11) == 0) {
                    goto tail0;
                }
                u32 v12 = At<u32>(G_7101833014, 0);
                if ((u32)(0x7F800000u & (u32)~v12) == 0) {
                    goto tail0;
                }
                u32 v13 = At<u32>(G_7101833018, 0);
                if ((u32)(0x7F800000u & (u32)~v13) == 0) {
                    goto tail0;
                }
                f32 t0 = __builtin_bit_cast(f32, v5);
                f32 t1 = __builtin_bit_cast(f32, v9);
                f32 t2 = __builtin_bit_cast(f32, v13);
                m5 = t1;
                m6 = t0;
                m4 = t2;
                goto tail4;
            }
            tail0:;
            {
                m5 = 0.0f;
                m6 = 0.0f;
                m4 = 0.0f;
            }
            tail4:;
            At<f32>((void*)v0, 0x1C) = m5;
            f32 v14 = At<f32>(G_71018269A0, 0);
            At<f32>((void*)v0, 0x18) = m6;
            At<f32>((void*)v0, 0x20) = m4;
            m12 = v14;
            m11 = m4;
            m13 = m6;
        }
        u64 v15 = self->mUnk00;
        At<f32>((void*)v15, 0x24) = m12;
        m18 = m11;
        m19 = m12;
        m20 = m13;
    }
    u64 v16 = self->mUnk10;
    u64 v17 = (u64)Got_7101822E08;
    void* m111;
    if (v16 == 0) {
        m111 = a1;
    } else {
        u64 t3 = (u64)(a1) + 0x6F0268ull;
        u64 v18 = At<u64>((void*)t3, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x20);
        if (!(v19 == 0)) {
            new ((loc10 + 0x260)) Result(Fn_71002228A0(v19, a1, 0xFFFFFFFF));
            u32 v20 = (u32)At<u8>(loc10, 0x278);
            if (v20 == 0) {
                u64 v21 = self->mUnk10;
                u64 v22 = At<u64>(G_71013CB16C, 0);
                At<u32>((void*)v21, 0x20) = 0x0;
                At<u64>((void*)v21, 0x18) = 0x0;
                u32 v23 = At<u32>(G_71013CB16C, 0x8);
                u64 v24 = self->mUnk10;
                At<u64>((void*)v24, 0x24) = v22;
                At<u32>((void*)v24, 0x2C) = v23;
            } else {
                __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m31;
                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m31 = t13;
                if ((s32)m31 <= (s32)0x0u) {
                    u64 v25 = At<u64>((void*)v17, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x8);
                    ((void (*)(u64))v26)(v17);
                }
                f32 v27 = At<f32>(loc10, 0x260);
                f32 v28 = At<f32>(loc10, 0x264);
                f32 v29 = At<f32>(loc10, 0x26C);
                f32 t16 = v27 + v29;
                f32 v30 = At<f32>(loc10, 0x268);
                f32 v31 = At<f32>(loc10, 0x270);
                f32 v32 = At<f32>(loc10, 0x274);
                f32 t17 = v28 + v31;
                f32 t18 = v30 + v32;
                f32 t19 = v29 - v27;
                f32 t20 = v31 - v28;
                f32 t21 = t16 * 0.5f;
                f32 t22 = t17 * 0.5f;
                f32 t23 = t18 * 0.5f;
                u64 v33 = self->mUnk10;
                At<f32>((void*)v33, 0x18) = t21;
                At<f32>((void*)v33, 0x1C) = t22;
                At<f32>((void*)v33, 0x20) = t23;
                u64 v34 = self->mUnk10;
                At<f32>((void*)v34, 0x24) = t19;
                At<f32>((void*)v34, 0x28) = t20;
                f32 t24 = v32 - v30;
                At<f32>((void*)v34, 0x2C) = t24;
                u32 m42;
                u32 t26 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m42 = t26;
                if ((s32)m42 <= (s32)0x0u) {
                    u64 v35 = At<u64>((void*)v17, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x8);
                    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v36)(v17, t24, t20, v29, v30, v31, v32, t21, t22);
                }
            }
        }
        m111 = a1;
    }
    At<u32>(loc10, 0x260) = 0x0;
    At<u8>(loc10, 0x264) = 0x0;
    At<void*>(loc10, 0x480) = (loc10 + 0x26C);
    At<u32>(loc10, 0x268) = 0x0;
    At<u64>(loc10, 0x470) = 0x0;
    At<u64>(loc10, 0x478) = 0x0;
    At<u32>(loc10, 0x38) = 0x0;
    At<u8>(loc10, 0x3C) = 0x0;
    At<u32>(loc10, 0x40) = 0x0;
    At<u64>(loc10, 0x248) = 0x0;
    At<void*>(loc10, 0x258) = (loc10 + 0x44);
    At<u64>(loc10, 0x250) = 0x0;
    u64 r3 = Fn_Init1953E0((u8*)self + 0xA0, m111, (u8*)self + 0x30, (loc10 + 0x260), (loc10 + 0x38));
    if ((((u32)r3 >> 0) & 1) != 0) {
        u64 v37 = (u64)(s32)At<u32>(loc10, 0x260);
        if ((u32)v37 != 0) {
            u64 v38 = At<u64>(loc10, 0x480);
            u64 t29 = (u64)(v38 + (v37 << 2));
            At<void*>(loc0, 0x0) = (u8*)m111 + 0x570160;
            At<u64>(loc0, 0x8) = t29;
            u64 l0 = 0x57312ED0;
            u64 l1 = (u64)(u64)(loc10 + 0x4);
            u64 l2 = v38;
            u64 l3 = t29;
            u64 l4 = (u64)((u64)m111 + 0x570160);
            for (;;) {
                u32 v39 = At<u32>((void*)l2, 0x0);
                u64 m247;
                u64 m244;
                u64 m248;
                if ((u32)(v39 + 0x1u) == 0) {
                    m247 = l3;
                    m244 = l0;
                    m248 = l4;
                } else {
                    u64 t30 = (u64)((u64)v39 & 0x1FFFFull);
                    u64 t31 = (u64)(t30 << 4);
                    u64 t32 = (u64)((u8*)l4) + t31;
                    u64 v40 = At<u64>((void*)t32, 0x0);
                    u64 m235;
                    u64 m233;
                    u64 m236;
                    if (v40 == 0) {
                        m235 = l3;
                        m233 = l0;
                        m236 = l4;
                    } else {
                        u32 v41 = At<u32>((void*)v40, 0x18);
                        u64 m224;
                        u64 m222;
                        u64 m225;
                        if (v41 != v39) {
                            m224 = l3;
                            m222 = l0;
                            m225 = l4;
                        } else {
                            u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                            u32 t33 = (u32)(v42 & 0x6u);
                            u64 m213;
                            u64 m211;
                            u64 m214;
                            if (t33 != 0x2u) {
                                m213 = l3;
                                m211 = l0;
                                m214 = l4;
                            } else {
                                u64 v43 = At<u64>((void*)v40, 0x0);
                                u64 v44 = At<u64>((void*)v43, 0x10);
                                u64 r4 = ((u64 (*)(u64))v44)(v40);
                                u64 m202;
                                u64 m200;
                                u64 m203;
                                if ((u32)r4 != (u32)l0) {
                                    m202 = l3;
                                    m200 = l0;
                                    m203 = l4;
                                } else {
                                    u32 v45 = (u32)At<u8>((void*)v40, 0x1C);
                                    u32 t34 = (u32)(v45 & 0xF8u);
                                    u64 m191;
                                    u64 m189;
                                    u64 m192;
                                    if (t34 != 0xD8u) {
                                        m191 = l3;
                                        m189 = l0;
                                        m192 = l4;
                                    } else {
                                        u64 v46 = At<u64>((void*)v40, 0x20);
                                        At<u32>(loc10, 0x0) = v39;
                                        u64 v47 = At<u64>((void*)v46, 0x38);
                                        At<u8>(loc10, 0x34) = 0x1;
                                        Floats4f r5 = Fn_memcpy(l1, v47, 0x30);
                                        u64 xj5_0 = JUNK_X(0);
                                        u32 v48 = (u32)At<u8>((void*)v40, 0x1C);
                                        u32 t35 = (u32)(v48 & 0xF8u);
                                        u64 m180;
                                        u64 m178;
                                        u64 m181;
                                        if (t35 != 0xD8u) {
                                            m180 = l3;
                                            m178 = l0;
                                            m181 = l4;
                                        } else {
                                            u32 v49 = (u32)At<u8>((void*)v40, 0x1AC);
                                            f32 m159;
                                            f32 m160;
                                            f32 m161;
                                            f32 m162;
                                            u64 m168;
                                            u64 m166;
                                            u64 m169;
                                            if (v49 != 0) {
                                                m159 = r5.f0;
                                                m160 = r5.f1;
                                                m161 = r5.f2;
                                                m162 = r5.f3;
                                                m168 = l3;
                                                m166 = l0;
                                                m169 = l4;
                                            } else {
                                                At<u8>((void*)v40, 0x1AC) = 0x1;
                                                u32 v50 = At<u32>(G_71013CFC44, 0);
                                                At<u64>(loc10, 0x488) = 0x0;
                                                At<u64>(loc10, 0x490) = v17;
                                                __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v51 = At<u64>((void*)v40, 0x10);
                                                u64 v52 = (u64)(s32)At<u32>((void*)v51, 0x30);
                                                f32 m137;
                                                f32 m138;
                                                f32 m139;
                                                f32 m140;
                                                u64 v53 = At<u64>((void*)v51, 0x38);
                                                u64 t40 = (u64)(v52 << 6);
                                                u8* e5 = (u8*)((u64)((u8*)v53 + (t40)));
                                                if ((u8*)v53 == e5) {
                                                    m137 = r5.f0;
                                                    m138 = r5.f1;
                                                    m139 = r5.f2;
                                                    m140 = r5.f3;
                                                } else {
                                                    f32 m129;
                                                    f32 m130;
                                                    f32 m131;
                                                    f32 m132;
                                                    u8* l6 = (u8*)(v53);
                                                    for (;;) {
                                                        u32 v54 = At<u32>(l6, 0x0);
                                                        f32 m122;
                                                        f32 m123;
                                                        f32 m124;
                                                        f32 m125;
                                                        if (v54 == v50) {
                                                            Floats4f r6 = Fn_FireConnection(v40, m111, (u64)l6, (loc10 + 0x488), (loc10 + 0x0));
                                                            m122 = r6.f0;
                                                            m123 = r6.f1;
                                                            m124 = r6.f2;
                                                            m125 = r6.f3;
                                                        } else {
                                                            m122 = 0.0f;
                                                            m123 = 0.0f;
                                                            m124 = 0.0f;
                                                            m125 = 0.0f;
                                                        }
                                                        u8* nl6 = l6 + 0x40;
                                                        if (nl6 != e5) {
                                                            l6 = nl6;
                                                            continue;
                                                        } else {
                                                            m129 = m122;
                                                            m130 = m123;
                                                            m131 = m124;
                                                            m132 = m125;
                                                            break;
                                                        }
                                                    }
                                                    m137 = m129;
                                                    m138 = m130;
                                                    m139 = m131;
                                                    m140 = m132;
                                                }
                                                u64 v55 = At<u64>(loc10, 0x490);
                                                u32 m149;
                                                u32 t43 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m149 = t43;
                                                f32 m150;
                                                f32 m151;
                                                f32 m152;
                                                f32 m153;
                                                if ((s32)m149 <= (s32)0x0u) {
                                                    u64 v56 = At<u64>(loc10, 0x490);
                                                    u64 v57 = At<u64>((void*)v56, 0x0);
                                                    u64 v58 = At<u64>((void*)v57, 0x8);
                                                    Floats4f r7 = ((Floats4f (*)(u64))v58)(v56);
                                                    m150 = r7.f0;
                                                    m151 = r7.f1;
                                                    m152 = r7.f2;
                                                    m153 = r7.f3;
                                                } else {
                                                    m150 = m137;
                                                    m151 = m138;
                                                    m152 = m139;
                                                    m153 = m140;
                                                }
                                                u64 v59 = At<u64>(loc0, 0x0);
                                                u64 v60 = At<u64>(loc0, 0x8);
                                                m159 = m150;
                                                m160 = m151;
                                                m161 = m152;
                                                m162 = m153;
                                                m168 = v60;
                                                m166 = (u64)(u32)l0;
                                                m169 = v59;
                                            }
                                            Fn_Init19734C(v40, m111, (loc10 + 0x0));
                                            m180 = m168;
                                            m178 = m166;
                                            m181 = m169;
                                        }
                                        m191 = m180;
                                        m189 = m178;
                                        m192 = m181;
                                    }
                                    m202 = m191;
                                    m200 = m189;
                                    m203 = m192;
                                }
                                m213 = m202;
                                m211 = m200;
                                m214 = m203;
                            }
                            m224 = m213;
                            m222 = m211;
                            m225 = m214;
                        }
                        m235 = m224;
                        m233 = m222;
                        m236 = m225;
                    }
                    m247 = m235;
                    m244 = m233;
                    m248 = m236;
                }
                if ((u64)((u64)l2 + 0x4) == m247) {
                    break;
                } else {
                    u64 nl0 = m244;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = m247;
                    u64 nl4 = m248;
                    l0 = nl0;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            }
        }
        u64 v61 = (u64)(s32)At<u32>(loc10, 0x38);
        if (!((u32)v61 == 0)) {
            u64 v62 = At<u64>(loc10, 0x258);
            u64 t46 = (u64)(v61 << 2);
            u8* l8 = (u8*)(v62);
            u8* e9 = (u8*)((u64)(l8 + (t46)));
            for (;;) {
                u32 v63 = At<u32>(l8, 0x0);
                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)m111, v63, 0x57312ED0u);
                if (ent0) {
                    u64 v64 = (u64)ent0;
                    u32 v69 = (u32)At<u8>((void*)v64, 0x1C);
                    u32 t51 = (u32)(v69 & 0xF8u);
                    if (!(t51 != 0xD8u)) {
                        u64 v70 = At<u64>((void*)v64, 0x20);
                        At<u32>(loc10, 0x0) = v63;
                        At<u8>(loc10, 0x34) = 0x1;
                        u64 v71 = At<u64>((void*)v70, 0x38);
                        Floats4f r10 = Fn_memcpy((u64)(u64)(loc10 + 0x4), v71, 0x30);
                        Fn_Init197234(v64, m111, (loc10 + 0x0));
                    }
                }
                u8* nl8 = l8 + 0x4;
                if (nl8 == e9) {
                    break;
                } else {
                    l8 = nl8;
                    continue;
                }
            }
        }
    }
    u64 r12 = Fn_Init1953E0((u8*)self + 0x2D8, m111, (u8*)self + 0x68, (loc10 + 0x260), (loc10 + 0x38));
    if ((((u32)r12 >> 0) & 1) != 0) {
        u64 v72 = (u64)(s32)At<u32>(loc10, 0x260);
        u64 v73 = At<u64>(loc10, 0x480);
        u64 t53 = (u64)(v72 << 2);
        u8* e11 = (u8*)((u64)((u8*)v73 + (t53)));
        if ((u8*)v73 != e11) {
            u8* l10 = (u8*)(v73);
            for (;;) {
                u32 v74 = At<u32>(l10, 0x0);
                u64 m361;
                if ((u32)(v74 + 0x1u) == 0) {
                    goto tail5;
                }
                {
                    EntityBase* ent1 = FindAliveEntity((EntityWorld*)m111, v74);
                    if (!ent1) {
                        goto tail5;
                    } else {
                        u64 v75 = (u64)ent1;
                        m361 = v75;
                        goto tail7;
                    }
                }
                tail5:;
                {
                    m361 = 0x0;
                }
                tail7:;
                u64 r13 = Fn_7100197F6C(m361);
                if (!(r13 == 0)) {
                    u32 v78 = (u32)At<u8>((void*)r13, 0x1C);
                    u32 t58 = (u32)(v78 & 0xF8u);
                    if (!(t58 != 0xD8u)) {
                        u64 v79 = At<u64>((void*)r13, 0x20);
                        At<u32>(loc10, 0x0) = v74;
                        At<u8>(loc10, 0x34) = 0x1;
                        u64 v80 = At<u64>((void*)v79, 0x38);
                        Floats4f r14 = Fn_memcpy((u64)(u64)(loc10 + 0x4), v80, 0x30);
                        Fn_7100198530(r13, m111, (loc10 + 0x0));
                    }
                }
                u8* nl10 = l10 + 0x4;
                if (nl10 == e11) {
                    break;
                } else {
                    l10 = nl10;
                    continue;
                }
            }
        }
        u64 v81 = (u64)(s32)At<u32>(loc10, 0x38);
        u64 v82 = At<u64>(loc10, 0x258);
        u64 t60 = (u64)(v81 << 2);
        u8* e14 = (u8*)((u64)((u8*)v82 + (t60)));
        if (!((u8*)v82 == e14)) {
            u8* l13 = (u8*)(v82);
            for (;;) {
                u32 v83 = At<u32>(l13, 0x0);
                u64 m404;
                if ((u32)(v83 + 0x1u) == 0) {
                    goto tail8;
                }
                {
                    EntityBase* ent2 = FindAliveEntity((EntityWorld*)m111, v83);
                    if (!ent2) {
                        goto tail8;
                    } else {
                        u64 v84 = (u64)ent2;
                        m404 = v84;
                        goto tail10;
                    }
                }
                tail8:;
                {
                    m404 = 0x0;
                }
                tail10:;
                u64 r16 = Fn_7100197F6C(m404);
                if (!(r16 == 0)) {
                    u32 v87 = (u32)At<u8>((void*)r16, 0x1C);
                    u32 t65 = (u32)(v87 & 0xF8u);
                    if (!(t65 != 0xD8u)) {
                        u64 v88 = At<u64>((void*)r16, 0x20);
                        At<u32>(loc10, 0x0) = v83;
                        At<u8>(loc10, 0x34) = 0x1;
                        u64 v89 = At<u64>((void*)v88, 0x38);
                        Floats4f r17 = Fn_memcpy((u64)(u64)(loc10 + 0x4), v89, 0x30);
                        Fn_7100198498(r16, m111, (loc10 + 0x0));
                    }
                }
                u8* nl13 = l13 + 0x4;
                if (nl13 == e14) {
                    break;
                } else {
                    l13 = nl13;
                    continue;
                }
            }
        }
    }
    u64 v90 = At<u64>(loc10, 0x250);
    if (v90 != 0) {
        HeapFreeSel((void*)v90);  // inline HeapFreeSel
    }
    u64 v97 = At<u64>(loc10, 0x478);
    if (v97 != 0) {
        HeapFree((void*)v97);
    }
}
