// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u32 G_71018D1EF4 __asm__("g_71018D1EF4");
extern u8 G_71018D1EF8[] __asm__("g_71018D1EF8");
void EnsureRecords(void*) __asm__("Fn_710017316C");
u64 Fn_71002E2680(u64, void*, void*, void*, f32, f32, f32) __asm__("Fn_71002E2680");
Result EmptyHit() __asm__("Fn_71003B45D0");
u64 ProbeFilterValue() __asm__("Fn_7100507770");
void InitProbeFilter(void*, void*) __asm__("Fn_71005077B8");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjF42BD0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u8 mUnk10;  // 0x10
};

void InitF42BD0(ObjF42BD0* self, u8* a1, u8* a2);

// 0x7100F42BD0
void InitF42BD0(ObjF42BD0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x70];
    self->mUnk10 = 0;
    u8 t0 = __atomic_load_n((u8*)(G_71018D1EF8), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_71018D1EF8);
        if ((u32)r0 != 0) {
            u64 r1 = ProbeFilterValue();
            G_71018D1EF4 = (u32)r1;
            Fn___cxa_guard_release(G_71018D1EF8);
        }
    }
    At<u32>(frame, 0x5C) = G_71018D1EF4;
    InitProbeFilter(frame + 0x30, frame + 0x5C);
    new (frame + 0x1C) Result(EmptyHit());
    At<u64>(frame, 0) = 0xFFFFFFFF00000000;
    At<u64>(frame, 0x8) = 0xFFFFFFFF;
    u64 v1 = At<u64>(G_71013BFA88, 0);
    u32 v2 = At<u32>(G_71013BFA88, 0x8);
    At<u64>(frame, 0x10) = v1;
    At<u32>(frame, 0x18) = v2;
    u64 v3 = At<u64>(a1, 0x6F02B8);
    u64 m4;
    if (v3 == 0) {
        EnsureRecords(a1);
        m4 = At<u64>(a1, 0x6F02B8);
    } else {
        m4 = v3;
    }
    u64 r6 = Fn_71002E2680(m4, a2, frame + 0x30, frame, 0.0f, 0.0f, 0.0f);
    if ((u32)r6 != 0) {
        f32 v5 = At<f32>(frame, 0xC);
        if (!(v5 == 3.4028234663852886e+38f)) {
            f32 v6 = At<f32>(a2, 0x24);
            f32 v7 = At<f32>(a2, 0x28);
            f32 v8 = At<f32>(a2, 0);
            f32 v9 = At<f32>(a2, 0x4);
            self->mUnk10 = 1;
            f32 t1 = v5 * v7;
            f32 t2 = v5 * v6;
            f32 t3 = t1 + v9;
            f32 v10 = At<f32>(a2, 0x8);
            f32 t4 = t2 + v8;
            f32 t5 = v5 * At<f32>(a2, 0x2C);
            self->mUnk00 = t4;
            self->mUnk04 = t3;
            self->mUnk08 = t5 + v10;
            self->mUnk0C = v5;
        }
    }
}
