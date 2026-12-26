// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_7100B21430[] __asm__("g_7100B21430");
extern u8 G_7100CDCE68[] __asm__("g_7100CDCE68");
extern u8 G_7100CDD0A4[] __asm__("g_7100CDD0A4");
u64 AddCallback(u64, void*, u64) __asm__("Fn_7100622D80");

struct ObjB00780 {
    u8 mPad00[0x5DC];
    u32 mUnk5DC;  // 0x5DC
};

void Fn_7100B00780(ObjB00780* self, u64 a1) __asm__("Fn_7100B00780");

// 0x7100B00780
void Fn_7100B00780(ObjB00780* self, u64 a1) {
    alignas(16) u8 frame[0x80];
    At<u64>(frame, 0x78) = 0;
    At<void*>(frame, 0x8) = (u8*)self + 0x5DC;
    At<void*>(frame, 0x10) = self;
    At<void*>(frame, 0x18) = G_7100CDCE68;
    At<u64>(frame, 0x20) = 0;
    At<void*>(frame, 0x38) = self;
    At<void*>(frame, 0x40) = G_7100B21430;
    At<void*>(frame, 0x58) = (u8*)self + 0x5E4;
    At<void*>(frame, 0x60) = self;
    u32 v0 = self->mUnk5DC;
    At<u64>(frame, 0x28) = 0;
    At<void*>(frame, 0x30) = (u8*)self + 0x5E0;
    At<u64>(frame, 0x48) = 0;
    At<u64>(frame, 0x50) = 0;
    At<void*>(frame, 0x68) = G_7100CDD0A4;
    At<u64>(frame, 0x70) = 0;
    u64 m80;
    u64 m59;
    u64 m55;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x16169AEAu);
    if (!ent0) {
        m59 = (u64)((u64)self + 0x5E0);
        m55 = (u64)self;
    } else {
        u64 m39;
        u64 m35;
        u64 m19;
        u64 m15;
        u64 m6;
        u64 m4;
        u64 r1 = AddCallback((u64)ent0, frame + 0x10, 1);
        m6 = At<u64>(frame, 0x30);
        m4 = r1;
        m19 = m6;
        m15 = m4;
        m39 = m19;
        m35 = m15;
        m59 = m39;
        m55 = m35;
    }
    m80 = m59;
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m80, 0), 0x16169AEAu);
    if (!ent1) {
    } else {
        u64 r3 = AddCallback((u64)ent1, frame + 0x38, 1);
    }
    EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(At<u64>(frame, 0x58), 0), 0x16169AEAu);
    if (!ent2) {
    } else {
        u64 r5 = AddCallback((u64)ent2, frame + 0x60, 1);
    }
}
