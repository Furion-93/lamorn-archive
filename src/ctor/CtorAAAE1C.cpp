// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71009B7620(u64) __asm__("Fn_71009B7620");
u64 Fn_7100AAAF48(u64, u64, void*, void*) __asm__("Fn_7100AAAF48");

struct ObjAAAE1C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xD4];
    u32 mUnk10C;  // 0x10C
    u8 mPad110[0x1F4];
    u32 mUnk304;  // 0x304
    u8 mPad308[0x9F8];
    u8 mUnkD00;  // 0xD00
};

void Fn_7100AAAE1C(ObjAAAE1C* self, u64 a1) __asm__("Fn_7100AAAE1C");

// 0x7100AAAE1C
void Fn_7100AAAE1C(ObjAAAE1C* self, u64 a1) {
    alignas(4) u8 locC[0x24];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0xFC);
    if (!(v1 == 0x1344B4AAu)) {
        u32 v2 = self->mUnk10C;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
        if (!ent0) {
            m3 = 0x0;  // cold
        } else {
            u64 m1;
            u64 m0;
            u64 v3 = (u64)ent0;
            m0 = v3;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;
        u64 r0 = Fn_71009B7620(m6);
        if (!(r0 == 0)) {
            u64 v6 = self->mUnk30;
            f32 v7 = At<f32>((void*)v6, 0x134);
            u32 v8 = At<u32>((void*)v6, 0x10C);
            u64 v9 = At<u64>((void*)v6, 0xFC);
            u64 v10 = At<u64>((void*)v6, 0x104);
            At<u32>(locC, 0x1C) = v8;
            At<u64>(locC, 0xC) = v9;
            At<u64>(locC, 0x14) = v10;
            u32 v11 = At<u32>((void*)v6, 0x110);
            f32 m16;
            if (v11 == 0x1344B4AAu) {
                m16 = v7;
            } else {
                u32 v12 = (u32)self->mUnkD00;
                f32 m12;
                if (v12 == 0) {
                    m12 = v7;
                } else {
                    u32 v13 = self->mUnk304;
                    f32 m8;
                    if ((s32)v13 < (s32)0x4u) {
                        m8 = v7;
                    } else {
                        f32 v14 = At<f32>((void*)v6, 0x138);
                        u64 v15 = At<u64>((void*)v6, 0x110);
                        u64 v16 = At<u64>((void*)v6, 0x118);
                        u32 v17 = At<u32>((void*)v6, 0x120);
                        At<u64>(locC, 0xC) = v15;
                        At<u64>(locC, 0x14) = v16;
                        At<u32>(locC, 0x1C) = v17;
                        m8 = v14;
                    }
                    m12 = m8;
                }
                m16 = m12;
            }
            u64 v18 = self->mUnk20;
            f32 t4 = m16 * 0.0f;
            u64 v19 = At<u64>((void*)v18, 0x38);
            f32 v20 = At<f32>((void*)v19, 0x3C);
            f32 v21 = At<f32>((void*)v19, 0x40);
            f32 v22 = At<f32>((void*)v19, 0x44);
            f32 t5 = m16 + v21;
            f32 t6 = t4 + v20;
            At<f32>(locC, 0x0) = t6;
            At<f32>(locC, 0x4) = t5;
            f32 t7 = t4 + v22;
            At<f32>(locC, 0x8) = t7;
            Fn_7100AAAF48(r0, a1, (locC + 0x0), (locC + 0xC));
        }
    }
}
