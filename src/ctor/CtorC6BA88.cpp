// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002CEEA0(u64, u64, void*, u64) __asm__("Fn_71002CEEA0");

struct ObjC6BA88 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u8 mUnk28;  // 0x28
};

u64 InitC6BA88(ObjC6BA88* self, u64 a1);

// 0x7100C6BA88
u64 InitC6BA88(ObjC6BA88* self, u64 a1) {
    u32 v0 = (u32)self->mUnk28;
    u64 m67;
    if (v0 == 0) {
        m67 = (u64)(u64)self;  // cold
    } else {
        u32 v1 = self->mUnk18;
        u64 m31;
        u64 m29;
        u64 m23;
        u64 m21;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v1, 0xD5DCB013u);
        if (!ent0) {
            m23 = 0x0;  // cold
            m21 = (u64)(u64)self;  // cold
        } else {
            u64 m15;
            u64 m13;
            u64 m7;
            u64 m5;
            u64 m0;
            u64 v2 = (u64)ent0;
            m0 = v2;
            m7 = m0;
            m5 = (u64)self;
            m15 = m7;
            m13 = m5;
            m23 = m15;
            m21 = m13;
        }
        m31 = m23;
        m29 = m21;
        u32 v7 = At<u32>((void*)m31, 0xBC);
        u64 m61;
        u64 m55;
        EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v7, 0x5BA03233u);
        if (!ent1) {
            m55 = m29;
        } else {
            u64 m49;
            u64 m43;
            u64 m37;
            u64 v8 = (u64)ent1;
            u32 v13 = At<u32>((void*)m31, 0x18);
            u64 r2 = Fn_71002CEEA0(v8, a1, (u8*)self + 0x1C, (u64)v13);
            m37 = r2;
            m43 = m37;
            m49 = m43;
            m55 = m49;
        }
        m61 = m55;
        m67 = m61;
    }
    self->mUnk28 = 0x0;
    return m67;
}
