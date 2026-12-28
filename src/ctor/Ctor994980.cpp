// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_71002E1558(u64, void*) __asm__("Fn_71002E1558");
u64 CastEntity6B5E68(u64) __asm__("_Z16CastEntity6B5E68P10EntityBase");
void Free(u64) __asm__("_Z4FreePv");

struct Obj994980;

void Fn_7100994980(Obj994980* self, u8* a1) __asm__("Fn_7100994980");

// 0x7100994980
void Fn_7100994980(Obj994980* self, u8* a1) {  // hot 100
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    FindLinksOfType(self, (u8*)a1 + 0x38, 0x25028817, 0xDE522669, frame);
    s32 n = At<s32>(frame, 0);
    if (n >= 1) {
        u32* it = At<u32*>(frame, 0x8);
        EntityEntry* table = ((EntityWorld*)a1)->mEntries;
        u32* end = it + n;
        do {
            u32 handle = *it;
            EntityBase* e;
            if (handle == 0xFFFFFFFF || !(e = table[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
                (e->mFlags & 6) != 2)
                e = (EntityBase*)Opaque((u64)0);  // cold
            u64 r1 = CastEntity6B5E68((u64)e);
            if (r1 != 0) {
                Fn_71002E1558(r1, a1);  // count 20000
            }
        } while (++it != end);
    }
    Free(At<u64>(frame, 0x8));
}
