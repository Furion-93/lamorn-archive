// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj1233CBC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF38];
    u32 mUnkF60;  // 0xF60
    f32 mUnkF64;  // 0xF64
    u8 mPadF68[0x1684];
    u32 mUnk25EC;  // 0x25EC
};

void Init1233CBC(Obj1233CBC* self, u64 a1, u8* a2);

// 0x7101233CBC
void Init1233CBC(Obj1233CBC* self, u64 a1, u8* a2) {
    alignas(8) u8 loc18[0x18];
    u32 v0 = At<u32>(a2, 0x0);
    At<u32>(self, 0xF6C) = 0x0;
    u64 v1 = self->mUnk20;
    self->mUnkF60 = v0;
    u64 v2 = At<u64>((void*)v1, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
    u64 m11;
    if ((u32)v3 == 0) {
        u64 t0 = (u64)&((f32*)(v2))[v3];
        u64 m0;
        if (v2 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v1, 0xB0);
            u64 t1 = (u64)(v2 - v2);
            u64 t2 = (u64)(v4 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v3 << 2);
        u64 m4;
        u64 l0 = v2;
        u64 l1 = t3;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0x0);
            if (v5 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v2))[v3];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v6 = At<u64>((void*)v1, 0xB0);
                    u64 t5 = (u64)(l0 - v2);
                    u64 t6 = (u64)(v6 + t5);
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
    u32 v7 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v7, 0xE7D5ED8Bu);
    if (ent0) {
        u64 v8 = (u64)ent0;
        u64 v13 = At<u64>((void*)v8, 0x208);
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x8);
        u32 v16 = self->mUnkF60;
        if ((u32)(v16 + 0x1u) == 0) {
        } else {
            At<u64>(loc18, 0x0) = 0x0;
            f32 m29;
            if (((v16 >> 31) & 1) != 0) {
                m29 = 0.0f;
            } else {
                u64 v17 = At<u64>((void*)v15, 0x8);  // count 400
                u32 v18 = (u32)At<u16>((void*)v17, 0x3C);  // count 400
                f32 m22;  // count 400
                if ((s32)v16 >= (s32)v18) {  // count 400
                    m22 = 0.0f;
                } else {  // count 400
                    u64 v19 = At<u64>((void*)v17, 0x48);
                    u64 t12 = (u64)&((u64*)((u8*)v19))[(u64)v16];
                    u64 v20 = At<u64>((void*)t12, 0x0);
                    f32 m15;
                    if (v20 == 0) {
                        m15 = 0.0f;
                    } else {
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x70);
                        f32 r1 = ((f32 (*)(u64, u64, void*, f32))v22)(v20, v15, (loc18 + 0x0), 0.0f);
                        f32 t13 = r1 * 60.0f;
                        m15 = t13;
                    }
                    m22 = m15;
                }
                m29 = m22;  // count 400
            }
            At<f32>(self, 0xF6C) = m29;
        }
        u32 v23 = self->mUnk25EC;
        if ((u32)(v23 + 0x1u) == 0) {
        } else {
            f32 v24 = self->mUnkF64;
            u32 v25 = (u32)At<u16>((void*)v15, 0x16);
            u64 t14 = (u64)(v15 + (u64)v25);
            if (((v23 >> 31) & 1) != 0) {
                u32 t15 = __builtin_bit_cast(u32, v24);
                Fn_RunOpsE56A68(t14, (u64)v23, (u64)t15);
            } else {
                u64 t16 = (u64)(((u64)v23 >> 21) & 0x7);
                u64 t17 = (u64)((u64)v23 & 0x3Full);
                u64 t18 = (u64)&((u64*)(t14))[t16];
                u64 v26 = At<u64>((void*)t18, 0x30);
                u64 t19 = (u64)&((u64*)((u8*)v26))[t17];
                u64 v27 = At<u64>((void*)t19, 0x0);
                u32 t20 = (u32)((v23 >> 6) & 0x3FF);
                u64 t21 = (u64)&((f32*)(v27))[(u64)(u32)t20];
                At<f32>((void*)t21, 0x4) = v24;
            }
        }
    }
}
