// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_71018F7E98[] __asm__("g_71018F7E98");
void Fn_7100B1A5B0(u64) __asm__("Fn_7100B1A5B0");
u64 Fn_7100B1A5C0(f32) __asm__("Fn_7100B1A5C0");

struct ObjB1A528 {
    u8 mPad00[0x35];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x28A];
    f32 mUnk2C0;  // 0x2C0
    u8 mUnk2C4;  // 0x2C4
    u8 mPad2C5[0x23];
    u8 mUnk2E8;  // 0x2E8
};

u64 GetB1A528(ObjB1A528* self);

// 0x7100B1A528
u64 GetB1A528(ObjB1A528* self) {
    u32 v0 = self->mUnk2C4;
    if (((v0 >> 0) & 1) != 0) {
        if ((u32)(5 & (u32)~((u32)self->mUnk35)) != 0) {
            return (u64)self;  // cold
        }
        u32 m4;
        if (((v0 >> 2) & 1) == 0) {
            m4 = 0;
        } else {
            u32 v2 = self->mUnk2E8;
            u32 m2;
            if ((u64)v2 == 0xFFull) {
                m2 = 0;
            } else {
                u32 v3 = At<u8>(G_71018F7E98, 0x590);
                u32 m0;
                if (v3 == 0) {
                    m0 = 0;
                } else {
                    u8* t0 = (u8*)((u64)((u64)G_71018F7E98 + (u64)v2));
                    u32 t1 = (u32)(((u32)At<u8>(t0, 0x550)) << 1);
                    m0 = t1 + 2;
                }
                m2 = m0;
            }
            m4 = m2;
        }
        if (((v0 >> 1) & 1) == 0) {
            return (u64)m4;
        }
        Fn_7100B1A5B0((u64)m4);
        return Fn_7100B1A5C0(self->mUnk2C0);
    }
    return (u64)self;
}
