// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDB50[] __asm__("g_71017BDB50");
void Fn_71004C71D4(void*, void*, u64, u64, void*, void*) __asm__("Fn_71004C71D4");
u64 CastEntity7134F0(u64) __asm__("_Z16CastEntity7134F0P10EntityBase");

struct Obj7131A8;

u64 Fn_71007131A8(Obj7131A8* self, u8* a1) __asm__("Fn_71007131A8");

// 0x71007131A8
u64 Fn_71007131A8(Obj7131A8* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    At<u64>(loc8, 0x8) = 0;
    At<u64>(loc8, 0x10) = 0;
    At<void*>(loc8, 0) = Vtable_71017BDB50;
    Fn_71004C71D4(self, (u8*)a1 + 0x38, 0x58DAAA0, 0xD0A316F5, loc8, loc8 + 0x8);
    u32 v0 = At<u32>(loc8, 0x8);
    u64 m10;
    if ((s32)v0 >= (s32)1) {
        u32 v2 = At<u32>(At<u64>(loc8, 0x10), 0);  // cold
        u64 m6;  // cold
        u64 m3;  // cold
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);  // cold
        if (!ent0) {  // cold
            m3 = 0;
        } else {  // cold
            m3 = (u64)ent0;
        }
        m6 = m3;  // cold
        u64 r1 = CastEntity7134F0(m6);  // cold
        m10 = r1;  // cold
    } else {
        m10 = 0;
    }
    u8* v6 = At<u8*>(loc8, 0x10);
    if (v6 != 0) {
        HeapFreeSel(v6);  // inline HeapFreeSel
    }
    return m10;
}
