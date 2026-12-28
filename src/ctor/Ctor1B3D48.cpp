// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_71001B3E64(u64, u64, f32, f32, f32) __asm__("Fn_71001B3E64");

struct Obj1B3D48 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
};

void Init1B3D48(Obj1B3D48* self, u64 a1, f32 f0) __asm__("_Z10Init1B3D48P9Obj1B3D48mf");

// 0x71001B3D48
void Init1B3D48(Obj1B3D48* self, u64 a1, f32 f0) {  // hot
    EntityBase* e = FindTypedEntityOnce((EntityWorld*)a1, self->mUnkA8, 0x88692800);
    if (!e)
        return;
    f32 value = self->mUnkB4;
    f32 target = self->mUnkB8;
    self->mUnkBC = 0;
    f32 step = f0 * 0.5f;
    f32 down = value - step;
    f32 up = step + value;
    f32 next = target > value ? (up - target >= 0.0f ? target : up) : (down - target >= 0.0f ? down : target);
    self->mUnkB4 = next;
    Fn_71001B3E64((u64)e, a1, next, target, value);
    u64 slot = self->mUnk48;
    if (slot == 0)
        return;
    f32 left = __builtin_fabsf(self->mUnkB4 - self->mUnkB8);
    f32 limit = G_71013BEEAC;
    u64 fn = (u64)VtableEntry(slot, 0x10);
    ((u64 (*)(u64, void*, u64, u64, f32, f32))fn)(slot, (u8*)self + 0x40, (u64)(u32)!(left < limit), fn, left, limit);
}
