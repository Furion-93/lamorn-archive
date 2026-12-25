// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710004DF20(void*, void*) __asm__("Fn_710004DF20");
void Fn_7100126D30(void*, void*) __asm__("Fn_7100126D30");
u32 Fn_71004872BC(u64, void*) __asm__("Fn_71004872BC");
void Fn_71005BDF94(void*, u64) __asm__("Fn_71005BDF94");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj48712C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u8 mUnk2C;  // 0x2C
};

u32 Init48712C(Obj48712C* self, u8* a1);

// 0x710048712C
u32 Init48712C(Obj48712C* self, u8* a1) {
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)self->mUnk2C;
    u32 v2 = (u32)At<u8>((void*)v0, 0xA);
    Fn_710004DF20(self, a1);
    Fn_memcpy((u8*)self + 0x38, (u8*)v0 + 0x10, 0x5B);
    Fn_7100126D30((u8*)self + 0x98, (u8*)v0 + 0x70);
    Fn_7100126D30((u8*)self + 0xD0, (u8*)v0 + 0xA8);
    u64 r4 = Fn_memcpy((u8*)self + 0x108, (u8*)v0 + 0xE0, 0x5B);
    if (v2 != v1) {
        u32 v3 = (u32)self->mUnk2C;
        u64 v4 = At<u64>(a1, 0x178);
        if (v3 == 0) {
            return Fn_71004872BC(v4, self);
        } else {
            u32 v5 = At<u32>((void*)v4, 0x1E8);
            u64 t0 = (u64)(s32)v5;
            u64 v6 = At<u64>((void*)v4, 0x1F0);
            if (v5 == 0) {
                u64 t1 = (u64)(v6 + ((u64)(s32)v5 << 3));
                if (!(v6 != t1)) {
                    u64 t2 = (u64)(t0 + 0x1ull);
                    u64 v7 = (u64)(s32)At<u32>((void*)v4, 0x1EC);
                    u32 m5;
                    u64 m2;
                    if (t2 > v7) {
                        u32 t3 = (u32)((u32)v7 << 1);
                        u32 t4 = (u32)((t3 > 0x1u) ? t3 : 0x0u + 1);
                        u64 t5 = (u64)(s32)t4;
                        u64 l0 = t5;
                        for (;;) {
                            u64 t6 = (u64)(l0 << 1);
                            if (l0 < t2) {
                                l0 = t6;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_71005BDF94((u8*)v4 + 0x1E8, l0);
                        u32 v8 = At<u32>((void*)v4, 0x1E8);
                        u32 v9 = At<u32>((void*)v4, 0x1EC);
                        m5 = v8;
                        m2 = (u64)v9;
                    } else {
                        m5 = v5;
                        m2 = v7;
                    }
                    u32 m9;
                    if ((s32)m5 >= (s32)(u32)m2) {
                        u32 t7 = (u32)((u32)m2 << 1);
                        u32 t8 = (u32)(((u32)m2 == 0x0u) ? 0x4u : t7);
                        u64 t9 = (u64)(s32)t8;
                        Fn_71005BDF94((u8*)v4 + 0x1E8, t9);
                        u32 v10 = At<u32>((void*)v4, 0x1E8);
                        m9 = v10;
                    } else {
                        m9 = m5;
                    }
                    u32 t10 = (u32)(m9 + 0x1u);
                    At<u32>((void*)v4, 0x1E8) = t10;
                    u64 v11 = At<u64>((void*)v4, 0x1F0);
                    u64 t11 = (u64)((u8*)v11) + ((u64)(s32)m9 << 3);
                    At<void*>((void*)t11, 0x0) = self;
                }
            } else {
                u64 t12 = (u64)(t0 << 3);
                u64 l1 = v6;
                u64 l2 = t12;
                for (;;) {
                    u64 v12 = At<u64>((void*)l1, 0x0);
                    if ((u8*)v12 == (u8*)self) {
                        u64 t13 = (u64)&((u64*)(v6))[(u64)(s32)v5];
                        if (l1 != t13) {
                            break;
                        } else {
                            u64 t14 = (u64)(t0 + 0x1ull);
                            u64 v13 = (u64)(s32)At<u32>((void*)v4, 0x1EC);
                            u32 m20;
                            u64 m17;
                            if (t14 > v13) {
                                u32 t15 = (u32)((u32)v13 << 1);
                                u32 t16 = (u32)((t15 > 0x1u) ? t15 : 0x0u + 1);
                                u64 t17 = (u64)(s32)t16;
                                u64 l3 = t17;
                                for (;;) {
                                    u64 t18 = (u64)(l3 << 1);
                                    if (l3 < t14) {
                                        l3 = t18;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_71005BDF94((u8*)v4 + 0x1E8, l3);
                                u32 v14 = At<u32>((void*)v4, 0x1E8);
                                u32 v15 = At<u32>((void*)v4, 0x1EC);
                                m20 = v14;
                                m17 = (u64)v15;
                            } else {
                                m20 = v5;
                                m17 = v13;
                            }
                            u32 m24;
                            if ((s32)m20 >= (s32)(u32)m17) {
                                u32 t19 = (u32)((u32)m17 << 1);
                                u32 t20 = (u32)(((u32)m17 == 0x0u) ? 0x4u : t19);
                                u64 t21 = (u64)(s32)t20;
                                Fn_71005BDF94((u8*)v4 + 0x1E8, t21);
                                u32 v16 = At<u32>((void*)v4, 0x1E8);
                                m24 = v16;
                            } else {
                                m24 = m20;
                            }
                            u32 t22 = (u32)(m24 + 0x1u);
                            At<u32>((void*)v4, 0x1E8) = t22;
                            u64 v17 = At<u64>((void*)v4, 0x1F0);
                            u64 t23 = (u64)((u8*)v17) + ((u64)(s32)m24 << 3);
                            At<void*>((void*)t23, 0x0) = self;
                            break;
                        }
                    } else {
                        u64 t24 = (u64)(l2 - 0x8ull);
                        if (l2 != 0x8ull) {
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                            u64 nl2 = t24;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            u64 t25 = (u64)(t0 + 0x1ull);
                            u64 v18 = (u64)(s32)At<u32>((void*)v4, 0x1EC);
                            u32 m30;
                            u64 m27;
                            if (t25 > v18) {
                                u32 t26 = (u32)((u32)v18 << 1);
                                u32 t27 = (u32)((t26 > 0x1u) ? t26 : 0x0u + 1);
                                u64 t28 = (u64)(s32)t27;
                                u64 l4 = t28;
                                for (;;) {
                                    u64 t29 = (u64)(l4 << 1);
                                    if (l4 < t25) {
                                        l4 = t29;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_71005BDF94((u8*)v4 + 0x1E8, l4);
                                u32 v19 = At<u32>((void*)v4, 0x1E8);
                                u32 v20 = At<u32>((void*)v4, 0x1EC);
                                m30 = v19;
                                m27 = (u64)v20;
                            } else {
                                m30 = v5;
                                m27 = v18;
                            }
                            u32 m34;
                            if ((s32)m30 >= (s32)(u32)m27) {
                                u32 t30 = (u32)((u32)m27 << 1);
                                u32 t31 = (u32)(((u32)m27 == 0x0u) ? 0x4u : t30);
                                u64 t32 = (u64)(s32)t31;
                                Fn_71005BDF94((u8*)v4 + 0x1E8, t32);
                                u32 v21 = At<u32>((void*)v4, 0x1E8);
                                m34 = v21;
                            } else {
                                m34 = m30;
                            }
                            u32 t33 = (u32)(m34 + 0x1u);
                            At<u32>((void*)v4, 0x1E8) = t33;
                            u64 v22 = At<u64>((void*)v4, 0x1F0);
                            u64 t34 = (u64)((u8*)v22) + ((u64)(s32)m34 << 3);
                            At<void*>((void*)t34, 0x0) = self;
                            break;
                        }
                    }
                }
            }
            return v4;
        }
    } else {
        return r4;
    }
}
