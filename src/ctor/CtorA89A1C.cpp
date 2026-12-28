// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_7101A98490[] __asm__("g_7101A98490") __attribute__((aligned(8)));
void FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_71002E1558(u64, void*) __asm__("Fn_71002E1558");
void QueueUpdate(void*, u64, u64) __asm__("Fn_71006BAB18");
u64 CastEntity6B5E68(u64) __asm__("_Z16CastEntity6B5E68P10EntityBase");
void Free(u64) __asm__("_Z4FreePv");

struct ObjA89A1C;

void Fn_7100A89A1C(ObjA89A1C* self, u8* a1) __asm__("Fn_7100A89A1C");

// 0x7100A89A1C
void Fn_7100A89A1C(ObjA89A1C* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    FindLinksOfType(self, (u8*)a1 + 0x38, (u64)(At<u32>(G_7101A98490, 0)), 0xDE522669, frame);
    u32* it = At<u32*>(frame, 0x8);
    s32 n = At<s32>(frame, 0);
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    for (u32* end = it + n; it != end; ++it) {
        u32 handle = *it;
        EntityBase* e;
        if (handle == 0xFFFFFFFF || !(e = table[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
            (e->mFlags & 6) != 2)
            e = (EntityBase*)Opaque((u64)0);  // count 100
        u64 r1 = CastEntity6B5E68((u64)e);  // count 20000
        if (r1 != 0) {
            Fn_71002E1558(r1, a1);  // count 20000
            QueueUpdate((u8*)a1 + 0x38, r1, 0);
        }
    }
    Free(At<u64>(frame, 0x8));
}
