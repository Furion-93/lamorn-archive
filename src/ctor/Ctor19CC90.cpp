// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013D0A2C[] __asm__("g_71013D0A2C");
extern u8 G_71013D0A34[] __asm__("g_71013D0A34");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470");
u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
u64 Fn_710019D440(u64, u64) __asm__("Fn_710019D440");
Result Fn_710019D7BC(u64) __asm__("Fn_710019D7BC");
u64 Fn_710019E2E4(void*, u64) __asm__("Fn_710019E2E4");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
void Fn_710067FBD4(void*) __asm__("Fn_710067FBD4");
void Fn_710067FCDC(void*, void*) __asm__("Fn_710067FCDC");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");
Result Fn_Init19D650(void*, u64) __asm__("_Z10Init19D650P9Obj19D650");
void Fn_Init19DD9C(void*, u64, void*) __asm__("_Z10Init19DD9CP9Obj19DD9CPhS1_");
void Fn_Init19E4A0(void*, u64) __asm__("_Z10Init19E4A0P9Obj19E4A0Ph");
Pair2 Fn_Init1D90C8(void*, void*) __asm__("_Z10Init1D90C8P9Obj1D90C8Ph");
void Fn_MaybeOwnedPtr_MoveAssign(void*, void*) __asm__("_ZN13MaybeOwnedPtr10MoveAssignEOS_");
u64 Fn_memcpy(u64, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_19(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj19CC90 {
    u8 mPad0[0x908];
    u32 mUnk908;  // 0x908
    u8 mPad90C[0x4];
    u64 mUnk910;  // 0x910
    u8 mPad918[0x10];
    u64 mUnk928;  // 0x928
    u8 mPad930[0x330];
    u64 mUnkC60;  // 0xC60
    u8 mUnkC68;  // 0xC68
    u8 mPadC69[0x17];
    u64 mUnkC80;  // 0xC80
    u8 mUnkC88;  // 0xC88
    u8 mPadC89[0x7];
    u8 mUnkC90;  // 0xC90
    u8 mPadC91[0x7];
    f32 mUnkC98;  // 0xC98
    u8 mPadC9C[0x8];
    f32 mUnkCA4;  // 0xCA4
    u8 mPadCA8[0x14];
    f32 mUnkCBC;  // 0xCBC
    u8 mPadCC0[0x14];
    u32 mUnkCD4;  // 0xCD4
    u64 mUnkCD8;  // 0xCD8
    u64 mUnkCE0;  // 0xCE0
    u64 mUnkCE8;  // 0xCE8
    u64 mUnkCF0;  // 0xCF0
    u8 mUnkCF8;  // 0xCF8
    u8 mPadCF9[0x103];
    f32 mUnkDFC;  // 0xDFC
    f32 mUnkE00;  // 0xE00
    u8 mPadE04[0x14];
    u64 mUnkE18;  // 0xE18
    u8 mUnkE20;  // 0xE20
    u8 mPadE21[0x17];
    u64 mUnkE38;  // 0xE38
    u8 mUnkE40;  // 0xE40
    u8 mPadE41[0x13];
    u8 mUnkE54;  // 0xE54
};

u64 Fn_710019CC90(Obj19CC90* self, u64 a1, f32 f0) __asm__("Fn_710019CC90");

// 0x710019CC90
u64 Fn_710019CC90(Obj19CC90* self, u64 a1, f32 f0) {
    alignas(8) u8 frame[0x5D0];
    u32 v0 = (u32)self->mUnkE54;
    u64 m119;
    if (v0 != 0) {
        m119 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk910;
        u64 m6;
        u64 m111;
        if (!(v1 == 0)) {
            m6 = v1;
            goto tail0;
        }
        {
            Fn_Init19E4A0(self, a1);
            u64 r1 = Fn_710019E2E4(self, a1);
            u64 v2 = self->mUnk910;
            if (v2 != 0) {
                m6 = v2;
                goto tail0;
            }
            m111 = r1;
            goto tail1;
        }
        tail0:;
        {
            At<u64>(frame, 0x390) = 0x0;
            At<u64>(frame, 0x3A0) = 0x3F800000;
            u64 v3 = At<u64>(G_71013D0A2C, 0);
            u64 v4 = At<u64>(G_71013D0A34, 0);
            At<u64>(frame, 0x388) = 0x0;
            At<u64>(frame, 0x398) = 0x0;
            At<u64>(frame, 0x3A8) = 0x477FFF0000000000;
            At<u64>(frame, 0x3B0) = 0x0;
            At<u64>(frame, 0x3B8) = 0x0;
            At<u64>(frame, 0x3C0) = 0x0;
            At<u64>(frame, 0x3C8) = v3;
            At<u64>(frame, 0x3D0) = v4;
            At<u64>(frame, 0x3D8) = v3;
            At<u64>(frame, 0x3E0) = v4;
            At<u8>(frame, 0x3E8) = 0x0;
            Fn_memset((frame + 0x3EC), 0x0, 0x100);
            At<u8>(frame, 0x510) = 0x0;
            At<u64>(frame, 0x4EC) = 0x3F8000003F800000;
            u32 v5 = self->mUnk908;
            At<u8>(frame, 0x530) = 0x0;
            u32 m27;
            if ((u32)(v5 + 0x1u) == 0) {
                goto tail2;
            }
            {
                u64 t0 = (u64)((u64)v5 & 0x1FFFFull);
                u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                u64 v6 = At<u64>((void*)t2, 0x0);
                if (v6 == 0) {
                    goto tail2;
                }
                u32 v7 = At<u32>((void*)v6, 0x18);
                if (v7 != v5) {
                    goto tail2;
                }
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t3 = (u32)(v8 & 0x6u);
                if (t3 != 0x2u) {
                    goto tail2;
                }
                u64 v9 = At<u64>((void*)v6, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x10);
                u64 r3 = ((u64 (*)(u64))v10)(v6);
                if ((u32)r3 != 0x84FB5798u) {
                    goto tail2;
                }
                u64 r4 = Fn_710019D440(v6, a1);
                if (r4 == 0) {
                    goto tail2;
                }
                new ((frame + 0x10)) Result(Fn_710019D7BC(r4));
                Fn_memcpy((u64)(u64)(frame + 0x388), (frame + 0x10), 0x16C);
                u32 v11 = (u32)At<u8>(frame, 0x198);
                u32 v12 = (u32)At<u8>(frame, 0x510);
                if (v11 != 0) {
                    u64 m8;
                    if (v12 != 0) {
                        Fn_AssetRef_aSERKS_((frame + 0x4F8), (frame + 0x180));
                        u64 v13 = At<u64>(frame, 0x190);
                        m8 = v13;
                    } else {
                        u64 v14 = At<u64>(frame, 0x180);
                        At<u64>(frame, 0x180) = 0x0;
                        At<u64>(frame, 0x4F8) = v14;
                        u32 v15 = (u32)At<u8>(frame, 0x188);
                        u64 v16 = At<u64>(frame, 0x190);
                        At<u8>(frame, 0x500) = (u8)v15;
                        At<u8>(frame, 0x188) = 0x0;
                        At<u8>(frame, 0x510) = 0x1;
                        m8 = v16;
                    }
                    At<u64>(frame, 0x190) = 0x0;
                    At<u64>(frame, 0x508) = m8;
                } else {
                    if (v12 != 0) {
                        Fn_7100019F00((frame + 0x4F8));
                    }
                    At<u8>(frame, 0x510) = 0x0;
                }
                u32 v17 = (u32)At<u8>(frame, 0x1B8);
                u32 v18 = (u32)At<u8>(frame, 0x530);
                if (v17 != 0) {
                    u64 m16;
                    if (v18 != 0) {
                        Fn_AssetRef_aSERKS_((frame + 0x518), (frame + 0x1A0));
                        u64 v19 = At<u64>(frame, 0x1B0);
                        m16 = v19;
                    } else {
                        u64 v20 = At<u64>(frame, 0x1A0);
                        At<u64>(frame, 0x1A0) = 0x0;
                        At<u64>(frame, 0x518) = v20;
                        u32 v21 = (u32)At<u8>(frame, 0x1A8);
                        u64 v22 = At<u64>(frame, 0x1B0);
                        At<u8>(frame, 0x520) = (u8)v21;
                        At<u8>(frame, 0x1A8) = 0x0;
                        At<u8>(frame, 0x530) = 0x1;
                        m16 = v22;
                    }
                    At<u64>(frame, 0x1B0) = 0x0;
                    At<u64>(frame, 0x528) = m16;
                } else {
                    if (v18 != 0) {
                        Fn_7100019F00((frame + 0x518));
                    }
                    At<u8>(frame, 0x530) = 0x0;
                }
                u32 v23 = (u32)At<u8>(frame, 0x1B8);
                if (!(v23 == 0)) {
                    Fn_7100019F00((frame + 0x1A0));
                }
                u32 v24 = (u32)At<u8>(frame, 0x198);
                if (!(v24 == 0)) {
                    Fn_7100019F00((frame + 0x180));
                }
                u64 v25 = At<u64>((void*)r4, 0x30);
                u32 v26 = (u32)At<u8>((void*)v25, 0x90);
                if (v26 == 0) {
                    u64 v27 = At<u64>(self, 0xCC0);
                    At<u64>(frame, 0x3B0) = v27;
                    u32 v28 = At<u32>(self, 0xCC8);
                    At<u32>(frame, 0x3B8) = v28;
                }
                m27 = 0x1;
                goto tail7;
            }
            tail2:;
            {
                f32 v29 = self->mUnkC98;
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v29);
                At<u64>(frame, 0x8) = 0x0;
                f32 m25;
                if (!(v29 > 0.0f)) {
                    m25 = 0.0f;
                } else {
                    v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v29, vdupq_n_f32(0), 0), 0), t4, 0);
                    v4f t6 = vcombine_f32(vrecpe_f32(vget_low_f32(t5)), vdup_n_f32(0));
                    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t5)), vdup_n_f32(0));
                    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
                    v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t5)), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
                    f32 t11 = -0.0f * vgetq_lane_f32(t10, 0);
                    m25 = t11;
                }
                u64 v30 = At<u64>(self, 0xCC0);
                u64 v31 = self->mUnkCE0;
                At<u64>(frame, 0x3B0) = v30;
                u32 v32 = At<u32>(self, 0xCC8);
                f32 v33 = self->mUnkCA4;
                f32 v34 = self->mUnkCBC;
                At<u32>(frame, 0x3B8) = v32;
                u64 v35 = self->mUnkCD8;
                u64 v36 = At<u64>(self, 0xC9C);
                u64 v37 = At<u64>(self, 0xCAC);
                u64 v38 = At<u64>(self, 0xCB4);
                u32 v39 = (u32)self->mUnkCF8;
                At<u64>(frame, 0x3C8) = v35;
                At<u64>(frame, 0x3D0) = v31;
                u64 v40 = self->mUnkCF0;
                u64 v41 = self->mUnkCE8;
                At<u64>(frame, 0x3D8) = v41;
                At<u64>(frame, 0x3E0) = v40;
                u64 t12 = (u64)((u64)(u64)((frame + 0x10)) | 0x3ull);
                Fn_memcpy(t12, (u8*)self + 0xCFC, 0x100);
                u64 v42 = At<u64>(self, 0xCCC);
                u64 v43 = At<u64>(frame, 0x0);
                u64 v44 = At<u64>(frame, 0x8);
                At<u64>(frame, 0x38C) = v36;
                f32 v45 = self->mUnkDFC;
                At<f32>(frame, 0x394) = v33;
                At<u64>(frame, 0x39C) = v37;
                f32 v46 = self->mUnkE00;
                At<u64>(frame, 0x3A4) = v38;
                At<f32>(frame, 0x398) = m25;
                At<u64>(frame, 0x3BC) = v42;
                u32 v47 = self->mUnkCD4;
                At<f32>(frame, 0x3AC) = v34;
                At<u32>(frame, 0x388) = (u32)v43;
                At<u8>(frame, 0x3E8) = (u8)v39;
                At<u32>(frame, 0x3C4) = v47;
                Fn_memcpy((u64)(u64)(frame + 0x3E9), (frame + 0x10), 0x103);
                At<f32>(frame, 0x4EC) = v45;
                At<f32>(frame, 0x4F0) = v46;
                m27 = 0x0;
            }
            tail7:;
            u64 v48 = self->mUnk928;
            u64 m57;
            u32 m58;
            if (v48 != 0) {
                At<u64>(frame, 0x380) = 0x0;
                At<u64>(frame, 0x378) = 0x0;
                Fn_Init19DD9C(self, a1, (frame + 0x378));
                u64 v49 = self->mUnk928;
                u64 v50 = At<u64>((void*)v49, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x18);
                ((void (*)(u64, u64, void*, void*, void*, f32))v51)(v49, a1, (frame + 0x388), (u8*)self + 0x930, (frame + 0x378), f0);
                Fn_memcpy((u64)((u64)self + 0xC98), (u8*)self + 0xAE0, 0x16C);
                u32 v52 = (u32)self->mUnkC68;
                u32 v53 = (u32)self->mUnkE20;
                if (v52 != 0) {
                    if (v53 == 0) {
                        Fn_AssetRef_C1ERKS_((u8*)self + 0xE08, (u8*)self + 0xC50);
                        u64 v54 = self->mUnkC60;
                        self->mUnkE18 = v54;
                        self->mUnkE20 = 0x1;
                    } else {
                        Fn_AssetRef_aSERKS_((u8*)self + 0xE08, (u8*)self + 0xC50);
                        u64 v55 = self->mUnkC60;
                        self->mUnkE18 = v55;
                    }
                } else {
                    if (v53 != 0) {
                        Fn_7100019F00((u8*)self + 0xE08);
                    }
                    self->mUnkE20 = 0x0;
                }
                u32 v56 = (u32)self->mUnkC88;
                u32 v57 = (u32)self->mUnkE40;
                if (v56 != 0) {
                    if (v57 == 0) {
                        Fn_AssetRef_C1ERKS_((u8*)self + 0xE28, (u8*)self + 0xC70);
                        u64 v58 = self->mUnkC80;
                        self->mUnkE38 = v58;
                        self->mUnkE40 = 0x1;
                    } else {
                        Fn_AssetRef_aSERKS_((u8*)self + 0xE28, (u8*)self + 0xC70);
                        u64 v59 = self->mUnkC80;
                        self->mUnkE38 = v59;
                    }
                } else {
                    if (v57 != 0) {
                        Fn_7100019F00((u8*)self + 0xE28);
                    }
                    self->mUnkE40 = 0x0;
                }
                u32 v60 = (u32)self->mUnkC90;
                if (v60 != 0) {
                    At<u8>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    Fn_MaybeOwnedPtr_MoveAssign((u8*)self + 0x920, (frame + 0x10));
                    u32 v61 = (u32)At<u8>(frame, 0x10);
                    if (!(v61 == 0)) {
                        u64 v62 = At<u64>(frame, 0x18);
                        if (!(v62 == 0)) {
                            u64 v63 = At<u64>((void*)v62, 0x0);
                            u64 v64 = At<u64>((void*)v63, 0x8);
                            ((void (*)(u64))v64)(v62);
                        }
                    }
                    Fn_memset((frame + 0x10), 0x0, 0x368);
                    At<u32>(frame, 0x28) = 0x3F800000;
                    At<u64>(frame, 0x30) = 0x477FFF0000000000;
                    At<u64>(frame, 0x38) = 0x0;
                    At<u64>(frame, 0x40) = 0x0;
                    At<u64>(frame, 0x48) = 0x0;
                    At<u64>(frame, 0x50) = v3;
                    At<u64>(frame, 0x58) = v4;
                    At<u64>(frame, 0x60) = v3;
                    At<u64>(frame, 0x68) = v4;
                    Fn_memset((frame + 0x74), 0x0, 0x100);
                    At<u8>(frame, 0x1B8) = 0x0;
                    At<u64>(frame, 0x174) = 0x3F8000003F800000;
                    At<u64>(frame, 0x1C0) = 0x0;
                    At<u64>(frame, 0x1C8) = 0x0;
                    At<u64>(frame, 0x1D0) = 0x0;
                    At<u32>(frame, 0x1D8) = 0x3F800000;
                    At<u64>(frame, 0x200) = v3;
                    At<u64>(frame, 0x208) = v4;
                    At<u64>(frame, 0x210) = v3;
                    At<u64>(frame, 0x218) = v4;
                    At<u64>(frame, 0x1E0) = 0x477FFF0000000000;
                    At<u64>(frame, 0x1E8) = 0x0;
                    At<u64>(frame, 0x1F0) = 0x0;
                    At<u64>(frame, 0x1F8) = 0x0;
                    Fn_memset((frame + 0x224), 0x0, 0x100);
                    At<u8>(frame, 0x368) = 0x0;
                    At<u64>(frame, 0x324) = 0x3F8000003F800000;
                    Fn_710067FCDC((u8*)self + 0x930, (frame + 0x10));
                    Fn_710067FBD4((frame + 0x10));
                }
                u64 v65 = At<u64>(frame, 0x380);
                u64 m55;
                if (v65 != 0) {
                    u64 v66 = G_710182C358;
                    u64 v67 = G_710182C348;
                    u64 t13 = (u64)(v65 - v67);
                    u64 t14 = (u64)(t13 >> 17);
                    u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
                    u64 t16 = (u64)((u8*)v66) + t15;
                    u64 v68 = At<u64>((void*)t16, 0x0);
                    u64 v69 = G_710182C368;
                    u64 t17 = (u64)((v68 == 0x0ull) ? v69 : v68);
                    u64 m53;
                    if (t17 == 0) {
                        m53 = v65;
                    } else {
                        u64 v70 = At<u64>((void*)t17, 0x0);
                        u64 v71 = At<u64>((void*)v70, 0x30);
                        Pair2 p31 = ((Pair2 (*)(u64, u64))v71)(t17, v65);
                        u64 r31 = p31.x;
                        u64 y31 = p31.y;
                        m53 = y31;
                    }
                    m55 = m53;
                } else {
                    m55 = v65;
                }
                m57 = m55;
                m58 = 0x1;
            } else {
                Fn_memcpy((u64)((u64)self + 0xC98), (frame + 0x388), 0x16C);
                Pair2 p33 = Fn_Init1D90C8((u8*)self + 0xE08, (frame + 0x4F8));
                u64 r33 = p33.x;
                u64 y33 = p33.y;
                m57 = y33;
                m58 = m27;
            }
            f32 v72 = At<f32>(self, 0xCC0);
            f32 v73 = At<f32>(self, 0xCC4);
            f32 t18 = v72 * f0;
            f32 v74 = At<f32>(self, 0xE48);
            f32 v75 = At<f32>(self, 0xCC8);
            f32 t19 = v73 * f0;
            f32 t20 = v75 * f0;
            f32 t21 = t18 + v74;
            f32 v76 = At<f32>(self, 0xE4C);
            f32 t22 = t19 + v76;
            f32 v77 = At<f32>(self, 0xE50);
            At<f32>(self, 0xE48) = t21;
            f32 t23 = t20 + v77;
            At<f32>(self, 0xE4C) = t22;
            u64 v78 = At<u64>(self, 0xE48);
            At<f32>(self, 0xE50) = t23;
            At<u64>(self, 0xCCC) = v78;
            u32 v79 = At<u32>(self, 0xE50);
            self->mUnkCD4 = v79;
            new ((frame + 0x10)) Result(Fn_Init19D650((u8*)self + 0xE08, m57));
            u64 v80 = At<u64>((void*)m6, 0x28);
            Fn_710004E470(v80, (u8*)m6 + 0x38, (frame + 0x10));
            u64 v81 = At<u64>(frame, 0x20);
            u32 m60;
            for (;;) {
                u32 t24 = __atomic_load_n((u32*)((u8*)v81 + 0x8), __ATOMIC_ACQUIRE);
                u32 t25 = (u32)(t24 - 0x1u);
                u32 t26 = t24;
                u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v81 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t27 != 0) {
                    continue;
                } else {
                    m60 = t25;
                    break;
                }
            }
            if ((s32)m60 <= (s32)0x0u) {
                u64 v82 = At<u64>(frame, 0x20);
                u64 v83 = At<u64>((void*)v82, 0x0);
                u64 v84 = At<u64>((void*)v83, 0x8);
                ((void (*)(u64))v84)(v82);
            }
            u64 r37 = Fn_memcpy((u64)((u64)m6 + 0x9C), (u8*)self + 0xC98, 0x16C);
            u32 v85 = (u32)At<u8>((void*)m6, 0x48);
            u32 t28 = (u32)(((u32)(v85 & 0x2u) == 0) ? 1 : 0);
            u32 t29 = (u32)(m58 ^ t28);
            u64 m90;
            if (((t29 >> 0) & 1) == 0) {
                u32 t30 = (u32)(v85 & 0xFFFFFFFDu);
                u32 t31 = (u32)((m58 != 0x0u) ? 0x2u : 0x0u);
                u32 t32 = (u32)(t30 | t31);
                At<u8>((void*)m6, 0x48) = (u8)t32;
                u64 m81;
                if (((v85 >> 2) & 1) != 0) {
                    m81 = r37;
                } else {
                    u32 t33 = (u32)(t32 & 0x3u);
                    u64 m72;
                    if (t33 != 0x3u) {
                        m72 = r37;
                    } else {
                        u64 v86 = At<u64>((void*)m6, 0x28);
                        u64 l0 = v86;
                        for (;;) {
                            u64 v87 = At<u64>((void*)l0, 0x0);
                            if (v87 != 0) {
                                l0 = v87;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_nn_os((u8*)l0 + 0x78);
                        u64 v88 = At<u64>((void*)l0, 0x30);
                        At<u64>((void*)m6, 0x18) = v88;
                        At<u64>((void*)m6, 0x20) = 0x0;
                        if (!(v88 == 0)) {
                            At<u64>((void*)v88, 0x20) = m6;
                        }
                        u64 v89 = At<u64>((void*)l0, 0x38);
                        At<void*>((void*)l0, 0x38) = (u8*)v89 + 0x1;
                        u64 v90 = At<u64>((void*)l0, 0x28);
                        if (v90 == 0) {
                            At<u64>((void*)l0, 0x28) = m6;
                        }
                        u64 v91 = At<u64>((void*)l0, 0x30);
                        if (!(v91 != v88)) {
                            At<u64>((void*)l0, 0x30) = m6;
                        }
                        u64 r39 = Fn_7100063580(l0);
                        u64 v92 = At<u64>((void*)r39, 0x0);
                        Fn_71001C0B60(v92, (u8*)m6 + 0x38);
                        u64 r41 = Fn_nn_os_19((u8*)l0 + 0x78);
                        u32 v93 = (u32)At<u8>((void*)m6, 0x48);
                        u32 t34 = (u32)(v93 | 0x4u);
                        At<u8>((void*)m6, 0x48) = (u8)t34;
                        m72 = r41;
                    }
                    m81 = m72;
                }
                m90 = m81;
            } else {
                m90 = r37;
            }
            u32 v94 = (u32)At<u8>(frame, 0x530);
            u64 m99;
            if (v94 == 0) {
                m99 = m90;
            } else {
                u64 r42 = Fn_7100019F00((frame + 0x518));
                m99 = r42;
            }
            u32 v95 = (u32)At<u8>(frame, 0x510);
            u64 m105;
            if (v95 == 0) {
                m105 = m99;
            } else {
                u64 r43 = Fn_7100019F00((frame + 0x4F8));
                m105 = r43;
            }
            m111 = m105;
        }
        tail1:;
        m119 = m111;
    }
    return m119;
}
