// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_71009B7620(u64) __asm__("Fn_71009B7620");
u64 Fn_7100AAAF48(u64, u64, void*, void*) __asm__("Fn_7100AAAF48");

struct ObjAAAE1C {
    u8 mPad00[0x20];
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
[[gnu::cold]] void Fn_7100AAAE1C(ObjAAAE1C* self, u64 a1) {
    f32 m16;
    alignas(4) u8 locCb[0x18];
    alignas(4) u8 locC[0xC];
    if (At<u32>((u8*)self->mUnk30, 0xFC) != 0x1344B4AAu) {
        u64 m6;
        u64 m3;
        EntityBase* ent0 = Opaque(FindLiveEntityRare((EntityWorld*)a1, (u64)(self->mUnk10C)));  // warm 1
        if (!ent0) {
            m3 = 0;
        } else {
            u64 m0 = (u64)ent0;
            m3 = m0;
        }
        m6 = m3;
        u64 r0 = Fn_71009B7620(m6);
        if (r0 != 0) {
            u8* v6 = (u8*)self->mUnk30;
            f32 v7 = At<f32>(v6, 0x134);
            At<Words<0x14>>(locCb, 0x0) = At<Words<0x14>>(v6, 0xFC);
            u32 v11 = Opaque(At<u32>(v6, 0x110));
            if (0x1344B4AAu == v11) {
                m16 = v7;
            } else {
                u32 v12 = self->mUnkD00;  // cold
                f32 m12;
                if (v12 == 0) {
                    m12 = v7;
                } else {
                    u32 v13 = self->mUnk304;
                    f32 m8;  // warm 100
                    if ((s32)v13 < (s32)4) {
                        m8 = v7;
                    } else {
                        At<Words<0x14>>(locCb, 0x0) = At<Words<0x14>>(v6, 0x110);
                        f32 v14 = At<f32>(v6, 0x138);
                        m8 = v14;
                    }
                    m12 = m8;
                }
                m16 = m12;
            }
            f32 t4 = 0.0f * m16;
            u8* v19 = At<u8*>((u8*)self->mUnk20, 0x38);
            f32 v20 = At<f32>(v19, 0x3C);
            f32 v21 = At<f32>(v19, 0x40);
            At<f32>(locC, 0) = t4 + v20;
            f32 v22 = At<f32>(v19, 0x44);
            At<f32>(locC, 0x4) = m16 + v21;
            At<f32>(locC, 0x8) = t4 + v22;
            Fn_7100AAAF48(r0, a1, locC, locCb);
        }
    }
}
