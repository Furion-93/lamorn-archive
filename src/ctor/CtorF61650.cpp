// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

struct ObjF61650 {
    u8 mPad00[0x134];
    u32 mUnk134;  // 0x134
};

u32 Fn_7100F61650(ObjF61650* self, u64 a1) __asm__("Fn_7100F61650");

// 0x7100F61650
u32 Fn_7100F61650(ObjF61650* self, u64 a1) {
    u32 handle = self->mUnk134;
    EntityBase* e;
    u32 has;
    u32 flag;
    if (handle == 0xFFFFFFFF) {
        has = Opaque(0u);  // count 20
    } else if ((e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) && e->mHandle == handle &&
               (e->mFlags & 6) == 2 && e->GetTypeId() == 0x931B692F) {
        s32 index = At<s32>(e, 0x258);
        u8* list;
        u8* items;
        if ((e->mFlags & 0xF8) == 0xD8 && index >= 0 && (list = At<u8*>(e, 0x30), At<s32>(list, 0x18) > index) &&
            (items = At<u8*>(list, 0x20)) != nullptr)
            flag = At<u8>(items + (u64)(u32)index * 0x1D8, 0x1D0) != 0;
        else
            flag = Opaque(0u);  // cold
        has = Opaque(1u);
    } else {
        has = Opaque(0u);
    }
    asm("" : "+r"(has));
    return has & flag;
}
