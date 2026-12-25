// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101823D98 __asm__("g_7101823D98");
extern u16 G_71018272D4 __asm__("g_71018272D4");
void Fn_71000AD748(void*, void*, u64) __asm__("Fn_71000AD748");
u64 Fn_71001A6EA4(u64, void*, void*, void*, void*, u64) __asm__("Fn_71001A6EA4");
void Fn_71002F2B40(void*, void*) __asm__("Fn_71002F2B40");
void Fn_71008A6698(void*, void*) __asm__("Fn_71008A6698");
void Fn_71008A6724(void*, u64, u64, u64) __asm__("Fn_71008A6724");
void Fn_7100A9982C(void*) __asm__("Fn_7100A9982C");
void Fn_7100DBCD94(void*, void*) __asm__("Fn_7100DBCD94");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1A69B8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    u16 mUnk30;  // 0x30
    u16 mUnk32;  // 0x32
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mPad36[0x22];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mUnk88;  // 0x88
    u8 mPad89[0x27];
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x88];
    u8 mUnk139;  // 0x139
    u8 mUnk13A;  // 0x13A
    u8 mPad13B[0x5];
    u64 mUnk140;  // 0x140
    u8 mPad148[0xD8];
    u8 mUnk220;  // 0x220
    u8 mPad221[0x33];
    u32 mUnk254;  // 0x254
    u8 mPad258[0x8];
    u64 mUnk260;  // 0x260
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x11];
    u8 mUnk289;  // 0x289
    u8 mPad28A[0x32];
    u32 mUnk2BC;  // 0x2BC
    u8 mPad2C0[0x4C];
    u32 mUnk30C;  // 0x30C
    u8 mPad310[0x2];
    u8 mUnk312;  // 0x312
    u8 mUnk313;  // 0x313
    u8 mPad314[0x4];
    u64 mUnk318;  // 0x318
    u8 mPad320[0x8];
    u32 mUnk328;  // 0x328
    u8 mPad32C[0x14];
    u8 mUnk340;  // 0x340
    u8 mPad341[0xB];
    f32 mUnk34C;  // 0x34C
    f32 mUnk350;  // 0x350
    u8 mPad354[0x8];
    f32 mUnk35C;  // 0x35C
    f32 mUnk360;  // 0x360
    u8 mUnk364;  // 0x364
    u8 mPad365[0xB];
    u64 mUnk370;  // 0x370
    u64 mUnk378;  // 0x378
    u8 mUnk380;  // 0x380
};

void Init1A69B8(Obj1A69B8* self, u8* a1);

