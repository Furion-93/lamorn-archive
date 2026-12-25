// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101A8A5F8[] __asm__("g_7101A8A5F8");
u64 Fn_71001AAC20(u64, u64, u32) __asm__("Fn_71001AAC20");
u64 Fn_71012E92B8(u64) __asm__("Fn_71012E92B8");
u64 Fn_71012E93E8(u64, u64) __asm__("Fn_71012E93E8");
u64 Fn_71012EB008(u64) __asm__("Fn_71012EB008");
u64 Fn_71012EB0C8(u64, u64) __asm__("Fn_71012EB0C8");

struct Obj12EA5F4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x150];
    f32 mUnk16C;  // 0x16C
    f32 mUnk170;  // 0x170
};

u64 Fn_71012EA5F4(Obj12EA5F4* self, u64 a1) __asm__("Fn_71012EA5F4");

// 0x71012EA5F4
u64 Fn_71012EA5F4(Obj12EA5F4* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk18;
    u32 v1 = At<u32>(G_7101A8A5F8, 0);
    if (v1 == v0) {
        f32 v2 = self->mUnk170;
        if (!(v2 <= 0.0f)) {
            return 0x0;
        } else {
            f32 v3 = self->mUnk16C;
            At<u64>(frame, 0x8) = a1;
            At<void*>(frame, 0x18) = self;
            if (!(v3 > 0.0f)) {
                u64 v4 = At<u64>(frame, 0x18);
                u64 v5 = At<u64>((void*)v4, 0x30);
                u32 v6 = (u32)At<u8>((void*)v5, 0x6C);
                if (v6 != 0) {
                    u32 v7 = At<u32>((void*)v4, 0x90);
                    if ((u32)(v7 + 0x1u) == 0) {
                        return 0x0;
                    } else {
                        u64 v8 = At<u64>(frame, 0x18);
                        u64 v9 = At<u64>(frame, 0x8);
                        u64 r0 = Fn_71012EB0C8(v8, v9);
                        u64 v10 = At<u64>(frame, 0x18);
                        u64 v11 = At<u64>(frame, 0x8);
                        u32 v12 = At<u32>((void*)v10, 0x18C);
                        if (v12 == 0) {
                            u64 v13 = At<u64>((void*)v10, 0x20);
                            u64 v14 = At<u64>(frame, 0x8);
                            u64 v15 = At<u64>((void*)v13, 0x38);
                            u64 v16 = At<u64>((void*)v10, 0x30);
                            f32 v17 = At<f32>((void*)v16, 0x58);
                            u64 r1 = Fn_71012E93E8(r0, v14);
                            u64 v18 = At<u64>(frame, 0x8);
                            u64 v19 = At<u64>(frame, 0x18);
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                u64 v20 = At<u64>((void*)v19, 0x20);
                                u64 r2 = Fn_71001AAC20(v18, v20, 0x0);
                                u64 v21 = At<u64>(frame, 0x18);
                                if ((((u32)r2 >> 0) & 1) == 0) {
                                    return 0x0;
                                } else {
                                    return Fn_71012EB008(v21);
                                }
                            } else {
                                f32 t0 = v17 * v17;
                                u64 r4 = Fn_71012E92B8(r0);
                                f32 v22 = At<f32>((void*)v15, 0x3C);
                                f32 v23 = At<f32>((void*)v15, 0x40);
                                f32 v24 = At<f32>((void*)r4, 0x0);
                                f32 v25 = At<f32>((void*)r4, 0x4);
                                f32 t1 = v25 - v23;
                                f32 v26 = At<f32>((void*)v15, 0x44);
                                u64 v27 = At<u64>(frame, 0x8);
                                u64 v28 = At<u64>(frame, 0x18);
                                f32 t2 = v24 - v22;
                                f32 v29 = At<f32>((void*)r4, 0x8);
                                f32 t3 = t1 * t1;
                                f32 t4 = v29 - v26;
                                f32 t5 = __builtin_elementwise_fma(t2, t2, t3);
                                f32 t6 = __builtin_elementwise_fma(t4, t4, t5);
                                if (!(t6 <= t0)) {
                                    u64 v30 = At<u64>((void*)v28, 0x20);
                                    u64 r5 = Fn_71001AAC20(v27, v30, 0x0);
                                    u64 v31 = At<u64>(frame, 0x18);
                                    if ((((u32)r5 >> 0) & 1) == 0) {
                                        return 0x0;
                                    } else {
                                        return Fn_71012EB008(v31);
                                    }
                                } else {
                                    return Fn_71012EB008(v28);
                                }
                            }
                        } else {
                            u64 v32 = At<u64>((void*)v10, 0x20);
                            u64 r8 = Fn_71001AAC20(v11, v32, 0x0);
                            u64 v33 = At<u64>(frame, 0x18);
                            if ((((u32)r8 >> 0) & 1) == 0) {
                                return 0x0;
                            } else {
                                return Fn_71012EB008(v33);
                            }
                        }
                    }
                } else {
                    return 0x0;
                }
            } else {
                u64 v34 = At<u64>(frame, 0x18);
                u32 v35 = At<u32>((void*)v34, 0x90);
                if ((u32)(v35 + 0x1u) == 0) {
                    return 0x0;
                } else {
                    u64 v36 = At<u64>(frame, 0x18);
                    u64 v37 = At<u64>(frame, 0x8);
                    u64 r10 = Fn_71012EB0C8(v36, v37);
                    u64 v38 = At<u64>(frame, 0x18);
                    u64 v39 = At<u64>(frame, 0x8);
                    u32 v40 = At<u32>((void*)v38, 0x18C);
                    if (v40 == 0) {
                        u64 v41 = At<u64>((void*)v38, 0x20);
                        u64 v42 = At<u64>(frame, 0x8);
                        u64 v43 = At<u64>((void*)v41, 0x38);
                        u64 v44 = At<u64>((void*)v38, 0x30);
                        f32 v45 = At<f32>((void*)v44, 0x58);
                        u64 r11 = Fn_71012E93E8(r10, v42);
                        u64 v46 = At<u64>(frame, 0x8);
                        u64 v47 = At<u64>(frame, 0x18);
                        if ((((u32)r11 >> 0) & 1) == 0) {
                            u64 v48 = At<u64>((void*)v47, 0x20);
                            u64 r12 = Fn_71001AAC20(v46, v48, 0x0);
                            u64 v49 = At<u64>(frame, 0x18);
                            if ((((u32)r12 >> 0) & 1) == 0) {
                                return 0x0;
                            } else {
                                return Fn_71012EB008(v49);
                            }
                        } else {
                            f32 t7 = v45 * v45;
                            u64 r14 = Fn_71012E92B8(r10);
                            f32 v50 = At<f32>((void*)v43, 0x3C);
                            f32 v51 = At<f32>((void*)v43, 0x40);
                            f32 v52 = At<f32>((void*)r14, 0x0);
                            f32 v53 = At<f32>((void*)r14, 0x4);
                            f32 t8 = v53 - v51;
                            f32 v54 = At<f32>((void*)v43, 0x44);
                            u64 v55 = At<u64>(frame, 0x8);
                            u64 v56 = At<u64>(frame, 0x18);
                            f32 t9 = v52 - v50;
                            f32 v57 = At<f32>((void*)r14, 0x8);
                            f32 t10 = t8 * t8;
                            f32 t11 = v57 - v54;
                            f32 t12 = __builtin_elementwise_fma(t9, t9, t10);
                            f32 t13 = __builtin_elementwise_fma(t11, t11, t12);
                            if (!(t13 <= t7)) {
                                u64 v58 = At<u64>((void*)v56, 0x20);
                                u64 r15 = Fn_71001AAC20(v55, v58, 0x0);
                                u64 v59 = At<u64>(frame, 0x18);
                                if ((((u32)r15 >> 0) & 1) == 0) {
                                    return 0x0;
                                } else {
                                    return Fn_71012EB008(v59);
                                }
                            } else {
                                return Fn_71012EB008(v56);
                            }
                        }
                    } else {
                        u64 v60 = At<u64>((void*)v38, 0x20);
                        u64 r18 = Fn_71001AAC20(v39, v60, 0x0);
                        u64 v61 = At<u64>(frame, 0x18);
                        if ((((u32)r18 >> 0) & 1) == 0) {
                            return 0x0;
                        } else {
                            return Fn_71012EB008(v61);
                        }
                    }
                }
            }
        }
    } else {
        return 0x0;
    }
}
