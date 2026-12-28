// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void Fn_71002CEDF4(u64, u64, void*) __asm__("Fn_71002CEDF4");
void Fn_71004F0028(u64, u64, void*, void*, void*, f32) __asm__("Fn_71004F0028");

struct Obj4EFF20 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x7C];
    u32 mUnk8C;  // 0x8C
    u8 mUnk90;  // 0x90
    u8 mPad91[0x4B];
    u32 mUnkDC;  // 0xDC
};

void Init4EFF20(Obj4EFF20* self, u64 a1, u8* a2);

// 0x71004EFF20
void Init4EFF20(Obj4EFF20* self, u64 a1, u8* a2) {
    alignas(4) u8 result[0x1C];
    struct Slot {
        u32 a, b, c;
        bool set;
    };
    Slot& slot = At<Slot>(self, 0x84);
    u32 handle = self->mUnkDC;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) ||
        e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != 0xD5DCB013)
        e = Opaque((EntityBase*)nullptr);  // cold
    if (slot.set)
        Fn_71002CEDF4((u64)e, a1, (u8*)&slot);  // cold
    u8* params = (u8*)self->mUnk08;
    At<u32>(result, 0) = 0;
    Fn_71004F0028((u64)e, a1, a2, params + 0x1C, result, At<f32>(params, 0x110));
    if (slot.set) {
        __builtin_memcpy(&slot, a2, 12);
    } else {
        __builtin_memcpy(&slot, a2, 12);
        slot.set = true;
    }
}