// 0x71001A69B8
void Init1A69B8(Obj1A69B8* self, u8* a1) {
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)self->mUnk35;
    u32 t0 = (u32)(v1 & 0x1u);
    u32 v2 = (u32)At<u8>((void*)v0, 0x3F);
    if (v2 != t0) {
        u32 t1 = (u32)(v1 & 0xFEu);
        u32 t2 = (u32)(t1 | v2);
        self->mUnk35 = (u8)t2;
        u32 v3 = (u32)At<u8>((void*)v0, 0x3F);
        u32 m14;
        if (v3 == 0) {
            u64 v4 = (u64)(s16)self->mUnk32;
            if (!((u64)(v4 + 0x1ull) == 0)) {
                u64 v5 = At<u64>(a1, 0x38);
                u64 t3 = (u64)(v5 + (v4 << 4));
                u64 v6 = At<u64>((void*)t3, 0x8);
                u64 v7 = At<u64>((void*)v6, 0x0);
                if (!(v7 != (u64)(u64)self)) {
                    u64 v8 = self->mUnk10;
                    At<u64>((void*)v6, 0x0) = v8;
                }
                u64 v9 = At<u64>((void*)v6, 0x8);
                if (v9 == (u64)(u64)self) {
                    u64 v10 = self->mUnk08;
                    At<u64>((void*)v6, 0x8) = v10;
                }
                u64 v11 = At<u64>((void*)v6, 0x10);
                At<void*>((void*)v6, 0x10) = (u8*)v11 - 0x1;
                u64 v12 = self->mUnk08;
                if (!(v12 == 0)) {
                    u64 v13 = self->mUnk10;
                    At<u64>((void*)v12, 0x10) = v13;
                }
                u64 v14 = self->mUnk10;
                if (!(v14 == 0)) {
                    u64 v15 = self->mUnk08;
                    At<u64>((void*)v14, 0x8) = v15;
                }
                self->mUnk08 = 0x0;
                self->mUnk10 = 0x0;
                self->mUnk32 = 0xFFFF;
            }
            m14 = 0xFFFF;
        } else {
            u32 v16 = (u32)At<u16>((void*)v0, 0x3C);
            Fn_71000AD748(a1, self, (u64)v16);
            u32 v17 = (u32)self->mUnk35;
            u32 t4 = (u32)(v17 & 0xFFFFFFF9u);
            self->mUnk35 = (u8)t4;
            u32 v18 = (u32)At<u16>((void*)v0, 0x3C);
            m14 = v18;
        }
        self->mUnk30 = (u16)m14;
    } else {
        if (!(t0 == 0)) {
            u32 v19 = (u32)self->mUnk30;
            u32 v20 = (u32)At<u16>((void*)v0, 0x3C);
            if (v19 != v20) {
                Fn_71000AD748(a1, self, (u64)v20);
                u32 v21 = (u32)At<u16>((void*)v0, 0x3C);
                self->mUnk30 = (u16)v21;
            }
        }
    }
    u32 v22 = (u32)At<u8>((void*)v0, 0x40);
    self->mUnk34 = (u8)v22;
    u32 v23 = (u32)self->mUnk35;
    u64 v24 = self->mUnk18;
    u32 t5 = (u32)(v23 & 0xFFFFFFF7u);
    u32 v25 = At<u32>((void*)v0, 0x38);
    self->mUnk2C = v25;
    u32 v26 = (u32)At<u8>((void*)v0, 0x41);
    u32 t6 = (u32)(t5 | (v26 << 3));
    self->mUnk35 = (u8)t6;
    u64 m47;
    if (((v23 >> 0) & 1) == 0) {
        m47 = v24;
    } else {
        u64 v27 = At<u64>((void*)v24, 0x8);
        u64 v28 = At<u64>((void*)v24, 0x10);
        self->mUnk58 = v27;
        self->mUnk60 = v28;
        u64 v29 = At<u64>((void*)v24, 0x18);
        u64 v30 = At<u64>((void*)v24, 0x20);
        u64 v31 = At<u64>((void*)v24, 0x28);
        u64 v32 = At<u64>((void*)v24, 0x30);
        self->mUnk78 = v31;
        self->mUnk80 = v32;
        self->mUnk68 = v29;
        self->mUnk70 = v30;
        u32 v33 = (u32)At<u8>((void*)v24, 0x3E);
        self->mUnk88 = (u8)v33;
        u64 v34 = self->mUnk00;
        u64 v35 = At<u64>((void*)v34, 0xC0);
        ((void (*)(void*, void*, u64))v35)(self, (u8*)v24 + 0xB0, JUNK_X(2));
        u32 v36 = (u32)At<u8>((void*)v24, 0x42);
        At<u32>((void*)v24, 0xB0) = 0x0;
        At<u32>((void*)v24, 0xC0) = 0x0;
        if (v36 != 0) {
            if (!(((v36 >> 0) & 1) == 0)) {
                Fn_memcpy((u8*)self + 0x2BC, (u8*)v24 + 0x44, 0x48);
            }
            if (((v36 >> 1) & 1) != 0) {
                Fn_71002F2B40((u8*)v24 + 0x90, (u8*)self + 0x258);
                u32 v37 = At<u32>((void*)v24, 0x90);
                if (!(v37 == 0)) {
                    u64 l0 = 0x0;
                    u64 l1 = 0x0;
                    for (;;) {
                        u32 v38 = At<u32>((void*)v24, 0x8C);
                        u32 t7 = (u32)(v38 >> ((u32)l1 & 31));
                        if (!(((t7 >> 0) & 1) == 0)) {
                            u64 v39 = At<u64>((void*)v24, 0x98);
                            u64 t8 = (u64)((u8*)v39) + l0;
                            u64 v40 = At<u64>((void*)t8, 0x0);
                            u64 v41 = self->mUnk260;
                            u64 t9 = (u64)((u8*)v41) + l0;
                            u64 v42 = At<u64>((void*)t9, 0x0);
                            u64 v43 = At<u64>((void*)v40, 0x0);
                            u64 v44 = At<u64>((void*)v43, 0x18);
                            ((void (*)(u64, u64))v44)(v40, v42);
                        }
                        if ((u64)v37 != (u64)((u64)l1 + 0x1)) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = (u64)((u64)l1 + 0x1);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v45 = At<u32>((void*)v24, 0x8C);
                self->mUnk254 = v45;
                At<u32>((void*)v24, 0x8C) = 0x0;
            }
            if (((v36 >> 2) & 1) != 0) {
                u64 v46 = (u64)(s32)self->mUnk268;
                if ((u32)v46 == 0) {
                    Fn_7100DBCD94((u8*)self + 0x268, (u8*)v24 + 0xA0);
                } else {
                    u64 v47 = self->mUnk270;
                    u64 t10 = (u64)(v47 + (v46 << 4));
                    u64 v48 = (u64)(s32)At<u32>((void*)v24, 0xA0);
                    u64 v49 = At<u64>((void*)v24, 0xA8);
                    Fn_71008A6724((u8*)self + 0x268, t10, v48, v49);
                    Fn_7100A9982C((u8*)v24 + 0xA0);
                }
            }
            if (((v36 >> 3) & 1) != 0) {
                u32 v50 = At<u32>((void*)v24, 0xD8);
                u64 v51 = At<u64>((void*)v24, 0xD0);
                self->mUnk30C = v50;
                At<u64>(self, 0x304) = v51;
            }
            if (((v36 >> 4) & 1) != 0) {
                Fn_71008A6698((u8*)self + 0x318, (u8*)v24 + 0xE0);
            }
            At<u8>((void*)v24, 0x42) = 0x0;
        }
        u32 v52 = self->mUnk328;
        u32 v53 = self->mUnk2BC;
        u32 t11 = (u32)(v53 | v52);
        u32 v54 = (u32)self->mUnk13A;
        u64 v55 = self->mUnk18;
        u64 v56 = self->mUnk140;
        self->mUnk2BC = t11;
        u32 t12 = (u32)(((u32)(t11 & 0x1F7u) != 0) ? 1 : 0);
        u32 t13 = (u32)((v56 != 0x0ull) ? 1 : 0);
        u64 v57 = self->mUnk318;
        u32 t14 = (u32)(t12 | (t13 << 1));
        u32 v58 = (u32)self->mUnk139;
        u32 t15 = (u32)(((v54 != 0x0u) ? v58 != 0x0u : 0) ? 0x4u : 0x0u);
        u32 t16 = (u32)(t14 | t15);
        u32 v59 = (u32)self->mUnkB0;
        u32 t17 = (u32)((t16 & ~((u32)0x1 << 3)) | ((v59 & 0x1) << 3));
        u32 v60 = (u32)self->mUnk220;
        u32 t18 = (u32)(t17 | (v60 << 4));
        u32 v61 = (u32)self->mUnk312;
        u32 t19 = (u32)((v61 != 0x0u) ? 1 : 0);
        u32 t20 = (u32)(t18 | (t19 << 8));
        u32 t21 = (u32)((v57 != 0x0ull) ? 1 : 0);
        u32 v62 = (u32)self->mUnk313;
        u32 t22 = (u32)(t20 | (t21 << 9));
        u32 t23 = (u32)(v62 & 0xFFFFFFEFu);
        u32 t24 = (u32)((t22 == 0x0u) ? 1 : 0);
        u32 t25 = (u32)(t23 | (t24 << 4));
        self->mUnk313 = (u8)t25;
        m47 = v55;
    }
    u32 v63 = (u32)At<u8>((void*)m47, 0xF0);
    if (v63 != 0) {
        if (!(((v63 >> 0) & 1) == 0)) {
            Fn_memcpy((u8*)self + 0x32C, (u8*)m47 + 0xF4, 0x38);
        }
        At<u8>((void*)m47, 0xF0) = 0x0;
    }
    u32 v64 = (u32)self->mUnk35;
    if (!(((v64 >> 0) & 1) == 0)) {
        u32 v65 = (u32)self->mUnk380;
        if (v65 != 0) {
            u32 v66 = (u32)self->mUnk313;
            u32 t26 = (u32)(v66 & 0xFFFFFFEFu);
            self->mUnk313 = (u8)t26;
        }
        u32 v67 = (u32)self->mUnk30;
        u32 v68 = (u32)G_71018272D4;
        if (v67 == v68) {
            u32 v69 = self->mUnk328;
            u32 t27 = (u32)(v69 | 0x100u);
            self->mUnk328 = t27;
        }
    }
    u32 v70 = (u32)self->mUnk364;
    if ((u32)(0x5u & (u32)~v64) != 0) {
        if (v70 != 0xFFu) {
            u64 v71 = G_7101823D98;
            u64 t28 = (u64)(v71 + (u64)(u64)(u32)v70 * (u64)(u64)(u32)0x14u);
            u32 v72 = At<u32>((void*)t28, 0x20);
            u32 t29 = (u32)(v72 - 0x1u);
            At<u32>((void*)t28, 0x20) = t29;
            if (!(v72 != 0x1u)) {
                u32 v73 = (u32)At<u8>((void*)v71, 0x8);
                u32 t30 = (u32)(v73 - 0x1u);
                At<u8>((void*)v71, 0x8) = (u8)t30;
            }
            self->mUnk370 = 0x0;
            self->mUnk378 = 0x0;
            self->mUnk364 = 0xFF;
        }
        self->mUnk289 = 0x0;
    } else {
        u32 v74 = (u32)self->mUnk340;
        if (((v74 >> 0) & 1) != 0) {
            if (v70 == 0xFFu) {
                u64 v75 = G_7101823D98;
                u64 r11 = Fn_71001A6EA4(v75, (u8*)self + 0x32C, (u8*)self + 0x344, (u8*)self + 0x354, (u8*)self + 0x340, 0x0);
                u64 v76 = At<u64>(self, 0x32C);
                u64 v77 = At<u64>(self, 0x334);
                self->mUnk364 = (u8)(u32)r11;
                self->mUnk370 = v76;
                self->mUnk378 = v77;
            } else {
                u64 v78 = self->mUnk370;
                u64 v79 = At<u64>(self, 0x32C);
                if ((u8*)v78 == (u8*)v79) {
                    u64 v80 = self->mUnk378;
                    u64 v81 = At<u64>(self, 0x334);
                    if (v80 != v81) {
                        u64 v82 = G_7101823D98;
                        u64 t31 = (u64)(v82 + (u64)(u64)(u32)v70 * (u64)(u64)(u32)0x14u);
                        u32 v83 = At<u32>((void*)t31, 0x20);
                        u32 t32 = (u32)(v83 - 0x1u);
                        At<u32>((void*)t31, 0x20) = t32;
                        if (!(v83 != 0x1u)) {
                            u32 v84 = (u32)At<u8>((void*)v82, 0x8);
                            u32 t33 = (u32)(v84 - 0x1u);
                            At<u8>((void*)v82, 0x8) = (u8)t33;
                        }
                        u64 v85 = G_7101823D98;
                        u64 r12 = Fn_71001A6EA4(v85, (u8*)self + 0x32C, (u8*)self + 0x344, (u8*)self + 0x354, (u8*)self + 0x340, 0x0);
                        u64 v86 = At<u64>(self, 0x32C);
                        u64 v87 = At<u64>(self, 0x334);
                        self->mUnk364 = (u8)(u32)r12;
                        self->mUnk370 = v86;
                        self->mUnk378 = v87;
                    } else {
                        u64 v88 = G_7101823D98;
                        u64 v89 = At<u64>((void*)v88, 0x500);
                        u64 v90 = At<u64>((void*)v89, 0x0);
                        u64 v91 = At<u64>((void*)v90, 0x20);
                        u64 r13 = ((u64 (*)(u64, u64, u64))v91)(v89, 0x6C, JUNK_X(2));
                        f32 v92 = self->mUnk34C;
                        u64 t34 = (u64)(r13 + ((u64)v70 << 4));
                        f32 v93 = self->mUnk350;
                        u64 v94 = At<u64>(self, 0x344);
                        At<u64>((void*)t34, 0x400) = v94;
                        At<f32>((void*)t34, 0x408) = v92;
                        At<f32>((void*)t34, 0x40C) = v93;
                        f32 v95 = self->mUnk35C;
                        f32 v96 = self->mUnk360;
                        u64 v97 = At<u64>(self, 0x354);
                        At<u64>((void*)t34, 0x10) = v97;
                        At<f32>((void*)t34, 0x18) = v95;
                        At<f32>((void*)t34, 0x1C) = v96;
                        u64 t35 = (u64)(v88 + (u64)v70);
                        u32 v98 = (u32)self->mUnk340;
                        At<u8>((void*)t35, 0x50C) = (u8)v98;
                    }
                } else {
                    u64 v99 = G_7101823D98;
                    u64 t36 = (u64)(v99 + (u64)(u64)(u32)v70 * (u64)(u64)(u32)0x14u);
                    u32 v100 = At<u32>((void*)t36, 0x20);
                    u32 t37 = (u32)(v100 - 0x1u);
                    At<u32>((void*)t36, 0x20) = t37;
                    if (!(v100 != 0x1u)) {
                        u32 v101 = (u32)At<u8>((void*)v99, 0x8);
                        u32 t38 = (u32)(v101 - 0x1u);
                        At<u8>((void*)v99, 0x8) = (u8)t38;
                    }
                    u64 v102 = G_7101823D98;
                    u64 r14 = Fn_71001A6EA4(v102, (u8*)self + 0x32C, (u8*)self + 0x344, (u8*)self + 0x354, (u8*)self + 0x340, 0x0);
                    u64 v103 = At<u64>(self, 0x32C);
                    u64 v104 = At<u64>(self, 0x334);
                    self->mUnk364 = (u8)(u32)r14;
                    self->mUnk370 = v103;
                    self->mUnk378 = v104;
                }
            }
        } else {
            if (v70 != 0xFFu) {
                u64 v105 = G_7101823D98;
                u64 t39 = (u64)(v105 + (u64)(u64)(u32)v70 * (u64)(u64)(u32)0x14u);
                u32 v106 = At<u32>((void*)t39, 0x20);
                u32 t40 = (u32)(v106 - 0x1u);
                At<u32>((void*)t39, 0x20) = t40;
                if (!(v106 != 0x1u)) {
                    u32 v107 = (u32)At<u8>((void*)v105, 0x8);
                    u32 t41 = (u32)(v107 - 0x1u);
                    At<u8>((void*)v105, 0x8) = (u8)t41;
                }
                self->mUnk370 = 0x0;
                self->mUnk378 = 0x0;
                self->mUnk364 = 0xFF;
            }
            self->mUnk289 = 0x0;
        }
    }
}
