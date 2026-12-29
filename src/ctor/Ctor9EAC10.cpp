// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_71003C2818(u64, void*) __asm__("Fn_71003C2818");
void Fn_710067E9E0(u64, u64, void*) __asm__("Fn_710067E9E0");
u64 Fn_7100FD89F0(u64) __asm__("Fn_7100FD89F0");
void Fn_7100FD8BC0(u64, void*, u64) __asm__("Fn_7100FD8BC0");
u64 CastEntity6B5E68(u64) __asm__("_Z16CastEntity6B5E68P10EntityBase");
u64 FindCastEntity57CAD4(u64, void*) __asm__("_Z20FindCastEntity57CAD4RK8ParamSetP11EntityWorld");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj9EAC10;

void Init9EAC10(Obj9EAC10* self, u8* a1, u64 a2);

// 0x71009EAC10
void Init9EAC10(Obj9EAC10* self, u8* a1, u64 a2) {
    if ((At<u16>(a1, 0x8C) & 8) == 0)
        return;
    EntityEntry* table = ((EntityWorld*)self)->mEntries;
    EntityBase* e = FindLiveEntityIn(table, a2);
    if (!e)
        return;
    u64 node = At<u64>(e, 0x20);
    if (node == 0 || (At<u16>(node, 0x8C) & 8) != 0)
        return;
    u32 ownerId = At<u32>(a1, 0x1B8);
    asm("" : : "r"(ownerId));
    EntityBase* owner = FindLiveEntityIn(table, ownerId);
    if (!owner)
        return;
    u64 params = At<u64>(owner, 0x20);
    if (params == 0)
        return;
    u64 cast = CastEntity6B5E68(FindCastEntity57CAD4(params, self));
    if (cast == 0 || (Fn_71003C2818(cast, self) & 1) == 0)
        return;
    struct Found {
        s32 mCount;
        bool mUnk04;
        u32 mUnk08;
        u32 mInline[32];
        u32 mPad8C;
        u64 mUnk90, mData;
        u32* mItems;
    } found;
    found.mCount = 0;
    found.mUnk04 = false;
    found.mUnk08 = 0;
    found.mUnk90 = 0;
    found.mData = 0;
    found.mItems = found.mInline;
    Fn_710067E9E0(params, 0x1383F6D6, &found);
    u32* it = found.mItems;
    for (u32* end = it + found.mCount; it != end; ++it) {
        EntityBase* holder;
        u32 id = *it;
        if (id == kNullHandle || !(holder = table[SlotOf(id)].mEntity) || holder->mHandle != id ||
            !IsAlive(holder))
            holder = Opaque((EntityBase*)nullptr);  // cold
        u64 item = Fn_7100FD89F0((u64)holder);
        if (item == 0)
            continue;
        if (At<u16>(item, 0x84) != At<u16>(a1, 0x1BC))
            continue;
        Fn_7100FD8BC0(item, self, At<u32>(node, 0x18));  // cold
        break;  // cold
    }
    Free(found.mData);
}
