// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_710192BC9C[] __asm__("g_710192BC9C") __attribute__((aligned(4)));
u64 Fn_710045AD40(u64, u64, u16) __asm__("Fn_710045AD40");
u64 CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj45AC20 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

void Fn_710045AC20(Obj45AC20* self, u64 a1, u16 a2) __asm__("Fn_710045AC20");

// 0x710045AC20
void Fn_710045AC20(Obj45AC20* self, u64 a1, u16 a2) {
    u32 handle = self->mUnk38;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) ||
        e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != 0x7240E1B9)
        e = Opaque((EntityBase*)nullptr);  // cold
    u64 index = a2;
    u32 value;
    if (At<s32>(e, 0x190) > (s32)index)
        value = At<u32*>(e, 0x1A8)[index];
    else
        value = Opaque(0xFFFFFFFF);  // cold
    EntityBase* o = ((EntityWorld*)a1)->mEntries[self->mUnk3C & 0x1FFFF].mEntity;
    o->GetTypeId();
    Fn_710045AD40((u64)o, a1, (u64)value);
    if (At<u32>(e, 0x1C0) == 0)
        CEntityComponent_SendState(self, (u64)At<u32>(G_710192BC9C, 0), a1);  // warm 1
}
