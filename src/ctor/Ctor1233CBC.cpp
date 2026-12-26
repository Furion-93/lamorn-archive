// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj1233CBC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF38];
    u32 mUnkF60;  // 0xF60
    f32 mUnkF64;  // 0xF64
    u8 mPadF68[0x4];
    u32 mUnkF6C;  // 0xF6C
    u8 mPadF70[0x167C];
    u32 mUnk25EC;  // 0x25EC
};

void Init1233CBC(Obj1233CBC* self, u64 a1, u8* a2);

// 0x7101233CBC
void Init1233CBC(Obj1233CBC* self, u64 a1, u8* a2) {
    alignas(8) u8 loc18[0x18];
    u32 v0 = At<u32>(a2, 0);
    self->mUnkF6C = 0;
    u8* v1 = (u8*)self->mUnk20;
    self->mUnkF60 = v0;
    u64 v2 = At<u64>(v1, 0xF0);
    u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
    u64 m11;
    if ((u32)v3 == 0) {
        u64 t0 = (u64)&((f32*)(v2))[v3];
        u64 m0;
        if (v2 == t0) {
            m0 = (u64)kNoParam;
        } else {
            u64 t1 = v2 - v2;
            m0 = At<u64>(v1, 0xB0) + t1;
        }
        m11 = m0;
    } else {
        u64 t3 = v3 << 2;
        u64 m4;
        u64 l0 = v2;
        u64 l1 = t3;
        for (;;) {
            u32 v5 = At<u32>(l0, 0);
            if (v5 == 0xE7D5ED8Bu) {
                u8* t4 = (u8*)((u64)&((f32*)(v2))[v3]);
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                u64 t5 = l0 - v2;
                m4 = At<u64>(v1, 0xB0) + t5;
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m11 = m4;
    }
    u32 v7 = At<u32>(m11, 0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v7, 0xE7D5ED8Bu);
    if (ent0) {
        u8* v13 = At<u8*>((u8*)((u64)ent0), 0x208);
        u64 v15 = At<u64>(At<u8*>(v13, 0), 0x8);
        u32 v16 = self->mUnkF60;
        if ((u32)(v16 + 1) == 0) {
        } else {
            At<u64>(loc18, 0) = 0;
            f32 m29;
            if (((v16 >> 31) & 1) != 0) {
                m29 = 0.0f;
            } else {
                u8* v17 = At<u8*>(v15, 0x8);  // count 400
                u32 v18 = At<u16>(v17, 0x3C);  // count 400
                f32 m22;  // count 400
                if ((s32)v16 >= (s32)v18) {  // count 400
                    m22 = 0.0f;
                } else {  // count 400
                    u8* v19 = At<u8*>(v17, 0x48);
                    u8* t12 = (u8*)((u64)&((u64*)(v19))[(u64)v16]);
                    u64 v20 = At<u64>(t12, 0);
                    f32 m15;
                    if (v20 == 0) {
                        m15 = 0.0f;
                    } else {
                        u8* v21 = At<u8*>(v20, 0);
                        f32 r1 = ((f32 (*)(u64, u64, void*, f32))At<u64>(v21, 0x70))(v20, v15, loc18, 0.0f);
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
        if ((u32)(v23 + 1) == 0) {
        } else {
            f32 v24 = self->mUnkF64;
            u32 v25 = At<u16>(v15, 0x16);
            u64 t14 = v15 + (u64)v25;
            if (((v23 >> 31) & 1) != 0) {
                u32 t15 = __builtin_bit_cast(u32, v24);
                RunOpsE56A68(t14, (u64)v23, (u64)t15);
            } else {
                u64 t16 = (u64)(((u64)v23 >> 21) & 7);
                u64 t17 = (u64)v23 & 0x3Full;
                u8* t18 = (u8*)((u64)&((u64*)(t14))[t16]);
                u8* t19 = (u8*)((u64)&((u64*)(At<u8*>(t18, 0x30)))[t17]);
                u64 v27 = At<u64>(t19, 0);
                u8* t21 = (u8*)((u64)&((f32*)(v27))[(u64)(u32)((v23 >> 6) & 0x3FF)]);
                At<f32>(t21, 0x4) = v24;
            }
        }
    }
}
