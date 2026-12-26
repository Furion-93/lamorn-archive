// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101806E90[] __asm__("g_7101806E90");
extern u8 Vtable_7101806EF8[] __asm__("g_7101806EF8");
extern u8 Vtable_7101806F28[] __asm__("g_7101806F28");
void Fn_710073CE5C(u64) __asm__("Fn_710073CE5C");
void Fn_710073CEA4(u64, void*, void*, void*, u64, void*, u32) __asm__("Fn_710073CEA4");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj73CCD0;

struct Arg2_73CCD0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
};

u64 Fn_710073CCD0(Obj73CCD0* self, u32 a1, Arg2_73CCD0* a2, u32 a3) __asm__("Fn_710073CCD0");

// 0x710073CCD0
u64 Fn_710073CCD0(Obj73CCD0* self, u32 a1, Arg2_73CCD0* a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    Fn_710073CE5C(r0);
    At<u64>(frame, 0x10) = r0;
    u64 r2 = AllocTagged(0x18, kAllocTag, 0);
    At<u64>(r2, 0x10) = r0;
    At<u32>(r2, 0x8) = 1;
    At<void*>(r2, 0) = Vtable_7101806EF8;
    At<u64>(frame, 0x18) = r2;
    u64 r3 = AllocGameMemory(0x40, 1, 6, 0);
    At<void*>(r3, 0) = Vtable_7101806F28;
    At<void*>(r3, 0x8) = G_7101806E90;
    u64 v1 = a2->mUnk10;
    u64 v2 = a2->mUnk18;
    u32 v3 = a2->mUnk20;
    At<u64>(r3, 0x10) = a2->mUnk08;
    At<u64>(r3, 0x30) = r0;
    At<u64>(r3, 0x38) = r2;
    At<u32>(r3, 0x28) = v3;
    At<u64>(r3, 0x18) = v1;
    At<u64>(r3, 0x20) = v2;
    ADD_REF_COUNT(r2);
    At<u64>(frame, 0x8) = r3;
    At<u8>(frame, 0) = 1;
    u64 r4 = AllocGameMemory(0x98, 1, 6, 0);
    Fn_710073CEA4(r4, self, frame, frame + 0x10, (u64)((u32)a1 & 1), (u8*)a2 + 0x8, (u64)(u32)a3);
    if (At<u8>(frame, 0) != 0) {
        u64 v5 = At<u64>(frame, 0x8);
        if (v5 != 0) {
            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
        }
    }
    u64 v8 = At<u64>(frame, 0x18);
    u32 m15;
    for (;;) {
        u32 t5 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = t5 - 1;
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m15 = t6;
        break;
    }
    if ((s32)m15 <= 0) {
        u64 v9 = At<u64>(frame, 0x18);
        ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
    }
    return r4;
}
