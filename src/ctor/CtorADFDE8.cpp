// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100856F5C(u64) __asm__("Fn_7100856F5C");
u64 Fn_7100A0C9F4(u64, void*, u64) __asm__("Fn_7100A0C9F4");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 ParamEntity856FB0(u64, void*) __asm__("_Z17ParamEntity856FB0PK8ParamSetP11EntityWorld");
u64 Values856F20_Contains(u64, u64) __asm__("_ZNK12Values856F208ContainsEj");

struct ObjADFDE8 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
};

u64 Fn_7100ADFDE8(ObjADFDE8* self, u8* a1) __asm__("Fn_7100ADFDE8");

// 0x7100ADFDE8
u64 Fn_7100ADFDE8(ObjADFDE8* self, u8* a1) {
    u32 v0 = self->mUnk88;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0;  // cold
    } else {
        u64 m1 = (u64)ent0;
        m3 = m1;
    }
    m6 = m3;
    u8* early0 = (u8*)a1 + 0x38;
    u64 r0 = Fn_7100856F5C(m6);
    u64 r1 = FindLinkedTarget0A6F8C(self, early0, 0xFC6C43CD);
    if ((u32)((u32)r1 + 1) == 0) {
        return r1;  // cold
    }
    u8* t5 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r1 & 0x1FFFFu) << 4)));
    u64 v4 = At<u64>(t5 + (u64)0x570160ull, 0x0);
    if (v4 == 0) {
        return r1;  // cold
    }
    if (At<u32>(v4, 0x18) != (u32)r1) {
        return r1;  // cold
    }
    if ((At<u8>(v4, 0x1C) & 6) != 2) {
        return r1;  // cold
    }
    u64 v7 = At<u64>(v4, 0x20);
    if (v7 == 0) {
        return v7;  // cold
    }
    u64 r2 = ParamEntity856FB0(v7, a1);
    if (r2 == 0) {
        return r2;  // cold
    }
    u64 r3 = Values856F20_Contains(r0, (u64)At<u32>(r2, 0x18));
    if ((((u32)r3 >> 0) & 1) != 0) {
        return r3;  // cold
    }
    return Fn_7100A0C9F4(r0, a1, r2);
}
