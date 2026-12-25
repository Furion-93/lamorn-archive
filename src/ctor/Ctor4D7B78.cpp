// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_71017B59C0[] __asm__("g_71017B59C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71001A3BF4(void*, u64) __asm__("Fn_71001A3BF4");
void Fn_71004D7B78(u64, u64, void*) __asm__("Fn_71004D7B78");
void Fn_71004DA094(u64, u64, u64, u64) __asm__("Fn_71004DA094");
Pair2 Fn_71004DA70C(void*, u64) __asm__("Fn_71004DA70C");
void Fn_7100E74390(void*) __asm__("Fn_7100E74390");
void Fn_7100E743C8(void*) __asm__("Fn_7100E743C8");
Pair2 Fn_7100E74568(void*, void*) __asm__("Fn_7100E74568");
u64 Fn_IdRegistry_Find(u64, u64) __asm__("_ZN10IdRegistry4FindEi");
u64 Fn_Init22D244(void*, u64, void*, u64, void*, void*) __asm__("_Z10Init22D244P9Obj22D244PhS1_jS1_S1_");
Pair2 Fn_ReserveRefPairsE7444C(void*, void*) __asm__("_Z21ReserveRefPairsE7444CP18RefPairArrayAEE4E0m");
Floats2f Fn_SafeNormalized2D(void*) __asm__("_Z16SafeNormalized2DPK11Vec2_5980CC");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4D7B78 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void Init4D7B78(Obj4D7B78* self, u64 a1, u8* a2);

