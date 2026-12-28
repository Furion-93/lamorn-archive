// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj466268 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u32 mUnk28;  // 0x28
};

f32 Fn_7100466268(Obj466268* self, u64 a1) __asm__("Fn_7100466268");

// 0x7100466268
f32 Fn_7100466268(Obj466268* self, u64 a1) {
    u32 handle = self->mUnk28;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) ||
        e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != 0xD5DCB013)
        e = Opaque((EntityBase*)nullptr);  // cold
    u64 params = self->mUnk08;
    if (At<u8>(params, 0xD1) == 0) {
        u8* own = (u8*)e + 0x208;  // warm 1
        u8* def = At<u8*>(e, 0x30) + 0x54;  // warm 1
        u8* value = At<u8>(e, 0x20C) == 0 ? def : own;  // warm 1
        return At<f32>(value, 0);  // warm 1
    }
    f32 value = At<f32>(params, 0xC4);
    asm("" : "+w"(value));
    return value;
}
