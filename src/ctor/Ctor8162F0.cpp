// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"

void MakeRoomForOne(void*) __asm__("Fn_71001F43E4");
void AddHandle(void*, void*) __asm__("Fn_710026DFF8");
u64 Fn_71008163FC(u64) __asm__("Fn_71008163FC");
u64 Fn_7100816444(void*, u64, u64) __asm__("Fn_7100816444");

struct Obj8162F0 {
    u8 mPad00[0x130];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x9C];
    u64 mUnk1D0;  // 0x1D0
    u8 mPad1D8[0x4];
    u32 mUnk1DC;  // 0x1DC
    u32 mUnk1E0;  // 0x1E0
};

void Fn_71008162F0(Obj8162F0* self, u64 a1, u64 a2) __asm__("Fn_71008162F0");

// 0x71008162F0
void Fn_71008162F0(Obj8162F0* self, u64 a1, u64 a2) {
    u32 handle = (u32)a2;
    const u32* begin = (const u32*)self->mUnk1D0;
    s64 count = (s32)self->mUnk130;
    const u32* it = begin;
    const u32* end = begin + count;
    if ((u32)count != 0) {
        for (; it != end; ++it)  // count 20000
            if (*it == (u32)a2)  // count 20000
                break;  // count 20000
    } else {
        asm("");  // cold
    }
    if (end != it)
        return;
    EntityBase* e;
    if ((u32)a2 == 0xFFFFFFFF || !(e = ((EntityWorld*)a1)->mEntries[a2 & 0x1FFFF].mEntity) || e->mHandle != (u32)a2 ||
        (e->mFlags & 6) != 2)
        e = Opaque((EntityBase*)nullptr);  // cold
    u64 found = Fn_71008163FC((u64)e);
    if (found == 0)
        return;
    ++self->mUnk1DC;
    self->mUnk1E0 -= (s32)self->mUnk1E0 > 0;
    MakeRoomForOne((u8*)self + 0x130);
    AddHandle((u8*)self + 0x130, &handle);
    Fn_7100816444(self, a1, found);
}
