// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

extern u64 G_7101874DF8 __asm__("g_7101874DF8");
u64 IsDerived0D9714(u64, void*, void*) __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");

struct ObjCCB648 {
    u8 mPad00[0x5C];
    u32 mUnk5C;  // 0x5C
};

u32 Fn_7100CCB648(ObjCCB648* self, u8* a1) __asm__("Fn_7100CCB648");

// 0x7100CCB648
u32 Fn_7100CCB648(ObjCCB648* self, u8* a1) {
    u32 handle = self->mUnk5C;
    EntityBase* e;
    u32 has;
    u32 flag;
    if (handle == 0xFFFFFFFF) {
        has = Opaque(0u);  // count 20
    } else if ((e = ((EntityWorld*)a1)->mEntries[handle & 0x1FFFF].mEntity) && e->mHandle == handle &&
               (e->mFlags & 6) == 2 && e->GetTypeId() == 0xF15F355C) {
        u8* world = At<u8*>(a1, 0x6F0260);
        u8* other = At<u8*>(At<u8*>(e, 0x20), 0x90);
        u8* mine = At<u8*>(world, 0);
        if (At<u8*>(other, 0x10) == At<u8*>(mine, 0x10) && At<u64>(other, 0x18) == At<u64>(mine, 0x18))
            flag = Opaque(0u);  // count 5
        else
            flag = (u32)IsDerived0D9714(G_7101874DF8, mine + 0x10, other + 0x10) ^ 1;
        has = 1;
    } else {
        has = Opaque(0u);  // cold
    }
    asm("" : "+r"(has));
    return has & flag;
}
