// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100B21430[] __asm__("g_7100B21430");
extern u8 G_7100CDCE68[] __asm__("g_7100CDCE68");
extern u8 G_7100CDD0A4[] __asm__("g_7100CDD0A4");
u64 Fn_7100622D80(u64, void*, u64) __asm__("Fn_7100622D80");

struct ObjB00780 {
    u8 mPad0[0x5DC];
    u32 mUnk5DC;  // 0x5DC
};

void Fn_7100B00780(ObjB00780* self, u64 a1) __asm__("Fn_7100B00780");

// 0x7100B00780
void Fn_7100B00780(ObjB00780* self, u64 a1) {
    alignas(16) u8 frame[0x80];
    At<u64>(frame, 0x78) = 0x0;
    At<void*>(frame, 0x8) = (u8*)self + 0x5DC;
    At<void*>(frame, 0x10) = self;
    At<void*>(frame, 0x18) = G_7100CDCE68;
    At<u64>(frame, 0x20) = 0x0;
    At<void*>(frame, 0x38) = self;
    At<void*>(frame, 0x40) = G_7100B21430;
    At<void*>(frame, 0x58) = (u8*)self + 0x5E4;
    At<void*>(frame, 0x60) = self;
    u32 v0 = self->mUnk5DC;
    At<u64>(frame, 0x28) = 0x0;
    At<void*>(frame, 0x30) = (u8*)self + 0x5E0;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<void*>(frame, 0x68) = G_7100CDD0A4;
    At<u64>(frame, 0x70) = 0x0;
    u64 m80;
    u64 m75;
    u64 m59;
    u64 m55;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x16169AEAu);
    if (!ent0) {
        m59 = (u64)((u64)self + 0x5E0);
        m55 = (u64)(u64)self;
    } else {
        u64 m39;
        u64 m35;
        u64 m19;
        u64 m15;
        u64 m6;
        u64 m4;
        u64 v1 = (u64)ent0;
        u64 r1 = Fn_7100622D80(v1, (frame + 0x10), 0x1);
        u64 v6 = At<u64>(frame, 0x30);
        m6 = v6;
        m4 = r1;
        m19 = m6;
        m15 = m4;
        m39 = m19;
        m35 = m15;
        m59 = m39;
        m55 = m35;
    }
    m80 = m59;
    m75 = m55;
    u32 v7 = At<u32>((void*)m80, 0x0);
    u64 m159;
    u64 m140;
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v7, 0x16169AEAu);
    if (!ent1) {
        m140 = m75;
    } else {
        u64 m121;
        u64 m102;
        u64 m92;
        u64 v8 = (u64)ent1;
        u64 r3 = Fn_7100622D80(v8, (frame + 0x38), 0x1);
        m92 = r3;
        m102 = m92;
        m121 = m102;
        m140 = m121;
    }
    m159 = m140;
    u64 v13 = At<u64>(frame, 0x58);
    u32 v14 = At<u32>((void*)v13, 0x0);
    u64 m223;
    EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v14, 0x16169AEAu);
    if (!ent2) {
        m223 = m159;
    } else {
        u64 m204;
        u64 m185;
        u64 m175;
        u64 v15 = (u64)ent2;
        u64 r5 = Fn_7100622D80(v15, (frame + 0x60), 0x1);
        m175 = r5;
        m185 = m175;
        m204 = m185;
        m223 = m204;
    }
}
