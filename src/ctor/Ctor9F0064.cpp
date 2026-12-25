// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_7100567AFC[] __asm__("g_7100567AFC");
extern u8 G_7100765AF0[] __asm__("g_7100765AF0");
extern u8 G_71012CE5E8[] __asm__("g_71012CE5E8");
extern u8 G_71012CE6DC[] __asm__("g_71012CE6DC");
extern u8 G_71012CE6E4[] __asm__("g_71012CE6E4");
extern u8 G_71013BA0F8[] __asm__("g_71013BA0F8");  // "Roll_DetectPlayerCreviceL"
extern u8 G_71013BB086[] __asm__("g_71013BB086");  // "Roll_DetectPlayerCreviceR"
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
Result Fn_7100734984(void*) __asm__("Fn_7100734984");
u32 Fn_71009F066C(void*, u64) __asm__("Fn_71009F066C");
u32 Fn_71009F06D4(u32) __asm__("Fn_71009F06D4");
u32 Fn_71009F06F0(u64, u64) __asm__("Fn_71009F06F0");
u64 Fn_71009F0710(u64, u64) __asm__("Fn_71009F0710");
void Fn_71009F0800(void*, u64, void*, void*) __asm__("Fn_71009F0800");
u64 Fn_71009F0874(void*, void*, void*) __asm__("Fn_71009F0874");
void Fn_71009F0908(u64, void*, u64) __asm__("Fn_71009F0908");
void Fn_7100AB005C(void*, u64, f32) __asm__("Fn_7100AB005C");
u64 Fn_CastEntity6B5670(u64) __asm__("_Z16CastEntity6B5670P10EntityBase");
u64 Fn_CastEntity711B54(u64) __asm__("_Z16CastEntity711B54P10EntityBase");
u32 Fn_Crc32String304C98(void*) __asm__("_Z17Crc32String304C98PKc");
u64 Fn_FindCastEntity7142E0(u64, void*) __asm__("_Z20FindCastEntity7142E0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67E060(u64, u64) __asm__("_Z16FindEntity67E060RK8ParamSetP11EntityWorld");
u32 Fn_FindLinkedTarget0A6F8C(u64, u64, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Result Fn_LinkOwner884834_Append(u64, void*) __asm__("_ZN15LinkOwner8848346AppendEPK8LinkItem");
u64 Fn_LinkedParamEntityA2D390(void*, u64) __asm__("_Z23LinkedParamEntityA2D390P11EntityWorldm");

struct Obj9F0064 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x1C];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x38];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x44C];
    f32 mUnk550;  // 0x550
    f32 mUnk554;  // 0x554
};

u64 Init9F0064(Obj9F0064* self, u8* a1);

