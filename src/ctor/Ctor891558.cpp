// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100765DB4(void*, u64, u32) __asm__("Fn_7100765DB4");
u64 Fn_7100891680(void*, u64, void*) __asm__("Fn_7100891680");

struct Obj891558 {
    u8 mPad00[0x9C];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x10B];
    u32 mUnk1A8;  // 0x1A8
};

u32 Init891558(Obj891558* self, u8* a1, u8* a2, u64 a3, u8* a4);

// 0x7100891558
u32 Init891558(Obj891558* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    u64 owner = ((u64 (*)(void*))VtableEntry(a2, 0x68))(a2);
    RecordTable* table = At<RecordTable*>(a1, 0x6F02B8);
    if (!table)
        return 0;
    u32* record = FindRecord(table, At<u32>(owner, 0x140));
    if (!record)
        return 0;
    u32 begin = At<u32>(a4, 0);
    if (begin == 0xFFFFFFFF || At<u32>(a4, 0x4) - begin > 0x7FFFFFFE)
        return 0;
    u64 pair = Fn_7100765DB4(a4, a3, 0);
    u32 own = *record;
    u64 side;
    if (At<u32>(pair, 0x30) == own)
        side = pair + 0x48;  // cold
    else
        side = pair;
    u32 mask = self->mUnk1A8;
    if ((At<u32>(side, 0x28) & mask) != 0) {
        self->mUnk9C = 1;  // warm 1
        return 1;
    }
    u8* filter = (u8*)((u64 (*)(void*, void*))VtableEntry(a2, 0xE0))(a2, a1);
    if (filter != 0 && (Fn_7100891680(a1, side, filter + 0x88) & 1) != 0)
        return 2;
    return 0;
}
