// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gNullGuidLo[] __asm__("g_71013CE3B0");
extern u8 Vtable_71017D3890[] __asm__("g_71017D3890");
extern u8 Vtable_71017D38B8[] __asm__("g_71017D38B8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710193F428[] __asm__("g_710193F428") __attribute__((aligned(8)));
extern u8 G_710193F430[] __asm__("g_710193F430") __attribute__((aligned(8)));
u32 Fn_7100199FB0(void*) __asm__("Fn_7100199FB0");
void Fn_71002111F8(void*, u64) __asm__("Fn_71002111F8");
void Fn_71002113D4(u64, void*, u64) __asm__("Fn_71002113D4");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjFC3188;

u64 InitFC3188(ObjFC3188* self, u64 a1);

// 0x7100FC3188
u64 InitFC3188(ObjFC3188* self, u64 a1) {
    u32 r0 = Fn_7100199FB0((u8*)self + 0x38);
    u64 r1 = AllocTagged(0x60, kAllocTag, 0);
    u64 v0 = (u64)Got_7101822E08;
    At<u64>(r1, 0) = 0;
    At<u64>(r1, 0x8) = v0;
    ADD_REF_COUNT(v0);
    u64 v1 = At<u64>(gNullGuidLo, 0);
    u64 v2 = At<u64>(gNullGuidLo, 0x8);
    At<u64>(r1, 0x20) = 0;
    At<u64>(r1, 0x28) = 0;
    At<u64>(r1, 0x30) = 0;
    At<u64>(r1, 0x38) = 0;
    At<u64>(r1, 0x40) = 0;
    At<u64>(r1, 0x48) = 0;
    At<u64>(r1, 0x10) = v1;
    At<u64>(r1, 0x18) = v2;
    At<u64>(r1, 0x50) = 0;
    At<u64>(r1, 0x58) = 0;
    u8 t4 = __atomic_load_n((u8*)(G_710193F430), __ATOMIC_ACQUIRE);
    if ((((u32)t4 >> 0) & 1) == 0) {
        u32 r2 = Fn___cxa_guard_acquire(G_710193F430);  // cold
        if (r2 != 0) {  // cold
            At<void*>(G_710193F428, 0) = Vtable_71017D3890;  // cold
            Fn___cxa_guard_release(G_710193F430);  // cold
        }
    }
    ADD_REF_COUNT(v0);
    ADD_REF_COUNT(v0);
    if (At<u64>(r1, 0) != 0) {
        ReleaseRefAtWarm100((u8*)r1 + 0x8);
        At<u64>(r1, 0) = 0;
        At<u64>(r1, 0x8) = v0;
        ADD_REF_COUNT(v0);
    }
    ReleaseRefWarm100((void*)v0);
    u64 r6 = AllocTagged(0x80, kAllocTag, 0);
    At<u64>(r6, 0x10) = r1;
    At<u8>(r6, 0x8) = 1;
    At<u8>(r6, 0x1C) = 0xD8;
    At<void*>(r6, 0x30) = G_710193F428;
    At<u64>(r6, 0x38) = 0;
    At<u32>(r6, 0x18) = r0;
    At<u64>(r6, 0x20) = 0;
    At<u8>(r6, 0x28) = 0;
    At<void*>(r6, 0) = Vtable_71017D38B8;
    At<u32>(r6, 0x50) = 0xFFFFFFFF;
    At<u64>(r6, 0x40) = 0;
    At<u64>(r6, 0x48) = 0;
    Fn_71002111F8((u8*)self + 0x38, r6);
    Fn_71002113D4(a1, self, (u64)At<u32>(r6, 0x18));
    ReleaseRefWarm100((void*)v0);
    return r6;
}
