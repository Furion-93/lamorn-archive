// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_71001A0F24(void*, void*, u64, u64, f32) __asm__("Fn_71001A0F24");
void _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent(void*, void*, u64, void*) __asm__("_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent");
void Fn_71004D18A0(void*) __asm__("Fn_71004D18A0");
void Fn_710066DAB0(void*, u64, u64, void*, void*, void*, void*) __asm__("Fn_710066DAB0");
void Fn_710071ACFC(void*, u64, void*, void*) __asm__("Fn_710071ACFC");
Result Fn_71007420B0(void*, void*, f32) __asm__("Fn_71007420B0");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
u64 Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjD12834 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 InitD12834(ObjD12834* self, u8* a1, u64 a2, u8* a3);

// 0x7100D12834
u64 InitD12834(ObjD12834* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x548];
    u64 v0 = At<u64>(a3, 0x20);
    u64 r0 = Fn_ParamUserUnk18(self);
    u32 v1 = At<u32>((void*)r0, 0x0);
    u32 v2 = At<u32>((void*)v0, 0x18);
    u64 m31;
    if (v1 == v2) {
        m31 = r0;
    } else {
        u64 v3 = At<u64>((void*)v0, 0xF0);
        u64 v4 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m9;
        if ((u32)v4 == 0) {
            u64 t0 = (u64)(v3 + (v4 << 2));
            u64 m0;
            if (v3 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>((void*)v0, 0xB0);
                u64 t1 = (u64)(v3 - v3);
                u64 t2 = (u64)(v5 + t1);
                m0 = t2;
            }
            m9 = m0;
        } else {
            u64 t3 = (u64)(v4 << 2);
            u64 m3;
            u64 l0 = v3;
            u64 l1 = t3;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, 0x0);
                if (v6 == 0x7BDB4D92u) {
                    u64 t4 = (u64)(v3 + (v4 << 2));
                    if ((u8*)l0 == (u8*)t4) {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v7 = At<u64>((void*)v0, 0xB0);
                        u64 t5 = (u64)(l0 - v3);
                        u64 t6 = (u64)(v7 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v8 = At<u32>((void*)m9, 0x0);
        u64 m27;
        if ((u32)(v8 + 0x1u) != 0) {
            m27 = r0;
        } else {
            u32 v9 = (u32)At<u16>((void*)v0, 0x8C);
            u64 m24;
            if (((v9 >> 7) & 1) != 0) {
                f32 v10 = At<f32>(self, 0x3F4);
                u64 m20;
                if (!(v10 <= 0.0f)) {
                    m20 = r0;
                } else {
                    u64 v11 = At<u64>((void*)v0, 0x38);
                    u64 v12 = At<u64>((void*)v11, 0x3C);
                    u32 v13 = At<u32>((void*)v11, 0x44);
                    At<u64>(loc8, 0x538) = v12;
                    At<u32>(loc8, 0x540) = v13;
                    f32 r1 = Fn_71001A0F24((u8*)self + 0xA8, (loc8 + 0x538), 0x3F800000BF800000, 0x3F800000, 0.0f);
                    new ((loc8 + 0x508)) Result(Fn_71007420B0((u8*)self + 0xA8, G_71013BFA88, r1));
                    Fn_71004D18A0((loc8 + 0x508));
                    f32 t8 = __builtin_fabsf(r1);
                    f32 v14 = At<f32>(loc8, 0x514);
                    f32 v15 = G_71013BEEAC;
                    f32 v16 = At<f32>(loc8, 0x53C);
                    f32 v17 = At<f32>(loc8, 0x534);
                    f32 v18 = At<f32>(loc8, 0x538);
                    At<f32>(loc8, 0x524) = v16;
                    f32 m14;
                    f32 m16;
                    f32 m15;
                    f32 m13;
                    if (!(t8 < v15)) {
                        f32 v19 = At<f32>(loc8, 0x540);
                        m14 = v14;
                        m16 = v16;
                        m15 = v19;
                        m13 = v17;
                    } else {
                        f32 v20 = At<f32>(loc8, 0x540);
                        f32 t9 = v18 - v14;
                        f32 t10 = v16 - v16;
                        f32 v21 = At<f32>(loc8, 0x510);
                        f32 t11 = v20 - v17;
                        f32 v22 = At<f32>(loc8, 0x520);
                        f32 v23 = At<f32>(loc8, 0x530);
                        f32 t12 = -(v22 * t10);
                        f32 t13 = __builtin_elementwise_fma(-(t9), v21, t12);
                        f32 t14 = __builtin_elementwise_fma(-(t11), v23, t13);
                        f32 t15 = v21 * t14;
                        f32 t16 = v22 * t14;
                        f32 t17 = v14 - t15;
                        f32 t18 = v16 - t16;
                        f32 t19 = v23 * t14;
                        f32 t20 = v17 - t19;
                        At<f32>(loc8, 0x514) = t17;
                        At<f32>(loc8, 0x524) = t18;
                        At<f32>(loc8, 0x534) = t20;
                        m14 = t17;
                        m16 = t18;
                        m15 = v20;
                        m13 = t20;
                    }
                    f32 t21 = v18 - m14;
                    f32 t22 = v16 - m16;
                    f32 t23 = m15 - m13;
                    At<f32>(loc8, 0x4FC) = t21;
                    At<f32>(loc8, 0x500) = t22;
                    At<f32>(loc8, 0x504) = t23;
                    f32 r4 = Fn_SafeNormalize73A394((loc8 + 0x4FC));
                    f32 t24 = __builtin_fabsf(r4);
                    if (!(!(t24 < v15))) {
                        f32 v24 = At<f32>(loc8, 0x508);
                        f32 v25 = At<f32>(loc8, 0x518);
                        At<f32>(loc8, 0x4FC) = v24;
                        At<f32>(loc8, 0x500) = v25;
                        f32 v26 = At<f32>(loc8, 0x528);
                        At<f32>(loc8, 0x504) = v26;
                    }
                    u64 v27 = self->mUnk30;
                    f32 v28 = At<f32>((void*)v27, 0x638);
                    u64 t25 = (u64)(a1) + 0x6F0288ull;
                    u64 v29 = At<u64>((void*)t25, 0x0);
                    f32 t26 = v28 - r4;
                    f32 t27 = (t26 >= 0.0f) ? t26 : 0.0f;
                    _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent((loc8 + 0x50), (u8*)v27 + 0x278, v29, self);
                    At<f32>(loc8, 0x30) = t27;
                    At<u8>(loc8, 0x34) = 0x1;
                    Fn_710071ACFC((loc8 + 0x50), 0x3, (loc8 + 0x4FC), (loc8 + 0x30));
                    u64 r7 = Fn_ParamUserUnk18(self);
                    u32 v30 = At<u32>((void*)r7, 0x0);
                    u32 v31 = At<u32>((void*)v0, 0x18);
                    At<u64>(loc8, 0x40) = 0x0;
                    At<u64>(loc8, 0x48) = 0x0;
                    At<u64>(loc8, 0x30) = 0x0;
                    At<u64>(loc8, 0x38) = 0x0;
                    At<u64>(loc8, 0x20) = 0x0;
                    At<u64>(loc8, 0x28) = 0x0;
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc8, 0x18) = 0x0;
                    At<u64>(loc8, 0x0) = 0x0;
                    At<u64>(loc8, 0x8) = 0x0;
                    Fn_710066DAB0(a1, (u64)v30, (u64)v31, (loc8 + 0x50), (loc8 + 0x30), (loc8 + 0x20), (loc8 + 0x0));
                    At<u32>(self, 0x3F4) = 0x3F000000;
                    u64 r9 = Fn_b5_Object301C94((loc8 + 0x50));
                    m20 = r9;
                }
                m24 = m20;
            } else {
                u64 v32 = self->mUnk30;
                u64 t28 = (u64)(a1) + 0x6F0288ull;
                u64 v33 = At<u64>((void*)t28, 0x0);
                _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent((loc8 + 0x50), (u8*)v32 + 0x278, v33, self);
                u64 r11 = Fn_ParamUserUnk18(self);
                u32 v34 = At<u32>((void*)r11, 0x0);
                u32 v35 = At<u32>((void*)v0, 0x18);
                At<u64>(loc8, 0x518) = 0x0;
                At<u64>(loc8, 0x520) = 0x0;
                At<u64>(loc8, 0x508) = 0x0;
                At<u64>(loc8, 0x510) = 0x0;
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = 0x0;
                At<u64>(loc8, 0x40) = 0x0;
                At<u64>(loc8, 0x48) = 0x0;
                At<u64>(loc8, 0x30) = 0x0;
                At<u64>(loc8, 0x38) = 0x0;
                Fn_710066DAB0(a1, (u64)v34, (u64)v35, (loc8 + 0x50), (loc8 + 0x508), (loc8 + 0x0), (loc8 + 0x30));
                u64 r13 = Fn_b5_Object301C94((loc8 + 0x50));
                m24 = r13;
            }
            m27 = m24;
        }
        m31 = m27;
    }
    return m31;
}
