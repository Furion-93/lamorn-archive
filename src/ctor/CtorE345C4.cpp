// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B0F98[] __asm__("g_71017B0F98");
extern u8 Vtable_71017B0FE0[] __asm__("g_71017B0FE0");
extern u8 Vtable_71017B1010[] __asm__("g_71017B1010");
void Fn_7100E3476C(u64, void*, void*, u64, void*, u64, u64) __asm__("Fn_7100E3476C");
void Fn_7100E34914(void*, u64) __asm__("Fn_7100E34914");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructTransformSlot(void*) __asm__("_ZN13TransformSlotC1Ev");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjE345C4;

u64 InitE345C4(ObjE345C4* self, u64 a1, u64 a2, u32 a3);

// 0x7100E345C4
u64 InitE345C4(ObjE345C4* self, u64 a1, u64 a2, u32 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = AllocTagged(0xB8, kAllocTag, 0);
    At<void*>(r0, 0) = Vtable_71017B0FE0;
    At<u32>(r0, 0x8) = 1;
    ConstructTransformSlot((u8*)r0 + 0x10);
    At<void*>(r0, 0x10) = G_71017B0F98;
    RawMemset((u8*)r0 + 0x54, 0, 0x58);
    At<u64>(r0, 0xAC) = FloatBits(4.0f);
    At<void*>(frame, 0x10) = (u8*)r0 + 0x10;
    At<u64>(frame, 0x18) = r0;
    u64 r3 = AllocGameMemory(0xE0, 1, 6, 0);
    At<void*>(r3, 0) = Vtable_71017B1010;
    Fn_7100E34914((u8*)r3 + 0x8, a1);
    At<void*>(r3, 0xD0) = (u8*)r0 + 0x10;
    At<u64>(r3, 0xD8) = r0;
    ADD_REF_COUNT(r0);
    At<u64>(frame, 0x8) = r3;
    At<u8>(frame, 0) = 1;
    u64 r5 = AllocGameMemory(0x100, 1, 6, 0);
    Fn_7100E3476C(r5, self, frame, a1, frame + 0x10, a2, (u64)((u32)a3 & 1));
    if (At<u8>(frame, 0) != 0) {
        u64 v1 = At<u64>(frame, 0x8);  // cold
        if (v1 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
    }
    u64 v4 = At<u64>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n(&At<u32>(v4, 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = t5 - 1;
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v4, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        }
        m7 = t6;
        break;
    }
    if ((s32)m7 <= 0) {
        u64 v5 = At<u64>(frame, 0x18);
        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
    }
    return r5;
}
