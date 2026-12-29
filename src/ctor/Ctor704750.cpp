// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 Vtable_71017CB228[] __asm__("g_71017CB228");
void Fn_7100083558(u64, void*, u32, void*, void*) __asm__("Fn_7100083558");
u32 Fn_7100704894() __asm__("Fn_7100704894");
void Free(u64) __asm__("_Z4FreePv");

struct Obj704750 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
};

u32 Init704750(Obj704750* self, u8* a1);

// 0x7100704750
u32 Init704750(Obj704750* self, u8* a1) {  // hot
    alignas(4) u8 list[0x10];
    alignas(4) u8 visitor[0x20];
    u32 handle = self->mUnk134;
    At<u64>(list, 0x0) = 0;
    At<u64>(list, 0x8) = 0;
    u32* chosen;
    u64 items;
    EntityBase* e = FindTypedEntityOnce((EntityWorld*)a1, handle, 0x931B692F);
    if (!e) {
        chosen = (u32*)kNoParam;
        items = 0;
    } else {
        u8* world = a1 + 0x38;
        u32 key = Fn_7100704894();
        At<void*>(visitor, 0x0) = Vtable_71017CB228;
        At<void*>(visitor, 0x8) = a1;
        At<u64>(visitor, 0x10) = self->mUnk20;
        At<u32>(visitor, 0x18) = 4;
        Fn_7100083558((u64)e, world, key, visitor, list);
        u32 count = At<u32>(list, 0x0);
        if (count == 0) {
            items = At<u64>(list, 0x8);
            chosen = (u32*)kNoParam;
        } else if (count == 1) {
            items = At<u64>(list, 0x8);  // warm 1
            chosen = (u32*)items;  // warm 1
        } else {
            u32* seed = At<u32*>(self->mUnk20, 0x90);  // warm 1
            u32 next = *seed * 0x41C64E6D + 0x3039;  // warm 1
            *seed = next;  // warm 1
            u32 random = next >> 16;  // warm 1
            items = At<u64>(list, 0x8);  // warm 1
            chosen = (u32*)items + (u32)((s32)random % (s32)count);  // warm 1
        }
    }
    u32 value = *chosen;
    Free(items);
    return value;
}
