// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_7100D01D64[] __asm__("g_7100D01D64");
void Fn_7100462D6C(void*, void*) __asm__("Fn_7100462D6C");
u64 Fn_7100462E30(void*, void*) __asm__("Fn_7100462E30");
u64 QueueUpdate(void*, u64, u64) __asm__("Fn_71006BAB18");
u64 Fn_71009DEBE0(void*, void*) __asm__("Fn_71009DEBE0");

struct Obj9DEAC0 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 Init9DEAC0(Obj9DEAC0* self, u8* a1);

// 0x71009DEAC0
u64 Init9DEAC0(Obj9DEAC0* self, u8* a1) {  // hot
    u8* world = a1 + 0x38;
    alignas(16) u8 frame[0x20];
    if ((Fn_71009DEBE0(self, a1) & 1) != 0) {
        EntityBase* e = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk1C, 0x7240E1B9);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100D01D64;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_7100462D6C((u8*)e + 0xC0, frame);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100D01D64;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        return Fn_7100462E30((u8*)e + 0xC0, frame);
    }
    EntityBase* e = At<EntityBase*>(&((Stride<16>*)world)[self->mUnk18 & 0x1FFFF], 0x570128);  // cold
    e->GetTypeId();  // cold
    return QueueUpdate(world, (u64)e, 0);  // cold
}