// 0x71009F0064
u64 Init9F0064(Obj9F0064* self, u8* a1) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x190];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v1 + 0x2C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    if (!(v2 == 0)) {
        u32 v3 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v3 & 0xF8u);
        u64 v4 = At<u64>((void*)v2, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64, void*, u64))v5)(v2, (u8*)self + 0x40, (u64)t1);
    }
    u64 v6 = self->mUnk20;
    u64 r2 = Fn_FindEntity53E2F0(v6, a1);
    if (!(r2 == 0)) {
        At<void*>(loc20, 0x58) = self;
        At<void*>(loc20, 0x60) = G_7100567AFC;
        At<u64>(loc20, 0x68) = 0x0;
        At<u64>(loc20, 0x70) = 0x0;
        new ((loc20 + 0xC0)) Result(Fn_LinkOwner884834_Append(r2, (loc20 + 0x58)));
        u64 v7 = At<u64>(loc20, 0xC0);
        At<u64>(loc20, 0xC0) = 0x0;
        u64 v8 = self->mUnk80;
        if (v8 != v7) {
            self->mUnk80 = v7;  // cold
            if (!(v8 == 0)) {  // cold
                u64 v9 = At<u64>((void*)v8, 0x0);  // cold
                u64 v10 = At<u64>((void*)v9, 0x8);  // cold
                ((void (*)(u64))v10)(v8);  // cold
                u64 v11 = At<u64>(loc20, 0xC0);  // cold
                if (!(v11 == 0)) {  // cold
                    At<u64>(loc20, 0xC0) = 0x0;  // cold
                    u64 v12 = At<u64>((void*)v11, 0x0);  // cold
                    u64 v13 = At<u64>((void*)v12, 0x8);  // cold
                    ((void (*)(u64))v13)(v11);  // cold
                }
            }
        }
    }
    At<void*>(loc0, 0x18) = (u8*)a1 + 0x38;
    u32 r6 = Fn_FindLinkedTarget0A6F8C((u64)(u64)self, (u64)((u64)a1 + 0x38), 0x995DA8C7);
    u64 r7 = Fn_LinkedParamEntityA2D390(a1, (u64)(u32)r6);
    if (!(r7 == 0)) {
        u64 v14 = At<u64>(loc0, 0x18);
        u32 r8 = Fn_71009F06F0(r7, v14);
        u64 m37;
        if ((u32)((u32)r8 + 0x1u) == 0) {
            goto tail0;  // warm 1
        }
        {
            u32 t2 = (u32)((u32)r8 & 0x1FFFFu);
            u64 t3 = (u64)((u64)(u64)a1 + ((u64)(u32)t2 << 4));
            u64 t4 = (u64)((u8*)t3) + 0x570160ull;
            u64 v15 = At<u64>((void*)t4, 0x0);
            if (v15 == 0) {
                goto tail0;  // warm 1
            }
            u32 v16 = At<u32>((void*)v15, 0x18);
            if (v16 != (u32)r8) {
                goto tail0;  // warm 1
            }
            u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
            u32 t5 = (u32)(v17 & 0x6u);
            if (t5 != 0x2u) {
                goto tail0;  // warm 1
            }
            m37 = v15;
            goto tail2;
        }
        tail0:;
        {
            m37 = 0x0;
        }
        tail2:;
        u64 r9 = Fn_CastEntity6B5670(m37);
        if (!(r9 == 0)) {
            u64 v18 = At<u64>((void*)r7, 0x20);
            u64 v19 = At<u64>((void*)v18, 0x38);
            u64 v20 = At<u64>((void*)v19, 0x3C);
            u32 v21 = At<u32>((void*)v19, 0x44);
            At<u32>(self, 0x54C) = v21;
            At<u64>(self, 0x544) = v20;
            u64 v22 = At<u64>((void*)r9, 0x20);
            f32 v23 = At<f32>(self, 0x544);
            f32 v24 = At<f32>(self, 0x54C);
            u64 v25 = At<u64>((void*)v22, 0x38);
            f32 v26 = At<f32>((void*)v25, 0x3C);
            f32 v27 = At<f32>((void*)v25, 0x40);
            f32 t6 = v26 - v23;
            f32 v28 = At<f32>(self, 0x548);
            f32 t7 = v27 - v28;
            f32 v29 = At<f32>((void*)v25, 0x44);
            f32 t8 = t6 * t6;
            f32 t9 = v29 - v24;
            f32 t10 = __builtin_elementwise_fma(t7, t7, t8);
            v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t12 = __builtin_elementwise_fma(t9, t9, t10);
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 1);
            f32 m41;
            if (!(t12 > 0.0f)) {
                m41 = 0.0f;  // warm 1
            } else {
                v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t11, 0);
                f64 v30 = G_71013BF2E0;
                v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                f32 t22 = t12 * vgetq_lane_f32(t21, 0);
                m41 = t22;
            }
            u64 v31 = At<u64>(loc0, 0x18);
            self->mUnk550 = m41;
            u32 r10 = Fn_71009F06F0(r9, v31);
            u64 m49;
            if ((u32)((u32)r10 + 0x1u) == 0) {
                goto tail3;  // warm 1
            }
            {
                u32 t23 = (u32)((u32)r10 & 0x1FFFFu);
                u64 t24 = (u64)((u64)(u64)a1 + ((u64)(u32)t23 << 4));
                u64 t25 = (u64)((u8*)t24) + 0x570160ull;
                u64 v32 = At<u64>((void*)t25, 0x0);
                if (v32 == 0) {
                    goto tail3;  // warm 1
                }
                u32 v33 = At<u32>((void*)v32, 0x18);
                if (v33 != (u32)r10) {
                    goto tail3;  // warm 1
                }
                u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                u32 t26 = (u32)(v34 & 0x6u);
                if (t26 != 0x2u) {
                    goto tail3;  // warm 1
                }
                m49 = v32;
                goto tail5;
            }
            tail3:;
            {
                m49 = 0x0;
            }
            tail5:;
            u64 r11 = Fn_CastEntity6B5670(m49);
            if (!(r11 == 0)) {
                u64 v35 = At<u64>((void*)r11, 0x20);
                f32 v36 = At<f32>(self, 0x544);
                f32 v37 = At<f32>(self, 0x54C);
                u64 v38 = At<u64>((void*)v35, 0x38);
                f32 v39 = At<f32>((void*)v38, 0x3C);
                f32 v40 = At<f32>((void*)v38, 0x40);
                f32 t27 = v39 - v36;
                f32 v41 = At<f32>(self, 0x548);
                f32 t28 = v40 - v41;
                f32 v42 = At<f32>((void*)v38, 0x44);
                f32 t29 = t27 * t27;
                f32 t30 = v42 - v37;
                f32 t31 = __builtin_elementwise_fma(t28, t28, t29);
                f32 t32 = __builtin_elementwise_fma(t30, t30, t31);
                f32 m53;
                if (!(t32 > 0.0f)) {
                    m53 = 0.0f;  // warm 1
                } else {
                    u64 v43 = At<u64>(loc0, 0x0);
                    u64 v44 = At<u64>(loc0, 0x8);
                    f64 v45 = G_71013BF2E0;
                    v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 0);
                    v4f t34 = vcombine_f32(vget_low_f32(vmaxq_f32(t33, vreinterpretq_f32_f64(vsetq_lane_f64(v45, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                    f32 t42 = t32 * vgetq_lane_f32(t41, 0);
                    m53 = t42;
                }
                self->mUnk554 = m53;
            }
        }
    }
    u32 v46 = self->mUnkC4;
    u64 m77;
    if ((u32)(v46 + 0x1u) == 0) {
        goto tail6;  // warm 1
    }
    {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v46);
        if (!ent0) {
            goto tail6;  // warm 1
        } else {
            u64 v47 = (u64)ent0;
            m77 = v47;
            goto tail8;
        }
    }
    tail6:;
    {
        m77 = 0x0;
    }
    tail8:;
    u64 r12 = Fn_CastEntity711B54(m77);
    At<void*>(loc20, 0x108) = self;
    At<void*>(loc20, 0x110) = G_7100765AF0;
    At<u64>(loc20, 0x118) = 0x0;
    At<u64>(loc20, 0x120) = 0x0;
    Fn_71009F0800((loc20 + 0x58), r12, (u8*)self + 0x86C, (loc20 + 0x108));
    u64 v50 = At<u64>(loc20, 0x58);
    At<u64>(loc20, 0x58) = 0x0;
    u64 v51 = self->mUnk98;
    if (v51 != v50) {
        self->mUnk98 = v50;  // warm 1
        if (!(v51 == 0)) {  // warm 1
            u64 v52 = At<u64>((void*)v51, 0x0);  // warm 1
            u64 v53 = At<u64>((void*)v52, 0x8);  // warm 1
            ((void (*)(u64))v53)(v51);  // warm 1
            u64 v54 = At<u64>(loc20, 0x58);  // warm 1
            if (!(v54 == 0)) {  // warm 1
                At<u64>(loc20, 0x58) = 0x0;  // warm 1
                u64 v55 = At<u64>((void*)v54, 0x0);  // warm 1
                u64 v56 = At<u64>((void*)v55, 0x8);  // warm 1
                ((void (*)(u64))v56)(v54);  // warm 1
            }
        }
    }
    At<void*>(loc20, 0xE8) = self;
    At<void*>(loc20, 0xF0) = G_7100765AF0;
    At<u64>(loc20, 0xF8) = 0x0;
    At<u64>(loc20, 0x100) = 0x0;
    Fn_71009F0800((loc20 + 0x58), r12, (u8*)self + 0x874, (loc20 + 0xE8));
    u64 v57 = At<u64>(loc20, 0x58);
    At<u64>(loc20, 0x58) = 0x0;
    u64 v58 = self->mUnkA0;
    if (v58 != v57) {
        self->mUnkA0 = v57;  // warm 1
        if (!(v58 == 0)) {  // warm 1
            u64 v59 = At<u64>((void*)v58, 0x0);  // warm 1
            u64 v60 = At<u64>((void*)v59, 0x8);  // warm 1
            ((void (*)(u64))v60)(v58);  // warm 1
            u64 v61 = At<u64>(loc20, 0x58);  // warm 1
            if (!(v61 == 0)) {  // warm 1
                At<u64>(loc20, 0x58) = 0x0;  // warm 1
                u64 v62 = At<u64>((void*)v61, 0x0);  // warm 1
                u64 v63 = At<u64>((void*)v62, 0x8);  // warm 1
                ((void (*)(u64))v63)(v61);  // warm 1
            }
        }
    }
    u64 v64 = self->mUnk20;
    u64 r19 = Fn_FindCastEntity7142E0(v64, a1);
    if (r19 != 0) {
        At<void*>(loc20, 0x58) = self;  // warm 1
        At<void*>(loc20, 0x60) = G_71012CE5E8;  // warm 1
        At<u64>(loc20, 0x68) = 0x0;  // warm 1
        At<u64>(loc20, 0x70) = 0x0;  // warm 1
        Fn_71009F0908(r19, (loc20 + 0x58), 0x1);  // warm 1
    }
    u64 v65 = At<u64>(loc0, 0x18);
    At<u64>(loc20, 0xE0) = 0x0;
    At<void*>(loc20, 0xC8) = self;
    At<u64>(loc20, 0xD0) = v65;
    u64 v66 = self->mUnk10;
    At<void*>(loc20, 0xC0) = (u8*)v66 + 0x40;
    At<u32>(loc20, 0xD8) = 0x8F0944EA;
    new ((loc20 + 0x58)) Result(Fn_7100734984((loc20 + 0xC0)));
    u64 v67 = At<u64>(loc20, 0x58);
    u64 v68 = At<u64>(loc20, 0x60);
    u64 m163;
    if (v67 == v68) {
        m163 = (u64)(u64)a1;
    } else {
        u64 l0 = (u64)(u64)a1;
        u64 l1 = v68;
        for (;;) {
            u32 v69 = At<u32>(loc20, 0xB8);
            u64 r22 = Fn_71009F0710(l0, (u64)v69);
            At<u64>(loc20, 0x50) = r22;
            u64 m134;
            if (r22 == 0) {
                m134 = l1;
            } else {
                At<void*>(loc20, 0x40) = (loc20 + 0x50);
                At<u64>(loc20, 0x48) = l0;
                u32 r23 = Fn_71009F06D4(0x0);
                u64 v70 = At<u64>(loc0, 0x18);
                u32 r24 = Fn_FindLinkedTarget0A6F8C(r22, v70, (u64)(u32)r23);
                u64 v71 = At<u64>(loc20, 0x50);
                u32 r25 = Fn_71009F06D4(0x1);
                u32 r26 = Fn_FindLinkedTarget0A6F8C(v71, v70, (u64)(u32)r25);
                u32 r27 = Fn_71009F066C((loc20 + 0x40), 0x2);
                u32 r28 = Fn_71009F066C((loc20 + 0x40), 0x3);
                u32 r29 = Fn_71009F066C((loc20 + 0x40), 0x4);
                u32 r30 = Fn_71009F066C((loc20 + 0x40), 0x5);
                u32 r31 = Fn_71009F066C((loc20 + 0x40), 0x6);
                u32 v72 = (u64)(s32)self->mUnk100;
                u64 t47 = (u64)((u64)((u64)self + 0x104) + (u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)0x1Cu);
                At<u32>((void*)t47, 0x18) = (u32)r31;
                At<u32>((void*)t47, 0x0) = (u32)r24;
                At<u32>((void*)t47, 0x4) = (u32)r26;
                At<u32>((void*)t47, 0x8) = (u32)r27;
                At<u32>((void*)t47, 0xC) = (u32)r28;
                At<u32>((void*)t47, 0x10) = (u32)r29;
                At<u32>((void*)t47, 0x14) = (u32)r30;
                u64 v73 = At<u64>(loc20, 0x60);
                u32 v74 = self->mUnk100;
                u32 t48 = (u32)(v74 + 0x1u);
                self->mUnk100 = t48;
                m134 = v73;
            }
            u64 v75 = At<u64>(loc20, 0x68);
            Fn_7100065950(v75, (loc20 + 0x58), m134, (loc20 + 0x70));
            u64 v76 = At<u64>(loc20, 0x58);
            u64 v77 = At<u64>(loc20, 0x60);
            if (v76 != v77) {
                l1 = v77;
                continue;
            } else {
                break;
            }
        }
        m163 = l0;
    }
    u64 v78 = self->mUnk30;
    u64 v79 = At<u64>((void*)v78, 0x1F8);
    f32 v80 = At<f32>((void*)v79, 0x1C);
    Fn_7100AB005C(self, m163, v80);
    u64 v81 = self->mUnk20;
    u64 r34 = Fn_FindEntity67E060(v81, m163);
    u64 m174;
    if (r34 == 0) {
        m174 = r34;
    } else {
        At<u64>(loc20, 0x58) = r34;
        At<void*>(loc20, 0x60) = (u8*)self + 0xD0;
        u32 r35 = Fn_Crc32String304C98(G_71013BA0F8);
        At<u32>(loc20, 0xC0) = (u32)r35;
        At<void*>(loc20, 0x20) = self;
        At<void*>(loc20, 0x28) = G_71012CE6DC;
        At<u64>(loc20, 0x30) = 0x0;
        At<u64>(loc20, 0x38) = 0x0;
        Fn_71009F0874((loc20 + 0x58), (loc20 + 0xC0), (loc20 + 0x20));
        u32 r37 = Fn_Crc32String304C98(G_71013BB086);
        At<u32>(loc20, 0xC0) = (u32)r37;
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_71012CE6E4;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        u64 r38 = Fn_71009F0874((loc20 + 0x58), (loc20 + 0xC0), (loc20 + 0x0));
        m174 = r38;
    }
    return m174;
}
