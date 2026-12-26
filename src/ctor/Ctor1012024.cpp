// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017DAE98[] __asm__("g_71017DAE98");
extern u8 Vtable_71017DAEC8[] __asm__("g_71017DAEC8");
extern u8 G_7101823BD8[] __asm__("g_7101823BD8");
void Fn_710101221C(u64, void*, void*, void*, void*, u64, u64) __asm__("Fn_710101221C");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Init1011FD0(u64) __asm__("_Z11Init1011FD0P10Obj1011FD0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1012024;

u64 Init1012024(Obj1012024* self, u8* a1, u64 a2, u32 a3);

// 0x7101012024
u64 Init1012024(Obj1012024* self, u8* a1, u64 a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = AllocGameMemory(0x68, 1, 6, 0);
    Init1011FD0(r0);
    At<u64>(frame, 0x10) = r0;
    u64 r2 = AllocTagged(0x18, kAllocTag, 0);
    At<u64>(r2, 0x10) = r0;
    At<void*>(r2, 0) = Vtable_71017DAE98;
    At<u64>(frame, 0x18) = r2;
    At<u32>(r2, 0x8) = 1;
    u64 r3 = AllocGameMemory(0x50, 1, 6, 0);
    u8* v0 = At<u8*>(G_7101823BD8, 0);
    At<void*>(r3, 0) = Vtable_71017DAEC8;
    At<void*>(r3, 0x8) = v0 + 0x10;
    RawMemcpy((u8*)r3 + 0x10, (u8*)a1 + 0x8, 0x2C);
    At<u64>(r3, 0x40) = r0;
    At<u64>(r3, 0x48) = r2;
    ADD_REF_COUNT(r2);
    At<u64>(frame, 0x8) = r3;
    At<u8>(frame, 0) = 1;
    u64 r5 = AllocGameMemory(0xC0, 1, 6, 0);
    Fn_710101221C(r5, self, frame, a1, frame + 0x10, a2, (u64)((u32)a3 & 1));
    if (At<u8>(frame, 0) != 0) {
        u64 v2 = At<u64>(frame, 0x8);  // cold
        if (v2 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
        }
    }
    u64 v5 = At<u64>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n(&At<u32>(v5, 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = t5 - 1;
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v5, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m7 = t6;
        break;
    }
    if ((s32)m7 <= 0) {
        u64 v6 = At<u64>(frame, 0x18);
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
    }
    return r5;
}
