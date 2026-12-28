// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100A785CC(u64) __asm__("Fn_7100A785CC");

struct Obj9EA72C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x8];
    u32 mUnkE8;  // 0xE8
};

bool Get9EA72C(Obj9EA72C* self, u64 a1);

// 0x71009EA72C
bool Get9EA72C(Obj9EA72C* self, u64 a1) {
    if (At<u8>(self->mUnk30, 0xD72) != 0) {
        u32 handle = self->mUnkE8;  // warm
        EntityBase* e;  // warm
        if (handle == 0xFFFFFFFF || !(e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) ||  // warm
            e->mHandle != handle || (e->mFlags & 6) != 2)  // warm
            e = Opaque((EntityBase*)nullptr);  // count 5
        u64 state = Fn_7100A785CC((u64)e);  // warm
        if (state != 0) {  // warm
            bool ready = false;
            if (EntityBase* other = FindTypedEntityOnce((EntityWorld*)a1, self->mUnkDC, 0xA60A6693))
                ready = At<u32>(other, 0xD8) == 1;
            u32 kind = At<u32>(state, 0x68);
            ready = kind != 3 ? true : ready;
            if (kind == 2 || !ready)
                return false;
        }
    }
    return true;
}
