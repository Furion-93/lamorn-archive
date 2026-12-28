// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100856F5C(u64) __asm__("Fn_7100856F5C");
u64 Fn_7100A0C9F4(u64, void*, u64) __asm__("Fn_7100A0C9F4");
u32 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 ParamEntity856FB0(u64, void*) __asm__("_Z17ParamEntity856FB0PK8ParamSetP11EntityWorld");
u64 Values856F20_Contains(u64, u64) __asm__("_ZNK12Values856F208ContainsEj");

struct ObjADFDE8 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
};

void Fn_7100ADFDE8(ObjADFDE8* self, u8* a1) __asm__("Fn_7100ADFDE8");

// 0x7100ADFDE8
void Fn_7100ADFDE8(ObjADFDE8* self, u8* a1) {  // hot
    u8* world = a1 + 0x38;
    u64 values = Fn_7100856F5C((u64)FindLiveEntityRare((EntityWorld*)a1, self->mUnk88));
    u32 id = FindLinkedTarget0A6F8C(self, world, 0xFC6C43CD);
    if (id == 0xFFFFFFFF)
        return;
    u64 other = (u64)((EntityWorld*)a1)->mEntries[id & 0x1FFFF].mEntity;
    if (other == 0 || At<u32>(other, 0x18) != id || (At<u8>(other, 0x1C) & 6) != 2)
        return;
    u64 params = At<u64>(other, 0x20);
    if (params == 0)
        return;
    u64 target = ParamEntity856FB0(params, a1);
    if (target == 0)
        return;
    if ((Values856F20_Contains(values, At<u32>(target, 0x18)) & 1) != 0)
        return;
    Fn_7100A0C9F4(values, a1, target);
}
