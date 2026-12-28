// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_71002C01C0(u64, void*, void*, void*, u32) __asm__("Fn_71002C01C0");
u64 FindEntity35F740(u64, void*) __asm__("_Z16FindEntity35F740RK8ParamSetP11EntityWorld");

struct ObjA0868 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0xC];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x24];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0xB8];
    u32 mUnkFC;  // 0xFC
};

void InitA0868(ObjA0868* self, u8* a1);

// 0x71000A0868
void InitA0868(ObjA0868* self, u8* a1) {
    u32 handle = self->mUnk00;
    if (handle == 0xFFFFFFFF)
        return;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    EntityBase* e = table[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return;
    u64 params = At<u64>(e, 0x20);
    if (params == 0)
        return;
    u64 found = FindEntity35F740(params, a1);
    if (found == 0)
        return;
    u32 other = self->mUnk10;
    if (other == 0xFFFFFFFF)
        return;
    u64 index = other & 0x1FFFF;
    EntityBase* target = table[index].mEntity;
    if (!target || target->mHandle != other || (target->mFlags & 6) != 2)
        return;
    u8* node = At<u8*>(target, 0x20);
    if (node == 0)
        return;
    alignas(4) u8 from[0x10];
    alignas(4) u8 to[0x10];
    u8* place = At<u8*>(node, 0x38);
    At<u64>(from, 0) = self->mUnk38;
    At<u32>(from, 8) = self->mUnk40;
    u32 z = At<u32>(place, 0x44);
    At<u64>(to, 0) = At<u64>(place, 0x3C);
    At<u32>(to, 8) = z;
    u64 hit = Fn_71002C01C0(found, a1, from, to, 0);
    if ((hit & 0xFF00000000) != 0)
        self->mUnkFC = (u32)hit;
}
