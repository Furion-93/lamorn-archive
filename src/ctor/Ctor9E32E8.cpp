// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 CastBody(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71008D1810(u64, u64, u64, u64, u32) __asm__("Fn_71008D1810");
u64 Fn_71009E3420(void*, u64) __asm__("Fn_71009E3420");
u64 CastEntity583324(u64) __asm__("_Z16CastEntity583324P10EntityBase");
u64 CheckKind8D16F0(u64, u64, u64) __asm__("_Z15CheckKind8D16F0P11EntityWorldP17HandleOwner172AB0j");

struct Obj9E32E8 {
    u8 mPad00[0x58];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x84];
    u32 mUnkE8;  // 0xE8
};

u64 Init9E32E8(Obj9E32E8* self, u64 a1);

// 0x71009E32E8
u64 Init9E32E8(Obj9E32E8* self, u64 a1) {
    u32 v0 = self->mUnkE8;
    u64 m19;
    if ((u32)(v0 + 1) == 0) {
        u64 r0 = Fn_71009E3420(self, a1);  // cold
        u64 m17;  // cold
        if (r0 == 0) {  // cold
            m17 = (u64)self->mUnkE8;  // cold
        } else {  // cold
            u32 v2 = self->mUnk58;
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
            if (!ent0) {
                m3 = 0;
            } else {
                m3 = (u64)ent0;
            }
            m6 = m3;
            u64 r1 = CastBody(m6);
            u64 r2 = CheckKind8D16F0(a1, r1, 1);
            u32 m8;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m8 = At<u8>(r0, 0x154) != 0;  // warm 1
            } else {
                m8 = 1;
            }
            u32 v7 = self->mUnk60;
            u64 m15;
            u64 m12;
            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v7);
            if (!ent1) {
                m12 = 0;
            } else {
                m12 = (u64)ent1;
            }
            m15 = m12;
            u64 r3 = CastEntity583324(m15);
            u64 r4 = Fn_71008D1810(a1, r0, r1, r3, (u64)m8);
            self->mUnkE8 = (u32)r4;
            m17 = r4;
        }
        m19 = m17;  // cold
    } else {
        m19 = (u64)v0;
    }
    return m19;
}
