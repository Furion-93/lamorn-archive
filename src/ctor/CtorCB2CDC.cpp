// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 FindFilteredLink29F1D0(u64, void*) __asm__("_Z22FindFilteredLink29F1D0P11EntityWorldPKj");

struct ObjCB2CDC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100CB2CDC(ObjCB2CDC* self, u64 a1) __asm__("Fn_7100CB2CDC");

// 0x7100CB2CDC
u64 Fn_7100CB2CDC(ObjCB2CDC* self, u64 a1) {
    alignas(4) u8 loc1C[0x14];
    u8* v0 = (u8*)self->mUnk20;
    At<u32>(loc1C, 0) = 0xFFFFFFFF;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = v1 + (v2 << 2);
        u64 m0 = v1 == t0 ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xF29B7124u) {
                u64 t4 = v1 + (v2 << 2);  // warm 300
                if (l0 == t4) {  // warm 300
                    m4 = (u64)kNoParam;
                    break;
                }  // warm 300
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 != 4) {
                l0 = (u64)l0 + 0x4;
                l1 = t7;
                continue;
            }
            m4 = (u64)kNoParam;
            break;
        }
        m11 = m4;
    }
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, At<u32>(m11, 0), 0xF29B7124u);
    if (ent0) {
        u32 v14 = At<u32>((u8*)((u64)ent0), 0x164);
        At<u32>(loc1C, 0) = v14;
    }
    u64 r2 = FindFilteredLink29F1D0(a1, loc1C);
    u64 m25;
    if (r2 == 0) {
        m25 = r2;
    } else {
        u32 t12 = (u32)((((u32)At<u16>(r2, 0x2D8)) >> 2) & 1);
        m25 = (u64)t12;
    }
    return m25;
}
