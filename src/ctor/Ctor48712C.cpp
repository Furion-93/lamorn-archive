// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710004DF20(void*, void*) __asm__("Fn_710004DF20");
void Fn_7100126D30(void*, void*) __asm__("Fn_7100126D30");
u32 Fn_71004872BC(u64, void*) __asm__("Fn_71004872BC");
void Fn_71005BDF94(void*, u64) __asm__("Fn_71005BDF94");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj48712C {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u8 mUnk2C;  // 0x2C
};

u32 Init48712C(Obj48712C* self, u8* a1);

// 0x710048712C
u32 Init48712C(Obj48712C* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk18;
    u32 v1 = (u32)self->mUnk2C;
    u32 v2 = (u32)At<u8>(v0, 0xA);
    Fn_710004DF20(self, a1);
    RawMemcpy((u8*)self + 0x38, v0 + 0x10, 0x5B);
    Fn_7100126D30((u8*)self + 0x98, v0 + 0x70);
    Fn_7100126D30((u8*)self + 0xD0, v0 + 0xA8);
    u64 r4 = RawMemcpy((u8*)self + 0x108, v0 + 0xE0, 0x5B);
    if (v2 != v1) {
        u32 v3 = (u32)self->mUnk2C;
        u64 v4 = At<u64>(a1, 0x178);
        if (v3 == 0) {
            return Fn_71004872BC(v4, self);
        }
        u32 v5 = At<u32>((void*)v4, 0x1E8);
        u64 t0 = (u64)(s32)v5;
        u64 v6 = At<u64>((void*)v4, 0x1F0);
        if (v5 == 0) {
            u64 t1 = (u64)(v6 + ((u64)(s32)v5 << 3));
            if (v6 == t1) {
                u64 t2 = t0 + 1;
                u64 v7 = (u64)(s32)At<u32>((void*)v4, 0x1EC);
                u32 m5;
                u64 m2;
                if (t2 > v7) {
                    u32 t3 = (u32)((u32)v7 << 1);
                    u32 t4 = (u32)((t3 > 1) ? t3 : 0 + 1);
                    u64 t5 = (u64)(s32)t4;
                    u64 l0 = t5;
                    for (;;) {
                        u64 t6 = l0 << 1;
                        if (l0 < t2) {
                            l0 = t6;
                            continue;
                        }
                        break;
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
                    u32 t8 = (u32)(((u32)m2 == 0) ? 4 : t7);
                    u64 t9 = (u64)(s32)t8;
                    Fn_71005BDF94((u8*)v4 + 0x1E8, t9);
                    m9 = At<u32>((void*)v4, 0x1E8);
                } else {
                    m9 = m5;
                }
                u32 t10 = (u32)(m9 + 1);
                At<u32>((void*)v4, 0x1E8) = t10;
                u8* t11 = (u8*)((u64)(At<u8*>((void*)v4, 0x1F0)) + ((u64)(s32)m9 << 3));
                At<void*>(t11, 0) = self;
            }
        } else {
            u64 l1 = v6;
            u64 l2 = t0 << 3;
            for (;;) {
                if (At<u8*>((void*)l1, 0) == (u8*)self) {
                    u64 t13 = (u64)&((u64*)(v6))[(u64)(s32)v5];
                    if (l1 != t13) {
                        break;
                    }
                    u64 t14 = t0 + 1;
                    u64 v13 = (u64)(s32)At<u32>((void*)v4, 0x1EC);
                    u32 m20;
                    u64 m17;
                    if (t14 > v13) {
                        u32 t15 = (u32)((u32)v13 << 1);
                        u32 t16 = (u32)((t15 > 1) ? t15 : 0 + 1);
                        u64 t17 = (u64)(s32)t16;
                        u64 l3 = t17;
                        for (;;) {
                            u64 t18 = l3 << 1;
                            if (l3 < t14) {
                                l3 = t18;
                                continue;
                            }
                            break;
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
                        u32 t20 = (u32)(((u32)m17 == 0) ? 4 : t19);
                        u64 t21 = (u64)(s32)t20;
                        Fn_71005BDF94((u8*)v4 + 0x1E8, t21);
                        m24 = At<u32>((void*)v4, 0x1E8);
                    } else {
                        m24 = m20;
                    }
                    u32 t22 = (u32)(m24 + 1);
                    At<u32>((void*)v4, 0x1E8) = t22;
                    u8* t23 = (u8*)((u64)(At<u8*>((void*)v4, 0x1F0)) + ((u64)(s32)m24 << 3));
                    At<void*>(t23, 0) = self;
                    break;
                }
                u64 t24 = l2 - 8;
                if (l2 != 8) {
                    l1 = (u64)(u8*)l1 + 0x8;
                    l2 = t24;
                    continue;
                }
                u64 t25 = t0 + 1;
                u64 v18 = (u64)(s32)At<u32>((void*)v4, 0x1EC);
                u32 m30;
                u64 m27;
                if (t25 > v18) {
                    u32 t26 = (u32)((u32)v18 << 1);
                    u32 t27 = (u32)((t26 > 1) ? t26 : 0 + 1);
                    u64 t28 = (u64)(s32)t27;
                    u64 l4 = t28;
                    for (;;) {
                        u64 t29 = l4 << 1;
                        if (l4 < t25) {
                            l4 = t29;
                            continue;
                        }
                        break;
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
                    u32 t31 = (u32)(((u32)m27 == 0) ? 4 : t30);
                    u64 t32 = (u64)(s32)t31;
                    Fn_71005BDF94((u8*)v4 + 0x1E8, t32);
                    m34 = At<u32>((void*)v4, 0x1E8);
                } else {
                    m34 = m30;
                }
                u32 t33 = (u32)(m34 + 1);
                At<u32>((void*)v4, 0x1E8) = t33;
                u8* t34 = (u8*)((u64)(At<u8*>((void*)v4, 0x1F0)) + ((u64)(s32)m34 << 3));
                At<void*>(t34, 0) = self;
                break;
            }
        }
        return v4;
    }
    return r4;
}
