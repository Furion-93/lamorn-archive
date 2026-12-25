// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv on 300 hand-made states (tools/synth/Herd6524C8.py, --real --no-step-in, MP4_EQUIV_ARITY from the spec,
// MP4_EQUIV_POINTEE_AT=0x710083F1D8=0x58): REAL-EQUAL at 94 % / 95 % (uncovered: an empty array search, the local
// vector's growth to the heap, a zero distance). Break tests caught (13 of 13): the point offsets / count, both
// kind tests, the 9 / 225 distance limits, the arrival flag, a matrix column, the settings offsets +0x1B8 / +0x278,
// the timer clamp, the point reset to -1, the collect query's key.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB20[] __asm__("g_71013BEB20") __attribute__((aligned(8)));
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100065950(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100065950");
Floats4f Fn_7100653314(void*) __asm__("Fn_7100653314");
Floats4f Fn_710065336C(u64, u64) __asm__("Fn_710065336C");
Floats4f Fn_71006533DC(void*, void*, f32, f32, f32, f32) __asm__("Fn_71006533DC");
Floats4f Fn_7100653550(u64, u64, f32, f32) __asm__("Fn_7100653550");
u64 Fn_71006535C8(u64, void*, f32, f32, f32, f32) __asm__("Fn_71006535C8");
Floats4f Fn_7100653638(void*, u64, f32, f32) __asm__("Fn_7100653638");
u64 Fn_7100741900(void*, u64) __asm__("Fn_7100741900");
Floats4f Fn_710083F1D8(u64, void*, f32, f32, f32, f32) __asm__("Fn_710083F1D8");
u64 Fn_7100AB509C() __asm__("Fn_7100AB509C");
u64 Fn_Init6530A0(u64, u64) __asm__("_Z10Init6530A0P9Obj6530A0mf");
u64 Fn_Init653220(void*, u64, void*) __asm__("_Z10Init653220P9Obj653220mm");
Result Fn_MakeMsg5718A0(u32, u32, u32, void*, u32) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
Floats4f Fn_ReleaseRef5718E0(void*, f32, f32, f32, f32) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");
Floats4f Fn_ReservePodElems6537BC(u64, void*, f32, f32, f32, f32) __asm__("_Z21ReservePodElems6537BCP12PodElemArrayILm12EEm");

struct Obj6524C8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x620];
    f32 mUnk658;  // 0x658
    u8 mPad65C[0x224];
    u32 mUnk880;  // 0x880
    f32 mUnk884;  // 0x884
    f32 mUnk888;  // 0x888
    f32 mUnk88C;  // 0x88C
    f32 mUnk890;  // 0x890
    f32 mUnk894;  // 0x894
    f32 mUnk898;  // 0x898
    f32 mUnk89C;  // 0x89C
    f32 mUnk8A0;  // 0x8A0
    f32 mUnk8A4;  // 0x8A4
    u32 mUnk8A8;  // 0x8A8
    u8 mPad8AC[0x3C];
    u64 mUnk8E8;  // 0x8E8
    u8 mPad8F0[0xC];
    f32 mUnk8FC;  // 0x8FC
    f32 mUnk900;  // 0x900
};

void Init6524C8(Obj6524C8* self, u8* a1, f32 f0);

