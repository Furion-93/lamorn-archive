// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71003775A8(void*, void*, f32) __asm__("Fn_71003775A8");
u64 Fn_ResolveTarget29C0D4(u64, void*, u64, void*) __asm__("_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj377304 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
};

u64 Fn_7100377304(Obj377304* self, u8* a1, u8* a2) __asm__("Fn_7100377304");

// 0x7100377304
u64 Fn_7100377304(Obj377304* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a2, 0x0);
    if (v0 == 0) {
        return 0x0;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (v1 != 0x93A7ECC9u) {
            u32 m119;
            if (v1 != 0x5C709BE0u) {
                m119 = 0x0;
            } else {
                u64 v2 = self->mUnk20;
                u64 v3 = At<u64>((void*)v2, 0xF0);
                u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
                u64 m11;
                if ((u32)v4 == 0) {
                    u64 t0 = (u64)(v3 + (v4 << 2));  // cold
                    u64 m0;  // cold
                    if (v3 == t0) {  // cold
                        m0 = (u64)(u64)G_71013CE3C0;
                    } else {  // cold
                        u64 v5 = At<u64>((void*)v2, 0xB0);
                        u64 t1 = (u64)(v3 - v3);
                        u64 t2 = (u64)(v5 + t1);
                        m0 = t2;
                    }
                    m11 = m0;  // cold
                } else {
                    u64 t3 = (u64)(v4 << 2);
                    u64 m4;
                    u64 l0 = v3;
                    u64 l1 = t3;
                    for (;;) {
                        u32 v6 = At<u32>((void*)l0, 0x0);
                        if (v6 == 0x8F6C4769u) {
                            u64 t4 = (u64)&((f32*)(v3))[v4];
                            if (l0 == t4) {
                                m4 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v7 = At<u64>((void*)v2, 0xB0);
                                u64 t5 = (u64)(l0 - v3);
                                u64 t6 = (u64)(v7 + t5);
                                m4 = t6;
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
                                m4 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m11 = m4;
                }
                u32 v8 = At<u32>((void*)m11, 0x0);
                u32 m112;
                u32 m105;
                EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v8, 0x8F6C4769u);
                if (!ent0) {
                    m105 = 0x0;
                } else {
                    u32 m98;
                    u32 m91;
                    u32 m84;
                    u32 m77;
                    u64 v9 = (u64)ent0;
                    u64 v16 = At<u64>((void*)v9, 0xB8);
                    u32 v17 = At<u32>((void*)v0, 0xC);
                    u64 v18 = At<u64>((void*)v16, 0x408);
                    u64 v19 = (u64)(s32)At<u32>((void*)v16, 0x400);
                    u64 t12 = (u64)(v18 + (v19 << 3));
                    u64 m22;
                    if ((s32)(u32)v19 < (s32)0x1u) {
                        m22 = v18;
                    } else {
                        u64 t13 = (u64)(v19 & 0x1FFFFFFFFFFFFFFFull);
                        u64 m20;
                        u64 l2 = t13;
                        u64 l3 = v18;
                        for (;;) {
                            u64 t14 = (u64)(l2 >> 1);
                            u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                            u64 t16 = (u64)(l2 + t15);
                            u64 t17 = (u64)(l3 + (t14 << 3));
                            u32 v20 = At<u32>((void*)t17, 0x0);
                            u64 t18 = (u64)((v20 < v17) ? t16 : t14);
                            u64 t19 = (u64)((v20 < v17) ? (u64)(u64)((u8*)t17 + 0x8) : l3);
                            if ((s64)t18 > (s64)0x0ull) {
                                u64 nl2 = t18;
                                u64 nl3 = t19;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m20 = t19;
                                break;
                            }
                        }
                        m22 = m20;
                    }
                    u32 m70;
                    if (m22 == t12) {
                        m70 = 0x0;
                    } else {
                        u32 v21 = At<u32>((void*)m22, 0x0);
                        u32 m63;
                        if (v21 <= v17) {
                            u32 v22 = self->mUnk134;
                            u32 m56;
                            u32 m50;
                            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v22);
                            if (!ent1) {
                                m50 = 0x0;
                            } else {
                                u32 m44;
                                u32 m38;
                                u64 v23 = (u64)ent1;
                                f32 v26 = At<f32>((void*)m22, 0x4);
                                u64 v27 = At<u64>((void*)v23, 0x0);
                                u64 v28 = At<u64>((void*)v27, 0x10);
                                u64 r2 = ((u64 (*)(u64))v28)(v23);
                                u32 m32;
                                if ((u32)r2 != 0x931B692Fu) {
                                    m32 = 0x0;
                                } else {
                                    Fn_memcpy((frame + 0x0), G_71013C0168, 0x30);
                                    u32 v29 = At<u32>((void*)v23, 0x258);
                                    u64 r4 = Fn_ResolveTarget29C0D4(v23, a1, (u64)v29, (frame + 0x0));
                                    u32 m27;
                                    if ((((u32)r4 >> 0) & 1) == 0) {
                                        m27 = 0x0;
                                    } else {
                                        u64 v30 = self->mUnk20;
                                        f32 v31 = At<f32>(frame, 0xC);
                                        f32 v32 = At<f32>(frame, 0x1C);
                                        f32 v33 = At<f32>(frame, 0x2C);
                                        u64 v34 = At<u64>((void*)v30, 0x38);
                                        f32 v35 = At<f32>((void*)v34, 0xC);
                                        f32 v36 = At<f32>((void*)v34, 0x1C);
                                        f32 v37 = At<f32>((void*)v34, 0x2C);
                                        f32 t24 = v31 - v35;
                                        f32 t25 = v32 - v36;
                                        f32 t26 = v33 - v37;
                                        [[gnu::nodebug]] f32 t27 = t25 * t25;
                                        f32 t28 = __builtin_elementwise_fma(t24, t24, t27);
                                        f32 t29 = v26 * v26;
                                        f32 t30 = __builtin_elementwise_fma(t26, t26, t28);
                                        u32 t31 = (u32)((t30 <= t29) ? 1 : 0);
                                        m27 = t31;
                                    }
                                    m32 = m27;
                                }
                                m38 = m32;
                                m44 = m38;
                                m50 = m44;
                            }
                            m56 = m50;
                            m63 = m56;
                        } else {
                            m63 = 0x0;
                        }
                        m70 = m63;
                    }
                    m77 = m70;
                    m84 = m77;
                    m91 = m84;
                    m98 = m91;
                    m105 = m98;
                }
                m112 = m105;
                m119 = m112;
            }
            return (u64)m119;
        } else {
            f32 v38 = At<f32>((void*)v0, 0xC);
            return Fn_71003775A8(self, a1, v38);
        }
    }
}
