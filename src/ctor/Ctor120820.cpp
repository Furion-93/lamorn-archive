// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100120998(u64, void*, void*, void*, void*) __asm__("Fn_7100120998") NOCAPTURE;

struct Obj120820 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x88];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u32 mUnkD0;  // 0xD0
};

u32 Fn_7100120820(Obj120820* self, u8* a1, u8* a2) __asm__("Fn_7100120820");

// 0x7100120820
u32 Fn_7100120820(Obj120820* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x2C];
    u32 v0 = self->mUnkD0;
    if (v0 != 0) {
        u64 v1 = self->mUnk20;  // cold
        At<u8>(loc4, 0x1C) = 0x0;  // cold
        At<u8>(loc4, 0xC) = 0x0;  // cold
        u64 v2 = At<u64>((void*)v1, 0x38);  // cold
        f32 v3 = At<f32>((void*)v2, 0xC);  // cold
        f32 v4 = At<f32>((void*)v2, 0x1C);  // cold
        f32 v5 = At<f32>((void*)v2, 0x2C);  // cold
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
            u64 l4 = (u64)(u64)self;
            u64 l5 = v6;
            for (;;) {
                u32 v8 = At<u32>((void*)l5, 0x10);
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
                    u64 v9 = (u64)ent0;
                    u64 r1 = Fn_7100120998(v9, a1, (loc4 + 0x20), (loc4 + 0x10), (loc4 + 0x0));
                    f32 m4;
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        m4 = l3;
                    } else {
                        f32 v14 = At<f32>(loc4, 0x14);
                        f32 m2;
                        if (!(v14 > l3)) {
                            m2 = l3;
                        } else {
                            u32 v15 = (u32)At<u8>(loc4, 0x1C);
                            if (v15 != 0) {
                                u64 v16 = At<u64>(loc4, 0x10);
                                At<u64>(a2, 0x0) = v16;
                                u32 v17 = (u32)At<u8>(a2, 0xC);
                                u32 v18 = At<u32>(loc4, 0x18);
                                At<u32>(a2, 0x8) = v18;
                                if (!(v17 != 0)) {
                                    At<u8>(a2, 0xC) = 0x1;  // warm 300
                                }
                            } else {
                                At<u8>(a2, 0xC) = (u8)v15;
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
                u64 v19 = At<u64>((void*)l5, 0x8);
                u64 v20 = self->mUnkB8;
                if (v19 != v20) {
                    f32 nl3 = m19;
                    u64 nl4 = m20;
                    u64 nl5 = v19;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m22 = m19;
                    break;
                }
            }
            m27 = m22;
        }
        u32 t4 = (u32)((m27 > -3.4028234663852886e+38f) ? 1 : 0);  // cold
        return t4;  // cold
    } else {
        return 0x0;
    }
}
