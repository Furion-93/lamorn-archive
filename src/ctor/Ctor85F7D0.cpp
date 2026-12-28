// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

Pair2 ActiveList43F518_SetActive(void*, void*, u64,
                                 bool) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");

struct Obj85F7D0 {
    u8 mPad00[0x258];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
};

void Init85F7D0(Obj85F7D0* self, u8* a1, bool a2) __asm__("_Z10Init85F7D0P9Obj85F7D0Phmmmmmmffffffff");

// 0x710085F7D0
[[gnu::cold]] void Init85F7D0(Obj85F7D0* self, u8* a1, bool a2) {
    struct Link {
        u32 mHandle;
        u32 mUnk04;
    };
    Link* it = (Link*)self->mUnk260;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    u32 on = a2;
    for (Link* end = it + (s32)self->mUnk258; it != end; ++it) {
        EntityBase* e;
        if (it->mHandle == 0xFFFFFFFF || !(e = table[it->mHandle & 0x1FFFF].mEntity) ||
            e->mHandle != it->mHandle || (e->mFlags & 6) != 2 ||
        e->GetTypeId() != 0xC04D4753)
            continue;
        u32 old = At<u8>(e, 0x38);
        At<u8>(e, 0x38) = (u8)on;
        if (old != on && (At<u8>(e, 0x1C) & 0xF8) == 0xD8)
            ActiveList43F518_SetActive((u8*)e + 0x40, a1, (u64)e, a2);
    }
}
