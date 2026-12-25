// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100F020E0(void*) __asm__("Fn_7100F020E0");
void Fn_7100FF3630(void*) __asm__("Fn_7100FF3630");
u64 Fn_7100FF3668(void*, void*) __asm__("Fn_7100FF3668");
void Fn_7100FF3860(void*) __asm__("Fn_7100FF3860");
u64 Fn_7100FF3898(void*, void*) __asm__("Fn_7100FF3898");
u64 Fn_7101030710(void*, void*, u64, void*) __asm__("Fn_7101030710");

struct ObjFF44DC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    f32 mUnk84;  // 0x84
    u8 mUnk88;  // 0x88
    u8 mPad89[0x2DF];
    u32 mUnk368;  // 0x368
    u8 mPad36C[0x4];
    u64 mUnk370;  // 0x370
    u8 mPad378[0x20];
    f32 mUnk398;  // 0x398
    u32 mUnk39C;  // 0x39C
    u8 mUnk3A0;  // 0x3A0
    u8 mUnk3A1;  // 0x3A1
    u8 mUnk3A2;  // 0x3A2
    u8 mUnk3A3;  // 0x3A3
    u8 mUnk3A4;  // 0x3A4
    u8 mPad3A5[0xB];
    f32 mUnk3B0;  // 0x3B0
};

void InitFF44DC(ObjFF44DC* self, u8* a1, u8* a2);

