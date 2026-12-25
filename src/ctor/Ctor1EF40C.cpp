// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Pair2 Fn_71001F0088(void*) __asm__("Fn_71001F0088");
Floats4f Fn_71001F00F0(u64, void*, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001F00F0");
Pair2 Fn_71001F0734(void*) __asm__("Fn_71001F0734");
Pair2 Fn_71001F075C(void*) __asm__("Fn_71001F075C");
u64 Fn_71002F7704(void*, u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71002F7704");

struct Obj1EF40C {
    u8 mData[1];
};

u64 Fn_71001EF40C(Obj1EF40C* self, u64 a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001EF40C");

// 0x71001EF40C
u64 Fn_71001EF40C(Obj1EF40C* self, u64 a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a4, 0x0);
    void* m591;
    void* m589;
    u64 m587;
    f32 m577;
    f32 m578;
    u64 m586;
    if (v0 == 0) {
        m591 = a2;
        m589 = a3;
        m587 = a1;
        m577 = f0;
        m578 = f1;
        m586 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        void* m550;
        void* m566;
        void* m564;
        u64 m545;
        u64 m562;
        f32 m535;
        f32 m552;
        f32 m536;
        f32 m553;
        u64 m544;
        u64 m561;
        if (!(v1 != 0x9C363C0Au)) {
            At<u32>(frame, 0xC) = 0x0;
            u64 r15 = Fn_71002F7704(a2, a1, (frame + 0xC), (u8*)v0 + 0x54, f0, f1, f2, f3, f4, f5, f6, f7);
            f32 m420;
            f32 m421;
            f32 m422;
            f32 m423;
            if (((r15 >> 63) & 1) != 0) {
                m420 = 0.0f;
                m421 = 0.0f;
                m422 = 0.0f;
                m423 = 0.0f;
            } else {
                u64 v95 = At<u64>(a2, 0x8);
                u64 t18 = (u64)(r15 >> 32);
                u64 v96 = At<u64>((void*)v95, 0x8);
                u32 v97 = (u32)At<u16>((void*)v96, 0x3C);
                f32 m411;
                f32 m412;
                f32 m413;
                f32 m414;
                if ((s32)v97 <= (s32)(u32)t18) {
                    m411 = 0.0f;
                    m412 = 0.0f;
                    m413 = 0.0f;
                    m414 = 0.0f;
                } else {
                    u64 v98 = At<u64>((void*)v96, 0x48);
                    u64 t19 = (u64)((u8*)v98) + (t18 << 3);
                    u64 v99 = At<u64>((void*)t19, 0x0);
                    f32 m402;
                    f32 m403;
                    f32 m404;
                    f32 m405;
                    if (v99 == 0) {
                        m402 = 0.0f;
                        m403 = 0.0f;
                        m404 = 0.0f;
                        m405 = 0.0f;
                    } else {
                        u64 v100 = At<u64>((void*)v99, 0x0);
                        u64 v101 = At<u64>((void*)v100, 0x70);
                        Floats4f r16 = ((Floats4f (*)(u64, u64, void*, f32))v101)(v99, v95, (u8*)a2 + 0x654, 0.0f);
                        f32 t20 = r16.f0 * 60.0f;
                        m402 = t20;
                        m403 = 60.0f;
                        m404 = r16.f2;
                        m405 = r16.f3;
                    }
                    m411 = m402;
                    m412 = m403;
                    m413 = m404;
                    m414 = m405;
                }
                m420 = m411;
                m421 = m412;
                m422 = m413;
                m423 = m414;
            }
            At<f32>(a3, 0x54) = m420;
            At<u32>(frame, 0xC) = 0x0;
            u64 r17 = Fn_71002F7704(a2, a1, (frame + 0xC), (u8*)v0 + 0x9C, m420, m421, m422, m423, 0.0f, 0.0f, 0.0f, 0.0f);
            f32 t21 = __builtin_bit_cast(f32, (u32)r17);
            f32 m463;
            f32 m459;
            f32 m460;
            f32 m461;
            f32 m462;
            if (!(t21 >= 100.0f)) {
                m463 = 0.0f;
                m459 = t21;
                m460 = 100.0f;
                m461 = 0.0f;
                m462 = 0.0f;
            } else {
                f32 m453;
                f32 m449;
                f32 m450;
                f32 m451;
                f32 m452;
                if (((r17 >> 63) & 1) != 0) {
                    m453 = 0.0f;
                    m449 = t21;
                    m450 = 100.0f;
                    m451 = 0.0f;
                    m452 = 0.0f;
                } else {
                    u64 v102 = At<u64>(a2, 0x8);
                    u64 t22 = (u64)(r17 >> 32);
                    u64 v103 = At<u64>((void*)v102, 0x8);
                    u32 v104 = (u32)At<u16>((void*)v103, 0x3C);
                    f32 m443;
                    f32 m439;
                    f32 m440;
                    f32 m441;
                    f32 m442;
                    if ((s32)v104 <= (s32)(u32)t22) {
                        m443 = 0.0f;
                        m439 = t21;
                        m440 = 100.0f;
                        m441 = 0.0f;
                        m442 = 0.0f;
                    } else {
                        u64 v105 = At<u64>((void*)v103, 0x48);
                        u64 t23 = (u64)((u8*)v105) + (t22 << 3);
                        u64 v106 = At<u64>((void*)t23, 0x0);
                        f32 m433;
                        f32 m429;
                        f32 m430;
                        f32 m431;
                        f32 m432;
                        if (v106 == 0) {
                            m433 = 0.0f;
                            m429 = t21;
                            m430 = 100.0f;
                            m431 = 0.0f;
                            m432 = 0.0f;
                        } else {
                            u64 v107 = At<u64>((void*)v106, 0x0);
                            u64 v108 = At<u64>((void*)v107, 0x70);
                            Floats4f r18 = ((Floats4f (*)(u64, u64, void*, f32, f32))v108)(v106, v102, (u8*)a2 + 0x654, t21, 100.0f);
                            f32 t24 = r18.f0 * 60.0f;
                            m433 = t24;
                            m429 = r18.f0;
                            m430 = 60.0f;
                            m431 = r18.f2;
                            m432 = r18.f3;
                        }
                        m443 = m433;
                        m439 = m429;
                        m440 = m430;
                        m441 = m431;
                        m442 = m432;
                    }
                    m453 = m443;
                    m449 = m439;
                    m450 = m440;
                    m451 = m441;
                    m452 = m442;
                }
                m463 = m453;
                m459 = m449;
                m460 = m450;
                m461 = m451;
                m462 = m452;
            }
            At<f32>(a3, 0x58) = m463;
            At<u32>(frame, 0xC) = 0x0;
            u64 r19 = Fn_71002F7704(a2, a1, (frame + 0xC), (u8*)v0 + 0xE4, m459, m460, m461, m462, 0.0f, 0.0f, 0.0f, 0.0f);
            f32 t25 = __builtin_bit_cast(f32, (u32)r19);
            f32 m496;
            f32 m497;
            f32 m498;
            f32 m499;
            if (!(t25 >= 100.0f)) {
                m496 = 0.0f;
                m497 = 100.0f;
                m498 = 0.0f;
                m499 = 0.0f;
            } else {
                f32 m487;
                f32 m488;
                f32 m489;
                f32 m490;
                if (((r19 >> 63) & 1) != 0) {
                    m487 = 0.0f;
                    m488 = 100.0f;
                    m489 = 0.0f;
                    m490 = 0.0f;
                } else {
                    u64 v109 = At<u64>(a2, 0x8);
                    u64 t26 = (u64)(r19 >> 32);
                    u64 v110 = At<u64>((void*)v109, 0x8);
                    u32 v111 = (u32)At<u16>((void*)v110, 0x3C);
                    f32 m478;
                    f32 m479;
                    f32 m480;
                    f32 m481;
                    if ((s32)v111 <= (s32)(u32)t26) {
                        m478 = 0.0f;
                        m479 = 100.0f;
                        m480 = 0.0f;
                        m481 = 0.0f;
                    } else {
                        u64 v112 = At<u64>((void*)v110, 0x48);
                        u64 t27 = (u64)((u8*)v112) + (t26 << 3);
                        u64 v113 = At<u64>((void*)t27, 0x0);
                        f32 m469;
                        f32 m470;
                        f32 m471;
                        f32 m472;
                        if (v113 == 0) {
                            m469 = 0.0f;
                            m470 = 100.0f;
                            m471 = 0.0f;
                            m472 = 0.0f;
                        } else {
                            u64 v114 = At<u64>((void*)v113, 0x0);
                            u64 v115 = At<u64>((void*)v114, 0x70);
                            Floats4f r20 = ((Floats4f (*)(u64, u64, void*, f32, f32))v115)(v113, v109, (u8*)a2 + 0x654, 0.0f, 100.0f);
                            f32 t28 = r20.f0 * 60.0f;
                            m469 = t28;
                            m470 = 60.0f;
                            m471 = r20.f2;
                            m472 = r20.f3;
                        }
                        m478 = m469;
                        m479 = m470;
                        m480 = m471;
                        m481 = m472;
                    }
                    m487 = m478;
                    m488 = m479;
                    m489 = m480;
                    m490 = m481;
                }
                m496 = m487;
                m497 = m488;
                m498 = m489;
                m499 = m490;
            }
            At<f32>(a3, 0x5C) = m496;
            At<u32>(frame, 0xC) = 0x0;
            Pair2 p21 = ((Pair2 (*)(void*, u64, void*, void*))Fn_71002F7704)(a2, a1, (frame + 0xC), (u8*)v0 + 0x12C);
            u64 r21 = p21.x;
            u64 y21 = p21.y;
            f32 m529;
            u64 m531;
            u64 m530;
            if (((r21 >> 63) & 1) != 0) {
                m529 = 0.0f;
                m531 = y21;
                m530 = r21;
            } else {
                u64 v116 = At<u64>(a2, 0x8);
                u64 t29 = (u64)(r21 >> 32);
                u64 v117 = At<u64>((void*)v116, 0x8);
                u32 v118 = (u32)At<u16>((void*)v117, 0x3C);
                f32 m519;
                u64 m521;
                u64 m520;
                if ((s32)v118 <= (s32)(u32)t29) {
                    m519 = 0.0f;
                    m521 = v116;
                    m520 = r21;
                } else {
                    u64 v119 = At<u64>((void*)v117, 0x48);
                    u64 t30 = (u64)((u8*)v119) + (t29 << 3);
                    u64 v120 = At<u64>((void*)t30, 0x0);
                    f32 m509;
                    u64 m511;
                    u64 m510;
                    if (v120 == 0) {
                        m509 = 0.0f;
                        m511 = v116;
                        m510 = v120;
                    } else {
                        u64 v121 = At<u64>((void*)v120, 0x0);
                        u64 v122 = At<u64>((void*)v121, 0x70);
                        f32 r22 = ((f32 (*)(u64, u64, void*))v122)(v120, v116, (u8*)a2 + 0x654);
                        u64 xj22_0 = JUNK_X(0);
                        u64 xj22_1 = JUNK_X(1);
                        f32 t31 = r22 * 60.0f;
                        m509 = t31;
                        m511 = xj22_1;
                        m510 = xj22_0;
                    }
                    m519 = m509;
                    m521 = m511;
                    m520 = m510;
                }
                m529 = m519;
                m531 = m521;
                m530 = m520;
            }
            f32 v123 = At<f32>(a3, 0x58);
            f32 v124 = At<f32>(a3, 0x5C);
            At<f32>(a3, 0x60) = m529;
            u32 t32 = (u32)((v123 > 0.0f) ? 1 : 0);
            At<u8>(a3, 0x9A) = (u8)t32;
            u32 t33 = (u32)((v124 > 0.0f) ? 1 : 0);
            At<u8>(a3, 0x9B) = (u8)t33;
            f32 v125 = At<f32>((void*)v0, 0x1BC);
            At<f32>(a3, 0x64) = v125;
            f32 v126 = At<f32>((void*)v0, 0x1C0);
            At<f32>(a3, 0x78) = v126;
            f32 v127 = At<f32>((void*)v0, 0x1C4);
            At<f32>(a3, 0x7C) = v127;
            f32 v128 = At<f32>((void*)v0, 0x1C8);
            At<f32>(a3, 0x80) = v128;
            f32 v129 = At<f32>((void*)v0, 0x1CC);
            At<f32>(a3, 0x84) = v129;
            f32 v130 = At<f32>((void*)v0, 0x1D0);
            At<f32>(a3, 0x88) = v130;
            f32 v131 = At<f32>((void*)v0, 0x1D4);
            At<f32>(a3, 0x8C) = v131;
            f32 v132 = At<f32>((void*)v0, 0x1D8);
            At<f32>(a3, 0x90) = v132;
            f32 v133 = At<f32>((void*)v0, 0x1DC);
            At<f32>(a3, 0x94) = v133;
            u32 v134 = (u32)At<u8>((void*)v0, 0x1E4);
            At<u8>(a3, 0x98) = (u8)v134;
            u32 v135 = (u32)At<u8>((void*)v0, 0x1E5);
            At<u8>(a3, 0x99) = (u8)v135;
            m550 = (u8*)v0 + 0x1E6;
            m545 = m531;
            m535 = v133;
            m536 = v124;
            m544 = m530;
            goto tail0;
        }
        {
            void* m393;
            u64 m391;
            u64 m390;
            if (v1 != 0x86EFCDC6u) {
                u64 v2 = At<u64>(a2, 0x8);
                u64 m381;
                u64 m380;
                if (v1 == 0x7E12966Eu) {
                    Pair2 p0 = Fn_71001F075C(a4);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    if (!(r0 == 0)) {
                        u32 v3 = At<u32>((void*)r0, 0x10);
                        f32 m26;
                        f32 m27;
                        u64 m35;
                        u64 m34;
                        if (((v3 >> 31) & 1) != 0) {
                            m26 = 0.0f;
                            m27 = f1;
                            m35 = y0;
                            m34 = r0;
                        } else {
                            u64 v4 = At<u64>((void*)v2, 0x8);
                            u32 v5 = (u32)At<u16>((void*)v4, 0x3C);
                            f32 m13;
                            f32 m14;
                            u64 m22;
                            u64 m21;
                            if ((s32)v3 >= (s32)v5) {
                                m13 = 0.0f;
                                m14 = f1;
                                m22 = y0;
                                m21 = r0;
                            } else {
                                u64 v6 = At<u64>((void*)v4, 0x48);
                                u64 t0 = (u64)((u8*)v6) + ((u64)v3 << 3);
                                u64 v7 = At<u64>((void*)t0, 0x0);
                                f32 m0;
                                f32 m1;
                                u64 m9;
                                u64 m8;
                                if (v7 == 0) {
                                    m0 = 0.0f;
                                    m1 = f1;
                                    m9 = y0;
                                    m8 = v7;
                                } else {
                                    u64 v8 = At<u64>((void*)v7, 0x0);
                                    u64 v9 = At<u64>((void*)v8, 0x70);
                                    f32 r1 = ((f32 (*)(u64, u64, void*, f32))v9)(v7, v2, (u8*)a2 + 0x654, 0.0f);
                                    u64 xj1_0 = JUNK_X(0);
                                    u64 xj1_1 = JUNK_X(1);
                                    f32 t1 = r1 * 60.0f;
                                    m0 = t1;
                                    m1 = 60.0f;
                                    m9 = xj1_1;
                                    m8 = xj1_0;
                                }
                                m13 = m0;
                                m14 = m1;
                                m22 = m9;
                                m21 = m8;
                            }
                            m26 = m13;
                            m27 = m14;
                            m35 = m22;
                            m34 = m21;
                        }
                        At<f32>(a3, 0x54) = m26;
                        u32 v10 = At<u32>((void*)r0, 0x1C);
                        f32 m75;
                        f32 m68;
                        u64 m77;
                        u64 m76;
                        if (((v10 >> 31) & 1) != 0) {
                            m75 = 0.0f;
                            m68 = m27;
                            m77 = m35;
                            m76 = m34;
                        } else {
                            u64 v11 = At<u64>((void*)v2, 0x8);
                            u32 v12 = (u32)At<u16>((void*)v11, 0x3C);
                            f32 m61;
                            f32 m54;
                            u64 m63;
                            u64 m62;
                            if ((s32)v10 >= (s32)v12) {
                                m61 = 0.0f;
                                m54 = m27;
                                m63 = m35;
                                m62 = m34;
                            } else {
                                u64 v13 = At<u64>((void*)v11, 0x48);
                                u64 t2 = (u64)((u8*)v13) + ((u64)v10 << 3);
                                u64 v14 = At<u64>((void*)t2, 0x0);
                                f32 m47;
                                f32 m40;
                                u64 m49;
                                u64 m48;
                                if (v14 == 0) {
                                    m47 = 0.0f;
                                    m40 = m27;
                                    m49 = m35;
                                    m48 = v14;
                                } else {
                                    u64 v15 = At<u64>((void*)v14, 0x0);
                                    u64 v16 = At<u64>((void*)v15, 0x70);
                                    f32 r2 = ((f32 (*)(u64, u64, void*, f32, f32))v16)(v14, v2, (u8*)a2 + 0x654, m26, m27);
                                    u64 xj2_0 = JUNK_X(0);
                                    u64 xj2_1 = JUNK_X(1);
                                    f32 t3 = r2 * 60.0f;
                                    m47 = t3;
                                    m40 = 60.0f;
                                    m49 = xj2_1;
                                    m48 = xj2_0;
                                }
                                m61 = m47;
                                m54 = m40;
                                m63 = m49;
                                m62 = m48;
                            }
                            m75 = m61;
                            m68 = m54;
                            m77 = m63;
                            m76 = m62;
                        }
                        At<f32>(a3, 0x60) = m75;
                        u32 v17 = At<u32>((void*)r0, 0x18);
                        u64 m181;
                        f32 m173;
                        u64 m180;
                        if ((u32)(v17 + 0x1u) == 0) {
                            m181 = m77;
                            m173 = m68;
                            m180 = m76;
                        } else {
                            u32 v18 = At<u32>((void*)r0, 0x14);
                            f32 m107;
                            f32 m108;
                            u64 m116;
                            u64 m115;
                            if (((v18 >> 31) & 1) != 0) {
                                m107 = 0.0f;
                                m108 = m68;
                                m116 = m77;
                                m115 = m76;
                            } else {
                                u64 v19 = At<u64>((void*)v2, 0x8);
                                u32 v20 = (u32)At<u16>((void*)v19, 0x3C);
                                f32 m94;
                                f32 m95;
                                u64 m103;
                                u64 m102;
                                if ((s32)v18 >= (s32)v20) {
                                    m94 = 0.0f;
                                    m95 = m68;
                                    m103 = m77;
                                    m102 = m76;
                                } else {
                                    u64 v21 = At<u64>((void*)v19, 0x48);
                                    u64 t4 = (u64)((u8*)v21) + ((u64)v18 << 3);
                                    u64 v22 = At<u64>((void*)t4, 0x0);
                                    f32 m81;
                                    f32 m82;
                                    u64 m90;
                                    u64 m89;
                                    if (v22 == 0) {
                                        m81 = 0.0f;
                                        m82 = m68;
                                        m90 = m77;
                                        m89 = v22;
                                    } else {
                                        u64 v23 = At<u64>((void*)v22, 0x0);
                                        u64 v24 = At<u64>((void*)v23, 0x70);
                                        f32 r3 = ((f32 (*)(u64, u64, void*, f32, f32))v24)(v22, v2, (u8*)a2 + 0x654, 0.0f, m68);
                                        u64 xj3_0 = JUNK_X(0);
                                        u64 xj3_1 = JUNK_X(1);
                                        f32 t5 = r3 * 60.0f;
                                        m81 = t5;
                                        m82 = 60.0f;
                                        m90 = xj3_1;
                                        m89 = xj3_0;
                                    }
                                    m94 = m81;
                                    m95 = m82;
                                    m103 = m90;
                                    m102 = m89;
                                }
                                m107 = m94;
                                m108 = m95;
                                m116 = m103;
                                m115 = m102;
                            }
                            At<f32>(a3, 0x58) = m107;
                            At<u8>(a3, 0x9A) = 0x1;
                            u32 v25 = At<u32>((void*)r0, 0x18);
                            u64 m168;
                            f32 m160;
                            u64 m167;
                            if ((u32)(v25 + 0x1u) == 0) {
                                m168 = m116;
                                m160 = m108;
                                m167 = m115;
                            } else {
                                f32 m146;
                                u64 m155;
                                f32 m147;
                                u64 m154;
                                if (((v25 >> 31) & 1) != 0) {
                                    m146 = 0.0f;
                                    m155 = m116;
                                    m147 = m108;
                                    m154 = m115;
                                } else {
                                    u64 v26 = At<u64>((void*)v2, 0x8);
                                    u32 v27 = (u32)At<u16>((void*)v26, 0x3C);
                                    f32 m133;
                                    u64 m142;
                                    f32 m134;
                                    u64 m141;
                                    if ((s32)v25 >= (s32)v27) {
                                        m133 = 0.0f;
                                        m142 = m116;
                                        m134 = m108;
                                        m141 = m115;
                                    } else {
                                        u64 v28 = At<u64>((void*)v26, 0x48);
                                        u64 t6 = (u64)((u8*)v28) + ((u64)v25 << 3);
                                        u64 v29 = At<u64>((void*)t6, 0x0);
                                        f32 m120;
                                        u64 m129;
                                        f32 m121;
                                        u64 m128;
                                        if (v29 == 0) {
                                            m120 = 0.0f;
                                            m129 = m116;
                                            m121 = m108;
                                            m128 = v29;
                                        } else {
                                            u64 v30 = At<u64>((void*)v29, 0x0);
                                            u64 v31 = At<u64>((void*)v30, 0x70);
                                            f32 r4 = ((f32 (*)(u64, u64, void*, f32, f32))v31)(v29, v2, (u8*)a2 + 0x654, 0.0f, m108);
                                            u64 xj4_0 = JUNK_X(0);
                                            u64 xj4_1 = JUNK_X(1);
                                            f32 t7 = r4 * 60.0f;
                                            m120 = t7;
                                            m129 = xj4_1;
                                            m121 = 60.0f;
                                            m128 = xj4_0;
                                        }
                                        m133 = m120;
                                        m142 = m129;
                                        m134 = m121;
                                        m141 = m128;
                                    }
                                    m146 = m133;
                                    m155 = m142;
                                    m147 = m134;
                                    m154 = m141;
                                }
                                At<f32>(a3, 0x5C) = m146;
                                At<u8>(a3, 0x9B) = 0x1;
                                m168 = m155;
                                m160 = m147;
                                m167 = m154;
                            }
                            m181 = m168;
                            m173 = m160;
                            m180 = m167;
                        }
                        f32 v32 = At<f32>((void*)r0, 0x34);
                        At<f32>(a3, 0x64) = v32;
                        f32 v33 = At<f32>((void*)r0, 0x38);
                        At<f32>(a3, 0x78) = v33;
                        f32 v34 = At<f32>((void*)r0, 0x3C);
                        At<f32>(a3, 0x7C) = v34;
                        f32 v35 = At<f32>((void*)r0, 0x40);
                        At<f32>(a3, 0x80) = v35;
                        f32 v36 = At<f32>((void*)r0, 0x44);
                        At<f32>(a3, 0x84) = v36;
                        f32 v37 = At<f32>((void*)r0, 0x48);
                        At<f32>(a3, 0x88) = v37;
                        f32 v38 = At<f32>((void*)r0, 0x4C);
                        At<f32>(a3, 0x8C) = v38;
                        f32 v39 = At<f32>((void*)r0, 0x50);
                        At<f32>(a3, 0x90) = v39;
                        f32 v40 = At<f32>((void*)r0, 0x54);
                        At<f32>(a3, 0x94) = v40;
                        u32 v41 = (u32)At<u8>((void*)r0, 0x5C);
                        At<u8>(a3, 0x98) = (u8)v41;
                        u32 v42 = (u32)At<u8>((void*)r0, 0x5D);
                        At<u8>(a3, 0x99) = (u8)v42;
                        m550 = (u8*)r0 + 0x5E;
                        m545 = m181;
                        m535 = v40;
                        m536 = m173;
                        m544 = m180;
                        goto tail0;
                    }
                    m381 = y0;
                    m380 = r0;
                } else {
                    u64 m371;
                    u64 m370;
                    if (v1 != 0x8F2DEC03u) {
                        m371 = a1;
                        m370 = (u64)(u64)self;
                    } else {
                        Pair2 p5 = Fn_71001F0734(a4);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        if (!(r5 == 0)) {
                            u32 v43 = At<u32>((void*)r5, 0x10);
                            f32 m211;
                            f32 m212;
                            u64 m220;
                            u64 m219;
                            if (((v43 >> 31) & 1) != 0) {
                                m211 = 0.0f;
                                m212 = f1;
                                m220 = y5;
                                m219 = r5;
                            } else {
                                u64 v44 = At<u64>((void*)v2, 0x8);
                                u32 v45 = (u32)At<u16>((void*)v44, 0x3C);
                                f32 m198;
                                f32 m199;
                                u64 m207;
                                u64 m206;
                                if ((s32)v43 >= (s32)v45) {
                                    m198 = 0.0f;
                                    m199 = f1;
                                    m207 = y5;
                                    m206 = r5;
                                } else {
                                    u64 v46 = At<u64>((void*)v44, 0x48);
                                    u64 t8 = (u64)((u8*)v46) + ((u64)v43 << 3);
                                    u64 v47 = At<u64>((void*)t8, 0x0);
                                    f32 m185;
                                    f32 m186;
                                    u64 m194;
                                    u64 m193;
                                    if (v47 == 0) {
                                        m185 = 0.0f;
                                        m186 = f1;
                                        m194 = y5;
                                        m193 = v47;
                                    } else {
                                        u64 v48 = At<u64>((void*)v47, 0x0);
                                        u64 v49 = At<u64>((void*)v48, 0x70);
                                        f32 r6 = ((f32 (*)(u64, u64, void*, f32))v49)(v47, v2, (u8*)a2 + 0x654, 0.0f);
                                        u64 xj6_0 = JUNK_X(0);
                                        u64 xj6_1 = JUNK_X(1);
                                        f32 t9 = r6 * 60.0f;
                                        m185 = t9;
                                        m186 = 60.0f;
                                        m194 = xj6_1;
                                        m193 = xj6_0;
                                    }
                                    m198 = m185;
                                    m199 = m186;
                                    m207 = m194;
                                    m206 = m193;
                                }
                                m211 = m198;
                                m212 = m199;
                                m220 = m207;
                                m219 = m206;
                            }
                            At<f32>(a3, 0x54) = m211;
                            u32 v50 = At<u32>((void*)r5, 0x1C);
                            f32 m260;
                            f32 m253;
                            u64 m262;
                            u64 m261;
                            if (((v50 >> 31) & 1) != 0) {
                                m260 = 0.0f;
                                m253 = m212;
                                m262 = m220;
                                m261 = m219;
                            } else {
                                u64 v51 = At<u64>((void*)v2, 0x8);
                                u32 v52 = (u32)At<u16>((void*)v51, 0x3C);
                                f32 m246;
                                f32 m239;
                                u64 m248;
                                u64 m247;
                                if ((s32)v50 >= (s32)v52) {
                                    m246 = 0.0f;
                                    m239 = m212;
                                    m248 = m220;
                                    m247 = m219;
                                } else {
                                    u64 v53 = At<u64>((void*)v51, 0x48);
                                    u64 t10 = (u64)((u8*)v53) + ((u64)v50 << 3);
                                    u64 v54 = At<u64>((void*)t10, 0x0);
                                    f32 m232;
                                    f32 m225;
                                    u64 m234;
                                    u64 m233;
                                    if (v54 == 0) {
                                        m232 = 0.0f;
                                        m225 = m212;
                                        m234 = m220;
                                        m233 = v54;
                                    } else {
                                        u64 v55 = At<u64>((void*)v54, 0x0);
                                        u64 v56 = At<u64>((void*)v55, 0x70);
                                        f32 r7 = ((f32 (*)(u64, u64, void*, f32, f32))v56)(v54, v2, (u8*)a2 + 0x654, m211, m212);
                                        u64 xj7_0 = JUNK_X(0);
                                        u64 xj7_1 = JUNK_X(1);
                                        f32 t11 = r7 * 60.0f;
                                        m232 = t11;
                                        m225 = 60.0f;
                                        m234 = xj7_1;
                                        m233 = xj7_0;
                                    }
                                    m246 = m232;
                                    m239 = m225;
                                    m248 = m234;
                                    m247 = m233;
                                }
                                m260 = m246;
                                m253 = m239;
                                m262 = m248;
                                m261 = m247;
                            }
                            At<f32>(a3, 0x60) = m260;
                            u32 v57 = At<u32>((void*)r5, 0x14);
                            f32 m306;
                            u64 m314;
                            u64 m313;
                            if ((u32)(v57 + 0x1u) == 0) {
                                m306 = m253;
                                m314 = m262;
                                m313 = m261;
                            } else {
                                f32 m292;
                                f32 m293;
                                u64 m301;
                                u64 m300;
                                if (((v57 >> 31) & 1) != 0) {
                                    m292 = 0.0f;
                                    m293 = m253;
                                    m301 = m262;
                                    m300 = m261;
                                } else {
                                    u64 v58 = At<u64>((void*)v2, 0x8);
                                    u32 v59 = (u32)At<u16>((void*)v58, 0x3C);
                                    f32 m279;
                                    f32 m280;
                                    u64 m288;
                                    u64 m287;
                                    if ((s32)v57 >= (s32)v59) {
                                        m279 = 0.0f;
                                        m280 = m253;
                                        m288 = m262;
                                        m287 = m261;
                                    } else {
                                        u64 v60 = At<u64>((void*)v58, 0x48);
                                        u64 t12 = (u64)((u8*)v60) + ((u64)v57 << 3);
                                        u64 v61 = At<u64>((void*)t12, 0x0);
                                        f32 m266;
                                        f32 m267;
                                        u64 m275;
                                        u64 m274;
                                        if (v61 == 0) {
                                            m266 = 0.0f;
                                            m267 = m253;
                                            m275 = m262;
                                            m274 = v61;
                                        } else {
                                            u64 v62 = At<u64>((void*)v61, 0x0);
                                            u64 v63 = At<u64>((void*)v62, 0x70);
                                            f32 r8 = ((f32 (*)(u64, u64, void*, f32, f32))v63)(v61, v2, (u8*)a2 + 0x654, 0.0f, m253);
                                            u64 xj8_0 = JUNK_X(0);
                                            u64 xj8_1 = JUNK_X(1);
                                            f32 t13 = r8 * 60.0f;
                                            m266 = t13;
                                            m267 = 60.0f;
                                            m275 = xj8_1;
                                            m274 = xj8_0;
                                        }
                                        m279 = m266;
                                        m280 = m267;
                                        m288 = m275;
                                        m287 = m274;
                                    }
                                    m292 = m279;
                                    m293 = m280;
                                    m301 = m288;
                                    m300 = m287;
                                }
                                At<f32>(a3, 0x58) = m292;
                                At<u8>(a3, 0x9A) = 0x1;
                                m306 = m293;
                                m314 = m301;
                                m313 = m300;
                            }
                            u32 v64 = At<u32>((void*)r5, 0x18);
                            u64 m366;
                            f32 m358;
                            u64 m365;
                            if ((u32)(v64 + 0x1u) == 0) {
                                m366 = m314;
                                m358 = m306;
                                m365 = m313;
                            } else {
                                f32 m344;
                                u64 m353;
                                f32 m345;
                                u64 m352;
                                if (((v64 >> 31) & 1) != 0) {
                                    m344 = 0.0f;
                                    m353 = m314;
                                    m345 = m306;
                                    m352 = m313;
                                } else {
                                    u64 v65 = At<u64>((void*)v2, 0x8);
                                    u32 v66 = (u32)At<u16>((void*)v65, 0x3C);
                                    f32 m331;
                                    u64 m340;
                                    f32 m332;
                                    u64 m339;
                                    if ((s32)v64 >= (s32)v66) {
                                        m331 = 0.0f;
                                        m340 = m314;
                                        m332 = m306;
                                        m339 = m313;
                                    } else {
                                        u64 v67 = At<u64>((void*)v65, 0x48);
                                        u64 t14 = (u64)((u8*)v67) + ((u64)v64 << 3);
                                        u64 v68 = At<u64>((void*)t14, 0x0);
                                        f32 m318;
                                        u64 m327;
                                        f32 m319;
                                        u64 m326;
                                        if (v68 == 0) {
                                            m318 = 0.0f;
                                            m327 = m314;
                                            m319 = m306;
                                            m326 = v68;
                                        } else {
                                            u64 v69 = At<u64>((void*)v68, 0x0);
                                            u64 v70 = At<u64>((void*)v69, 0x70);
                                            f32 r9 = ((f32 (*)(u64, u64, void*, f32, f32))v70)(v68, v2, (u8*)a2 + 0x654, 0.0f, m306);
                                            u64 xj9_0 = JUNK_X(0);
                                            u64 xj9_1 = JUNK_X(1);
                                            f32 t15 = r9 * 60.0f;
                                            m318 = t15;
                                            m327 = xj9_1;
                                            m319 = 60.0f;
                                            m326 = xj9_0;
                                        }
                                        m331 = m318;
                                        m340 = m327;
                                        m332 = m319;
                                        m339 = m326;
                                    }
                                    m344 = m331;
                                    m353 = m340;
                                    m345 = m332;
                                    m352 = m339;
                                }
                                At<f32>(a3, 0x5C) = m344;
                                At<u8>(a3, 0x9B) = 0x1;
                                m366 = m353;
                                m358 = m345;
                                m365 = m352;
                            }
                            f32 v71 = At<f32>((void*)r5, 0x20);
                            At<f32>(a3, 0x64) = v71;
                            f32 v72 = At<f32>((void*)r5, 0x24);
                            At<f32>(a3, 0x78) = v72;
                            f32 v73 = At<f32>((void*)r5, 0x28);
                            At<f32>(a3, 0x7C) = v73;
                            f32 v74 = At<f32>((void*)r5, 0x2C);
                            At<f32>(a3, 0x80) = v74;
                            f32 v75 = At<f32>((void*)r5, 0x30);
                            At<f32>(a3, 0x84) = v75;
                            f32 v76 = At<f32>((void*)r5, 0x34);
                            At<f32>(a3, 0x88) = v76;
                            f32 v77 = At<f32>((void*)r5, 0x38);
                            At<f32>(a3, 0x8C) = v77;
                            f32 v78 = At<f32>((void*)r5, 0x3C);
                            At<f32>(a3, 0x90) = v78;
                            f32 v79 = At<f32>((void*)r5, 0x40);
                            At<f32>(a3, 0x94) = v79;
                            u32 v80 = (u32)At<u8>((void*)r5, 0x48);
                            At<u8>(a3, 0x98) = (u8)v80;
                            u32 v81 = (u32)At<u8>((void*)r5, 0x49);
                            At<u8>(a3, 0x99) = (u8)v81;
                            m550 = (u8*)r5 + 0x4A;
                            m545 = m366;
                            m535 = v79;
                            m536 = m358;
                            m544 = m365;
                            goto tail0;
                        }
                        m371 = y5;
                        m370 = r5;
                    }
                    m381 = m371;
                    m380 = m370;
                }
                m393 = a2;
                m391 = m381;
                m390 = m380;
            } else {
                Pair2 p10 = Fn_71001F0088(a4);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                if (!(r10 == 0)) {
                    Floats4f r11 = Fn_71001F00F0(a1, a2, (u8*)r10 + 0x54, 0x0, (u8*)a2 + 0x654, f0, f1, f2, f3, f4, f5, f6, f7);
                    At<f32>(a3, 0x54) = r11.f0;
                    Floats4f r12 = Fn_71001F00F0(a1, a2, (u8*)r10 + 0x9C, 0x1, (u8*)a2 + 0x654, r11.f0, r11.f1, r11.f2, r11.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                    At<f32>(a3, 0x58) = r12.f0;
                    Floats4f r13 = Fn_71001F00F0(a1, a2, (u8*)r10 + 0xE4, 0x1, (u8*)a2 + 0x654, r12.f0, r12.f1, r12.f2, r12.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                    At<f32>(a3, 0x5C) = r13.f0;
                    f32 r14 = ((f32 (*)(u64, void*, void*, u64, void*))Fn_71001F00F0)(a1, a2, (u8*)r10 + 0x12C, 0x0, (u8*)a2 + 0x654);
                    u64 xj14_0 = JUNK_X(0);
                    u64 xj14_1 = JUNK_X(1);
                    At<f32>(a3, 0x60) = r14;
                    f32 v82 = At<f32>(a3, 0x58);
                    f32 v83 = At<f32>(a3, 0x5C);
                    u32 t16 = (u32)((v82 > 0.0f) ? 1 : 0);
                    At<u8>(a3, 0x9A) = (u8)t16;
                    u32 t17 = (u32)((v83 > 0.0f) ? 1 : 0);
                    At<u8>(a3, 0x9B) = (u8)t17;
                    f32 v84 = At<f32>((void*)r10, 0x2DC);
                    At<f32>(a3, 0x64) = v84;
                    f32 v85 = At<f32>((void*)r10, 0x2E0);
                    At<f32>(a3, 0x78) = v85;
                    f32 v86 = At<f32>((void*)r10, 0x2E4);
                    At<f32>(a3, 0x7C) = v86;
                    f32 v87 = At<f32>((void*)r10, 0x2E8);
                    At<f32>(a3, 0x80) = v87;
                    f32 v88 = At<f32>((void*)r10, 0x2EC);
                    At<f32>(a3, 0x84) = v88;
                    f32 v89 = At<f32>((void*)r10, 0x2F0);
                    At<f32>(a3, 0x88) = v89;
                    f32 v90 = At<f32>((void*)r10, 0x2F4);
                    At<f32>(a3, 0x8C) = v90;
                    f32 v91 = At<f32>((void*)r10, 0x2F8);
                    At<f32>(a3, 0x90) = v91;
                    f32 v92 = At<f32>((void*)r10, 0x2FC);
                    At<f32>(a3, 0x94) = v92;
                    u32 v93 = (u32)At<u8>((void*)r10, 0x304);
                    At<u8>(a3, 0x98) = (u8)v93;
                    u32 v94 = (u32)At<u8>((void*)r10, 0x305);
                    At<u8>(a3, 0x99) = (u8)v94;
                    m550 = (u8*)r10 + 0x306;
                    m545 = xj14_1;
                    m535 = v92;
                    m536 = v83;
                    m544 = xj14_0;
                    goto tail0;
                }
                m393 = a2;
                m391 = y10;
                m390 = r10;
            }
            m566 = m393;
            m564 = a3;
            m562 = m391;
            m552 = f0;
            m553 = f1;
            m561 = m390;
            goto tail2;
        }
        tail0:;
        {
            u32 v136 = (u32)At<u8>((void*)m550, 0x0);
            At<u8>(a3, 0xA0) = (u8)v136;
            m566 = a2;
            m564 = a3;
            m562 = m545;
            m552 = m535;
            m553 = m536;
            m561 = m544;
        }
        tail2:;
        m591 = m566;
        m589 = m564;
        m587 = m562;
        m577 = m552;
        m578 = m553;
        m586 = m561;
    }
    u64 v137 = At<u64>((void*)m591, 0x788);
    u64 v138 = At<u64>((void*)m591, 0x790);
    u64 v139 = At<u64>((void*)m591, 0x798);
    u64 m608;
    f32 m622;
    u64 m627;
    if (v137 != 0) {
        u64 t34 = (u64)(v139 & 0x1ull);
        m608 = t34;
        goto tail3;
    }
    {
        u64 t35 = (u64)(v139 & 0x1ull);
        u64 t36 = (u64)(t35 | v138);
        u32 t37 = (u32)(((v139 != 0x0ull) ? t36 == 0x0ull : 1) ? 1 : 0);
        if (v138 != 0) {
            m608 = t35;
            goto tail3;
        }
        if (t37 == 0) {
            m608 = t35;
            goto tail3;
        }
        u64 v140 = At<u64>((void*)m591, 0x7A0);
        f32 m604;
        if (v140 == 0) {
            goto tail6;
        } else {
            m608 = t35;
            goto tail3;
        }
        tail6:;
        {
            u64 v141 = At<u64>((void*)m591, 0x0);
            f32 v142 = At<f32>((void*)m589, 0x54);
            f32 v143 = At<f32>((void*)m589, 0x58);
            f32 v144 = At<f32>((void*)m589, 0x5C);
            f32 v145 = At<f32>((void*)m589, 0x60);
            u64 v146 = At<u64>((void*)v141, 0x38);
            f32 v147 = At<f32>((void*)v146, 0x38);
            f32 t38 = v147 * v142;
            f32 t39 = v147 * v143;
            f32 t40 = v147 * v144;
            At<f32>((void*)m589, 0x58) = t39;
            f32 t41 = v147 * v145;
            At<f32>((void*)m589, 0x54) = t38;
            At<f32>((void*)m589, 0x5C) = t40;
            At<f32>((void*)m589, 0x60) = t41;
            m604 = t38;
        }
        m622 = m604;
        m627 = m586;
        goto tail8;
    }
    tail3:;
    {
        u64 t42 = (u64)(v137 + (u64)((s64)v139 >> 1));
        u64 m610;
        if (m608 == 0) {
            m610 = v138;
        } else {
            u64 v148 = At<u64>((void*)t42, 0x0);
            u64 t43 = (u64)((u8*)v148) + v138;
            u64 v149 = At<u64>((void*)t43, 0x0);
            m610 = v149;
        }
        u64 r23 = ((u64 (*)(u64, u64, f32, f32))m610)(t42, m587, m577, m578);
        u32 v150 = (u32)At<u8>((void*)r23, 0x55);
        f32 m615;
        if (v150 == 0) {
            f32 v151 = At<f32>((void*)m589, 0x54);
            m615 = v151;
        } else {
            u64 v152 = At<u64>((void*)m591, 0x0);
            f32 v153 = At<f32>((void*)m589, 0x54);
            f32 v154 = At<f32>((void*)m589, 0x58);
            f32 v155 = At<f32>((void*)m589, 0x5C);
            f32 v156 = At<f32>((void*)m589, 0x60);
            u64 v157 = At<u64>((void*)v152, 0x38);
            f32 v158 = At<f32>((void*)v157, 0x38);
            f32 t44 = v158 * v153;
            f32 t45 = v158 * v154;
            f32 t46 = v158 * v155;
            At<f32>((void*)m589, 0x58) = t45;
            f32 t47 = v158 * v156;
            At<f32>((void*)m589, 0x54) = t44;
            At<f32>((void*)m589, 0x5C) = t46;
            At<f32>((void*)m589, 0x60) = t47;
            m615 = t44;
        }
        m622 = m615;
        m627 = r23;
    }
    tail8:;
    f32 t48 = __builtin_fabsf(m622);
    f32 v159 = At<f32>(G_71013BEEAC, 0);
    v4f t49 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f m641;
    if (t48 < v159) {
        m641 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
    } else {
        v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m622, vdupq_n_f32(0), 0), 0), t49, 0);
        v4f t51 = vcombine_f32(vrecpe_f32(vget_low_f32(t50)), vdup_n_f32(0));
        v4f t52 = vcombine_f32(vrecps_f32(vget_low_f32(t51), vget_low_f32(t50)), vdup_n_f32(0));
        v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t52)), vdup_n_f32(0));
        v4f t54 = vcombine_f32(vrecps_f32(vget_low_f32(t53), vget_low_f32(t50)), vdup_n_f32(0));
        v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t54)), vdup_n_f32(0));
        m641 = t55;
    }
    f32 v160 = At<f32>((void*)m589, 0x60);
    At<f32>((void*)m589, 0x68) = vgetq_lane_f32(m641, 0);
    f32 t56 = __builtin_fabsf(v160);
    v4f m643;
    v4f m644;
    if (t56 < v159) {
        m643 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
        m644 = vsetq_lane_f32(v160, vdupq_n_f32(0), 0);
    } else {
        v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v160, vdupq_n_f32(0), 0), 0), t49, 0);
        v4f t58 = vcombine_f32(vrecpe_f32(vget_low_f32(t57)), vdup_n_f32(0));
        v4f t59 = vcombine_f32(vrecps_f32(vget_low_f32(t58), vget_low_f32(t57)), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t59)), vdup_n_f32(0));
        v4f t61 = vcombine_f32(vrecps_f32(vget_low_f32(t60), vget_low_f32(t57)), vdup_n_f32(0));
        v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t61)), vdup_n_f32(0));
        m643 = t62;
        m644 = t60;
    }
    u32 v161 = (u32)At<u8>((void*)m589, 0x9A);
    At<f32>((void*)m589, 0x74) = vgetq_lane_f32(m643, 0);
    v4f m649;
    v4f m650;
    if (v161 == 0) {
        m649 = m643;
        m650 = m644;
    } else {
        f32 v162 = At<f32>((void*)m589, 0x58);
        f32 t63 = __builtin_fabsf(v162);
        v4f m646;
        v4f m647;
        if (t63 < v159) {
            m646 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
            m647 = vsetq_lane_f32(t63, vdupq_n_f32(0), 0);
        } else {
            v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v162, vdupq_n_f32(0), 0), 0), t49, 0);
            v4f t65 = vcombine_f32(vrecpe_f32(vget_low_f32(t64)), vdup_n_f32(0));
            v4f t66 = vcombine_f32(vrecps_f32(vget_low_f32(t65), vget_low_f32(t64)), vdup_n_f32(0));
            v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t66)), vdup_n_f32(0));
            v4f t68 = vcombine_f32(vrecps_f32(vget_low_f32(t67), vget_low_f32(t64)), vdup_n_f32(0));
            v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t68)), vdup_n_f32(0));
            m646 = t69;
            m647 = t68;
        }
        At<f32>((void*)m589, 0x6C) = vgetq_lane_f32(m646, 0);
        m649 = m646;
        m650 = m647;
    }
    u32 v163 = (u32)At<u8>((void*)m589, 0x9B);
    v4f m655;
    v4f m656;
    v4f m657;
    v4f m658;
    if (v163 != 0) {
        f32 v164 = At<f32>((void*)m589, 0x5C);
        f32 t70 = __builtin_fabsf(v164);
        v4f m652;
        v4f m653;
        v4f m654;
        if (t70 < v159) {
            m652 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
            m653 = vsetq_lane_f32(v159, vdupq_n_f32(0), 0);
            m654 = vsetq_lane_f32(v164, vdupq_n_f32(0), 0);
        } else {
            v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v164, vdupq_n_f32(0), 0), 0), t49, 0);
            v4f t72 = vcombine_f32(vrecpe_f32(vget_low_f32(t71)), vdup_n_f32(0));
            v4f t73 = vcombine_f32(vrecps_f32(vget_low_f32(t72), vget_low_f32(t71)), vdup_n_f32(0));
            v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t73)), vdup_n_f32(0));
            v4f t75 = vcombine_f32(vrecps_f32(vget_low_f32(t74), vget_low_f32(t71)), vdup_n_f32(0));
            v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t75)), vdup_n_f32(0));
            m652 = t76;
            m653 = t74;
            m654 = t73;
        }
        At<f32>((void*)m589, 0x70) = vgetq_lane_f32(m652, 0);
        m655 = m652;
        m656 = m653;
        m657 = m654;
        m658 = vsetq_lane_f32(t70, vdupq_n_f32(0), 0);
    } else {
        m655 = t49;
        m656 = vsetq_lane_f32(v159, vdupq_n_f32(0), 0);
        m657 = m649;
        m658 = m650;
    }
    return m627;
}
