// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kIdentityPlace[] __asm__("g_71018745F0");
f32 RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct Obj4BE8F4 {
    u8 mPad00[0x32];
    u8 mUnk32;  // 0x32
    u8 mPad33[0xD];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

u64 Fn_71004BE8F4(Obj4BE8F4* self, f32 f0) __asm__("Fn_71004BE8F4");

// 0x71004BE8F4
u64 Fn_71004BE8F4(Obj4BE8F4* self, f32 f0) {
    u64 v0 = self->mUnk48;
    u32 v1 = At<u32>((void*)v0, 0x1C);
    u64 m15;
    u64 m13;
    if ((s32)v1 < (s32)1) {
        m15 = v0;
        m13 = (u64)self;
    } else {
        u64 m7;
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = 0;
        u64 l3 = 0;
        u64 l4 = 0;
        u64 l5 = v0;
        for (;;) {
            u64 v2 = self->mUnk50;
            u64 t0 = v2 + l3;
            At<u64>((void*)t0, 0) = At<u64>((void*)l5, 0x28) + l2;
            RawMemcpy(t0 + 8, kIdentity, 0x30);
            f32 r1 = RawMemcpy(t0 + 0x38ull, kIdentityPlace, 0x28);
            At<u16>((void*)t0, 0x60) = 0;
            u64 v4 = self->mUnk48;
            u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x1C);
            if ((s64)(u64)((u64)l4 + 0x1) < (s64)v5) {
                l0 = r1;
                l1 = 0;
                l2 = (u64)((u64)l2 + 0x20);
                l3 = (u64)((u64)l3 + 0x68);
                l4 = (u64)((u64)l4 + 0x1);
                l5 = v4;
                continue;
            } else {
                m7 = v4;
                m4 = 0;
                break;
            }
        }
        m15 = m7;
        m13 = m4;
    }
    u32 v6 = (u32)At<u16>((void*)m15, 0x18);
    u64 m38;
    if (v6 == 0) {
        u32 t4 = (u32)(((u32)At<u8>((void*)m15, 0x1A)) & 1);
        self->mUnk32 = (u8)t4;
        u64 v8 = self->mUnk40;
        u64 t5 = (u64)(v8 + (u64)((u32)At<u16>((void*)v8, 0x16)));
        u32 v10 = At<u32>((void*)m15, 0x14);
        u64 t6 = (u64)(((u64)v10 >> 21) & 7);
        u8* t7 = (u8*)((u64)&((u64*)(t5))[t6]);
        u64 v11 = At<u64>(t7, 0x30);
        if (v11 != 0) {
            u64 t8 = (u64)((u64)v10 & 0x3Full);
            u64 t9 = (u64)(((u64)v10 >> 6) & 0x3FFFFFF);
            u32 v12 = (u32)At<u16>((void*)m15, 0x1A);
            u8* t10 = (u8*)((u64)&((u64*)(v11))[t8]);
            u64 v13 = At<u64>(t10, 0);
            u32 t11 = (u32)((v10 >> 11) & 0x1F);
            u32 t12 = (u32)(1 << ((u32)t9 & 31));
            u32 t13 = (u32)(v12 & 1);
            u8* t14 = (u8*)((u64)&((f32*)(v13))[(u64)(u32)t11]);
            u32 t15 = (u32)(t13 << ((u32)t9 & 31));
            u32 t16 = (u32)(At<u32>(t14, 0x4) & ~ t12);
            u32 t17 = (u32)(t16 | t15);
            At<u32>(t14, 0x4) = t17;
        }
        m38 = 1;
    } else {
        u64 m34;
        u64 l6 = m13;
        u64 l7 = 0;
        u64 l8 = m15;
        for (;;) {
            u8* t18 = (u8*)((u64)&((u64*)(At<u64>((void*)l8, 0x20)))[l7]);
            u64 v16 = At<u64>(t18, 0);
            u64 r2 = ((u64 (*)(u64, void*))(At<u64>(At<u8*>((void*)v16, 0), 0x28)))(v16, self);
            u8* t19 = (u8*)((u64)&((u64*)(self->mUnk58))[l7]);
            At<u64>(t19, 0) = r2;
            if (r2 == 0) {
                m34 = r2;
                break;
            } else {
                u64 v20 = self->mUnk48;
                u32 v21 = (u32)At<u16>((void*)v20, 0x18);
                if ((u64)((u64)l7 + 0x1) < (u64)v21) {
                    l6 = r2;
                    l7 = (u64)((u64)l7 + 0x1);
                    l8 = v20;
                    continue;
                } else {
                    u64 m32;
                    if (v21 == 0) {
                        m32 = v20;
                    } else {
                        u64 m27;
                        u64 l9 = 0;
                        for (;;) {
                            u8* t20 = (u8*)((u64)&((u64*)(self->mUnk58))[l9]);
                            u64 v23 = At<u64>(t20, 0);
                            ((void (*)(u64, void*))(At<u64>(At<u8*>((void*)v23, 0), 0x10)))(v23, self);
                            u64 v26 = self->mUnk48;
                            if ((u64)((u64)l9 + 0x1) < (u64)((u32)At<u16>((void*)v26, 0x18))) {
                                l9 = (u64)((u64)l9 + 0x1);
                                continue;
                            } else {
                                m27 = v26;
                                break;
                            }
                        }
                        m32 = m27;
                    }
                    u32 t21 = (u32)(((u32)At<u8>((void*)m32, 0x1A)) & 1);
                    self->mUnk32 = (u8)t21;
                    u64 v29 = self->mUnk40;
                    u64 t22 = (u64)(v29 + (u64)((u32)At<u16>((void*)v29, 0x16)));
                    u32 v31 = At<u32>((void*)m32, 0x14);
                    u64 t23 = (u64)(((u64)v31 >> 21) & 7);
                    u8* t24 = (u8*)((u64)&((u64*)(t22))[t23]);
                    u64 v32 = At<u64>(t24, 0x30);
                    if (v32 == 0) {
                        m34 = 1;
                        break;
                    } else {
                        u64 t25 = (u64)((u64)v31 & 0x3Full);
                        u64 t26 = (u64)(((u64)v31 >> 6) & 0x3FFFFFF);
                        u32 v33 = (u32)At<u16>((void*)m32, 0x1A);
                        u8* t27 = (u8*)((u64)&((u64*)(v32))[t25]);
                        u64 v34 = At<u64>(t27, 0);
                        u32 t28 = (u32)((v31 >> 11) & 0x1F);
                        u32 t29 = (u32)(1 << ((u32)t26 & 31));
                        u32 t30 = (u32)(v33 & 1);
                        u8* t31 = (u8*)((u64)&((f32*)(v34))[(u64)(u32)t28]);
                        u32 t32 = (u32)(t30 << ((u32)t26 & 31));
                        u32 t33 = (u32)(At<u32>(t31, 0x4) & ~ t29);
                        u32 t34 = (u32)(t33 | t32);
                        At<u32>(t31, 0x4) = t34;
                        m34 = 1;
                        break;
                    }
                }
            }
        }
        m38 = m34;
    }
    return m38;
}
