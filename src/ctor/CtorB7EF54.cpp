// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u64 G_710182FB50 __asm__("g_710182FB50");
void ConstructRegistry(u64) __asm__("Fn_7100134078");
Result Fn_710032D100(void*) __asm__("Fn_710032D100");
u64 Fn_71005791B8(u64, void*) __asm__("Fn_71005791B8");
u64 Fn_7100579490(u64, u64, u64) __asm__("Fn_7100579490");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjB7EF54;

u32 InitB7EF54(ObjB7EF54* self, u8* a1, u8* a2);

// 0x7100B7EF54
u32 InitB7EF54(ObjB7EF54* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = G_710182FB50;
    u64 m6;
    if (v0 == 0) {
        u64 r0 = AllocTagged(0x1C088, kAllocTag, 0);
        ConstructRegistry(r0);
        G_710182FB50 = r0;
        m6 = r0;
    } else {
        m6 = v0;
    }
    u64 r2 = Fn_71005791B8(m6, a1);
    u64 r3 = Fn_7100579490(r2, (u64)At<u32>(a1, 0x10), 0);
    if (At<u64>(r3, 0) == 0) {
        new (frame) Result(Fn_710032D100(a1));
        if (At<u64>(r3, 0) != At<u64>(frame, 0)) {
            ReleaseRefAtWarm1((u8*)r3 + 0x8);
            At<u64>(r3, 0) = At<u64>(frame, 0);
            u64 v11 = (u64)Got_7101822E08;
            At<u64>(r3, 0x8) = At<u64>(frame, 0x8);
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = v11;
            ADD_REF_COUNT(v11);
        }
        ReleaseRefAtCold((u8*)frame + 0x8);
    }
    if (!((s32)At<u32>(a2, 0) >= (s32)At<u32>(a2, 0x4))) {
        u64 v18 = At<u64>(r3, 0);
        ((void (*)(u64, void*, void*))VtableEntry(v18, 0x10))(v18, a1, a2);
    }
    return 1;
}
