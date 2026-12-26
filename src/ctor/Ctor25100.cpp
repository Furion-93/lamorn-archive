// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100025290(void*, u64) __asm__("Fn_7100025290");
void ConstructOptionalSet4203C(void*, void*) __asm__("_ZN16OptionalSet4203CC2ERKS_");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj25100 {
    u8 mPad00[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x10];
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mUnkC4;  // 0xC4
    u8 mPadC5[0x3];
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0x4B];
    u8 mUnk120;  // 0x120
    u8 mPad121[0x67];
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
};

u64 Init25100(Obj25100* self, u64 a1);

// 0x7100025100
u64 Init25100(Obj25100* self, u64 a1) {
    u64 v0 = self->mUnk188;
    u64 m0;
    if (v0 != 0) {
        m0 = (u64)((u64)v0 + 0x18);  // cold
    } else {
        u64 v1 = self->mUnk190;
        u64 t0 = (u64)((v1 == 0) ? (u64)((u64)self + 0x8) : (u64)((u64)v1 + 0x18));
        m0 = t0;
    }
    u32 v2 = At<u32>(m0, 0);
    u64 m7;
    u64 m5;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
    if (!ent0) {
        m5 = 0;  // cold
    } else {
        u64 m2 = (u64)ent0;  // cold
        m5 = m2;  // cold
    }
    m7 = m5;
    if (self->mUnk120 == 0) {
        ConstructOptionalSet4203C((u8*)self + 0x90, (u8*)m7 + 0x31C);  // cold
        self->mUnk120 = 1;  // cold
    } else {
        self->mUnk90 = At<u32>(m7, 0x31C);
        if (!((u64)((u64)self + 0x90) == (u64)((u64)m7 + 0x31C))) {
            u32 v8 = At<u8>(m7, 0x330);
            if (v8 != 0) {
                u32 v9 = self->mUnkA4;  // warm 1
                u64 v10 = At<u64>(m7, 0x320);  // warm 1
                u64 v11 = At<u64>(m7, 0x328);  // warm 1
                At<u64>(self, 0x94) = v10;  // warm 1
                At<u64>(self, 0x9C) = v11;  // warm 1
                if (v9 == 0) {  // warm 1
                    self->mUnkA4 = 1;  // cold
                }
            } else {
                self->mUnkA4 = (u8)v8;
            }
            u32 v12 = At<u8>(m7, 0x340);
            if (v12 != 0) {
                u32 v13 = At<u32>(m7, 0x33C);  // cold
                u64 v14 = At<u64>(m7, 0x334);  // cold
                self->mUnkB0 = v13;  // cold
                self->mUnkA8 = v14;  // cold
                if (self->mUnkB4 == 0) {  // cold
                    self->mUnkB4 = 1;  // cold
                }
            } else {
                self->mUnkB4 = (u8)v12;
            }
            u32 v16 = At<u8>(m7, 0x350);
            if (v16 != 0) {
                u32 v17 = At<u32>(m7, 0x34C);  // cold
                u64 v18 = At<u64>(m7, 0x344);  // cold
                self->mUnkC0 = v17;  // cold
                self->mUnkB8 = v18;  // cold
                if (self->mUnkC4 == 0) {  // cold
                    self->mUnkC4 = 1;  // cold
                }
            } else {
                self->mUnkC4 = (u8)v16;
            }
            u32 v20 = At<u8>(m7, 0x360);
            if (v20 != 0) {
                u32 v21 = At<u32>(m7, 0x35C);  // warm 1
                u64 v22 = At<u64>(m7, 0x354);  // warm 1
                self->mUnkD0 = v21;  // warm 1
                self->mUnkC8 = v22;  // warm 1
                if (self->mUnkD4 == 0) {  // warm 1
                    self->mUnkD4 = 1;  // warm 1
                }
            } else {
                self->mUnkD4 = (u8)v20;
            }
        }
        RawMemcpy((u8*)self + 0xD8, (u8*)m7 + 0x364, 0x45);
    }
    return Fn_7100025290(self, a1);
}
