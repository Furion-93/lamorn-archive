// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 kIdentity[] __asm__("g_71013C0168");
u64 ResolveTarget29C0D4(u64, u64, u64,
                        void*) __asm__("_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");
u64 WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjF61DF4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
};

struct Arg2_F61DF4 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100F61DF4(ObjF61DF4* self, u64 a1, Arg2_F61DF4* a2) __asm__("Fn_7100F61DF4");

// 0x7100F61DF4
u32 Fn_7100F61DF4(ObjF61DF4* self, u64 a1, Arg2_F61DF4* a2) {  // hot 100000
    alignas(16) u8 loc20[0x30];
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc4[4];
    u8* v0 = (u8*)a2->mUnk00;
    u64 m7;
    if (v0 == 0) {
        m7 = 0;
    } else {
        u32 v1 = At<u32>(v0, 0x8);
        u64 m6;
        if (v1 != 0x93A7ECC9u) {
            m6 = 0;
        } else {
            u32 v2 = self->mUnk134;
            u64 m4;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v2, 0x931B692Fu);
            if (!ent0) {
                m4 = 0;
            } else {
                u64 v3 = (u64)ent0;
                RawMemcpy(loc20, kIdentity, 0x30);
                u64 r2 = ResolveTarget29C0D4(v3, a1, (u64)At<u32>(v3, 0x258), loc20);
                u64 m0;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m0 = 0;
                } else {
                    u8* v9 = (u8*)self->mUnk20;
                    f32 v10 = At<f32>(loc20, 0x28);
                    f32 v11 = At<f32>(loc20, 0x8);
                    At<f32>(loc14, 0x8) = v10;
                    f32 v12 = At<f32>(loc20, 0x18);
                    u8* v13 = At<u8*>(v9, 0x38);
                    At<f32>(loc14, 0) = v11;
                    At<f32>(loc14, 0x4) = v12;
                    f32 v14 = At<f32>(v0, 0xC);
                    f32 v15 = At<f32>(v13, 0x8);
                    f32 v16 = At<f32>(v13, 0x18);
                    f32 v17 = At<f32>(v13, 0x28);
                    At<f32>(loc8, 0) = v15;
                    At<f32>(loc8, 0x4) = v16;
                    f32 v18 = G_71013BEF24;
                    At<f32>(loc8, 0x8) = v17;
                    At<f32>(loc4, 0) = v14 * v18;
                    u64 r3 = WithinAngle(loc14, loc8, loc4);
                    m0 = r3;
                }
                m4 = m0;
            }
            m6 = m4;
        }
        m7 = m6;
    }
    u32 t5 = (u32)m7 & 1;
    return t5;
}
