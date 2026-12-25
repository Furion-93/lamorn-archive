// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv INCONCLUSIVE 98 / 95 % (eqbatch, big budget, weak notes only); mutations: different 6 (50.0 %), inconclusive 6 (50.0 %).
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017AFF00[] __asm__("g_71017AFF00");
extern u8 G_71017B0230[] __asm__("g_71017B0230");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Floats4f Fn_710018E660(u64, void*) __asm__("Fn_710018E660");
Floats4f Fn_710068E164(void*) __asm__("Fn_710068E164");
Floats4f Fn_710068E2A8(void*, void*) __asm__("Fn_710068E2A8");
Floats4f Fn_710068E368(u64, void*) __asm__("Fn_710068E368");
Floats4f Fn_710068E3D0(u64, void*, u64, u64) __asm__("Fn_710068E3D0");
Floats4f Fn_71006F5C20(void*) __asm__("Fn_71006F5C20");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_Init18B9B4(void*, u64) __asm__("_Z10Init18B9B4P9Obj18B9B4Ph");
Result Fn_Init68E1E8(void*, void*) __asm__("_Z10Init68E1E8P9Obj68E1E8Ph");
Floats4f Fn_NotifyActive18B3F4(u64, u64, u64, u64) __asm__("_Z18NotifyActive18B3F4P11Owner18B3F4b");
Floats4f Fn_ReservePodItems68E0A8(u64, u64) __asm__("_Z21ReservePodItems68E0A8P12PodItemArrayILm520EEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj68D994 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x280];
    u32 mUnk348;  // 0x348
};