// 0x71006524C8
void Init6524C8(Obj6524C8* self, u8* a1, f32 f0) {
    f32 f3 = JUNK_S(3), f4 = JUNK_S(4), f5 = JUNK_S(5), f6 = JUNK_S(6), f7 = JUNK_S(7);
    alignas(16) u8 frame[0x1E0];
    u64 v0 = self->mUnk30;
    f32 v1 = self->mUnk658;
    f32 v2 = self->mUnk8FC;
    f32 t0 = v2 + f0;
    f32 v3 = At<f32>((void*)v0, 0x278);
    f32 t1 = __builtin_elementwise_fma(f0, v3, v1);
    self->mUnk8FC = t0;
    f32 t2 = 1.0f - t1;
    f32 v4 = self->mUnk900;
    f32 t3 = (t2 >= 0.0f) ? t1 : 1.0f;
    f32 t4 = v4 + f0;
    self->mUnk658 = t3;
    f32 v5 = At<f32>(self, 0x87C);
    self->mUnk900 = t4;
    f32 m0;
    if (v5 > 0.0f) {
        f32 t5 = v5 - f0;
        At<f32>(self, 0x87C) = t5;
        if (!(!(t5 <= 0.0f))) {
            At<u32>(self, 0x87C) = 0x0;
        }
        m0 = t5;
    } else {
        m0 = v5;
    }
    u64 v6 = self->mUnk10;
    At<u32>(frame, 0xA8) = 0x317DC47D;
    At<void*>(frame, 0xB0) = (frame + 0x158);
    At<void*>(frame, 0xC8) = (frame + 0x90);
    u64 v7 = At<u64>((void*)v6, 0x58);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x50);
    At<u8>(frame, 0xE8) = 0x0;
    At<u32>(frame, 0xF0) = 0xFFFFFFFF;
    At<void*>(frame, 0x98) = self;
    At<void*>(frame, 0xA0) = (u8*)a1 + 0x38;
    u64 t6 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x30u);
    At<void*>(frame, 0x158) = G_71017BDB50;
    At<void*>(frame, 0x90) = (u8*)v6 + 0x40;
    At<u32>(frame, 0x118) = 0xFFFFFFFF;
    At<u64>(frame, 0xF8) = 0x0;
    At<u64>(frame, 0x100) = 0x0;
    At<u64>(frame, 0x108) = 0x0;
    At<u64>(frame, 0x110) = 0x0;
    At<u64>(frame, 0xB8) = v7;
    At<u64>(frame, 0xC0) = t6;
    u64 m20;
    u64 m14;
    u64 m9;
    f32 m6;
    f32 m7;
    f32 m8;
    if ((u32)v8 == 0) {
        m20 = v7;
        m14 = t6;
        m9 = (u64)(u64)self;
        m6 = f5;
        m7 = f6;
        m8 = f7;
    } else {
        u64 r0 = Fn_7100065950((u64)(u64)(frame + 0x90), (frame + 0xB8), t6, (frame + 0xD0), m0, 1.0f, t4, f3, f4, f5, f6, f7);
        u64 v9 = At<u64>(frame, 0xB8);
        u64 v10 = At<u64>(frame, 0xC0);
        m20 = v9;
        m14 = v10;
        m9 = r0;
        m6 = 0.0f;
        m7 = 0.0f;
        m8 = 0.0f;
    }
    u64 m119;
    f32 m116;
    f32 m117;
    f32 m118;
    if (m20 != m14) {
        u64 v11 = (u64)Got_7101822E08;
        u64 m107;
        u64 l0 = m9;
        u64 l1 = m14;
        for (;;) {
            u32 v12 = At<u32>(frame, 0x118);
            u64 m100;
            f32 m93;
            f32 m94;
            f32 m95;
            f32 m96;
            f32 m97;
            if ((u32)(v12 + 0x1u) == 0) {
                m100 = l1;
                m93 = 0.0f;
                m94 = 0.0f;
                m95 = 0.0f;
                m96 = 0.0f;
                m97 = 0.0f;
            } else {
                u64 t7 = (u64)((u64)v12 & 0x1FFFFull);
                u64 t8 = (u64)((u64)(u64)a1 + (t7 << 4));
                u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                u64 v13 = At<u64>((void*)t9, 0x0);
                u64 m90;
                f32 m83;
                f32 m84;
                f32 m85;
                f32 m86;
                f32 m87;
                if (v13 == 0) {
                    m90 = l1;
                    m83 = 0.0f;
                    m84 = 0.0f;
                    m85 = 0.0f;
                    m86 = 0.0f;
                    m87 = 0.0f;
                } else {
                    u32 v14 = At<u32>((void*)v13, 0x18);
                    u64 m80;
                    f32 m73;
                    f32 m74;
                    f32 m75;
                    f32 m76;
                    f32 m77;
                    if (v14 != v12) {
                        m80 = l1;
                        m73 = 0.0f;
                        m74 = 0.0f;
                        m75 = 0.0f;
                        m76 = 0.0f;
                        m77 = 0.0f;
                    } else {
                        u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                        u32 t10 = (u32)(v15 & 0x6u);
                        u64 m70;
                        f32 m63;
                        f32 m64;
                        f32 m65;
                        f32 m66;
                        f32 m67;
                        if (t10 != 0x2u) {
                            m70 = l1;
                            m63 = 0.0f;
                            m64 = 0.0f;
                            m65 = 0.0f;
                            m66 = 0.0f;
                            m67 = 0.0f;
                        } else {
                            u64 v16 = At<u64>((void*)v13, 0x20);
                            u64 m60;
                            f32 m53;
                            f32 m54;
                            f32 m55;
                            f32 m56;
                            f32 m57;
                            if (v16 == 0) {
                                m60 = l1;
                                m53 = 0.0f;
                                m54 = 0.0f;
                                m55 = 0.0f;
                                m56 = 0.0f;
                                m57 = 0.0f;
                            } else {
                                u64 v17 = self->mUnk20;
                                u64 v18 = At<u64>((void*)v16, 0x38);
                                u64 v19 = At<u64>((void*)v17, 0x38);
                                f32 v20 = At<f32>((void*)v18, 0x3C);
                                f32 v21 = At<f32>((void*)v18, 0x40);
                                f32 v22 = At<f32>((void*)v19, 0x3C);
                                f32 v23 = At<f32>((void*)v19, 0x40);
                                f32 t11 = v21 - v23;
                                f32 v24 = At<f32>((void*)v19, 0x44);
                                f32 t12 = v20 - v22;
                                f32 v25 = At<f32>((void*)v18, 0x44);
                                u64 v26 = self->mUnk30;
                                f32 t13 = t11 * t11;
                                f32 v27 = At<f32>((void*)v26, 0x1B8);
                                f32 t14 = v25 - v24;
                                f32 t15 = __builtin_elementwise_fma(t12, t12, t13);
                                f32 t16 = v27 * v27;
                                f32 t17 = __builtin_elementwise_fma(t14, t14, t15);
                                u64 m50;
                                f32 m43;
                                f32 m44;
                                f32 m45;
                                f32 m46;
                                f32 m47;
                                if (t17 < t16) {
                                    u64 r1 = Fn_7100741900(a1, (u64)v12);
                                    At<u64>(frame, 0x20) = r1;
                                    u64 m42;
                                    f32 m35;
                                    f32 m36;
                                    f32 m37;
                                    f32 m38;
                                    f32 m39;
                                    if (r1 == 0) {
                                        m42 = l1;
                                        m35 = t17;
                                        m36 = t16;
                                        m37 = t14;
                                        m38 = v24;
                                        m39 = t13;
                                    } else {
                                        u64 r2 = Fn_7100AB509C();
                                        u64 v28 = self->mUnk20;
                                        At<u64>(frame, 0x28) = 0x0;
                                        At<u64>(frame, 0x30) = v11;
                                        u32 v29 = At<u32>((void*)v28, 0x18);
                                        u64 v30 = At<u64>(frame, 0x20);
                                        u32 v31 = At<u32>((void*)v30, 0x18);
                                        __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        new ((frame + 0x38)) Result(Fn_MakeMsg5718A0((u64)(u32)r2, (u64)v29, (u64)v31, (frame + 0x28), 0x0));
                                        u64 v32 = At<u64>(frame, 0x30);
                                        u32 m25;
                                        u32 t23 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m25 = t23;
                                        f32 m26;
                                        f32 m27;
                                        f32 m28;
                                        f32 m29;
                                        if ((s32)m25 <= (s32)0x0u) {
                                            u64 v33 = At<u64>(frame, 0x30);
                                            u64 v34 = At<u64>((void*)v33, 0x0);
                                            u64 v35 = At<u64>((void*)v34, 0x8);
                                            Floats4f r4 = ((Floats4f (*)(u64))v35)(v33);
                                            m26 = r4.f0;
                                            m27 = r4.f1;
                                            m28 = r4.f2;
                                            m29 = r4.f3;
                                        } else {
                                            m26 = 0.0f;
                                            m27 = 0.0f;
                                            m28 = 0.0f;
                                            m29 = 0.0f;
                                        }
                                        u64 v36 = self->mUnk20;
                                        u64 v37 = At<u64>((void*)v36, 0x90);
                                        Floats4f r5 = Fn_710083F1D8(v37, (frame + 0x38), m26, m27, m28, m29);
                                        Floats4f r6 = Fn_ReleaseRef5718E0((frame + 0x38), r5.f0, r5.f1, r5.f2, r5.f3);
                                        u64 v38 = At<u64>(frame, 0xC0);
                                        m42 = v38;
                                        m35 = r6.f0;
                                        m36 = r6.f1;
                                        m37 = r6.f2;
                                        m38 = r6.f3;
                                        m39 = 0.0f;
                                    }
                                    m50 = m42;
                                    m43 = m35;
                                    m44 = m36;
                                    m45 = m37;
                                    m46 = m38;
                                    m47 = m39;
                                } else {
                                    m50 = l1;
                                    m43 = t17;
                                    m44 = t16;
                                    m45 = t14;
                                    m46 = v24;
                                    m47 = t13;
                                }
                                m60 = m50;
                                m53 = m43;
                                m54 = m44;
                                m55 = m45;
                                m56 = m46;
                                m57 = m47;
                            }
                            m70 = m60;
                            m63 = m53;
                            m64 = m54;
                            m65 = m55;
                            m66 = m56;
                            m67 = m57;
                        }
                        m80 = m70;
                        m73 = m63;
                        m74 = m64;
                        m75 = m65;
                        m76 = m66;
                        m77 = m67;
                    }
                    m90 = m80;
                    m83 = m73;
                    m84 = m74;
                    m85 = m75;
                    m86 = m76;
                    m87 = m77;
                }
                m100 = m90;
                m93 = m83;
                m94 = m84;
                m95 = m85;
                m96 = m86;
                m97 = m87;
            }
            u64 v39 = At<u64>(frame, 0xC8);
            u64 r7 = Fn_7100065950(v39, (frame + 0xB8), m100, (frame + 0xD0), m93, m94, m95, m96, m97, 0.0f, 0.0f, 0.0f);
            u64 v40 = At<u64>(frame, 0xB8);
            u64 v41 = At<u64>(frame, 0xC0);
            if (v40 == v41) {
                m107 = r7;
                break;
            } else {
                u64 nl0 = r7;
                u64 nl1 = v41;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m119 = m107;
        m116 = 0.0f;
        m117 = 0.0f;
        m118 = 0.0f;
    } else {
        m119 = m9;
        m116 = m6;
        m117 = m7;
        m118 = m8;
    }
    self->mUnk880 = 0x0;
    u64 v42 = At<u64>(a1, 0x6F0268);
    u64 v43 = At<u64>((void*)v42, 0x20);
    f32 m136;
    f32 m138;
    f32 m137;
    if (v43 == 0) {
        m136 = 0.0f;
        m138 = 0.0f;
        m137 = 0.0f;
    } else {
        u64 v44 = At<u64>((void*)v43, 0x38);
        f32 v45 = At<f32>((void*)v44, 0x44);
        f32 v46 = At<f32>((void*)v44, 0x3C);
        f32 v47 = At<f32>((void*)v44, 0x40);
        f32 t26 = v47 + 0.0f;
        m136 = v46;
        m138 = t26;
        m137 = v45;
    }
    f32 t27 = m136 + 0.0f;
    self->mUnk888 = m138;
    self->mUnk894 = m138;
    self->mUnk8A0 = m138;
    f32 t28 = m137 + 15.0f;
    f32 t29 = m137 + -5.0f;
    self->mUnk880 = 0x3;
    u32 v48 = self->mUnk8A8;
    self->mUnk884 = t27;
    f32 t30 = m136 + 10.0f;
    f32 t31 = m136 + -10.0f;
    self->mUnk88C = t28;
    self->mUnk898 = t29;
    self->mUnk8A4 = t29;
    self->mUnk890 = t30;
    self->mUnk89C = t31;
    f32 m160;
    f32 m161;
    f32 m162;
    f32 m163;
    f32 m164;
    f32 m165;
    f32 m166;
    f32 m167;
    u64 m168;
    if (v48 != 0) {
        u64 v49 = self->mUnk8E8;
        f32 m152;
        u64 m153;
        f32 l2 = t31;
        u64 l3 = m119;
        u64 l4 = v49;
        u64 l5 = (u64)v48;
        u64 l6 = v49;
        for (;;) {
            u32 v50 = At<u32>((void*)l4, 0x0);
            u64 m150;
            u64 m151;
            u64 m146;
            f32 m144;
            u64 m145;
            if ((u32)(v50 + 0x1u) == 0) {
                goto tail0;
            }
            {
                u64 t32 = (u64)((u64)v50 & 0x1FFFFull);
                u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];
                u64 v51 = At<u64>((void*)t34, 0x0);
                if (v51 == 0) {
                    goto tail0;
                }
                u32 v52 = At<u32>((void*)v51, 0x18);
                if (v52 != v50) {
                    goto tail0;
                }
                u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
                u32 t35 = (u32)(v53 & 0x6u);
                if (t35 != 0x2u) {
                    goto tail0;
                }
                u64 v54 = At<u64>((void*)v51, 0x20);
                if (v54 == 0) {
                    goto tail0;
                }
                u32 v55 = (u32)At<u8>((void*)v54, 0x1C);
                u32 t36 = (u32)(v55 & 0xF8u);
                if (t36 != 0xD8u) {
                    goto tail0;
                }
                m150 = l5;
                m151 = l6;
                m146 = (u64)((u64)l4 + 0xC);
                m144 = l2;
                m145 = l3;
                goto tail5;
            }
            tail0:;
            {
                u64 r8 = Fn_Init653220((u8*)self + 0x8A8, l4, (u8*)l4 + 0xC);
                u64 v56 = self->mUnk8E8;
                u32 v57 = self->mUnk8A8;
                m150 = (u64)v57;
                m151 = v56;
                m146 = r8;
                m144 = 0.0f;
                m145 = r8;
            }
            tail5:;
            u64 t37 = (u64)(m151 + (u64)(s64)(s32)(u32)m150 * (u64)(s64)(s32)0xCu);
            if (m146 == t37) {
                m152 = m144;
                m153 = m145;
                break;
            } else {
                f32 nl2 = m144;
                u64 nl3 = m145;
                u64 nl4 = m146;
                u64 nl5 = m150;
                u64 nl6 = m151;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
        m160 = m152;
        m161 = 0.0f;
        m162 = 0.0f;
        m163 = 0.0f;
        m164 = 0.0f;
        m165 = 0.0f;
        m166 = 0.0f;
        m167 = 0.0f;
        m168 = m153;
    } else {
        m160 = t31;
        m161 = t29;
        m162 = t30;
        m163 = -10.0f;
        m164 = t28;
        m165 = m116;
        m166 = m117;
        m167 = m118;
        m168 = m119;
    }
    u64 v58 = self->mUnk10;
    At<u32>(frame, 0x50) = 0x7138DA5D;
    At<void*>(frame, 0x58) = (frame + 0x28);
    At<void*>(frame, 0xC8) = (frame + 0x38);
    At<void*>(frame, 0x28) = G_71017BDB50;
    u64 v59 = At<u64>((void*)v58, 0x58);
    u64 v60 = (u64)(s32)At<u32>((void*)v58, 0x50);
    At<void*>(frame, 0x40) = self;
    At<void*>(frame, 0x48) = (u8*)a1 + 0x38;
    u64 t38 = (u64)(v59 + (u64)(s64)(s32)(u32)v60 * (u64)(s64)(s32)0x30u);
    At<u8>(frame, 0xE8) = 0x0;
    At<u32>(frame, 0xF0) = 0xFFFFFFFF;
    At<void*>(frame, 0x38) = (u8*)v58 + 0x40;
    At<u32>(frame, 0x118) = 0xFFFFFFFF;
    At<u64>(frame, 0xF8) = 0x0;
    At<u64>(frame, 0x100) = 0x0;
    At<u64>(frame, 0x108) = 0x0;
    At<u64>(frame, 0x110) = 0x0;
    At<u64>(frame, 0xB8) = v59;
    At<u64>(frame, 0xC0) = t38;
    u64 m203;
    u64 m197;
    u64 m191;
    u64 m194;
    if ((u32)v60 == 0) {
        m203 = v59;
        m197 = t38;
        m191 = m168;
        m194 = 0x30;
    } else {
        u64 r9 = Fn_7100065950((u64)(u64)(frame + 0x38), (frame + 0xB8), t38, (frame + 0xD0), m160, m161, m162, m163, m164, m165, m166, m167);
        u64 v61 = At<u64>(frame, 0xB8);
        u64 v62 = At<u64>(frame, 0xC0);
        m203 = v61;
        m197 = v62;
        m191 = r9;
        m194 = 0x0;
    }
    u64 m308;
    if (m203 != m197) {
        u64 m295;
        u64 l7 = m191;
        u64 l8 = m194;
        u64 l9 = m197;
        for (;;) {
            u32 v63 = At<u32>(frame, 0x118);
            f32 m280;
            f32 m281;
            f32 m282;
            f32 m283;
            if ((u32)(v63 + 0x1u) == 0) {
                m280 = 0.0f;
                m281 = 0.0f;
                m282 = 0.0f;
                m283 = 0.0f;
            } else {
                u64 t39 = (u64)((u64)v63 & 0x1FFFFull);
                u64 t41 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t39];
                u64 v64 = At<u64>((void*)t41, 0x0);
                f32 m269;
                f32 m270;
                f32 m271;
                f32 m272;
                if (v64 == 0) {
                    m269 = 0.0f;
                    m270 = 0.0f;
                    m271 = 0.0f;
                    m272 = 0.0f;
                } else {
                    u32 v65 = At<u32>((void*)v64, 0x18);
                    f32 m258;
                    f32 m259;
                    f32 m260;
                    f32 m261;
                    if (v65 != v63) {
                        m258 = 0.0f;
                        m259 = 0.0f;
                        m260 = 0.0f;
                        m261 = 0.0f;
                    } else {
                        u32 v66 = (u32)At<u8>((void*)v64, 0x1C);
                        u32 t42 = (u32)(v66 & 0x6u);
                        f32 m247;
                        f32 m248;
                        f32 m249;
                        f32 m250;
                        if (t42 != 0x2u) {
                            m247 = 0.0f;
                            m248 = 0.0f;
                            m249 = 0.0f;
                            m250 = 0.0f;
                        } else {
                            u64 v67 = At<u64>((void*)v64, 0x20);
                            f32 m236;
                            f32 m237;
                            f32 m238;
                            f32 m239;
                            if (v67 == 0) {
                                m236 = 0.0f;
                                m237 = 0.0f;
                                m238 = 0.0f;
                                m239 = 0.0f;
                            } else {
                                u64 v68 = self->mUnk8E8;
                                u64 v69 = (u64)(s32)self->mUnk8A8;
                                u64 m211;
                                f32 m225;
                                f32 m226;
                                f32 m227;
                                f32 m228;
                                if ((u32)v69 == 0) {
                                    m211 = v68;
                                    goto tail6;
                                }
                                {
                                    u64 t43 = (u64)&((u16*)(v69))[v69];
                                    u64 t44 = (u64)(t43 << 2);
                                    f32 m205;
                                    f32 m206;
                                    f32 m207;
                                    f32 m208;
                                    u8* l10 = (u8*)(v68);
                                    u8* e11 = (u8*)((u64)(l10 + (t44)));
                                    for (;;) {
                                        u32 v70 = At<u32>(l10, 0x0);
                                        if (v70 == v63) {
                                            m211 = (u64)l10;
                                            goto tail6;
                                        } else {
                                            u8* nl10 = l10 + 0xC;
                                            if (nl10 != e11) {
                                                l10 = nl10;
                                                continue;
                                            } else {
                                                Floats4f r10 = Fn_7100653314((u8*)self + 0x8A8);
                                                At<u32>(frame, 0x90) = v63;
                                                At<u32>(frame, 0x94) = 0x0;
                                                At<u8>(frame, 0x98) = 0x0;
                                                Floats4f r11 = Fn_71006533DC((u8*)self + 0x8A8, (frame + 0x90), r10.f0, r10.f1, r10.f2, r10.f3);
                                                m205 = r11.f0;
                                                m206 = r11.f1;
                                                m207 = r11.f2;
                                                m208 = r11.f3;
                                                break;
                                            }
                                        }
                                    }
                                    m225 = m205;
                                    m226 = m206;
                                    m227 = m207;
                                    m228 = m208;
                                    goto tail7;
                                }
                                tail6:;
                                {
                                    u64 t46 = (u64)(v68 + (u64)(s64)(s32)(u32)v69 * (u64)(s64)(s32)0xCu);
                                    f32 m214;
                                    f32 m215;
                                    f32 m216;
                                    f32 m217;
                                    if (m211 == t46) {
                                        Floats4f r12 = Fn_7100653314((u8*)self + 0x8A8);
                                        At<u32>(frame, 0x90) = v63;
                                        At<u32>(frame, 0x94) = 0x0;
                                        At<u8>(frame, 0x98) = 0x0;
                                        Floats4f r13 = Fn_71006533DC((u8*)self + 0x8A8, (frame + 0x90), r12.f0, r12.f1, r12.f2, r12.f3);
                                        m214 = r13.f0;
                                        m215 = r13.f1;
                                        m216 = r13.f2;
                                        m217 = r13.f3;
                                    } else {
                                        m214 = 0.0f;
                                        m215 = 0.0f;
                                        m216 = 0.0f;
                                        m217 = 0.0f;
                                    }
                                    m225 = m214;
                                    m226 = m215;
                                    m227 = m216;
                                    m228 = m217;
                                }
                                tail7:;
                                m236 = m225;
                                m237 = m226;
                                m238 = m227;
                                m239 = m228;
                            }
                            m247 = m236;
                            m248 = m237;
                            m249 = m238;
                            m250 = m239;
                        }
                        m258 = m247;
                        m259 = m248;
                        m260 = m249;
                        m261 = m250;
                    }
                    m269 = m258;
                    m270 = m259;
                    m271 = m260;
                    m272 = m261;
                }
                m280 = m269;
                m281 = m270;
                m282 = m271;
                m283 = m272;
            }
            u64 v71 = At<u64>(frame, 0xC8);
            u64 r14 = Fn_7100065950(v71, (frame + 0xB8), l9, (frame + 0xD0), m280, m281, m282, m283, 0.0f, 0.0f, 0.0f, 0.0f);
            u64 v72 = At<u64>(frame, 0xB8);
            u64 v73 = At<u64>(frame, 0xC0);
            if (v72 == v73) {
                m295 = r14;
                break;
            } else {
                u64 nl7 = r14;
                u64 nl9 = v73;
                l7 = nl7;
                l9 = nl9;
                continue;
            }
        }
        m308 = m295;
    } else {
        m308 = m191;
    }
    u64 v74 = (u64)(s32)self->mUnk8A8;
    At<u32>(frame, 0xB8) = 0x0;
    At<u8>(frame, 0xBC) = 0x0;
    At<u32>(frame, 0xC0) = 0x0;
    At<void*>(frame, 0x140) = (frame + 0xC4);
    At<u64>(frame, 0x130) = 0x0;
    At<u64>(frame, 0x138) = 0x0;
    u64 m611;
    u64 m622;
    u64 m613;
    if ((u32)v74 != 0) {
        u64 v75 = self->mUnk8E8;
        u64 t47 = (u64)(v75 + (u64)(s64)(s32)(u32)v74 * (u64)(s64)(s32)0xCu);
        u64 m577;
        u64 m584;
        f32 l12 = 0.0f;
        u64 l13 = m308;
        u64 l14 = 0xC;
        u64 l15 = 0x0;
        u64 l16 = (u64)(u64)(frame + 0x130);
        u64 l17 = t47;
        u64 l18 = (u64)((u64)self + 0x884);
        u64 l19 = v75;
        u64 l20 = (u64)((u64)a1 + 0x570160);
        u64 l21 = 0xAAAAAAAB;
        for (;;) {
            u32 v76 = At<u32>((void*)l19, 0x0);
            u64 m559;
            f32 m550;
            u64 m551;
            u64 m553;
            u64 m554;
            u64 m558;
            u64 m561;
            u64 m564;
            u64 m565;
            if ((u32)(v76 + 0x1u) == 0) {
                m559 = l17;
                m550 = l12;
                m551 = l13;
                m553 = l14;
                m554 = l15;
                m558 = l16;
                m561 = l18;
                m564 = l20;
                m565 = l21;
            } else {
                u64 t48 = (u64)((u64)v76 & 0x1FFFFull);
                u64 t50 = (u64)&((Elem10*)((u8*)l20))[t48];
                u64 v77 = At<u64>((void*)t50, 0x0);
                u64 m536;
                f32 m527;
                u64 m528;
                u64 m530;
                u64 m531;
                u64 m535;
                u64 m538;
                u64 m541;
                u64 m542;
                if (v77 == 0) {
                    m536 = l17;
                    m527 = l12;
                    m528 = l13;
                    m530 = l14;
                    m531 = l15;
                    m535 = l16;
                    m538 = l18;
                    m541 = l20;
                    m542 = l21;
                } else {
                    u32 v78 = At<u32>((void*)v77, 0x18);
                    u64 m513;
                    f32 m504;
                    u64 m505;
                    u64 m507;
                    u64 m508;
                    u64 m512;
                    u64 m515;
                    u64 m518;
                    u64 m519;
                    if (v78 != v76) {
                        m513 = l17;
                        m504 = l12;
                        m505 = l13;
                        m507 = l14;
                        m508 = l15;
                        m512 = l16;
                        m515 = l18;
                        m518 = l20;
                        m519 = l21;
                    } else {
                        u32 v79 = (u32)At<u8>((void*)v77, 0x1C);
                        u32 t51 = (u32)(v79 & 0x6u);
                        u64 m490;
                        f32 m481;
                        u64 m482;
                        u64 m484;
                        u64 m485;
                        u64 m489;
                        u64 m492;
                        u64 m495;
                        u64 m496;
                        if (t51 != 0x2u) {
                            m490 = l17;
                            m481 = l12;
                            m482 = l13;
                            m484 = l14;
                            m485 = l15;
                            m489 = l16;
                            m492 = l18;
                            m495 = l20;
                            m496 = l21;
                        } else {
                            u64 v80 = At<u64>((void*)v77, 0x20);
                            u64 m468;
                            f32 m459;
                            u64 m460;
                            u64 m462;
                            u64 m463;
                            u64 m467;
                            u64 m470;
                            u64 m472;
                            u64 m473;
                            if (v80 == 0) {
                                m468 = l17;
                                m459 = l12;
                                m460 = l13;
                                m462 = l14;
                                m463 = l15;
                                m467 = l16;
                                m470 = l18;
                                m472 = l20;
                                m473 = l21;
                            } else {
                                u64 v81 = (u64)(s32)self->mUnk880;
                                u64 m446;
                                f32 m437;
                                u64 m438;
                                u64 m440;
                                u64 m441;
                                u64 m445;
                                u64 m448;
                                u64 m450;
                                u64 m451;
                                if ((u32)v81 == 0) {
                                    m446 = l17;
                                    m437 = l12;
                                    m438 = l13;
                                    m440 = l14;
                                    m441 = l15;
                                    m445 = l16;
                                    m448 = l18;
                                    m450 = l20;
                                    m451 = l21;
                                } else {
                                    u64 t52 = (u64)(l18 + (u64)(s64)(s32)(u32)v81 * (u64)(s64)(s32)(u32)l14);
                                    u64 m426;
                                    f32 m418;
                                    u64 m419;
                                    u64 m421;
                                    u32 m422;
                                    u64 m425;
                                    u64 m427;
                                    u64 m428;
                                    u64 m429;
                                    u64 l22 = l13;
                                    u64 l23 = l14;
                                    u64 l24 = l15;
                                    u64 l25 = l16;
                                    u64 l26 = l17;
                                    u64 l27 = l18;
                                    u64 l28 = l18;
                                    u64 l29 = l20;
                                    u64 l30 = l21;
                                    for (;;) {
                                        u64 v82 = At<u64>((void*)v80, 0x38);
                                        f32 v83 = At<f32>((void*)l28, 0x0);
                                        f32 v84 = At<f32>((void*)l28, 0x4);
                                        f32 v85 = At<f32>((void*)l28, 0x8);
                                        f32 v86 = At<f32>((void*)v82, 0x3C);
                                        f32 v87 = At<f32>((void*)v82, 0x40);
                                        f32 v88 = At<f32>((void*)v82, 0x44);
                                        u32 v89 = (u32)At<u8>(frame, 0xBC);
                                        f32 m339;
                                        f32 m340;
                                        u64 m351;
                                        u64 m349;
                                        u64 m350;
                                        u64 m348;
                                        f32 m342;
                                        u64 m345;
                                        u64 m343;
                                        if (v89 != 0) {
                                            At<u64>(frame, 0x10) = l29;
                                            At<u64>(frame, 0x18) = l25;
                                            At<f32>(frame, 0x0) = v83;
                                            At<f32>(frame, 0x20) = v85;
                                            At<u64>(frame, 0x8) = l26;
                                            Floats4f r15 = Fn_7100653550(l25, JUNK_X(1), v83, v85);
                                            u64 xj15_0 = JUNK_X(0);
                                            f32 v90 = At<f32>(frame, 0x20);
                                            f32 v91 = At<f32>(frame, 0x0);
                                            u64 v92 = At<u64>(frame, 0x138);
                                            At<u64>(frame, 0x140) = v92;
                                            u64 v93 = At<u64>(frame, 0x8);
                                            u64 v94 = At<u64>(frame, 0x10);
                                            u64 v95 = At<u64>(frame, 0x18);
                                            m339 = v91;
                                            m340 = v90;
                                            m351 = 0xAAAAAAAB;
                                            m349 = v93;
                                            m350 = v94;
                                            m348 = v95;
                                            m342 = r15.f3;
                                            m345 = 0xC;
                                            m343 = xj15_0;
                                        } else {
                                            f32 m326;
                                            f32 m327;
                                            u64 m338;
                                            u64 m336;
                                            u64 m337;
                                            u64 m335;
                                            f32 m329;
                                            u64 m332;
                                            u64 m330;
                                            if ((u32)l24 == 0x9u) {
                                                At<u64>(frame, 0x10) = l29;
                                                At<u64>(frame, 0x18) = l25;
                                                At<f32>(frame, 0x0) = v83;
                                                At<f32>(frame, 0x20) = v85;
                                                At<u64>(frame, 0x8) = l26;
                                                Floats4f r16 = Fn_7100653638((frame + 0xB8), JUNK_X(1), v83, v85);
                                                u64 xj16_0 = JUNK_X(0);
                                                f32 v96 = At<f32>(frame, 0x20);
                                                f32 v97 = At<f32>(frame, 0x0);
                                                u64 v98 = At<u64>(frame, 0x18);
                                                u64 v99 = At<u64>(frame, 0x8);
                                                u64 v100 = At<u64>(frame, 0x10);
                                                m326 = v97;
                                                m327 = v96;
                                                m338 = 0xAAAAAAAB;
                                                m336 = v99;
                                                m337 = v100;
                                                m335 = v98;
                                                m329 = r16.f3;
                                                m332 = 0xC;
                                                m330 = xj16_0;
                                            } else {
                                                m326 = v83;
                                                m327 = v85;
                                                m338 = l30;
                                                m336 = l26;
                                                m337 = l29;
                                                m335 = l25;
                                                m329 = 0.0f;
                                                m332 = l23;
                                                m330 = l22;
                                            }
                                            m339 = m326;
                                            m340 = m327;
                                            m351 = m338;
                                            m349 = m336;
                                            m350 = m337;
                                            m348 = m335;
                                            m342 = m329;
                                            m345 = m332;
                                            m343 = m330;
                                        }
                                        f32 t53 = v86 - m339;
                                        f32 t54 = v87 - v84;
                                        u64 v101 = (u64)(s32)At<u32>(frame, 0xB8);
                                        f32 t55 = v88 - m340;
                                        u64 t56 = (u64)(l28 - l27);
                                        u32 v102 = At<u32>((void*)l19, 0x0);
                                        u64 t57 = (u64)(t56 >> 2);
                                        u32 t58 = (u32)((u32)t57 * (u32)m351);
                                        u32 v103 = (u32)At<u8>(frame, 0xBC);
                                        f32 t59 = t54 * t54;
                                        f32 t60 = __builtin_elementwise_fma(t53, t53, t59);
                                        At<u32>(frame, 0x38) = v102;
                                        At<u32>(frame, 0x3C) = t58;
                                        f32 t61 = __builtin_elementwise_fma(t55, t55, t60);
                                        At<f32>(frame, 0x40) = t61;
                                        u32 m389;
                                        u64 m392;
                                        u64 m393;
                                        u64 m395;
                                        f32 m382;
                                        f32 m383;
                                        f32 m384;
                                        f32 m385;
                                        u64 m388;
                                        u64 m386;
                                        u64 m394;
                                        u64 m396;
                                        if ((u32)(u64)((u64)v101 + 0x1) < 0xAu) {
                                            m389 = v103;
                                            m392 = m348;
                                            m393 = m349;
                                            m395 = m350;
                                            m382 = t61;
                                            m383 = t55;
                                            m384 = t59;
                                            m385 = m342;
                                            m388 = m345;
                                            m386 = m343;
                                            m394 = l27;
                                            m396 = m351;
                                        } else {
                                            u32 m374;
                                            u64 m377;
                                            u64 m378;
                                            u64 m380;
                                            f32 m367;
                                            f32 m368;
                                            f32 m369;
                                            f32 m370;
                                            u64 m373;
                                            u64 m371;
                                            u64 m379;
                                            u64 m381;
                                            if (v103 == 0) {
                                                At<u64>(frame, 0x8) = m349;
                                                At<u64>(frame, 0x10) = m350;
                                                At<u64>(frame, 0x0) = l27;
                                                At<u8>(frame, 0xBC) = 0x1;
                                                At<u64>(frame, 0x18) = m348;
                                                Floats4f r17 = Fn_ReservePodElems6537BC(m348, (u8*)v101 + 0x1, t61, t55, t59, m342);
                                                u64 xj17_0 = JUNK_X(0);
                                                u64 v104 = (u64)(s32)At<u32>(frame, 0xC0);
                                                f32 m359;
                                                f32 m360;
                                                f32 m361;
                                                f32 m362;
                                                u64 m363;
                                                if ((u32)v104 == 0) {
                                                    m359 = r17.f0;
                                                    m360 = r17.f1;
                                                    m361 = r17.f2;
                                                    m362 = r17.f3;
                                                    m363 = xj17_0;
                                                } else {
                                                    u64 t62 = (u64)(v104 + (v104 << 1));
                                                    u64 t63 = (u64)(t62 << 2);
                                                    At<u64>(frame, 0x20) = t63;
                                                    f32 m352;
                                                    f32 m353;
                                                    f32 m354;
                                                    f32 m355;
                                                    u64 m356;
                                                    u64 l31 = (u64)(u64)(frame + 0xC4);
                                                    for (;;) {
                                                        u64 v105 = At<u64>(frame, 0x18);
                                                        Floats4f r18 = Fn_710065336C(v105, l31);
                                                        u64 xj18_0 = JUNK_X(0);
                                                        u64 v106 = At<u64>(frame, 0x20);
                                                        u64 t64 = (u64)(v106 - 0xCull);
                                                        At<u64>(frame, 0x20) = t64;
                                                        if (v106 != 0xCull) {
                                                            l31 = (u64)((u64)l31 + 0xC);
                                                            continue;
                                                        } else {
                                                            m352 = r18.f0;
                                                            m353 = r18.f1;
                                                            m354 = r18.f2;
                                                            m355 = r18.f3;
                                                            m356 = xj18_0;
                                                            break;
                                                        }
                                                    }
                                                    m359 = m352;
                                                    m360 = m353;
                                                    m361 = m354;
                                                    m362 = m355;
                                                    m363 = m356;
                                                }
                                                u64 v107 = At<u64>(frame, 0x138);
                                                u32 v108 = (u32)At<u8>(frame, 0xBC);
                                                At<u64>(frame, 0x140) = v107;
                                                u64 v109 = At<u64>(frame, 0x0);
                                                u64 v110 = At<u64>(frame, 0x8);
                                                u64 v111 = At<u64>(frame, 0x10);
                                                u64 v112 = At<u64>(frame, 0x18);
                                                m374 = v108;
                                                m377 = v112;
                                                m378 = v110;
                                                m380 = v111;
                                                m367 = m359;
                                                m368 = m360;
                                                m369 = m361;
                                                m370 = m362;
                                                m373 = 0xC;
                                                m371 = m363;
                                                m379 = v109;
                                                m381 = 0xAAAAAAAB;
                                            } else {
                                                m374 = v103;
                                                m377 = m348;
                                                m378 = m349;
                                                m380 = m350;
                                                m367 = t61;
                                                m368 = t55;
                                                m369 = t59;
                                                m370 = m342;
                                                m373 = m345;
                                                m371 = m343;
                                                m379 = l27;
                                                m381 = m351;
                                            }
                                            m389 = m374;
                                            m392 = m377;
                                            m393 = m378;
                                            m395 = m380;
                                            m382 = m367;
                                            m383 = m368;
                                            m384 = m369;
                                            m385 = m370;
                                            m388 = m373;
                                            m386 = m371;
                                            m394 = m379;
                                            m396 = m381;
                                        }
                                        u64 m401;
                                        u64 m403;
                                        u64 m407;
                                        u64 m408;
                                        u64 m409;
                                        u64 m410;
                                        if (m389 != 0) {
                                            At<u64>(frame, 0x8) = m393;
                                            At<u64>(frame, 0x10) = m395;
                                            At<u64>(frame, 0x18) = m392;
                                            u64 r19 = Fn_71006535C8(m392, (frame + 0x38), m382, m383, m384, m385);
                                            u64 v113 = At<u64>(frame, 0x138);
                                            u64 v114 = At<u64>(frame, 0x8);
                                            u64 v115 = At<u64>(frame, 0x10);
                                            u64 v116 = At<u64>(frame, 0x18);
                                            At<u64>(frame, 0x140) = v113;
                                            m401 = r19;
                                            m403 = 0xC;
                                            m407 = v116;
                                            m408 = v114;
                                            m409 = v115;
                                            m410 = 0xAAAAAAAB;
                                        } else {
                                            u64 v117 = (u64)(s32)At<u32>(frame, 0xC0);
                                            u64 t65 = (u64)((u64)(u64)((frame + 0xC4)) + (u64)(s64)(s32)(u32)v117 * (u64)(s64)(s32)(u32)m388);
                                            u32 v118 = At<u32>(frame, 0x40);
                                            At<u32>((void*)t65, 0x8) = v118;
                                            u64 v119 = At<u64>(frame, 0x38);
                                            At<u64>((void*)t65, 0x0) = v119;
                                            u32 v120 = At<u32>(frame, 0xC0);
                                            u32 t66 = (u32)(v120 + 0x1u);
                                            At<u32>(frame, 0xC0) = t66;
                                            m401 = m386;
                                            m403 = m388;
                                            m407 = m392;
                                            m408 = m393;
                                            m409 = m395;
                                            m410 = m396;
                                        }
                                        u32 v121 = At<u32>(frame, 0xB8);
                                        u32 t67 = (u32)(v121 + 0x1u);
                                        At<u32>(frame, 0xB8) = t67;
                                        if ((u64)((u64)l28 + 0xC) != t52) {
                                            u64 nl22 = m401;
                                            u64 nl23 = m403;
                                            u64 nl24 = (u64)t67;
                                            u64 nl25 = m407;
                                            u64 nl26 = m408;
                                            u64 nl27 = m394;
                                            u64 nl28 = (u64)((u64)l28 + 0xC);
                                            u64 nl29 = m409;
                                            u64 nl30 = m410;
                                            l22 = nl22;
                                            l23 = nl23;
                                            l24 = nl24;
                                            l25 = nl25;
                                            l26 = nl26;
                                            l27 = nl27;
                                            l28 = nl28;
                                            l29 = nl29;
                                            l30 = nl30;
                                            continue;
                                        } else {
                                            m426 = m408;
                                            m418 = v86;
                                            m419 = m401;
                                            m421 = m403;
                                            m422 = t67;
                                            m425 = m407;
                                            m427 = m394;
                                            m428 = m409;
                                            m429 = m410;
                                            break;
                                        }
                                    }
                                    m446 = m426;
                                    m437 = m418;
                                    m438 = m419;
                                    m440 = m421;
                                    m441 = (u64)m422;
                                    m445 = m425;
                                    m448 = m427;
                                    m450 = m428;
                                    m451 = m429;
                                }
                                m468 = m446;
                                m459 = m437;
                                m460 = m438;
                                m462 = m440;
                                m463 = m441;
                                m467 = m445;
                                m470 = m448;
                                m472 = m450;
                                m473 = m451;
                            }
                            m490 = m468;
                            m481 = m459;
                            m482 = m460;
                            m484 = m462;
                            m485 = m463;
                            m489 = m467;
                            m492 = m470;
                            m495 = m472;
                            m496 = m473;
                        }
                        m513 = m490;
                        m504 = m481;
                        m505 = m482;
                        m507 = m484;
                        m508 = m485;
                        m512 = m489;
                        m515 = m492;
                        m518 = m495;
                        m519 = m496;
                    }
                    m536 = m513;
                    m527 = m504;
                    m528 = m505;
                    m530 = m507;
                    m531 = m508;
                    m535 = m512;
                    m538 = m515;
                    m541 = m518;
                    m542 = m519;
                }
                m559 = m536;
                m550 = m527;
                m551 = m528;
                m553 = m530;
                m554 = m531;
                m558 = m535;
                m561 = m538;
                m564 = m541;
                m565 = m542;
            }
            if ((u64)((u64)l19 + 0xC) != m559) {
                f32 nl12 = m550;
                u64 nl13 = m551;
                u64 nl14 = m553;
                u64 nl15 = m554;
                u64 nl16 = m558;
                u64 nl17 = m559;
                u64 nl18 = m561;
                u64 nl19 = (u64)((u64)l19 + 0xC);
                u64 nl20 = m564;
                u64 nl21 = m565;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                continue;
            } else {
                m577 = m554;
                m584 = m561;
                break;
            }
        }
        u64 v122 = At<u64>(frame, 0x140);
        u64 t68 = (u64)(s32)(u32)m577;
        m611 = v122;
        m622 = t68;
        m613 = m584;
    } else {
        m611 = (u64)(u64)(frame + 0xC4);
        m622 = 0x0;
        m613 = (u64)((u64)self + 0x884);
    }
    u64 t69 = (u64)(m611 + (u64)(s64)(s32)(u32)m622 * (u64)(s64)(s32)0xCu);
    u64 r20 = Fn_Init6530A0(m611, t69);
    u64 v123 = (u64)(s32)self->mUnk8A8;
    if ((u32)v123 != 0) {
        u64 v124 = self->mUnk8E8;
        u64 t70 = (u64)(v123 + (v123 << 1));
        u64 t71 = (u64)(t70 << 2);
        u8* l33 = (u8*)v124 + 0x4;
        u8* e32 = (u8*)((u64)(l33 + (t71)));
        for (;;) {
            At<u32>(l33, 0x0) = 0xFFFFFFFF;
            u8* nl33 = l33 + 0xC;
            if (nl33 == e32) {
                break;
            } else {
                l33 = nl33;
                continue;
            }
        }
    }
    u64 v125 = (u64)(s32)At<u32>(frame, 0xB8);
    At<u32>(frame, 0x38) = 0x0;
    u64 m688;
    if ((u32)v125 != 0) {
        u64 v126 = At<u64>(frame, 0x140);
        u64 t73 = (u64)(v126 + (u64)(s64)(s32)(u32)v125 * (u64)(s64)(s32)0xCu);
        u64 m679;
        u64 l34 = 0x0;
        u64 l35 = 0x0;
        u64 l36 = 0x0;
        u64 l37 = v126;
        for (;;) {
            u64 t74 = (u64)((u64)(u64)((frame + 0x3C)) + ((u64)(s32)(u32)l34 << 2));
            u64 m643;
            u64 m673;
            u64 m645;
            u64 m676;
            u64 m678;
            u64 m671;
            if ((u32)l34 == 0) {
                m643 = (u64)(u64)(frame + 0x3C);
                m645 = l35;
                goto tail8;
            }
            {
                u32 v127 = At<u32>((void*)l37, 0x4);
                u64 t75 = (u64)(s32)(u32)l34;
                u64 t76 = (u64)(t75 << 2);
                u64 m637;
                u64 m640;
                u64 m642;
                u64 m635;
                u64 l38 = (u64)(u64)(frame + 0x3C);
                u64 l39 = t76;
                for (;;) {
                    u32 v128 = At<u32>((void*)l38, 0x0);
                    if (v128 == v127) {
                        m643 = l38;
                        m645 = l39;
                        goto tail8;
                    } else {
                        u64 t77 = (u64)(l39 - 0x4ull);
                        if (l39 != 0x4ull) {
                            u64 nl38 = (u64)((u64)l38 + 0x4);
                            u64 nl39 = t77;
                            l38 = nl38;
                            l39 = nl39;
                            continue;
                        } else {
                            u64 v129 = self->mUnk8E8;
                            u64 v130 = (u64)(s32)self->mUnk8A8;
                            u64 m632;
                            u64 m634;
                            u64 m630;
                            if ((u32)v130 == 0) {
                                m632 = v129;
                                m634 = l36;
                                m630 = 0x0;
                                goto tail9;
                            } else {
                                u32 v131 = At<u32>((void*)l37, 0x0);
                                u64 t78 = (u64)&((u16*)(v130))[v130];
                                u64 t79 = (u64)(t78 << 2);
                                u64 m629;
                                u32 m627;
                                u64 l40 = v129;
                                u64 l41 = t79;
                                for (;;) {
                                    u32 v132 = At<u32>((void*)l40, 0x0);
                                    u32 v133 = At<u32>((void*)l40, 0x4);
                                    if ((v132 == v131) ? (u32)(v133 + 0x1u) == 0 : 0) {
                                        m632 = l40;
                                        m634 = l41;
                                        m630 = (u64)v132;
                                        goto tail9;
                                    } else {
                                        u64 t80 = (u64)(l41 - 0xCull);
                                        if (l41 != 0xCull) {
                                            u64 nl40 = (u64)((u64)l40 + 0xC);
                                            u64 nl41 = t80;
                                            l40 = nl40;
                                            l41 = nl41;
                                            continue;
                                        } else {
                                            m629 = t80;
                                            m627 = v132;
                                            break;
                                        }
                                    }
                                }
                                m637 = l34;
                                m640 = (u64)((u64)l40 + 0xC);
                                m642 = m629;
                                m635 = (u64)m627;
                                break;
                            }
                            tail9:;
                            {
                                u64 t81 = (u64)(v129 + (u64)(s64)(s32)(u32)v130 * (u64)(s64)(s32)0xCu);
                                if (m632 == t81) {
                                    m637 = l34;
                                    m640 = m632;
                                    m642 = m634;
                                    m635 = m630;
                                    break;
                                } else {
                                    u32 v134 = At<u32>((void*)l37, 0x4);
                                    At<u32>((void*)m632, 0x4) = v134;
                                    u32 v135 = At<u32>((void*)l37, 0x4);
                                    At<u32>((void*)t74, 0x0) = v135;
                                    u32 v136 = At<u32>(frame, 0x38);
                                    u32 t82 = (u32)(v136 + 0x1u);
                                    At<u32>(frame, 0x38) = t82;
                                    m637 = (u64)t82;
                                    m640 = m632;
                                    m642 = m634;
                                    m635 = m630;
                                    break;
                                }
                            }
                        }
                    }
                }
                m673 = m637;
                m676 = m640;
                m678 = m642;
                m671 = m635;
                goto tail11;
            }
            tail8:;
            {
                u64 m665;
                u64 m668;
                u64 m670;
                u64 m663;
                if (m643 != t74) {
                    m665 = l34;
                    m668 = m645;
                    m670 = l36;
                    m663 = 0x0;
                } else {
                    u64 v137 = self->mUnk8E8;
                    u64 v138 = (u64)(s32)self->mUnk8A8;
                    u64 m652;
                    u64 m658;
                    u64 m660;
                    u64 m654;
                    u64 m662;
                    u64 m650;
                    u64 m656;
                    if ((u32)v138 == 0) {
                        m652 = v137;
                        m654 = l36;
                        m650 = 0x0;
                        goto tail12;
                    }
                    {
                        u32 v139 = At<u32>((void*)l37, 0x0);
                        u64 t83 = (u64)(v138 + (v138 << 1));
                        u64 t84 = (u64)(t83 << 2);
                        u64 m649;
                        u32 m647;
                        u64 l42 = v137;
                        u64 l43 = t84;
                        for (;;) {
                            u32 v140 = At<u32>((void*)l42, 0x0);
                            u32 v141 = At<u32>((void*)l42, 0x4);
                            if ((v140 == v139) ? (u32)(v141 + 0x1u) == 0 : 0) {
                                m652 = l42;
                                m654 = l43;
                                m650 = (u64)v140;
                                goto tail12;
                            } else {
                                u64 t85 = (u64)(l43 - 0xCull);
                                if (l43 != 0xCull) {
                                    u64 nl42 = (u64)((u64)l42 + 0xC);
                                    u64 nl43 = t85;
                                    l42 = nl42;
                                    l43 = nl43;
                                    continue;
                                } else {
                                    m649 = t85;
                                    m647 = v140;
                                    break;
                                }
                            }
                        }
                        m658 = l34;
                        m660 = (u64)((u64)l42 + 0xC);
                        m662 = m649;
                        m656 = (u64)m647;
                        goto tail13;
                    }
                    tail12:;
                    {
                        u64 t86 = (u64)(v137 + (u64)(s64)(s32)(u32)v138 * (u64)(s64)(s32)0xCu);
                        u64 m655;
                        if (m652 == t86) {
                            m655 = l34;
                        } else {
                            u32 v142 = At<u32>((void*)l37, 0x4);
                            At<u32>((void*)m652, 0x4) = v142;
                            u32 v143 = At<u32>((void*)l37, 0x4);
                            At<u32>((void*)t74, 0x0) = v143;
                            u32 v144 = At<u32>(frame, 0x38);
                            u32 t87 = (u32)(v144 + 0x1u);
                            At<u32>(frame, 0x38) = t87;
                            m655 = (u64)t87;
                        }
                        m658 = m655;
                        m660 = m652;
                        m662 = m654;
                        m656 = m650;
                    }
                    tail13:;
                    m665 = m658;
                    m668 = m660;
                    m670 = m662;
                    m663 = m656;
                }
                m673 = m665;
                m676 = m668;
                m678 = m670;
                m671 = m663;
            }
            tail11:;
            if ((u64)((u64)l37 + 0xC) == t73) {
                m679 = m671;
                break;
            } else {
                u64 nl34 = m673;
                u64 nl35 = m676;
                u64 nl36 = m678;
                u64 nl37 = (u64)((u64)l37 + 0xC);
                l34 = nl34;
                l35 = nl35;
                l36 = nl36;
                l37 = nl37;
                continue;
            }
        }
        m688 = m679;
    } else {
        m688 = r20;
    }
    u64 v145 = At<u64>(frame, 0x138);
    u64 m722;
    if (v145 != 0) {
        u64 v146 = At<u64>(G_710182C348, 0x10);
        u64 v147 = At<u64>(G_710182C348, 0);
        u64 t88 = (u64)(v145 - v147);
        u64 t89 = (u64)(t88 >> 17);
        u64 t90 = (u64)(t89 & 0x7FFFFFFFFFF8ull);
        u64 t91 = (u64)((u8*)v146) + t90;
        u64 v148 = At<u64>((void*)t91, 0x0);
        u64 v149 = At<u64>(G_710182C348, 0x20);
        u64 t92 = (u64)((v148 == 0x0ull) ? v149 : v148);
        u64 m705;
        if (t92 == 0) {
            m705 = t92;
        } else {
            u64 v150 = At<u64>((void*)t92, 0x0);
            u64 v151 = At<u64>((void*)v150, 0x30);
            u64 r21 = ((u64 (*)(u64, u64))v151)(t92, v145);
            m705 = r21;
        }
        m722 = m705;
    } else {
        m722 = m688;
    }
    u64 v152 = (u64)(s32)self->mUnk8A8;
    u64 m938;
    if ((u32)v152 != 0) {
        u64 v153 = self->mUnk8E8;
        u64 t93 = (u64)(v153 + (u64)(s64)(s32)(u32)v152 * (u64)(s64)(s32)0xCu);
        f32 v154 = At<f32>(G_71013BEB20, 0);
        f32 v155 = At<f32>(G_71013BE960, 0);
        u64 m918;
        u64 l44 = m722;
        u64 l45 = v153;
        for (;;) {
            u32 v156 = At<u32>((void*)l45, 0x4);
            u64 m902;
            if (((v156 >> 31) & 1) != 0) {
                m902 = l44;
            } else {
                u32 v157 = At<u32>((void*)l45, 0x0);
                u64 m886;
                if ((u32)(v157 + 0x1u) == 0) {
                    m886 = l44;
                } else {
                    u64 t94 = (u64)((u64)v157 & 0x1FFFFull);
                    u64 t96 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t94];
                    u64 v158 = At<u64>((void*)t96, 0x0);
                    u64 m870;
                    if (v158 == 0) {
                        m870 = l44;
                    } else {
                        u32 v159 = At<u32>((void*)v158, 0x18);
                        u64 m854;
                        if (v159 != v157) {
                            m854 = l44;
                        } else {
                            u32 v160 = (u32)At<u8>((void*)v158, 0x1C);
                            u32 t97 = (u32)(v160 & 0x6u);
                            u64 m838;
                            if (t97 != 0x2u) {
                                m838 = l44;
                            } else {
                                u64 v161 = At<u64>((void*)v158, 0x20);
                                u64 m823;
                                if (v161 == 0) {
                                    m823 = l44;
                                } else {
                                    u32 v162 = (u32)At<u8>((void*)v161, 0x1C);
                                    u32 t98 = (u32)(v162 & 0xF8u);
                                    u64 m808;
                                    if (t98 != 0xD8u) {
                                        m808 = l44;
                                    } else {
                                        u64 v163 = At<u64>((void*)v161, 0x38);
                                        u64 t99 = (u64)(m613 + (u64)(u64)(u32)v156 * (u64)(u64)(u32)0xCu);
                                        f32 v164 = At<f32>((void*)t99, 0x8);
                                        f32 v165 = At<f32>((void*)t99, 0x0);
                                        f32 v166 = At<f32>((void*)t99, 0x4);
                                        f32 v167 = At<f32>((void*)v163, 0x44);
                                        f32 v168 = At<f32>((void*)v163, 0x3C);
                                        f32 v169 = At<f32>((void*)v163, 0x40);
                                        f32 t100 = v166 - v169;
                                        f32 t101 = v165 - v168;
                                        f32 t102 = v164 - v167;
                                        f32 t103 = t100 * t100;
                                        f32 t104 = __builtin_elementwise_fma(t101, t101, t103);
                                        f32 t105 = __builtin_elementwise_fma(t102, t102, t104);
                                        v4f m743;
                                        f32 m744;
                                        if (t105 < 9.0f) {
                                            u32 v170 = (u32)At<u8>((void*)l45, 0x8);
                                            if (v170 == 0) {
                                                At<u8>((void*)l45, 0x8) = 0x1;
                                            }
                                            goto tail14;
                                        }
                                        {
                                            u32 v171 = (u32)At<u8>((void*)l45, 0x8);
                                            v4f m736;
                                            if (!(t105 > 225.0f)) {
                                                if (v171 != 0) {
                                                    goto tail14;
                                                } else {
                                                    goto tail15;
                                                }
                                            } else {
                                                if (!(v171 == 0)) {
                                                    At<u8>((void*)l45, 0x8) = 0x0;
                                                }
                                                goto tail15;
                                            }
                                            tail15:;
                                            {
                                                v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 1);
                                                m736 = t106;
                                            }
                                            m743 = m736;
                                            m744 = t102;
                                            goto tail17;
                                        }
                                        tail14:;
                                        {
                                            u64 v172 = At<u64>(a1, 0x6F0268);
                                            u64 v173 = At<u64>((void*)v172, 0x20);
                                            f32 m739;
                                            f32 m740;
                                            f32 m741;
                                            if (v173 == 0) {
                                                m739 = 0.0f;
                                                m740 = 0.0f;
                                                m741 = 0.0f;
                                            } else {
                                                u64 v174 = At<u64>((void*)v173, 0x38);
                                                f32 v175 = At<f32>((void*)v174, 0x3C);
                                                f32 v176 = At<f32>((void*)v174, 0x40);
                                                f32 v177 = At<f32>((void*)v174, 0x44);
                                                m739 = v175;
                                                m740 = v176;
                                                m741 = v177;
                                            }
                                            f32 t107 = m739 - v168;
                                            f32 t108 = m740 - v169;
                                            f32 t109 = m741 - v167;
                                            v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 1);
                                            m743 = t110;
                                            m744 = t109;
                                        }
                                        tail17:;
                                        u32 t111 = __builtin_bit_cast(u32, vgetq_lane_f32(m743, 0));
                                        v4f m756;
                                        f32 m757;
                                        f32 m758;
                                        if ((u32)(0x7F800000u & (u32)~t111) == 0) {
                                            goto tail18;
                                        }
                                        {
                                            f32 t112 = vgetq_lane_f32(m743, 1);
                                            u32 t113 = __builtin_bit_cast(u32, t112);
                                            if ((u32)(0x7F800000u & (u32)~t113) == 0) {
                                                goto tail18;
                                            }
                                            u32 t114 = __builtin_bit_cast(u32, m744);
                                            if ((u32)(0x7F800000u & (u32)~t114) == 0) {
                                                goto tail18;
                                            }
                                            f32 t115 = t112 * t112;
                                            f32 t116 = __builtin_elementwise_fma(vgetq_lane_f32(m743, 0), vgetq_lane_f32(m743, 0), t115);
                                            f32 t117 = __builtin_elementwise_fma(m744, m744, t116);
                                            v4f m750;
                                            f32 m751;
                                            f32 m752;
                                            if (!(t117 >= v155)) {
                                                m750 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m751 = 0.0f;
                                                m752 = 0.0f;
                                            } else {
                                                f64 t118 = __builtin_bit_cast(f64, (u64)t114);
                                                v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(m743, m743)), vdup_n_f32(0));
                                                v4f t120 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t118, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m743), 1));
                                                v4f t121 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t118, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t118, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t122 = vcombine_f32(vget_low_f32(vaddq_f32(t121, t119)), vdup_n_f32(0));
                                                v4f t123 = vcombine_f32(vpadd_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                                                v4f t124 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t123)), vdup_n_f32(0));
                                                v4f t125 = vcombine_f32(vget_low_f32(vmulq_f32(t124, t124)), vdup_n_f32(0));
                                                v4f t126 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t123, t125)), vdup_n_f32(0));
                                                v4f t127 = vcombine_f32(vget_low_f32(vmulq_f32(t124, t126)), vdup_n_f32(0));
                                                v4f t128 = vcombine_f32(vget_low_f32(vmulq_f32(t127, t127)), vdup_n_f32(0));
                                                v4f t129 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t123, t128)), vdup_n_f32(0));
                                                v4f t130 = vcombine_f32(vget_low_f32(vmulq_f32(t127, t129)), vdup_n_f32(0));
                                                v4f t131 = vmulxq_laneq_f32(t120, t130, 0);
                                                f32 t132 = vgetq_lane_f32(t131, 2);
                                                f32 t133 = vgetq_lane_f32(t131, 1);
                                                m750 = t131;
                                                m751 = t133;
                                                m752 = t132;
                                            }
                                            m756 = m750;
                                            m757 = m751;
                                            m758 = m752;
                                            goto tail20;
                                        }
                                        tail18:;
                                        {
                                            m756 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m757 = 0.0f;
                                            m758 = 0.0f;
                                        }
                                        tail20:;
                                        f32 t134 = vgetq_lane_f32(m756, 0) * v154;
                                        u64 v178 = At<u64>((void*)v161, 0x38);
                                        f32 t135 = m757 * v154;
                                        f32 t136 = m758 * v154;
                                        f32 t137 = t134 * f0;
                                        f32 t138 = t135 * f0;
                                        f32 t139 = t136 * f0;
                                        f32 t140 = v168 + t137;
                                        f32 v179 = At<f32>((void*)v178, 0x3C);
                                        f32 t141 = v169 + t138;
                                        f32 t142 = v167 + t139;
                                        f32 t143 = __builtin_fabsf(t140 - v179);
                                        u64 m793;
                                        if (!(t143 < 1.1920928955078125e-07f)) {
                                            goto tail21;
                                        }
                                        {
                                            f32 v180 = At<f32>((void*)v178, 0x40);
                                            f32 t144 = __builtin_fabsf(t141 - v180);
                                            if (!(t144 < 1.1920928955078125e-07f)) {
                                                goto tail21;
                                            }
                                            f32 v181 = At<f32>((void*)v178, 0x44);
                                            f32 t145 = __builtin_fabsf(t142 - v181);
                                            if (!(t145 < 1.1920928955078125e-07f)) {
                                                goto tail21;
                                            }
                                            m793 = l44;
                                            goto tail23;
                                        }
                                        tail21:;
                                        {
                                            At<f32>((void*)v178, 0xC) = t140;
                                            At<f32>((void*)v178, 0x1C) = t141;
                                            At<f32>((void*)v178, 0x2C) = t142;
                                            u64 v182 = At<u64>((void*)v161, 0x38);
                                            At<f32>((void*)v182, 0x3C) = t140;
                                            At<f32>((void*)v182, 0x40) = t141;
                                            At<f32>((void*)v182, 0x44) = t142;
                                            u64 v183 = At<u64>((void*)v161, 0x178);
                                            u64 m778;
                                            if (v183 != 0) {
                                                u64 m767;
                                                f32 l46 = t140;
                                                u64 l47 = l44;
                                                u64 l48 = v183;
                                                for (;;) {
                                                    u64 v184 = At<u64>((void*)l48, 0x18);
                                                    u64 v185 = At<u64>((void*)l48, 0x20);
                                                    u64 v186 = At<u64>((void*)l48, 0x28);
                                                    u64 t146 = (u64)(v184 + (u64)((s64)v186 >> 1));
                                                    u64 m761;
                                                    if ((((u32)v186 >> 0) & 1) == 0) {
                                                        m761 = v185;
                                                    } else {
                                                        u64 v187 = At<u64>((void*)t146, 0x0);
                                                        u64 t147 = (u64)((u8*)v187) + v185;
                                                        u64 v188 = At<u64>((void*)t147, 0x0);
                                                        m761 = v188;
                                                    }
                                                    u64 v189 = At<u64>((void*)l48, 0x10);
                                                    f32 r22 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m761)(t146, v161, l46, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                                    u64 xj22_0 = JUNK_X(0);
                                                    if (v189 == 0) {
                                                        m767 = xj22_0;
                                                        break;
                                                    } else {
                                                        f32 nl46 = r22;
                                                        u64 nl47 = xj22_0;
                                                        u64 nl48 = v189;
                                                        l46 = nl46;
                                                        l47 = nl47;
                                                        l48 = nl48;
                                                        continue;
                                                    }
                                                }
                                                m778 = m767;
                                            } else {
                                                m778 = l44;
                                            }
                                            m793 = m778;
                                        }
                                        tail23:;
                                        m808 = m793;
                                    }
                                    m823 = m808;
                                }
                                m838 = m823;
                            }
                            m854 = m838;
                        }
                        m870 = m854;
                    }
                    m886 = m870;
                }
                m902 = m886;
            }
            if ((u64)((u64)l45 + 0xC) == t93) {
                m918 = m902;
                break;
            } else {
                u64 nl44 = m902;
                u64 nl45 = (u64)((u64)l45 + 0xC);
                l44 = nl44;
                l45 = nl45;
                continue;
            }
        }
        m938 = m918;
    } else {
        m938 = m722;
    }
    (void)m938;
}
