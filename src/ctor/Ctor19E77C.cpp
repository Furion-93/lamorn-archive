// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71017C8AA8[] __asm__("g_71017C8AA8");
extern u8 Vtable_71017C8B40[] __asm__("g_71017C8B40");
Result Fn_710019E8A0(u64) __asm__("Fn_710019E8A0");
void Fn_710019E920(u64, void*, void*, u64, void*, u64) __asm__("Fn_710019E920");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj19E77C;

u64 Init19E77C(Obj19E77C* self, u64 a1, u64 a2, u64 a3);

// 0x710019E77C
u64 Init19E77C(Obj19E77C* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x20];
    new (frame + 0x10) Result(Fn_710019E8A0(a2));
    u64 r1 = AllocGameMemory(0x20, 1, 6, 0);
    At<void*>(r1, 0) = Vtable_71017C8B40;
    At<void*>(r1, 0x8) = G_71017C8AA8;
    u64 v0 = At<u64>(frame, 0x10);
    u64 v1 = At<u64>(frame, 0x18);
    At<u64>(r1, 0x10) = v0;
    At<u64>(r1, 0x18) = v1;
    ADD_REF_COUNT(v1);
    At<u64>(frame, 0x8) = r1;
    At<u8>(frame, 0) = 1;
    u64 r2 = AllocGameMemory(0x210, 1, 6, 0);
    Fn_710019E920(r2, self, frame, a1, frame + 0x10, (u64)((u32)a3 & 1));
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
    return r2;
}