u64 Fn_710068D994(Obj68D994* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710068D994");

// 0x710068D994
u64 Fn_710068D994(Obj68D994* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x530];
    u64 v0 = self->mUnkC0;
    u64 m343;
    if (v0 == 0) {
        m343 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 m314;
        if (v1 == 0) {
            m314 = (u64)(u64)self;
        } else {
            f32 v2 = At<f32>(a2, 0x20);
            u64 m284;
            if (v2 <= 0.0f) {
                m284 = (u64)(u64)self;
            } else {
                new ((frame + 0x4A0)) Result(Fn_Init68E1E8(self, (u8*)a2 + 0x8));
                u64 v3 = At<u64>(frame, 0x4B0);
                f32 m236;
                f32 m237;
                f32 m238;
                f32 m239;
                u64 m241;
                if (v3 == 0) {
                    m236 = 0.0f;
                    m237 = 0.0f;
                    m238 = 0.0f;
                    m239 = 0.0f;
                    m241 = 0x0;
                } else {
                    f32 v4 = At<f32>(a2, 0x28);
                    f32 v5 = At<f32>(a2, 0x2C);
                    At<u64>(frame, 0x48) = v3;
                    u64 v6 = self->mUnkC0;
                    At<void*>(frame, 0x10) = a2;
                    f32 t0 = (f32)__builtin_bit_cast(s32, v5);
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u32 v8 = At<u32>((void*)v7, 0x160);
                    self->mUnk348 = 0x0;
                    f32 t1 = v4 * t0;
                    f32 t2 = t1 + 0.5f;
                    u32 t3 = (u32)(__builtin_floorf(t2) != __builtin_floorf(t2) ? 0 : __builtin_floorf(t2) <= 0.0 ? (u32)0 : __builtin_floorf(t2) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_floorf(t2));
                    u32 t4 = (u32)(t3 + 0x1u);
                    u32 t5 = (u32)((t4 >= 0x40u) ? 0x40u : t3 + 1);
                    At<u64>(frame, 0x28) = (u64)t5;
                    At<void*>(frame, 0x30) = (u8*)self + 0x348;
                    u64 v9 = self->mUnk20;
                    u64 v10 = At<u64>((void*)v9, 0x90);
                    At<u64>(frame, 0x58) = v10;
                    new ((frame + 0x480)) Result(Fn_Init18B9B4(self, a1));
                    Floats4f r2 = Fn_710068E2A8((frame + 0x470), (frame + 0x488));
                    u64 v11 = self->mUnkC0;
                    At<void*>(frame, 0x50) = self;
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    At<u64>(frame, 0x18) = v12;
                    u64 v13 = (u64)(s32)At<u32>((void*)v12, 0xA8);
                    At<void*>(frame, 0x8) = (u8*)v12 + 0xA8;
                    At<u64>(frame, 0x20) = v13;
                    f32 m78;
                    f32 m79;
                    f32 m76;
                    f32 m218;
                    f32 m77;
                    f32 m219;
                    f32 m220;
                    f32 m221;
                    if ((u32)v13 == 0) {
                        m78 = r2.f2;
                        m79 = r2.f3;
                        m76 = r2.f0;
                        m77 = r2.f1;
                        goto tail0;
                    }
                    {
                        u64 v14 = At<u64>(frame, 0x18);
                        u32 v15 = At<u32>(frame, 0x470);
                        u64 v16 = At<u64>((void*)v14, 0xB0);
                        u64 v17 = At<u64>(frame, 0x28);
                        u32 t6 = (u32)((u32)v17 - 0x1u);
                        u64 v18 = At<u64>(frame, 0x20);
                        u64 t7 = (u64)((u64)t6 - 0x1ull);
                        At<u64>(frame, 0x4C8) = (u64)t6;
                        u64 t8 = (u64)&((Stride<16>*)(v16))[v18];
                        At<void*>(frame, 0x38) = (frame + 0x70);
                        At<u64>(frame, 0x40) = t7;
                        u64 v19 = At<u64>(frame, 0x478);
                        At<u64>(frame, 0x60) = v19;
                        u64 l0 = 0x0;
                        u64 l1 = 0x0;
                        u64 l2 = v16;
                        for (;;) {
                            if (l1 == (u64)v15) {
                                break;
                            } else {
                                u64 v20 = At<u64>((void*)l2, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x10);
                                u64 r3 = ((u64 (*)(u64))v22)(v20);
                                u32 t9 = (u32)(((u32)r3 == 0x5u) ? (u32)l0 + 1 : (u32)l0);
                                if (t9 == v8) {
                                    u64 v23 = At<u64>((void*)l2, 0x0);
                                    u64 v24 = At<u64>((void*)v23, 0x0);
                                    u64 v25 = At<u64>((void*)v24, 0x10);
                                    u64 r4 = ((u64 (*)(u64))v25)(v23);
                                    if ((u32)r4 != 0) {
                                        goto tail1;
                                    } else {
                                        u64 v26 = At<u64>(frame, 0x60);
                                        u64 t10 = (u64)&((Stride<16>*)(v26))[l1];
                                        u64 v27 = At<u64>((void*)t10, 0x0);
                                        u64 v28 = At<u64>((void*)v27, 0x0);
                                        u64 v29 = At<u64>((void*)v28, 0x10);
                                        u64 r5 = ((u64 (*)(u64))v29)(v27);
                                        if ((u32)r5 != 0) {
                                            break;
                                        } else {
                                            u64 v30 = At<u64>((void*)l2, 0x0);
                                            At<u16>((void*)v30, 0x8) = 0x20;
                                            u32 v31 = (u32)At<u16>((void*)v30, 0xA);
                                            if (v31 != 0xFFFFu) {
                                                u64 v32 = At<u64>(frame, 0x8);  // warm 1
                                                u32 v33 = At<u32>((void*)v32, 0x0);  // warm 1
                                                if (!((s32)v33 <= (s32)v31)) {  // warm 1
                                                    u64 v34 = At<u64>(frame, 0x18);  // warm 1
                                                    u64 t11 = (u64)(((u64)v31 & 0xFFFFFFFF) << 4);  // warm 1
                                                    u64 v35 = At<u64>((void*)v34, 0xB0);  // warm 1
                                                    u64 t12 = (u64)((u8*)v35) + t11;  // warm 1
                                                    u64 v36 = At<u64>((void*)t12, 0x0);  // warm 1
                                                    u64 v37 = At<u64>((void*)v36, 0x0);  // warm 1
                                                    u64 v38 = At<u64>((void*)v37, 0x10);  // warm 1
                                                    u64 r6 = ((u64 (*)(u64))v38)(v36);  // warm 1
                                                    if (!((u32)r6 != 0x2u)) {  // warm 1
                                                        u64 v39 = At<u64>(frame, 0x18);  // warm 1
                                                        u64 v40 = At<u64>((void*)v39, 0xB0);  // warm 1
                                                        u64 t14 = (u64)&((Elem10*)((u8*)v40))[v31];  // warm 1
                                                        u64 v41 = At<u64>((void*)t14, 0x0);  // warm 1
                                                        At<u8>((void*)v41, 0x38) = 0x0;  // warm 1
                                                    }
                                                }
                                            }
                                            u64 v42 = At<u64>((void*)t10, 0x0);
                                            u32 v43 = (u32)At<u16>((void*)v42, 0x8);
                                            if (!(v43 == 0x20u)) {
                                                u64 l3 = 0x0;
                                                for (;;) {
                                                    u64 t15 = (u64)((u64)(u64)((frame + 0x68)) + l3);
                                                    At<u16>((void*)t15, 0x0) = 0x0;
                                                    At<u32>((void*)t15, 0x4) = 0xBF800000;
                                                    if ((u64)((u64)l3 + 0x8) != 0x200ull) {
                                                        l3 = (u64)((u64)l3 + 0x8);
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                At<u16>(frame, 0x68) = (u16)v43;
                                                u64 v44 = At<u64>(frame, 0x4C8);
                                                u64 v45 = At<u64>(frame, 0x58);
                                                u64 v46 = At<u64>(frame, 0x48);
                                                u64 v47 = At<u64>(frame, 0x50);
                                                u64 m20;
                                                if ((u32)v44 < 0x2u) {
                                                    m20 = 0x1;
                                                } else {
                                                    u32 v48 = At<u32>((void*)v45, 0x0);
                                                    u64 v49 = At<u64>(frame, 0x38);
                                                    u64 v50 = At<u64>(frame, 0x40);
                                                    u64 l4 = v50;
                                                    u64 l5 = 0x0;
                                                    u64 l6 = (u64)v48;
                                                    u64 l7 = v49;
                                                    for (;;) {
                                                        u32 t16 = (u32)(0x3039u + (u32)l6 * 0x41C64E6Du);
                                                        u64 t17 = (u64)(l4 - 0x1ull);
                                                        u32 t18 = (u32)(t16 >> 16);
                                                        At<u32>((void*)v45, 0x0) = t16;
                                                        u32 t19 = (u32)((u32)v46 == 0 ? 0 : t18 / (u32)v46);
                                                        u64 v51 = At<u64>(frame, 0x4A0);
                                                        u32 t20 = (u32)(t18 - t19 * (u32)v46);
                                                        u64 t21 = (u64)&((u16*)(v51))[(u64)(u32)t20];
                                                        u32 v52 = (u32)At<u16>((void*)t21, 0x0);
                                                        At<u16>((void*)l7, 0x0) = (u16)v52;
                                                        if (l4 != 0x1ull) {
                                                            u64 nl4 = t17;
                                                            u64 nl5 = (u64)v52;
                                                            u64 nl6 = (u64)t16;
                                                            u64 nl7 = (u64)((u64)l7 + 0x8);
                                                            l4 = nl4;
                                                            l5 = nl5;
                                                            l6 = nl6;
                                                            l7 = nl7;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v53 = At<u64>(frame, 0x4C8);
                                                    m20 = v53;
                                                }
                                                u64 t22 = (u64)((m20 & 0xFFFFFFFF) << 3);
                                                u64 t23 = (u64)((frame + 0x68)) + t22;
                                                At<u16>((void*)t23, 0x0) = 0x20;
                                                u64 v54 = (u64)(s32)At<u32>((void*)v47, 0x348);
                                                u64 v55 = (u64)(s32)At<u32>((void*)v47, 0x34C);
                                                u64 m38;
                                                u64 m39;
                                                f32 m24;
                                                f32 m25;
                                                f32 m26;
                                                f32 m27;
                                                if ((u64)((u64)v54 + 0x1) > v55) {
                                                    u32 t24 = (u32)((u32)v55 << 1);
                                                    u32 t25 = (u32)((t24 > 0x1u) ? t24 : 0x0u + 1);
                                                    u64 t26 = (u64)(s32)t25;
                                                    u64 l8 = t26;
                                                    for (;;) {
                                                        u64 t27 = (u64)(l8 << 1);
                                                        if (l8 < (u64)((u64)v54 + 0x1)) {
                                                            l8 = t27;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v56 = At<u64>(frame, 0x30);
                                                    Floats4f r7 = Fn_ReservePodItems68E0A8(v56, l8);
                                                    u32 v57 = At<u32>((void*)v47, 0x348);
                                                    u32 v58 = At<u32>((void*)v47, 0x34C);
                                                    m38 = (u64)v57;
                                                    m39 = (u64)v58;
                                                    m24 = r7.f0;
                                                    m25 = r7.f1;
                                                    m26 = r7.f2;
                                                    m27 = r7.f3;
                                                } else {
                                                    m38 = v54;
                                                    m39 = v55;
                                                    m24 = 0.0f;
                                                    m25 = 0.0f;
                                                    m26 = 0.0f;
                                                    m27 = 0.0f;
                                                }
                                                u64 m54;
                                                if ((s32)(u32)m38 >= (s32)(u32)m39) {
                                                    u64 v59 = At<u64>(frame, 0x30);  // cold
                                                    u32 t28 = (u32)((u32)m39 << 1);  // cold
                                                    u32 t29 = (u32)(((u32)m39 == 0x0u) ? 0x4u : t28);  // cold
                                                    u64 t30 = (u64)(s32)t29;  // cold
                                                    Fn_ReservePodItems68E0A8(v59, t30);  // cold
                                                    u64 v60 = At<u64>(frame, 0x30);  // cold
                                                    u32 v61 = At<u32>((void*)v60, 0x0);  // cold
                                                    m54 = (u64)v61;  // cold
                                                } else {
                                                    m54 = m38;
                                                }
                                                u64 v62 = At<u64>((void*)v47, 0x350);
                                                u32 t31 = (u32)((u32)m54 + 0x1u);
                                                At<u32>((void*)v47, 0x348) = t31;
                                                u64 t32 = (u64)(v62 + (u64)(s64)(s32)(u32)m54 * (u64)(s64)(s32)0x208u);
                                                Fn_memcpy(t32, (frame + 0x68), 0x200);
                                                At<u32>((void*)t32, 0x200) = (u32)m20;
                                                At<u32>((void*)t32, 0x204) = (u32)l1;
                                            }
                                            goto tail1;
                                        }
                                    }
                                } else {
                                    goto tail1;
                                }
                                tail1:;
                                {
                                    if ((u64)((u64)l2 + 0x10) != t8) {
                                        u64 nl0 = (u64)t9;
                                        u64 nl1 = (u64)((u64)l1 + 0x1);
                                        u64 nl2 = (u64)((u64)l2 + 0x10);
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        m78 = 0.0f;
                                        m79 = 0.0f;
                                        m76 = 0.0f;
                                        m77 = 0.0f;
                                        goto tail0;
                                    }
                                }
                            }
                        }
                        m218 = 0.0f;
                        m219 = 0.0f;
                        m220 = 0.0f;
                        m221 = 0.0f;
                        goto tail4;
                    }
                    tail0:;
                    {
                        u64 v63 = At<u64>(frame, 0x30);
                        u32 v64 = At<u32>((void*)v63, 0x0);
                        f32 m204;
                        f32 m205;
                        f32 m206;
                        f32 m207;
                        if (v64 == 0) {
                            m204 = m76;
                            m205 = m77;
                            m206 = m78;
                            m207 = m79;
                        } else {
                            u64 v65 = At<u64>(frame, 0x50);
                            u64 v66 = At<u64>(frame, 0x10);
                            u64 v67 = At<u64>((void*)v65, 0xC0);
                            u64 v68 = At<u64>((void*)v67, 0x0);
                            u32 v69 = (u32)At<u16>((void*)v68, 0x9A);
                            u32 t33 = (u32)(v69 | 0x1u);
                            At<u16>((void*)v68, 0x9A) = (u16)t33;
                            u32 v70 = At<u32>((void*)v66, 0x24);
                            u32 v71 = At<u32>((void*)v65, 0x348);
                            f32 m95;
                            f32 m92;
                            f32 m93;
                            f32 m94;
                            if ((s32)v70 < (s32)0x1u) {
                                f32 t34 = (f32)(u32)v71;  // cold
                                f32 v72 = At<f32>((void*)v66, 0x20);  // cold
                                f32 v73 = At<f32>((void*)v66, 0x28);  // cold
                                m95 = v72;  // cold
                                m92 = v73;  // cold
                                m93 = t34;  // cold
                                m94 = m78;  // cold
                            } else {
                                f32 t35 = (f32)(u32)v71;
                                f32 v74 = At<f32>((void*)v66, 0x28);
                                f32 t36 = (f32)(s32)v70;
                                f32 t37 = t35 / t36;
                                f32 t38 = t37 + v74;
                                m95 = t38;
                                m92 = v74;
                                m93 = t35;
                                m94 = t37;
                            }
                            u64 v75 = At<u64>(frame, 0x58);
                            u64 v76 = At<u64>(frame, 0x28);
                            u64 m135;
                            f32 m124;
                            f32 m125;
                            f32 m126;
                            if (v71 == 0) {
                                m135 = 0x0;
                                m124 = m94;
                                m125 = m79;
                                m126 = 0.0f;
                            } else {
                                f32 v77 = At<f32>((void*)v66, 0x2C);
                                f32 t39 = m95 - m92;
                                f32 t40 = (f32)__builtin_bit_cast(s32, v77);
                                f32 t41 = t39 / m93;
                                f32 t42 = 1.0f / t40;
                                u64 m121;
                                f32 m113;
                                f32 m114;
                                f32 l9 = t39;
                                u64 l10 = 0x0;
                                u64 l11 = 0x0;
                                for (;;) {
                                    u64 m104;
                                    f32 m100;
                                    f32 m101;
                                    if ((u32)v76 < 0x2u) {
                                        m104 = l11;
                                        m100 = 0.0f;
                                        m101 = 0.0f;
                                    } else {
                                        u64 t43 = (u64)(0xCull + l10 * 0x208ull);
                                        u64 m99;
                                        f32 m96;
                                        f32 m97;
                                        f32 l12 = 0.0f;
                                        u64 l13 = t43;
                                        u64 l14 = (u64)((u64)v76 - 0x1);
                                        for (;;) {
                                            f32 t44 = l9 + l12;
                                            u64 v78 = At<u64>((void*)v65, 0x350);
                                            f32 t45 = t42 + l12;
                                            u64 t46 = (u64)(l14 - 0x1ull);
                                            u64 t47 = (u64)((u8*)v78) + l13;
                                            At<f32>((void*)t47, 0x0) = t44;
                                            if (l14 != 0x1ull) {
                                                f32 nl12 = t45;
                                                u64 nl13 = (u64)((u64)l13 + 0x8);
                                                u64 nl14 = t46;
                                                l12 = nl12;
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            } else {
                                                m99 = v78;
                                                m96 = t45;
                                                m97 = t44;
                                                break;
                                            }
                                        }
                                        m104 = m99;
                                        m100 = m96;
                                        m101 = m97;
                                    }
                                    u32 v79 = (u32)At<u8>((void*)v66, 0x34);
                                    u64 m107;
                                    u64 m111;
                                    if (v79 != 0) {
                                        u32 v80 = At<u32>((void*)v75, 0x0);
                                        u32 t48 = (u32)(v71 - 0x1u);
                                        u32 t49 = (u32)(0x3039u + v80 * 0x41C64E6Du);
                                        u32 t50 = (u32)(t49 >> 16);
                                        At<u32>((void*)v75, 0x0) = t49;
                                        u32 t51 = (u32)(t48 == 0 ? 0 : t50 / t48);
                                        u64 v81 = At<u64>((void*)v65, 0x350);
                                        u32 t52 = (u32)(t50 - t51 * t48);
                                        u64 t53 = (u64)(l10 + (l10 << 6));
                                        u32 t54 = (u32)(t52 + (u32)(u64)((u64)l10 + 0x1));
                                        u32 t55 = (u32)(v71 == 0 ? 0 : t54 / v71);
                                        u32 t56 = (u32)(t54 - t55 * v71);
                                        u64 t57 = (u64)(v81 + (u64)(u64)(u32)t56 * (u64)(u64)(u32)0x208u);
                                        u64 t58 = (u64)&((u64*)(v81))[t53];
                                        u64 t59 = (u64)((u64)(u64)(u32)t56 * (u64)(u64)(u32)0x208u);
                                        u64 t60 = (u64)(t53 << 3);
                                        u32 v82 = At<u32>((void*)t58, 0x204);
                                        u32 v83 = At<u32>((void*)t57, 0x204);
                                        At<u32>((void*)t58, 0x204) = v83;
                                        At<u32>((void*)t57, 0x204) = v82;
                                        u64 v84 = At<u64>((void*)v65, 0x350);
                                        u64 t61 = (u64)((u8*)v84) + t60;
                                        u32 v85 = (u32)At<u16>((void*)t61, 0x0);
                                        u64 t62 = (u64)((u8*)v84) + t59;
                                        u32 v86 = (u32)At<u16>((void*)t62, 0x0);
                                        u64 t63 = (u64)((u8*)v84) + t60;
                                        At<u16>((void*)t63, 0x0) = (u16)v86;
                                        u64 t64 = (u64)((u8*)v84) + t59;
                                        At<u16>((void*)t64, 0x0) = (u16)v85;
                                        m107 = t60;
                                        m111 = 0x208;
                                    } else {
                                        m107 = m104;
                                        m111 = 0x0;
                                    }
                                    f32 t65 = l9 - t41;
                                    if ((u64)((u64)l10 + 0x1) != (u64)v71) {
                                        f32 nl9 = t65;
                                        u64 nl10 = (u64)((u64)l10 + 0x1);
                                        u64 nl11 = m107;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        m121 = m111;
                                        m113 = m100;
                                        m114 = m101;
                                        break;
                                    }
                                }
                                m135 = m121;
                                m124 = t42;
                                m125 = m113;
                                m126 = m114;
                            }
                            f32 v87 = At<f32>((void*)v66, 0x30);
                            u32 t66 = (u32)((u32)v76 - 0x1u);
                            f32 t67 = ((u32)v76 > 0x1u) ? v87 : 0.0f;
                            At<f32>((void*)v65, 0x35C) = t67;
                            u64 m198;
                            u64 m201;
                            f32 m181;
                            f32 m182;
                            f32 m183;
                            f32 m184;
                            f32 m185;
                            if (t67 > 0.0f) {
                                u64 v88 = At<u64>(frame, 0x8);  // cold
                                u64 v89 = (u64)(s32)At<u32>((void*)v88, 0x0);  // cold
                                Floats4f r10 = Fn_710068E3D0(v88, (u8*)v89 + 0x1, v66, m135);  // cold
                                u64 r11 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);  // cold
                                At<u32>((void*)r11, 0x8) = 0x1;  // cold
                                At<void*>((void*)r11, 0x0) = G_71017B0230;  // cold
                                At<void*>((void*)r11, 0x10) = G_71017AFF00;  // cold
                                At<u32>((void*)r11, 0x18) = 0xFFFF0020;  // cold
                                At<void*>(frame, 0x68) = (u8*)r11 + 0x10;  // cold
                                At<u64>(frame, 0x70) = r11;  // cold
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                u64 v90 = At<u64>(frame, 0x8);  // cold
                                Floats4f r12 = Fn_710018E660(v90, (frame + 0x68));  // cold
                                u64 v91 = At<u64>(frame, 0x70);  // cold
                                u32 m140;  // cold
                                u32 t73 = __atomic_sub_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                m140 = t73;  // cold
                                f32 m142;  // cold
                                f32 m143;  // cold
                                f32 m144;  // cold
                                if ((s32)m140 <= (s32)0x0u) {  // cold
                                    u64 v92 = At<u64>(frame, 0x70);  // cold
                                    u64 v93 = At<u64>((void*)v92, 0x0);  // cold
                                    u64 v94 = At<u64>((void*)v93, 0x8);  // cold
                                    Floats4f r13 = ((Floats4f (*)(u64))v94)(v92);  // cold
                                    m142 = r13.f1;  // cold
                                    m143 = r13.f2;  // cold
                                    m144 = r13.f3;  // cold
                                } else {
                                    m142 = r12.f1;  // cold
                                    m143 = r12.f2;  // cold
                                    m144 = r12.f3;  // cold
                                }
                                u32 m151;  // cold
                                u32 t77 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                m151 = t77;  // cold
                                f32 m153;  // cold
                                f32 m154;  // cold
                                f32 m155;  // cold
                                if ((s32)m151 <= (s32)0x0u) {  // cold
                                    u64 v95 = At<u64>(G_7101825338, 0);  // cold
                                    u64 v96 = At<u64>((void*)v95, 0x8);  // cold
                                    Floats4f r14 = ((Floats4f (*)(void*))v96)(G_7101825338);  // cold
                                    m153 = r14.f1;  // cold
                                    m154 = r14.f2;  // cold
                                    m155 = r14.f3;  // cold
                                } else {
                                    m153 = m142;  // cold
                                    m154 = m143;  // cold
                                    m155 = m144;  // cold
                                }
                                u64 l15 = 0x0;  // cold
                                for (;;) {  // cold
                                    u64 t80 = (u64)((u64)(u64)((frame + 0x270)) + l15);  // cold
                                    At<u16>((void*)t80, 0x0) = 0x0;  // cold
                                    At<u32>((void*)t80, 0x4) = 0xBF800000;  // cold
                                    if ((u64)((u64)l15 + 0x8) != 0x200ull) {  // cold
                                        l15 = (u64)((u64)l15 + 0x8);  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 t81 = (u32)((u32)v76 - 0x2u);  // cold
                                u64 m179;  // cold
                                f32 m168;  // cold
                                f32 m169;  // cold
                                f32 m170;  // cold
                                if ((u32)v76 != 0x2u) {  // cold
                                    f32 t82 = (f32)(u32)t66;  // cold
                                    f32 v97 = At<f32>((void*)v65, 0x35C);  // cold
                                    u64 v98 = At<u64>(frame, 0x58);  // cold
                                    u64 v99 = At<u64>(frame, 0x48);  // cold
                                    u32 v100 = At<u32>((void*)v98, 0x0);  // cold
                                    f32 t83 = v97 / t82;  // cold
                                    f32 m162;  // cold
                                    f32 l16 = 0.0f;  // cold
                                    u64 l17 = (u64)t81;  // cold
                                    u64 l18 = 0x0;  // cold
                                    u64 l19 = (u64)v100;  // cold
                                    u64 l20 = (u64)(u64)(frame + 0x274);  // cold
                                    for (;;) {  // cold
                                        u32 t84 = (u32)(0x3039u + (u32)l19 * 0x41C64E6Du);  // cold
                                        At<f32>((void*)l20, 0x0) = l16;  // cold
                                        f32 t85 = t83 + l16;  // cold
                                        u64 t86 = (u64)(l17 - 0x1ull);  // cold
                                        u32 t87 = (u32)(t84 >> 16);  // cold
                                        At<u32>((void*)v98, 0x0) = t84;  // cold
                                        u32 t88 = (u32)((u32)v99 == 0 ? 0 : t87 / (u32)v99);  // cold
                                        u64 v101 = At<u64>(frame, 0x4A0);  // cold
                                        u32 t89 = (u32)(t87 - t88 * (u32)v99);  // cold
                                        u64 t90 = (u64)&((u16*)(v101))[(u64)(u32)t89];  // cold
                                        u32 v102 = (u32)At<u16>((void*)t90, 0x0);  // cold
                                        At<u16>((void*)l20, -0x4) = (u16)v102;  // cold
                                        if (l17 != 0x1ull) {  // cold
                                            f32 nl16 = t85;  // cold
                                            u64 nl17 = t86;  // cold
                                            u64 nl18 = (u64)v102;  // cold
                                            u64 nl19 = (u64)t84;  // cold
                                            u64 nl20 = (u64)((u64)l20 + 0x8);  // cold
                                            l16 = nl16;  // cold
                                            l17 = nl17;  // cold
                                            l18 = nl18;  // cold
                                            l19 = nl19;  // cold
                                            l20 = nl20;  // cold
                                            continue;
                                        } else {
                                            m162 = t85;  // cold
                                            break;
                                        }
                                    }
                                    m179 = (u64)t81;  // cold
                                    m168 = m162;  // cold
                                    m169 = t83;  // cold
                                    m170 = t82;  // cold
                                } else {
                                    m179 = 0x0;  // cold
                                    m168 = 0.0f;  // cold
                                    m169 = m153;  // cold
                                    m170 = m154;  // cold
                                }
                                u64 v103 = At<u64>(frame, 0x30);  // cold
                                u64 t91 = (u64)((u64)(u64)((frame + 0x270)) + (m179 << 3));  // cold
                                At<u16>((void*)t91, 0x0) = 0x20;  // cold
                                At<f32>((void*)t91, 0x4) = m168;  // cold
                                u64 v104 = (u64)(s32)At<u32>((void*)v103, 0x0);  // cold
                                Fn_ReservePodItems68E0A8(v103, (u64)((u64)v104 + 0x1));  // cold
                                Floats4f r16 = Fn_memcpy((u64)(u64)(frame + 0x68), (frame + 0x270), 0x200);  // cold
                                u64 v105 = At<u64>(frame, 0x20);  // cold
                                At<u32>(frame, 0x268) = t81;  // cold
                                At<u32>(frame, 0x26C) = (u32)v105;  // cold
                                Floats4f r17 = Fn_710068E368(v103, (frame + 0x68));  // cold
                                m198 = 0x0;  // cold
                                m201 = 0x0;  // cold
                                m181 = r17.f0;  // cold
                                m182 = r17.f1;  // cold
                                m183 = r17.f2;  // cold
                                m184 = r17.f3;  // cold
                                m185 = 0.0f;  // cold
                            } else {
                                m198 = v66;
                                m201 = m135;
                                m181 = t67;
                                m182 = 0.0f;
                                m183 = m124;
                                m184 = m125;
                                m185 = m126;
                            }
                            u32 v106 = (u32)At<u8>((void*)v65, 0x1C);
                            At<f32>((void*)v65, 0x358) = m95;
                            u32 t92 = (u32)(v106 & 0xF8u);
                            u32 t93 = (u32)((t92 == 0xD8u) ? 1 : 0);
                            Floats4f r18 = Fn_NotifyActive18B3F4(v65, (u64)t93, m198, m201);
                            m204 = r18.f0;
                            m205 = r18.f1;
                            m206 = r18.f2;
                            m207 = r18.f3;
                        }
                        m218 = m204;
                        m219 = m205;
                        m220 = m206;
                        m221 = m207;
                    }
                    tail4:;
                    Floats4f r19 = Fn_710068E164((frame + 0x470));
                    Floats4f r20 = Fn_71006F5C20((frame + 0x480));
                    u64 xj20_0 = JUNK_X(0);
                    m236 = r20.f0;
                    m237 = r20.f1;
                    m238 = r20.f2;
                    m239 = r20.f3;
                    m241 = xj20_0;
                }
                u64 v107 = At<u64>(frame, 0x4A8);
                u64 m270;
                if (v107 != 0) {
                    u32 m256;  // cold
                    u32 t94 = __atomic_fetch_sub((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m256 = (u32)(t94 != 0x1u);  // cold
                    u64 m261;  // cold
                    if (m256 != 0) {  // cold
                        m261 = m241;  // cold
                    } else {
                        u64 v108 = At<u64>(frame, 0x4A8);  // cold
                        u64 r21 = Fn_Free(v108);  // cold
                        m261 = r21;  // cold
                    }
                    m270 = m261;  // cold
                } else {
                    m270 = m241;
                }
                m284 = m270;
            }
            m314 = m284;
        }
        m343 = m314;
    }
    return m343;
}
