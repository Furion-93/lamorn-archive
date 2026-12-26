// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710181E060[] __asm__("g_710181E060");
extern u8 Vtable_710181E0A8[] __asm__("g_710181E0A8");
extern u8 Vtable_710181E0D8[] __asm__("g_710181E0D8");
extern u64 G_7101823BD8 __asm__("g_7101823BD8");
extern u64 G_7101823BE0 __asm__("g_7101823BE0");
void Fn_710078BD20(void*) __asm__("Fn_710078BD20");
void Fn_710078BE0C(u64, void*, void*, void*, void*, u64) __asm__("Fn_710078BE0C");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructArray78BC88(void*, void*) __asm__("_ZN11Array78BC88C2ERKS_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj78BAE8;

u64 Init78BAE8(Obj78BAE8* self, u8* a1, u32 a2);

// 0x710078BAE8
u64 Init78BAE8(Obj78BAE8* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x20];
    u64 r0 = AllocTagged(0x68, kAllocTag, 0);
    At<void*>(r0, 0) = Vtable_710181E0A8;
    At<u32>(r0, 0x8) = 1;
    Fn_710078BD20((u8*)r0 + 0x10);
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    u64 r2 = AllocGameMemory(0xA0, 1, 6, 0);
    u8* v0 = (u8*)G_7101823BD8;
    At<void*>(r2, 0) = Vtable_710181E0D8;
    At<void*>(r2, 0x8) = v0 + 0x10;
    RawMemcpy((u8*)r2 + 0x10, (u8*)a1 + 0x8, 0x28);
    At<void*>(r2, 0x38) = ((u8*)G_7101823BE0) + 0x10;
    RawMemcpy((u8*)r2 + 0x40, (u8*)a1 + 0x38, 0x3A);
    At<void*>(r2, 0x38) = G_710181E060;
    ConstructArray78BC88((u8*)r2 + 0x80, (u8*)a1 + 0x78);
    At<void*>(r2, 0x90) = (u8*)r0 + 0x10;
    At<u64>(r2, 0x98) = r0;
    ADD_REF_COUNT(r0);
    At<u64>(frame, 0x8) = r2;
    At<u8>(frame, 0) = 1;
    u64 r6 = AllocGameMemory(0xF8, 1, 6, 0);
    Fn_710078BE0C(r6, self, frame, frame + 0x10, a1, (u64)((u32)a2 & 1));
    if (At<u8>(frame, 0) != 0) {
        u64 v3 = At<u64>(frame, 0x8);
        if (v3 != 0) {
            ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
        }
    }
    u64 v6 = At<u64>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n(&At<u32>(v6, 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = t5 - 1;
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v6, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m7 = t6;
        break;
    }
    if ((s32)m7 <= 0) {
        u64 v7 = At<u64>(frame, 0x18);
        ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
    }
    return r6;
}