// 0x71004D7B78
void Init4D7B78(Obj4D7B78* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0xE0];
    u64 v0 = self->mUnk20;
    if (!(v0 == 0)) {
        u32 v1 = At<u32>((void*)v0, 0x610);
        At<u64>(frame, 0x18) = a1;
        u64 m173;
        void* m172;
        if (v1 != 0) {
            m173 = v0;
            m172 = a2;
        } else {
            u32 v2 = At<u32>((void*)v0, 0x638);
            u64 r0 = Fn_IdRegistry_Find(a1, (u64)v2);
            u64 m69;
            if (r0 == 0) {
                m69 = v0;
            } else {
                u64 l0 = 0x0;
                u64 l1 = 0x0;
                for (;;) {
                    u64 v3 = At<u64>((void*)r0, 0x20);
                    if (v3 != 0) {
                        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x4F8);
                        if ((u32)v4 == 0) {
                            u64 v5 = (u64)(s32)At<u32>((void*)r0, 0x30);
                            if ((s64)l1 >= (s64)v5) {
                                break;
                            } else {
                                u64 v6 = At<u64>((void*)r0, 0x38);
                                u64 t0 = (u64)(v6 + l0);
                                u32 v7 = At<u32>((void*)t0, 0x10);
                                if (v7 == 0x2u) {
                                    u32 v8 = At<u32>((void*)t0, 0x0);
                                    u32 v9 = At<u32>((void*)v3, 0x208);
                                    u32 m3;
                                    u32 m0;
                                    u64 m1;
                                    u64 m2;
                                    if (v9 == 0) {
                                        u64 v10 = At<u64>((void*)r0, 0x18);
                                        u64 t1 = (u64)(v10 + (u64)(s64)(s32)v8 * (u64)(s64)(s32)0x28u);
                                        u32 v11 = At<u32>((void*)r0, 0x10);
                                        u32 t2 = (u32)(v8 + 0x1u);
                                        m3 = t2;
                                        m0 = v11;
                                        m1 = t1;
                                        m2 = v10;
                                    } else {
                                        u64 v12 = At<u64>((void*)v3, 0x408);
                                        u64 t3 = (u64)(s32)v8;
                                        u32 t4 = (u32)(v8 + 0x1u);
                                        u64 t5 = (u64)(v12 + (u64)(s64)(s32)(u32)t3 * (u64)(s64)(s32)0x28u);
                                        m3 = t4;
                                        m0 = v9;
                                        m1 = t5;
                                        m2 = v12;
                                    }
                                    u32 t6 = (u32)(m0 == 0 ? 0 : ((s32)m3 == (u32)1 << 31 && (s32)m0 == -1) ? (s32)m3 : (s32)m3 / (s32)m0);
                                    f32 v13 = At<f32>((void*)m1, 0x0);
                                    f32 v14 = At<f32>((void*)m1, 0x8);
                                    u32 t7 = (u32)(m3 - t6 * m0);
                                    u64 t8 = (u64)(m2 + (u64)(s64)(s32)t7 * (u64)(s64)(s32)0x28u);
                                    f32 v15 = At<f32>((void*)t8, 0x0);
                                    At<u64>(frame, 0x10) = t8;
                                    f32 t9 = v15 - v13;
                                    f32 v16 = At<f32>((void*)t8, 0x8);
                                    f32 t10 = v16 - v14;
                                    At<f32>(frame, 0x30) = t9;
                                    At<f32>(frame, 0x34) = t10;
                                    Floats2f r1 = Fn_SafeNormalized2D((frame + 0x30));
                                    At<f32>(frame, 0x68) = r1.f0;
                                    At<f32>(frame, 0x6C) = r1.f1;
                                    u64 r2 = Fn_71001A3BF4(self, m1);
                                    if ((((u32)r2 >> 0) & 1) != 0) {
                                        u64 v17 = At<u64>(frame, 0x10);
                                        u64 r3 = Fn_71001A3BF4(self, v17);
                                        if ((((u32)r3 >> 0) & 1) != 0) {
                                            u64 v18 = self->mUnk20;
                                            u32 v19 = At<u32>((void*)t0, 0x0);
                                            Fn_71004DA094(v18, m1, r0, (u64)v19);
                                            u64 v20 = self->mUnk20;
                                            u64 v21 = At<u64>(frame, 0x10);
                                            Fn_71004DA094(v20, v21, r0, 0xFFFFFFFF);
                                        } else {
                                            At<u32>(frame, 0x20) = 0x0;
                                            u64 r6 = Fn_Init22D244(self, m1, (frame + 0x68), 0x1, (frame + 0x5C), (frame + 0x20));
                                            if (!((((u32)r6 >> 0) & 1) == 0)) {
                                                u64 v22 = self->mUnk20;
                                                u32 v23 = At<u32>((void*)t0, 0x0);
                                                Fn_71004DA094(v22, m1, r0, (u64)v23);
                                                u64 v24 = At<u64>(frame, 0x5C);
                                                At<u64>(frame, 0x3C) = 0x0;
                                                At<u64>(frame, 0x50) = 0x0;
                                                u32 v25 = At<u32>(frame, 0x64);
                                                u64 v26 = self->mUnk20;
                                                At<u64>(frame, 0x30) = v24;
                                                At<u32>(frame, 0x38) = v25;
                                                At<u64>(frame, 0x44) = 0xFFFFFFFF00000000;
                                                Fn_71004DA094(v26, (u64)(u64)(frame + 0x30), r0, 0xFFFFFFFF);
                                            }
                                        }
                                    } else {
                                        At<u32>(frame, 0x2C) = 0x0;
                                        u64 r9 = Fn_Init22D244(self, m1, (frame + 0x68), 0x0, (frame + 0x5C), (frame + 0x2C));
                                        if (!((((u32)r9 >> 0) & 1) == 0)) {
                                            u64 v27 = At<u64>(frame, 0x10);
                                            u64 r10 = Fn_71001A3BF4(self, v27);
                                            if ((((u32)r10 >> 0) & 1) != 0) {
                                                u64 v28 = At<u64>(frame, 0x5C);
                                                At<u64>(frame, 0x3C) = 0x0;
                                                At<u64>(frame, 0x50) = 0x0;
                                                u64 v29 = self->mUnk20;
                                                At<u64>(frame, 0x30) = v28;
                                                u32 v30 = At<u32>(frame, 0x64);
                                                At<u32>(frame, 0x38) = v30;
                                                At<u64>(frame, 0x44) = 0xFFFFFFFF00000000;
                                                u32 v31 = At<u32>((void*)t0, 0x0);
                                                Fn_71004DA094(v29, (u64)(u64)(frame + 0x30), r0, (u64)v31);
                                                u64 v32 = self->mUnk20;
                                                Fn_71004DA094(v32, v27, r0, 0xFFFFFFFF);
                                            } else {
                                                u64 r13 = Fn_Init22D244(self, (u64)(u64)(frame + 0x5C), (frame + 0x68), 0x1, (frame + 0x20), (frame + 0x2C));
                                                if (!((((u32)r13 >> 0) & 1) == 0)) {
                                                    u64 v33 = At<u64>(frame, 0x5C);
                                                    At<u64>(frame, 0x3C) = 0x0;
                                                    At<u64>(frame, 0x44) = 0xFFFFFFFF00000000;
                                                    u64 v34 = self->mUnk20;
                                                    At<u64>(frame, 0x50) = 0x0;
                                                    At<u64>(frame, 0x30) = v33;
                                                    u32 v35 = At<u32>(frame, 0x64);
                                                    At<u32>(frame, 0x38) = v35;
                                                    u32 v36 = At<u32>((void*)t0, 0x0);
                                                    Fn_71004DA094(v34, (u64)(u64)(frame + 0x30), r0, (u64)v36);
                                                    u64 v37 = At<u64>(frame, 0x20);
                                                    u32 v38 = At<u32>(frame, 0x28);
                                                    At<u64>(frame, 0x3C) = 0x0;
                                                    u64 v39 = self->mUnk20;
                                                    At<u64>(frame, 0x44) = 0xFFFFFFFF00000000;
                                                    At<u64>(frame, 0x50) = 0x0;
                                                    At<u64>(frame, 0x30) = v37;
                                                    At<u32>(frame, 0x38) = v38;
                                                    Fn_71004DA094(v39, (u64)(u64)(frame + 0x30), r0, 0xFFFFFFFF);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (!(v7 != 0x1u)) {
                                        u32 v40 = At<u32>((void*)t0, 0x0);
                                        u32 v41 = At<u32>((void*)v3, 0x208);
                                        u64 m18;
                                        if (v41 == 0) {
                                            u64 v42 = At<u64>((void*)r0, 0x18);
                                            u64 t11 = (u64)(v42 + (u64)(s64)(s32)v40 * (u64)(s64)(s32)0x28u);
                                            m18 = t11;
                                        } else {
                                            u64 v43 = At<u64>((void*)v3, 0x408);
                                            u64 t12 = (u64)(s32)v40;
                                            u64 t13 = (u64)(v43 + (u64)(s64)(s32)(u32)t12 * (u64)(s64)(s32)0x28u);
                                            m18 = t13;
                                        }
                                        u64 r16 = Fn_71001A3BF4(self, m18);
                                        if (!((((u32)r16 >> 0) & 1) == 0)) {
                                            u64 v44 = self->mUnk20;
                                            Fn_71004DA094(v44, m18, (u64)(u64)self, (u64)v40);
                                        }
                                    }
                                }
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            }
                        } else {
                            if ((s64)l1 >= (s64)v4) {
                                break;
                            } else {
                                u64 v45 = At<u64>((void*)v3, 0x608);
                                u64 t14 = (u64)(v45 + l1 * 0x14ull);
                                u64 t15 = (u64)(v45 + l0);
                                u32 v46 = At<u32>((void*)t15, 0x10);
                                if (v46 == 0x2u) {
                                    u32 v47 = At<u32>((void*)t14, 0x0);
                                    u32 v48 = At<u32>((void*)v3, 0x208);
                                    u32 m28;
                                    u32 m25;
                                    u64 m26;
                                    u64 m27;
                                    if (v48 == 0) {
                                        u64 v49 = At<u64>((void*)r0, 0x18);
                                        u64 t16 = (u64)(v49 + (u64)(s64)(s32)v47 * (u64)(s64)(s32)0x28u);
                                        u32 v50 = At<u32>((void*)r0, 0x10);
                                        u32 t17 = (u32)(v47 + 0x1u);
                                        m28 = t17;
                                        m25 = v50;
                                        m26 = t16;
                                        m27 = v49;
                                    } else {
                                        u64 v51 = At<u64>((void*)v3, 0x408);
                                        u64 t18 = (u64)(s32)v47;
                                        u32 t19 = (u32)(v47 + 0x1u);
                                        u64 t20 = (u64)(v51 + (u64)(s64)(s32)(u32)t18 * (u64)(s64)(s32)0x28u);
                                        m28 = t19;
                                        m25 = v48;
                                        m26 = t20;
                                        m27 = v51;
                                    }
                                    u32 t21 = (u32)(m25 == 0 ? 0 : ((s32)m28 == (u32)1 << 31 && (s32)m25 == -1) ? (s32)m28 : (s32)m28 / (s32)m25);
                                    f32 v52 = At<f32>((void*)m26, 0x0);
                                    f32 v53 = At<f32>((void*)m26, 0x8);
                                    u32 t22 = (u32)(m28 - t21 * m25);
                                    u64 t23 = (u64)(m27 + (u64)(s64)(s32)t22 * (u64)(s64)(s32)0x28u);
                                    f32 v54 = At<f32>((void*)t23, 0x0);
                                    At<u64>(frame, 0x10) = t23;
                                    f32 t24 = v54 - v52;
                                    f32 v55 = At<f32>((void*)t23, 0x8);
                                    f32 t25 = v55 - v53;
                                    At<f32>(frame, 0x30) = t24;
                                    At<f32>(frame, 0x34) = t25;
                                    Floats2f r18 = Fn_SafeNormalized2D((frame + 0x30));
                                    At<f32>(frame, 0x68) = r18.f0;
                                    At<f32>(frame, 0x6C) = r18.f1;
                                    u64 r19 = Fn_71001A3BF4(self, m26);
                                    if ((((u32)r19 >> 0) & 1) != 0) {
                                        u64 v56 = At<u64>(frame, 0x10);
                                        u64 r20 = Fn_71001A3BF4(self, v56);
                                        if ((((u32)r20 >> 0) & 1) != 0) {
                                            u64 v57 = self->mUnk20;
                                            u32 v58 = At<u32>((void*)t14, 0x0);
                                            Fn_71004DA094(v57, m26, r0, (u64)v58);
                                            u64 v59 = self->mUnk20;
                                            u64 v60 = At<u64>(frame, 0x10);
                                            Fn_71004DA094(v59, v60, r0, 0xFFFFFFFF);
                                        } else {
                                            At<u32>(frame, 0x20) = 0x0;
                                            u64 r23 = Fn_Init22D244(self, m26, (frame + 0x68), 0x1, (frame + 0x5C), (frame + 0x20));
                                            if (!((((u32)r23 >> 0) & 1) == 0)) {
                                                u64 v61 = self->mUnk20;
                                                u32 v62 = At<u32>((void*)t14, 0x0);
                                                Fn_71004DA094(v61, m26, r0, (u64)v62);
                                                u64 v63 = At<u64>(frame, 0x5C);
                                                At<u64>(frame, 0x3C) = 0x0;
                                                At<u64>(frame, 0x50) = 0x0;
                                                u32 v64 = At<u32>(frame, 0x64);
                                                u64 v65 = self->mUnk20;
                                                At<u64>(frame, 0x30) = v63;
                                                At<u32>(frame, 0x38) = v64;
                                                At<u64>(frame, 0x44) = 0xFFFFFFFF00000000;
                                                Fn_71004DA094(v65, (u64)(u64)(frame + 0x30), r0, 0xFFFFFFFF);
                                            }
                                        }
                                    } else {
                                        At<u32>(frame, 0x2C) = 0x0;
                                        u64 r26 = Fn_Init22D244(self, m26, (frame + 0x68), 0x0, (frame + 0x5C), (frame + 0x2C));
                                        if (!((((u32)r26 >> 0) & 1) == 0)) {
                                            u64 v66 = At<u64>(frame, 0x10);
                                            u64 r27 = Fn_71001A3BF4(self, v66);
                                            if ((((u32)r27 >> 0) & 1) != 0) {
                                                u64 v67 = At<u64>(frame, 0x5C);
                                                At<u64>(frame, 0x3C) = 0x0;
                                                At<u64>(frame, 0x50) = 0x0;
                                                u64 v68 = self->mUnk20;
                                                At<u64>(frame, 0x30) = v67;
                                                u32 v69 = At<u32>(frame, 0x64);
                                                At<u32>(frame, 0x38) = v69;
                                                At<u64>(frame, 0x44) = 0xFFFFFFFF00000000;
                                                u32 v70 = At<u32>((void*)t14, 0x0);
                                                Fn_71004DA094(v68, (u64)(u64)(frame + 0x30), r0, (u64)v70);
                                                u64 v71 = self->mUnk20;
                                                Fn_71004DA094(v71, v66, r0, 0xFFFFFFFF);
                                            } else {
                                                u64 r30 = Fn_Init22D244(self, (u64)(u64)(frame + 0x5C), (frame + 0x68), 0x1, (frame + 0x20), (frame + 0x2C));
                                                if (!((((u32)r30 >> 0) & 1) == 0)) {
                                                    u64 v72 = At<u64>(frame, 0x5C);
                                                    At<u64>(frame, 0x3C) = 0x0;
                                                    At<u64>(frame, 0x44) = 0xFFFFFFFF00000000;
                                                    u64 v73 = self->mUnk20;
                                                    At<u64>(frame, 0x50) = 0x0;
                                                    At<u64>(frame, 0x30) = v72;
                                                    u32 v74 = At<u32>(frame, 0x64);
                                                    At<u32>(frame, 0x38) = v74;
                                                    u32 v75 = At<u32>((void*)t14, 0x0);
                                                    Fn_71004DA094(v73, (u64)(u64)(frame + 0x30), r0, (u64)v75);
                                                    u64 v76 = At<u64>(frame, 0x20);
                                                    u32 v77 = At<u32>(frame, 0x28);
                                                    At<u64>(frame, 0x3C) = 0x0;
                                                    u64 v78 = self->mUnk20;
                                                    At<u64>(frame, 0x44) = 0xFFFFFFFF00000000;
                                                    At<u64>(frame, 0x50) = 0x0;
                                                    At<u64>(frame, 0x30) = v76;
                                                    At<u32>(frame, 0x38) = v77;
                                                    Fn_71004DA094(v78, (u64)(u64)(frame + 0x30), r0, 0xFFFFFFFF);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (!(v46 != 0x1u)) {
                                        u32 v79 = At<u32>((void*)t14, 0x0);
                                        u32 v80 = At<u32>((void*)v3, 0x208);
                                        u64 m43;
                                        if (v80 == 0) {
                                            u64 v81 = At<u64>((void*)r0, 0x18);
                                            u64 t26 = (u64)(v81 + (u64)(s64)(s32)v79 * (u64)(s64)(s32)0x28u);
                                            m43 = t26;
                                        } else {
                                            u64 v82 = At<u64>((void*)v3, 0x408);
                                            u64 t27 = (u64)(s32)v79;
                                            u64 t28 = (u64)(v82 + (u64)(s64)(s32)(u32)t27 * (u64)(s64)(s32)0x28u);
                                            m43 = t28;
                                        }
                                        u64 r33 = Fn_71001A3BF4(self, m43);
                                        if (!((((u32)r33 >> 0) & 1) == 0)) {
                                            u64 v83 = self->mUnk20;
                                            Fn_71004DA094(v83, m43, (u64)(u64)self, (u64)v79);
                                        }
                                    }
                                }
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            }
                        }
                    } else {
                        u64 v84 = (u64)(s32)At<u32>((void*)r0, 0x30);
                        if ((s64)l1 >= (s64)v84) {
                            break;
                        } else {
                            u64 v85 = At<u64>((void*)r0, 0x38);
                            u64 t29 = (u64)(v85 + l0);
                            u32 v86 = At<u32>((void*)t29, 0x10);
                            if (v86 == 0x2u) {
                                u32 v87 = At<u32>((void*)t29, 0x0);
                                u64 v88 = At<u64>((void*)r0, 0x18);
                                u64 t30 = (u64)(v88 + (u64)(s64)(s32)v87 * (u64)(s64)(s32)0x28u);
                                u32 v89 = At<u32>((void*)r0, 0x10);
                                u32 t31 = (u32)(v87 + 0x1u);
                                u32 t32 = (u32)(v89 == 0 ? 0 : ((s32)t31 == (u32)1 << 31 && (s32)v89 == -1) ? (s32)t31 : (s32)t31 / (s32)v89);
                                f32 v90 = At<f32>((void*)t30, 0x0);
                                f32 v91 = At<f32>((void*)t30, 0x8);
                                u32 t33 = (u32)(t31 - t32 * v89);
                                u64 t34 = (u64)(v88 + (u64)(s64)(s32)t33 * (u64)(s64)(s32)0x28u);
                                f32 v92 = At<f32>((void*)t34, 0x0);
                                At<u64>(frame, 0x10) = t34;
                                f32 t35 = v92 - v90;
                                f32 v93 = At<f32>((void*)t34, 0x8);
                                f32 t36 = v93 - v91;
                                At<f32>(frame, 0x30) = t35;
                                At<f32>(frame, 0x34) = t36;
                                Floats2f r35 = Fn_SafeNormalized2D((frame + 0x30));
                                At<f32>(frame, 0x68) = r35.f0;
                                At<f32>(frame, 0x6C) = r35.f1;
                                u64 r36 = Fn_71001A3BF4(self, t30);
                                if ((((u32)r36 >> 0) & 1) != 0) {
                                    u64 v94 = At<u64>(frame, 0x10);
                                    u64 r37 = Fn_71001A3BF4(self, v94);
                                    if ((((u32)r37 >> 0) & 1) != 0) {
                                        u64 v95 = self->mUnk20;
                                        u32 v96 = At<u32>((void*)t29, 0x0);
                                        Fn_71004DA094(v95, t30, r0, (u64)v96);
                                        u64 v97 = self->mUnk20;
                                        u64 v98 = At<u64>(frame, 0x10);
                                        Fn_71004DA094(v97, v98, r0, 0xFFFFFFFF);
                                    } else {
                                        At<u32>(frame, 0x20) = 0x0;
                                        u64 r40 = Fn_Init22D244(self, t30, (frame + 0x68), 0x1, (frame + 0x5C), (frame + 0x20));
                                        if (!((((u32)r40 >> 0) & 1) == 0)) {
                                            u64 v99 = self->mUnk20;
                                            u32 v100 = At<u32>((void*)t29, 0x0);
                                            Fn_71004DA094(v99, t30, r0, (u64)v100);
                                            u64 v101 = At<u64>(frame, 0x5C);
                                            At<u64>(frame, 0x3C) = 0x0;
                                            At<u64>(frame, 0x50) = 0x0;
                                            u32 v102 = At<u32>(frame, 0x64);
                                            u64 v103 = self->mUnk20;
                                            At<u64>(frame, 0x30) = v101;
                                            At<u32>(frame, 0x38) = v102;
                                            At<u64>(frame, 0x44) = 0xFFFFFFFF00000000;
                                            Fn_71004DA094(v103, (u64)(u64)(frame + 0x30), r0, 0xFFFFFFFF);
                                        }
                                    }
                                } else {
                                    At<u32>(frame, 0x2C) = 0x0;
                                    u64 r43 = Fn_Init22D244(self, t30, (frame + 0x68), 0x0, (frame + 0x5C), (frame + 0x2C));
                                    if (!((((u32)r43 >> 0) & 1) == 0)) {
                                        u64 v104 = At<u64>(frame, 0x10);
                                        u64 r44 = Fn_71001A3BF4(self, v104);
                                        if ((((u32)r44 >> 0) & 1) != 0) {
                                            u64 v105 = At<u64>(frame, 0x5C);
                                            At<u64>(frame, 0x3C) = 0x0;
                                            At<u64>(frame, 0x50) = 0x0;
                                            u64 v106 = self->mUnk20;
                                            At<u64>(frame, 0x30) = v105;
                                            u32 v107 = At<u32>(frame, 0x64);
                                            At<u32>(frame, 0x38) = v107;
                                            At<u64>(frame, 0x44) = 0xFFFFFFFF00000000;
                                            u32 v108 = At<u32>((void*)t29, 0x0);
                                            Fn_71004DA094(v106, (u64)(u64)(frame + 0x30), r0, (u64)v108);
                                            u64 v109 = self->mUnk20;
                                            Fn_71004DA094(v109, v104, r0, 0xFFFFFFFF);
                                        } else {
                                            u64 r47 = Fn_Init22D244(self, (u64)(u64)(frame + 0x5C), (frame + 0x68), 0x1, (frame + 0x20), (frame + 0x2C));
                                            if (!((((u32)r47 >> 0) & 1) == 0)) {
                                                u64 v110 = At<u64>(frame, 0x5C);
                                                At<u64>(frame, 0x3C) = 0x0;
                                                At<u64>(frame, 0x44) = 0xFFFFFFFF00000000;
                                                u64 v111 = self->mUnk20;
                                                At<u64>(frame, 0x50) = 0x0;
                                                At<u64>(frame, 0x30) = v110;
                                                u32 v112 = At<u32>(frame, 0x64);
                                                At<u32>(frame, 0x38) = v112;
                                                u32 v113 = At<u32>((void*)t29, 0x0);
                                                Fn_71004DA094(v111, (u64)(u64)(frame + 0x30), r0, (u64)v113);
                                                u64 v114 = At<u64>(frame, 0x20);
                                                u32 v115 = At<u32>(frame, 0x28);
                                                At<u64>(frame, 0x3C) = 0x0;
                                                u64 v116 = self->mUnk20;
                                                At<u64>(frame, 0x44) = 0xFFFFFFFF00000000;
                                                At<u64>(frame, 0x50) = 0x0;
                                                At<u64>(frame, 0x30) = v114;
                                                At<u32>(frame, 0x38) = v115;
                                                Fn_71004DA094(v116, (u64)(u64)(frame + 0x30), r0, 0xFFFFFFFF);
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (v86 == 0x1u) {
                                    u32 v117 = At<u32>((void*)t29, 0x0);
                                    u64 v118 = At<u64>((void*)r0, 0x18);
                                    u64 t37 = (u64)(v118 + (u64)(s64)(s32)v117 * (u64)(s64)(s32)0x28u);
                                    u64 r50 = Fn_71001A3BF4(self, t37);
                                    if (!((((u32)r50 >> 0) & 1) == 0)) {
                                        u64 v119 = self->mUnk20;
                                        Fn_71004DA094(v119, t37, (u64)(u64)self, (u64)v117);
                                    }
                                }
                            }
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                    }
                }
                u64 v120 = self->mUnk20;
                m69 = v120;
            }
            u32 v121 = At<u32>((void*)m69, 0x0);
            u64 m170;
            void* m169;
            if ((s32)v121 < (s32)0x1u) {
                m170 = m69;
                m169 = a2;
            } else {
                At<void*>(frame, 0x10) = (u8*)a2 + 0x8;
                f32 v122 = At<f32>(G_71013BEE0C, 0);
                u64 v123 = (u64)Got_7101822E08;
                u64 m165;
                u64 l2 = m69;
                u64 l3 = 0x0;
                u64 l4 = (u64)(u64)(u8*)a2 + 0x10;
                for (;;) {
                    u32 v124 = (u32)At<u8>((void*)l2, 0x414);
                    u32 m70;
                    if (v124 != 0) {
                        u32 v125 = At<u32>((void*)l2, 0x4E4);
                        m70 = v125;
                    } else {
                        m70 = 0xC;
                    }
                    u32 v126 = At<u32>((void*)l2, 0x410);
                    if ((s32)v126 >= (s32)m70) {
                        m165 = l2;
                        break;
                    } else {
                        u64 v127 = At<u64>((void*)l2, 0x200);
                        u64 t38 = (u64)(v127 + l3 * 0x28ull);
                        u64 v128 = (u64)(s32)At<u32>(a2, 0x0);
                        void* m75;
                        if ((u32)v128 == 0) {
                            At<u64>(frame, 0x30) = 0x0;
                            At<u64>(frame, 0x38) = v123;
                            m75 = (u8*)v123 + 0x8;
                        } else {
                            u64 t39 = (u64)(v128 << 4);
                            void* m73;
                            u64 l5 = t39;
                            u64 l6 = l4;
                            for (;;) {
                                u64 v129 = At<u64>((void*)l6, -0x8);
                                u64 v130 = At<u64>((void*)v129, 0x0);
                                if (v130 == 0) {
                                    u64 t40 = (u64)(l5 - 0x10ull);
                                    if (l5 != 0x10ull) {
                                        u64 nl5 = t40;
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        At<u64>(frame, 0x30) = 0x0;
                                        At<u64>(frame, 0x38) = v123;
                                        m73 = (u8*)v123 + 0x8;
                                        break;
                                    }
                                } else {
                                    f32 v131 = At<f32>((void*)v130, 0x0);
                                    f32 v132 = At<f32>((void*)t38, 0x0);
                                    f32 t41 = __builtin_fabsf(v131 - v132);
                                    if (t41 < v122) {
                                        f32 v133 = At<f32>((void*)v130, 0x4);
                                        f32 v134 = At<f32>((void*)t38, 0x4);
                                        f32 t42 = __builtin_fabsf(v133 - v134);
                                        if (!(t42 < v122)) {
                                            u64 t43 = (u64)(l5 - 0x10ull);
                                            if (l5 != 0x10ull) {
                                                u64 nl5 = t43;
                                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                At<u64>(frame, 0x30) = 0x0;
                                                At<u64>(frame, 0x38) = v123;
                                                m73 = (u8*)v123 + 0x8;
                                                break;
                                            }
                                        } else {
                                            f32 v135 = At<f32>((void*)v130, 0x8);
                                            f32 v136 = At<f32>((void*)t38, 0x8);
                                            f32 t44 = __builtin_fabsf(v135 - v136);
                                            if (!(t44 < v122)) {
                                                u64 t45 = (u64)(l5 - 0x10ull);
                                                if (l5 != 0x10ull) {
                                                    u64 nl5 = t45;
                                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    continue;
                                                } else {
                                                    At<u64>(frame, 0x30) = 0x0;
                                                    At<u64>(frame, 0x38) = v123;
                                                    m73 = (u8*)v123 + 0x8;
                                                    break;
                                                }
                                            } else {
                                                u64 v137 = At<u64>((void*)l6, 0x0);
                                                At<u64>(frame, 0x30) = v129;
                                                At<u64>(frame, 0x38) = v137;
                                                m73 = (u8*)v137 + 0x8;
                                                break;
                                            }
                                        }
                                    } else {
                                        u64 t46 = (u64)(l5 - 0x10ull);
                                        if (l5 != 0x10ull) {
                                            u64 nl5 = t46;
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            At<u64>(frame, 0x30) = 0x0;
                                            At<u64>(frame, 0x38) = v123;
                                            m73 = (u8*)v123 + 0x8;
                                            break;
                                        }
                                    }
                                }
                            }
                            m75 = m73;
                        }
                        for (;;) {
                            u32 t47 = __atomic_load_n((u32*)((u8*)m75), __ATOMIC_ACQUIRE);
                            u32 t48 = (u32)(t47 + 0x1u);
                            u32 t49 = t47;
                            u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m75), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t50 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v138 = At<u64>(frame, 0x30);
                        u64 m124;
                        if (v138 != 0) {
                            m124 = v138;
                        } else {
                            u64 v139 = self->mUnk20;
                            u32 v140 = self->mUnk30;
                            u64 v141 = self->mUnk38;
                            f32 m107;
                            if (v139 != 0) {
                                u32 v142 = At<u32>((void*)v139, 0x4F8);
                                f32 m95;
                                if (v142 == 0) {
                                    f32 m83;
                                    if ((s32)v140 < (s32)0x1u) {
                                        m83 = 0.0f;
                                    } else {
                                        f32 m79;
                                        u64 l7 = (u64)v140;
                                        u64 l8 = (u64)(u64)(u8*)v141 + 0x10;
                                        for (;;) {
                                            u32 v143 = At<u32>((void*)l8, 0x0);
                                            u32 t51 = (u32)(v143 - 0x1u);
                                            if (t51 < 0x2u) {
                                                u64 t52 = (u64)(l7 - 0x1ull);
                                                if (l7 != 0x1ull) {
                                                    u64 nl7 = t52;
                                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x14;
                                                    l7 = nl7;
                                                    l8 = nl8;
                                                    continue;
                                                } else {
                                                    m79 = 0.0f;
                                                    break;
                                                }
                                            } else {
                                                u32 v144 = At<u32>((void*)l8, -0x10);
                                                if (l3 == (u64)v144) {
                                                    m79 = 1000.0f;
                                                    break;
                                                } else {
                                                    u64 t53 = (u64)(l7 - 0x1ull);
                                                    if (l7 != 0x1ull) {
                                                        u64 nl7 = t53;
                                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x14;
                                                        l7 = nl7;
                                                        l8 = nl8;
                                                        continue;
                                                    } else {
                                                        m79 = 0.0f;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m83 = m79;
                                    }
                                    m95 = m83;
                                } else {
                                    f32 m91;
                                    if ((s32)v142 < (s32)0x1u) {
                                        m91 = 0.0f;
                                    } else {
                                        u64 v145 = At<u64>((void*)v139, 0x608);
                                        f32 m87;
                                        u64 l9 = (u64)(u64)(u8*)v145 + 0x10;
                                        u64 l10 = (u64)v142;
                                        for (;;) {
                                            u32 v146 = At<u32>((void*)l9, 0x0);
                                            u32 t54 = (u32)(v146 - 0x1u);
                                            if (t54 < 0x2u) {
                                                u64 t55 = (u64)(l10 - 0x1ull);
                                                if (l10 != 0x1ull) {
                                                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x14;
                                                    u64 nl10 = t55;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    continue;
                                                } else {
                                                    m87 = 0.0f;
                                                    break;
                                                }
                                            } else {
                                                u32 v147 = At<u32>((void*)l9, -0x10);
                                                if (l3 == (u64)v147) {
                                                    m87 = 1000.0f;
                                                    break;
                                                } else {
                                                    u64 t56 = (u64)(l10 - 0x1ull);
                                                    if (l10 != 0x1ull) {
                                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x14;
                                                        u64 nl10 = t56;
                                                        l9 = nl9;
                                                        l10 = nl10;
                                                        continue;
                                                    } else {
                                                        m87 = 0.0f;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m91 = m87;
                                    }
                                    m95 = m91;
                                }
                                m107 = m95;
                            } else {
                                f32 m103;
                                if ((s32)v140 < (s32)0x1u) {
                                    m103 = 0.0f;
                                } else {
                                    f32 m99;
                                    u64 l11 = (u64)v140;
                                    u64 l12 = (u64)(u64)(u8*)v141 + 0x10;
                                    for (;;) {
                                        u32 v148 = At<u32>((void*)l12, 0x0);
                                        u32 t57 = (u32)(v148 - 0x1u);
                                        if (t57 < 0x2u) {
                                            u64 t58 = (u64)(l11 - 0x1ull);
                                            if (l11 != 0x1ull) {
                                                u64 nl11 = t58;
                                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x14;
                                                l11 = nl11;
                                                l12 = nl12;
                                                continue;
                                            } else {
                                                m99 = 0.0f;
                                                break;
                                            }
                                        } else {
                                            u32 v149 = At<u32>((void*)l12, -0x10);
                                            if (l3 == (u64)v149) {
                                                m99 = 1000.0f;
                                                break;
                                            } else {
                                                u64 t59 = (u64)(l11 - 0x1ull);
                                                if (l11 != 0x1ull) {
                                                    u64 nl11 = t59;
                                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x14;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    continue;
                                                } else {
                                                    m99 = 0.0f;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m103 = m99;
                                }
                                m107 = m103;
                            }
                            u64 r52 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            At<f32>((void*)r52, 0x18) = m107;
                            At<u32>((void*)r52, 0x8) = 0x1;
                            At<void*>((void*)r52, 0x0) = G_71017B59C0;
                            At<u64>((void*)r52, 0x1C) = 0xFFFFFFFF;
                            u64 v150 = At<u64>(frame, 0x38);
                            At<u64>((void*)r52, 0x10) = t38;
                            At<u16>((void*)r52, 0x24) = 0x0;
                            u32 m112;
                            for (;;) {
                                u32 t60 = __atomic_load_n((u32*)((u8*)v150 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t61 = (u32)(t60 - 0x1u);
                                u32 t62 = t60;
                                u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v150 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t63 != 0) {
                                    continue;
                                } else {
                                    m112 = t61;
                                    break;
                                }
                            }
                            if ((s32)m112 <= (s32)0x0u) {
                                u64 v151 = At<u64>(frame, 0x38);
                                u64 v152 = At<u64>((void*)v151, 0x0);
                                u64 v153 = At<u64>((void*)v152, 0x8);
                                ((void (*)(u64))v153)(v151);
                            }
                            At<void*>(frame, 0x30) = (u8*)r52 + 0x10;
                            At<u64>(frame, 0x38) = r52;
                            for (;;) {
                                u32 t64 = __atomic_load_n((u32*)((u8*)v123 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t65 = (u32)(t64 + 0x1u);
                                u32 t66 = t64;
                                u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v123 + 0x8), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t67 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m118;
                            for (;;) {
                                u32 t68 = __atomic_load_n((u32*)((u8*)v123 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t69 = (u32)(t68 - 0x1u);
                                u32 t70 = t68;
                                u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v123 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t71 != 0) {
                                    continue;
                                } else {
                                    m118 = t69;
                                    break;
                                }
                            }
                            if ((s32)m118 <= (s32)0x0u) {
                                u64 v154 = At<u64>((void*)v123, 0x0);
                                u64 v155 = At<u64>((void*)v154, 0x8);
                                ((void (*)(u64))v155)(v123);
                            }
                            u64 v156 = (u64)(s32)At<u32>(a2, 0x0);
                            u64 v157 = At<u64>(frame, 0x10);
                            u64 t72 = (u64)(v157 + (v156 << 4));
                            u64 v158 = At<u64>(frame, 0x30);
                            u64 v159 = At<u64>(frame, 0x38);
                            At<u64>((void*)t72, 0x0) = v158;
                            At<u64>((void*)t72, 0x8) = v159;
                            for (;;) {
                                u32 t73 = __atomic_load_n((u32*)((u8*)v159 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t74 = (u32)(t73 + 0x1u);
                                u32 t75 = t73;
                                u32 t76 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v159 + 0x8), &t75, t74, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t76 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v160 = At<u32>(a2, 0x0);
                            u32 t77 = (u32)(v160 + 0x1u);
                            u64 v161 = At<u64>(frame, 0x30);
                            At<u32>(a2, 0x0) = t77;
                            m124 = v161;
                        }
                        u64 t78 = (u64)(v127 + l3 * 0x28ull);
                        At<u64>((void*)t78, 0x20) = m124;
                        u64 v162 = self->mUnk20;
                        u32 v163 = (u32)At<u8>((void*)v162, 0x414);
                        if (v163 != 0) {
                            Fn_7100E74390((u8*)v162 + 0x4E0);
                            u64 v164 = At<u64>((void*)v162, 0x4E8);
                            At<u64>((void*)v162, 0x4F0) = v164;
                        } else {
                            u32 v165 = At<u32>((void*)v162, 0x410);
                            if (v165 == 0xCu) {
                                Fn_7100E743C8((u8*)v162 + 0x410);
                            }
                        }
                        u64 v166 = self->mUnk20;
                        u64 v167 = (u64)(s32)At<u32>((void*)v166, 0x410);
                        u32 v168 = (u32)At<u8>((void*)v166, 0x414);
                        u32 m155;
                        u64 m151;
                        u64 m154;
                        u32 m149;
                        u64 m145;
                        u64 m148;
                        if (((u32)(u64)(u64)(u8*)v167 + 0x1 < 0xDu) || (!(v168 == 0))) {
                            m155 = v168;
                            m151 = (u64)(u64)(u8*)v167 + 0x1;
                            m154 = l4;
                        } else {
                            At<u64>(frame, 0x8) = l4;
                            At<u8>((void*)v166, 0x414) = 0x1;
                            Pair2 p57 = Fn_ReserveRefPairsE7444C((u8*)v166 + 0x4E0, (u8*)v167 + 0x1);
                            u64 r57 = p57.x;
                            u64 y57 = p57.y;
                            u64 v169 = (u64)(s32)At<u32>((void*)v166, 0x418);
                            u64 m141;
                            if ((u32)v169 == 0) {
                                m141 = y57;
                            } else {
                                u64 t79 = (u64)(v169 << 4);
                                u64 m134;
                                u64 l13 = t79;
                                u64 l14 = (u64)(u64)(u8*)v166 + 0x420;
                                for (;;) {
                                    Pair2 p58 = Fn_71004DA70C((u8*)v166 + 0x4E0, l14);
                                    u64 r58 = p58.x;
                                    u64 y58 = p58.y;
                                    u64 t80 = (u64)(l13 - 0x10ull);
                                    if (l13 != 0x10ull) {
                                        u64 nl13 = t80;
                                        u64 nl14 = (u64)(u64)(u8*)l14 + 0x10;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        m134 = y58;
                                        break;
                                    }
                                }
                                m141 = m134;
                            }
                            u64 v170 = At<u64>((void*)v166, 0x4E8);
                            At<u64>((void*)v166, 0x4F0) = v170;
                            u32 v171 = (u32)At<u8>((void*)v166, 0x414);
                            u64 v172 = At<u64>(frame, 0x8);
                            m149 = v171;
                            m145 = m141;
                            m148 = v172;
                            m155 = m149;
                            m151 = m145;
                            m154 = m148;
                        }
                        u64 m159;
                        if (m155 != 0) {
                            Pair2 p59 = Fn_7100E74568((u8*)v166 + 0x4E0, (frame + 0x30));
                            u64 r59 = p59.x;
                            u64 y59 = p59.y;
                            u64 v173 = At<u64>((void*)v166, 0x4E8);
                            At<u64>((void*)v166, 0x4F0) = v173;
                            m159 = y59;
                        } else {
                            u64 v174 = (u64)(s32)At<u32>((void*)v166, 0x418);
                            u64 t81 = (u64)((u64)(u64)((u8*)v166 + 0x418) + (v174 << 4));
                            u64 v175 = At<u64>(frame, 0x38);
                            At<u64>((void*)t81, 0x8) = m124;
                            At<u64>((void*)t81, 0x10) = v175;
                            for (;;) {
                                u32 t82 = __atomic_load_n((u32*)((u8*)v175 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t83 = (u32)(t82 + 0x1u);
                                u32 t84 = t82;
                                u32 t85 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v175 + 0x8), &t84, t83, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t85 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v176 = At<u32>((void*)v166, 0x418);
                            u32 t86 = (u32)(v176 + 0x1u);
                            At<u32>((void*)v166, 0x418) = t86;
                            m159 = m151;
                        }
                        u32 v177 = At<u32>((void*)v166, 0x410);
                        u32 t87 = (u32)(v177 + 0x1u);
                        At<u32>((void*)v166, 0x410) = t87;
                        u64 v178 = At<u64>(frame, 0x38);
                        u32 m162;
                        for (;;) {
                            u32 t88 = __atomic_load_n((u32*)((u8*)v178 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t89 = (u32)(t88 - 0x1u);
                            u32 t90 = t88;
                            u32 t91 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v178 + 0x8), &t90, t89, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t91 != 0) {
                                continue;
                            } else {
                                m162 = t89;
                                break;
                            }
                        }
                        if ((s32)m162 <= (s32)0x0u) {
                            u64 v179 = At<u64>(frame, 0x38);
                            u64 v180 = At<u64>((void*)v179, 0x0);
                            u64 v181 = At<u64>((void*)v180, 0x8);
                            ((void (*)(u64, u64, f32, f32))v181)(v179, m159, 0.0f, 0.0f);
                        }
                        u64 v182 = self->mUnk20;
                        u64 v183 = (u64)(s32)At<u32>((void*)v182, 0x0);
                        if ((s64)(u64)(u64)((u8*)l3 + 0x1) < (s64)v183) {
                            u64 nl2 = v182;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                            u64 nl4 = m154;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m165 = v182;
                            break;
                        }
                    }
                }
                m170 = m165;
                m169 = a2;
            }
            m173 = m170;
            m172 = m169;
        }
        u32 v184 = At<u32>((void*)m173, 0x610);
        u64 v185 = At<u64>(frame, 0x18);
        if ((s32)v184 >= (s32)0x1u) {
            u64 l15 = 0x0;
            u64 l16 = m173;
            for (;;) {
                u64 t92 = (u64)(l16 + (l15 << 4));
                u64 v186 = At<u64>((void*)t92, 0x620);
                u64 v187 = At<u64>((void*)t92, 0x618);
                for (;;) {
                    u32 t93 = __atomic_load_n((u32*)((u8*)v186 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t94 = (u32)(t93 + 0x1u);
                    u32 t95 = t93;
                    u32 t96 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v186 + 0x8), &t95, t94, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t96 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_71004D7B78(v187, v185, m172);
                u32 m177;
                for (;;) {
                    u32 t97 = __atomic_load_n((u32*)((u8*)v186 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t98 = (u32)(t97 - 0x1u);
                    u32 t99 = t97;
                    u32 t100 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v186 + 0x8), &t99, t98, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t100 != 0) {
                        continue;
                    } else {
                        m177 = t98;
                        break;
                    }
                }
                if ((s32)m177 <= (s32)0x0u) {
                    u64 v188 = At<u64>((void*)v186, 0x0);
                    u64 v189 = At<u64>((void*)v188, 0x8);
                    ((void (*)(u64))v189)(v186);
                }
                u64 v190 = self->mUnk20;
                u64 v191 = (u64)(s32)At<u32>((void*)v190, 0x610);
                if ((s64)(u64)(u64)((u8*)l15 + 0x1) >= (s64)v191) {
                    break;
                } else {
                    u64 nl15 = (u64)(u64)(u8*)l15 + 0x1;
                    u64 nl16 = v190;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                }
            }
        }
    }
}
