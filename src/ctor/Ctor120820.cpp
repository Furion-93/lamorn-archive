// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_7100120998(u64, void*, void*, void*, void*) __asm__("Fn_7100120998") NOCAPTURE;

struct Obj120820 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x88];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u32 mUnkD0;  // 0xD0
};

struct Arg2_120820 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
};

u32 Fn_7100120820(Obj120820* self, u8* a1, Arg2_120820* a2) __asm__("Fn_7100120820");

// 0x7100120820
u32 Fn_7100120820(Obj120820* self, u8* a1, Arg2_120820* a2) {
    alignas(4) u8 loc4[0x2C];
    if (self->mUnkD0 != 0) {
        u8* v1 = (u8*)self->mUnk20;  // cold
        At<u8>(loc4, 0x1C) = 0;  // cold
        At<u8>(loc4, 0xC) = 0;  // cold
        u8* v2 = At<u8*>(v1, 0x38);  // cold
        f32 v3 = At<f32>(v2, 0xC);  // cold
        f32 v4 = At<f32>(v2, 0x1C);  // cold
        f32 v5 = At<f32>(v2, 0x2C);  // cold
        At<f32>(loc4, 0x20) = v3;  // cold
        At<f32>(loc4, 0x24) = v4;  // cold
        u64 v6 = self->mUnkB0;  // cold
        u64 v7 = self->mUnkB8;  // cold
        At<f32>(loc4, 0x28) = v5;  // cold
        f32 m27;  // cold
        if (v6 == v7) {  // cold
            m27 = -3.4028234663852886e+38f;
        } else {  // cold
            f32 m22;
            f32 l0 = v3;
            f32 l1 = v4;
            f32 l2 = v5;
            f32 l3 = -3.4028234663852886e+38f;
            u64 l4 = (u64)self;
            u64 l5 = v6;
            for (;;) {
                u32 v8 = At<u32>(l5, 0x10);
                f32 m19;
                u64 m20;
                f32 m16;
                u64 m17;
                EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v8, 0xE1E1C49Cu);
                if (!ent0) {
                    m16 = l3;
                    m17 = l4;
                } else {
                    f32 m13;
                    u64 m14;
                    f32 m10;
                    u64 m11;
                    f32 m6;
                    u64 m7;
                    u64 r1 = Fn_7100120998((u64)ent0, a1, loc4 + 0x20, loc4 + 0x10, loc4);
                    f32 m4;
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        m4 = l3;
                    } else {
                        f32 v14 = At<f32>(loc4, 0x14);
                        f32 m2;
                        if (!(v14 > l3)) {
                            m2 = l3;
                        } else {
                            u32 v15 = At<u8>(loc4, 0x1C);
                            if (v15 != 0) {
                                a2->mUnk00 = At<u64>(loc4, 0x10);
                                u32 v17 = (u32)a2->mUnk0C;
                                a2->mUnk08 = At<u32>(loc4, 0x18);
                                if (v17 == 0) {
                                    a2->mUnk0C = 1;  // warm 300
                                }
                            } else {
                                a2->mUnk0C = (u8)v15;
                            }
                            m2 = v14;
                        }
                        m4 = m2;
                    }
                    m6 = m4;
                    m7 = r1;
                    m10 = m6;
                    m11 = m7;
                    m13 = m10;
                    m14 = m11;
                    m16 = m13;
                    m17 = m14;
                }
                m19 = m16;
                m20 = m17;
                u64 v19 = At<u64>(l5, 0x8);
                u64 v20 = self->mUnkB8;
                if (v19 == v20) {
                    m22 = m19;
                    break;
                }
                l3 = m19;
                l4 = m20;
                l5 = v19;
            }
            m27 = m22;
        }
        return m27 > -3.4028234663852886e+38f;  // cold
    }
    return 0;
}
