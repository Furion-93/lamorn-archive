// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100BDAE5C(u64, u64, void*, u64, f32) __asm__("Fn_7100BDAE5C");
Result Owner2F3A74_GetValue(void*) __asm__("_ZN11Owner2F3A748GetValueEv");

struct Obj2DCF44 {
    u8 mPad00[0xBC];
    u32 mUnkBC;  // 0xBC
};

struct Arg2_2DCF44 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Fn_71002DCF44(Obj2DCF44* self, u64 a1, Arg2_2DCF44* a2, f32 f0) __asm__("Fn_71002DCF44");

// 0x71002DCF44
u32 Fn_71002DCF44(Obj2DCF44* self, u64 a1, Arg2_2DCF44* a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    new (frame) Result(Owner2F3A74_GetValue(self));
    u32 v0 = At<u8>(frame, 0xC);
    u32 m108;
    if (v0 == 0) {
        u32 v1 = self->mUnkBC;  // warm 10
        u32 m42;  // warm 10
        u64 m38;  // warm 10
        u32 m32;  // warm 10
        u64 m29;  // warm 10
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0x5BA03233u);  // warm 10
        if (!ent0) {  // warm 10
            m32 = 0;
            m29 = 0;
        } else {  // warm 10
            u32 m23;
            u64 m20;
            u32 m14;
            u64 m11;
            u32 m6;
            u64 m4;
            u64 r2 = Fn_7100BDAE5C((u64)ent0, a1, a2, 0xFFFFFFFF, f0);
            m6 = 1;
            m4 = r2;
            m14 = m6;
            m11 = m4;
            m23 = m14;
            m20 = m11;
            m32 = m23;
            m29 = m20;
        }
        m42 = m32;  // warm 10
        m38 = m29;  // warm 10
        m108 = m42 & (u32)m38;  // warm 10
    } else {
        f32 v7 = At<f32>(frame, 0);
        f32 v9 = a2->mUnk00;
        f32 t5 = At<f32>(frame, 0x4) - a2->mUnk04;
        f32 v11 = a2->mUnk08;
        f32 t6 = v7 - v9;
        f32 v12 = At<f32>(frame, 0x8);
        [[gnu::nodebug]] f32 t7 = t5 * t5;
        [[gnu::nodebug]] f32 t8 = f0 * f0;
        f32 t9 = v12 - v11;
        u32 m97;
        if (!(__builtin_elementwise_fma(t9, t9, __builtin_elementwise_fma(t6, t6, t7)) < t8)) {
            u32 v13 = self->mUnkBC;
            u32 m90;
            u64 m86;
            u32 m79;
            u64 m76;
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v13, 0x5BA03233u);
            if (!ent1) {
                m79 = 0;
                m76 = 0;
            } else {
                u32 m69;
                u64 m66;
                u32 m59;
                u64 m56;
                u32 m50;
                u64 m48;
                u64 r4 = Fn_7100BDAE5C((u64)ent1, a1, a2, 0xFFFFFFFF, f0);
                m50 = 1;
                m48 = r4;
                m59 = m50;
                m56 = m48;
                m69 = m59;
                m66 = m56;
                m79 = m69;
                m76 = m66;
            }
            m90 = m79;
            m86 = m76;
            m97 = m90 & (u32)m86;
        } else {
            m97 = 1;
        }
        m108 = m97;
    }
    return m108;
}
