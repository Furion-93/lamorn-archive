// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_71002CEEA0(u64, u64, void*, u64) __asm__("Fn_71002CEEA0");

struct ObjC6B91C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u8 mUnk28;  // 0x28
};

u64 InitC6B91C(ObjC6B91C* self, u64 a1);

// 0x7100C6B91C
u64 InitC6B91C(ObjC6B91C* self, u64 a1) {
    u32 v0 = (u32)self->mUnk28;
    u64 m67;
    if (v0 == 0) {
        m67 = (u64)self;  // cold
    } else {
        u32 v1 = self->mUnk18;
        u64 m31;
        u64 m29;
        u64 m23;
        u64 m21;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v1, 0xD5DCB013u);
        if (!ent0) {
            m23 = 0;  // cold
            m21 = (u64)self;  // cold
        } else {
            u64 m15;
            u64 m13;
            u64 m7;
            u64 m5;
            m7 = (u64)ent0;
            m5 = (u64)self;
            m15 = m7;
            m13 = m5;
            m23 = m15;
            m21 = m13;
        }
        m31 = m23;
        m29 = m21;
        u32 v7 = At<u32>((void*)m31, 0xBC);
        u64 m55;
        EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v7, 0x5BA03233u);
        if (!ent1) {
            m55 = m29;
        } else {
            u64 r2 = Fn_71002CEEA0((u64)ent1, a1, (u8*)self + 0x1C, (u64)At<u32>((void*)m31, 0x18));
            m55 = r2;
        }
        m67 = m55;
    }
    self->mUnk28 = 0;
    return m67;
}
