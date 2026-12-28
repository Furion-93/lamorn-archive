// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_71002A12EC(u64, void*) __asm__("Fn_71002A12EC");
u64 Fn_71009A3558(u64, void*, void*, u64, f32) __asm__("Fn_71009A3558");

struct Obj9A343C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x98];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x13];
    f32 mUnkD0;  // 0xD0
    u8 mUnkD4;  // 0xD4
};

void Fn_71009A343C(Obj9A343C* self, u8* a1) __asm__("Fn_71009A343C");

// 0x71009A343C
void Fn_71009A343C(Obj9A343C* self, u8* a1) {  // hot
    if (self->mUnkBC == 0 || self->mUnkD4 == 0)
        return;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    EntityBase* entity = FindTypedEntityOnceIn(table, self->mUnk20, 0xD5DCB013);
    if (!entity)
        return;
    u8* early1 = (u8*)self + 0xB0;
    u64 r1 = Fn_71002A12EC((u64)entity, a1);
    if (r1 == 0)
        return;
    f32 v9 = self->mUnkD0;
    f32 t6 = v9 * 0.5f;
    u64 v10 = (u64)table[(u32)self->mUnk18 & 0x1FFFF].mEntity;
    ((void (*)(u64, f32, f32))At<u64>(At<u64>(v10, 0), 0x10))(v10, v9, 0.5f);
    Fn_71009A3558(r1, a1, early1, (u64)(At<u32>(At<u64>(v10, 0x20), 0x18)), t6);
}
