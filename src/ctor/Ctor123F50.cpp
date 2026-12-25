// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor123F50.py REAL-EQUAL at 93 % / 89 % (original / compiled), 20 of 23
// executed (of 24) mutants caught. The three others: one byte more in a memcpy whose target is written again behind
// it (+0x80C), x + 0 against x - 0 (+0x18F8), and one term of a distance that only a threshold uses (+0x3D84).
// gen_ctor had lost the stack argument of Fn_7100091E70 (the states showed it); added by hand.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x7100063580=1:0,0x7100091E70=8:0,0x7100126D30=2:0,0x7100127150=3:0,0x7100127C28=1:0,0x7100127E60=8:4,0x7100128170=4:0,0x710017316C=1:0,0x71001C0B60=2:0,0x71006A5B30=2:0
//   tools/equiv.py 0x7100123F50 --real --no-step-in
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
u64 x, y;
};

struct Floats2f {
f32 f0, f1;
};

struct Floats3f {
f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE1F0[] __asm__("g_71013BE1F0") __attribute__((aligned(8)));
extern u8 G_71013BE300[] __asm__("g_71013BE300") __attribute__((aligned(8)));
extern u8 G_71013BE340[] __asm__("g_71013BE340") __attribute__((aligned(8)));
extern u8 G_71013BE348[] __asm__("g_71013BE348");
extern u8 G_71013BE560[] __asm__("g_71013BE560");
extern u8 G_71013BE640[] __asm__("g_71013BE640") __attribute__((aligned(8)));
extern u8 G_71013BE848[] __asm__("g_71013BE848") __attribute__((aligned(8)));
extern u8 G_71013BE92C[] __asm__("g_71013BE92C") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE97C[] __asm__("g_71013BE97C") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEC44[] __asm__("g_71013BEC44") __attribute__((aligned(4)));
extern u8 G_71013BEC50[] __asm__("g_71013BEC50") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BFA94[] __asm__("g_71013BFA94") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_71017BEA40[] __asm__("g_71017BEA40");
extern u8 G_71017C78E8[] __asm__("g_71017C78E8");
extern u8 G_71017C7910[] __asm__("g_71017C7910");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
u64 Fn_7100091E70(u64, void*, void*, u64, u64, u64, void*, void*, void*) __asm__("Fn_7100091E70");
void Fn_7100126D30(void*, void*) __asm__("Fn_7100126D30");
Floats4f Fn_7100127150(void*, void*, void*) __asm__("Fn_7100127150");
Pair2 Fn_7100127C28(void*) __asm__("Fn_7100127C28");
void Fn_7100127E60(void*, u64, void*, void*, void*, void*, void*, void*, void*, u32, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100127E60");
Floats3f Fn_710017316C(void*, u64, f32, f32, f32) __asm__("Fn_710017316C");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
u64 Fn_71006A5B30(u64, u64) __asm__("Fn_71006A5B30");
Result Fn_fn_7100128170(void*, void*, u64, void*) __asm__("fn_7100128170");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");
Floats4f Fn_nn_os(void*, u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_12(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj123F50 {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x48];
u64 mUnk80;  // 0x80
u64 mUnk88;  // 0x88
u64 mUnk90;  // 0x90
u8 mPad98[0x8];
u64 mUnkA0;  // 0xA0
f32 mUnkA8;  // 0xA8
u8 mPadAC[0x4];
u8 mUnkB0;  // 0xB0
u8 mPadB1[0x17];
f32 mUnkC8;  // 0xC8
f32 mUnkCC;  // 0xCC
u8 mUnkD0;  // 0xD0
u8 mPadD1[0x3];
f32 mUnkD4;  // 0xD4
f32 mUnkD8;  // 0xD8
f32 mUnkDC;  // 0xDC
};

void Fn_7100123F50(Obj123F50* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100123F50");

// 0x7100123F50
void Fn_7100123F50(Obj123F50* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    // frame: entry sp - 0xF70
    alignas(16) u8 loc0[0x98];
    alignas(8) u8 loc98[0xE38];
    f32 v0 = self->mUnkA8;
    if (v0 <= 0.0f) {
        goto tail0;
    } else {
        u64 v1 = At<u64>(a1, 0x6F02B8);
        if (v1 == 0) {
            u64 v2 = self->mUnkA0;
            return (void)Fn_71006A5B30(v2, 0x0);
            return;
        } else {
            u32 v3 = (u32)self->mUnkB0;
            if (((v3 >> 0) & 1) == 0) {
                goto tail0;
            }
            u64 v4 = self->mUnk20;
            u64 v5 = At<u64>((void*)v4, 0x38);
            f32 v6 = At<f32>((void*)v5, 0xC);
            f32 v7 = At<f32>((void*)v5, 0x1C);
            f32 v8 = At<f32>((void*)v5, 0x2C);
            u64 v9 = At<u64>(a1, 0x6F0298);
            u64 v10 = At<u64>((void*)v9, 0x8);
            u64 v11 = At<u64>((void*)v10, 0x188);
            u64 m1;
            if (v11 != 0) {
                m1 = (u64)((u64)v11 + 0x18);
            } else {
                u64 v12 = At<u64>((void*)v10, 0x190);
                u64 t0 = (u64)((v12 == 0x0ull) ? (u64)((u64)v10 + 0x8) : (u64)((u64)v12 + 0x18));
                m1 = t0;
            }
            u32 v13 = At<u32>((void*)m1, 0x0);
            At<void*>(loc0, 0x78) = (u8*)a1 + 0x570160;
            u64 t1 = (u64)((u64)v13 & 0x1FFFFull);
            u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
            u64 v14 = At<u64>((void*)t3, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x38);
            f32 v16 = At<f32>((void*)v15, 0xC);
            f32 v17 = At<f32>((void*)v15, 0x1C);
            f32 v18 = At<f32>((void*)v15, 0x2C);
            u64 v19 = self->mUnk30;
            f32 t4 = v6 - v16;
            f32 t5 = v7 - v17;
            f32 t6 = v8 - v18;
            [[gnu::nodebug]] f32 t7 = t5 * t5;
            f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
            f32 v20 = At<f32>((void*)v19, 0xF0);
            f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
            f32 t10 = v20 * v20;
            if (t9 > t10) {
                goto tail0;
            }
            f32 v21 = At<f32>((void*)v19, 0xEC);
            f32 t11 = v21 * v21;
            f32 t12 = t9 - t11;
            f32 t13 = t10 - t11;
            f32 t14 = t12 / t13;
            f32 t15 = 0.0f - t14;
            f32 t16 = (t15 >= 0.0f) ? 0.0f : t14;
            f32 t17 = t16 + -1.0f;
            f32 t18 = 1.0f - t16;
            f32 t19 = (t17 >= 0.0f) ? 0.0f : t18;
            Fn_memcpy((loc98 + 0x1D8), (u64)(u64)G_71013C0168, 0x30);
            At<u32>(loc98, 0x100) = 0x0;
            u64 v22 = At<u64>(G_71013BFA94, 0);
            u32 v23 = At<u32>(G_71013BFA94, 0x8);
            At<void*>(loc98, 0xF0) = G_71017C78E8;
            At<u64>(loc98, 0xF8) = 0x0;
            u32 t20 = (u32)((v3 >> 3) & 0x1);
            At<u32>(loc98, 0x1D0) = v23;
            At<u8>(loc98, 0x104) = 0x0;
            At<u32>(loc98, 0x108) = 0x0;
            At<u64>(loc98, 0x1C8) = v22;
            At<u64>(loc98, 0x170) = 0x0;
            At<u64>(loc98, 0x178) = 0x0;
            At<void*>(loc98, 0x180) = (loc98 + 0x10C);
            At<u32>(loc98, 0x188) = 0x0;
            At<u8>(loc98, 0x18C) = 0x0;
            At<u32>(loc98, 0x190) = 0x0;
            At<u64>(loc98, 0x1A8) = 0x0;
            At<u64>(loc98, 0x1B0) = 0x0;
            At<void*>(loc98, 0x1B8) = (loc98 + 0x198);
            At<u8>(loc98, 0x1C0) = 0x0;
            At<u8>(loc98, 0x1C1) = (u8)t20;
            Floats4f r2 = Fn_7100127150((loc98 + 0x248), a1, self);
            u64 v24 = (u64)(s32)At<u32>(loc98, 0x248);
            f32 m27;
            f32 m28;
            f32 m29;
            f32 m30;
            if ((u32)v24 == 0) {
                m27 = r2.f0;
                m28 = r2.f1;
                m29 = r2.f2;
                m30 = r2.f3;
            } else {
                u64 v25 = At<u64>(loc98, 0x270);
                u64 t21 = (u64)(v25 + (v24 << 3));
                f32 m18;
                f32 m19;
                f32 m20;
                f32 m21;
                u64 l0 = v25;
                u64 l1 = 0x0;
                for (;;) {
                    u64 v26 = At<u64>((void*)l0, 0x0);
                    At<u64>(loc98, 0xF8) = v26;
                    u64 v27 = (u64)(s32)At<u32>((void*)v26, 0xF8);
                    u64 m16;
                    if ((u32)v27 == 0) {
                        m16 = l1;
                    } else {
                        u64 v28 = At<u64>((void*)v26, 0x120);
                        u64 t22 = (u64)(v27 << 3);
                        u64 m9;
                        u64 l2 = v28;
                        u64 l3 = t22;
                        for (;;) {
                            u64 v29 = At<u64>(loc98, 0xF0);
                            u64 v30 = At<u64>((void*)l2, 0x0);
                            u64 v31 = At<u64>((void*)v29, 0x10);
                            ((void (*)(void*, void*, u64))v31)((loc98 + 0xF0), a1, v30);
                            u64 t23 = (u64)(l3 - 0x8ull);
                            if (l3 != 0x8ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x8);
                                u64 nl3 = t23;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m9 = t23;
                                break;
                            }
                        }
                        m16 = m9;
                    }
                    u64 v32 = At<u64>((void*)v26, 0x38);
                    Floats4f r4 = Fn_memcpy((loc98 + 0x1D8), v32, 0x30);
                    if ((u64)((u64)l0 + 0x8) != t21) {
                        u64 nl0 = (u64)((u64)l0 + 0x8);
                        u64 nl1 = m16;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m18 = r4.f0;
                        m19 = r4.f1;
                        m20 = r4.f2;
                        m21 = r4.f3;
                        break;
                    }
                }
                m27 = m18;
                m28 = m19;
                m29 = m20;
                m30 = m21;
            }
            u64 v33 = At<u64>(loc98, 0x268);
            f32 m47;
            f32 m48;
            f32 m49;
            f32 m50;
            u64 m52;
            if (v33 != 0) {
                u64 v34 = At<u64>(G_710182C348, 0x10);
                u64 v35 = At<u64>(G_710182C348, 0);
                u64 t24 = (u64)(v33 - v35);
                u64 t25 = (u64)(t24 >> 17);
                u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
                u64 t27 = (u64)((u8*)v34) + t26;
                u64 v36 = At<u64>((void*)t27, 0x0);
                u64 v37 = At<u64>(G_710182C368, 0);
                u64 t28 = (u64)((v36 == 0x0ull) ? v37 : v36);
                f32 m39;
                f32 m40;
                f32 m41;
                f32 m42;
                u64 m44;
                if (t28 == 0) {
                    m39 = m27;
                    m40 = m28;
                    m41 = m29;
                    m42 = m30;
                    m44 = v33;
                } else {
                    u64 v38 = At<u64>((void*)t28, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x30);
                    Floats4f r5 = ((Floats4f (*)(u64, u64))v39)(t28, v33);
                    u64 xj5_1 = JUNK_X(1);
                    m39 = r5.f0;
                    m40 = r5.f1;
                    m41 = r5.f2;
                    m42 = r5.f3;
                    m44 = xj5_1;
                }
                m47 = m39;
                m48 = m40;
                m49 = m41;
                m50 = m42;
                m52 = m44;
            } else {
                m47 = m27;
                m48 = m28;
                m49 = m29;
                m50 = m30;
                m52 = v33;
            }
            u32 v40 = At<u32>(loc98, 0x188);
            f32 m4158;
            v4f m4204;
            v4f m4159;
            v4f m4205;
            v4f m4160;
            v4f m4206;
            v4f m4161;
            v4f m4207;
            u64 m4225;
            if (v40 == 0) {
                m4158 = JUNK_S(4);
                m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                m4160 = vdupq_n_f32(0.0f);
                m4161 = vdupq_n_f32(0.0f);
                goto tail3;
            }
            {
                u32 v41 = At<u32>(loc98, 0x1D8);
                if ((u32)(0x7F800000u & (u32)~v41) == 0) {
                    m4158 = JUNK_S(4);
                    m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                    m4160 = vdupq_n_f32(0.0f);
                    m4161 = vdupq_n_f32(0.0f);
                    goto tail3;
                }
                u32 v42 = At<u32>(loc98, 0x1DC);
                if ((u32)(0x7F800000u & (u32)~v42) == 0) {
                    m4158 = JUNK_S(4);
                    m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                    m4160 = vdupq_n_f32(0.0f);
                    m4161 = vdupq_n_f32(0.0f);
                    goto tail3;
                }
                u32 v43 = At<u32>(loc98, 0x1E0);
                if ((u32)(0x7F800000u & (u32)~v43) == 0) {
                    m4158 = JUNK_S(4);
                    m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                    m4160 = vdupq_n_f32(0.0f);
                    m4161 = vdupq_n_f32(0.0f);
                    goto tail3;
                }
                u32 v44 = At<u32>(loc98, 0x1E4);
                if ((u32)(0x7F800000u & (u32)~v44) == 0) {
                    m4158 = JUNK_S(4);
                    m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                    m4160 = vdupq_n_f32(0.0f);
                    m4161 = vdupq_n_f32(0.0f);
                    goto tail3;
                }
                u32 v45 = At<u32>(loc98, 0x1E8);
                if ((u32)(0x7F800000u & (u32)~v45) == 0) {
                    m4158 = JUNK_S(4);
                    m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                    m4160 = vdupq_n_f32(0.0f);
                    m4161 = vdupq_n_f32(0.0f);
                    goto tail3;
                }
                u32 v46 = At<u32>(loc98, 0x1EC);
                if ((u32)(0x7F800000u & (u32)~v46) == 0) {
                    m4158 = JUNK_S(4);
                    m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                    m4160 = vdupq_n_f32(0.0f);
                    m4161 = vdupq_n_f32(0.0f);
                    goto tail3;
                }
                u32 v47 = At<u32>(loc98, 0x1F0);
                if ((u32)(0x7F800000u & (u32)~v47) == 0) {
                    m4158 = JUNK_S(4);
                    m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                    m4160 = vdupq_n_f32(0.0f);
                    m4161 = vdupq_n_f32(0.0f);
                    goto tail3;
                }
                u32 v48 = At<u32>(loc98, 0x1F4);
                if ((u32)(0x7F800000u & (u32)~v48) == 0) {
                    m4158 = JUNK_S(4);
                    m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                    m4160 = vdupq_n_f32(0.0f);
                    m4161 = vdupq_n_f32(0.0f);
                    goto tail3;
                }
                u32 v49 = At<u32>(loc98, 0x1F8);
                if ((u32)(0x7F800000u & (u32)~v49) == 0) {
                    m4158 = JUNK_S(4);
                    m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                    m4160 = vdupq_n_f32(0.0f);
                    m4161 = vdupq_n_f32(0.0f);
                    goto tail3;
                }
                u32 v50 = At<u32>(loc98, 0x1FC);
                if ((u32)(0x7F800000u & (u32)~v50) == 0) {
                    m4158 = JUNK_S(4);
                    m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                    m4160 = vdupq_n_f32(0.0f);
                    m4161 = vdupq_n_f32(0.0f);
                    goto tail3;
                }
                u32 v51 = At<u32>(loc98, 0x200);
                if ((u32)(0x7F800000u & (u32)~v51) == 0) {
                    m4158 = JUNK_S(4);
                    m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                    m4160 = vdupq_n_f32(0.0f);
                    m4161 = vdupq_n_f32(0.0f);
                    goto tail3;
                }
                u32 v52 = At<u32>(loc98, 0x204);
                if ((u32)(0x7F800000u & (u32)~v52) == 0) {
                    m4158 = JUNK_S(4);
                    m4159 = vsetq_lane_f32(JUNK_S(5), vdupq_n_f32(0), 0);
                    m4160 = vdupq_n_f32(0.0f);
                    m4161 = vdupq_n_f32(0.0f);
                    goto tail3;
                }
                u64 v53 = self->mUnk30;
                u32 v54 = (u32)self->mUnkB0;
                u32 v55 = (u32)At<u8>((void*)v53, 0xF6);
                u32 m127;
                f32 m114;
                u64 m122;
                f32 m118;
                [[gnu::nodebug]] f32 m119;
                f32 m120;
                f32 m121;
                u32 m112;
                f32 m99;
                u64 m107;
                f32 m103;
                f32 m104;
                f32 m105;
                f32 m106;
                if ((v55 == 0) || (((v54 >> 2) & 1) != 0)) {
                    m127 = v54;
                    m114 = m47;
                    m122 = m52;
                    m118 = JUNK_S(4);
                    m119 = JUNK_S(5);
                    m120 = JUNK_S(6);
                    m121 = JUNK_S(7);
                } else {
                    u32 v56 = (u32)At<u8>((void*)v53, 0xF7);
                    At<void*>(loc98, 0x208) = G_71017BDB50;
                    new ((loc98 + 0x248)) Result(Fn_fn_7100128170(a1, self, 0x7EDF3A76, (loc98 + 0x208)));
                    u32 v57 = (u32)At<u8>(loc98, 0x278);
                    f32 m60;
                    if (v57 != 0) {
                        u32 m57;
                        f32 m55;
                        f32 m56;
                        if (v56 != 0) {
                            u64 v58 = At<u64>(loc98, 0x248);
                            At<u64>(loc98, 0x208) = v58;
                            u64 v59 = At<u64>(loc98, 0x258);
                            u32 v60 = At<u32>(loc98, 0x250);
                            f32 v61 = At<f32>(loc98, 0x254);
                            u32 v62 = At<u32>(loc98, 0x260);
                            At<u32>(loc98, 0x210) = v60;
                            At<u32>(loc98, 0xB0) = v62;
                            At<u64>(loc98, 0xA8) = v59;
                            u64 v63 = At<u64>(loc98, 0x268);
                            f32 v64 = At<f32>(loc98, 0x264);
                            At<u64>(loc98, 0x38) = v63;
                            u32 v65 = At<u32>(loc98, 0x270);
                            m57 = v65;
                            m55 = v61;
                            m56 = v64;
                        } else {
                            u64 v66 = At<u64>(loc98, 0x1D8);
                            At<u64>(loc98, 0x208) = v66;
                            u32 v67 = At<u32>(loc98, 0x1E0);
                            f32 v68 = At<f32>(loc98, 0x254);
                            f32 v69 = At<f32>(loc98, 0x264);
                            u64 v70 = At<u64>(loc98, 0x1E8);
                            At<u64>(loc98, 0xA8) = v70;
                            At<u32>(loc98, 0x210) = v67;
                            u32 v71 = At<u32>(loc98, 0x1F0);
                            At<u32>(loc98, 0xB0) = v71;
                            u64 v72 = At<u64>(loc98, 0x1F8);
                            At<u64>(loc98, 0x38) = v72;
                            u32 v73 = At<u32>(loc98, 0x200);
                            m57 = v73;
                            m55 = v68;
                            m56 = v69;
                        }
                        At<u32>(loc98, 0x40) = m57;
                        u64 v74 = At<u64>(loc98, 0x208);
                        f32 v75 = At<f32>(loc98, 0x274);
                        At<f32>(loc98, 0x1E4) = m55;
                        At<f32>(loc98, 0x1F4) = m56;
                        At<u64>(loc98, 0x1D8) = v74;
                        u32 v76 = At<u32>(loc98, 0x210);
                        At<f32>(loc98, 0x204) = v75;
                        At<u32>(loc98, 0x1E0) = v76;
                        u64 v77 = At<u64>(loc98, 0xA8);
                        At<u64>(loc98, 0x1E8) = v77;
                        u32 v78 = At<u32>(loc98, 0xB0);
                        At<u32>(loc98, 0x1F0) = v78;
                        u64 v79 = At<u64>(loc98, 0x38);
                        At<u64>(loc98, 0x1F8) = v79;
                        u32 v80 = At<u32>(loc98, 0x40);
                        At<u32>(loc98, 0x200) = v80;
                        m60 = m55;
                    } else {
                        m60 = JUNK_S(0);
                    }
                    f32 m89;
                    f32 m93;
                    f32 m94;
                    f32 m95;
                    f32 m96;
                    if (v56 == 0) {
                        m89 = m60;
                        m93 = JUNK_S(4);
                        m94 = JUNK_S(5);
                        m95 = JUNK_S(6);
                        m96 = JUNK_S(7);
                    } else {
                        f32 v81 = At<f32>(loc98, 0x1DC);
                        f32 t29 = -(v81);
                        u32 t30 = __builtin_bit_cast(u32, t29);
                        v4f m82;
                        f32 m79;
                        f32 m83;
                        f32 m75;
                        f32 m84;
                        f32 m76;
                        f32 m85;
                        f32 m86;
                        if ((u32)(0x7F800000u & (u32)~t30) == 0) {
                            m75 = JUNK_S(5);
                            m76 = JUNK_S(6);
                            goto tail9;
                        }
                        {
                            f32 v82 = At<f32>(loc98, 0x1EC);
                            f32 t31 = -(v82);
                            u32 t32 = __builtin_bit_cast(u32, t31);
                            if ((u32)(0x7F800000u & (u32)~t32) == 0) {
                                m75 = JUNK_S(5);
                                m76 = JUNK_S(6);
                                goto tail9;
                            }
                            f32 v83 = At<f32>(loc98, 0x1FC);
                            f32 t33 = -(v83);
                            u32 t34 = __builtin_bit_cast(u32, t33);
                            if ((u32)(0x7F800000u & (u32)~t34) == 0) {
                                m75 = v83;
                                m76 = t33;
                                goto tail9;
                            }
                            f32 t35 = v82 * v82;
                            f32 t36 = __builtin_elementwise_fma(v81, v81, t35);
                            f32 v84 = At<f32>(G_71013BE960, 0);
                            f32 t37 = __builtin_elementwise_fma(v83, v83, t36);
                            v4f m71;
                            f32 m68;
                            f32 m72;
                            if (!(t37 >= v84)) {
                                m71 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m68 = 0.0f;
                                m72 = 0.0f;
                            } else {
                                v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 1);
                                f64 t39 = __builtin_bit_cast(f64, (u64)t34);
                                v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                                v4f t41 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t38), 1));
                                v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t39, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t42, t40)), vdup_n_f32(0));
                                v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                v4f t45 = vcombine_f32(vrsqrte_f32(vget_low_f32(t44)), vdup_n_f32(0));
                                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                                v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                                v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                                v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                                v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t49)), vdup_n_f32(0));
                                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                                v4f t52 = vmulxq_laneq_f32(t41, t51, 0);
                                f32 t53 = vgetq_lane_f32(t52, 2);
                                f32 t54 = vgetq_lane_f32(t52, 1);
                                m71 = t52;
                                m68 = t54;
                                m72 = t53;
                            }
                            m82 = m71;
                            m79 = m68;
                            m83 = m72;
                            m84 = v83;
                            m85 = t33;
                            m86 = t35;
                            goto tail11;
                        }
                        tail9:;
                        {
                            m82 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m79 = 0.0f;
                            m83 = 0.0f;
                            m84 = m75;
                            m85 = m76;
                            m86 = JUNK_S(7);
                        }
                        tail11:;
                        At<f32>(loc98, 0x1C8) = vgetq_lane_f32(m82, 0);
                        At<f32>(loc98, 0x1CC) = m79;
                        At<f32>(loc98, 0x1D0) = m83;
                        m89 = m79;
                        m93 = m83;
                        m94 = m84;
                        m95 = m85;
                        m96 = m86;
                    }
                    u32 v85 = (u32)self->mUnkB0;
                    m112 = v85;
                    m99 = m89;
                    m107 = JUNK_X(1);
                    m103 = m93;
                    m104 = m94;
                    m105 = m95;
                    m106 = m96;
                    m127 = m112;
                    m114 = m99;
                    m122 = m107;
                    m118 = m103;
                    m119 = m104;
                    m120 = m105;
                    m121 = m106;
                }
                u64 m168;
                f32 m164;
                f32 m165;
                f32 m166;
                f32 m167;
                if (((m127 >> 4) & 1) != 0) {
                    At<void*>(loc98, 0x208) = G_71017BDB50;
                    new ((loc98 + 0x248)) Result(Fn_fn_7100128170(a1, self, 0x35C8DFF4, (loc98 + 0x208)));
                    u32 v86 = (u32)At<u8>(loc98, 0x278);
                    f32 m154;
                    f32 m155;
                    f32 m156;
                    f32 m157;
                    if (v86 == 0) {
                        m154 = JUNK_S(4);
                        m155 = JUNK_S(5);
                        m156 = JUNK_S(6);
                        m157 = JUNK_S(7);
                    } else {
                        f32 v87 = At<f32>(loc98, 0x24C);
                        f32 t55 = -(v87);
                        u32 t56 = __builtin_bit_cast(u32, t55);
                        v4f m143;
                        f32 m140;
                        f32 m144;
                        f32 m136;
                        f32 m145;
                        f32 m137;
                        f32 m146;
                        f32 m147;
                        if ((u32)(0x7F800000u & (u32)~t56) == 0) {
                            m136 = JUNK_S(5);
                            m137 = JUNK_S(6);
                            goto tail12;
                        }
                        {
                            f32 v88 = At<f32>(loc98, 0x25C);
                            f32 t57 = -(v88);
                            u32 t58 = __builtin_bit_cast(u32, t57);
                            if ((u32)(0x7F800000u & (u32)~t58) == 0) {
                                m136 = JUNK_S(5);
                                m137 = JUNK_S(6);
                                goto tail12;
                            }
                            f32 v89 = At<f32>(loc98, 0x26C);
                            f32 t59 = -(v89);
                            u32 t60 = __builtin_bit_cast(u32, t59);
                            if ((u32)(0x7F800000u & (u32)~t60) == 0) {
                                m136 = v89;
                                m137 = t59;
                                goto tail12;
                            }
                            f32 t61 = v88 * v88;
                            f32 t62 = __builtin_elementwise_fma(v87, v87, t61);
                            f32 v90 = At<f32>(G_71013BE960, 0);
                            f32 t63 = __builtin_elementwise_fma(v89, v89, t62);
                            v4f m132;
                            f32 m129;
                            f32 m133;
                            if (!(t63 >= v90)) {
                                m132 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m129 = 0.0f;
                                m133 = 0.0f;
                            } else {
                                v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 1);
                                f64 t65 = __builtin_bit_cast(f64, (u64)t60);
                                v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                                v4f t67 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t64), 1));
                                v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t65, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t69 = vcombine_f32(vget_low_f32(vaddq_f32(t68, t66)), vdup_n_f32(0));
                                v4f t70 = vcombine_f32(vpadd_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
                                v4f t71 = vcombine_f32(vrsqrte_f32(vget_low_f32(t70)), vdup_n_f32(0));
                                v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
                                v4f t73 = vcombine_f32(vrsqrts_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
                                v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
                                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                                v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t70), vget_low_f32(t75)), vdup_n_f32(0));
                                v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                                v4f t78 = vmulxq_laneq_f32(t67, t77, 0);
                                f32 t79 = vgetq_lane_f32(t78, 2);
                                f32 t80 = vgetq_lane_f32(t78, 1);
                                m132 = t78;
                                m129 = t80;
                                m133 = t79;
                            }
                            m143 = m132;
                            m140 = m129;
                            m144 = m133;
                            m145 = v89;
                            m146 = t59;
                            m147 = t61;
                            goto tail14;
                        }
                        tail12:;
                        {
                            m143 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m140 = 0.0f;
                            m144 = 0.0f;
                            m145 = m136;
                            m146 = m137;
                            m147 = JUNK_S(7);
                        }
                        tail14:;
                        At<f32>(loc98, 0x1C8) = vgetq_lane_f32(m143, 0);
                        At<f32>(loc98, 0x1CC) = m140;
                        At<f32>(loc98, 0x1D0) = m144;
                        m154 = m144;
                        m155 = m145;
                        m156 = m146;
                        m157 = m147;
                    }
                    m168 = JUNK_X(1);
                    m164 = m154;
                    m165 = m155;
                    m166 = m156;
                    m167 = m157;
                } else {
                    m168 = m122;
                    m164 = m118;
                    m165 = m119;
                    m166 = m120;
                    m167 = m121;
                }
                u64 v91 = self->mUnk30;
                At<u8>(loc98, 0xE4) = 0x0;
                At<u64>(loc0, 0x50) = 0x0;
                At<u64>(loc0, 0x58) = 0x0;
                f32 v92 = At<f32>((void*)v91, 0xD0);
                void* m177;
                u64 m178;
                f32 m214;
                f32 m215;
                f32 m213;
                f32 m212;
                f32 m207;
                f32 m211;
                f32 m206;
                f32 m209;
                v4f m221;
                f32 m203;
                v4f m222;
                f32 m202;
                v4f m205;
                f32 m220;
                f32 m218;
                f32 m219;
                u64 m287;
                f32 m325;
                f32 m353;
                f32 m372;
                f32 m369;
                f32 m331;
                f32 m359;
                v4f m371;
                f32 m324;
                f32 m352;
                f32 m447;
                f32 m477;
                f32 m494;
                f32 m454;
                f32 m484;
                v4f m495;
                f32 m448;
                f32 m478;
                f32 m496;
                f32 m516;
                f32 m509;
                f32 m510;
                v4f m392;
                v4f m423;
                v4f m458;
                v4f m488;
                v4f m520;
                f32 m383;
                f32 m414;
                f32 m449;
                f32 m479;
                f32 m511;
                f32 m403;
                f32 m434;
                f32 m468;
                f32 m499;
                f32 m531;
                f32 m526;
                v4f m527;
                f32 m528;
                f32 m530;
                f32 m557;
                f32 m546;
                f32 m545;
                v4f m558;
                f32 m548;
                f32 m559;
                f32 m561;
                f32 m549;
                f32 m560;
                f32 m591;
                f32 m588;
                f32 m543;
                f32 m574;
                f32 m544;
                f32 m575;
                f32 m576;
                f32 m577;
                f32 m579;
                f32 m547;
                f32 m578;
                f32 m540;
                f32 m571;
                f32 m541;
                f32 m572;
                v4f m551;
                v4f m582;
                v4f m613;
                u64 m224;
                u64 m254;
                u64 m282;
                u64 m312;
                u64 m345;
                u64 m374;
                u64 m404;
                u64 m435;
                u64 m469;
                u64 m500;
                u64 m532;
                u64 m563;
                u64 m594;
                u64 m625;
                f32 m382;
                f32 m413;
                f32 m603;
                f32 m388;
                f32 m419;
                f32 m609;
                v4f m676;
                f32 m542;
                f32 m573;
                f32 m604;
                f32 m667;
                f32 m562;
                f32 m593;
                f32 m624;
                f32 m687;
                u64 m688;
                f32 m665;
                f32 m666;
                f32 m672;
                f32 m703;
                f32 m704;
                f32 m709;
                f32 m711;
                u64 m811;
                u64 m838;
                u32 m715;
                u32 m746;
                u32 m779;
                u32 m812;
                u32 m840;
                u32 m868;
                f32 m707;
                f32 m738;
                f32 m771;
                f32 m804;
                f32 m831;
                f32 m859;
                v4f m710;
                v4f m741;
                v4f m774;
                v4f m807;
                v4f m834;
                v4f m862;
                f32 m708;
                f32 m739;
                f32 m772;
                f32 m805;
                f32 m832;
                f32 m860;
                f32 m705;
                f32 m736;
                f32 m769;
                f32 m802;
                f32 m829;
                f32 m857;
                f32 m706;
                f32 m737;
                f32 m770;
                f32 m803;
                f32 m830;
                f32 m858;
                f32 m712;
                f32 m743;
                f32 m776;
                f32 m809;
                f32 m836;
                f32 m864;
                f32 m880;
                v4f m893;
                f32 m904;
                f32 m914;
                f32 m935;
                f32 m915;
                f32 m925;
                v4f m929;
                f32 m916;
                f32 m940;
                v4f m965;
                u64 m1026;
                u64 m1016;
                u64 m1018;
                u64 m1025;
                u64 m1059;
                u64 m1067;
                u64 m1108;
                u64 m1099;
                u64 m1101;
                u64 m1107;
                u64 m1141;
                u32 m1187;
                u64 m866;
                u64 m905;
                u64 m941;
                u64 m977;
                u64 m1015;
                u64 m1057;
                u64 m1098;
                u64 m1139;
                u64 m1177;
                f32 m399;
                f32 m430;
                f32 m620;
                f32 m900;
                f32 m972;
                f32 m1010;
                f32 m1052;
                f32 m1093;
                f32 m1134;
                f32 m1172;
                v4f m400;
                v4f m431;
                v4f m621;
                v4f m901;
                v4f m973;
                v4f m1011;
                v4f m1053;
                v4f m1094;
                v4f m1135;
                v4f m1173;
                v4f m401;
                v4f m432;
                v4f m622;
                v4f m902;
                f32 m938;
                v4f m974;
                v4f m1012;
                v4f m1054;
                v4f m1095;
                v4f m1136;
                v4f m1174;
                f32 m402;
                f32 m433;
                f32 m623;
                f32 m903;
                f32 m975;
                f32 m1013;
                f32 m1055;
                f32 m1096;
                f32 m1137;
                f32 m1175;
                f32 m952;
                f32 m990;
                f32 m1032;
                f32 m1073;
                f32 m1114;
                f32 m1152;
                f32 m976;
                f32 m1014;
                f32 m1056;
                f32 m1097;
                f32 m1138;
                f32 m1176;
                u64 m1224;
                u64 m1226;
                v4f m1206;
                f32 m1216;
                f32 m1217;
                f32 m1218;
                f32 m1219;
                v4f m1220;
                u64 m1231;
                u32 m1232;
                u64 m1225;
                f32 m1201;
                v4f m1214;
                f32 m1221;
                f32 m1199;
                f32 m1200;
                f32 m1210;
                f32 m1280;
                f32 m1288;
                f32 m1281;
                v4f m1287;
                f32 m1282;
                f32 m1299;
                f32 m1300;
                f32 m1301;
                f32 m1291;
                f32 m1298;
                f32 m1302;
                f32 m1297;
                f32 m1314;
                f32 m1330;
                f32 m1313;
                f32 m1324;
                f32 m1315;
                f32 m1335;
                f32 m1332;
                f32 m1333;
                f32 m1334;
                f32 m1366;
                f32 m1348;
                f32 m1367;
                f32 m1371;
                f32 m1347;
                f32 m884;
                f32 m920;
                f32 m956;
                f32 m994;
                f32 m1036;
                f32 m1077;
                f32 m1118;
                f32 m1156;
                f32 m1205;
                f32 m1286;
                f32 m1319;
                f32 m1352;
                f32 m1346;
                f32 m1386;
                f32 m1410;
                bool m911;
                bool m947;
                bool m983;
                bool m1024;
                bool m1066;
                bool m1106;
                bool m1147;
                bool m1185;
                bool m1230;
                bool m1310;
                bool m1343;
                bool m1381;
                bool m1419;
                bool m1458;
                f32 m883;
                f32 m919;
                f32 m955;
                f32 m993;
                f32 m1035;
                f32 m1076;
                f32 m1117;
                f32 m1155;
                f32 m1204;
                f32 m1285;
                f32 m1318;
                f32 m1351;
                f32 m1389;
                f32 m1427;
                f32 m881;
                f32 m917;
                f32 m953;
                f32 m991;
                f32 m1033;
                f32 m1074;
                f32 m1115;
                f32 m1153;
                f32 m1202;
                f32 m1283;
                f32 m1316;
                f32 m1349;
                f32 m1387;
                f32 m1425;
                f32 m882;
                f32 m918;
                f32 m954;
                f32 m992;
                f32 m1034;
                f32 m1075;
                f32 m1116;
                f32 m1154;
                f32 m1203;
                f32 m1284;
                f32 m1317;
                f32 m1350;
                f32 m1388;
                f32 m1426;
                f32 m1482;
                f32 m1483;
                u64 m1223;
                u64 m1304;
                u64 m1337;
                u64 m1411;
                u64 m1526;
                f32 m1500;
                v4f m1510;
                v4f m1579;
                f32 m1501;
                f32 m1570;
                f32 m1525;
                f32 m1594;
                u64 m1595;
                f32 m1568;
                f32 m1569;
                bool m1534;
                bool m1604;
                u64 m1633;
                u64 m1635;
                v4f m1625;
                f32 m1626;
                v4f m1627;
                v4f m1628;
                u64 m1640;
                u64 m1634;
                f32 m1615;
                v4f m1622;
                f32 m1630;
                f32 m1624;
                f32 m1613;
                f32 m1614;
                bool m1728;
                f32 m1672;
                f32 m1700;
                f32 m1683;
                f32 m1711;
                f32 m1673;
                f32 m1701;
                v4f m1681;
                v4f m1709;
                f32 m1674;
                f32 m1702;
                f32 m1689;
                f32 m1717;
                f32 m1390;
                f32 m1505;
                f32 m1574;
                f32 m1619;
                f32 m1678;
                f32 m1706;
                f32 m1685;
                f32 m1713;
                v4f m1686;
                v4f m1714;
                v4f m1684;
                v4f m1712;
                f32 m1730;
                f32 m1731;
                f32 m1741;
                bool m1639;
                bool m1698;
                bool m1727;
                bool m1787;
                f32 m1503;
                f32 m1572;
                f32 m1617;
                f32 m1676;
                f32 m1704;
                f32 m1764;
                f32 m1793;
                f32 m1504;
                f32 m1573;
                f32 m1618;
                f32 m1677;
                f32 m1705;
                f32 m1765;
                f32 m1794;
                f32 m1502;
                f32 m1571;
                f32 m1616;
                f32 m1675;
                f32 m1703;
                f32 m1763;
                f32 m1792;
                f32 m1760;
                f32 m1789;
                f32 m1818;
                f32 m1848;
                f32 m1761;
                f32 m1790;
                f32 m1819;
                f32 m1849;
                f32 m1771;
                f32 m1800;
                f32 m1829;
                f32 m1859;
                v4f m1742;
                v4f m1772;
                v4f m1801;
                v4f m1830;
                v4f m1860;
                f32 m1743;
                f32 m1773;
                f32 m1802;
                f32 m1831;
                f32 m1861;
                v4f m1744;
                v4f m1774;
                v4f m1803;
                v4f m1832;
                v4f m1862;
                f32 m1745;
                v4f m1687;
                v4f m1715;
                v4f m1775;
                v4f m1804;
                v4f m1833;
                v4f m1863;
                f32 m1746;
                f32 m1629;
                f32 m1688;
                f32 m1716;
                f32 m1776;
                f32 m1805;
                f32 m1834;
                f32 m1864;
                f32 m1935;
                v4f m1936;
                v4f m1937;
                f32 m1938;
                f32 m2009;
                v4f m2010;
                v4f m2011;
                f32 m2012;
                u64 m2179;
                u64 m2168;
                u64 m2169;
                void* m2225;
                u64 m2268;
                f32 m2252;
                f32 m2208;
                f32 m2251;
                f32 m2207;
                f32 m2250;
                f32 m2187;
                f32 m2230;
                f32 m2275;
                f32 m2313;
                f32 m2335;
                v4f m2333;
                f32 m2186;
                f32 m2229;
                f32 m2274;
                f32 m2312;
                f32 m2337;
                f32 m2197;
                f32 m2240;
                f32 m2285;
                f32 m2323;
                u64 m2432;
                u64 m2434;
                u64 m2435;
                u32 m2431;
                v4f m2423;
                v4f m2425;
                v4f m2426;
                v4f m2427;
                v4f m2428;
                v4f m2412;
                bool m2505;
                f32 m2401;
                f32 m2473;
                f32 m2516;
                u64 m2442;
                u64 m2514;
                u64 m2557;
                v4f m2422;
                v4f m2494;
                v4f m2537;
                f32 m2400;
                f32 m2472;
                f32 m2515;
                u64 m2606;
                u64 m2178;
                u64 m2224;
                u64 m2267;
                u64 m2310;
                u64 m2350;
                u64 m2391;
                u64 m2441;
                u64 m2513;
                u64 m2556;
                u64 m2605;
                u32 m2602;
                v4f m2484;
                v4f m2527;
                v4f m2575;
                u64 m2640;
                u64 m2670;
                u64 m2671;
                u64 m2659;
                u64 m2668;
                u64 m2700;
                u64 m2713;
                u64 m2697;
                u64 m2721;
                u64 m2748;
                u32 m2780;
                v4f m2754;
                u64 m2636;
                u64 m2664;
                u64 m2693;
                u64 m2716;
                u64 m2743;
                u64 m2773;
                v4f m2764;
                v4f m2765;
                v4f m2766;
                u64 m2638;
                u64 m2666;
                u64 m2695;
                u64 m2719;
                u64 m2746;
                u64 m2776;
                u64 m2819;
                u64 m2635;
                u64 m2663;
                u64 m2692;
                u64 m2715;
                u64 m2742;
                u64 m2772;
                u64 m2815;
                u64 m2633;
                u64 m2657;
                u64 m2686;
                u64 m2736;
                u64 m2769;
                u64 m2809;
                u64 m2778;
                u64 m2821;
                u64 m2637;
                u64 m2665;
                u64 m2694;
                u64 m2718;
                u64 m2745;
                u64 m2775;
                u64 m2818;
                u64 m2983;
                u64 m2641;
                u64 m2669;
                u64 m2698;
                u64 m2722;
                u64 m2749;
                u64 m2779;
                u64 m2822;
                u64 m2987;
                u64 m3351;
                u64 m3394;
                u64 m3399;
                f32 m2354;
                f32 m2402;
                f32 m2474;
                f32 m2517;
                f32 m2565;
                f32 m2623;
                f32 m2647;
                f32 m2676;
                f32 m2703;
                f32 m2726;
                f32 m2756;
                f32 m2796;
                f32 m2962;
                f32 m3260;
                f32 m3308;
                f32 m3380;
                f32 m3435;
                f32 m2624;
                f32 m2648;
                f32 m2677;
                f32 m2704;
                f32 m2727;
                f32 m2757;
                f32 m2797;
                f32 m2963;
                f32 m3261;
                f32 m3309;
                f32 m3381;
                f32 m3436;
                f32 m2592;
                f32 m2631;
                f32 m2655;
                f32 m2684;
                f32 m2711;
                f32 m2734;
                f32 m2767;
                f32 m2807;
                f32 m2973;
                f32 m3287;
                f32 m3335;
                f32 m3388;
                f32 m3462;
                f32 m3511;
                f32 m2593;
                f32 m2632;
                f32 m2656;
                f32 m2685;
                f32 m2712;
                f32 m2735;
                f32 m2768;
                f32 m2808;
                f32 m2974;
                f32 m3288;
                f32 m3336;
                f32 m3389;
                f32 m3463;
                f32 m3512;
                u32 m3514;
                u32 m3527;
                u32 m3345;
                u32 m3393;
                u32 m3471;
                u32 m3520;
                f32 m3482;
                f32 m3505;
                u64 m2639;
                u64 m2667;
                u64 m2696;
                u64 m2720;
                u64 m2747;
                u64 m2777;
                u64 m2820;
                u64 m2985;
                u64 m3301;
                u64 m3350;
                u64 m3398;
                u64 m3476;
                u64 m3524;
                u64 m3552;
                u64 m3553;
                u64 m3602;
                u64 m3677;
                u64 m3764;
                u64 m3765;
                u64 m3815;
                u64 m3893;
                u32 m4003;
                u32 m4004;
                u64 m3996;
                u64 m1372;
                u64 m1449;
                u64 m1488;
                u64 m2089;
                u64 m2127;
                u64 m2167;
                u64 m2213;
                u64 m2256;
                u64 m2300;
                u64 m2339;
                u64 m2380;
                u64 m2430;
                u64 m2502;
                u64 m3550;
                u64 m3600;
                u64 m3640;
                u64 m3674;
                u64 m3728;
                u64 m3762;
                u64 m3812;
                u64 m3855;
                u64 m3890;
                u64 m3944;
                u64 m3987;
                u64 m4022;
                u64 m4024;
                u64 m4047;
                u64 m4031;
                u64 m4056;
                u64 m4049;
                u64 m4073;
                f32 m4007;
                f32 m4032;
                f32 m4058;
                f32 m4008;
                f32 m4033;
                f32 m4059;
                f32 m4015;
                f32 m4040;
                f32 m4066;
                f32 m4016;
                f32 m4041;
                f32 m4067;
                u64 m4075;
                void* m4021;
                void* m4046;
                void* m4072;
                void* m3995;
                void* m4023;
                void* m4048;
                void* m4074;
                v4f m2497;
                v4f m3981;
                v4f m4109;
                f32 m249;
                f32 m278;
                f32 m1406;
                f32 m1444;
                f32 m2083;
                v4f m2498;
                v4f m3982;
                v4f m4110;
                f32 m250;
                f32 m279;
                v4f m1407;
                v4f m1445;
                v4f m2084;
                v4f m2499;
                v4f m3983;
                v4f m4111;
                v4f m251;
                v4f m280;
                f32 m1369;
                v4f m1408;
                v4f m1446;
                v4f m2085;
                f32 m2297;
                v4f m2336;
                v4f m2500;
                v4f m3984;
                v4f m4112;
                v4f m252;
                v4f m281;
                v4f m1409;
                v4f m1447;
                f32 m2086;
                u64 m3477;
                u64 m3525;
                u64 m3557;
                u64 m3607;
                u64 m3647;
                u64 m3682;
                u64 m3736;
                u64 m3769;
                u64 m3820;
                u64 m3863;
                u64 m3898;
                u64 m3952;
                u64 m4001;
                u64 m4029;
                u64 m4054;
                u64 m4080;
                u64 m4130;
                if (v92 > 0.0f) {
                    f32 v93 = At<f32>((void*)v91, 0xD4);
                    if (!(v93 > 0.0f)) {
                        goto tail15;
                    } else {
                        Fn_memcpy((loc98 + 0x248), (u64)(u64)(loc98 + 0x1D8), 0x30);
                        f32 v94 = At<f32>(loc98, 0x1C8);
                        f32 v95 = At<f32>(loc98, 0x1CC);
                        f32 v96 = At<f32>(loc98, 0x248);
                        f32 t81 = v92 * 0.5f;
                        f32 t82 = v93 * 0.5f;
                        f32 v97 = At<f32>(loc98, 0x258);
                        f32 t83 = v95 * v97;
                        f32 v98 = At<f32>(loc98, 0x1D0);
                        f32 t84 = __builtin_elementwise_fma(v96, v94, t83);
                        f32 v99 = At<f32>(loc98, 0x268);
                        f32 t85 = __builtin_elementwise_fma(v99, v98, t84);
                        f32 v100 = At<f32>(loc98, 0x25C);
                        f32 v101 = At<f32>(loc98, 0x24C);
                        f32 v102 = At<f32>((void*)v91, 0x8);
                        f32 t86 = v95 * v100;
                        f32 v103 = At<f32>(loc98, 0x254);
                        f32 v104 = At<f32>(loc98, 0x26C);
                        f32 t87 = __builtin_elementwise_fma(v101, v94, t86);
                        f32 t88 = __builtin_elementwise_fma(v104, v98, t87);
                        f32 t89 = v102 + v103;
                        f32 v105 = At<f32>(loc98, 0x250);
                        f32 v106 = At<f32>(loc98, 0x260);
                        f32 v107 = At<f32>(loc98, 0x270);
                        f32 v108 = At<f32>(loc98, 0x264);
                        f32 t90 = v95 * v106;
                        f32 t91 = __builtin_elementwise_fma(v105, v94, t90);
                        At<f32>(loc98, 0x254) = t89;
                        f32 v109 = At<f32>((void*)v91, 0xC);
                        f32 t92 = (t85 < 0.0f) ? t85 : 0.0f;
                        u32 t93 = (u32)((t85 < 0.0f) ? 1 : 0);
                        f32 v110 = At<f32>(loc98, 0x274);
                        u32 t94 = (u32)((!(t85 > 0.0f)) ? t93 : 0x0u + 1);
                        f32 t95 = (t85 > 0.0f) ? t85 : t92;
                        f32 t96 = __builtin_elementwise_fma(v107, v98, t91);
                        f32 t97 = __builtin_fabsf(t88);
                        f32 t98 = v109 + v108;
                        f32 t99 = __builtin_fabsf(t95);
                        At<f32>(loc98, 0x264) = t98;
                        f32 v111 = At<f32>((void*)v91, 0x10);
                        f32 t100 = (t97 > t99) ? t88 : t95;
                        f32 t101 = __builtin_fabsf(t96);
                        u64 t102 = (u64)((t97 > t99) ? 0x2ull : (u64)t94);
                        f32 t103 = __builtin_fabsf(t100);
                        f32 t104 = v111 + v110;
                        At<f32>(loc98, 0x274) = t104;
                        u64 t105 = (u64)((t101 > t103) ? 0x0ull : t102);
                        u64 t106 = (u64)((u64)(u64)((loc98 + 0x248)) + (t105 << 2));
                        f32 v112 = At<f32>((void*)t106, 0x10);
                        f32 v113 = At<f32>((void*)t106, 0x20);
                        f32 v114 = At<f32>((void*)t106, 0x0);
                        At<f32>(loc98, 0x260) = v95;
                        At<f32>(loc98, 0x250) = v94;
                        At<f32>(loc98, 0x254) = t89;
                        At<f32>(loc98, 0x270) = v98;
                        At<f32>(loc98, 0x264) = t98;
                        At<f32>(loc98, 0x274) = t104;
                        At<u8>(loc98, 0xE4) = 0x1;
                        f32 t107 = -(v112 * v98);
                        f32 t108 = __builtin_elementwise_fma(v95, v113, t107);
                        f32 t109 = -(v113 * v94);
                        f32 t110 = __builtin_elementwise_fma(v98, v114, t109);
                        f32 t111 = -(v114 * v95);
                        f32 t112 = __builtin_elementwise_fma(v94, v112, t111);
                        v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
                        v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t110, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 1);
                        v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
                        v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t110, vdupq_n_f32(0), 0), 0), t115, 1);
                        v4f t119 = vcombine_f32(vget_low_f32(vaddq_f32(t114, t117)), vdup_n_f32(0));
                        v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), t118, 2);
                        v4f t121 = vcombine_f32(vpadd_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
                        v4f t122 = vcombine_f32(vrsqrte_f32(vget_low_f32(t121)), vdup_n_f32(0));
                        v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                        v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
                        v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                        v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
                        v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t126)), vdup_n_f32(0));
                        f32 t128 = -(v95);
                        v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
                        f32 t130 = -(v98);
                        f32 t131 = -(v94);
                        v4f t132 = vmulxq_laneq_f32(t120, t129, 0);
                        f32 t133 = t130 * vgetq_lane_f32(t132, 0);
                        f32 t134 = t128 * vgetq_lane_f32(t132, 2);
                        f32 t135 = __builtin_elementwise_fma(v98, vgetq_lane_f32(t132, 1), t134);
                        f32 t136 = t131 * vgetq_lane_f32(t132, 1);
                        f32 t137 = __builtin_elementwise_fma(v95, vgetq_lane_f32(t132, 0), t136);
                        f32 t138 = (t101 > t103) ? t96 : t100;
                        f32 t139 = vgetq_lane_f32(t132, 1);
                        f32 t140 = -(vgetq_lane_f32(t132, 0));
                        f32 t141 = __builtin_elementwise_fma(v94, vgetq_lane_f32(t132, 2), t133);
                        f32 t142 = (!(t138 < 0.0f)) ? vgetq_lane_f32(t132, 0) : t140;
                        f32 t143 = vgetq_lane_f32(t132, 2);
                        f32 t144 = -(t139);
                        f32 t145 = -(t135);
                        f32 t146 = -(t137);
                        At<f32>(loc98, 0x24C) = t142;
                        f32 t147 = (!(t138 < 0.0f)) ? t139 : t144;
                        f32 t148 = (!(t138 < 0.0f)) ? t135 : t145;
                        f32 t149 = (!(t138 < 0.0f)) ? t137 : t146;
                        f32 t150 = -(t143);
                        f32 t151 = -(t141);
                        At<f32>(loc98, 0x25C) = t147;
                        At<f32>(loc98, 0x248) = t148;
                        At<f32>(loc98, 0x268) = t149;
                        f32 t152 = (!(t138 < 0.0f)) ? t143 : t150;
                        f32 t153 = (!(t138 < 0.0f)) ? t141 : t151;
                        At<f32>(loc98, 0x26C) = t152;
                        At<f32>(loc98, 0x258) = t153;
                        Floats3f r9 = ((Floats3f (*)(void*, u64, u64))Fn_memcpy)((loc98 + 0xA8), (u64)(u64)(loc98 + 0x248), 0x30);
                        u64 xj9_1 = JUNK_X(1);
                        At<f32>(loc98, 0xD8) = t81;
                        f32 v115 = At<f32>(loc98, 0xB4);
                        f32 v116 = At<f32>(loc98, 0xD4);
                        At<f32>(loc98, 0xDC) = t82;
                        f32 v117 = At<f32>(loc98, 0xC4);
                        At<u32>(loc98, 0xE0) = 0x3F000000;
                        m423 = vsetq_lane_f32(v115, vdupq_n_f32(0), 0);
                        m414 = v117;
                        m434 = v116;
                        m435 = xj9_1;
                        m413 = r9.f1;
                        m419 = r9.f2;
                        m430 = JUNK_S(4);
                        m431 = vdupq_n_f32(0.0f);
                        m432 = vdupq_n_f32(0.0f);
                        m433 = JUNK_S(7);
                        goto tail24;
                    }
                } else {
                    goto tail15;
                }
                tail15:;
                {
                    u64 v118 = (u64)(s32)At<u32>(loc98, 0x100);
                    if ((u32)v118 == 0) {
                        m287 = v91;
                        m282 = m168;
                        m278 = m164;
                        m279 = m165;
                        m280 = vsetq_lane_f32(m166, vdupq_n_f32(0), 0);
                        m281 = vsetq_lane_f32(m167, vdupq_n_f32(0), 0);
                        goto tail19;
                    } else {
                        u32 v119 = (u32)At<u8>(loc98, 0x1C0);
                        void* m175;
                        if (v119 != 0) {
                            m175 = G_71013C0168;
                        } else {
                            m175 = (loc98 + 0x1D8);
                        }
                        m177 = m175;
                        m178 = v118;
                        goto tail16;
                    }
                }
                tail16:;
                {
                    Pair2 p10 = ((Pair2 (*)(void*, u64, u64))Fn_memcpy)((loc98 + 0x248), (u64)(u64)m177, 0x30);
                    u64 r10 = p10.x;
                    u64 y10 = p10.y;
                    f32 v120 = At<f32>(loc98, 0x1C8);
                    f32 v121 = At<f32>(loc98, 0x1CC);
                    f32 t154 = -(v120);
                    f32 v122 = At<f32>(loc98, 0x258);
                    f32 v123 = At<f32>(loc98, 0x248);
                    f32 v124 = At<f32>(loc98, 0x1D0);
                    [[gnu::nodebug]] f32 t155 = v121 * v122;
                    [[gnu::nodebug]] f32 t156 = __builtin_elementwise_fma(v123, v120, t155);
                    f32 v125 = At<f32>(loc98, 0x268);
                    [[gnu::nodebug]] f32 t157 = __builtin_elementwise_fma(v125, v124, t156);
                    f32 v126 = At<f32>(loc98, 0x25C);
                    f32 v127 = At<f32>(loc98, 0x24C);
                    f32 v128 = At<f32>(loc98, 0x26C);
                    f32 t158 = v121 * v126;
                    f32 t159 = __builtin_elementwise_fma(v127, v120, t158);
                    f32 t160 = __builtin_elementwise_fma(v128, v124, t159);
                    f32 v129 = At<f32>(loc98, 0x250);
                    f32 v130 = At<f32>(loc98, 0x270);
                    f32 t161 = (t157 < 0.0f) ? t157 : 0.0f;
                    u32 t162 = (u32)((t157 < 0.0f) ? 1 : 0);
                    u32 t163 = (u32)((!(t157 > 0.0f)) ? t162 : 0x0u + 1);
                    f32 t164 = (t157 > 0.0f) ? t157 : t161;
                    f32 t165 = __builtin_fabsf(t160);
                    f32 t166 = __builtin_fabsf(t164);
                    f32 v131 = At<f32>(loc98, 0x254);
                    f32 t167 = (t165 > t166) ? t160 : t164;
                    f32 v132 = At<f32>(loc98, 0x260);
                    u64 t168 = (u64)((t165 > t166) ? 0x2ull : (u64)t163);
                    f32 v133 = At<f32>(loc98, 0x264);
                    [[gnu::nodebug]] f32 t169 = v121 * v132;
                    [[gnu::nodebug]] f32 t170 = __builtin_elementwise_fma(v129, v120, t169);
                    f32 t171 = __builtin_fabsf(t167);
                    f32 v134 = At<f32>(loc98, 0x274);
                    [[gnu::nodebug]] f32 t172 = __builtin_elementwise_fma(v130, v124, t170);
                    f32 t173 = __builtin_fabsf(t172);
                    u64 t174 = (u64)((t173 > t171) ? 0x0ull : t168);
                    f32 t175 = (t173 > t171) ? t172 : t167;
                    u64 t176 = (u64)((u64)(u64)((loc98 + 0x248)) + (t174 << 2));
                    f32 v135 = At<f32>((void*)t176, 0x10);
                    f32 v136 = At<f32>((void*)t176, 0x20);
                    f32 v137 = At<f32>((void*)t176, 0x0);
                    u64 v138 = At<u64>(loc98, 0x180);
                    u64 t177 = (u64)(v138 + (u64)(s64)(s32)(u32)m178 * (u64)(s64)(s32)0xCu);
                    f32 t178 = -(v135 * v124);
                    f32 t179 = __builtin_elementwise_fma(v121, v136, t178);
                    [[gnu::nodebug]] f32 t180 = -(v136 * v120);
                    [[gnu::nodebug]] f32 t181 = __builtin_elementwise_fma(v124, v137, t180);
                    [[gnu::nodebug]] f32 t182 = -(v137 * v121);
                    [[gnu::nodebug]] f32 t183 = __builtin_elementwise_fma(v120, v135, t182);
                    v4f t184 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t185 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t181, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 1);
                    v4f t186 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t183, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t187 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t181, vdupq_n_f32(0), 0), 0), t184, 1);
                    v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(t185), vget_low_f32(t185)), vdup_n_f32(0));
                    v4f t189 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t183, vdupq_n_f32(0), 0), 0), t187, 2);
                    v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t186)), vdup_n_f32(0));
                    f32 t191 = -(v124);
                    v4f t192 = vcombine_f32(vget_low_f32(vaddq_f32(t190, t188)), vdup_n_f32(0));
                    v4f t193 = vcombine_f32(vpadd_f32(vget_low_f32(t192), vget_low_f32(t192)), vdup_n_f32(0));
                    v4f t194 = vcombine_f32(vrsqrte_f32(vget_low_f32(t193)), vdup_n_f32(0));
                    v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t194)), vdup_n_f32(0));
                    v4f t196 = vcombine_f32(vrsqrts_f32(vget_low_f32(t193), vget_low_f32(t195)), vdup_n_f32(0));
                    v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t196)), vdup_n_f32(0));
                    v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t197)), vdup_n_f32(0));
                    v4f t199 = vcombine_f32(vrsqrts_f32(vget_low_f32(t193), vget_low_f32(t198)), vdup_n_f32(0));
                    f32 t200 = -(v121);
                    v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t199)), vdup_n_f32(0));
                    v4f t202 = vmulxq_laneq_f32(t189, t201, 0);
                    [[gnu::nodebug]] f32 t203 = t191 * vgetq_lane_f32(t202, 0);
                    [[gnu::nodebug]] f32 t204 = t154 * vgetq_lane_f32(t202, 1);
                    [[gnu::nodebug]] f32 t205 = __builtin_elementwise_fma(v121, vgetq_lane_f32(t202, 0), t204);
                    [[gnu::nodebug]] f32 t206 = t200 * vgetq_lane_f32(t202, 2);
                    [[gnu::nodebug]] f32 t207 = __builtin_elementwise_fma(v124, vgetq_lane_f32(t202, 1), t206);
                    f32 t208 = vgetq_lane_f32(t202, 1);
                    f32 t209 = -(vgetq_lane_f32(t202, 0));
                    f32 t210 = vgetq_lane_f32(t202, 2);
                    f32 t211 = v133 * t200;
                    f32 t212 = __builtin_elementwise_fma(-(v120), v131, t211);
                    f32 t213 = __builtin_elementwise_fma(t191, v134, t212);
                    [[gnu::nodebug]] f32 t214 = __builtin_elementwise_fma(v120, vgetq_lane_f32(t202, 2), t203);
                    f32 t215 = -(t208);
                    f32 t216 = -(t210);
                    f32 t217 = -(t205);
                    f32 t218 = -(t207);
                    f32 t219 = (!(t175 < 0.0f)) ? t208 : t215;
                    f32 t220 = (!(t175 < 0.0f)) ? t210 : t216;
                    f32 t221 = (!(t175 < 0.0f)) ? t205 : t217;
                    f32 t222 = (!(t175 < 0.0f)) ? t207 : t218;
                    f32 t223 = -(t214);
                    f32 t224 = (!(t175 < 0.0f)) ? t214 : t223;
                    f32 t225 = (!(t175 < 0.0f)) ? vgetq_lane_f32(t202, 0) : t209;
                    v4f t226 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v121, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v120, vdupq_n_f32(0), 0), 1);
                    [[gnu::nodebug]] f32 t227 = -(t224 * v133);
                    [[gnu::nodebug]] f32 t228 = __builtin_elementwise_fma(-(t222), v131, t227);
                    v4f t229 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t224, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t222, vdupq_n_f32(0), 0), 1);
                    v4f t230 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t221, vdupq_n_f32(0), 0), 1);
                    v4f t231 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t225, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t222, vdupq_n_f32(0), 0), 1);
                    [[gnu::nodebug]] f32 t232 = __builtin_elementwise_fma(-(t221), v134, t228);
                    v4f t233 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v124, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t221, vdupq_n_f32(0), 0), 1);
                    f32 t234 = -(t219 * v133);
                    f32 t235 = __builtin_elementwise_fma(-(t225), v131, t234);
                    v4f t236 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t224, vdupq_n_f32(0), 0), 1);
                    v4f t237 = vzip1q_f32(t229, t226);
                    v4f t238 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t232, vdupq_n_f32(0), 0), 0), t233, 2);
                    v4f t239 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t240 = __builtin_elementwise_fma(-(t220), v134, t235);
                    v4f t241 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t213, vdupq_n_f32(0), 0), 0), t238, 3);
                    v4f t242 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t225, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t243 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t240, vdupq_n_f32(0), 0), 0), t239, 2);
                    v4f t244 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), t242, 2);
                    v4f t245 = vzip2q_f32(t241, t243);
                    v4f t246 = vzip1q_f32(t237, t244);
                    v4f t247 = vzip2q_f32(t237, t244);
                    v4f t248 = vzip1q_f32(t241, t243);
                    u64 l4 = v138;
                    for (;;) {
                        f64 v139 = At<f64>((void*)l4, 0x0);
                        u32 v140 = At<u32>((void*)l4, 0x8);
                        v4f t249 = vmulq_laneq_f32(t246, vreinterpretq_f32_f64(vsetq_lane_f64(v139, vdupq_n_f64(0), 0)), 0);
                        v4f t250 = vfmaq_laneq_f32(t249, t247, vreinterpretq_f32_f64(vsetq_lane_f64(v139, vdupq_n_f64(0), 0)), 1);
                        f64 t251 = __builtin_bit_cast(f64, (u64)v140);
                        [[gnu::nodebug]] v4f t252 = vfmaq_laneq_f32(t250, t248, vreinterpretq_f32_f64(vsetq_lane_f64(t251, vdupq_n_f64(0), 0)), 0);
                        v4f t253 = vaddq_f32(t245, t252);
                        At<f32>((void*)l4, 0x8) = vgetq_lane_f32(t253, 2);
                        At<f64>((void*)l4, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t253), 0);
                        if ((u64)((u64)l4 + 0xC) != t177) {
                            l4 = (u64)((u64)l4 + 0xC);
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v141 = At<u64>(loc98, 0x180);
                    u64 v142 = (u64)(s32)At<u32>(loc98, 0x100);
                    u64 v143 = At<u64>(G_71013C2E70, 0);
                    u64 v144 = At<u64>(G_71013C2E70, 0x8);
                    At<u64>(loc98, 0x208) = v143;
                    u32 v145 = At<u32>(G_71013C2E70, 0x10);
                    At<u64>(loc98, 0x210) = v144;
                    At<u32>(loc98, 0x218) = v145;
                    f32 m196;
                    f32 m197;
                    f32 m195;
                    f32 m194;
                    f32 m190;
                    f32 m193;
                    f32 m189;
                    if ((u32)v142 == 0) {
                        f32 v146 = At<f32>(G_71013BE848, 0);
                        f32 v147 = At<f32>(G_71013BEC44, 0);
                        f32 v148 = At<f32>(G_71013BE92C, 0);
                        m196 = v146;
                        m197 = v147;
                        m195 = v146;
                        m194 = v147;
                        m190 = v146;
                        m193 = v147;
                        m189 = v148;
                    } else {
                        v4f t254 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
                        u64 t255 = (u64)(v141 + (u64)(s64)(s32)(u32)v142 * (u64)(s64)(s32)0xCu);
                        u64 t256 = (u64)((u64)(u64)((loc98 + 0x208)) | 0x8ull);
                        v4f m186;
                        v4f m185;
                        f32 m184;
                        v4f l5 = t254;
                        u64 l6 = 0xD368D4A5;
                        u64 l7 = v141;
                        for (;;) {
                            f64 t257 = __builtin_bit_cast(f64, (u64)(u32)l6);
                            u32 v149 = At<u32>((void*)l7, 0x8);
                            f64 t258 = __builtin_bit_cast(f64, (u64)v149);
                            v4f t259 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t257, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(l5), 1));
                            f64 v150 = At<f64>((void*)l7, 0x0);
                            v4f t260 = vcombine_f32(vget_low_f32(vmaxq_f32(l5, vreinterpretq_f32_f64(vsetq_lane_f64(v150, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t261 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t258, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v150, vdupq_n_f64(0), 0))), 1));
                            u64 v151 = At<u64>(loc98, 0x208);
                            u64 v152 = At<u64>(loc98, 0x210);
                            At<f64>(loc98, 0x214) = vgetq_lane_f64(vreinterpretq_f64_f32(t260), 0);
                            v4f t262 = vmaxq_f32(t259, t261);
                            v4f t263 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))), t261);
                            At<f64>(loc98, 0x208) = vgetq_lane_f64(vreinterpretq_f64_f32(t263), 0);
                            f32 t264 = vgetq_lane_f32(t262, 2);
                            At<f32>((void*)t256, 0x0) = vgetq_lane_f32(t263, 2);
                            u32 t265 = __builtin_bit_cast(u32, t264);
                            if ((u64)((u64)l7 + 0xC) != t255) {
                                v4f nl5 = t260;
                                u64 nl6 = (u64)t265;
                                u64 nl7 = (u64)((u64)l7 + 0xC);
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m186 = t263;
                                m185 = t262;
                                m184 = t264;
                                break;
                            }
                        }
                        u64 t266 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m186), 0));
                        u64 t267 = (u64)(t266 >> 32);
                        f32 v153 = At<f32>(loc98, 0x208);
                        f32 t268 = vgetq_lane_f32(m186, 2);
                        f32 t269 = __builtin_bit_cast(f32, (u32)t267);
                        u64 t270 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m185), 0));
                        u64 t271 = (u64)(t270 >> 32);
                        f32 t272 = __builtin_bit_cast(f32, (u32)t270);
                        f32 t273 = __builtin_bit_cast(f32, (u32)t271);
                        f32 t274 = t273 - t269;
                        m196 = t272;
                        m197 = v153;
                        m195 = t273;
                        m194 = t269;
                        m190 = m184;
                        m193 = t268;
                        m189 = t274;
                    }
                    m214 = m196;
                    m215 = m197;
                    m213 = m195;
                    m212 = m194;
                    m207 = m190;
                    m211 = m193;
                    m206 = m189;
                    m209 = v120;
                    m221 = t231;
                    m203 = v121;
                    m222 = t236;
                    m202 = v124;
                    m205 = t230;
                    m220 = v131;
                    m218 = v133;
                    m219 = v134;
                    m224 = y10;
                    goto tail17;
                }
                tail17:;
                {
                    f32 t275 = m214 - m215;
                    f32 t276 = m213 - m212;
                    f32 t277 = m207 - m211;
                    f32 t278 = __builtin_fabsf(m207 - m211);
                    f32 t279 = t275 - t276;
                    f32 t280 = (t279 >= 0.0f) ? t276 : t275;
                    f32 t281 = t280 - t277;
                    f32 t282 = (t281 >= 0.0f) ? t277 : t280;
                    f32 v154 = At<f32>(G_71013BEEAC, 0);
                    if (t278 < v154) {
                        m254 = m224;
                        m249 = m219;
                        m250 = m220;
                        m251 = m221;
                        m252 = m222;
                        goto tail18;
                    } else {
                        f32 t283 = __builtin_fabsf(m214 - m215);
                        if (t283 < v154) {
                            m254 = m224;
                            m249 = m219;
                            m250 = m220;
                            m251 = m221;
                            m252 = m222;
                            goto tail18;
                        } else {
                            if (t282 < 0.0f) {
                                m254 = m224;
                                m249 = m219;
                                m250 = m220;
                                m251 = m221;
                                m252 = m222;
                                goto tail18;
                            } else {
                                f32 t284 = __builtin_fabsf(m206);
                                if (t284 < v154) {
                                    m254 = m224;
                                    m249 = m219;
                                    m250 = m220;
                                    m251 = m221;
                                    m252 = m222;
                                    goto tail18;
                                } else {
                                    u32 v155 = (u32)At<u8>(loc98, 0xE4);
                                    v4f t285 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m209, vdupq_n_f32(0), 0), 0), m221, 2);
                                    v4f t286 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m203, vdupq_n_f32(0), 0), 0), m222, 2);
                                    v4f t287 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m202, vdupq_n_f32(0), 0), 0), m205, 2);
                                    v4f t288 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m220, vdupq_n_f32(0), 0), 0), t285, 3);
                                    v4f t289 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m218, vdupq_n_f32(0), 0), 0), t286, 3);
                                    v4f t290 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m219, vdupq_n_f32(0), 0), 0), t287, 3);
                                    v4f t291 = vzip1q_f32(m221, m205);
                                    v4f t292 = vzip1q_f32(m222, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                    f32 t293 = m212 + m213;
                                    f32 t294 = m207 + m211;
                                    [[gnu::nodebug]] f32 t295 = t293 * 0.5f;
                                    f32 t296 = t294 * 0.5f;
                                    v4f t297 = vzip1q_f32(t291, t292);
                                    v4f t298 = vzip2q_f32(t291, t292);
                                    v4f t299 = vzip2q_f32(t288, t290);
                                    v4f t300 = vzip2q_f32(t289, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                    f32 t301 = m214 + m215;
                                    f32 t302 = t301 * 0.5f;
                                    v4f t303 = vzip1q_f32(t299, t300);
                                    v4f t304 = vzip2q_f32(t299, t300);
                                    v4f t305 = vmulq_laneq_f32(t297, vsetq_lane_f32(t302, vdupq_n_f32(0), 0), 0);
                                    v4f t306 = vfmaq_laneq_f32(t305, t298, vsetq_lane_f32(t295, vdupq_n_f32(0), 0), 0);
                                    v4f t307 = vfmaq_laneq_f32(t306, t303, vsetq_lane_f32(t296, vdupq_n_f32(0), 0), 0);
                                    v4f t308 = vaddq_f32(t304, t307);
                                    f32 t309 = vgetq_lane_f32(t308, 2);
                                    v4f t310 = vuzp1q_f32(t285, t308);
                                    v4f t311 = vzip2q_f32(t287, t308);
                                    f32 t312 = vgetq_lane_f32(t308, 1);
                                    v4f t313 = vsetq_lane_f32(vgetq_lane_f32(t286, 2), t308, 0);
                                    v4f t314 = vzip2q_f32(t285, t310);
                                    At<f64>(loc98, 0xC8) = vgetq_lane_f64(vreinterpretq_f64_f32(t287), 0);
                                    At<f64>(loc98, 0xD0) = vgetq_lane_f64(vreinterpretq_f64_f32(t311), 0);
                                    f32 t315 = t275 * 0.5f;
                                    f32 t316 = m206 * 0.5f;
                                    At<f64>(loc98, 0xB8) = vgetq_lane_f64(vreinterpretq_f64_f32(t286), 0);
                                    At<f64>(loc98, 0xC0) = vgetq_lane_f64(vreinterpretq_f64_f32(t313), 0);
                                    [[gnu::nodebug]] f32 t317 = t277 * 0.5f;
                                    At<f32>(loc98, 0xD8) = t315;
                                    At<f32>(loc98, 0xDC) = t316;
                                    At<f64>(loc98, 0xA8) = vgetq_lane_f64(vreinterpretq_f64_f32(t285), 0);
                                    At<f64>(loc98, 0xB0) = vgetq_lane_f64(vreinterpretq_f64_f32(t314), 0);
                                    At<f32>(loc98, 0xE0) = t317;
                                    if (!(v155 != 0)) {
                                        m392 = t308;
                                        m383 = t312;
                                        m403 = t309;
                                        m404 = m224;
                                        m382 = t315;
                                        m388 = t317;
                                        m399 = t316;
                                        m400 = t307;
                                        m401 = t303;
                                        m402 = t295;
                                        goto tail23;
                                    }
                                    m423 = t308;
                                    m414 = t312;
                                    m434 = t309;
                                    m435 = m224;
                                    m413 = t315;
                                    m419 = t317;
                                    m430 = t316;
                                    m431 = t307;
                                    m432 = t303;
                                    m433 = t295;
                                    goto tail24;
                                }
                            }
                        }
                    }
                }
                tail18:;
                {
                    u64 v156 = self->mUnk30;
                    m287 = v156;
                    m282 = m254;
                    m278 = m249;
                    m279 = m250;
                    m280 = m251;
                    m281 = m252;
                    goto tail19;
                }
                tail19:;
                {
                    At<u8>(loc98, 0xE4) = 0x0;
                    u64 v157 = At<u64>((void*)m287, 0x14);
                    if (v157 == 0) {
                        u64 v158 = At<u64>((void*)m287, 0x1C);
                        if (v158 == 0) {
                            m4158 = m278;
                            m4159 = vsetq_lane_f32(m279, vdupq_n_f32(0), 0);
                            m4160 = m280;
                            m4161 = m281;
                            goto tail3;
                        } else {
                            m312 = m282;
                            goto tail20;
                        }
                    } else {
                        m312 = m282;
                        goto tail20;
                    }
                }
                tail20:;
                {
                    f32 v159 = At<f32>(loc98, 0x1C8);
                    f32 v160 = At<f32>(loc98, 0x1D0);
                    At<u32>(loc98, 0x250) = 0x0;
                    At<u64>(loc98, 0x248) = 0x0;
                    f32 v161 = At<f32>(loc98, 0x1CC);
                    f32 t318 = __builtin_fabsf(v159);
                    f32 t319 = __builtin_fabsf(v160);
                    f32 t320 = __builtin_fabsf(v161);
                    u32 t321 = (u32)((t319 < t318) ? 1 : 0);
                    u64 t322 = (u64)(((u64)t321 & 0xFFFFFFFF) << 1);
                    u64 t323 = (u64)((t319 < t320) ? 0x2ull : 0x0ull + 1);
                    u64 t324 = (u64)((t320 < t318) ? t323 : t322);
                    u64 t325 = (u64)((loc98 + 0x248)) + (t324 << 2);
                    At<u32>((void*)t325, 0x0) = 0x3F800000;
                    f32 v162 = At<f32>(loc98, 0x24C);
                    f32 v163 = At<f32>(loc98, 0x250);
                    f32 t326 = -(v162 * v160);
                    f32 t327 = __builtin_elementwise_fma(v161, v163, t326);
                    u32 t328 = __builtin_bit_cast(u32, t327);
                    if ((u32)(0x7F800000u & (u32)~t328) == 0) {
                        m325 = v161;
                        m331 = v160;
                        m324 = v159;
                        m345 = m312;
                        goto tail21;
                    }
                    f32 v164 = At<f32>(loc98, 0x248);
                    f32 t329 = -(v163 * v159);
                    f32 t330 = __builtin_elementwise_fma(v160, v164, t329);
                    u32 t331 = __builtin_bit_cast(u32, t330);
                    if ((u32)(0x7F800000u & (u32)~t331) == 0) {
                        m325 = v161;
                        m331 = v160;
                        m324 = v159;
                        m345 = m312;
                        goto tail21;
                    }
                    f32 t332 = -(v164 * v161);
                    f32 t333 = __builtin_elementwise_fma(v159, v162, t332);
                    u32 t334 = __builtin_bit_cast(u32, t333);
                    if ((u32)(0x7F800000u & (u32)~t334) == 0) {
                        m325 = v161;
                        m331 = v160;
                        m324 = v159;
                        m345 = m312;
                        goto tail21;
                    }
                    f32 t335 = t330 * t330;
                    f32 t336 = __builtin_elementwise_fma(t327, t327, t335);
                    f32 v165 = At<f32>(G_71013BE960, 0);
                    f32 t337 = __builtin_elementwise_fma(t333, t333, t336);
                    f32 m323;
                    f32 m320;
                    v4f m322;
                    if (!(t337 >= v165)) {
                        m323 = 0.0f;
                        m320 = 0.0f;
                        m322 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    } else {
                        v4f t338 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t330, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t327, vdupq_n_f32(0), 0), 1);
                        f64 t339 = __builtin_bit_cast(f64, (u64)t334);
                        v4f t340 = vcombine_f32(vmul_f32(vget_low_f32(t338), vget_low_f32(t338)), vdup_n_f32(0));
                        v4f t341 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t339, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t338), 1));
                        v4f t342 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t339, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t339, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t343 = vcombine_f32(vget_low_f32(vaddq_f32(t342, t340)), vdup_n_f32(0));
                        v4f t344 = vcombine_f32(vpadd_f32(vget_low_f32(t343), vget_low_f32(t343)), vdup_n_f32(0));
                        v4f t345 = vcombine_f32(vrsqrte_f32(vget_low_f32(t344)), vdup_n_f32(0));
                        v4f t346 = vcombine_f32(vmul_f32(vget_low_f32(t345), vget_low_f32(t345)), vdup_n_f32(0));
                        v4f t347 = vcombine_f32(vrsqrts_f32(vget_low_f32(t344), vget_low_f32(t346)), vdup_n_f32(0));
                        v4f t348 = vcombine_f32(vmul_f32(vget_low_f32(t345), vget_low_f32(t347)), vdup_n_f32(0));
                        v4f t349 = vcombine_f32(vmul_f32(vget_low_f32(t348), vget_low_f32(t348)), vdup_n_f32(0));
                        v4f t350 = vcombine_f32(vrsqrts_f32(vget_low_f32(t344), vget_low_f32(t349)), vdup_n_f32(0));
                        v4f t351 = vcombine_f32(vmul_f32(vget_low_f32(t348), vget_low_f32(t350)), vdup_n_f32(0));
                        v4f t352 = vmulxq_laneq_f32(t341, t351, 0);
                        f32 t353 = vgetq_lane_f32(t352, 2);
                        f32 t354 = vgetq_lane_f32(t352, 1);
                        m323 = t353;
                        m320 = t354;
                        m322 = t352;
                    }
                    m353 = v161;
                    m372 = m323;
                    m369 = m320;
                    m359 = v160;
                    m371 = m322;
                    m352 = v159;
                    m374 = m312;
                    goto tail22;
                }
                tail21:;
                {
                    m353 = m325;
                    m372 = 0.0f;
                    m369 = 0.0f;
                    m359 = m331;
                    m371 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m352 = m324;
                    m374 = m345;
                    goto tail22;
                }
                tail22:;
                {
                    f32 t355 = -(m353 * m372);
                    f32 t356 = __builtin_elementwise_fma(m369, m359, t355);
                    u64 v166 = self->mUnk20;
                    f32 t357 = -(vgetq_lane_f32(m371, 0));
                    At<f32>(loc98, 0xB0) = m352;
                    At<f32>(loc98, 0xA8) = t357;
                    f32 t358 = -(m369);
                    f32 t359 = -(m352 * m369);
                    f32 t360 = __builtin_elementwise_fma(vgetq_lane_f32(m371, 0), m353, t359);
                    u64 v167 = At<u64>((void*)v166, 0x38);
                    f32 v168 = At<f32>((void*)v167, 0xC);
                    f32 v169 = At<f32>((void*)v167, 0x1C);
                    f32 v170 = At<f32>((void*)v167, 0x2C);
                    u64 v171 = At<u64>((void*)v167, 0x30);
                    u32 v172 = At<u32>((void*)v167, 0x38);
                    At<f32>(loc98, 0xB8) = t358;
                    f32 t361 = -(m372);
                    At<f32>(loc98, 0xC0) = m353;
                    At<f32>(loc98, 0xD0) = m359;
                    At<f32>(loc98, 0xAC) = t356;
                    f32 t362 = -(m359 * vgetq_lane_f32(m371, 0));
                    f32 t363 = __builtin_elementwise_fma(m372, m352, t362);
                    At<f32>(loc98, 0xC8) = t361;
                    At<f32>(loc98, 0xCC) = t360;
                    At<u64>(loc98, 0xD8) = v171;
                    At<u32>(loc98, 0xE0) = v172;
                    At<f32>(loc98, 0xB4) = v168;
                    At<f32>(loc98, 0xC4) = v169;
                    At<f32>(loc98, 0xD4) = v170;
                    At<f32>(loc98, 0xBC) = t363;
                    m392 = vsetq_lane_f32(v168, vdupq_n_f32(0), 0);
                    m383 = v169;
                    m403 = v170;
                    m404 = m374;
                    m382 = m353;
                    m388 = m359;
                    m399 = t361;
                    m400 = m371;
                    m401 = vsetq_lane_f32(m372, vdupq_n_f32(0), 0);
                    m402 = t363;
                    goto tail23;
                }
                tail23:;
                {
                    At<u8>(loc98, 0xE4) = 0x1;
                    m423 = m392;
                    m414 = m383;
                    m434 = m403;
                    m435 = m404;
                    m413 = m382;
                    m419 = m388;
                    m430 = m399;
                    m431 = m400;
                    m432 = m401;
                    m433 = m402;
                    goto tail24;
                }
                tail24:;
                {
                    u64 v173 = self->mUnk30;
                    u32 v174 = (u32)At<u8>((void*)v173, 0xF6);
                    if (v174 == 0) {
                        m613 = m423;
                        m625 = m435;
                        m603 = m413;
                        m609 = m419;
                        m604 = m414;
                        m624 = m434;
                        m620 = m430;
                        m621 = m431;
                        m622 = m432;
                        m623 = m433;
                        goto tail30;
                    } else {
                        u32 v175 = (u32)self->mUnkB0;
                        if (((v175 >> 2) & 1) != 0) {
                            m613 = m423;
                            m625 = m435;
                            m603 = m413;
                            m609 = m419;
                            m604 = m414;
                            m624 = m434;
                            m620 = m430;
                            m621 = m431;
                            m622 = m432;
                            m623 = m433;
                            goto tail30;
                        } else {
                            f32 v176 = At<f32>(loc98, 0x1DC);
                            f32 v177 = At<f32>(loc98, 0x1F4);
                            f32 v178 = At<f32>(loc98, 0x204);
                            f32 v179 = At<f32>(loc98, 0x1E4);
                            u32 t364 = __builtin_bit_cast(u32, v176);
                            if ((u32)(0x7F800000u & (u32)~t364) == 0) {
                                m447 = v177;
                                m454 = v179;
                                m448 = v178;
                                m458 = m423;
                                m449 = m414;
                                m468 = m434;
                                m469 = m435;
                                goto tail25;
                            }
                            f32 v180 = At<f32>(loc98, 0x1EC);
                            u32 t365 = __builtin_bit_cast(u32, v180);
                            if ((u32)(0x7F800000u & (u32)~t365) == 0) {
                                m447 = v177;
                                m454 = v179;
                                m448 = v178;
                                m458 = m423;
                                m449 = m414;
                                m468 = m434;
                                m469 = m435;
                                goto tail25;
                            }
                            f32 v181 = At<f32>(loc98, 0x1FC);
                            u32 t366 = __builtin_bit_cast(u32, v181);
                            if ((u32)(0x7F800000u & (u32)~t366) == 0) {
                                m447 = v177;
                                m454 = v179;
                                m448 = v178;
                                m458 = m423;
                                m449 = m414;
                                m468 = m434;
                                m469 = m435;
                                goto tail25;
                            }
                            f32 t367 = v180 * v180;
                            f32 t368 = __builtin_elementwise_fma(v176, v176, t367);
                            f32 v182 = At<f32>(G_71013BE960, 0);
                            f32 t369 = __builtin_elementwise_fma(v181, v181, t368);
                            f32 m443;
                            v4f m444;
                            f32 m445;
                            if (!(t369 >= v182)) {
                                m443 = 0.0f;
                                m444 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m445 = 0.0f;
                            } else {
                                v4f t370 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v180, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v176, vdupq_n_f32(0), 0), 1);
                                f64 t371 = __builtin_bit_cast(f64, (u64)t366);
                                v4f t372 = vcombine_f32(vmul_f32(vget_low_f32(t370), vget_low_f32(t370)), vdup_n_f32(0));
                                v4f t373 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t371, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t370), 1));
                                v4f t374 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t371, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t371, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t375 = vcombine_f32(vget_low_f32(vaddq_f32(t374, t372)), vdup_n_f32(0));
                                v4f t376 = vcombine_f32(vpadd_f32(vget_low_f32(t375), vget_low_f32(t375)), vdup_n_f32(0));
                                v4f t377 = vcombine_f32(vrsqrte_f32(vget_low_f32(t376)), vdup_n_f32(0));
                                v4f t378 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t377)), vdup_n_f32(0));
                                v4f t379 = vcombine_f32(vrsqrts_f32(vget_low_f32(t376), vget_low_f32(t378)), vdup_n_f32(0));
                                v4f t380 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t379)), vdup_n_f32(0));
                                v4f t381 = vcombine_f32(vmul_f32(vget_low_f32(t380), vget_low_f32(t380)), vdup_n_f32(0));
                                v4f t382 = vcombine_f32(vrsqrts_f32(vget_low_f32(t376), vget_low_f32(t381)), vdup_n_f32(0));
                                v4f t383 = vcombine_f32(vmul_f32(vget_low_f32(t380), vget_low_f32(t382)), vdup_n_f32(0));
                                v4f t384 = vmulxq_laneq_f32(t373, t383, 0);
                                f32 t385 = vgetq_lane_f32(t384, 2);
                                f32 t386 = vgetq_lane_f32(t384, 1);
                                m443 = t386;
                                m444 = t384;
                                m445 = t385;
                            }
                            m477 = v177;
                            m494 = m443;
                            m484 = v179;
                            m495 = m444;
                            m478 = v178;
                            m496 = m445;
                            m488 = m423;
                            m479 = m414;
                            m499 = m434;
                            m500 = m435;
                            goto tail26;
                        }
                    }
                }
                tail25:;
                {
                    m477 = m447;
                    m494 = 0.0f;
                    m484 = m454;
                    m495 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m478 = m448;
                    m496 = 0.0f;
                    m488 = m458;
                    m479 = m449;
                    m499 = m468;
                    m500 = m469;
                    goto tail26;
                }
                tail26:;
                {
                    [[gnu::nodebug]] f32 t387 = m477 * m494;
                    f32 t388 = __builtin_elementwise_fma(m484, vgetq_lane_f32(m495, 0), t387);
                    u32 v183 = (u32)self->mUnkD0;
                    At<f32>(self, 0xC0) = vgetq_lane_f32(m495, 0);
                    At<f32>(self, 0xC4) = m494;
                    f32 t389 = __builtin_elementwise_fma(m478, m496, t388);
                    self->mUnkC8 = m496;
                    self->mUnkCC = t389;
                    if (v183 == 0) {
                        self->mUnkD0 = 0x1;
                    }
                    m516 = m484;
                    m509 = m477;
                    m510 = m478;
                    m520 = m488;
                    m511 = m479;
                    m531 = m499;
                    m526 = m494;
                    m527 = m495;
                    m528 = m496;
                    m530 = t389;
                    m532 = m500;
                    goto tail27;
                }
                tail27:;
                {
                    f32 v184 = At<f32>(loc98, 0x1C8);
                    self->mUnkD4 = m516;
                    self->mUnkD8 = m509;
                    self->mUnkDC = m510;
                    f32 v185 = At<f32>(loc98, 0x1CC);
                    [[gnu::nodebug]] f32 t390 = v184 * 50.0f;
                    f32 v186 = At<f32>(loc98, 0x1D0);
                    [[gnu::nodebug]] f32 t391 = v185 * 50.0f;
                    [[gnu::nodebug]] f32 t392 = v186 * 50.0f;
                    f32 t393 = vgetq_lane_f32(m520, 0) - t390;
                    f32 t394 = m511 - t391;
                    f32 t395 = m531 - t392;
                    [[gnu::nodebug]] f32 t396 = m526 * v185;
                    [[gnu::nodebug]] f32 t397 = __builtin_elementwise_fma(v184, vgetq_lane_f32(m527, 0), t396);
                    [[gnu::nodebug]] f32 t398 = __builtin_elementwise_fma(v186, m528, t397);
                    if (t398 > -1.1920928955078125e-06f) {
                        if (!(t398 < 1.1920928955078125e-06f)) {
                            m557 = m526;
                            m546 = t394;
                            m545 = t393;
                            m558 = m527;
                            m548 = t395;
                            m559 = m528;
                            m561 = m530;
                            m549 = t398;
                            m560 = v184;
                            m543 = v185;
                            m544 = v186;
                            m547 = m516;
                            m540 = m509;
                            m541 = m510;
                            m551 = m520;
                            m563 = m532;
                            m542 = m511;
                            m562 = m531;
                            goto tail28;
                        } else {
                            f32 t399 = m526 * t394;
                            f32 t400 = __builtin_elementwise_fma(vgetq_lane_f32(m527, 0), t393, t399);
                            f32 t401 = __builtin_elementwise_fma(m528, t395, t400);
                            f32 t402 = t401 - m530;
                            if (t402 == 0.0f) {
                                m591 = v184;
                                m588 = 0.0f;
                                m574 = v185;
                                m575 = v186;
                                m576 = t393;
                                m577 = t394;
                                m579 = t395;
                                m578 = m516;
                                m571 = m509;
                                m572 = m510;
                                m582 = m520;
                                m594 = m532;
                                m573 = m511;
                                m593 = m531;
                                goto tail29;
                            } else {
                                m613 = m520;
                                m625 = m532;
                                m603 = m510;
                                m609 = m516;
                                m604 = m511;
                                m624 = m531;
                                m620 = t402;
                                m621 = vsetq_lane_f32(m528, vdupq_n_f32(0), 0);
                                m622 = vsetq_lane_f32(v184, vdupq_n_f32(0), 0);
                                m623 = m530;
                                goto tail30;
                            }
                        }
                    } else {
                        m557 = m526;
                        m546 = t394;
                        m545 = t393;
                        m558 = m527;
                        m548 = t395;
                        m559 = m528;
                        m561 = m530;
                        m549 = t398;
                        m560 = v184;
                        m543 = v185;
                        m544 = v186;
                        m547 = m516;
                        m540 = m509;
                        m541 = m510;
                        m551 = m520;
                        m563 = m532;
                        m542 = m511;
                        m562 = m531;
                        goto tail28;
                    }
                }
                tail28:;
                {
                    f32 t403 = m557 * m546;
                    [[gnu::nodebug]] f32 t404 = __builtin_elementwise_fma(m545, vgetq_lane_f32(m558, 0), t403);
                    f32 t405 = __builtin_elementwise_fma(m548, m559, t404);
                    f32 t406 = t405 - m561;
                    f32 t407 = -(t406);
                    f32 t408 = t407 / m549;
                    if ((t408 >= 0.0f) ? !(t408 <= 200.0f) : 1) {
                        m613 = m551;
                        m625 = m563;
                        m603 = m541;
                        m609 = m547;
                        m604 = m542;
                        m624 = m562;
                        m620 = 200.0f;
                        m621 = vsetq_lane_f32(m559, vdupq_n_f32(0), 0);
                        m622 = vsetq_lane_f32(m560, vdupq_n_f32(0), 0);
                        m623 = m561;
                        goto tail30;
                    } else {
                        m591 = m560;
                        m588 = t408;
                        m574 = m543;
                        m575 = m544;
                        m576 = m545;
                        m577 = m546;
                        m579 = m548;
                        m578 = m547;
                        m571 = m540;
                        m572 = m541;
                        m582 = m551;
                        m594 = m563;
                        m573 = m542;
                        m593 = m562;
                        goto tail29;
                    }
                }
                tail29:;
                {
                    f32 t409 = m591 * m588;
                    f32 t410 = m574 * m588;
                    f32 t411 = m575 * m588;
                    f32 t412 = m576 + t409;
                    f32 t413 = m577 + t410;
                    f32 t414 = m579 + t411;
                    f32 t415 = t412 - m578;
                    f32 t416 = t413 - m571;
                    f32 t417 = t414 - m572;
                    f32 t418 = t416 * t416;
                    f32 t419 = __builtin_elementwise_fma(t415, t415, t418);
                    f32 t420 = __builtin_elementwise_fma(t417, t417, t419);
                    f32 v187 = At<f32>(G_71013BEC50, 0);
                    if (!(t420 <= v187)) {
                        m613 = m582;
                        m625 = m594;
                        m603 = v187;
                        m609 = t415;
                        m604 = m573;
                        m624 = m593;
                        m620 = t414;
                        m621 = vsetq_lane_f32(t412, vdupq_n_f32(0), 0);
                        m622 = vsetq_lane_f32(t410, vdupq_n_f32(0), 0);
                        m623 = t411;
                        goto tail30;
                    } else {
                        At<f32>(loc98, 0x98) = t412;
                        m1482 = t413;
                        m1483 = t414;
                        m1488 = m594;
                        goto tail52;
                    }
                }
                tail30:;
                {
                    u64 v188 = At<u64>(a1, 0x6F0268);
                    u64 v189 = At<u64>((void*)v188, 0x7A0);
                    u32 v190 = At<u32>((void*)v189, 0x10);
                    if (!(v190 == 0)) {
                        u64 v191 = self->mUnk80;
                        u64 v192 = self->mUnk88;
                        At<void*>(loc98, 0x38) = G_71017BEA40;
                        At<u64>(loc98, 0x40) = v191;
                        At<u64>(loc98, 0x48) = v192;
                        __atomic_add_fetch((u32*)((u8*)v192 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v193 = At<u64>((void*)v189, 0x0);
                        At<u64>(loc98, 0x50) = v193;
                        u64 v194 = At<u64>((void*)v189, 0x8);
                        At<u64>(loc98, 0x58) = v194;
                        __atomic_add_fetch((u32*)((u8*)v194 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v195 = At<u64>(a1, 0x6F02B8);
                        At<u32>(loc98, 0x248) = 0x0;
                        At<u8>(loc98, 0x24C) = 0x0;
                        At<u32>(loc98, 0x250) = 0x0;
                        At<void*>(loc98, 0x288) = (loc98 + 0x254);
                        u64 v196 = self->mUnk30;
                        f32 v197 = At<f32>((void*)v196, 0xE8);
                        At<u64>(loc98, 0x278) = 0x0;
                        At<u64>(loc98, 0x280) = 0x0;
                        At<u32>(loc98, 0x290) = 0x0;
                        At<u8>(loc98, 0x294) = 0x0;
                        At<u32>(loc98, 0x298) = 0x0;
                        At<u64>(loc98, 0xBA0) = 0x0;
                        At<u64>(loc98, 0xBA8) = 0x0;
                        At<u8>(loc98, 0xBBC) = 0x0;
                        At<u32>(loc98, 0xBC0) = 0x0;
                        At<u64>(loc98, 0xE08) = 0x0;
                        At<u64>(loc98, 0xE10) = 0x0;
                        At<void*>(loc98, 0xBB0) = (loc98 + 0x29C);
                        At<f32>(loc98, 0x0) = v197;
                        At<u32>(loc98, 0xBB8) = 0x0;
                        At<void*>(loc98, 0xE18) = (loc98 + 0xBC4);
                        At<u32>(loc98, 0xE20) = 0xFFFFFFFF;
                        At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m613), 0);
                        At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m613), 1);
                        v4f m647;
                        u64 m658;
                        f32 m637;
                        f32 m638;
                        f32 m643;
                        if (v195 == 0) {
                            Floats3f r11 = Fn_710017316C(a1, m625, v197, m603, m609);
                            u64 v198 = At<u64>(loc0, 0x60);
                            u64 v199 = At<u64>(loc0, 0x68);
                            u64 v200 = At<u64>(a1, 0x6F02B8);
                            m647 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199)));
                            m658 = v200;
                            m637 = r11.f0;
                            m638 = r11.f1;
                            m643 = r11.f2;
                        } else {
                            m647 = m613;
                            m658 = v195;
                            m637 = v197;
                            m638 = m603;
                            m643 = m609;
                        }
                        m676 = m647;
                        m667 = m604;
                        m687 = m624;
                        m688 = m658;
                        m665 = m637;
                        m666 = m638;
                        m672 = m643;
                        goto tail31;
                    }
                    m880 = m604;
                    m893 = m613;
                    m904 = m624;
                    m905 = m625;
                    m900 = m620;
                    m901 = m621;
                    m902 = m622;
                    m903 = m623;
                    m884 = 3.4028234663852886e+38f;
                    m911 = 0x1;
                    m883 = 0.0f;
                    m881 = 0.0f;
                    m882 = 0.0f;
                    goto tail38;
                }
                tail31:;
                {
                    u64 v201 = self->mUnk90;
                    u32 v202 = At<u32>(G_71013CB294, 0);
                    At<u64>(loc98, 0x224) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>(loc98, 0x210) = 0xFFFFFFFFFFFFFFFF;
                    At<void*>(loc98, 0x208) = G_710179FBD0;
                    At<u32>(loc98, 0x218) = v202;
                    At<u32>(loc98, 0x21C) = v202;
                    At<u32>(loc98, 0x220) = v202;
                    At<f32>(loc98, 0x22C) = vgetq_lane_f32(m676, 0);
                    At<f32>(loc98, 0x230) = m667;
                    At<f32>(loc98, 0x234) = m687;
                    At<u64>(loc98, 0x238) = 0x3E800000;
                    At<u8>(loc98, 0x240) = 0x0;
                    At<void*>(loc0, 0x0) = (loc98 + 0x248);
                    u64 r12 = Fn_7100091E70(m688, (loc98 + 0x208), G_71013C0168, v201, (u64)(u64)(loc98 + 0x38), 0xFFFFFFFF, (loc98 + 0x1C8), (loc98 + 0x0), (loc98 + 0x248));
                    f32 m695;
                    f32 m696;
                    f32 m700;
                    f32 m702;
                    f32 m698;
                    v4f m701;
                    f32 m699;
                    f32 m697;
                    if ((u32)r12 != 0) {
                        f32 v203 = At<f32>(loc98, 0x0);
                        f32 v204 = At<f32>(loc98, 0x1C8);
                        f32 t429 = v203 * v204;
                        f32 v205 = At<f32>(loc98, 0x1CC);
                        f32 v206 = At<f32>(loc98, 0x1D0);
                        f32 t430 = v203 * v205;
                        f32 t431 = v203 * v206;
                        u64 v207 = At<u64>(loc0, 0x60);
                        u64 v208 = At<u64>(loc0, 0x68);
                        f32 t432 = __builtin_bit_cast(f32, (u32)v207) + t429;
                        f32 t433 = m667 + t430;
                        f32 t434 = m687 + t431;
                        m695 = t431;
                        m696 = t429;
                        m700 = t430;
                        m702 = v206;
                        m698 = t432;
                        m701 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v207), vcreate_u64(v208)));
                        m699 = t433;
                        m697 = t434;
                    } else {
                        u64 v209 = At<u64>(loc0, 0x60);
                        u64 v210 = At<u64>(loc0, 0x68);
                        m695 = JUNK_S(0);
                        m696 = JUNK_S(1);
                        m700 = JUNK_S(2);
                        m702 = JUNK_S(3);
                        m698 = 0.0f;
                        m701 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v209), vcreate_u64(v210)));
                        m699 = 0.0f;
                        m697 = 0.0f;
                    }
                    m703 = m695;
                    m704 = m696;
                    m709 = m700;
                    m711 = m702;
                    m715 = (u32)r12;
                    m707 = m698;
                    m710 = m701;
                    m708 = m699;
                    m705 = m667;
                    m706 = m697;
                    m712 = m687;
                    goto tail32;
                }
                tail32:;
                {
                    u64 v211 = At<u64>(loc98, 0xE10);
                    v4f m728;
                    if (v211 != 0) {
                        u64 v212 = At<u64>(G_710182C348, 0x10);
                        u64 v213 = At<u64>(G_710182C348, 0);
                        u64 t435 = (u64)(v211 - v213);
                        u64 t436 = (u64)(t435 >> 17);
                        u64 t437 = (u64)(t436 & 0x7FFFFFFFFFF8ull);
                        u64 t438 = (u64)((u8*)v212) + t437;
                        u64 v214 = At<u64>((void*)t438, 0x0);
                        u64 v215 = At<u64>(G_710182C368, 0);
                        u64 t439 = (u64)((v214 == 0x0ull) ? v215 : v214);
                        v4f m719;
                        if (t439 == 0) {
                            m719 = m710;
                        } else {
                            u64 v216 = At<u64>((void*)t439, 0x0);
                            u64 v217 = At<u64>((void*)v216, 0x30);
                            ((void (*)(u64, u64, f32, f32, f32, f32))v217)(t439, v211, m703, m704, m709, m711);
                            u64 v218 = At<u64>(loc0, 0x60);
                            u64 v219 = At<u64>(loc0, 0x68);
                            m719 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219)));
                        }
                        m728 = m719;
                    } else {
                        m728 = m710;
                    }
                    m746 = m715;
                    m738 = m707;
                    m741 = m728;
                    m739 = m708;
                    m736 = m705;
                    m737 = m706;
                    m743 = m712;
                    goto tail33;
                }
                tail33:;
                {
                    u64 v220 = At<u64>(loc98, 0xBA8);
                    v4f m761;
                    if (v220 != 0) {
                        u64 v221 = At<u64>(G_710182C348, 0x10);
                        u64 v222 = At<u64>(G_710182C348, 0);
                        u64 t440 = (u64)(v220 - v222);
                        u64 t441 = (u64)(t440 >> 17);
                        u64 t442 = (u64)(t441 & 0x7FFFFFFFFFF8ull);
                        u64 t443 = (u64)((u8*)v221) + t442;
                        u64 v223 = At<u64>((void*)t443, 0x0);
                        u64 v224 = At<u64>(G_710182C368, 0);
                        u64 t444 = (u64)((v223 == 0x0ull) ? v224 : v223);
                        v4f m752;
                        if (t444 == 0) {
                            m752 = m741;
                        } else {
                            u64 v225 = At<u64>((void*)t444, 0x0);
                            u64 v226 = At<u64>((void*)v225, 0x30);
                            ((void (*)(u64, u64, f32, f32, f32, f32))v226)(t444, v220, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            u64 v227 = At<u64>(loc0, 0x60);
                            u64 v228 = At<u64>(loc0, 0x68);
                            m752 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228)));
                        }
                        m761 = m752;
                    } else {
                        m761 = m741;
                    }
                    m779 = m746;
                    m771 = m738;
                    m774 = m761;
                    m772 = m739;
                    m769 = m736;
                    m770 = m737;
                    m776 = m743;
                    goto tail34;
                }
                tail34:;
                {
                    u64 v229 = At<u64>(loc98, 0x280);
                    u64 m797;
                    v4f m794;
                    if (v229 != 0) {
                        u64 v230 = At<u64>(G_710182C348, 0x10);
                        u64 v231 = At<u64>(G_710182C348, 0);
                        u64 t445 = (u64)(v229 - v231);
                        u64 t446 = (u64)(t445 >> 17);
                        u64 t447 = (u64)(t446 & 0x7FFFFFFFFFF8ull);
                        u64 t448 = (u64)((u8*)v230) + t447;
                        u64 v232 = At<u64>((void*)t448, 0x0);
                        u64 v233 = At<u64>(G_710182C368, 0);
                        u64 t449 = (u64)((v232 == 0x0ull) ? v233 : v232);
                        u64 m788;
                        v4f m785;
                        if (t449 == 0) {
                            m788 = v229;
                            m785 = m774;
                        } else {
                            u64 v234 = At<u64>((void*)t449, 0x0);
                            u64 v235 = At<u64>((void*)v234, 0x30);
                            Pair2 p15 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32))v235)(t449, v229, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            u64 r15 = p15.x;
                            u64 y15 = p15.y;
                            u64 v236 = At<u64>(loc0, 0x60);
                            u64 v237 = At<u64>(loc0, 0x68);
                            m788 = y15;
                            m785 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v236), vcreate_u64(v237)));
                        }
                        m797 = m788;
                        m794 = m785;
                    } else {
                        m797 = v229;
                        m794 = m774;
                    }
                    m811 = m797;
                    m812 = m779;
                    m804 = m771;
                    m807 = m794;
                    m805 = m772;
                    m802 = m769;
                    m803 = m770;
                    m809 = m776;
                    goto tail35;
                }
                tail35:;
                {
                    u64 v238 = At<u64>(loc98, 0x58);
                    At<void*>(loc98, 0x38) = G_71017BEA40;
                    u32 m816;
                    u32 t451 = __atomic_sub_fetch((u32*)((u8*)v238 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m816 = t451;
                    u64 m823;
                    v4f m820;
                    if ((s32)m816 <= (s32)0x0u) {
                        u64 v239 = At<u64>(loc98, 0x58);
                        u64 v240 = At<u64>((void*)v239, 0x0);
                        u64 v241 = At<u64>((void*)v240, 0x8);
                        Pair2 p16 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32))v241)(v239, m811, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        u64 r16 = p16.x;
                        u64 y16 = p16.y;
                        u64 v242 = At<u64>(loc0, 0x60);
                        u64 v243 = At<u64>(loc0, 0x68);
                        m823 = y16;
                        m820 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v242), vcreate_u64(v243)));
                    } else {
                        m823 = m811;
                        m820 = m807;
                    }
                    m838 = m823;
                    m840 = m812;
                    m831 = m804;
                    m834 = m820;
                    m832 = m805;
                    m829 = m802;
                    m830 = m803;
                    m836 = m809;
                    goto tail36;
                }
                tail36:;
                {
                    u64 v244 = At<u64>(loc98, 0x48);
                    u32 m844;
                    u32 t455 = __atomic_sub_fetch((u32*)((u8*)v244 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m844 = t455;
                    v4f m848;
                    u64 m851;
                    if ((s32)m844 <= (s32)0x0u) {
                        u64 v245 = At<u64>(loc98, 0x48);
                        u64 v246 = At<u64>((void*)v245, 0x0);
                        u64 v247 = At<u64>((void*)v246, 0x8);
                        Pair2 p17 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32))v247)(v245, m838, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        u64 r17 = p17.x;
                        u64 y17 = p17.y;
                        u64 v248 = At<u64>(loc0, 0x60);
                        u64 v249 = At<u64>(loc0, 0x68);
                        m848 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v248), vcreate_u64(v249)));
                        m851 = y17;
                    } else {
                        m848 = m834;
                        m851 = m838;
                    }
                    m868 = m840;
                    m859 = m831;
                    m862 = m848;
                    m860 = m832;
                    m857 = m829;
                    m858 = m830;
                    m864 = m836;
                    m866 = m851;
                    goto tail37;
                }
                tail37:;
                {
                    f32 m873;
                    bool m876;
                    if (m868 != 0) {
                        f32 t458 = m859 - vgetq_lane_f32(m862, 0);
                        f32 t459 = m860 - m857;
                        f32 t460 = m858 - m864;
                        f32 t461 = t459 * t459;
                        f32 t462 = __builtin_elementwise_fma(t458, t458, t461);
                        f32 t463 = __builtin_elementwise_fma(t460, t460, t462);
                        m873 = t463;
                        m876 = 0x0;
                    } else {
                        m873 = 3.4028234663852886e+38f;
                        m876 = 0x1;
                    }
                    m880 = m857;
                    m893 = m862;
                    m904 = m864;
                    m905 = m866;
                    m900 = JUNK_S(4);
                    m901 = vdupq_n_f32(0.0f);
                    m902 = vdupq_n_f32(0.0f);
                    m903 = JUNK_S(7);
                    m884 = m873;
                    m911 = m876;
                    m883 = m860;
                    m881 = m858;
                    m882 = m859;
                    goto tail38;
                }
                tail38:;
                {
                    u32 v250 = (u32)self->mUnkD0;
                    if (v250 == 0) {
                        m965 = m893;
                        m977 = m905;
                        m972 = m900;
                        m973 = m901;
                        m974 = m902;
                        m975 = m903;
                        m952 = m880;
                        m976 = m904;
                        m956 = m884;
                        m983 = m911;
                        m955 = m883;
                        m953 = m881;
                        m954 = m882;
                        goto tail40;
                    } else {
                        f32 v251 = At<f32>(loc98, 0x1C8);
                        f32 v252 = At<f32>(loc98, 0x1CC);
                        f32 v253 = At<f32>(self, 0xC0);
                        f32 v254 = At<f32>(self, 0xC4);
                        f32 t464 = v252 * v254;
                        f32 v255 = At<f32>(loc98, 0x1D0);
                        f32 v256 = self->mUnkC8;
                        f32 t465 = __builtin_elementwise_fma(v251, v253, t464);
                        f32 t466 = __builtin_elementwise_fma(v255, v256, t465);
                        if ((t466 > -1.1920928955078125e-06f) ? t466 < 1.1920928955078125e-06f : 0) {
                            f32 t467 = m880 * v254;
                            f32 t468 = __builtin_elementwise_fma(v253, vgetq_lane_f32(m893, 0), t467);
                            f32 t469 = __builtin_elementwise_fma(v256, m904, t468);
                            f32 v257 = self->mUnkCC;
                            f32 t470 = t469 - v257;
                            if (t470 == 0.0f) {
                                m914 = v251;
                                m935 = 0.0f;
                                m915 = v252;
                                m925 = v255;
                                m929 = m893;
                                m916 = m880;
                                m940 = m904;
                                m941 = m905;
                                m938 = v254;
                                m920 = m884;
                                m947 = m911;
                                m919 = m883;
                                m917 = m881;
                                m918 = m882;
                                goto tail39;
                            } else {
                                m965 = m893;
                                m977 = m905;
                                m972 = t470;
                                m973 = vsetq_lane_f32(t467, vdupq_n_f32(0), 0);
                                m974 = vsetq_lane_f32(v254, vdupq_n_f32(0), 0);
                                m975 = 1.1920928955078125e-06f;
                                m952 = m880;
                                m976 = m904;
                                m956 = m884;
                                m983 = m911;
                                m955 = m883;
                                m953 = m881;
                                m954 = m882;
                                goto tail40;
                            }
                        } else {
                            f32 t471 = m880 * v254;
                            f32 t472 = __builtin_elementwise_fma(vgetq_lane_f32(m893, 0), v253, t471);
                            u64 v258 = self->mUnk30;
                            f32 t473 = __builtin_elementwise_fma(m904, v256, t472);
                            f32 v259 = self->mUnkCC;
                            f32 v260 = At<f32>((void*)v258, 0xE8);
                            f32 t474 = t473 - v259;
                            f32 t475 = -(t474);
                            f32 t476 = t475 / t466;
                            if ((t476 >= 0.0f) ? !(t476 <= v260) : 1) {
                                m965 = m893;
                                m977 = m905;
                                m972 = v259;
                                m973 = vsetq_lane_f32(t466, vdupq_n_f32(0), 0);
                                m974 = vsetq_lane_f32(v254, vdupq_n_f32(0), 0);
                                m975 = v260;
                                m952 = m880;
                                m976 = m904;
                                m956 = m884;
                                m983 = m911;
                                m955 = m883;
                                m953 = m881;
                                m954 = m882;
                                goto tail40;
                            } else {
                                m914 = v251;
                                m935 = t476;
                                m915 = v252;
                                m925 = v255;
                                m929 = m893;
                                m916 = m880;
                                m940 = m904;
                                m941 = m905;
                                m938 = v254;
                                m920 = m884;
                                m947 = m911;
                                m919 = m883;
                                m917 = m881;
                                m918 = m882;
                                goto tail39;
                            }
                        }
                    }
                }
                tail39:;
                {
                    f32 t477 = m914 * m935;
                    f32 t478 = m915 * m935;
                    f32 v261 = self->mUnkDC;
                    f32 t479 = m925 * m935;
                    f32 t480 = vgetq_lane_f32(m929, 0) + t477;
                    f32 t481 = m916 + t478;
                    f32 t482 = m940 + t479;
                    f32 v262 = self->mUnkD4;
                    f32 v263 = self->mUnkD8;
                    f32 t483 = t480 - v262;
                    f32 t484 = t481 - v263;
                    f32 t485 = t482 - v261;
                    f32 t486 = t484 * t484;
                    f32 t487 = __builtin_elementwise_fma(t483, t483, t486);
                    f32 t488 = __builtin_elementwise_fma(t485, t485, t487);
                    if (!(t488 <= 1.0f)) {
                        m965 = m929;
                        m977 = m941;
                        m972 = t482;
                        m973 = vsetq_lane_f32(t485, vdupq_n_f32(0), 0);
                        m974 = vsetq_lane_f32(m938, vdupq_n_f32(0), 0);
                        m975 = t486;
                        m952 = m916;
                        m976 = m940;
                        m956 = m920;
                        m983 = m947;
                        m955 = m919;
                        m953 = m917;
                        m954 = m918;
                        goto tail40;
                    } else {
                        f32 t489 = t480 - vgetq_lane_f32(m929, 0);
                        m1366 = t481;
                        m1348 = m916;
                        m1367 = t482;
                        m1371 = m940;
                        m1347 = t489;
                        m1352 = m920;
                        m1346 = t480;
                        m1381 = m947;
                        m1351 = m919;
                        m1349 = m917;
                        m1350 = m918;
                        m1372 = m941;
                        m1369 = m938;
                        goto tail49;
                    }
                }
                tail40:;
                {
                    u64 v264 = self->mUnk20;
                    u64 v265 = At<u64>((void*)v264, 0xF0);
                    u64 v266 = (u64)(s32)At<u32>((void*)v264, 0xE8);
                    At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m965), 0);
                    At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m965), 1);
                    if ((u32)v266 == 0) {
                        m1026 = v265;
                        m1016 = v266;
                        m1018 = v265;
                        m1025 = v264;
                        m1015 = m977;
                        m1010 = m972;
                        m1011 = m973;
                        m1012 = m974;
                        m1013 = m975;
                        m990 = m952;
                        m1014 = m976;
                        m994 = m956;
                        m1024 = m983;
                        m993 = m955;
                        m991 = m953;
                        m992 = m954;
                        goto tail41;
                    }
                    u64 t490 = (u64)(v266 << 2);
                    u64 l8 = v265;
                    u64 l9 = t490;
                    for (;;) {
                        u32 v267 = At<u32>((void*)l8, 0x0);
                        if (v267 == 0x21C57D2Bu) {
                            m1026 = v265;
                            m1016 = v266;
                            m1018 = l8;
                            m1025 = v264;
                            m1015 = m977;
                            m1010 = m972;
                            m1011 = m973;
                            m1012 = m974;
                            m1013 = m975;
                            m990 = m952;
                            m1014 = m976;
                            m994 = m956;
                            m1024 = m983;
                            m993 = m955;
                            m991 = m953;
                            m992 = m954;
                            goto tail41;
                        } else {
                            u64 t491 = (u64)(l9 - 0x4ull);
                            if (l9 != 0x4ull) {
                                u64 nl8 = (u64)((u64)l8 + 0x4);
                                u64 nl9 = t491;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m1059 = (u64)(u64)G_71013CE3C0;
                    m1067 = v264;
                    m1057 = m977;
                    m1052 = m972;
                    m1053 = m973;
                    m1054 = m974;
                    m1055 = m975;
                    m1032 = m952;
                    m1056 = m976;
                    m1036 = m956;
                    m1066 = m983;
                    m1035 = m955;
                    m1033 = m953;
                    m1034 = m954;
                    goto tail42;
                }
                tail41:;
                {
                    u64 t492 = (u64)(m1026 + (m1016 << 2));
                    u64 m1028;
                    if (m1018 == t492) {
                        m1028 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v268 = At<u64>((void*)m1025, 0xB0);
                        u64 t493 = (u64)(m1018 - m1026);
                        u64 t494 = (u64)(v268 + t493);
                        m1028 = t494;
                    }
                    m1059 = m1028;
                    m1067 = m1025;
                    m1057 = m1015;
                    m1052 = m1010;
                    m1053 = m1011;
                    m1054 = m1012;
                    m1055 = m1013;
                    m1032 = m990;
                    m1056 = m1014;
                    m1036 = m994;
                    m1066 = m1024;
                    m1035 = m993;
                    m1033 = m991;
                    m1034 = m992;
                    goto tail42;
                }
                tail42:;
                {
                    u32 v269 = At<u32>((void*)m1059, 0x0);
                    if ((u32)(v269 + 0x1u) == 0) {
                        u64 v270 = At<u64>((void*)m1067, 0xD0);
                        u64 v271 = (u64)(s32)At<u32>((void*)m1067, 0xC8);
                        if ((u32)v271 == 0) {
                            m1108 = v270;
                            m1099 = v271;
                            m1101 = v270;
                            m1107 = m1067;
                            m1098 = m1057;
                            m1093 = m1052;
                            m1094 = m1053;
                            m1095 = m1054;
                            m1096 = m1055;
                            m1073 = m1032;
                            m1097 = m1056;
                            m1077 = m1036;
                            m1106 = m1066;
                            m1076 = m1035;
                            m1074 = m1033;
                            m1075 = m1034;
                            goto tail43;
                        }
                        u64 t495 = (u64)(v271 << 2);
                        u64 l10 = v270;
                        u64 l11 = t495;
                        for (;;) {
                            u32 v272 = At<u32>((void*)l10, 0x0);
                            if (v272 == 0xFBBDACDu) {
                                m1108 = v270;
                                m1099 = v271;
                                m1101 = l10;
                                m1107 = m1067;
                                m1098 = m1057;
                                m1093 = m1052;
                                m1094 = m1053;
                                m1095 = m1054;
                                m1096 = m1055;
                                m1073 = m1032;
                                m1097 = m1056;
                                m1077 = m1036;
                                m1106 = m1066;
                                m1076 = m1035;
                                m1074 = m1033;
                                m1075 = m1034;
                                goto tail43;
                            } else {
                                u64 t496 = (u64)(l11 - 0x4ull);
                                if (l11 != 0x4ull) {
                                    u64 nl10 = (u64)((u64)l10 + 0x4);
                                    u64 nl11 = t496;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m1141 = (u64)(u64)G_71013CE3C0;
                        m1139 = m1057;
                        m1134 = m1052;
                        m1135 = m1053;
                        m1136 = m1054;
                        m1137 = m1055;
                        m1114 = m1032;
                        m1138 = m1056;
                        m1118 = m1036;
                        m1147 = m1066;
                        m1117 = m1035;
                        m1115 = m1033;
                        m1116 = m1034;
                        goto tail44;
                    } else {
                        m1187 = v269;
                        m1177 = m1057;
                        m1172 = m1052;
                        m1173 = m1053;
                        m1174 = m1054;
                        m1175 = m1055;
                        m1152 = m1032;
                        m1176 = m1056;
                        m1156 = m1036;
                        m1185 = m1066;
                        m1155 = m1035;
                        m1153 = m1033;
                        m1154 = m1034;
                        goto tail45;
                    }
                }
                tail43:;
                {
                    u64 t497 = (u64)(m1108 + (m1099 << 2));
                    u64 m1109;
                    if (m1101 != t497) {
                        u64 v273 = At<u64>((void*)m1107, 0xB0);
                        u64 t498 = (u64)(m1101 - m1108);
                        u64 t499 = (u64)(v273 + t498);
                        m1109 = t499;
                    } else {
                        m1109 = (u64)(u64)G_71013CE3C0;
                    }
                    m1141 = m1109;
                    m1139 = m1098;
                    m1134 = m1093;
                    m1135 = m1094;
                    m1136 = m1095;
                    m1137 = m1096;
                    m1114 = m1073;
                    m1138 = m1097;
                    m1118 = m1077;
                    m1147 = m1106;
                    m1117 = m1076;
                    m1115 = m1074;
                    m1116 = m1075;
                    goto tail44;
                }
                tail44:;
                {
                    u32 v274 = At<u32>((void*)m1141, 0x0);
                    if ((u32)(v274 + 0x1u) != 0) {
                        m1187 = v274;
                        m1177 = m1139;
                        m1172 = m1134;
                        m1173 = m1135;
                        m1174 = m1136;
                        m1175 = m1137;
                        m1152 = m1114;
                        m1176 = m1138;
                        m1156 = m1118;
                        m1185 = m1147;
                        m1155 = m1117;
                        m1153 = m1115;
                        m1154 = m1116;
                        goto tail45;
                    } else {
                        m1386 = m1114;
                        m1410 = m1138;
                        m1419 = m1147;
                        m1389 = m1117;
                        m1387 = m1115;
                        m1388 = m1116;
                        m1411 = m1139;
                        m1390 = m1118;
                        m1406 = m1134;
                        m1407 = m1135;
                        m1408 = m1136;
                        m1409 = vsetq_lane_f32(m1137, vdupq_n_f32(0), 0);
                        goto tail50;
                    }
                }
                tail45:;
                {
                    u64 v275 = At<u64>(loc0, 0x78);
                    u32 t500 = (u32)(m1187 & 0x1FFFFu);
                    u64 t501 = (u64)(((u64)t500 & 0xFFFFFFFF) << 4);
                    u64 t502 = (u64)((u8*)v275) + t501;
                    u64 v276 = At<u64>((void*)t502, 0x0);
                    if (v276 == 0) {
                        m1386 = m1152;
                        m1410 = m1176;
                        m1419 = m1185;
                        m1389 = m1155;
                        m1387 = m1153;
                        m1388 = m1154;
                        m1411 = m1177;
                        m1390 = m1156;
                        m1406 = m1172;
                        m1407 = m1173;
                        m1408 = m1174;
                        m1409 = vsetq_lane_f32(m1175, vdupq_n_f32(0), 0);
                        goto tail50;
                    } else {
                        u32 v277 = At<u32>((void*)v276, 0x18);
                        if (v277 != m1187) {
                            m1386 = m1152;
                            m1410 = m1176;
                            m1419 = m1185;
                            m1389 = m1155;
                            m1387 = m1153;
                            m1388 = m1154;
                            m1411 = m1177;
                            m1390 = m1156;
                            m1406 = m1172;
                            m1407 = m1173;
                            m1408 = m1174;
                            m1409 = vsetq_lane_f32(m1175, vdupq_n_f32(0), 0);
                            goto tail50;
                        } else {
                            u32 v278 = (u32)At<u8>((void*)v276, 0x1C);
                            u32 t503 = (u32)(v278 & 0x6u);
                            if (t503 != 0x2u) {
                                m1386 = m1152;
                                m1410 = m1176;
                                m1419 = m1185;
                                m1389 = m1155;
                                m1387 = m1153;
                                m1388 = m1154;
                                m1411 = m1177;
                                m1390 = m1156;
                                m1406 = m1172;
                                m1407 = m1173;
                                m1408 = m1174;
                                m1409 = vsetq_lane_f32(m1175, vdupq_n_f32(0), 0);
                                goto tail50;
                            } else {
                                u64 v279 = At<u64>((void*)v276, 0x0);
                                u64 v280 = At<u64>((void*)v279, 0x18);
                                Pair2 p18 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v280)(v276, m1177, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1172, vgetq_lane_f32(m1173, 0), vgetq_lane_f32(m1174, 0), m1175);
                                u64 r18 = p18.x;
                                u64 y18 = p18.y;
                                if ((u32)r18 != 0xFBBDACDu) {
                                    m1386 = m1152;
                                    m1410 = m1176;
                                    m1419 = m1185;
                                    m1389 = m1155;
                                    m1387 = m1153;
                                    m1388 = m1154;
                                    m1411 = y18;
                                    m1390 = m1156;
                                    m1406 = JUNK_S(4);
                                    m1407 = vdupq_n_f32(0.0f);
                                    m1408 = vdupq_n_f32(0.0f);
                                    m1409 = vsetq_lane_f32(JUNK_S(7), vdupq_n_f32(0), 0);
                                    goto tail50;
                                } else {
                                    u64 v281 = At<u64>((void*)v276, 0x0);
                                    u64 v282 = At<u64>((void*)v281, 0x80);
                                    Pair2 p19 = ((Pair2 (*)(u64, void*))v282)(v276, a1);
                                    u64 r19 = p19.x;
                                    u64 y19 = p19.y;
                                    if (r19 == 0) {
                                        m1386 = m1152;
                                        m1410 = m1176;
                                        m1419 = m1185;
                                        m1389 = m1155;
                                        m1387 = m1153;
                                        m1388 = m1154;
                                        m1411 = y19;
                                        m1390 = m1156;
                                        m1406 = JUNK_S(4);
                                        m1407 = vdupq_n_f32(0.0f);
                                        m1408 = vdupq_n_f32(0.0f);
                                        m1409 = vsetq_lane_f32(JUNK_S(7), vdupq_n_f32(0), 0);
                                        goto tail50;
                                    } else {
                                        u32 v283 = At<u32>((void*)r19, 0x14C);
                                        if (v283 == 0x1u) {
                                            u32 v284 = At<u32>((void*)r19, 0x1D8);
                                            if (v284 == 0) {
                                                m1386 = m1152;
                                                m1410 = m1176;
                                                m1419 = m1185;
                                                m1389 = m1155;
                                                m1387 = m1153;
                                                m1388 = m1154;
                                                m1411 = y19;
                                                m1390 = m1156;
                                                m1406 = JUNK_S(4);
                                                m1407 = vdupq_n_f32(0.0f);
                                                m1408 = vdupq_n_f32(0.0f);
                                                m1409 = vsetq_lane_f32(JUNK_S(7), vdupq_n_f32(0), 0);
                                                goto tail50;
                                            } else {
                                                u64 v285 = (u64)(s32)At<u32>((void*)r19, 0x220);
                                                if ((u32)v285 == 0) {
                                                    m1386 = m1152;
                                                    m1410 = m1176;
                                                    m1419 = m1185;
                                                    m1389 = m1155;
                                                    m1387 = m1153;
                                                    m1388 = m1154;
                                                    m1411 = y19;
                                                    m1390 = m1156;
                                                    m1406 = JUNK_S(4);
                                                    m1407 = vdupq_n_f32(0.0f);
                                                    m1408 = vdupq_n_f32(0.0f);
                                                    m1409 = vsetq_lane_f32(JUNK_S(7), vdupq_n_f32(0), 0);
                                                    goto tail50;
                                                } else {
                                                    f32 v286 = At<f32>(loc98, 0x1C8);
                                                    u64 t504 = (u64)(v285 + (v285 << 3));
                                                    f32 v287 = At<f32>(loc98, 0x1CC);
                                                    f32 v288 = At<f32>(loc98, 0x1D0);
                                                    u64 v289 = At<u64>(loc0, 0x60);
                                                    u64 v290 = At<u64>(loc0, 0x68);
                                                    u32 v291 = At<u32>((void*)r19, 0x4);
                                                    u64 t505 = (u64)(t504 << 4);
                                                    u64 v292 = At<u64>((void*)r19, 0xB40);
                                                    u64 v293 = At<u64>((void*)r19, 0xDA8);
                                                    v4f l12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    f32 l13 = 0.0f;
                                                    f32 l14 = 0.0f;
                                                    f32 l15 = 0.0f;
                                                    f32 l16 = 0.0f;
                                                    v4f l17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    u64 l18 = v292;
                                                    u64 l19 = t505;
                                                    u64 l20 = 0x0;
                                                    for (;;) {
                                                        u32 v294 = At<u32>((void*)l18, 0x34);
                                                        u64 t506 = (u64)((v294 != v291) ? l18 : (u64)((u64)l18 + 0x48));
                                                        u64 v295 = (u64)(s16)At<u16>((void*)t506, 0x4);
                                                        u64 t507 = (u64)(v293 + (u64)(s64)(s32)(u32)v295 * (u64)(s64)(s32)0xCu);
                                                        f32 v296 = At<f32>((void*)t507, 0x0);
                                                        f32 v297 = At<f32>((void*)t507, 0x4);
                                                        f32 v298 = At<f32>((void*)t507, 0x8);
                                                        f32 t508 = v297 - m1152;
                                                        f32 t509 = v296 - __builtin_bit_cast(f32, (u32)v289);
                                                        f32 t510 = v298 - m1176;
                                                        f32 t511 = v287 * t508;
                                                        f32 t512 = __builtin_elementwise_fma(t509, v286, t511);
                                                        f32 t513 = __builtin_elementwise_fma(t510, v288, t512);
                                                        v4f m1188;
                                                        f32 m1193;
                                                        f32 m1194;
                                                        f32 m1195;
                                                        f32 m1196;
                                                        v4f m1197;
                                                        u64 m1198;
                                                        if (!(t513 > 0.0f)) {
                                                            m1188 = l12;
                                                            m1193 = l13;
                                                            m1194 = l14;
                                                            m1195 = l15;
                                                            m1196 = l16;
                                                            m1197 = l17;
                                                            m1198 = l20;
                                                        } else {
                                                            f32 v299 = At<f32>((void*)t506, 0x8);
                                                            f32 v300 = At<f32>((void*)t506, 0xC);
                                                            f32 t514 = l15 + v296;
                                                            f32 v301 = At<f32>((void*)t506, 0x10);
                                                            f32 t515 = l14 + v297;
                                                            f32 t516 = l13 + v298;
                                                            u32 t517 = (u32)((u32)l20 + 0x1u);
                                                            f32 t518 = vgetq_lane_f32(l17, 0) + v300;
                                                            f32 t519 = vgetq_lane_f32(l12, 0) + v299;
                                                            f32 t520 = l16 + v301;
                                                            v4f t521 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t518, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t519, vdupq_n_f32(0), 0), 1);
                                                            At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t521), 0);
                                                            At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t521), 1);
                                                            m1188 = vsetq_lane_f32(t519, vdupq_n_f32(0), 0);
                                                            m1193 = t516;
                                                            m1194 = t515;
                                                            m1195 = t514;
                                                            m1196 = t520;
                                                            m1197 = vsetq_lane_f32(t518, vdupq_n_f32(0), 0);
                                                            m1198 = (u64)t517;
                                                        }
                                                        m1224 = l18;
                                                        m1226 = l19;
                                                        m1206 = m1188;
                                                        m1216 = m1193;
                                                        m1217 = m1194;
                                                        m1218 = m1195;
                                                        m1219 = m1196;
                                                        m1220 = m1197;
                                                        m1231 = m1198;
                                                        m1232 = v291;
                                                        m1225 = v293;
                                                        m1201 = m1152;
                                                        m1214 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v289), vcreate_u64(v290)));
                                                        m1221 = m1176;
                                                        m1199 = v287;
                                                        m1200 = v286;
                                                        m1210 = v288;
                                                        m1205 = m1156;
                                                        m1230 = m1185;
                                                        m1204 = m1155;
                                                        m1202 = m1153;
                                                        m1203 = m1154;
                                                        m1223 = y19;
                                                        goto tail46;
                                                    }
                                                }
                                            }
                                        } else {
                                            m1386 = m1152;
                                            m1410 = m1176;
                                            m1419 = m1185;
                                            m1389 = m1155;
                                            m1387 = m1153;
                                            m1388 = m1154;
                                            m1411 = y19;
                                            m1390 = m1156;
                                            m1406 = JUNK_S(4);
                                            m1407 = vdupq_n_f32(0.0f);
                                            m1408 = vdupq_n_f32(0.0f);
                                            m1409 = vsetq_lane_f32(JUNK_S(7), vdupq_n_f32(0), 0);
                                            goto tail50;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail46:;
                {
                    u64 t522 = (u64)(m1226 - 0x90ull);
                    u64 m1278;
                    f32 m1272;
                    f32 m1271;
                    f32 m1270;
                    f32 m1269;
                    v4f m1273;
                    if (m1226 != 0x90ull) {
                        u64 m1260;
                        f32 m1255;
                        f32 m1254;
                        f32 m1253;
                        f32 m1252;
                        v4f m1256;
                        v4f l21 = m1206;
                        f32 l22 = m1216;
                        f32 l23 = m1217;
                        f32 l24 = m1218;
                        f32 l25 = m1219;
                        v4f l26 = m1220;
                        u64 l27 = (u64)((u64)m1224 + 0x90);
                        u64 l28 = t522;
                        u64 l29 = m1231;
                        for (;;) {
                            u32 v302 = At<u32>((void*)l27, 0x34);
                            u64 t523 = (u64)((v302 != m1232) ? l27 : (u64)((u64)l27 + 0x48));
                            u64 v303 = (u64)(s16)At<u16>((void*)t523, 0x4);
                            u64 t524 = (u64)(m1225 + (u64)(s64)(s32)(u32)v303 * (u64)(s64)(s32)0xCu);
                            f32 v304 = At<f32>((void*)t524, 0x0);
                            f32 v305 = At<f32>((void*)t524, 0x4);
                            f32 v306 = At<f32>((void*)t524, 0x8);
                            f32 t525 = v305 - m1201;
                            f32 t526 = v304 - vgetq_lane_f32(m1214, 0);
                            f32 t527 = v306 - m1221;
                            f32 t528 = m1199 * t525;
                            f32 t529 = __builtin_elementwise_fma(t526, m1200, t528);
                            f32 t530 = __builtin_elementwise_fma(t527, m1210, t529);
                            v4f m1233;
                            f32 m1238;
                            f32 m1239;
                            f32 m1240;
                            f32 m1241;
                            v4f m1242;
                            u64 m1243;
                            if (!(t530 > 0.0f)) {
                                m1233 = l21;
                                m1238 = l22;
                                m1239 = l23;
                                m1240 = l24;
                                m1241 = l25;
                                m1242 = l26;
                                m1243 = l29;
                            } else {
                                f32 v307 = At<f32>((void*)t523, 0x8);
                                f32 v308 = At<f32>((void*)t523, 0xC);
                                f32 t531 = l24 + v304;
                                f32 v309 = At<f32>((void*)t523, 0x10);
                                f32 t532 = l23 + v305;
                                f32 t533 = l22 + v306;
                                u32 t534 = (u32)((u32)l29 + 0x1u);
                                f32 t535 = vgetq_lane_f32(l26, 0) + v308;
                                f32 t536 = vgetq_lane_f32(l21, 0) + v307;
                                f32 t537 = l25 + v309;
                                v4f t538 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t535, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t536, vdupq_n_f32(0), 0), 1);
                                At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t538), 0);
                                At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t538), 1);
                                m1233 = vsetq_lane_f32(t536, vdupq_n_f32(0), 0);
                                m1238 = t533;
                                m1239 = t532;
                                m1240 = t531;
                                m1241 = t537;
                                m1242 = vsetq_lane_f32(t535, vdupq_n_f32(0), 0);
                                m1243 = (u64)t534;
                            }
                            u64 t539 = (u64)(l28 - 0x90ull);
                            if (l28 != 0x90ull) {
                                v4f nl21 = m1233;
                                f32 nl22 = m1238;
                                f32 nl23 = m1239;
                                f32 nl24 = m1240;
                                f32 nl25 = m1241;
                                v4f nl26 = m1242;
                                u64 nl27 = (u64)((u64)l27 + 0x90);
                                u64 nl28 = t539;
                                u64 nl29 = m1243;
                                l21 = nl21;
                                l22 = nl22;
                                l23 = nl23;
                                l24 = nl24;
                                l25 = nl25;
                                l26 = nl26;
                                l27 = nl27;
                                l28 = nl28;
                                l29 = nl29;
                                continue;
                            } else {
                                m1260 = m1243;
                                m1255 = m1241;
                                m1254 = m1240;
                                m1253 = m1239;
                                m1252 = m1238;
                                m1256 = m1242;
                                break;
                            }
                        }
                        m1278 = m1260;
                        m1272 = m1255;
                        m1271 = m1254;
                        m1270 = m1253;
                        m1269 = m1252;
                        m1273 = m1256;
                    } else {
                        m1278 = m1231;
                        m1272 = m1219;
                        m1271 = m1218;
                        m1270 = m1217;
                        m1269 = m1216;
                        m1273 = m1220;
                    }
                    if ((u32)m1278 == 0) {
                        m1386 = m1201;
                        m1410 = m1221;
                        m1419 = m1230;
                        m1389 = m1204;
                        m1387 = m1202;
                        m1388 = m1203;
                        m1411 = m1223;
                        m1390 = m1205;
                        m1406 = m1270;
                        m1407 = vsetq_lane_f32(m1271, vdupq_n_f32(0), 0);
                        m1408 = vsetq_lane_f32(m1272, vdupq_n_f32(0), 0);
                        m1409 = m1273;
                        goto tail50;
                    } else {
                        u64 v310 = At<u64>(loc0, 0x50);
                        u64 v311 = At<u64>(loc0, 0x58);
                        u32 t540 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v310));
                        if ((u32)(0x7F800000u & (u32)~t540) == 0) {
                            m1386 = m1201;
                            m1410 = m1221;
                            m1419 = m1230;
                            m1389 = m1204;
                            m1387 = m1202;
                            m1388 = m1203;
                            m1411 = m1223;
                            m1390 = m1205;
                            m1406 = m1270;
                            m1407 = vsetq_lane_f32(m1271, vdupq_n_f32(0), 0);
                            m1408 = vsetq_lane_f32(m1272, vdupq_n_f32(0), 0);
                            m1409 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v310), vcreate_u64(v311)));
                            goto tail50;
                        } else {
                            u64 v312 = At<u64>(loc0, 0x50);
                            u64 v313 = At<u64>(loc0, 0x58);
                            f32 t541 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v312), vcreate_u64(v313))), 1);
                            u32 t542 = __builtin_bit_cast(u32, t541);
                            if ((u32)(0x7F800000u & (u32)~t542) == 0) {
                                m1386 = m1201;
                                m1410 = m1221;
                                m1419 = m1230;
                                m1389 = m1204;
                                m1387 = m1202;
                                m1388 = m1203;
                                m1411 = m1223;
                                m1390 = m1205;
                                m1406 = m1270;
                                m1407 = vsetq_lane_f32(m1271, vdupq_n_f32(0), 0);
                                m1408 = vsetq_lane_f32(m1272, vdupq_n_f32(0), 0);
                                m1409 = vsetq_lane_f32(t541, vdupq_n_f32(0), 0);
                                goto tail50;
                            } else {
                                u32 t543 = __builtin_bit_cast(u32, m1272);
                                if ((u32)(0x7F800000u & (u32)~t543) == 0) {
                                    m1386 = m1201;
                                    m1410 = m1221;
                                    m1419 = m1230;
                                    m1389 = m1204;
                                    m1387 = m1202;
                                    m1388 = m1203;
                                    m1411 = m1223;
                                    m1390 = m1205;
                                    m1406 = m1270;
                                    m1407 = vsetq_lane_f32(m1271, vdupq_n_f32(0), 0);
                                    m1408 = vsetq_lane_f32(m1272, vdupq_n_f32(0), 0);
                                    m1409 = vsetq_lane_f32(t541, vdupq_n_f32(0), 0);
                                    goto tail50;
                                } else {
                                    u64 v314 = At<u64>(loc0, 0x50);
                                    u64 v315 = At<u64>(loc0, 0x58);
                                    f32 t544 = t541 * t541;
                                    f32 v316 = At<f32>(G_71013BE960, 0);
                                    f32 t545 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v314), __builtin_bit_cast(f32, (u32)v314), t544);
                                    f32 t546 = __builtin_elementwise_fma(m1272, m1272, t545);
                                    if (!(t546 >= v316)) {
                                        m1386 = m1201;
                                        m1410 = m1221;
                                        m1419 = m1230;
                                        m1389 = m1204;
                                        m1387 = m1202;
                                        m1388 = m1203;
                                        m1411 = m1223;
                                        m1390 = m1205;
                                        m1406 = m1270;
                                        m1407 = vsetq_lane_f32(m1271, vdupq_n_f32(0), 0);
                                        m1408 = vsetq_lane_f32(t546, vdupq_n_f32(0), 0);
                                        m1409 = vsetq_lane_f32(v316, vdupq_n_f32(0), 0);
                                        goto tail50;
                                    } else {
                                        f32 t547 = (f32)(u32)(u32)m1278;
                                        v4f t548 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        u64 v317 = At<u64>(loc0, 0x50);
                                        u64 v318 = At<u64>(loc0, 0x58);
                                        v4f t549 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t547, vdupq_n_f32(0), 0), 0), t548, 0);
                                        v4f t550 = vcombine_f32(vrecpe_f32(vget_low_f32(t549)), vdup_n_f32(0));
                                        v4f t551 = vcombine_f32(vrecps_f32(vget_low_f32(t550), vget_low_f32(t549)), vdup_n_f32(0));
                                        v4f t552 = vcombine_f32(vmul_f32(vget_low_f32(t550), vget_low_f32(t551)), vdup_n_f32(0));
                                        v4f t553 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v317), vcreate_u64(v318)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v317), vcreate_u64(v318))))), vdup_n_f32(0));
                                        v4f t554 = vcombine_f32(vrecps_f32(vget_low_f32(t552), vget_low_f32(t549)), vdup_n_f32(0));
                                        v4f t555 = vcombine_f32(vmul_f32(vget_low_f32(t552), vget_low_f32(t554)), vdup_n_f32(0));
                                        f64 t556 = __builtin_bit_cast(f64, (u64)t543);
                                        v4f t557 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t556, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v317), vcreate_u64(v318)))), 1));
                                        v4f t558 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t556, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t556, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        f32 t559 = m1271 * vgetq_lane_f32(t555, 0);
                                        v4f t560 = vcombine_f32(vget_low_f32(vaddq_f32(t558, t553)), vdup_n_f32(0));
                                        v4f t561 = vcombine_f32(vpadd_f32(vget_low_f32(t560), vget_low_f32(t560)), vdup_n_f32(0));
                                        v4f t562 = vcombine_f32(vrsqrte_f32(vget_low_f32(t561)), vdup_n_f32(0));
                                        v4f t563 = vcombine_f32(vmul_f32(vget_low_f32(t562), vget_low_f32(t562)), vdup_n_f32(0));
                                        v4f t564 = vcombine_f32(vrsqrts_f32(vget_low_f32(t561), vget_low_f32(t563)), vdup_n_f32(0));
                                        v4f t565 = vcombine_f32(vmul_f32(vget_low_f32(t562), vget_low_f32(t564)), vdup_n_f32(0));
                                        v4f t566 = vcombine_f32(vmul_f32(vget_low_f32(t565), vget_low_f32(t565)), vdup_n_f32(0));
                                        v4f t567 = vcombine_f32(vrsqrts_f32(vget_low_f32(t561), vget_low_f32(t566)), vdup_n_f32(0));
                                        v4f t568 = vcombine_f32(vmul_f32(vget_low_f32(t565), vget_low_f32(t567)), vdup_n_f32(0));
                                        v4f t569 = vmulxq_laneq_f32(t557, t568, 0);
                                        f32 t570 = m1270 * vgetq_lane_f32(t555, 0);
                                        f32 t571 = m1269 * vgetq_lane_f32(t555, 0);
                                        f32 t572 = t570 * vgetq_lane_f32(t569, 1);
                                        f32 t573 = __builtin_elementwise_fma(t559, vgetq_lane_f32(t569, 0), t572);
                                        f32 t574 = vgetq_lane_f32(t569, 1);
                                        self->mUnkC8 = vgetq_lane_f32(t569, 2);
                                        f32 t575 = vgetq_lane_f32(t569, 2);
                                        u32 v319 = (u32)self->mUnkD0;
                                        At<f64>(self, 0xC0) = vgetq_lane_f64(vreinterpretq_f64_f32(t569), 0);
                                        f32 t576 = __builtin_elementwise_fma(t571, vgetq_lane_f32(t569, 2), t573);
                                        self->mUnkCC = t576;
                                        if (v319 == 0) {
                                            self->mUnkD0 = 0x1;
                                        }
                                        m1280 = m1199;
                                        m1288 = t574;
                                        m1281 = m1200;
                                        m1287 = t569;
                                        m1282 = m1201;
                                        m1299 = t559;
                                        m1300 = t570;
                                        m1301 = t571;
                                        m1291 = m1210;
                                        m1298 = t575;
                                        m1302 = m1221;
                                        m1297 = t576;
                                        m1286 = m1205;
                                        m1310 = m1230;
                                        m1285 = m1204;
                                        m1283 = m1202;
                                        m1284 = m1203;
                                        m1304 = m1223;
                                        goto tail47;
                                    }
                                }
                            }
                        }
                    }
                }
                tail47:;
                {
                    f32 t577 = m1280 * m1288;
                    f32 t578 = __builtin_elementwise_fma(m1281, vgetq_lane_f32(m1287, 0), t577);
                    f32 t579 = m1282 * m1288;
                    u64 v320 = At<u64>(loc0, 0x60);
                    u64 v321 = At<u64>(loc0, 0x68);
                    self->mUnkD4 = m1299;
                    self->mUnkD8 = m1300;
                    self->mUnkDC = m1301;
                    f32 t580 = __builtin_elementwise_fma(m1291, m1298, t578);
                    if ((t580 > -1.1920928955078125e-06f) ? t580 < 1.1920928955078125e-06f : 0) {
                        f32 t581 = __builtin_elementwise_fma(vgetq_lane_f32(m1287, 0), __builtin_bit_cast(f32, (u32)v320), t579);
                        f32 t582 = __builtin_elementwise_fma(m1298, m1302, t581);
                        f32 t583 = t582 - m1297;
                        if (t583 == 0.0f) {
                            m1314 = m1281;
                            m1330 = 0.0f;
                            m1313 = m1280;
                            m1324 = m1291;
                            m1315 = m1282;
                            m1335 = m1302;
                            m1332 = m1299;
                            m1333 = m1300;
                            m1334 = m1301;
                            m1319 = m1286;
                            m1343 = m1310;
                            m1318 = m1285;
                            m1316 = m1283;
                            m1317 = m1284;
                            m1337 = m1304;
                            goto tail48;
                        } else {
                            m1386 = m1282;
                            m1410 = m1302;
                            m1419 = m1310;
                            m1389 = m1285;
                            m1387 = m1283;
                            m1388 = m1284;
                            m1411 = m1304;
                            m1390 = m1286;
                            m1406 = t583;
                            m1407 = vsetq_lane_f32(m1299, vdupq_n_f32(0), 0);
                            m1408 = vsetq_lane_f32(m1300, vdupq_n_f32(0), 0);
                            m1409 = vsetq_lane_f32(m1301, vdupq_n_f32(0), 0);
                            goto tail50;
                        }
                    } else {
                        f32 t584 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v320), vgetq_lane_f32(m1287, 0), t579);
                        u64 v322 = self->mUnk30;
                        f32 t585 = __builtin_elementwise_fma(m1302, m1298, t584);
                        f32 v323 = At<f32>((void*)v322, 0xE8);
                        f32 t586 = t585 - m1297;
                        f32 t587 = -(t586);
                        f32 t588 = t587 / t580;
                        if ((t588 >= 0.0f) ? !(t588 <= v323) : 1) {
                            m1386 = m1282;
                            m1410 = m1302;
                            m1419 = m1310;
                            m1389 = m1285;
                            m1387 = m1283;
                            m1388 = m1284;
                            m1411 = m1304;
                            m1390 = m1286;
                            m1406 = t585;
                            m1407 = vsetq_lane_f32(m1299, vdupq_n_f32(0), 0);
                            m1408 = vsetq_lane_f32(m1300, vdupq_n_f32(0), 0);
                            m1409 = vsetq_lane_f32(m1301, vdupq_n_f32(0), 0);
                            goto tail50;
                        } else {
                            m1314 = m1281;
                            m1330 = t588;
                            m1313 = m1280;
                            m1324 = m1291;
                            m1315 = m1282;
                            m1335 = m1302;
                            m1332 = m1299;
                            m1333 = m1300;
                            m1334 = m1301;
                            m1319 = m1286;
                            m1343 = m1310;
                            m1318 = m1285;
                            m1316 = m1283;
                            m1317 = m1284;
                            m1337 = m1304;
                            goto tail48;
                        }
                    }
                }
                tail48:;
                {
                    f32 t589 = m1314 * m1330;
                    f32 t590 = m1313 * m1330;
                    u64 v324 = At<u64>(loc0, 0x60);
                    u64 v325 = At<u64>(loc0, 0x68);
                    f32 t591 = m1324 * m1330;
                    f32 t592 = __builtin_bit_cast(f32, (u32)v324) + t589;
                    f32 t593 = m1315 + t590;
                    f32 t594 = m1335 + t591;
                    f32 t595 = t592 - m1332;
                    f32 t596 = t593 - m1333;
                    f32 t597 = t594 - m1334;
                    f32 t598 = t596 * t596;
                    f32 t599 = __builtin_elementwise_fma(t595, t595, t598);
                    f32 t600 = __builtin_elementwise_fma(t597, t597, t599);
                    if (!(t600 <= 1.0f)) {
                        m1386 = m1315;
                        m1410 = m1335;
                        m1419 = m1343;
                        m1389 = m1318;
                        m1387 = m1316;
                        m1388 = m1317;
                        m1411 = m1337;
                        m1390 = m1319;
                        m1406 = t594;
                        m1407 = vsetq_lane_f32(t597, vdupq_n_f32(0), 0);
                        m1408 = vsetq_lane_f32(m1333, vdupq_n_f32(0), 0);
                        m1409 = vsetq_lane_f32(t598, vdupq_n_f32(0), 0);
                        goto tail50;
                    } else {
                        u64 v326 = At<u64>(loc0, 0x60);
                        u64 v327 = At<u64>(loc0, 0x68);
                        f32 t601 = t592 - __builtin_bit_cast(f32, (u32)v326);
                        m1366 = t593;
                        m1348 = m1315;
                        m1367 = t594;
                        m1371 = m1335;
                        m1347 = t601;
                        m1352 = m1319;
                        m1346 = t592;
                        m1381 = m1343;
                        m1351 = m1318;
                        m1349 = m1316;
                        m1350 = m1317;
                        m1372 = m1337;
                        m1369 = m1333;
                        goto tail49;
                    }
                }
                tail49:;
                {
                    f32 t602 = m1366 - m1348;
                    f32 t603 = m1367 - m1371;
                    f32 t604 = t602 * t602;
                    f32 t605 = __builtin_elementwise_fma(m1347, m1347, t604);
                    f32 t606 = __builtin_elementwise_fma(t603, t603, t605);
                    if (!(t606 < m1352)) {
                        m1458 = m1381;
                        m1427 = m1351;
                        m1425 = m1349;
                        m1426 = m1350;
                        m1449 = m1372;
                        m1444 = m1367;
                        m1445 = vsetq_lane_f32(t603, vdupq_n_f32(0), 0);
                        m1446 = vsetq_lane_f32(m1369, vdupq_n_f32(0), 0);
                        m1447 = vsetq_lane_f32(t604, vdupq_n_f32(0), 0);
                        goto tail51;
                    } else {
                        At<f32>(loc98, 0x98) = m1346;
                        m1482 = m1366;
                        m1483 = m1367;
                        m1488 = m1372;
                        goto tail52;
                    }
                }
                tail50:;
                {
                    f32 v328 = At<f32>(self, 0xB4);
                    u64 v329 = At<u64>(loc0, 0x60);
                    u64 v330 = At<u64>(loc0, 0x68);
                    f32 t607 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v329) - v328);
                    if (t607 < 0.125f) {
                        f32 v331 = At<f32>(self, 0xB8);
                        f32 t608 = __builtin_fabsf(m1386 - v331);
                        if (!(t608 < 0.125f)) {
                            m1526 = m1411;
                            m1500 = t608;
                            m1510 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v329), vcreate_u64(v330)));
                            m1501 = m1386;
                            m1525 = m1410;
                            m1534 = m1419;
                            m1505 = m1390;
                            m1503 = m1388;
                            m1504 = m1389;
                            m1502 = m1387;
                            goto tail53;
                        } else {
                            f32 v332 = At<f32>(self, 0xBC);
                            f32 t609 = __builtin_fabsf(m1410 - v332);
                            if (!(t609 < 0.125f)) {
                                m1526 = m1411;
                                m1500 = t609;
                                m1510 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v329), vcreate_u64(v330)));
                                m1501 = m1386;
                                m1525 = m1410;
                                m1534 = m1419;
                                m1505 = m1390;
                                m1503 = m1388;
                                m1504 = m1389;
                                m1502 = m1387;
                                goto tail53;
                            } else {
                                m1458 = m1419;
                                m1427 = m1389;
                                m1425 = m1387;
                                m1426 = m1388;
                                m1449 = m1411;
                                m1444 = m1406;
                                m1445 = m1407;
                                m1446 = m1408;
                                m1447 = m1409;
                                goto tail51;
                            }
                        }
                    } else {
                        m1526 = m1411;
                        m1500 = t607;
                        m1510 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v329), vcreate_u64(v330)));
                        m1501 = m1386;
                        m1525 = m1410;
                        m1534 = m1419;
                        m1505 = m1390;
                        m1503 = m1388;
                        m1504 = m1389;
                        m1502 = m1387;
                        goto tail53;
                    }
                }
                tail51:;
                {
                    if (m1458) {
                        m4158 = m1444;
                        m4159 = m1445;
                        m4160 = m1446;
                        m4161 = m1447;
                        goto tail3;
                    } else {
                        self->mUnkD0 = 0x0;
                        At<u32>(self, 0xBC) = 0x7F7FFFFF;
                        At<u64>(self, 0xB4) = 0x7F7FFFFF7F7FFFFF;
                        At<f32>(loc98, 0x98) = m1426;
                        m1482 = m1427;
                        m1483 = m1425;
                        m1488 = m1449;
                        goto tail52;
                    }
                }
                tail52:;
                {
                    At<u8>(loc98, 0xA4) = 0x1;
                    At<f32>(loc98, 0x9C) = m1482;
                    At<f32>(loc98, 0xA0) = m1483;
                    m2127 = m1488;
                    goto tail66;
                }
                tail53:;
                {
                    u64 v333 = At<u64>(a1, 0x6F02B8);
                    At<u32>(loc98, 0x248) = 0x0;
                    At<u8>(loc98, 0x24C) = 0x0;
                    At<u32>(loc98, 0x250) = 0x0;
                    At<void*>(loc98, 0x288) = (loc98 + 0x254);
                    u64 v334 = self->mUnk30;
                    f32 v335 = At<f32>((void*)v334, 0xE8);
                    At<u64>(loc98, 0x278) = 0x0;
                    At<u64>(loc98, 0x280) = 0x0;
                    At<u32>(loc98, 0x290) = 0x0;
                    At<u8>(loc98, 0x294) = 0x0;
                    At<u32>(loc98, 0x298) = 0x0;
                    At<u64>(loc98, 0xBA0) = 0x0;
                    At<u64>(loc98, 0xBA8) = 0x0;
                    At<u8>(loc98, 0xBBC) = 0x0;
                    At<u32>(loc98, 0xBC0) = 0x0;
                    At<u64>(loc98, 0xE08) = 0x0;
                    At<u64>(loc98, 0xE10) = 0x0;
                    At<void*>(loc98, 0xBB0) = (loc98 + 0x29C);
                    At<f32>(loc98, 0x38) = v335;
                    At<u32>(loc98, 0xBB8) = 0x0;
                    At<void*>(loc98, 0xE18) = (loc98 + 0xBC4);
                    At<u32>(loc98, 0xE20) = 0xFFFFFFFF;
                    v4f m1543;
                    u64 m1558;
                    f32 m1537;
                    f32 m1538;
                    if (v333 == 0) {
                        Floats2f r20 = ((Floats2f (*)(void*, u64))Fn_710017316C)(a1, m1526);
                        u64 v336 = At<u64>(loc0, 0x60);
                        u64 v337 = At<u64>(loc0, 0x68);
                        u64 v338 = At<u64>(a1, 0x6F02B8);
                        m1543 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v336), vcreate_u64(v337)));
                        m1558 = v338;
                        m1537 = r20.f0;
                        m1538 = r20.f1;
                    } else {
                        m1543 = m1510;
                        m1558 = v333;
                        m1537 = v335;
                        m1538 = m1500;
                    }
                    m1579 = m1543;
                    m1570 = m1501;
                    m1594 = m1525;
                    m1595 = m1558;
                    m1568 = m1537;
                    m1569 = m1538;
                    m1604 = m1534;
                    m1574 = m1505;
                    m1572 = m1503;
                    m1573 = m1504;
                    m1571 = m1502;
                    goto tail54;
                }
                tail54:;
                {
                    u64 v339 = self->mUnk90;
                    u32 v340 = At<u32>(G_71013CB294, 0);
                    At<u64>(loc98, 0x224) = 0xFFFFFFFFFFFFFFFF;
                    u64 v341 = self->mUnk80;
                    At<u64>(loc98, 0x210) = 0xFFFFFFFFFFFFFFFF;
                    At<void*>(loc98, 0x208) = G_710179FBD0;
                    At<u32>(loc98, 0x218) = v340;
                    At<u32>(loc98, 0x21C) = v340;
                    At<u32>(loc98, 0x220) = v340;
                    At<f32>(loc98, 0x22C) = vgetq_lane_f32(m1579, 0);
                    At<f32>(loc98, 0x230) = m1570;
                    At<f32>(loc98, 0x234) = m1594;
                    At<u64>(loc98, 0x238) = 0x3E800000;
                    At<u8>(loc98, 0x240) = 0x0;
                    At<void*>(loc0, 0x0) = (loc98 + 0x248);
                    u64 r21 = Fn_7100091E70(m1595, (loc98 + 0x208), G_71013C0168, v339, v341, 0xFFFFFFFF, (loc98 + 0x1C8), (loc98 + 0x38), (loc98 + 0x248));
                    if ((u32)r21 == 0) {
                        u64 v342 = At<u64>(loc0, 0x60);
                        u64 v343 = At<u64>(loc0, 0x68);
                        At<f32>(self, 0xB8) = m1570;
                        At<f32>(self, 0xBC) = m1594;
                        At<u32>(self, 0xB4) = (u32)v342;
                        if (m1604) {
                            m1818 = __builtin_bit_cast(f32, (u32)v342);
                            m1819 = JUNK_S(1);
                            m1829 = JUNK_S(2);
                            m1830 = vdupq_n_f32(0.0f);
                            m1831 = JUNK_S(4);
                            m1832 = vdupq_n_f32(0.0f);
                            m1833 = vdupq_n_f32(0.0f);
                            m1834 = JUNK_S(7);
                            goto tail61;
                        } else {
                            self->mUnkD0 = 0x0;
                            m1793 = m1572;
                            m1794 = m1573;
                            m1792 = m1571;
                            m1789 = __builtin_bit_cast(f32, (u32)v342);
                            m1790 = JUNK_S(1);
                            m1800 = JUNK_S(2);
                            m1801 = vdupq_n_f32(0.0f);
                            m1802 = JUNK_S(4);
                            m1803 = vdupq_n_f32(0.0f);
                            m1804 = vdupq_n_f32(0.0f);
                            m1805 = JUNK_S(7);
                            goto tail60;
                        }
                    } else {
                        f32 v344 = At<f32>(loc98, 0x1C8);
                        At<u32>(self, 0xBC) = 0x7F7FFFFF;
                        u64 v345 = At<u64>(loc0, 0x60);
                        u64 v346 = At<u64>(loc0, 0x68);
                        At<u64>(self, 0xB4) = 0x7F7FFFFF7F7FFFFF;
                        u64 v347 = (u64)(s32)At<u32>(loc98, 0x290);
                        if (!((u32)v347 == 0)) {
                            f32 v350 = At<f32>(loc98, 0x1CC);
                            u64 t610 = (u64)(v347 + (v347 << 3));
                            f32 v351 = At<f32>(loc98, 0x1D0);
                            u64 v352 = At<u64>(loc98, 0xBB0);
                            u64 v353 = At<u64>(loc98, 0xE18);
                            u64 t611 = (u64)(t610 << 4);
                            v4f l30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            f32 l31 = 0.0f;
                            v4f l32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            v4f l33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            u64 l34 = v352;
                            u64 l35 = t611;
                            u64 l36 = 0x0;
                            for (;;) {
                                u32 v354 = At<u32>((void*)l34, 0x34);
                                u64 t612 = (u64)(((u32)(v354 + 0x1u) != 0) ? l34 : (u64)((u64)l34 + 0x48));
                                u64 v355 = (u64)(s16)At<u16>((void*)t612, 0x4);
                                u64 t613 = (u64)(v353 + (u64)(s64)(s32)(u32)v355 * (u64)(s64)(s32)0xCu);
                                f32 v356 = At<f32>((void*)t613, 0x0);
                                f32 v357 = At<f32>((void*)t613, 0x4);
                                f32 v358 = At<f32>((void*)t613, 0x8);
                                f32 t614 = v357 - m1570;
                                f32 t615 = v356 - __builtin_bit_cast(f32, (u32)v345);
                                f32 t616 = v358 - m1594;
                                f32 t617 = v350 * t614;
                                f32 t618 = __builtin_elementwise_fma(t615, v344, t617);
                                f32 t619 = __builtin_elementwise_fma(t616, v351, t618);
                                v4f m1607;
                                f32 m1608;
                                v4f m1609;
                                v4f m1610;
                                u64 m1612;
                                f32 m1611;
                                if (!(t619 > 0.0f)) {
                                    m1607 = l30;
                                    m1608 = l31;
                                    m1609 = l32;
                                    m1610 = l33;
                                    m1612 = l36;
                                    m1611 = t619;
                                } else {
                                    f32 v359 = At<f32>((void*)t612, 0x8);
                                    f32 v360 = At<f32>((void*)t612, 0xC);
                                    u32 t620 = (u32)((u32)l36 + 0x1u);
                                    f32 t621 = vgetq_lane_f32(l32, 0) + v360;
                                    f32 v361 = At<f32>((void*)t612, 0x10);
                                    f32 t622 = vgetq_lane_f32(l33, 0) + v359;
                                    f32 t623 = l31 + v361;
                                    v4f t624 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t621, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t622, vdupq_n_f32(0), 0), 1);
                                    m1607 = t624;
                                    m1608 = t623;
                                    m1609 = vsetq_lane_f32(t621, vdupq_n_f32(0), 0);
                                    m1610 = vsetq_lane_f32(t622, vdupq_n_f32(0), 0);
                                    m1612 = (u64)t620;
                                    m1611 = v361;
                                }
                                m1633 = l34;
                                m1635 = l35;
                                m1625 = m1607;
                                m1626 = m1608;
                                m1627 = m1609;
                                m1628 = m1610;
                                m1640 = m1612;
                                m1634 = v353;
                                m1615 = m1570;
                                m1622 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v345), vcreate_u64(v346)));
                                m1630 = m1594;
                                m1624 = v350;
                                m1613 = v344;
                                m1614 = v351;
                                m1619 = m1574;
                                m1639 = m1604;
                                m1617 = m1572;
                                m1618 = m1573;
                                m1616 = m1571;
                                m1629 = m1611;
                                goto tail55;
                            }
                        }
                        f32 v348 = At<f32>(loc98, 0x1CC);
                        f32 v349 = At<f32>(loc98, 0x1D0);
                        m1728 = 0x1;
                        m1700 = v344;
                        m1711 = v348;
                        m1701 = v349;
                        m1709 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v345), vcreate_u64(v346)));
                        m1702 = m1570;
                        m1717 = m1594;
                        m1706 = m1574;
                        m1713 = JUNK_S(4);
                        m1714 = vdupq_n_f32(0.0f);
                        m1712 = vsetq_lane_f32(JUNK_S(3), vdupq_n_f32(0), 0);
                        m1727 = m1604;
                        m1704 = m1572;
                        m1705 = m1573;
                        m1703 = m1571;
                        m1715 = vdupq_n_f32(0.0f);
                        m1716 = JUNK_S(7);
                        goto tail57;
                    }
                }
                tail55:;
                {
                    u64 t625 = (u64)(m1635 - 0x90ull);
                    u64 m1671;
                    v4f m1662;
                    f32 m1663;
                    v4f m1664;
                    v4f m1665;
                    f32 m1666;
                    if (m1635 != 0x90ull) {
                        u64 m1658;
                        v4f m1650;
                        f32 m1651;
                        v4f m1652;
                        v4f m1653;
                        f32 m1654;
                        v4f l37 = m1625;
                        f32 l38 = m1626;
                        v4f l39 = m1627;
                        v4f l40 = m1628;
                        u64 l41 = (u64)((u64)m1633 + 0x90);
                        u64 l42 = t625;
                        u64 l43 = m1640;
                        for (;;) {
                            u32 v362 = At<u32>((void*)l41, 0x34);
                            u64 t626 = (u64)(((u32)(v362 + 0x1u) != 0) ? l41 : (u64)((u64)l41 + 0x48));
                            u64 v363 = (u64)(s16)At<u16>((void*)t626, 0x4);
                            u64 t627 = (u64)(m1634 + (u64)(s64)(s32)(u32)v363 * (u64)(s64)(s32)0xCu);
                            f32 v364 = At<f32>((void*)t627, 0x0);
                            f32 v365 = At<f32>((void*)t627, 0x4);
                            f32 v366 = At<f32>((void*)t627, 0x8);
                            f32 t628 = v365 - m1615;
                            f32 t629 = v364 - vgetq_lane_f32(m1622, 0);
                            f32 t630 = v366 - m1630;
                            f32 t631 = m1624 * t628;
                            f32 t632 = __builtin_elementwise_fma(t629, m1613, t631);
                            f32 t633 = __builtin_elementwise_fma(t630, m1614, t632);
                            v4f m1641;
                            f32 m1642;
                            v4f m1643;
                            v4f m1644;
                            u64 m1646;
                            f32 m1645;
                            if (!(t633 > 0.0f)) {
                                m1641 = l37;
                                m1642 = l38;
                                m1643 = l39;
                                m1644 = l40;
                                m1646 = l43;
                                m1645 = t633;
                            } else {
                                f32 v367 = At<f32>((void*)t626, 0x8);
                                f32 v368 = At<f32>((void*)t626, 0xC);
                                u32 t634 = (u32)((u32)l43 + 0x1u);
                                f32 t635 = vgetq_lane_f32(l39, 0) + v368;
                                f32 v369 = At<f32>((void*)t626, 0x10);
                                f32 t636 = vgetq_lane_f32(l40, 0) + v367;
                                f32 t637 = l38 + v369;
                                v4f t638 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t635, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t636, vdupq_n_f32(0), 0), 1);
                                m1641 = t638;
                                m1642 = t637;
                                m1643 = vsetq_lane_f32(t635, vdupq_n_f32(0), 0);
                                m1644 = vsetq_lane_f32(t636, vdupq_n_f32(0), 0);
                                m1646 = (u64)t634;
                                m1645 = v369;
                            }
                            u64 t639 = (u64)(l42 - 0x90ull);
                            if (l42 != 0x90ull) {
                                v4f nl37 = m1641;
                                f32 nl38 = m1642;
                                v4f nl39 = m1643;
                                v4f nl40 = m1644;
                                u64 nl41 = (u64)((u64)l41 + 0x90);
                                u64 nl42 = t639;
                                u64 nl43 = m1646;
                                l37 = nl37;
                                l38 = nl38;
                                l39 = nl39;
                                l40 = nl40;
                                l41 = nl41;
                                l42 = nl42;
                                l43 = nl43;
                                continue;
                            } else {
                                m1658 = m1646;
                                m1650 = m1641;
                                m1651 = m1642;
                                m1652 = m1643;
                                m1653 = m1644;
                                m1654 = m1645;
                                break;
                            }
                        }
                        m1671 = m1658;
                        m1662 = m1650;
                        m1663 = m1651;
                        m1664 = m1652;
                        m1665 = m1653;
                        m1666 = m1654;
                    } else {
                        m1671 = m1640;
                        m1662 = m1625;
                        m1663 = m1626;
                        m1664 = m1627;
                        m1665 = m1628;
                        m1666 = m1629;
                    }
                    if ((u32)m1671 == 0) {
                        m1672 = m1613;
                        m1683 = m1624;
                        m1673 = m1614;
                        m1681 = m1622;
                        m1674 = m1615;
                        m1689 = m1630;
                        m1678 = m1619;
                        m1685 = m1663;
                        m1686 = m1664;
                        m1684 = m1662;
                        m1698 = m1639;
                        m1676 = m1617;
                        m1677 = m1618;
                        m1675 = m1616;
                        m1687 = m1665;
                        m1688 = m1666;
                        goto tail56;
                    }
                    u32 t640 = __builtin_bit_cast(u32, vgetq_lane_f32(m1662, 0));
                    if ((u32)(0x7F800000u & (u32)~t640) == 0) {
                        m1672 = m1613;
                        m1683 = m1624;
                        m1673 = m1614;
                        m1681 = m1622;
                        m1674 = m1615;
                        m1689 = m1630;
                        m1678 = m1619;
                        m1685 = m1663;
                        m1686 = m1664;
                        m1684 = m1662;
                        m1698 = m1639;
                        m1676 = m1617;
                        m1677 = m1618;
                        m1675 = m1616;
                        m1687 = m1665;
                        m1688 = m1666;
                        goto tail56;
                    }
                    f32 t641 = vgetq_lane_f32(m1662, 1);
                    u32 t642 = __builtin_bit_cast(u32, t641);
                    if ((u32)(0x7F800000u & (u32)~t642) == 0) {
                        m1672 = m1613;
                        m1683 = m1624;
                        m1673 = m1614;
                        m1681 = m1622;
                        m1674 = m1615;
                        m1689 = m1630;
                        m1678 = m1619;
                        m1685 = m1663;
                        m1686 = vsetq_lane_f32(t641, vdupq_n_f32(0), 0);
                        m1684 = m1662;
                        m1698 = m1639;
                        m1676 = m1617;
                        m1677 = m1618;
                        m1675 = m1616;
                        m1687 = m1665;
                        m1688 = m1666;
                        goto tail56;
                    }
                    u32 t643 = __builtin_bit_cast(u32, m1663);
                    if ((u32)(0x7F800000u & (u32)~t643) == 0) {
                        m1672 = m1613;
                        m1683 = m1624;
                        m1673 = m1614;
                        m1681 = m1622;
                        m1674 = m1615;
                        m1689 = m1630;
                        m1678 = m1619;
                        m1685 = m1663;
                        m1686 = vsetq_lane_f32(t641, vdupq_n_f32(0), 0);
                        m1684 = m1662;
                        m1698 = m1639;
                        m1676 = m1617;
                        m1677 = m1618;
                        m1675 = m1616;
                        m1687 = m1665;
                        m1688 = m1666;
                        goto tail56;
                    }
                    f32 t644 = t641 * t641;
                    f32 t645 = __builtin_elementwise_fma(vgetq_lane_f32(m1662, 0), vgetq_lane_f32(m1662, 0), t644);
                    f32 v370 = At<f32>(G_71013BE960, 0);
                    f32 t646 = __builtin_elementwise_fma(m1663, m1663, t645);
                    if (!(t646 >= v370)) {
                        m1672 = m1613;
                        m1683 = m1624;
                        m1673 = m1614;
                        m1681 = m1622;
                        m1674 = m1615;
                        m1689 = m1630;
                        m1678 = m1619;
                        m1685 = t646;
                        m1686 = vsetq_lane_f32(v370, vdupq_n_f32(0), 0);
                        m1684 = m1662;
                        m1698 = m1639;
                        m1676 = m1617;
                        m1677 = m1618;
                        m1675 = m1616;
                        m1687 = vsetq_lane_f32(t645, vdupq_n_f32(0), 0);
                        m1688 = m1666;
                        goto tail56;
                    }
                    f64 t647 = __builtin_bit_cast(f64, (u64)t643);
                    v4f t648 = vcombine_f32(vmul_f32(vget_low_f32(m1662), vget_low_f32(m1662)), vdup_n_f32(0));
                    v4f t649 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t647, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m1662), 1));
                    v4f t650 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t647, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t647, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t651 = vcombine_f32(vget_low_f32(vaddq_f32(t650, t648)), vdup_n_f32(0));
                    v4f t652 = vcombine_f32(vpadd_f32(vget_low_f32(t651), vget_low_f32(t651)), vdup_n_f32(0));
                    v4f t653 = vcombine_f32(vrsqrte_f32(vget_low_f32(t652)), vdup_n_f32(0));
                    v4f t654 = vcombine_f32(vmul_f32(vget_low_f32(t653), vget_low_f32(t653)), vdup_n_f32(0));
                    v4f t655 = vcombine_f32(vrsqrts_f32(vget_low_f32(t652), vget_low_f32(t654)), vdup_n_f32(0));
                    v4f t656 = vcombine_f32(vmul_f32(vget_low_f32(t653), vget_low_f32(t655)), vdup_n_f32(0));
                    v4f t657 = vcombine_f32(vmul_f32(vget_low_f32(t656), vget_low_f32(t656)), vdup_n_f32(0));
                    v4f t658 = vcombine_f32(vrsqrts_f32(vget_low_f32(t652), vget_low_f32(t657)), vdup_n_f32(0));
                    v4f t659 = vcombine_f32(vmul_f32(vget_low_f32(t656), vget_low_f32(t658)), vdup_n_f32(0));
                    v4f t660 = vmulxq_laneq_f32(t649, t659, 0);
                    f32 t661 = vgetq_lane_f32(t660, 1);
                    f32 t662 = vgetq_lane_f32(t660, 2);
                    m1728 = 0x0;
                    m1700 = m1613;
                    m1711 = m1624;
                    m1701 = m1614;
                    m1709 = m1622;
                    m1702 = m1615;
                    m1717 = m1630;
                    m1706 = m1619;
                    m1713 = t661;
                    m1714 = t660;
                    m1712 = vsetq_lane_f32(t662, vdupq_n_f32(0), 0);
                    m1727 = m1639;
                    m1704 = m1617;
                    m1705 = m1618;
                    m1703 = m1616;
                    m1715 = t657;
                    m1716 = m1666;
                    goto tail57;
                }
                tail56:;
                {
                    m1728 = 0x1;
                    m1700 = m1672;
                    m1711 = m1683;
                    m1701 = m1673;
                    m1709 = m1681;
                    m1702 = m1674;
                    m1717 = m1689;
                    m1706 = m1678;
                    m1713 = m1685;
                    m1714 = m1686;
                    m1712 = m1684;
                    m1727 = m1698;
                    m1704 = m1676;
                    m1705 = m1677;
                    m1703 = m1675;
                    m1715 = m1687;
                    m1716 = m1688;
                    goto tail57;
                }
                tail57:;
                {
                    if (m1728) {
                        m1787 = m1727;
                        m1764 = m1704;
                        m1765 = m1705;
                        m1763 = m1703;
                        m1760 = m1700;
                        m1761 = m1701;
                        m1771 = m1711;
                        m1772 = m1712;
                        m1773 = m1713;
                        m1774 = m1714;
                        m1775 = m1715;
                        m1776 = m1716;
                        goto tail59;
                    } else {
                        f32 v371 = At<f32>(loc98, 0x38);
                        f32 t663 = m1700 * v371;
                        f32 t664 = m1711 * v371;
                        f32 t665 = m1701 * v371;
                        f32 t666 = vgetq_lane_f32(m1709, 0) + t663;
                        f32 t667 = m1702 + t664;
                        f32 t668 = m1717 + t665;
                        f32 t669 = t666 - vgetq_lane_f32(m1709, 0);
                        f32 t670 = t667 - m1702;
                        f32 t671 = t668 - m1717;
                        f32 t672 = t670 * t670;
                        f32 t673 = __builtin_elementwise_fma(t669, t669, t672);
                        f32 t674 = __builtin_elementwise_fma(t671, t671, t673);
                        if (t674 < m1706) {
                            f32 t675 = m1713 * t667;
                            f32 t676 = __builtin_elementwise_fma(t666, vgetq_lane_f32(m1714, 0), t675);
                            u32 v372 = (u32)self->mUnkD0;
                            At<f32>(self, 0xC0) = vgetq_lane_f32(m1714, 0);
                            At<f32>(self, 0xC4) = m1713;
                            f32 t677 = __builtin_elementwise_fma(t668, vgetq_lane_f32(m1712, 0), t676);
                            self->mUnkC8 = vgetq_lane_f32(m1712, 0);
                            self->mUnkCC = t677;
                            if (v372 == 0) {
                                self->mUnkD0 = 0x1;
                            }
                            m1730 = t666;
                            m1731 = t667;
                            m1741 = t668;
                            m1742 = m1712;
                            m1743 = m1713;
                            m1744 = m1714;
                            m1745 = t677;
                            m1746 = t672;
                            goto tail58;
                        } else {
                            m1787 = m1727;
                            m1764 = m1704;
                            m1765 = m1705;
                            m1763 = m1703;
                            m1760 = t666;
                            m1761 = t667;
                            m1771 = t668;
                            m1772 = m1712;
                            m1773 = m1713;
                            m1774 = m1714;
                            m1775 = vsetq_lane_f32(t669, vdupq_n_f32(0), 0);
                            m1776 = t672;
                            goto tail59;
                        }
                    }
                }
                tail58:;
                {
                    self->mUnkD4 = m1730;
                    self->mUnkD8 = m1731;
                    self->mUnkDC = m1741;
                    At<u8>(loc98, 0xA4) = 0x1;
                    At<f32>(loc98, 0x98) = m1730;
                    At<f32>(loc98, 0x9C) = m1731;
                    At<f32>(loc98, 0xA0) = m1741;
                    m1848 = m1730;
                    m1849 = m1731;
                    m1859 = m1741;
                    m1860 = m1742;
                    m1861 = m1743;
                    m1862 = m1744;
                    m1863 = vsetq_lane_f32(m1745, vdupq_n_f32(0), 0);
                    m1864 = m1746;
                    goto tail62;
                }
                tail59:;
                {
                    self->mUnkD0 = 0x0;
                    if (m1787) {
                        m1818 = m1760;
                        m1819 = m1761;
                        m1829 = m1771;
                        m1830 = m1772;
                        m1831 = m1773;
                        m1832 = m1774;
                        m1833 = m1775;
                        m1834 = m1776;
                        goto tail61;
                    } else {
                        m1793 = m1764;
                        m1794 = m1765;
                        m1792 = m1763;
                        m1789 = m1760;
                        m1790 = m1761;
                        m1800 = m1771;
                        m1801 = m1772;
                        m1802 = m1773;
                        m1803 = m1774;
                        m1804 = m1775;
                        m1805 = m1776;
                        goto tail60;
                    }
                }
                tail60:;
                {
                    At<u64>(self, 0xB4) = 0x7F7FFFFF7F7FFFFF;
                    At<u32>(self, 0xBC) = 0x7F7FFFFF;
                    At<u8>(loc98, 0xA4) = 0x1;
                    At<f32>(loc98, 0x98) = m1793;
                    At<f32>(loc98, 0x9C) = m1794;
                    At<f32>(loc98, 0xA0) = m1792;
                    m1848 = m1789;
                    m1849 = m1790;
                    m1859 = m1800;
                    m1860 = m1801;
                    m1861 = m1802;
                    m1862 = m1803;
                    m1863 = m1804;
                    m1864 = m1805;
                    goto tail62;
                }
                tail61:;
                {
                    At<u8>(loc98, 0xA4) = 0x0;
                    m1848 = m1818;
                    m1849 = m1819;
                    m1859 = m1829;
                    m1860 = m1830;
                    m1861 = m1831;
                    m1862 = m1832;
                    m1863 = m1833;
                    m1864 = m1834;
                    goto tail62;
                }
                tail62:;
                {
                    u64 v373 = At<u64>(loc98, 0xE10);
                    f32 m1908;
                    v4f m1909;
                    v4f m1910;
                    f32 m1911;
                    if (v373 != 0) {
                        u64 v374 = At<u64>(G_710182C348, 0x10);
                        u64 v375 = At<u64>(G_710182C348, 0);
                        u64 t678 = (u64)(v373 - v375);
                        u64 t679 = (u64)(t678 >> 17);
                        u64 t680 = (u64)(t679 & 0x7FFFFFFFFFF8ull);
                        u64 t681 = (u64)((u8*)v374) + t680;
                        u64 v376 = At<u64>((void*)t681, 0x0);
                        u64 v377 = At<u64>(G_710182C368, 0);
                        u64 t682 = (u64)((v376 == 0x0ull) ? v377 : v376);
                        f32 m1886;
                        v4f m1887;
                        v4f m1888;
                        f32 m1889;
                        if (t682 == 0) {
                            m1886 = m1861;
                            m1887 = m1862;
                            m1888 = m1863;
                            m1889 = m1864;
                        } else {
                            u64 v378 = At<u64>((void*)t682, 0x0);
                            u64 v379 = At<u64>((void*)v378, 0x30);
                            ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v379)(t682, v373, m1848, m1849, m1859, vgetq_lane_f32(m1860, 0), m1861, vgetq_lane_f32(m1862, 0), vgetq_lane_f32(m1863, 0), m1864);
                            m1886 = JUNK_S(4);
                            m1887 = vdupq_n_f32(0.0f);
                            m1888 = vdupq_n_f32(0.0f);
                            m1889 = JUNK_S(7);
                        }
                        m1908 = m1886;
                        m1909 = m1887;
                        m1910 = m1888;
                        m1911 = m1889;
                    } else {
                        m1908 = m1861;
                        m1909 = m1862;
                        m1910 = m1863;
                        m1911 = m1864;
                    }
                    m1935 = m1908;
                    m1936 = m1909;
                    m1937 = m1910;
                    m1938 = m1911;
                    goto tail63;
                }
                tail63:;
                {
                    u64 v380 = At<u64>(loc98, 0xBA8);
                    f32 m1982;
                    v4f m1983;
                    v4f m1984;
                    f32 m1985;
                    if (v380 != 0) {
                        u64 v381 = At<u64>(G_710182C348, 0x10);
                        u64 v382 = At<u64>(G_710182C348, 0);
                        u64 t683 = (u64)(v380 - v382);
                        u64 t684 = (u64)(t683 >> 17);
                        u64 t685 = (u64)(t684 & 0x7FFFFFFFFFF8ull);
                        u64 t686 = (u64)((u8*)v381) + t685;
                        u64 v383 = At<u64>((void*)t686, 0x0);
                        u64 v384 = At<u64>(G_710182C368, 0);
                        u64 t687 = (u64)((v383 == 0x0ull) ? v384 : v383);
                        f32 m1960;
                        v4f m1961;
                        v4f m1962;
                        f32 m1963;
                        if (t687 == 0) {
                            m1960 = m1935;
                            m1961 = m1936;
                            m1962 = m1937;
                            m1963 = m1938;
                        } else {
                            u64 v385 = At<u64>((void*)t687, 0x0);
                            u64 v386 = At<u64>((void*)v385, 0x30);
                            ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v386)(t687, v380, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1935, vgetq_lane_f32(m1936, 0), vgetq_lane_f32(m1937, 0), m1938);
                            m1960 = JUNK_S(4);
                            m1961 = vdupq_n_f32(0.0f);
                            m1962 = vdupq_n_f32(0.0f);
                            m1963 = JUNK_S(7);
                        }
                        m1982 = m1960;
                        m1983 = m1961;
                        m1984 = m1962;
                        m1985 = m1963;
                    } else {
                        m1982 = m1935;
                        m1983 = m1936;
                        m1984 = m1937;
                        m1985 = m1938;
                    }
                    m2009 = m1982;
                    m2010 = m1983;
                    m2011 = m1984;
                    m2012 = m1985;
                    goto tail64;
                }
                tail64:;
                {
                    u64 v387 = At<u64>(loc98, 0x280);
                    u64 m2061;
                    f32 m2056;
                    v4f m2057;
                    v4f m2058;
                    f32 m2059;
                    if (v387 != 0) {
                        u64 v388 = At<u64>(G_710182C348, 0x10);
                        u64 v389 = At<u64>(G_710182C348, 0);
                        u64 t688 = (u64)(v387 - v389);
                        u64 t689 = (u64)(t688 >> 17);
                        u64 t690 = (u64)(t689 & 0x7FFFFFFFFFF8ull);
                        u64 t691 = (u64)((u8*)v388) + t690;
                        u64 v390 = At<u64>((void*)t691, 0x0);
                        u64 v391 = At<u64>(G_710182C368, 0);
                        u64 t692 = (u64)((v390 == 0x0ull) ? v391 : v390);
                        u64 m2039;
                        f32 m2034;
                        v4f m2035;
                        v4f m2036;
                        f32 m2037;
                        if (t692 == 0) {
                            m2039 = v387;
                            m2034 = m2009;
                            m2035 = m2010;
                            m2036 = m2011;
                            m2037 = m2012;
                        } else {
                            u64 v392 = At<u64>((void*)t692, 0x0);
                            u64 v393 = At<u64>((void*)v392, 0x30);
                            Pair2 p24 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v393)(t692, v387, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m2009, vgetq_lane_f32(m2010, 0), vgetq_lane_f32(m2011, 0), m2012);
                            u64 r24 = p24.x;
                            u64 y24 = p24.y;
                            m2039 = y24;
                            m2034 = JUNK_S(4);
                            m2035 = vdupq_n_f32(0.0f);
                            m2036 = vdupq_n_f32(0.0f);
                            m2037 = JUNK_S(7);
                        }
                        m2061 = m2039;
                        m2056 = m2034;
                        m2057 = m2035;
                        m2058 = m2036;
                        m2059 = m2037;
                    } else {
                        m2061 = v387;
                        m2056 = m2009;
                        m2057 = m2010;
                        m2058 = m2011;
                        m2059 = m2012;
                    }
                    m2089 = m2061;
                    m2083 = m2056;
                    m2084 = m2057;
                    m2085 = m2058;
                    m2086 = m2059;
                    goto tail65;
                }
                tail65:;
                {
                    u32 v394 = (u32)At<u8>(loc98, 0xA4);
                    if (v394 != 0) {
                        m2127 = m2089;
                        goto tail66;
                    } else {
                        m4158 = m2083;
                        m4159 = m2084;
                        m4160 = m2085;
                        m4161 = vsetq_lane_f32(m2086, vdupq_n_f32(0), 0);
                        goto tail3;
                    }
                }
                tail66:;
                {
                    u64 v395 = At<u64>(a1, 0x6F0268);
                    u64 v396 = At<u64>((void*)v395, 0x7A0);
                    u64 v397 = At<u64>((void*)v396, 0x48);
                    u64 v398 = (u64)(s32)At<u32>((void*)v396, 0x20);
                    if ((u32)v398 != 0) {
                        u64 v399 = At<u64>(a1, 0x6F0260);
                        u64 t693 = (u64)(v398 << 2);
                        u64 v400 = At<u64>((void*)v399, 0x0);
                        u32 v401 = At<u32>((void*)v400, 0xC);
                        u64 l44 = v397;
                        u64 l45 = t693;
                        for (;;) {
                            u32 v402 = At<u32>((void*)l44, 0x0);
                            if (v402 == v401) {
                                m2179 = v397;
                                m2168 = v398;
                                m2169 = l44;
                                m2178 = v396;
                                m2167 = m2127;
                                goto tail67;
                            } else {
                                u64 t694 = (u64)(l45 - 0x4ull);
                                if (l45 == 0x4ull) {
                                    m2391 = v396;
                                    m2354 = t19;
                                    m2380 = m2127;
                                    goto tail72;
                                } else {
                                    u64 nl44 = (u64)((u64)l44 + 0x4);
                                    u64 nl45 = t694;
                                    l44 = nl44;
                                    l45 = nl45;
                                    continue;
                                }
                            }
                        }
                    } else {
                        m2179 = v397;
                        m2168 = v398;
                        m2169 = v397;
                        m2178 = v396;
                        m2167 = m2127;
                        goto tail67;
                    }
                }
                tail67:;
                {
                    u64 t695 = (u64)(m2179 + (m2168 << 2));
                    if (m2169 != t695) {
                        u32 v403 = (u32)self->mUnkD0;
                        void* m2185;
                        f32 m2184;
                        f32 m2183;
                        f32 m2181;
                        f32 m2180;
                        f32 m2182;
                        if (v403 != 0) {
                            f32 v404 = self->mUnkD8;
                            f32 v405 = self->mUnkDC;
                            f32 v406 = At<f32>(self, 0xC0);
                            f32 v407 = At<f32>(self, 0xC4);
                            f32 v408 = self->mUnkC8;
                            m2185 = (u8*)self + 0xD4;
                            m2184 = v404;
                            m2183 = v405;
                            m2181 = v407;
                            m2180 = v406;
                            m2182 = v408;
                        } else {
                            f32 v409 = At<f32>(loc98, 0x1C8);
                            f32 t696 = -(v409);
                            f32 v410 = At<f32>(loc98, 0x1CC);
                            f32 v411 = At<f32>(loc98, 0x1D0);
                            f32 v412 = At<f32>(loc98, 0x9C);
                            f32 v413 = At<f32>(loc98, 0xA0);
                            f32 t697 = -(v410);
                            f32 t698 = -(v411);
                            m2185 = (loc98 + 0x98);
                            m2184 = v412;
                            m2183 = v413;
                            m2181 = t697;
                            m2180 = t696;
                            m2182 = t698;
                        }
                        m2225 = m2185;
                        m2208 = m2184;
                        m2207 = m2183;
                        m2187 = m2181;
                        m2186 = m2180;
                        m2197 = m2182;
                        m2224 = m2178;
                        m2213 = m2167;
                        goto tail68;
                    } else {
                        m2391 = m2178;
                        m2354 = t19;
                        m2380 = m2167;
                        goto tail72;
                    }
                }
                tail68:;
                {
                    f32 v414 = At<f32>((void*)m2225, 0x0);
                    u64 v415 = At<u64>(a1, 0x6F0298);
                    u64 v416 = At<u64>((void*)v415, 0x8);
                    u64 v417 = At<u64>((void*)v416, 0x188);
                    u64 m2228;
                    if (v417 != 0) {
                        m2228 = (u64)((u64)v417 + 0x18);
                    } else {
                        u64 v418 = At<u64>((void*)v416, 0x190);
                        u64 t699 = (u64)((v418 == 0x0ull) ? (u64)((u64)v416 + 0x8) : (u64)((u64)v418 + 0x18));
                        m2228 = t699;
                    }
                    m2268 = m2228;
                    m2252 = v414;
                    m2251 = m2208;
                    m2250 = m2207;
                    m2230 = m2187;
                    m2229 = m2186;
                    m2240 = m2197;
                    m2267 = m2224;
                    m2256 = m2213;
                    goto tail69;
                }
                tail69:;
                {
                    u32 v419 = At<u32>((void*)m2268, 0x0);
                    u64 t700 = (u64)((u64)v419 & 0x1FFFFull);
                    u64 v420 = At<u64>(loc0, 0x78);
                    u64 t702 = (u64)&((Elem10*)((u8*)v420))[t700];
                    u64 v421 = At<u64>((void*)t702, 0x0);
                    u64 v422 = At<u64>((void*)v421, 0x38);
                    f32 v423 = At<f32>((void*)v422, 0xC);
                    f32 t703 = m2252 - v423;
                    u32 t704 = __builtin_bit_cast(u32, t703);
                    if ((u32)(0x7F800000u & (u32)~t704) == 0) {
                        m2275 = m2230;
                        m2274 = m2229;
                        m2285 = m2240;
                        m2310 = m2267;
                        m2300 = m2256;
                        m2297 = t703;
                        goto tail70;
                    }
                    f32 v424 = At<f32>((void*)v422, 0x1C);
                    f32 t705 = m2251 - v424;
                    u32 t706 = __builtin_bit_cast(u32, t705);
                    if ((u32)(0x7F800000u & (u32)~t706) == 0) {
                        m2275 = m2230;
                        m2274 = m2229;
                        m2285 = m2240;
                        m2310 = m2267;
                        m2300 = m2256;
                        m2297 = t703;
                        goto tail70;
                    }
                    f32 v425 = At<f32>((void*)v422, 0x2C);
                    f32 t707 = m2250 - v425;
                    u32 t708 = __builtin_bit_cast(u32, t707);
                    if ((u32)(0x7F800000u & (u32)~t708) == 0) {
                        m2275 = m2230;
                        m2274 = m2229;
                        m2285 = m2240;
                        m2310 = m2267;
                        m2300 = m2256;
                        m2297 = t703;
                        goto tail70;
                    }
                    f32 t709 = t705 * t705;
                    f32 t710 = __builtin_elementwise_fma(t703, t703, t709);
                    f32 t711 = __builtin_elementwise_fma(t707, t707, t710);
                    f32 v426 = At<f32>(G_71013BE960, 0);
                    f32 m2271;
                    v4f m2269;
                    f32 m2273;
                    v4f m2272;
                    if (!(t711 >= v426)) {
                        m2271 = 0.0f;
                        m2269 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m2273 = 0.0f;
                        m2272 = vsetq_lane_f32(t703, vdupq_n_f32(0), 0);
                    } else {
                        v4f t712 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t705, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t703, vdupq_n_f32(0), 0), 1);
                        f64 t713 = __builtin_bit_cast(f64, (u64)t708);
                        v4f t714 = vcombine_f32(vmul_f32(vget_low_f32(t712), vget_low_f32(t712)), vdup_n_f32(0));
                        v4f t715 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t713, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t712), 1));
                        v4f t716 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t713, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t713, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t717 = vcombine_f32(vget_low_f32(vaddq_f32(t716, t714)), vdup_n_f32(0));
                        v4f t718 = vcombine_f32(vpadd_f32(vget_low_f32(t717), vget_low_f32(t717)), vdup_n_f32(0));
                        v4f t719 = vcombine_f32(vrsqrte_f32(vget_low_f32(t718)), vdup_n_f32(0));
                        v4f t720 = vcombine_f32(vmul_f32(vget_low_f32(t719), vget_low_f32(t719)), vdup_n_f32(0));
                        v4f t721 = vcombine_f32(vrsqrts_f32(vget_low_f32(t718), vget_low_f32(t720)), vdup_n_f32(0));
                        v4f t722 = vcombine_f32(vmul_f32(vget_low_f32(t719), vget_low_f32(t721)), vdup_n_f32(0));
                        v4f t723 = vcombine_f32(vmul_f32(vget_low_f32(t722), vget_low_f32(t722)), vdup_n_f32(0));
                        v4f t724 = vcombine_f32(vrsqrts_f32(vget_low_f32(t718), vget_low_f32(t723)), vdup_n_f32(0));
                        v4f t725 = vcombine_f32(vmul_f32(vget_low_f32(t722), vget_low_f32(t724)), vdup_n_f32(0));
                        v4f t726 = vmulxq_laneq_f32(t715, t725, 0);
                        f32 t727 = vgetq_lane_f32(t726, 2);
                        f32 t728 = vgetq_lane_f32(t726, 1);
                        m2271 = t728;
                        m2269 = t726;
                        m2273 = t727;
                        m2272 = t723;
                    }
                    m2313 = m2230;
                    m2335 = m2271;
                    m2333 = m2269;
                    m2312 = m2229;
                    m2337 = m2273;
                    m2323 = m2240;
                    m2350 = m2267;
                    m2339 = m2256;
                    m2336 = m2272;
                    goto tail71;
                }
                tail70:;
                {
                    m2313 = m2275;
                    m2335 = 0.0f;
                    m2333 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2312 = m2274;
                    m2337 = 0.0f;
                    m2323 = m2285;
                    m2350 = m2310;
                    m2339 = m2300;
                    m2336 = vsetq_lane_f32(m2297, vdupq_n_f32(0), 0);
                    goto tail71;
                }
                tail71:;
                {
                    f32 t729 = m2313 * m2335;
                    f32 t730 = __builtin_elementwise_fma(vgetq_lane_f32(m2333, 0), m2312, t729);
                    f32 t731 = __builtin_elementwise_fma(m2337, m2323, t730);
                    if (!(t731 > 0.0f)) {
                        m2391 = m2350;
                        m2354 = t19;
                        m2380 = m2339;
                        goto tail72;
                    } else {
                        f32 v427 = At<f32>(G_71013BE97C, 0);
                        f32 t732 = t731 + v427;
                        f32 t733 = t732 / v427;
                        f32 t734 = 0.0f - t733;
                        f32 t735 = (t734 >= 0.0f) ? 0.0f : t733;
                        f32 t736 = t735 + -1.0f;
                        f32 t737 = (t736 >= 0.0f) ? 1.0f : t735;
                        f32 t738 = t19 * t737;
                        f32 v428 = At<f32>(G_71013BEF18, 0);
                        if (!(t738 < v428)) {
                            m2391 = m2350;
                            m2354 = t738;
                            m2380 = m2339;
                            goto tail72;
                        } else {
                            m4158 = t729;
                            m4159 = vsetq_lane_f32(m2335, vdupq_n_f32(0), 0);
                            m4160 = m2336;
                            m4161 = vsetq_lane_f32(m2337, vdupq_n_f32(0), 0);
                            goto tail3;
                        }
                    }
                }
                tail72:;
                {
                    u64 v429 = self->mUnk30;
                    u64 v430 = At<u64>(loc98, 0xBC);
                    u64 v431 = At<u64>(loc98, 0xC4);
                    u64 v432 = At<u64>(G_71013BE1F0, 0);
                    u64 v433 = At<u64>(G_71013BE1F0, 0x8);
                    u64 v434 = At<u64>(G_71013BE340, 0);
                    u64 v435 = At<u64>(G_71013BE348, 0);
                    f32 v436 = At<f32>(loc98, 0xC0);
                    u64 v437 = At<u64>(loc98, 0xC0);
                    u64 v438 = At<u64>(loc98, 0xC8);
                    u64 v439 = At<u64>(G_71013BE300, 0);
                    u64 v440 = At<u64>(G_71013BE300, 0x8);
                    u64 v441 = At<u64>(loc98, 0xAC);
                    u64 v442 = At<u64>(loc98, 0xB4);
                    f32 v443 = At<f32>((void*)v429, 0xD8);
                    f32 v444 = At<f32>((void*)v429, 0xE4);
                    f32 t739 = v443 - v444;
                    f32 t740 = t739 * 0.5f;
                    u64 v445 = At<u64>(loc98, 0xC8);
                    u64 v446 = At<u64>(loc98, 0xD0);
                    u64 v447 = At<u64>(loc98, 0xCC);
                    u64 v448 = At<u64>(loc98, 0xD4);
                    u64 v449 = At<u64>(loc98, 0xA8);
                    u64 v450 = At<u64>(loc98, 0xB0);
                    u64 v451 = At<u64>(loc98, 0xB8);
                    u64 v452 = At<u64>(loc98, 0xC0);
                    v4f t741 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v432), vcreate_u64(v433))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v451), vcreate_u64(v452))), 0);
                    v4f t742 = vfmaq_laneq_f32(t741, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v434), vcreate_u64(v435))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v430), vcreate_u64(v431))), 0);
                    f32 v453 = At<f32>(loc98, 0xB0);
                    v4f t743 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v432), vcreate_u64(v433))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v449), vcreate_u64(v450))), 0);
                    v4f t744 = vfmaq_laneq_f32(t742, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v439), vcreate_u64(v440))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v437), vcreate_u64(v438))), 0);
                    v4f t745 = vfmaq_laneq_f32(t743, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v434), vcreate_u64(v435))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v441), vcreate_u64(v442))), 0);
                    f32 t746 = -(t739 * 0.5f);
                    v4f t747 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v432), vcreate_u64(v433))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v445), vcreate_u64(v446))), 0);
                    v4f t748 = vfmaq_laneq_f32(t747, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v434), vcreate_u64(v435))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v447), vcreate_u64(v448))), 0);
                    f32 t749 = v444 + t740;
                    f32 v454 = At<f32>(loc98, 0x9C);
                    u64 v455 = At<u64>(loc98, 0xB0);
                    u64 v456 = At<u64>(loc98, 0xB8);
                    f32 v457 = At<f32>(loc98, 0xD0);
                    f32 t750 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v437), vcreate_u64(v438))), 1);
                    u64 v458 = At<u64>(loc98, 0xD0);
                    u64 v459 = At<u64>(loc98, 0xD8);
                    v4f t751 = vfmaq_laneq_f32(t745, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v439), vcreate_u64(v440))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v455), vcreate_u64(v456))), 0);
                    v4f t752 = vfmaq_laneq_f32(t748, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v439), vcreate_u64(v440))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v458), vcreate_u64(v459))), 0);
                    At<f32>(loc98, 0x240) = t740;
                    f32 t753 = t749 * v436;
                    f32 v460 = At<f32>(loc98, 0x98);
                    f32 v461 = At<f32>(loc98, 0xA0);
                    f32 t754 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v455), vcreate_u64(v456))), 1);
                    f32 t755 = v453 * t749;
                    f32 t756 = t749 * v457;
                    u64 v462 = At<u64>(a1, 0x6F0298);
                    v4f t757 = vaddq_f32(t744, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    f32 t758 = v454 - t753;
                    f32 t759 = v460 - t755;
                    f32 t760 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v458), vcreate_u64(v459))), 1);
                    u64 t761 = vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v458), vcreate_u64(v459)))), 1);
                    f32 v463 = At<f32>(loc98, 0xE0);
                    v4f t762 = vaddq_f32(t751, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    u32 t763 = (u32)((u32)t761 ^ 0x80000000u);
                    f32 t764 = __builtin_bit_cast(f32, t763);
                    At<f64>(loc98, 0x208) = vgetq_lane_f64(vreinterpretq_f64_f32(t762), 0);
                    At<f64>(loc98, 0x218) = vgetq_lane_f64(vreinterpretq_f64_f32(t757), 0);
                    f32 t765 = t750 - t758;
                    f32 t766 = v461 - t756;
                    f32 t767 = t754 - t759;
                    v4f t768 = vaddq_f32(t752, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    f64 t769 = __builtin_bit_cast(f64, t761);
                    At<f32>(loc98, 0x214) = t759;
                    At<f32>(loc98, 0x224) = t758;
                    v4f t770 = vsetq_lane_f32(0.0f, vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 1);
                    v4f t771 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(-1.0f, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                    v4f t772 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    At<f64>(loc98, 0x228) = vgetq_lane_f64(vreinterpretq_f64_f32(t768), 0);
                    f32 t773 = t765 * vgetq_lane_f32(t757, 0);
                    f32 t774 = t760 - t766;
                    f32 t775 = t765 * vgetq_lane_f32(t757, 1);
                    f32 t776 = __builtin_elementwise_fma(t767, vgetq_lane_f32(t762, 1), t775);
                    At<f32>(loc98, 0x234) = t766;
                    f32 t777 = __builtin_elementwise_fma(t767, vgetq_lane_f32(t762, 0), t773);
                    v4f t778 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v463, vdupq_n_f32(0), 0), 0), t772, 0);
                    f32 t779 = -(v463);
                    v4f t780 = vsetq_lane_f32(0.0f, t770, 2);
                    f32 t781 = __builtin_elementwise_fma(t774, vgetq_lane_f32(t768, 1), t776);
                    f32 v464 = At<f32>(G_71013BE560, 0);
                    v4f t782 = vsetq_lane_f32(v464, t771, 2);
                    v4f t783 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t779, vdupq_n_f32(0), 0), 0), t772, 0);
                    v4f t784 = vcombine_f32(vget_low_f32(vnegq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t769, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    u64 t785 = (u64)((u64)(u64)((loc98 + 0x208)) | 0x8ull);
                    At<f32>((void*)t785, 0x0) = vgetq_lane_f32(t762, 2);
                    f32 t786 = __builtin_elementwise_fma(t774, vgetq_lane_f32(t768, 0), t777);
                    At<f32>(loc98, 0x220) = vgetq_lane_f32(t757, 2);
                    At<f32>(loc98, 0x230) = vgetq_lane_f32(t768, 2);
                    v4f t787 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t764, vdupq_n_f32(0), 0), 0), t784, 0);
                    u64 v465 = At<u64>(loc98, 0x208);
                    u64 v466 = At<u64>(loc98, 0x210);
                    u64 v467 = At<u64>(loc98, 0x218);
                    u64 v468 = At<u64>(loc98, 0x220);
                    v4f t788 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t778), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t769, vdupq_n_f64(0), 0))), 1));
                    v4f t789 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t781, vdupq_n_f32(0), 0), 0), t782, 3);
                    v4f t790 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t783), 0), vreinterpretq_u64_f32(t787), 1));
                    v4f t791 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t786, vdupq_n_f32(0), 0), 0), t780, 3);
                    v4f t792 = vmulq_f32(t791, t790);
                    v4f t793 = vmulq_f32(t788, t791);
                    v4f t794 = vmulq_f32(t789, t790);
                    v4f t795 = vmulq_f32(t788, t789);
                    v4f t796 = vminq_f32(t792, t793);
                    v4f t797 = vmaxq_f32(t792, t793);
                    v4f t798 = vextq_f32(t797, t797, 2);
                    v4f t799 = vminq_f32(t794, t795);
                    v4f t800 = vextq_f32(t799, t799, 2);
                    v4f t801 = vmaxq_f32(t794, t795);
                    v4f t802 = vextq_f32(t796, t796, 2);
                    v4f t803 = vextq_f32(t801, t801, 2);
                    v4f t804 = vcombine_f32(vget_low_f32(vaddq_f32(t802, t796)), vdup_n_f32(0));
                    v4f t805 = vcombine_f32(vget_low_f32(vaddq_f32(t798, t797)), vdup_n_f32(0));
                    v4f t806 = vcombine_f32(vget_low_f32(vaddq_f32(t800, t799)), vdup_n_f32(0));
                    v4f t807 = vcombine_f32(vget_low_f32(vaddq_f32(t803, t801)), vdup_n_f32(0));
                    v4f t808 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t740, vdupq_n_f32(0), 0), 0), t772, 0);
                    v4f t809 = vcombine_f32(vpadd_f32(vget_low_f32(t804), vget_low_f32(t804)), vdup_n_f32(0));
                    v4f t810 = vcombine_f32(vpadd_f32(vget_low_f32(t805), vget_low_f32(t805)), vdup_n_f32(0));
                    v4f t811 = vcombine_f32(vpadd_f32(vget_low_f32(t806), vget_low_f32(t806)), vdup_n_f32(0));
                    v4f t812 = vcombine_f32(vpadd_f32(vget_low_f32(t807), vget_low_f32(t807)), vdup_n_f32(0));
                    f32 t813 = __builtin_fabsf(vgetq_lane_f32(t809, 0));
                    f32 t814 = __builtin_fabsf(vgetq_lane_f32(t810, 0));
                    f32 t815 = __builtin_fabsf(vgetq_lane_f32(t811, 0));
                    f32 t816 = __builtin_fabsf(vgetq_lane_f32(t812, 0));
                    f32 t817 = t813 - t814;
                    f32 t818 = t815 - t816;
                    f32 t819 = (t817 >= 0.0f) ? t813 : t814;
                    f32 v469 = At<f32>((void*)v429, 0xCC);
                    f32 t820 = (t818 >= 0.0f) ? t815 : t816;
                    v4f t821 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t746, vdupq_n_f32(0), 0), 0), t772, 0);
                    f32 t822 = -(v469 * t819);
                    f32 t823 = v469 * t819;
                    f32 t824 = -(v469 * t820);
                    f32 t825 = v469 * t820;
                    At<f32>(loc98, 0x238) = t823;
                    v4f t826 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t824, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t822, vdupq_n_f32(0), 0), 1);
                    At<f32>(loc98, 0x23C) = t825;
                    f64 v470 = At<f64>(loc98, 0x238);
                    v4f t827 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t808), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v470, vdupq_n_f64(0), 0))), 1));
                    v4f t828 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t821), 0), vreinterpretq_u64_f32(t826), 1));
                    v4f t829 = vmulq_f32(t827, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v465), vcreate_u64(v466))));
                    v4f t830 = vmulq_f32(t827, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v467), vcreate_u64(v468))));
                    v4f t831 = vmulq_f32(t828, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v465), vcreate_u64(v466))));
                    v4f t832 = vmulq_f32(t828, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v467), vcreate_u64(v468))));
                    u64 v471 = At<u64>(loc98, 0x228);
                    u64 v472 = At<u64>(loc98, 0x230);
                    v4f t833 = vmulq_f32(t827, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v471), vcreate_u64(v472))));
                    v4f t834 = vmulq_f32(t828, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v471), vcreate_u64(v472))));
                    v4f t835 = vminq_f32(t831, t829);
                    v4f t836 = vmaxq_f32(t831, t829);
                    v4f t837 = vextq_f32(t836, t836, 2);
                    v4f t838 = vminq_f32(t832, t830);
                    v4f t839 = vextq_f32(t838, t838, 2);
                    v4f t840 = vmaxq_f32(t832, t830);
                    v4f t841 = vextq_f32(t840, t840, 2);
                    v4f t842 = vminq_f32(t834, t833);
                    v4f t843 = vcombine_f32(vget_low_f32(vaddq_f32(t839, t838)), vdup_n_f32(0));
                    v4f t844 = vmaxq_f32(t834, t833);
                    v4f t845 = vextq_f32(t835, t835, 2);
                    v4f t846 = vcombine_f32(vget_low_f32(vaddq_f32(t845, t835)), vdup_n_f32(0));
                    v4f t847 = vcombine_f32(vget_low_f32(vaddq_f32(t841, t840)), vdup_n_f32(0));
                    v4f t848 = vcombine_f32(vget_low_f32(vaddq_f32(t837, t836)), vdup_n_f32(0));
                    v4f t849 = vextq_f32(t842, t842, 2);
                    v4f t850 = vextq_f32(t844, t844, 2);
                    v4f t851 = vcombine_f32(vget_low_f32(vaddq_f32(t849, t842)), vdup_n_f32(0));
                    v4f t852 = vcombine_f32(vget_low_f32(vaddq_f32(t850, t844)), vdup_n_f32(0));
                    v4f t853 = vcombine_f32(vpadd_f32(vget_low_f32(t846), vget_low_f32(t846)), vdup_n_f32(0));
                    v4f t854 = vcombine_f32(vpadd_f32(vget_low_f32(t843), vget_low_f32(t843)), vdup_n_f32(0));
                    v4f t855 = vcombine_f32(vpadd_f32(vget_low_f32(t848), vget_low_f32(t848)), vdup_n_f32(0));
                    v4f t856 = vcombine_f32(vpadd_f32(vget_low_f32(t847), vget_low_f32(t847)), vdup_n_f32(0));
                    v4f t857 = vcombine_f32(vpadd_f32(vget_low_f32(t851), vget_low_f32(t851)), vdup_n_f32(0));
                    v4f t858 = vcombine_f32(vzip1_f32(vget_low_f32(t853), vget_low_f32(t854)), vdup_n_f32(0));
                    v4f t859 = vcombine_f32(vpadd_f32(vget_low_f32(t852), vget_low_f32(t852)), vdup_n_f32(0));
                    At<f64>(loc98, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t858), 0);
                    v4f t860 = vcombine_f32(vzip1_f32(vget_low_f32(t855), vget_low_f32(t856)), vdup_n_f32(0));
                    At<f32>(loc98, 0x80) = vgetq_lane_f32(t857, 0);
                    At<f64>(loc98, 0x84) = vgetq_lane_f64(vreinterpretq_f64_f32(t860), 0);
                    u32 v473 = At<u32>((void*)v462, 0x18);
                    At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t860), 0);
                    At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t860), 1);
                    if (v473 == 0) {
                        m2516 = v443;
                        m2557 = v429;
                        m2537 = t772;
                        m2515 = v444;
                        m2556 = m2391;
                        m2527 = t859;
                        m2517 = m2354;
                        goto tail75;
                    } else {
                        u32 v474 = (u32)At<u8>((void*)v462, 0xE0);
                        u64 l46 = 0x0;
                        bool l47 = 0x0;
                        u64 l48 = (u64)v474;
                        u64 l49 = (u64)((u64)v462 + 0x28);
                        for (;;) {
                            if ((((u32)l48 >> 0) & 1) == 0) {
                                m2432 = l46;
                                m2434 = l48;
                                m2435 = l49;
                                m2431 = v473;
                                m2423 = t853;
                                m2425 = t855;
                                m2426 = t854;
                                m2427 = t856;
                                m2428 = t857;
                                m2412 = t859;
                                m2401 = v443;
                                m2442 = v429;
                                m2422 = t772;
                                m2400 = v444;
                                m2441 = m2391;
                                m2402 = m2354;
                                m2430 = m2380;
                                goto tail73;
                            } else {
                                f32 v475 = At<f32>((void*)l49, -0xC);
                                f32 v476 = At<f32>((void*)l49, -0x8);
                                f32 v477 = At<f32>((void*)l49, -0x4);
                                f32 t861 = (v475 >= 0.0f) ? vgetq_lane_f32(t853, 0) : vgetq_lane_f32(t855, 0);
                                f32 t862 = (v476 >= 0.0f) ? vgetq_lane_f32(t854, 0) : vgetq_lane_f32(t856, 0);
                                f32 t863 = v476 * t862;
                                f32 t864 = __builtin_elementwise_fma(v475, t861, t863);
                                f32 t865 = (v477 >= 0.0f) ? vgetq_lane_f32(t857, 0) : vgetq_lane_f32(t859, 0);
                                f32 v478 = At<f32>((void*)l49, 0x0);
                                f32 t866 = __builtin_elementwise_fma(v477, t865, t864);
                                if (t866 >= v478) {
                                    break;
                                } else {
                                    m2432 = l46;
                                    m2434 = l48;
                                    m2435 = l49;
                                    m2431 = v473;
                                    m2423 = t853;
                                    m2425 = t855;
                                    m2426 = t854;
                                    m2427 = t856;
                                    m2428 = t857;
                                    m2412 = t859;
                                    m2401 = v443;
                                    m2442 = v429;
                                    m2422 = t772;
                                    m2400 = v444;
                                    m2441 = m2391;
                                    m2402 = m2354;
                                    m2430 = m2380;
                                    goto tail73;
                                }
                            }
                        }
                        m2505 = l47;
                        m2473 = v443;
                        m2514 = v429;
                        m2494 = t772;
                        m2472 = v444;
                        m2513 = m2391;
                        m2484 = t859;
                        m2474 = m2354;
                        m2502 = m2380;
                        m2497 = t855;
                        m2498 = t854;
                        m2499 = t856;
                        m2500 = t857;
                        goto tail74;
                    }
                }
                tail73:;
                {
                    u32 t867 = (u32)((u32)m2434 >> 1);
                    bool t868 = ((u64)((u64)m2432 + 0x1) >= (u64)m2431);
                    bool m2469;
                    if ((u64)m2431 != (u64)((u64)m2432 + 0x1)) {
                        bool m2458;
                        u64 l50 = (u64)((u64)m2432 + 0x1);
                        bool l51 = t868;
                        u64 l52 = (u64)t867;
                        u64 l53 = (u64)((u64)m2435 + 0x10);
                        for (;;) {
                            if ((((u32)l52 >> 0) & 1) == 0) {
                                goto tail163;
                            } else {
                                f32 v479 = At<f32>((void*)l53, -0xC);
                                f32 v480 = At<f32>((void*)l53, -0x8);
                                f32 v481 = At<f32>((void*)l53, -0x4);
                                f32 t869 = (v479 >= 0.0f) ? vgetq_lane_f32(m2423, 0) : vgetq_lane_f32(m2425, 0);
                                f32 t870 = (v480 >= 0.0f) ? vgetq_lane_f32(m2426, 0) : vgetq_lane_f32(m2427, 0);
                                f32 t871 = v480 * t870;
                                f32 t872 = __builtin_elementwise_fma(v479, t869, t871);
                                f32 t873 = (v481 >= 0.0f) ? vgetq_lane_f32(m2428, 0) : vgetq_lane_f32(m2412, 0);
                                f32 v482 = At<f32>((void*)l53, 0x0);
                                f32 t874 = __builtin_elementwise_fma(v481, t873, t872);
                                if (t874 >= v482) {
                                    m2458 = l51;
                                    break;
                                } else {
                                    goto tail163;
                                }
                            }
                            tail163:;
                            {
                                u32 t875 = (u32)((u32)l52 >> 1);
                                bool t876 = ((u64)((u64)l50 + 0x1) >= (u64)m2431);
                                if ((u64)m2431 != (u64)((u64)l50 + 0x1)) {
                                    u64 nl50 = (u64)((u64)l50 + 0x1);
                                    bool nl51 = t876;
                                    u64 nl52 = (u64)t875;
                                    u64 nl53 = (u64)((u64)l53 + 0x10);
                                    l50 = nl50;
                                    l51 = nl51;
                                    l52 = nl52;
                                    l53 = nl53;
                                    continue;
                                } else {
                                    m2458 = t876;
                                    break;
                                }
                            }
                        }
                        m2469 = m2458;
                    } else {
                        m2469 = t868;
                    }
                    m2505 = m2469;
                    m2473 = m2401;
                    m2514 = m2442;
                    m2494 = m2422;
                    m2472 = m2400;
                    m2513 = m2441;
                    m2484 = m2412;
                    m2474 = m2402;
                    m2502 = m2430;
                    m2497 = m2425;
                    m2498 = m2426;
                    m2499 = m2427;
                    m2500 = m2428;
                    goto tail74;
                }
                tail74:;
                {
                    if (m2505) {
                        m2516 = m2473;
                        m2557 = m2514;
                        m2537 = m2494;
                        m2515 = m2472;
                        m2556 = m2513;
                        m2527 = m2484;
                        m2517 = m2474;
                        goto tail75;
                    }
                    u64 v483 = self->mUnkA0;
                    u32 v484 = (u32)At<u8>((void*)v483, 0x48);
                    if (((v484 >> 1) & 1) != 0) {
                        m4003 = v484;
                        m4004 = 0x0;
                        m3996 = v483;
                        m3987 = m2502;
                        m3995 = (u8*)v483 + 0x48;
                        m3981 = m2497;
                        m3982 = m2498;
                        m3983 = m2499;
                        m3984 = m2500;
                        m4001 = (u64)(u64)(loc98 + 0x198);
                        goto tail100;
                    }
                    m4109 = m2497;
                    m4110 = m2498;
                    m4111 = m2499;
                    m4112 = m2500;
                    m4130 = (u64)(u64)(loc98 + 0x198);
                    goto tail105;
                }
                tail75:;
                {
                    At<void*>(loc0, 0x20) = a1;
                    f32 v485 = At<f32>(G_71013BE640, 0);
                    f32 t877 = m2516 + v485;
                    f32 v486 = At<f32>((void*)m2557, 0xDC);
                    f32 v487 = At<f32>((void*)m2557, 0xE0);
                    At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m2537), 0);
                    At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m2537), 1);
                    f32 t878 = (v486 < t877) ? v486 : t877;
                    f32 v488 = At<f32>(G_71013BEA10, 0);
                    u32 v489 = At<u32>((void*)m2557, 0xC0);
                    f32 t879 = m2515 + v488;
                    f32 t880 = (t879 < v487) ? v487 : t879;
                    u32 m2562;
                    if (v489 != 0x1u) {
                        u32 m2558;
                        if (v489 == 0x2u) {
                            m2558 = v489;
                        } else {
                            m2558 = 0xFFFFFFFF;
                        }
                        m2562 = m2558;
                    } else {
                        u64 v490 = At<u64>((void*)m2557, 0x14);
                        u32 m2560;
                        if (v490 == 0) {
                            u64 v491 = At<u64>((void*)m2557, 0x1C);
                            u32 t881 = (u32)((v491 == 0x0ull) ? 1 : 0);
                            m2560 = t881;
                        } else {
                            m2560 = 0x0;
                        }
                        m2562 = m2560;
                    }
                    m2606 = m2557;
                    m2605 = m2556;
                    m2602 = m2562;
                    m2575 = m2527;
                    m2565 = m2517;
                    m2592 = t878;
                    m2593 = t880;
                    goto tail76;
                }
                tail76:;
                {
                    u32 v492 = (u32)At<u8>((void*)m2606, 0x24);
                    At<u32>(loc98, 0x38) = 0x0;
                    At<u8>(loc98, 0x3C) = 0x0;
                    u32 v493 = At<u32>((void*)m2606, 0x28);
                    u32 v494 = At<u32>((void*)m2606, 0x2C);
                    f32 v495 = self->mUnkA8;
                    At<u32>(loc98, 0x40) = 0x0;
                    u32 t882 = (u32)(v492 | (v493 << 8));
                    u32 v496 = At<u32>((void*)m2605, 0x10);
                    u64 v497 = self->mUnkA0;
                    At<u8>(loc98, 0x76) = (u8)v494;
                    At<u64>(loc98, 0x58) = 0x0;
                    At<u64>(loc98, 0x60) = 0x0;
                    At<u16>(loc98, 0x74) = (u16)t882;
                    At<void*>(loc0, 0x28) = (loc98 + 0x48);
                    At<void*>(loc98, 0x68) = (loc98 + 0x48);
                    if (!(v496 == 0)) {
                        At<u32>(loc0, 0x34) = m2602;
                        At<void*>(loc98, 0x0) = G_71017C7910;
                        At<void*>(loc98, 0x8) = (loc98 + 0x38);
                        u64 v498 = (u64)(s32)At<u32>((void*)m2605, 0x10);
                        At<void*>(loc0, 0x38) = (loc98 + 0x198);
                        if (!((u32)v498 == 0)) {
                            v4f t883 = vsetq_lane_f32(0.0f, m2575, 1);
                            u64 v499 = At<u64>(loc0, 0x60);
                            u64 v500 = At<u64>(loc0, 0x68);
                            u64 v501 = At<u64>((void*)m2605, 0x18);
                            u64 t884 = (u64)(v501 + (v498 << 2));
                            u64 v502 = At<u64>(loc98, 0x78);
                            u64 v503 = At<u64>(loc98, 0x80);
                            v4f t885 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t883), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v499), vcreate_u64(v500)))), 1));
                            At<u64>(loc0, 0x50) = v502;
                            At<u64>(loc0, 0x58) = v503;
                            At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t885), 0);
                            At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t885), 1);
                            v4f l54 = t885;
                            u64 l55 = v501;
                            for (;;) {
                                u32 v504 = At<u32>((void*)l55, 0x0);
                                if (!((u32)(v504 + 0x1u) == 0)) {
                                    u64 v505 = At<u64>(loc0, 0x78);
                                    u64 t886 = (u64)((u64)v504 & 0x1FFFFull);
                                    u64 t888 = (u64)&((Elem10*)((u8*)v505))[t886];
                                    u64 v506 = At<u64>((void*)t888, 0x0);
                                    if (!(v506 == 0)) {
                                        u32 v507 = At<u32>((void*)v506, 0x18);
                                        if (!(v507 != v504)) {
                                            u32 v508 = (u32)At<u8>((void*)v506, 0x1C);
                                            u32 t889 = (u32)(v508 & 0x6u);
                                            if (!(t889 != 0x2u)) {
                                                u64 v509 = At<u64>((void*)v506, 0x20);
                                                if (!(v509 == 0)) {
                                                    u64 v510 = (u64)(s32)At<u32>((void*)v509, 0xF8);
                                                    if ((u32)v510 != 0) {
                                                        u64 v511 = At<u64>((void*)v509, 0x120);
                                                        u64 t890 = (u64)(v511 + (v510 << 3));
                                                        v4f l56 = l54;
                                                        u64 l57 = v511;
                                                        for (;;) {
                                                            u64 v512 = At<u64>((void*)l57, 0x0);
                                                            u64 v513 = At<u64>((void*)v512, 0x0);
                                                            u64 v514 = At<u64>((void*)v513, 0x48);
                                                            u64 r25 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v514)(v512, JUNK_X(1), vgetq_lane_f32(l56, 0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                                            if (!((((u32)r25 >> 0) & 1) == 0)) {
                                                                u32 v515 = At<u32>((void*)v509, 0xF8);
                                                                if (v515 == 0) {
                                                                    m2640 = v509;
                                                                    m2636 = v512;
                                                                    m2638 = l57;
                                                                    m2635 = t890;
                                                                    m2633 = r25;
                                                                    m2637 = l55;
                                                                    m2641 = t884;
                                                                    m2623 = m2565;
                                                                    m2624 = v495;
                                                                    m2631 = m2592;
                                                                    m2632 = m2593;
                                                                    m2639 = v497;
                                                                    goto tail77;
                                                                } else {
                                                                    u64 v516 = At<u64>((void*)v509, 0x120);
                                                                    u64 v517 = At<u64>((void*)v516, 0x0);
                                                                    if (v517 == 0) {
                                                                        m2640 = v509;
                                                                        m2636 = v512;
                                                                        m2638 = l57;
                                                                        m2635 = t890;
                                                                        m2633 = v517;
                                                                        m2637 = l55;
                                                                        m2641 = t884;
                                                                        m2623 = m2565;
                                                                        m2624 = v495;
                                                                        m2631 = m2592;
                                                                        m2632 = m2593;
                                                                        m2639 = v497;
                                                                        goto tail77;
                                                                    } else {
                                                                        m2713 = v517;
                                                                        m2721 = v509;
                                                                        m2716 = v512;
                                                                        m2719 = l57;
                                                                        m2715 = t890;
                                                                        m2718 = l55;
                                                                        m2722 = t884;
                                                                        m2703 = m2565;
                                                                        m2704 = v495;
                                                                        m2711 = m2592;
                                                                        m2712 = m2593;
                                                                        m2720 = v497;
                                                                        goto tail80;
                                                                    }
                                                                }
                                                            }
                                                            m2819 = l57;
                                                            m2815 = t890;
                                                            m2809 = r25;
                                                            m2821 = v509;
                                                            m2818 = l55;
                                                            m2822 = t884;
                                                            m2796 = m2565;
                                                            m2797 = v495;
                                                            m2807 = m2592;
                                                            m2808 = m2593;
                                                            m2820 = v497;
                                                            goto tail83;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                m2983 = l55;
                                m2987 = t884;
                                m2962 = m2565;
                                m2963 = v495;
                                m2973 = m2592;
                                m2974 = m2593;
                                m2985 = v497;
                                goto tail84;
                            }
                        }
                        m3260 = m2565;
                        m3261 = v495;
                        m3287 = m2592;
                        m3288 = m2593;
                        m3301 = v497;
                        goto tail85;
                    }
                    m3351 = (u64)(u64)(loc98 + 0x198);
                    m3308 = m2565;
                    m3309 = v495;
                    m3335 = m2592;
                    m3336 = m2593;
                    m3345 = m2602;
                    m3350 = v497;
                    goto tail86;
                }
                tail77:;
                {
                    u64 v518 = At<u64>((void*)m2640, 0xD0);
                    u64 v519 = (u64)(s32)At<u32>((void*)m2640, 0xC8);
                    if ((u32)v519 == 0) {
                        m2670 = v518;
                        m2671 = v519;
                        m2659 = v518;
                        m2668 = m2640;
                        m2664 = m2636;
                        m2666 = m2638;
                        m2663 = m2635;
                        m2657 = m2633;
                        m2665 = m2637;
                        m2669 = m2641;
                        m2647 = m2623;
                        m2648 = m2624;
                        m2655 = m2631;
                        m2656 = m2632;
                        m2667 = m2639;
                        goto tail78;
                    }
                    u64 t891 = (u64)(v519 << 2);
                    u64 l58 = v518;
                    u64 l59 = t891;
                    for (;;) {
                        u32 v520 = At<u32>((void*)l58, 0x0);
                        if (v520 == 0xDF31EC16u) {
                            m2670 = v518;
                            m2671 = v519;
                            m2659 = l58;
                            m2668 = m2640;
                            m2664 = m2636;
                            m2666 = m2638;
                            m2663 = m2635;
                            m2657 = m2633;
                            m2665 = m2637;
                            m2669 = m2641;
                            m2647 = m2623;
                            m2648 = m2624;
                            m2655 = m2631;
                            m2656 = m2632;
                            m2667 = m2639;
                            goto tail78;
                        } else {
                            u64 t892 = (u64)(l59 - 0x4ull);
                            if (l59 != 0x4ull) {
                                u64 nl58 = (u64)((u64)l58 + 0x4);
                                u64 nl59 = t892;
                                l58 = nl58;
                                l59 = nl59;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m2700 = (u64)(u64)G_71013CE3C0;
                    m2697 = m2640;
                    m2693 = m2636;
                    m2695 = m2638;
                    m2692 = m2635;
                    m2686 = m2633;
                    m2694 = m2637;
                    m2698 = m2641;
                    m2676 = m2623;
                    m2677 = m2624;
                    m2684 = m2631;
                    m2685 = m2632;
                    m2696 = m2639;
                    goto tail79;
                }
                tail78:;
                {
                    u64 t893 = (u64)(m2670 + (m2671 << 2));
                    u64 m2673;
                    if (m2659 != t893) {
                        u64 v521 = At<u64>((void*)m2668, 0xB0);
                        u64 t894 = (u64)(m2659 - m2670);
                        u64 t895 = (u64)(v521 + t894);
                        m2673 = t895;
                    } else {
                        m2673 = (u64)(u64)G_71013CE3C0;
                    }
                    m2700 = m2673;
                    m2697 = m2668;
                    m2693 = m2664;
                    m2695 = m2666;
                    m2692 = m2663;
                    m2686 = m2657;
                    m2694 = m2665;
                    m2698 = m2669;
                    m2676 = m2647;
                    m2677 = m2648;
                    m2684 = m2655;
                    m2685 = m2656;
                    m2696 = m2667;
                    goto tail79;
                }
                tail79:;
                {
                    u32 v522 = At<u32>((void*)m2700, 0x0);
                    if ((u32)(v522 + 0x1u) == 0) {
                        m2748 = m2697;
                        m2743 = m2693;
                        m2746 = m2695;
                        m2742 = m2692;
                        m2736 = m2686;
                        m2745 = m2694;
                        m2749 = m2698;
                        m2726 = m2676;
                        m2727 = m2677;
                        m2734 = m2684;
                        m2735 = m2685;
                        m2747 = m2696;
                        goto tail81;
                    } else {
                        u64 v523 = At<u64>(loc0, 0x78);
                        u64 t896 = (u64)((u64)v522 & 0x1FFFFull);
                        u64 t898 = (u64)&((Elem10*)((u8*)v523))[t896];
                        u64 v524 = At<u64>((void*)t898, 0x0);
                        if (v524 == 0) {
                            m2748 = m2697;
                            m2743 = m2693;
                            m2746 = m2695;
                            m2742 = m2692;
                            m2736 = m2686;
                            m2745 = m2694;
                            m2749 = m2698;
                            m2726 = m2676;
                            m2727 = m2677;
                            m2734 = m2684;
                            m2735 = m2685;
                            m2747 = m2696;
                            goto tail81;
                        } else {
                            u32 v525 = At<u32>((void*)v524, 0x18);
                            if (v525 != v522) {
                                m2748 = m2697;
                                m2743 = m2693;
                                m2746 = m2695;
                                m2742 = m2692;
                                m2736 = m2686;
                                m2745 = m2694;
                                m2749 = m2698;
                                m2726 = m2676;
                                m2727 = m2677;
                                m2734 = m2684;
                                m2735 = m2685;
                                m2747 = m2696;
                                goto tail81;
                            } else {
                                u32 v526 = (u32)At<u8>((void*)v524, 0x1C);
                                u32 t899 = (u32)(v526 & 0x6u);
                                if (t899 != 0x2u) {
                                    m2748 = m2697;
                                    m2743 = m2693;
                                    m2746 = m2695;
                                    m2742 = m2692;
                                    m2736 = m2686;
                                    m2745 = m2694;
                                    m2749 = m2698;
                                    m2726 = m2676;
                                    m2727 = m2677;
                                    m2734 = m2684;
                                    m2735 = m2685;
                                    m2747 = m2696;
                                    goto tail81;
                                } else {
                                    u64 v527 = At<u64>((void*)v524, 0x0);
                                    u64 v528 = At<u64>((void*)v527, 0x10);
                                    u64 r26 = ((u64 (*)(u64))v528)(v524);
                                    if ((u32)r26 != 0xDF31EC16u) {
                                        m2748 = m2697;
                                        m2743 = m2693;
                                        m2746 = m2695;
                                        m2742 = m2692;
                                        m2736 = r26;
                                        m2745 = m2694;
                                        m2749 = m2698;
                                        m2726 = m2676;
                                        m2727 = m2677;
                                        m2734 = m2684;
                                        m2735 = m2685;
                                        m2747 = m2696;
                                        goto tail81;
                                    } else {
                                        u64 v529 = At<u64>((void*)v524, 0x148);
                                        if (v529 != 0) {
                                            m2713 = v529;
                                            m2721 = m2697;
                                            m2716 = m2693;
                                            m2719 = m2695;
                                            m2715 = m2692;
                                            m2718 = m2694;
                                            m2722 = m2698;
                                            m2703 = m2676;
                                            m2704 = m2677;
                                            m2711 = m2684;
                                            m2712 = m2685;
                                            m2720 = m2696;
                                            goto tail80;
                                        } else {
                                            m2748 = m2697;
                                            m2743 = m2693;
                                            m2746 = m2695;
                                            m2742 = m2692;
                                            m2736 = v529;
                                            m2745 = m2694;
                                            m2749 = m2698;
                                            m2726 = m2676;
                                            m2727 = m2677;
                                            m2734 = m2684;
                                            m2735 = m2685;
                                            m2747 = m2696;
                                            goto tail81;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail80:;
                {
                    u64 v530 = At<u64>((void*)m2713, 0x0);
                    u64 v531 = At<u64>((void*)v530, 0x90);
                    u64 r27 = ((u64 (*)(u64))v531)(m2713);
                    if (r27 != 0) {
                        u32 v532 = (u32)At<u16>((void*)r27, 0x1A);
                        if ((u64)v532 == 0) {
                            m2748 = m2721;
                            m2743 = m2716;
                            m2746 = m2719;
                            m2742 = m2715;
                            m2736 = r27;
                            m2745 = m2718;
                            m2749 = m2722;
                            m2726 = m2703;
                            m2727 = m2704;
                            m2734 = m2711;
                            m2735 = m2712;
                            m2747 = m2720;
                            goto tail81;
                        } else {
                            u64 t900 = (u64)(r27 + (u64)v532);
                            u64 v533 = At<u64>((void*)t900, 0x18);
                            if (v533 == 0) {
                                m2748 = m2721;
                                m2743 = m2716;
                                m2746 = m2719;
                                m2742 = m2715;
                                m2736 = v533;
                                m2745 = m2718;
                                m2749 = m2722;
                                m2726 = m2703;
                                m2727 = m2704;
                                m2734 = m2711;
                                m2735 = m2712;
                                m2747 = m2720;
                                goto tail81;
                            } else {
                                u64 v534 = At<u64>((void*)v533, 0x0);
                                u64 v535 = At<u64>((void*)v534, 0x18);
                                u64 r28 = ((u64 (*)(u64))v535)(v533);
                                u32 v536 = At<u32>((void*)r28, 0x10);
                                u32 v537 = At<u32>((void*)r28, 0x14);
                                At<u32>(loc98, 0x258) = v536;
                                u64 v538 = At<u64>((void*)r28, 0x8);
                                At<u64>(loc98, 0x250) = v538;
                                u64 v539 = At<u64>((void*)r28, 0x0);
                                f64 v540 = At<f64>(loc98, 0x254);
                                At<u64>(loc98, 0x248) = v539;
                                m2780 = v537;
                                m2754 = vreinterpretq_f32_f64(vsetq_lane_f64(v540, vdupq_n_f64(0), 0));
                                m2773 = m2716;
                                m2764 = vdupq_n_f32(0.0f);
                                m2765 = vdupq_n_f32(0.0f);
                                m2766 = vdupq_n_f32(0.0f);
                                m2776 = m2719;
                                m2772 = m2715;
                                m2769 = r28;
                                m2778 = m2721;
                                m2775 = m2718;
                                m2779 = m2722;
                                m2756 = m2703;
                                m2757 = m2704;
                                m2767 = m2711;
                                m2768 = m2712;
                                m2777 = m2720;
                                goto tail82;
                            }
                        }
                    } else {
                        m2748 = m2721;
                        m2743 = m2716;
                        m2746 = m2719;
                        m2742 = m2715;
                        m2736 = r27;
                        m2745 = m2718;
                        m2749 = m2722;
                        m2726 = m2703;
                        m2727 = m2704;
                        m2734 = m2711;
                        m2735 = m2712;
                        m2747 = m2720;
                        goto tail81;
                    }
                }
                tail81:;
                {
                    u32 v541 = At<u32>((void*)m2748, 0xF8);
                    u64 m2752;
                    if (v541 == 0) {
                        m2752 = m2736;
                    } else {
                        u64 v542 = At<u64>((void*)m2748, 0x120);
                        u64 v543 = At<u64>((void*)v542, 0x0);
                        if (!(v543 == 0)) {
                            u64 v544 = At<u64>((void*)v543, 0x0);
                            u64 v545 = At<u64>((void*)v544, 0x78);
                            u64 r29 = ((u64 (*)(u64))v545)(v543);
                            u32 v546 = At<u32>((void*)r29, 0x8);
                            u64 t901 = (u64)((u64)v546 | 0x3F80000000000000ull);
                            u32 v547 = At<u32>((void*)r29, 0x14);
                            u64 t902 = (u64)((u64)v547 | 0x3F80000000000000ull);
                            f64 v548 = At<f64>((void*)r29, 0x0);
                            f64 v549 = At<f64>((void*)r29, 0xC);
                            u64 v550 = At<u64>((void*)m2748, 0x38);
                            u64 v551 = At<u64>((void*)v550, 0x20);
                            u64 v552 = At<u64>((void*)v550, 0x28);
                            f64 t903 = __builtin_bit_cast(f64, t901);
                            f64 t904 = __builtin_bit_cast(f64, t902);
                            v4f t905 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t903, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v548, vdupq_n_f64(0), 0))), 1));
                            v4f t906 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t904, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v549, vdupq_n_f64(0), 0))), 1));
                            u64 v553 = At<u64>((void*)v550, 0x0);
                            u64 v554 = At<u64>((void*)v550, 0x8);
                            u64 v555 = At<u64>((void*)v550, 0x10);
                            u64 v556 = At<u64>((void*)v550, 0x18);
                            v4f t907 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v553), vcreate_u64(v554))), t905);
                            v4f t908 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v553), vcreate_u64(v554))), t906);
                            v4f t909 = vmulq_f32(t905, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v555), vcreate_u64(v556))));
                            v4f t910 = vmulq_f32(t906, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v555), vcreate_u64(v556))));
                            v4f t911 = vmulq_f32(t905, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v551), vcreate_u64(v552))));
                            v4f t912 = vmulq_f32(t906, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v551), vcreate_u64(v552))));
                            v4f t913 = vminq_f32(t907, t908);
                            v4f t914 = vmaxq_f32(t907, t908);
                            v4f t915 = vminq_f32(t909, t910);
                            v4f t916 = vmaxq_f32(t909, t910);
                            v4f t917 = vminq_f32(t911, t912);
                            v4f t918 = vmaxq_f32(t911, t912);
                            v4f t919 = vextq_f32(t913, t913, 2);
                            v4f t920 = vcombine_f32(vget_low_f32(vaddq_f32(t919, t913)), vdup_n_f32(0));
                            v4f t921 = vextq_f32(t914, t914, 2);
                            v4f t922 = vcombine_f32(vget_low_f32(vaddq_f32(t921, t914)), vdup_n_f32(0));
                            v4f t923 = vextq_f32(t915, t915, 2);
                            v4f t924 = vcombine_f32(vpadd_f32(vget_low_f32(t920), vget_low_f32(t920)), vdup_n_f32(0));
                            v4f t925 = vcombine_f32(vget_low_f32(vaddq_f32(t923, t915)), vdup_n_f32(0));
                            v4f t926 = vextq_f32(t916, t916, 2);
                            v4f t927 = vcombine_f32(vpadd_f32(vget_low_f32(t922), vget_low_f32(t922)), vdup_n_f32(0));
                            v4f t928 = vcombine_f32(vget_low_f32(vaddq_f32(t926, t916)), vdup_n_f32(0));
                            v4f t929 = vextq_f32(t917, t917, 2);
                            v4f t930 = vcombine_f32(vpadd_f32(vget_low_f32(t925), vget_low_f32(t925)), vdup_n_f32(0));
                            v4f t931 = vcombine_f32(vget_low_f32(vaddq_f32(t929, t917)), vdup_n_f32(0));
                            v4f t932 = vextq_f32(t918, t918, 2);
                            v4f t933 = vcombine_f32(vpadd_f32(vget_low_f32(t928), vget_low_f32(t928)), vdup_n_f32(0));
                            v4f t934 = vcombine_f32(vget_low_f32(vaddq_f32(t932, t918)), vdup_n_f32(0));
                            v4f t935 = vcombine_f32(vpadd_f32(vget_low_f32(t931), vget_low_f32(t931)), vdup_n_f32(0));
                            v4f t936 = vcombine_f32(vpadd_f32(vget_low_f32(t934), vget_low_f32(t934)), vdup_n_f32(0));
                            v4f t937 = vcombine_f32(vzip1_f32(vget_low_f32(t924), vget_low_f32(t930)), vdup_n_f32(0));
                            At<f32>(loc98, 0x250) = vgetq_lane_f32(t935, 0);
                            At<f64>(loc98, 0x248) = vgetq_lane_f64(vreinterpretq_f64_f32(t937), 0);
                            v4f t938 = vcombine_f32(vzip1_f32(vget_low_f32(t927), vget_low_f32(t933)), vdup_n_f32(0));
                            u32 t939 = __builtin_bit_cast(u32, vgetq_lane_f32(t936, 0));
                            At<f64>(loc98, 0x254) = vgetq_lane_f64(vreinterpretq_f64_f32(t938), 0);
                            m2780 = t939;
                            m2754 = t938;
                            m2773 = m2743;
                            m2764 = t930;
                            m2765 = t935;
                            m2766 = t936;
                            m2776 = m2746;
                            m2772 = m2742;
                            m2769 = r29;
                            m2778 = m2748;
                            m2775 = m2745;
                            m2779 = m2749;
                            m2756 = m2726;
                            m2757 = m2727;
                            m2767 = m2734;
                            m2768 = m2735;
                            m2777 = m2747;
                            goto tail82;
                        }
                        m2752 = v543;
                    }
                    m2819 = m2746;
                    m2815 = m2742;
                    m2809 = m2752;
                    m2821 = m2748;
                    m2818 = m2745;
                    m2822 = m2749;
                    m2796 = m2726;
                    m2797 = m2727;
                    m2807 = m2734;
                    m2808 = m2735;
                    m2820 = m2747;
                    goto tail83;
                }
                tail82:;
                {
                    f64 t940 = __builtin_bit_cast(f64, (u64)m2780);
                    v4f t941 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t940, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m2754), 1));
                    u64 v557 = At<u64>(loc0, 0x50);
                    u64 v558 = At<u64>(loc0, 0x58);
                    u64 v559 = At<u64>(loc0, 0x60);
                    u64 v560 = At<u64>(loc0, 0x68);
                    v4f t942 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v557), vcreate_u64(v558))), t941));
                    u64 v561 = At<u64>(loc98, 0x248);
                    u64 v562 = At<u64>(loc98, 0x250);
                    v4f t943 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v561), vcreate_u64(v562))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v559), vcreate_u64(v560)))));
                    v4f t944 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t942), vreinterpretq_u32_f32(t943)));
                    v4f t945 = vsetq_lane_f32(0.0f, t944, 3);
                    v4f t946 = vextq_f32(t945, t945, 2);
                    v4f t947 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t946), vreinterpretq_u32_f32(t944)))), vdup_n_f32(0));
                    v4f t948 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t947)), vget_low_u32(vreinterpretq_u32_f32(t947))), vdup_n_u32(0)));
                    u32 t949 = __builtin_bit_cast(u32, vgetq_lane_f32(t948, 0));
                    u64 m2789;
                    if (t949 == 0) {
                        u64 v563 = At<u64>((void*)m2773, 0x0);
                        u64 v564 = At<u64>(loc0, 0x20);
                        u64 v565 = At<u64>((void*)v563, 0xA8);
                        u64 r30 = ((u64 (*)(u64, u64, void*, f32, f32, f32, f32, f32, f32, f32))v565)(m2773, v564, (loc98 + 0x0), vgetq_lane_f32(t948, 0), vgetq_lane_f32(t946, 0), __builtin_bit_cast(f32, (u32)v559), JUNK_S(3), vgetq_lane_f32(m2764, 0), vgetq_lane_f32(m2765, 0), vgetq_lane_f32(m2766, 0));
                        m2789 = r30;
                    } else {
                        m2789 = m2769;
                    }
                    m2819 = m2776;
                    m2815 = m2772;
                    m2809 = m2789;
                    m2821 = m2778;
                    m2818 = m2775;
                    m2822 = m2779;
                    m2796 = m2756;
                    m2797 = m2757;
                    m2807 = m2767;
                    m2808 = m2768;
                    m2820 = m2777;
                    goto tail83;
                }
                tail83:;
                {
                    if (!((u64)((u64)m2819 + 0x8) == m2815)) {
                        u64 l60 = m2809;
                        u64 l61 = (u64)((u64)m2819 + 0x8);
                        for (;;) {
                            u64 v566 = At<u64>((void*)l61, 0x0);
                            u64 v567 = At<u64>((void*)v566, 0x0);
                            u64 v568 = At<u64>((void*)v567, 0x48);
                            u64 r31 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v568)(v566, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                            u64 m2916;
                            if ((((u32)r31 >> 0) & 1) == 0) {
                                m2916 = r31;
                            } else {
                                u32 v569 = At<u32>((void*)m2821, 0xF8);
                                u64 m2834;
                                u64 m2835;
                                u64 m2830;
                                u64 m2844;
                                u64 m2849;
                                u32 m2879;
                                v4f m2868;
                                v4f m2872;
                                v4f m2873;
                                v4f m2874;
                                u64 m2825;
                                u64 m2829;
                                u64 m2838;
                                u64 m2857;
                                u64 m2875;
                                u64 m2900;
                                if (v569 == 0) {
                                    m2825 = r31;
                                    goto tail178;
                                } else {
                                    u64 v570 = At<u64>((void*)m2821, 0x120);
                                    u64 v571 = At<u64>((void*)v570, 0x0);
                                    if (v571 == 0) {
                                        m2825 = v571;
                                        goto tail178;
                                    } else {
                                        m2849 = v571;
                                        goto tail181;
                                    }
                                }
                                tail178:;
                                {
                                    u64 v572 = At<u64>((void*)m2821, 0xD0);
                                    u64 v573 = (u64)(s32)At<u32>((void*)m2821, 0xC8);
                                    if ((u32)v573 == 0) {
                                        m2834 = v572;
                                        m2835 = v573;
                                        m2830 = v572;
                                        m2829 = m2825;
                                        goto tail179;
                                    }
                                    u64 t950 = (u64)(v573 << 2);
                                    u64 l62 = v572;
                                    u64 l63 = t950;
                                    for (;;) {
                                        u32 v574 = At<u32>((void*)l62, 0x0);
                                        if (v574 == 0xDF31EC16u) {
                                            m2834 = v572;
                                            m2835 = v573;
                                            m2830 = l62;
                                            m2829 = m2825;
                                            goto tail179;
                                        } else {
                                            u64 t951 = (u64)(l63 - 0x4ull);
                                            if (l63 != 0x4ull) {
                                                u64 nl62 = (u64)((u64)l62 + 0x4);
                                                u64 nl63 = t951;
                                                l62 = nl62;
                                                l63 = nl63;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m2844 = (u64)(u64)G_71013CE3C0;
                                    m2838 = m2825;
                                    goto tail180;
                                }
                                tail179:;
                                {
                                    u64 t952 = (u64)(m2834 + (m2835 << 2));
                                    u64 m2837;
                                    if (m2830 != t952) {
                                        u64 v575 = At<u64>((void*)m2821, 0xB0);
                                        u64 t953 = (u64)(m2830 - m2834);
                                        u64 t954 = (u64)(v575 + t953);
                                        m2837 = t954;
                                    } else {
                                        m2837 = (u64)(u64)G_71013CE3C0;
                                    }
                                    m2844 = m2837;
                                    m2838 = m2829;
                                    goto tail180;
                                }
                                tail180:;
                                {
                                    u32 v576 = At<u32>((void*)m2844, 0x0);
                                    if ((u32)(v576 + 0x1u) == 0) {
                                        m2857 = m2838;
                                        goto tail182;
                                    } else {
                                        u64 v577 = At<u64>(loc0, 0x78);
                                        u64 t955 = (u64)((u64)v576 & 0x1FFFFull);
                                        u64 t957 = (u64)&((Elem10*)((u8*)v577))[t955];
                                        u64 v578 = At<u64>((void*)t957, 0x0);
                                        if (v578 == 0) {
                                            m2857 = m2838;
                                            goto tail182;
                                        } else {
                                            u32 v579 = At<u32>((void*)v578, 0x18);
                                            if (v579 != v576) {
                                                m2857 = m2838;
                                                goto tail182;
                                            } else {
                                                u32 v580 = (u32)At<u8>((void*)v578, 0x1C);
                                                u32 t958 = (u32)(v580 & 0x6u);
                                                if (t958 != 0x2u) {
                                                    m2857 = m2838;
                                                    goto tail182;
                                                } else {
                                                    u64 v581 = At<u64>((void*)v578, 0x0);
                                                    u64 v582 = At<u64>((void*)v581, 0x10);
                                                    u64 r32 = ((u64 (*)(u64))v582)(v578);
                                                    if ((u32)r32 != 0xDF31EC16u) {
                                                        m2857 = r32;
                                                        goto tail182;
                                                    } else {
                                                        u64 v583 = At<u64>((void*)v578, 0x148);
                                                        if (v583 != 0) {
                                                            m2849 = v583;
                                                            goto tail181;
                                                        } else {
                                                            m2857 = v583;
                                                            goto tail182;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                tail181:;
                                {
                                    u64 v584 = At<u64>((void*)m2849, 0x0);
                                    u64 v585 = At<u64>((void*)v584, 0x90);
                                    u64 r33 = ((u64 (*)(u64))v585)(m2849);
                                    if (r33 != 0) {
                                        u32 v586 = (u32)At<u16>((void*)r33, 0x1A);
                                        if ((u64)v586 == 0) {
                                            m2857 = r33;
                                            goto tail182;
                                        } else {
                                            u64 t959 = (u64)(r33 + (u64)v586);
                                            u64 v587 = At<u64>((void*)t959, 0x18);
                                            if (v587 == 0) {
                                                m2857 = v587;
                                                goto tail182;
                                            } else {
                                                u64 v588 = At<u64>((void*)v587, 0x0);
                                                u64 v589 = At<u64>((void*)v588, 0x18);
                                                u64 r34 = ((u64 (*)(u64))v589)(v587);
                                                u32 v590 = At<u32>((void*)r34, 0x10);
                                                u32 v591 = At<u32>((void*)r34, 0x14);
                                                At<u32>(loc98, 0x258) = v590;
                                                u64 v592 = At<u64>((void*)r34, 0x8);
                                                At<u64>(loc98, 0x250) = v592;
                                                u64 v593 = At<u64>((void*)r34, 0x0);
                                                f64 v594 = At<f64>(loc98, 0x254);
                                                At<u64>(loc98, 0x248) = v593;
                                                m2879 = v591;
                                                m2868 = vreinterpretq_f32_f64(vsetq_lane_f64(v594, vdupq_n_f64(0), 0));
                                                m2872 = vdupq_n_f32(0.0f);
                                                m2873 = vdupq_n_f32(0.0f);
                                                m2874 = vdupq_n_f32(0.0f);
                                                m2875 = r34;
                                                goto tail183;
                                            }
                                        }
                                    } else {
                                        m2857 = r33;
                                        goto tail182;
                                    }
                                }
                                tail182:;
                                {
                                    u32 v595 = At<u32>((void*)m2821, 0xF8);
                                    u64 m2866;
                                    if (v595 == 0) {
                                        m2866 = m2857;
                                    } else {
                                        u64 v596 = At<u64>((void*)m2821, 0x120);
                                        u64 v597 = At<u64>((void*)v596, 0x0);
                                        if (!(v597 == 0)) {
                                            u64 v598 = At<u64>((void*)v597, 0x0);
                                            u64 v599 = At<u64>((void*)v598, 0x78);
                                            u64 r35 = ((u64 (*)(u64))v599)(v597);
                                            u32 v600 = At<u32>((void*)r35, 0x8);
                                            u64 t960 = (u64)((u64)v600 | 0x3F80000000000000ull);
                                            u32 v601 = At<u32>((void*)r35, 0x14);
                                            u64 t961 = (u64)((u64)v601 | 0x3F80000000000000ull);
                                            f64 v602 = At<f64>((void*)r35, 0x0);
                                            f64 v603 = At<f64>((void*)r35, 0xC);
                                            u64 v604 = At<u64>((void*)m2821, 0x38);
                                            u64 v605 = At<u64>((void*)v604, 0x20);
                                            u64 v606 = At<u64>((void*)v604, 0x28);
                                            f64 t962 = __builtin_bit_cast(f64, t960);
                                            f64 t963 = __builtin_bit_cast(f64, t961);
                                            v4f t964 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t962, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v602, vdupq_n_f64(0), 0))), 1));
                                            v4f t965 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t963, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v603, vdupq_n_f64(0), 0))), 1));
                                            u64 v607 = At<u64>((void*)v604, 0x0);
                                            u64 v608 = At<u64>((void*)v604, 0x8);
                                            u64 v609 = At<u64>((void*)v604, 0x10);
                                            u64 v610 = At<u64>((void*)v604, 0x18);
                                            v4f t966 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v607), vcreate_u64(v608))), t964);
                                            v4f t967 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v607), vcreate_u64(v608))), t965);
                                            v4f t968 = vmulq_f32(t964, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v609), vcreate_u64(v610))));
                                            v4f t969 = vmulq_f32(t965, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v609), vcreate_u64(v610))));
                                            v4f t970 = vmulq_f32(t964, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v605), vcreate_u64(v606))));
                                            v4f t971 = vmulq_f32(t965, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v605), vcreate_u64(v606))));
                                            v4f t972 = vminq_f32(t966, t967);
                                            v4f t973 = vmaxq_f32(t966, t967);
                                            v4f t974 = vminq_f32(t968, t969);
                                            v4f t975 = vmaxq_f32(t968, t969);
                                            v4f t976 = vminq_f32(t970, t971);
                                            v4f t977 = vmaxq_f32(t970, t971);
                                            v4f t978 = vextq_f32(t972, t972, 2);
                                            v4f t979 = vcombine_f32(vget_low_f32(vaddq_f32(t978, t972)), vdup_n_f32(0));
                                            v4f t980 = vextq_f32(t973, t973, 2);
                                            v4f t981 = vcombine_f32(vget_low_f32(vaddq_f32(t980, t973)), vdup_n_f32(0));
                                            v4f t982 = vextq_f32(t974, t974, 2);
                                            v4f t983 = vcombine_f32(vpadd_f32(vget_low_f32(t979), vget_low_f32(t979)), vdup_n_f32(0));
                                            v4f t984 = vcombine_f32(vget_low_f32(vaddq_f32(t982, t974)), vdup_n_f32(0));
                                            v4f t985 = vextq_f32(t975, t975, 2);
                                            v4f t986 = vcombine_f32(vpadd_f32(vget_low_f32(t981), vget_low_f32(t981)), vdup_n_f32(0));
                                            v4f t987 = vcombine_f32(vget_low_f32(vaddq_f32(t985, t975)), vdup_n_f32(0));
                                            v4f t988 = vextq_f32(t976, t976, 2);
                                            v4f t989 = vcombine_f32(vpadd_f32(vget_low_f32(t984), vget_low_f32(t984)), vdup_n_f32(0));
                                            v4f t990 = vcombine_f32(vget_low_f32(vaddq_f32(t988, t976)), vdup_n_f32(0));
                                            v4f t991 = vextq_f32(t977, t977, 2);
                                            v4f t992 = vcombine_f32(vpadd_f32(vget_low_f32(t987), vget_low_f32(t987)), vdup_n_f32(0));
                                            v4f t993 = vcombine_f32(vget_low_f32(vaddq_f32(t991, t977)), vdup_n_f32(0));
                                            v4f t994 = vcombine_f32(vpadd_f32(vget_low_f32(t990), vget_low_f32(t990)), vdup_n_f32(0));
                                            v4f t995 = vcombine_f32(vpadd_f32(vget_low_f32(t993), vget_low_f32(t993)), vdup_n_f32(0));
                                            v4f t996 = vcombine_f32(vzip1_f32(vget_low_f32(t983), vget_low_f32(t989)), vdup_n_f32(0));
                                            At<f32>(loc98, 0x250) = vgetq_lane_f32(t994, 0);
                                            At<f64>(loc98, 0x248) = vgetq_lane_f64(vreinterpretq_f64_f32(t996), 0);
                                            v4f t997 = vcombine_f32(vzip1_f32(vget_low_f32(t986), vget_low_f32(t992)), vdup_n_f32(0));
                                            u32 t998 = __builtin_bit_cast(u32, vgetq_lane_f32(t995, 0));
                                            At<f64>(loc98, 0x254) = vgetq_lane_f64(vreinterpretq_f64_f32(t997), 0);
                                            m2879 = t998;
                                            m2868 = t997;
                                            m2872 = t989;
                                            m2873 = t994;
                                            m2874 = t995;
                                            m2875 = r35;
                                            goto tail183;
                                        }
                                        m2866 = v597;
                                    }
                                    m2900 = m2866;
                                    goto tail185;
                                }
                                tail183:;
                                {
                                    f64 t999 = __builtin_bit_cast(f64, (u64)m2879);
                                    v4f t1000 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t999, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m2868), 1));
                                    u64 v611 = At<u64>(loc0, 0x50);
                                    u64 v612 = At<u64>(loc0, 0x58);
                                    u64 v613 = At<u64>(loc0, 0x60);
                                    u64 v614 = At<u64>(loc0, 0x68);
                                    v4f t1001 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v611), vcreate_u64(v612))), t1000));
                                    u64 v615 = At<u64>(loc98, 0x248);
                                    u64 v616 = At<u64>(loc98, 0x250);
                                    v4f t1002 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v615), vcreate_u64(v616))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v613), vcreate_u64(v614)))));
                                    v4f t1003 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t1001), vreinterpretq_u32_f32(t1002)));
                                    v4f t1004 = vsetq_lane_f32(0.0f, t1003, 3);
                                    v4f t1005 = vextq_f32(t1004, t1004, 2);
                                    v4f t1006 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t1005), vreinterpretq_u32_f32(t1003)))), vdup_n_f32(0));
                                    v4f t1007 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t1006)), vget_low_u32(vreinterpretq_u32_f32(t1006))), vdup_n_u32(0)));
                                    u32 t1008 = __builtin_bit_cast(u32, vgetq_lane_f32(t1007, 0));
                                    u64 m2888;
                                    if (t1008 == 0) {
                                        u64 v617 = At<u64>((void*)v566, 0x0);
                                        u64 v618 = At<u64>(loc0, 0x20);
                                        u64 v619 = At<u64>((void*)v617, 0xA8);
                                        u64 r36 = ((u64 (*)(u64, u64, void*, f32, f32, f32, f32, f32, f32, f32))v619)(v566, v618, (loc98 + 0x0), vgetq_lane_f32(t1007, 0), vgetq_lane_f32(t1005, 0), __builtin_bit_cast(f32, (u32)v613), JUNK_S(3), vgetq_lane_f32(m2872, 0), vgetq_lane_f32(m2873, 0), vgetq_lane_f32(m2874, 0));
                                        m2888 = r36;
                                    } else {
                                        m2888 = m2875;
                                    }
                                    m2900 = m2888;
                                    goto tail185;
                                }
                                tail185:;
                                m2916 = m2900;
                            }
                            if ((u64)((u64)l61 + 0x8) == m2815) {
                                break;
                            } else {
                                u64 nl60 = m2916;
                                u64 nl61 = (u64)((u64)l61 + 0x8);
                                l60 = nl60;
                                l61 = nl61;
                                continue;
                            }
                        }
                    }
                    m2983 = m2818;
                    m2987 = m2822;
                    m2962 = m2796;
                    m2963 = m2797;
                    m2973 = m2807;
                    m2974 = m2808;
                    m2985 = m2820;
                    goto tail84;
                }
                tail84:;
                {
                    if ((u64)((u64)m2983 + 0x4) != m2987) {
                        u64 l64 = (u64)((u64)m2983 + 0x4);
                        for (;;) {
                            u32 v620 = At<u32>((void*)l64, 0x0);
                            if (!((u32)(v620 + 0x1u) == 0)) {
                                u64 v621 = At<u64>(loc0, 0x78);
                                u64 t1009 = (u64)((u64)v620 & 0x1FFFFull);
                                u64 t1011 = (u64)&((Elem10*)((u8*)v621))[t1009];
                                u64 v622 = At<u64>((void*)t1011, 0x0);
                                if (!(v622 == 0)) {
                                    u32 v623 = At<u32>((void*)v622, 0x18);
                                    if (!(v623 != v620)) {
                                        u32 v624 = (u32)At<u8>((void*)v622, 0x1C);
                                        u32 t1012 = (u32)(v624 & 0x6u);
                                        if (!(t1012 != 0x2u)) {
                                            u64 v625 = At<u64>((void*)v622, 0x20);
                                            if (!(v625 == 0)) {
                                                u64 v626 = (u64)(s32)At<u32>((void*)v625, 0xF8);
                                                if ((u32)v626 != 0) {
                                                    u64 v627 = At<u64>((void*)v625, 0x120);
                                                    u64 t1013 = (u64)(v627 + (v626 << 3));
                                                    u64 l65 = v627;
                                                    for (;;) {
                                                        u64 v628 = At<u64>((void*)l65, 0x0);
                                                        u64 v629 = At<u64>((void*)v628, 0x0);
                                                        u64 v630 = At<u64>((void*)v629, 0x48);
                                                        bool r37 = ((bool (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v630)(v628, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                                        if (!(!r37)) {
                                                            u32 v631 = At<u32>((void*)v625, 0xF8);
                                                            u64 m2999;
                                                            u64 m3000;
                                                            u64 m2995;
                                                            u64 m3009;
                                                            u64 m3014;
                                                            u32 m3044;
                                                            v4f m3033;
                                                            v4f m3037;
                                                            v4f m3038;
                                                            v4f m3039;
                                                            if (v631 == 0) {
                                                                goto tail196;
                                                            } else {
                                                                u64 v632 = At<u64>((void*)v625, 0x120);
                                                                u64 v633 = At<u64>((void*)v632, 0x0);
                                                                if (v633 == 0) {
                                                                    goto tail196;
                                                                } else {
                                                                    m3014 = v633;
                                                                    goto tail199;
                                                                }
                                                            }
                                                            tail196:;
                                                            {
                                                                u64 v634 = At<u64>((void*)v625, 0xD0);
                                                                u64 v635 = (u64)(s32)At<u32>((void*)v625, 0xC8);
                                                                if ((u32)v635 == 0) {
                                                                    m2999 = v634;
                                                                    m3000 = v635;
                                                                    m2995 = v634;
                                                                    goto tail197;
                                                                }
                                                                u64 t1014 = (u64)(v635 << 2);
                                                                u64 l66 = v634;
                                                                u64 l67 = t1014;
                                                                for (;;) {
                                                                    u32 v636 = At<u32>((void*)l66, 0x0);
                                                                    if (v636 == 0xDF31EC16u) {
                                                                        m2999 = v634;
                                                                        m3000 = v635;
                                                                        m2995 = l66;
                                                                        goto tail197;
                                                                    } else {
                                                                        u64 t1015 = (u64)(l67 - 0x4ull);
                                                                        if (l67 != 0x4ull) {
                                                                            u64 nl66 = (u64)((u64)l66 + 0x4);
                                                                            u64 nl67 = t1015;
                                                                            l66 = nl66;
                                                                            l67 = nl67;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m3009 = (u64)(u64)G_71013CE3C0;
                                                                goto tail198;
                                                            }
                                                            tail197:;
                                                            {
                                                                u64 t1016 = (u64)(m2999 + (m3000 << 2));
                                                                u64 m3002;
                                                                if (m2995 != t1016) {
                                                                    u64 v637 = At<u64>((void*)v625, 0xB0);
                                                                    u64 t1017 = (u64)(m2995 - m2999);
                                                                    u64 t1018 = (u64)(v637 + t1017);
                                                                    m3002 = t1018;
                                                                } else {
                                                                    m3002 = (u64)(u64)G_71013CE3C0;
                                                                }
                                                                m3009 = m3002;
                                                                goto tail198;
                                                            }
                                                            tail198:;
                                                            {
                                                                u32 v638 = At<u32>((void*)m3009, 0x0);
                                                                if ((u32)(v638 + 0x1u) == 0) {
                                                                    goto tail200;
                                                                } else {
                                                                    u64 v639 = At<u64>(loc0, 0x78);
                                                                    u64 t1019 = (u64)((u64)v638 & 0x1FFFFull);
                                                                    u64 t1021 = (u64)&((Elem10*)((u8*)v639))[t1019];
                                                                    u64 v640 = At<u64>((void*)t1021, 0x0);
                                                                    if (v640 == 0) {
                                                                        goto tail200;
                                                                    } else {
                                                                        u32 v641 = At<u32>((void*)v640, 0x18);
                                                                        if (v641 != v638) {
                                                                            goto tail200;
                                                                        } else {
                                                                            u32 v642 = (u32)At<u8>((void*)v640, 0x1C);
                                                                            u32 t1022 = (u32)(v642 & 0x6u);
                                                                            if (t1022 != 0x2u) {
                                                                                goto tail200;
                                                                            } else {
                                                                                u64 v643 = At<u64>((void*)v640, 0x0);
                                                                                u64 v644 = At<u64>((void*)v643, 0x10);
                                                                                u64 r38 = ((u64 (*)(u64))v644)(v640);
                                                                                if ((u32)r38 != 0xDF31EC16u) {
                                                                                    goto tail200;
                                                                                } else {
                                                                                    u64 v645 = At<u64>((void*)v640, 0x148);
                                                                                    if (v645 != 0) {
                                                                                        m3014 = v645;
                                                                                        goto tail199;
                                                                                    } else {
                                                                                        goto tail200;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            tail199:;
                                                            {
                                                                u64 v646 = At<u64>((void*)m3014, 0x0);
                                                                u64 v647 = At<u64>((void*)v646, 0x90);
                                                                u64 r39 = ((u64 (*)(u64))v647)(m3014);
                                                                if (r39 != 0) {
                                                                    u32 v648 = (u32)At<u16>((void*)r39, 0x1A);
                                                                    if ((u64)v648 == 0) {
                                                                        goto tail200;
                                                                    } else {
                                                                        u64 t1023 = (u64)(r39 + (u64)v648);
                                                                        u64 v649 = At<u64>((void*)t1023, 0x18);
                                                                        if (v649 == 0) {
                                                                            goto tail200;
                                                                        } else {
                                                                            u64 v650 = At<u64>((void*)v649, 0x0);
                                                                            u64 v651 = At<u64>((void*)v650, 0x18);
                                                                            u64 r40 = ((u64 (*)(u64))v651)(v649);
                                                                            u32 v652 = At<u32>((void*)r40, 0x10);
                                                                            u32 v653 = At<u32>((void*)r40, 0x14);
                                                                            At<u32>(loc98, 0x258) = v652;
                                                                            u64 v654 = At<u64>((void*)r40, 0x8);
                                                                            At<u64>(loc98, 0x250) = v654;
                                                                            u64 v655 = At<u64>((void*)r40, 0x0);
                                                                            f64 v656 = At<f64>(loc98, 0x254);
                                                                            At<u64>(loc98, 0x248) = v655;
                                                                            m3044 = v653;
                                                                            m3033 = vreinterpretq_f32_f64(vsetq_lane_f64(v656, vdupq_n_f64(0), 0));
                                                                            m3037 = vdupq_n_f32(0.0f);
                                                                            m3038 = vdupq_n_f32(0.0f);
                                                                            m3039 = vdupq_n_f32(0.0f);
                                                                            goto tail201;
                                                                        }
                                                                    }
                                                                } else {
                                                                    goto tail200;
                                                                }
                                                            }
                                                            tail200:;
                                                            {
                                                                u32 v657 = At<u32>((void*)v625, 0xF8);
                                                                if (!(v657 == 0)) {
                                                                    u64 v658 = At<u64>((void*)v625, 0x120);
                                                                    u64 v659 = At<u64>((void*)v658, 0x0);
                                                                    if (!(v659 == 0)) {
                                                                        u64 v660 = At<u64>((void*)v659, 0x0);
                                                                        u64 v661 = At<u64>((void*)v660, 0x78);
                                                                        u64 r41 = ((u64 (*)(u64))v661)(v659);
                                                                        u32 v662 = At<u32>((void*)r41, 0x8);
                                                                        u64 t1024 = (u64)((u64)v662 | 0x3F80000000000000ull);
                                                                        u32 v663 = At<u32>((void*)r41, 0x14);
                                                                        u64 t1025 = (u64)((u64)v663 | 0x3F80000000000000ull);
                                                                        f64 v664 = At<f64>((void*)r41, 0x0);
                                                                        f64 v665 = At<f64>((void*)r41, 0xC);
                                                                        u64 v666 = At<u64>((void*)v625, 0x38);
                                                                        u64 v667 = At<u64>((void*)v666, 0x20);
                                                                        u64 v668 = At<u64>((void*)v666, 0x28);
                                                                        f64 t1026 = __builtin_bit_cast(f64, t1024);
                                                                        f64 t1027 = __builtin_bit_cast(f64, t1025);
                                                                        v4f t1028 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1026, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v664, vdupq_n_f64(0), 0))), 1));
                                                                        v4f t1029 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1027, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v665, vdupq_n_f64(0), 0))), 1));
                                                                        u64 v669 = At<u64>((void*)v666, 0x0);
                                                                        u64 v670 = At<u64>((void*)v666, 0x8);
                                                                        u64 v671 = At<u64>((void*)v666, 0x10);
                                                                        u64 v672 = At<u64>((void*)v666, 0x18);
                                                                        v4f t1030 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v669), vcreate_u64(v670))), t1028);
                                                                        v4f t1031 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v669), vcreate_u64(v670))), t1029);
                                                                        v4f t1032 = vmulq_f32(t1028, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v671), vcreate_u64(v672))));
                                                                        v4f t1033 = vmulq_f32(t1029, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v671), vcreate_u64(v672))));
                                                                        v4f t1034 = vmulq_f32(t1028, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v667), vcreate_u64(v668))));
                                                                        v4f t1035 = vmulq_f32(t1029, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v667), vcreate_u64(v668))));
                                                                        v4f t1036 = vminq_f32(t1030, t1031);
                                                                        v4f t1037 = vmaxq_f32(t1030, t1031);
                                                                        v4f t1038 = vminq_f32(t1032, t1033);
                                                                        v4f t1039 = vmaxq_f32(t1032, t1033);
                                                                        v4f t1040 = vminq_f32(t1034, t1035);
                                                                        v4f t1041 = vmaxq_f32(t1034, t1035);
                                                                        v4f t1042 = vextq_f32(t1036, t1036, 2);
                                                                        v4f t1043 = vcombine_f32(vget_low_f32(vaddq_f32(t1042, t1036)), vdup_n_f32(0));
                                                                        v4f t1044 = vextq_f32(t1037, t1037, 2);
                                                                        v4f t1045 = vcombine_f32(vget_low_f32(vaddq_f32(t1044, t1037)), vdup_n_f32(0));
                                                                        v4f t1046 = vextq_f32(t1038, t1038, 2);
                                                                        v4f t1047 = vcombine_f32(vpadd_f32(vget_low_f32(t1043), vget_low_f32(t1043)), vdup_n_f32(0));
                                                                        v4f t1048 = vcombine_f32(vget_low_f32(vaddq_f32(t1046, t1038)), vdup_n_f32(0));
                                                                        v4f t1049 = vextq_f32(t1039, t1039, 2);
                                                                        v4f t1050 = vcombine_f32(vpadd_f32(vget_low_f32(t1045), vget_low_f32(t1045)), vdup_n_f32(0));
                                                                        v4f t1051 = vcombine_f32(vget_low_f32(vaddq_f32(t1049, t1039)), vdup_n_f32(0));
                                                                        v4f t1052 = vextq_f32(t1040, t1040, 2);
                                                                        v4f t1053 = vcombine_f32(vpadd_f32(vget_low_f32(t1048), vget_low_f32(t1048)), vdup_n_f32(0));
                                                                        v4f t1054 = vcombine_f32(vget_low_f32(vaddq_f32(t1052, t1040)), vdup_n_f32(0));
                                                                        v4f t1055 = vextq_f32(t1041, t1041, 2);
                                                                        v4f t1056 = vcombine_f32(vpadd_f32(vget_low_f32(t1051), vget_low_f32(t1051)), vdup_n_f32(0));
                                                                        v4f t1057 = vcombine_f32(vget_low_f32(vaddq_f32(t1055, t1041)), vdup_n_f32(0));
                                                                        v4f t1058 = vcombine_f32(vpadd_f32(vget_low_f32(t1054), vget_low_f32(t1054)), vdup_n_f32(0));
                                                                        v4f t1059 = vcombine_f32(vpadd_f32(vget_low_f32(t1057), vget_low_f32(t1057)), vdup_n_f32(0));
                                                                        v4f t1060 = vcombine_f32(vzip1_f32(vget_low_f32(t1047), vget_low_f32(t1053)), vdup_n_f32(0));
                                                                        At<f32>(loc98, 0x250) = vgetq_lane_f32(t1058, 0);
                                                                        At<f64>(loc98, 0x248) = vgetq_lane_f64(vreinterpretq_f64_f32(t1060), 0);
                                                                        v4f t1061 = vcombine_f32(vzip1_f32(vget_low_f32(t1050), vget_low_f32(t1056)), vdup_n_f32(0));
                                                                        u32 t1062 = __builtin_bit_cast(u32, vgetq_lane_f32(t1059, 0));
                                                                        At<f64>(loc98, 0x254) = vgetq_lane_f64(vreinterpretq_f64_f32(t1061), 0);
                                                                        m3044 = t1062;
                                                                        m3033 = t1061;
                                                                        m3037 = t1053;
                                                                        m3038 = t1058;
                                                                        m3039 = t1059;
                                                                        goto tail201;
                                                                    }
                                                                }
                                                                goto tail203;
                                                            }
                                                            tail201:;
                                                            {
                                                                f64 t1063 = __builtin_bit_cast(f64, (u64)m3044);
                                                                v4f t1064 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1063, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m3033), 1));
                                                                u64 v673 = At<u64>(loc0, 0x50);
                                                                u64 v674 = At<u64>(loc0, 0x58);
                                                                u64 v675 = At<u64>(loc0, 0x60);
                                                                u64 v676 = At<u64>(loc0, 0x68);
                                                                v4f t1065 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v673), vcreate_u64(v674))), t1064));
                                                                u64 v677 = At<u64>(loc98, 0x248);
                                                                u64 v678 = At<u64>(loc98, 0x250);
                                                                v4f t1066 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v677), vcreate_u64(v678))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v675), vcreate_u64(v676)))));
                                                                v4f t1067 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t1065), vreinterpretq_u32_f32(t1066)));
                                                                v4f t1068 = vsetq_lane_f32(0.0f, t1067, 3);
                                                                v4f t1069 = vextq_f32(t1068, t1068, 2);
                                                                v4f t1070 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t1069), vreinterpretq_u32_f32(t1067)))), vdup_n_f32(0));
                                                                v4f t1071 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t1070)), vget_low_u32(vreinterpretq_u32_f32(t1070))), vdup_n_u32(0)));
                                                                u32 t1072 = __builtin_bit_cast(u32, vgetq_lane_f32(t1071, 0));
                                                                if (t1072 == 0) {
                                                                    u64 v679 = At<u64>((void*)v628, 0x0);
                                                                    u64 v680 = At<u64>(loc0, 0x20);
                                                                    u64 v681 = At<u64>((void*)v679, 0xA8);
                                                                    ((void (*)(u64, u64, void*, f32, f32, f32, f32, f32, f32, f32))v681)(v628, v680, (loc98 + 0x0), vgetq_lane_f32(t1071, 0), vgetq_lane_f32(t1069, 0), __builtin_bit_cast(f32, (u32)v675), JUNK_S(3), vgetq_lane_f32(m3037, 0), vgetq_lane_f32(m3038, 0), vgetq_lane_f32(m3039, 0));
                                                                }
                                                                goto tail203;
                                                            }
                                                            tail203:;
                                                        }
                                                        if ((u64)((u64)l65 + 0x8) == t1013) {
                                                            break;
                                                        } else {
                                                            l65 = (u64)((u64)l65 + 0x8);
                                                            continue;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if ((u64)((u64)l64 + 0x4) != m2987) {
                                l64 = (u64)((u64)l64 + 0x4);
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m3260 = m2962;
                    m3261 = m2963;
                    m3287 = m2973;
                    m3288 = m2974;
                    m3301 = m2985;
                    goto tail85;
                }
                tail85:;
                {
                    u64 v682 = At<u64>(loc0, 0x38);
                    u32 v683 = At<u32>(loc0, 0x34);
                    m3351 = v682;
                    m3308 = m3260;
                    m3309 = m3261;
                    m3335 = m3287;
                    m3336 = m3288;
                    m3345 = v683;
                    m3350 = m3301;
                    goto tail86;
                }
                tail86:;
                {
                    u32 v684 = (u32)At<u8>(loc98, 0x18C);
                    At<u8>(loc98, 0x18C) = 0x0;
                    u32 v685 = At<u32>(loc98, 0x188);
                    At<u32>(loc98, 0x188) = 0x0;
                    At<u8>(loc98, 0x4) = (u8)v684;
                    At<u32>(loc98, 0x0) = v685;
                    u64 v686 = (u64)(s32)At<u32>(loc98, 0x190);
                    At<u32>(loc98, 0x8) = (u32)v686;
                    if ((s32)(u32)v686 >= (s32)0x1u) {
                        u64 v687 = At<u64>(G_7101822E08, 0);
                        u64 l68 = (u64)(u64)(loc98 + 0x10);
                        u64 l69 = m3351;
                        u64 l70 = 0x0;
                        for (;;) {
                            u64 v688 = At<u64>((void*)l69, 0x0);
                            u64 v689 = At<u64>((void*)l69, 0x8);
                            At<u64>((void*)l69, 0x0) = 0x0;
                            At<u64>((void*)l69, 0x8) = v687;
                            At<u64>((void*)l68, 0x0) = v688;
                            At<u64>((void*)l68, 0x8) = v689;
                            __atomic_add_fetch((u32*)((u8*)v687 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            if ((u64)((u64)l70 + 0x1) != v686) {
                                u64 nl68 = (u64)((u64)l68 + 0x10);
                                u64 nl69 = (u64)((u64)l69 + 0x10);
                                u64 nl70 = (u64)((u64)l70 + 0x1);
                                l68 = nl68;
                                l69 = nl69;
                                l70 = nl70;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v690 = At<u32>(loc98, 0x190);
                        if (!((s32)v690 < (s32)0x1u)) {
                            u64 l71 = 0x0;
                            for (;;) {
                                u64 t1077 = (u64)(m3351 + (l71 << 4));
                                u64 v691 = At<u64>((void*)t1077, 0x8);
                                u32 m3359;
                                u32 t1079 = __atomic_sub_fetch((u32*)((u8*)v691 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m3359 = t1079;
                                if ((s32)m3359 <= (s32)0x0u) {
                                    u64 v692 = At<u64>((void*)t1077, 0x8);
                                    u64 v693 = At<u64>((void*)v692, 0x0);
                                    u64 v694 = At<u64>((void*)v693, 0x8);
                                    ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v694)(v692, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                }
                                m3394 = l71;
                                m3399 = m3351;
                                m3380 = m3308;
                                m3381 = m3309;
                                m3388 = m3335;
                                m3389 = m3336;
                                m3393 = m3345;
                                m3398 = m3350;
                                goto tail87;
                            }
                        }
                    }
                    m3435 = m3308;
                    m3436 = m3309;
                    m3462 = m3335;
                    m3463 = m3336;
                    m3471 = m3345;
                    m3476 = m3350;
                    m3477 = m3351;
                    goto tail88;
                }
                tail87:;
                {
                    u64 v695 = (u64)(s32)At<u32>(loc98, 0x190);
                    if (!((s64)(u64)((u64)m3394 + 0x1) >= (s64)v695)) {
                        u64 l72 = (u64)((u64)m3394 + 0x1);
                        for (;;) {
                            u64 t1082 = (u64)(m3399 + (l72 << 4));
                            u64 v696 = At<u64>((void*)t1082, 0x8);
                            u32 m3403;
                            u32 t1084 = __atomic_sub_fetch((u32*)((u8*)v696 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3403 = t1084;
                            if ((s32)m3403 <= (s32)0x0u) {
                                u64 v697 = At<u64>((void*)t1082, 0x8);
                                u64 v698 = At<u64>((void*)v697, 0x0);
                                u64 v699 = At<u64>((void*)v698, 0x8);
                                ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v699)(v697, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                            }
                            u64 v700 = (u64)(s32)At<u32>(loc98, 0x190);
                            if ((s64)(u64)((u64)l72 + 0x1) >= (s64)v700) {
                                break;
                            } else {
                                l72 = (u64)((u64)l72 + 0x1);
                                continue;
                            }
                        }
                    }
                    m3435 = m3380;
                    m3436 = m3381;
                    m3462 = m3388;
                    m3463 = m3389;
                    m3471 = m3393;
                    m3476 = m3398;
                    m3477 = m3399;
                    goto tail88;
                }
                tail88:;
                {
                    f32 v701 = At<f32>(loc98, 0xD8);
                    At<u32>(loc98, 0x190) = 0x0;
                    f32 t1087 = -(v701);
                    f32 v702 = At<f32>(loc98, 0xDC);
                    f32 v703 = At<f32>(loc98, 0xE0);
                    u64 v704 = At<u64>(loc0, 0x40);
                    u64 v705 = At<u64>(loc0, 0x48);
                    f32 t1088 = -(v702);
                    u64 v706 = At<u64>(loc98, 0xC8);
                    u64 v707 = At<u64>(loc98, 0xD0);
                    v4f t1089 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v703, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v704), vcreate_u64(v705))), 0);
                    u32 v708 = At<u32>(loc98, 0x1A8);
                    u32 v709 = At<u32>(loc98, 0x1AC);
                    At<u32>(loc98, 0x20) = v708;
                    At<u32>(loc98, 0x24) = v709;
                    u32 v710 = (u32)At<u8>(loc98, 0x4);
                    u64 v711 = At<u64>(loc98, 0x1B0);
                    u64 t1090 = (u64)((v710 == 0x0u) ? (u64)(u64)((loc98 + 0x10)) : v711);
                    u64 v712 = self->mUnk30;
                    At<u64>(loc98, 0x28) = v711;
                    At<u64>(loc98, 0x30) = t1090;
                    At<u64>(loc98, 0x1A8) = 0x0;
                    At<u64>(loc98, 0x1B0) = 0x0;
                    u32 v713 = (u32)At<u8>((void*)v712, 0xF9);
                    v4f t1091 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1088, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1087, vdupq_n_f32(0), 0), 1);
                    f32 t1092 = -(v703);
                    u32 v714 = (u32)self->mUnkB0;
                    v4f t1093 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1092, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v704), vcreate_u64(v705))), 0);
                    f64 v715 = At<f64>(loc98, 0xD8);
                    v4f t1094 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1089), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v715, vdupq_n_f64(0), 0))), 1));
                    v4f t1095 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1093), 0), vreinterpretq_u64_f32(t1091), 1));
                    u64 v716 = At<u64>(loc98, 0xA8);
                    u64 v717 = At<u64>(loc98, 0xB0);
                    u64 v718 = At<u64>(loc98, 0xB8);
                    u64 v719 = At<u64>(loc98, 0xC0);
                    v4f t1096 = vmulq_f32(t1094, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v718), vcreate_u64(v719))));
                    v4f t1097 = vmulq_f32(t1094, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v716), vcreate_u64(v717))));
                    v4f t1098 = vmulq_f32(t1094, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v706), vcreate_u64(v707))));
                    v4f t1099 = vmulq_f32(t1095, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v716), vcreate_u64(v717))));
                    v4f t1100 = vmulq_f32(t1095, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v718), vcreate_u64(v719))));
                    v4f t1101 = vmulq_f32(t1095, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v706), vcreate_u64(v707))));
                    v4f t1102 = vminq_f32(t1099, t1097);
                    v4f t1103 = vmaxq_f32(t1099, t1097);
                    v4f t1104 = vminq_f32(t1100, t1096);
                    v4f t1105 = vmaxq_f32(t1100, t1096);
                    v4f t1106 = vminq_f32(t1101, t1098);
                    v4f t1107 = vmaxq_f32(t1101, t1098);
                    v4f t1108 = vextq_f32(t1102, t1102, 2);
                    v4f t1109 = vcombine_f32(vget_low_f32(vaddq_f32(t1108, t1102)), vdup_n_f32(0));
                    v4f t1110 = vextq_f32(t1103, t1103, 2);
                    v4f t1111 = vcombine_f32(vget_low_f32(vaddq_f32(t1110, t1103)), vdup_n_f32(0));
                    v4f t1112 = vextq_f32(t1104, t1104, 2);
                    v4f t1113 = vcombine_f32(vpadd_f32(vget_low_f32(t1109), vget_low_f32(t1109)), vdup_n_f32(0));
                    v4f t1114 = vcombine_f32(vget_low_f32(vaddq_f32(t1112, t1104)), vdup_n_f32(0));
                    v4f t1115 = vextq_f32(t1105, t1105, 2);
                    v4f t1116 = vcombine_f32(vpadd_f32(vget_low_f32(t1111), vget_low_f32(t1111)), vdup_n_f32(0));
                    v4f t1117 = vcombine_f32(vget_low_f32(vaddq_f32(t1115, t1105)), vdup_n_f32(0));
                    v4f t1118 = vextq_f32(t1106, t1106, 2);
                    v4f t1119 = vcombine_f32(vpadd_f32(vget_low_f32(t1114), vget_low_f32(t1114)), vdup_n_f32(0));
                    v4f t1120 = vcombine_f32(vget_low_f32(vaddq_f32(t1118, t1106)), vdup_n_f32(0));
                    v4f t1121 = vextq_f32(t1107, t1107, 2);
                    v4f t1122 = vcombine_f32(vpadd_f32(vget_low_f32(t1117), vget_low_f32(t1117)), vdup_n_f32(0));
                    f32 v720 = At<f32>((void*)v712, 0xCC);
                    v4f t1123 = vcombine_f32(vget_low_f32(vaddq_f32(t1121, t1107)), vdup_n_f32(0));
                    f32 t1124 = m3435 * m3436;
                    v4f t1125 = vcombine_f32(vzip1_f32(vget_low_f32(t1113), vget_low_f32(t1119)), vdup_n_f32(0));
                    v4f t1126 = vcombine_f32(vpadd_f32(vget_low_f32(t1120), vget_low_f32(t1120)), vdup_n_f32(0));
                    v4f t1127 = vcombine_f32(vzip1_f32(vget_low_f32(t1116), vget_low_f32(t1122)), vdup_n_f32(0));
                    At<f64>(loc0, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t1125), 0);
                    v4f t1128 = vcombine_f32(vpadd_f32(vget_low_f32(t1123), vget_low_f32(t1123)), vdup_n_f32(0));
                    At<f32>(loc0, 0x88) = vgetq_lane_f32(t1126, 0);
                    At<f64>(loc0, 0x8C) = vgetq_lane_f64(vreinterpretq_f64_f32(t1127), 0);
                    At<f32>(loc0, 0x94) = vgetq_lane_f32(t1128, 0);
                    u32 m3481;
                    if (((v714 >> 1) & 1) != 0) {
                        m3481 = 0x1;
                    } else {
                        u32 v721 = (u32)At<u8>((void*)v712, 0xF8);
                        u32 t1129 = (u32)((v721 != 0x0u) ? 1 : 0);
                        m3481 = t1129;
                    }
                    m3511 = m3462;
                    m3512 = m3463;
                    m3514 = v713;
                    m3527 = m3481;
                    m3520 = m3471;
                    m3482 = t1124;
                    m3505 = v720;
                    m3524 = m3476;
                    m3525 = m3477;
                    goto tail89;
                }
                tail89:;
                {
                    u32 t1130 = (u32)((m3514 != 0x0u) ? 1 : 0);
                    Fn_7100127E60((loc98 + 0x248), (u64)m3520, (loc98 + 0x98), (loc98 + 0x208), (loc98 + 0x74), (loc98 + 0x38), (loc98 + 0x0), (loc0 + 0x80), (loc98 + 0xA8), 0x1, (u64)t1130, (u64)m3527, m3482, m3511, m3512, m3505);
                    Fn_memcpy((u8*)m3524 + 0x68, (u64)(u64)(loc98 + 0x248), 0x5B);
                    Fn_7100126D30((u8*)m3524 + 0xC8, (loc98 + 0x2A8));
                    Fn_7100126D30((u8*)m3524 + 0x100, (loc98 + 0x2E0));
                    Fn_memcpy((u8*)m3524 + 0x138, (u64)(u64)(loc98 + 0x318), 0x5B);
                    Pair2 p50 = Fn_7100127C28((loc98 + 0x248));
                    u64 r50 = p50.x;
                    u64 y50 = p50.y;
                    u64 v722 = At<u64>(loc98, 0x28);
                    u64 v723 = (u64)(s32)At<u32>(loc98, 0x20);
                    if ((u32)v723 != 0) {
                        u64 t1131 = (u64)(v722 + (v723 << 4));
                        u64 l73 = v722;
                        for (;;) {
                            u64 v724 = At<u64>((void*)l73, 0x8);
                            u32 m3529;
                            u32 t1133 = __atomic_sub_fetch((u32*)((u8*)v724 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3529 = t1133;
                            u64 m3534;
                            if ((s32)m3529 <= (s32)0x0u) {
                                u64 v725 = At<u64>((void*)l73, 0x8);
                                u64 v726 = At<u64>((void*)v725, 0x0);
                                u64 v727 = At<u64>((void*)v726, 0x8);
                                Pair2 p51 = ((Pair2 (*)(u64))v727)(v725);
                                u64 r51 = p51.x;
                                u64 y51 = p51.y;
                                m3534 = y51;
                            } else {
                                m3534 = JUNK_X(1);
                            }
                            m3552 = l73;
                            m3553 = t1131;
                            m3550 = m3534;
                            m3557 = m3525;
                            goto tail90;
                        }
                    }
                    m3602 = v722;
                    m3600 = y50;
                    m3607 = m3525;
                    goto tail91;
                }
                tail90:;
                {
                    u64 m3583;
                    if ((u64)((u64)m3552 + 0x10) != m3553) {
                        u64 m3575;
                        u64 l74 = (u64)((u64)m3552 + 0x10);
                        for (;;) {
                            u64 v728 = At<u64>((void*)l74, 0x8);
                            u32 m3562;
                            u32 t1137 = __atomic_sub_fetch((u32*)((u8*)v728 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3562 = t1137;
                            u64 m3567;
                            if ((s32)m3562 <= (s32)0x0u) {
                                u64 v729 = At<u64>((void*)l74, 0x8);
                                u64 v730 = At<u64>((void*)v729, 0x0);
                                u64 v731 = At<u64>((void*)v730, 0x8);
                                Pair2 p52 = ((Pair2 (*)(u64))v731)(v729);
                                u64 r52 = p52.x;
                                u64 y52 = p52.y;
                                m3567 = y52;
                            } else {
                                m3567 = JUNK_X(1);
                            }
                            if ((u64)((u64)l74 + 0x10) != m3553) {
                                l74 = (u64)((u64)l74 + 0x10);
                                continue;
                            } else {
                                m3575 = m3567;
                                break;
                            }
                        }
                        m3583 = m3575;
                    } else {
                        m3583 = m3550;
                    }
                    u64 v732 = At<u64>(loc98, 0x28);
                    m3602 = v732;
                    m3600 = m3583;
                    m3607 = m3557;
                    goto tail91;
                }
                tail91:;
                {
                    u64 m3624;
                    if (m3602 != 0) {
                        u64 v733 = At<u64>(G_710182C348, 0x10);
                        u64 v734 = At<u64>(G_710182C348, 0);
                        u64 t1140 = (u64)(m3602 - v734);
                        u64 t1141 = (u64)(t1140 >> 17);
                        u64 t1142 = (u64)(t1141 & 0x7FFFFFFFFFF8ull);
                        u64 t1143 = (u64)((u8*)v733) + t1142;
                        u64 v735 = At<u64>((void*)t1143, 0x0);
                        u64 v736 = At<u64>(G_710182C368, 0);
                        u64 t1144 = (u64)((v735 == 0x0ull) ? v736 : v735);
                        u64 m3616;
                        if (t1144 == 0) {
                            m3616 = m3600;
                        } else {
                            u64 v737 = At<u64>((void*)t1144, 0x0);
                            u64 v738 = At<u64>((void*)v737, 0x30);
                            Pair2 p53 = ((Pair2 (*)(u64, u64))v738)(t1144, m3602);
                            u64 r53 = p53.x;
                            u64 y53 = p53.y;
                            m3616 = y53;
                        }
                        m3624 = m3616;
                    } else {
                        m3624 = m3600;
                    }
                    m3640 = m3624;
                    m3647 = m3607;
                    goto tail92;
                }
                tail92:;
                {
                    u32 v739 = At<u32>(loc98, 0x8);
                    if ((s32)v739 >= (s32)0x1u) {
                        u64 l75 = 0x0;
                        for (;;) {
                            u64 t1145 = (u64)((u64)(u64)((loc98 + 0x10)) + (l75 << 4));
                            u64 v740 = At<u64>((void*)t1145, 0x8);
                            u32 m3651;
                            u32 t1147 = __atomic_sub_fetch((u32*)((u8*)v740 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3651 = t1147;
                            u64 m3657;
                            if ((s32)m3651 <= (s32)0x0u) {
                                u64 v741 = At<u64>((void*)t1145, 0x8);
                                u64 v742 = At<u64>((void*)v741, 0x0);
                                u64 v743 = At<u64>((void*)v742, 0x8);
                                Pair2 p54 = ((Pair2 (*)(u64))v743)(v741);
                                u64 r54 = p54.x;
                                u64 y54 = p54.y;
                                m3657 = y54;
                            } else {
                                m3657 = JUNK_X(1);
                            }
                            m3677 = l75;
                            m3674 = m3657;
                            m3682 = m3647;
                            goto tail93;
                        }
                    }
                    m3728 = m3640;
                    m3736 = m3647;
                    goto tail94;
                }
                tail93:;
                {
                    u64 v744 = (u64)(s32)At<u32>(loc98, 0x8);
                    u64 m3710;
                    if ((s64)(u64)((u64)m3677 + 0x1) >= (s64)v744) {
                        m3710 = m3674;
                    } else {
                        u64 m3701;
                        u64 l76 = (u64)((u64)m3677 + 0x1);
                        for (;;) {
                            u64 t1150 = (u64)((u64)(u64)((loc98 + 0x10)) + (l76 << 4));
                            u64 v745 = At<u64>((void*)t1150, 0x8);
                            u32 m3686;
                            u32 t1152 = __atomic_sub_fetch((u32*)((u8*)v745 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3686 = t1152;
                            u64 m3692;
                            if ((s32)m3686 <= (s32)0x0u) {
                                u64 v746 = At<u64>((void*)t1150, 0x8);
                                u64 v747 = At<u64>((void*)v746, 0x0);
                                u64 v748 = At<u64>((void*)v747, 0x8);
                                Pair2 p55 = ((Pair2 (*)(u64))v748)(v746);
                                u64 r55 = p55.x;
                                u64 y55 = p55.y;
                                m3692 = y55;
                            } else {
                                m3692 = JUNK_X(1);
                            }
                            u64 v749 = (u64)(s32)At<u32>(loc98, 0x8);
                            if ((s64)(u64)((u64)l76 + 0x1) >= (s64)v749) {
                                m3701 = m3692;
                                break;
                            } else {
                                l76 = (u64)((u64)l76 + 0x1);
                                continue;
                            }
                        }
                        m3710 = m3701;
                    }
                    m3728 = m3710;
                    m3736 = m3682;
                    goto tail94;
                }
                tail94:;
                {
                    u64 v750 = At<u64>(loc98, 0x60);
                    u64 v751 = (u64)(s32)At<u32>(loc98, 0x58);
                    if ((u32)v751 != 0) {
                        u64 t1155 = (u64)(v750 + (v751 << 4));
                        u64 l77 = v750;
                        for (;;) {
                            u64 v752 = At<u64>((void*)l77, 0x8);
                            u32 m3741;
                            u32 t1157 = __atomic_sub_fetch((u32*)((u8*)v752 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3741 = t1157;
                            u64 m3746;
                            if ((s32)m3741 <= (s32)0x0u) {
                                u64 v753 = At<u64>((void*)l77, 0x8);
                                u64 v754 = At<u64>((void*)v753, 0x0);
                                u64 v755 = At<u64>((void*)v754, 0x8);
                                Pair2 p56 = ((Pair2 (*)(u64))v755)(v753);
                                u64 r56 = p56.x;
                                u64 y56 = p56.y;
                                m3746 = y56;
                            } else {
                                m3746 = JUNK_X(1);
                            }
                            m3764 = l77;
                            m3765 = t1155;
                            m3762 = m3746;
                            m3769 = m3736;
                            goto tail95;
                        }
                    }
                    m3815 = v750;
                    m3812 = m3728;
                    m3820 = m3736;
                    goto tail96;
                }
                tail95:;
                {
                    u64 m3795;
                    if ((u64)((u64)m3764 + 0x10) != m3765) {
                        u64 m3787;
                        u64 l78 = (u64)((u64)m3764 + 0x10);
                        for (;;) {
                            u64 v756 = At<u64>((void*)l78, 0x8);
                            u32 m3774;
                            u32 t1161 = __atomic_sub_fetch((u32*)((u8*)v756 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3774 = t1161;
                            u64 m3779;
                            if ((s32)m3774 <= (s32)0x0u) {
                                u64 v757 = At<u64>((void*)l78, 0x8);
                                u64 v758 = At<u64>((void*)v757, 0x0);
                                u64 v759 = At<u64>((void*)v758, 0x8);
                                Pair2 p57 = ((Pair2 (*)(u64))v759)(v757);
                                u64 r57 = p57.x;
                                u64 y57 = p57.y;
                                m3779 = y57;
                            } else {
                                m3779 = JUNK_X(1);
                            }
                            if ((u64)((u64)l78 + 0x10) != m3765) {
                                l78 = (u64)((u64)l78 + 0x10);
                                continue;
                            } else {
                                m3787 = m3779;
                                break;
                            }
                        }
                        m3795 = m3787;
                    } else {
                        m3795 = m3762;
                    }
                    u64 v760 = At<u64>(loc98, 0x60);
                    m3815 = v760;
                    m3812 = m3795;
                    m3820 = m3769;
                    goto tail96;
                }
                tail96:;
                {
                    u64 m3838;
                    if (m3815 != 0) {
                        u64 v761 = At<u64>(G_710182C348, 0x10);
                        u64 v762 = At<u64>(G_710182C348, 0);
                        u64 t1164 = (u64)(m3815 - v762);
                        u64 t1165 = (u64)(t1164 >> 17);
                        u64 t1166 = (u64)(t1165 & 0x7FFFFFFFFFF8ull);
                        u64 t1167 = (u64)((u8*)v761) + t1166;
                        u64 v763 = At<u64>((void*)t1167, 0x0);
                        u64 v764 = At<u64>(G_710182C368, 0);
                        u64 t1168 = (u64)((v763 == 0x0ull) ? v764 : v763);
                        u64 m3829;
                        if (t1168 == 0) {
                            m3829 = m3812;
                        } else {
                            u64 v765 = At<u64>((void*)t1168, 0x0);
                            u64 v766 = At<u64>((void*)v765, 0x30);
                            Pair2 p58 = ((Pair2 (*)(u64, u64))v766)(t1168, m3815);
                            u64 r58 = p58.x;
                            u64 y58 = p58.y;
                            m3829 = y58;
                        }
                        m3838 = m3829;
                    } else {
                        m3838 = m3812;
                    }
                    m3855 = m3838;
                    m3863 = m3820;
                    goto tail97;
                }
                tail97:;
                {
                    u32 v767 = At<u32>(loc98, 0x40);
                    if ((s32)v767 >= (s32)0x1u) {
                        u64 l79 = 0x0;
                        for (;;) {
                            u64 v768 = At<u64>(loc0, 0x28);
                            u64 t1169 = (u64)(v768 + (l79 << 4));
                            u64 v769 = At<u64>((void*)t1169, 0x8);
                            u32 m3867;
                            u32 t1171 = __atomic_sub_fetch((u32*)((u8*)v769 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3867 = t1171;
                            u64 m3873;
                            if ((s32)m3867 <= (s32)0x0u) {
                                u64 v770 = At<u64>((void*)t1169, 0x8);
                                u64 v771 = At<u64>((void*)v770, 0x0);
                                u64 v772 = At<u64>((void*)v771, 0x8);
                                Pair2 p59 = ((Pair2 (*)(u64))v772)(v770);
                                u64 r59 = p59.x;
                                u64 y59 = p59.y;
                                m3873 = y59;
                            } else {
                                m3873 = JUNK_X(1);
                            }
                            m3893 = l79;
                            m3890 = m3873;
                            m3898 = m3863;
                            goto tail98;
                        }
                    }
                    m3944 = m3855;
                    m3952 = m3863;
                    goto tail99;
                }
                tail98:;
                {
                    u64 v773 = (u64)(s32)At<u32>(loc98, 0x40);
                    u64 m3926;
                    if ((s64)(u64)((u64)m3893 + 0x1) >= (s64)v773) {
                        m3926 = m3890;
                    } else {
                        u64 m3917;
                        u64 l80 = (u64)((u64)m3893 + 0x1);
                        for (;;) {
                            u64 v774 = At<u64>(loc0, 0x28);
                            u64 t1174 = (u64)(v774 + (l80 << 4));
                            u64 v775 = At<u64>((void*)t1174, 0x8);
                            u32 m3902;
                            u32 t1176 = __atomic_sub_fetch((u32*)((u8*)v775 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3902 = t1176;
                            u64 m3908;
                            if ((s32)m3902 <= (s32)0x0u) {
                                u64 v776 = At<u64>((void*)t1174, 0x8);
                                u64 v777 = At<u64>((void*)v776, 0x0);
                                u64 v778 = At<u64>((void*)v777, 0x8);
                                Pair2 p60 = ((Pair2 (*)(u64))v778)(v776);
                                u64 r60 = p60.x;
                                u64 y60 = p60.y;
                                m3908 = y60;
                            } else {
                                m3908 = JUNK_X(1);
                            }
                            u64 v779 = (u64)(s32)At<u32>(loc98, 0x40);
                            if ((s64)(u64)((u64)l80 + 0x1) >= (s64)v779) {
                                m3917 = m3908;
                                break;
                            } else {
                                l80 = (u64)((u64)l80 + 0x1);
                                continue;
                            }
                        }
                        m3926 = m3917;
                    }
                    m3944 = m3926;
                    m3952 = m3898;
                    goto tail99;
                }
                tail99:;
                {
                    u64 v780 = self->mUnkA0;
                    u32 v781 = (u32)At<u8>((void*)v780, 0x48);
                    if (!(((v781 >> 1) & 1) != 0)) {
                        m4003 = v781;
                        m4004 = 0x2;
                        m3996 = v780;
                        m3987 = m3944;
                        m3995 = (u8*)v780 + 0x48;
                        m3981 = vdupq_n_f32(0.0f);
                        m3982 = vdupq_n_f32(0.0f);
                        m3983 = vdupq_n_f32(0.0f);
                        m3984 = vdupq_n_f32(0.0f);
                        m4001 = m3952;
                        goto tail100;
                    }
                    m4109 = vdupq_n_f32(0.0f);
                    m4110 = vdupq_n_f32(0.0f);
                    m4111 = vdupq_n_f32(0.0f);
                    m4112 = vdupq_n_f32(0.0f);
                    m4130 = m3952;
                    goto tail105;
                }
                tail100:;
                {
                    u32 t1179 = (u32)(m4003 & 0xFFFFFFFDu);
                    u32 t1180 = (u32)(m4004 | t1179);
                    At<u8>((void*)m3996, 0x48) = (u8)t1180;
                    if (!(((m4003 >> 2) & 1) != 0)) {
                        u32 t1181 = (u32)(t1180 & 0x3u);
                        if (!(t1181 != 0x3u)) {
                            u64 v782 = At<u64>((void*)m3996, 0x28);
                            u64 l81 = v782;
                            for (;;) {
                                u64 v783 = At<u64>((void*)l81, 0x0);
                                if (v783 != 0) {
                                    l81 = v783;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Floats4f r61 = Fn_nn_os((u8*)l81 + 0x78, m3987);
                            u64 v784 = At<u64>((void*)l81, 0x30);
                            At<u64>((void*)m3996, 0x18) = v784;
                            At<u64>((void*)m3996, 0x20) = 0x0;
                            if (!(v784 == 0)) {
                                At<u64>((void*)v784, 0x20) = m3996;
                            }
                            m4022 = l81;
                            m4024 = m3996;
                            m4031 = v784;
                            m4007 = r61.f0;
                            m4008 = r61.f1;
                            m4015 = r61.f2;
                            m4016 = r61.f3;
                            m4021 = (u8*)l81 + 0x78;
                            m4023 = m3995;
                            m4029 = m4001;
                            goto tail101;
                        }
                    }
                    m4109 = m3981;
                    m4110 = m3982;
                    m4111 = m3983;
                    m4112 = m3984;
                    m4130 = m4001;
                    goto tail105;
                }
                tail101:;
                {
                    u64 v785 = At<u64>((void*)m4022, 0x38);
                    At<void*>((void*)m4022, 0x38) = (u8*)v785 + 0x1;
                    u64 v786 = At<u64>((void*)m4022, 0x28);
                    if (v786 == 0) {
                        At<u64>((void*)m4022, 0x28) = m4024;
                    }
                    m4047 = m4022;
                    m4056 = m4031;
                    m4049 = m4024;
                    m4032 = m4007;
                    m4033 = m4008;
                    m4040 = m4015;
                    m4041 = m4016;
                    m4046 = m4021;
                    m4048 = m4023;
                    m4054 = m4029;
                    goto tail102;
                }
                tail102:;
                {
                    u64 v787 = At<u64>((void*)m4047, 0x30);
                    if (!(v787 != m4056)) {
                        At<u64>((void*)m4047, 0x30) = m4049;
                    }
                    m4073 = m4047;
                    m4058 = m4032;
                    m4059 = m4033;
                    m4066 = m4040;
                    m4067 = m4041;
                    m4075 = m4049;
                    m4072 = m4046;
                    m4074 = m4048;
                    m4080 = m4054;
                    goto tail103;
                }
                tail103:;
                {
                    u64 r62 = Fn_7100063580(m4073);
                    u64 v788 = At<u64>((void*)r62, 0x0);
                    Fn_71001C0B60(v788, (u8*)m4075 + 0x38);
                    Fn_nn_os_12(m4072);
                    u32 v789 = (u32)At<u8>((void*)m4074, 0x0);
                    u32 t1182 = (u32)(v789 | 0x4u);
                    At<u8>((void*)m4074, 0x0) = (u8)t1182;
                    m4109 = vdupq_n_f32(0.0f);
                    m4110 = vdupq_n_f32(0.0f);
                    m4111 = vdupq_n_f32(0.0f);
                    m4112 = vdupq_n_f32(0.0f);
                    m4130 = m4080;
                    goto tail105;
                }
                tail105:;
                m4204 = m4109;
                m4205 = m4110;
                m4206 = m4111;
                m4207 = m4112;
                m4225 = m4130;
                goto tail214;
            }
            tail3:;
            {
                u64 v790 = self->mUnkA0;
                u32 v791 = (u32)At<u8>((void*)v790, 0x48);
                if (!(((v791 >> 1) & 1) == 0)) {
                    u32 t1183 = (u32)(v791 & 0xFFFFFFFDu);
                    At<u8>((void*)v790, 0x48) = (u8)t1183;
                }
                m4204 = vsetq_lane_f32(m4158, vdupq_n_f32(0), 0);
                m4205 = m4159;
                m4206 = m4160;
                m4207 = m4161;
                m4225 = (u64)(u64)(loc98 + 0x198);
            }
            tail214:;
            u64 v792 = At<u64>(loc98, 0x1B0);
            u64 v793 = (u64)(s32)At<u32>(loc98, 0x1A8);
            u64 m4277;
            v4f m4266;
            v4f m4267;
            v4f m4268;
            v4f m4269;
            if ((u32)v793 != 0) {
                u64 t1184 = (u64)(v792 + (v793 << 4));
                u64 l82 = v792;
                for (;;) {
                    u64 v794 = At<u64>((void*)l82, 0x8);
                    u32 m4230;
                    u32 t1186 = __atomic_sub_fetch((u32*)((u8*)v794 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m4230 = t1186;
                    if ((s32)m4230 <= (s32)0x0u) {
                        u64 v795 = At<u64>((void*)l82, 0x8);
                        u64 v796 = At<u64>((void*)v795, 0x0);
                        u64 v797 = At<u64>((void*)v796, 0x8);
                        ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v797)(v795, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    }
                    if ((u64)((u64)l82 + 0x10) != t1184) {
                        l82 = (u64)((u64)l82 + 0x10);
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v798 = At<u64>(loc98, 0x1B0);
                m4277 = v798;
                m4266 = vdupq_n_f32(0.0f);
                m4267 = vdupq_n_f32(0.0f);
                m4268 = vdupq_n_f32(0.0f);
                m4269 = vdupq_n_f32(0.0f);
            } else {
                m4277 = v792;
                m4266 = m4204;
                m4267 = m4205;
                m4268 = m4206;
                m4269 = m4207;
            }
            v4f m4333;
            v4f m4334;
            v4f m4335;
            v4f m4336;
            if (m4277 != 0) {
                u64 v799 = At<u64>(G_710182C348, 0x10);
                u64 v800 = At<u64>(G_710182C348, 0);
                u64 t1189 = (u64)(m4277 - v800);
                u64 t1190 = (u64)(t1189 >> 17);
                u64 t1191 = (u64)(t1190 & 0x7FFFFFFFFFF8ull);
                u64 t1192 = (u64)((u8*)v799) + t1191;
                u64 v801 = At<u64>((void*)t1192, 0x0);
                u64 v802 = At<u64>(G_710182C368, 0);
                u64 t1193 = (u64)((v801 == 0x0ull) ? v802 : v801);
                v4f m4300;
                v4f m4301;
                v4f m4302;
                v4f m4303;
                if (t1193 == 0) {
                    m4300 = m4266;
                    m4301 = m4267;
                    m4302 = m4268;
                    m4303 = m4269;
                } else {
                    u64 v803 = At<u64>((void*)t1193, 0x0);
                    u64 v804 = At<u64>((void*)v803, 0x30);
                    ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v804)(t1193, m4277, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), vgetq_lane_f32(m4266, 0), vgetq_lane_f32(m4267, 0), vgetq_lane_f32(m4268, 0), vgetq_lane_f32(m4269, 0));
                    m4300 = vdupq_n_f32(0.0f);
                    m4301 = vdupq_n_f32(0.0f);
                    m4302 = vdupq_n_f32(0.0f);
                    m4303 = vdupq_n_f32(0.0f);
                }
                m4333 = m4300;
                m4334 = m4301;
                m4335 = m4302;
                m4336 = m4303;
            } else {
                m4333 = m4266;
                m4334 = m4267;
                m4335 = m4268;
                m4336 = m4269;
            }
            u32 v805 = At<u32>(loc98, 0x190);
            v4f m4385;
            v4f m4386;
            v4f m4387;
            v4f m4388;
            if ((s32)v805 >= (s32)0x1u) {
                u64 l83 = 0x0;
                for (;;) {
                    u64 t1194 = (u64)(m4225 + (l83 << 4));
                    u64 v806 = At<u64>((void*)t1194, 0x8);
                    u32 m4346;
                    u32 t1196 = __atomic_sub_fetch((u32*)((u8*)v806 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m4346 = t1196;
                    if ((s32)m4346 <= (s32)0x0u) {
                        u64 v807 = At<u64>((void*)t1194, 0x8);
                        u64 v808 = At<u64>((void*)v807, 0x0);
                        u64 v809 = At<u64>((void*)v808, 0x8);
                        ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v809)(v807, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    }
                    u64 v810 = (u64)(s32)At<u32>(loc98, 0x190);
                    if ((s64)(u64)((u64)l83 + 0x1) >= (s64)v810) {
                        break;
                    } else {
                        l83 = (u64)((u64)l83 + 0x1);
                        continue;
                    }
                }
                m4385 = vdupq_n_f32(0.0f);
                m4386 = vdupq_n_f32(0.0f);
                m4387 = vdupq_n_f32(0.0f);
                m4388 = vdupq_n_f32(0.0f);
            } else {
                m4385 = m4333;
                m4386 = m4334;
                m4387 = m4335;
                m4388 = m4336;
            }
            u64 v811 = At<u64>(loc98, 0x178);
            if (v811 != 0) {
                u64 v812 = At<u64>(G_710182C348, 0x10);
                u64 v813 = At<u64>(G_710182C348, 0);
                u64 t1199 = (u64)(v811 - v813);
                u64 t1200 = (u64)(t1199 >> 17);
                u64 t1201 = (u64)(t1200 & 0x7FFFFFFFFFF8ull);
                u64 t1202 = (u64)((u8*)v812) + t1201;
                u64 v814 = At<u64>((void*)t1202, 0x0);
                u64 v815 = At<u64>(G_710182C368, 0);
                u64 t1203 = (u64)((v814 == 0x0ull) ? v815 : v814);
                if (!(t1203 == 0)) {
                    u64 v816 = At<u64>((void*)t1203, 0x0);
                    u64 v817 = At<u64>((void*)v816, 0x30);
                    ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v817)(t1203, v811, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), vgetq_lane_f32(m4385, 0), vgetq_lane_f32(m4386, 0), vgetq_lane_f32(m4387, 0), vgetq_lane_f32(m4388, 0));
                }
            }
            goto tail1;
        }
    }
    tail0:;
    {
        u64 v818 = self->mUnkA0;
        u32 v819 = (u32)At<u8>((void*)v818, 0x48);
        if (!(((v819 >> 1) & 1) == 0)) {
            u32 t1204 = (u32)(v819 & 0xFFFFFFFDu);
            At<u8>((void*)v818, 0x48) = (u8)t1204;
        }
        goto tail1;
    }
    tail1:;
    {
        return;
    }
}
