// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 G_71013C46AC[] __asm__("g_71013C46AC");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018329D0[] __asm__("g_71018329D0");
extern u8 G_7101832A18[] __asm__("g_7101832A18") __attribute__((aligned(8)));
void BuildWithDesc(void*, u64, void*) __asm__("Fn_7100630CC0");
void Fn_71008A4030() __asm__("Fn_71008A4030");
void Fn_7100DA7D50(void*, void*, f32) __asm__("Fn_7100DA7D50");
void InitB83848(void*, void*, u64, u64) __asm__("_Z10InitB83848P9ObjB83848PhmS1_");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct ObjDA8154 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x48];
    f32 mUnk98;  // 0x98
};

u32 InitDA8154(ObjDA8154* self);

// 0x7100DA8154
u32 InitDA8154(ObjDA8154* self) {
    alignas(16) u8 frame[0x60];
    u8 t0 = __atomic_load_n((u8*)(G_7101832A18), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101832A18);  // cold
        if ((u32)r0 != 0) {  // cold
            Fn_71008A4030();  // cold
            Fn___cxa_guard_release(G_7101832A18);  // cold
        }
    }
    Fn_7100DA7D50(frame + 0x48, (u8*)self + 0x80, self->mUnk98);
    u32 v1 = At<u32>(frame, 0x48);
    u32 v2 = At<u32>(frame, 0x4C);
    u32 v3 = At<u32>(frame, 0x50);
    u32 t1 = At<u32>(frame, 0x54) - v1;
    u32 v5 = At<u32>(frame, 0x58);
    u32 v6 = At<u32>(frame, 0x5C);
    u32 t2 = t1 + 1;
    u32 t3 = v5 - v2;
    u32 t4 = v6 - v3;
    u64 t6 = (u64)((u64)t2 | ((u64)(t3 + 1) << 32));
    At<u32>(frame, 0x40) = t4 + 1;
    At<u64>(frame, 0x38) = t6;
    u64 v7 = At<u64>(gNullOwner, 0);
    u64 l0 = 0;
    for (;;) {
        u64 t8 = (u64)G_71018329D0 + l0 * 0xCull;
        u64 t9 = (u64)(G_71013C46AC) + (l0 << 2);
        u32 v8 = At<u32>(t9, 0);
        InitB83848(frame + 0x8, frame + 0x48, (u64)v8, t8);
        u64 v9 = self->mUnk40;
        RawMemcpy(v9 + l0 * 0x30ull, frame + 0x8, 0x30);
        BuildWithDesc(frame + 0x8, (u64)v8, frame + 0x38);
        u64 v10 = self->mUnk48;
        u64 t11 = v10 + (l0 << 4);
        if (!(At<u8*>(frame, 0x8) == At<u8*>(t11, 0))) {
            ReleaseRefAt((u8*)t11 + 0x8);
            u64 v17 = At<u64>(frame, 0x8);
            u64 v18 = At<u64>(frame, 0x10);
            At<u64>(frame, 0x8) = 0;
            At<u64>(frame, 0x10) = v7;
            At<u64>(t11, 0) = v17;
            At<u64>(t11, 0x8) = v18;
            ADD_REF_COUNT(v7);
        }
        ReleaseRefAt((u8*)frame + 0x10);
        if ((u64)l0 + 0x1 != 6) {
            l0 = (u64)((u64)l0 + 0x1);
            continue;
        }
        break;
    }
    return 1;
}
