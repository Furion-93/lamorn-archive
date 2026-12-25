// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100D01D64[] __asm__("g_7100D01D64");
void Fn_7100462D6C(void*, void*) __asm__("Fn_7100462D6C");
u64 Fn_7100462E30(void*, void*) __asm__("Fn_7100462E30");
u64 Fn_71006BAB18(void*, u64, u64) __asm__("Fn_71006BAB18");
u64 Fn_71009DEBE0(void*, void*) __asm__("Fn_71009DEBE0");

struct Obj9DEAC0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 Init9DEAC0(Obj9DEAC0* self, u8* a1);

// 0x71009DEAC0
u64 Init9DEAC0(Obj9DEAC0* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn_71009DEBE0(self, a1);
    if ((((u32)r0 >> 0) & 1) == 0) {
        u32 v0 = self->mUnk18;  // cold
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);  // cold
        u64 t1 = (u64)((u64)((u64)a1 + 0x38) + (t0 << 4));  // cold
        u64 t2 = (u64)((u8*)t1) + 0x570128ull;  // cold
        u64 v1 = At<u64>((void*)t2, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x10);  // cold
        ((void (*)(u64))v3)(v1);  // cold
        return Fn_71006BAB18((u8*)a1 + 0x38, v1, 0x0);  // cold
    } else {
        u32 v4 = self->mUnk1C;
        u64 m15;
        u64 m11;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v4, 0x7240E1B9u);
        if (!ent0) {
            m11 = 0x0;  // cold
        } else {
            u64 m7;
            u64 m3;
            u64 m0;
            u64 v5 = (u64)ent0;
            m0 = v5;
            m3 = m0;
            m7 = m3;
            m11 = m7;
        }
        m15 = m11;
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100D01D64;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_7100462D6C((u8*)m15 + 0xC0, (frame + 0x0));
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100D01D64;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        u64 r5 = Fn_7100462E30((u8*)m15 + 0xC0, (frame + 0x0));
        return r5;
    }
}