// 0x7100FF44DC
void InitFF44DC(ObjFF44DC* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u64 r0 = Fn_7100F020E0(a2);
    u32 v0 = (u32)self->mUnk3A4;
    u32 t0 = (u32)((u32)r0 & 0xFFu);
    u32 t1 = (u32)((u32)r0 >> 16);
    u32 t2 = (u32)(((u32)((u32)r0 & 0xFFu) == 0) ? 1 : 0);
    u32 t3 = (u32)(((u32)r0 >> 16) & 0xFF);
    u32 t4 = (u32)((v0 != (u32)(u8)t1) ? 0x0u : t2);
    if (v0 != (u32)(u8)t1) {
        f32 v1 = self->mUnk84;
        if (!(v1 < 0.0f)) {
            u32 v2 = self->mUnk18;
            Fn_7101030710((u8*)self + 0x3D0, a1, (u64)v2, a2);
        } else {
            Fn_7100FF3860((u8*)self + 0x348);
            f32 v3 = self->mUnk84;
            u64 v4 = At<u64>(a2, 0x0);
            u64 v5 = At<u64>(a2, 0x8);
            At<u32>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = v4;
            At<u64>(loc8, 0x10) = v5;
            f32 t5 = -v3;
            At<f32>(loc8, 0x4) = t5;
            Fn_7100FF3898((u8*)self + 0x348, (loc8 + 0x0));
        }
    } else {
        u32 v6 = (u32)self->mUnk88;
        if (v6 == 0) {
            f32 v7 = self->mUnk3B0;
            u32 t6 = (u32)((!(v7 > 0.0f)) ? t4 : 0x0u + 1);
            if (((t6 >> 0) & 1) == 0) {
                f32 v8 = self->mUnk84;
                if (!(v8 < 0.0f)) {
                    u32 v9 = self->mUnk18;
                    Fn_7101030710((u8*)self + 0x3D0, a1, (u64)v9, a2);
                } else {
                    Fn_7100FF3860((u8*)self + 0x348);
                    f32 v10 = self->mUnk84;
                    u64 v11 = At<u64>(a2, 0x0);
                    u64 v12 = At<u64>(a2, 0x8);
                    At<u32>(loc8, 0x0) = 0x0;
                    At<u64>(loc8, 0x8) = v11;
                    At<u64>(loc8, 0x10) = v12;
                    f32 t7 = -v10;
                    At<f32>(loc8, 0x4) = t7;
                    Fn_7100FF3898((u8*)self + 0x348, (loc8 + 0x0));
                }
            } else {
                if (v7 > 0.0f) {
                    u64 v13 = self->mUnk30;
                    u32 v14 = (u32)At<u8>((void*)v13, 0x5E);
                    if (!(v14 == 0)) {
                        u64 r7 = Fn_7100F020E0(a2);
                        u64 v15 = self->mUnk30;
                        u32 v16 = At<u32>((void*)v15, 0x50);
                        Fn_7100FF3630((u8*)self + 0x388);
                        f32 v17 = self->mUnk84;
                        u32 t8 = (u32)(((u32)r7 & ~((u32)0xFF << 16)) | ((v16 & 0xFF) << 16));
                        u32 v18 = self->mUnk39C;
                        At<u32>(loc8, 0x8) = 0x0;
                        At<u32>(loc8, 0xC) = t8;
                        u32 t9 = (u32)(v18 + 0x1u);
                        At<u32>(loc8, 0x0) = v18;
                        f32 t10 = -v17;
                        self->mUnk39C = t9;
                        At<f32>(loc8, 0x4) = t10;
                        Fn_7100FF3668((u8*)self + 0x388, (loc8 + 0x0));
                    }
                }
            }
        } else {
            u64 v19 = self->mUnk30;
            u32 v20 = (u32)At<u8>((void*)v19, 0x5E);
            if (!(v20 == 0)) {
                u64 r10 = Fn_7100F020E0(a2);
                u64 v21 = self->mUnk30;
                u32 v22 = At<u32>((void*)v21, 0x50);
                Fn_7100FF3630((u8*)self + 0x388);
                f32 v23 = self->mUnk84;
                u32 t11 = (u32)(((u32)r10 & ~((u32)0xFF << 16)) | ((v22 & 0xFF) << 16));
                u32 v24 = self->mUnk39C;
                At<u32>(loc8, 0x8) = 0x0;
                At<u32>(loc8, 0xC) = t11;
                u32 t12 = (u32)(v24 + 0x1u);
                At<u32>(loc8, 0x0) = v24;
                f32 t13 = -v23;
                self->mUnk39C = t12;
                At<f32>(loc8, 0x4) = t13;
                Fn_7100FF3668((u8*)self + 0x388, (loc8 + 0x0));
            }
        }
    }
    u32 v25 = (u32)self->mUnk3A4;
    if (!(v25 != t3)) {
        u32 v26 = self->mUnk368;
        if (!(v26 == 0)) {
            u64 v27 = self->mUnk370;
            u64 t14 = (u64)(s32)v26;
            u32 t15 = (u32)((u32)r0 >> 24);
            u64 t16 = (u64)(t14 << 4);
            u64 l0 = (u64)(u64)(u8*)v27 + 0xF;
            u64 l1 = t16;
            for (;;) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                u32 v28 = (u32)At<u8>((void*)l0, -0x3);
                u32 v29 = (u32)At<u8>((void*)l0, -0x1);
                u32 v30 = (u32)At<u8>((void*)l0, 0x0);
                if (((v28 == t0) ? v29 == t3 : 0) ? t15 == v30 : 0) {
                    f32 v31 = At<f32>((void*)l0, -0x7);
                    u64 t17 = (u64)(a1) + 0x6F0268ull;
                    u64 v32 = At<u64>((void*)t17, 0x0);
                    f32 v33 = At<f32>((void*)v32, 0xA4);
                    u32 t18 = (u32)((u32)r0 >> 8);
                    self->mUnk3A0 = (u8)t0;
                    self->mUnk3A1 = (u8)t18;
                    self->mUnk3A2 = (u8)t3;
                    self->mUnk3A3 = (u8)t15;
                    f32 t19 = v33 - v31;
                    self->mUnk398 = t19;
                    u32 m25;
                    if (l1 == 0x10ull) {
                        m25 = v26;
                    } else {
                        u32 t20 = (u32)(v26 - 0x1u);
                        u64 t21 = (u64)(v27 + ((u64)(s32)t20 << 4));
                        u64 v34 = At<u64>((void*)t21, 0x0);
                        u64 v35 = At<u64>((void*)t21, 0x8);
                        At<u64>((void*)l0, -0xF) = v34;
                        At<u64>((void*)l0, -0x7) = v35;
                        u32 v36 = self->mUnk368;
                        m25 = v36;
                    }
                    u32 t22 = (u32)(m25 - 0x1u);
                    self->mUnk368 = t22;
                    break;
                } else {
                    u64 t23 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl1 = t23;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
