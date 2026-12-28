// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_71002CEEA0(u64, u64, void*, u64) __asm__("Fn_71002CEEA0");

struct ObjC6BA88 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u8 mUnk28;  // 0x28
};

void InitC6BA88(ObjC6BA88* self, u64 a1) __asm__("_Z10InitC6BA88P9ObjC6BA88m");

// 0x7100C6BA88
void InitC6BA88(ObjC6BA88* self, u64 a1) {
    if ((u32)self->mUnk28 != 0) {
        u32 handle = self->mUnk18;
        EntityBase* e;
        if (handle == 0xFFFFFFFF || !(e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) ||
            e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != 0xD5DCB013)
            e = Opaque((EntityBase*)nullptr);  // cold
        EntityBase* o = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(e, 0xBC), 0x5BA03233);
        if (o)
            Fn_71002CEEA0((u64)o, a1, (u8*)self + 0x1C, (u64)At<u32>(e, 0x18));
    }
    self->mUnk28 = 0;
}
