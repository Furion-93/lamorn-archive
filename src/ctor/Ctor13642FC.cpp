// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100216650(u64, void*, void*, u32, u32, u64) __asm__("Fn_7100216650");
u64 CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
u64 LinkedComponent9D46CC_LinkedRef(u64, void*) __asm__("_ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld");
void RawMemcpy(void*, u64, u32) __asm__("memcpy");

struct Obj13642FC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xAC];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x1C];
    u32 mUnk104;  // 0x104
};

void Fn_71013642FC(Obj13642FC* self, u8* a1) __asm__("Fn_71013642FC");

// 0x71013642FC
void Fn_71013642FC(Obj13642FC* self, u8* a1) {  // hot
    alignas(16) u8 frame[0x30];
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    EntityBase* e = FindTypedEntityOnceIn(table, self->mUnk104, 0xA1C91362);
    if (!e)
        return;
    RawMemcpy(frame, LinkedComponent9D46CC_LinkedRef((u64)e, a1), 0x30);
    f32 rise = At<f32>(self->mUnk30, 0x258);
    u32 handle = self->mUnkE4;
    At<f32>(frame, 0x1C) = rise + At<f32>(frame, 0x1C);
    EntityBase* t;
    if (handle == 0xFFFFFFFF || !(t = table[handle & 0x1FFFF].mEntity) || t->mHandle != handle ||
        (t->mFlags & 6) != 2)
        t = Opaque((EntityBase*)nullptr);  // cold
    Fn_7100216650(CastEntity61E1A4((u64)t), a1, frame, 0, 0, 0);
}
