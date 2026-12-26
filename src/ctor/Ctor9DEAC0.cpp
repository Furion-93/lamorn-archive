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
u64 Init9DEAC0(Obj9DEAC0* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn_71009DEBE0(self, a1);
    if ((((u32)r0 >> 0) & 1) == 0) {
        u8* t1 = (u8*)((u64)((u64)((u64)a1 + 0x38) + (((u64)self->mUnk18 & 0x1FFFFull) << 4)));  // cold
        u64 t2 = (u64)(t1) + 0x570128ull;  // cold
        u64 v1 = At<u64>(t2, 0);  // cold
        ((void (*)(u64))VtableEntry(v1, 0x10))(v1);  // cold
        return QueueUpdate((u8*)a1 + 0x38, v1, 0);  // cold
    }
    u32 v4 = self->mUnk1C;
    u64 m15;
    u64 m11;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v4, 0x7240E1B9u);
    if (!ent0) {
        m11 = 0;  // cold
    } else {
        u64 m7 = (u64)ent0;
        m11 = m7;
    }
    m15 = m11;
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7100D01D64;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    Fn_7100462D6C((u8*)m15 + 0xC0, frame);
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_7100D01D64;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    u64 r5 = Fn_7100462E30((u8*)m15 + 0xC0, frame);
    return r5;
}
