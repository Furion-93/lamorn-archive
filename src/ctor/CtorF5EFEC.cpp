// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100A0D480(u64, void*, void*, void*, u32) __asm__("Fn_7100A0D480");
u64 Fn_7100F5F0F8(void*, void*, u64, u32, f32) __asm__("Fn_7100F5F0F8");
u64 FindEntity638300(u64, void*) __asm__("_Z16FindEntity638300RK8ParamSetP11EntityWorld");

struct ObjF5EFEC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x24];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0xB8];
    f32 mUnkFC;  // 0xFC
};

void InitF5EFEC(ObjF5EFEC* self, u8* a1, u64 a2);

// 0x7100F5EFEC
void InitF5EFEC(ObjF5EFEC* self, u8* a1, u64 a2) {
    if ((Fn_7100F5F0F8(self, a1, a2, self->mUnk08, self->mUnkFC) & 1) == 0)
        return;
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
    u64 found = FindEntity638300(params, a1);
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
    Fn_7100A0D480(found, a1, to, from, 0);
}
