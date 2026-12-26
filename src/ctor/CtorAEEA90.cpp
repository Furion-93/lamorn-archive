// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
Result MakeRef884274(u64, void*, u64, void*) __asm__("_Z13MakeRef884274P9Src884274PvjS1_");

struct ObjAEEA90;

struct Arg2_AEEA90 {
    u32 mUnk00;  // 0x00
};

u32 Fn_7100AEEA90(ObjAEEA90* self, u64 a1, Arg2_AEEA90* a2) __asm__("Fn_7100AEEA90");

// 0x7100AEEA90
u32 Fn_7100AEEA90(ObjAEEA90* self, u64 a1, Arg2_AEEA90* a2) {
    alignas(8) u8 loc158[0x18];
    alignas(8) u8 loc118[0x40];
    alignas(8) u8 loc8[0x110];
    At<void*>(loc158, 0) = Vtable_71017BDB50;
    new (loc118) Result(MakeRef884274(a1, (u8*)self + 0x38, 0xC7AC22A8, loc158));
    new (loc8) Result(Fn_71003DD130(loc118));
    u64 v0 = At<u64>(loc8, 0);
    u64 v1 = At<u64>(loc8, 0x8);
    u32 m0;
    u64 l0 = v0;
    u64 l1 = v1;
    for (;;) {
        if ((u8*)l1 == (u8*)l0) {
            m0 = 0xFFFFFFFF;
            break;
        }
        u64 v2 = At<u64>(loc8, 0xE8);
        if (v2 == 0) {
            Fn_7100230F70(loc8);  // cold
            u64 nl0 = At<u64>(loc8, 0);  // cold
            u64 nl1 = At<u64>(loc8, 0x8);  // cold
            l0 = nl0;  // cold
            l1 = nl1;  // cold
            continue;  // cold
        }
        u32 v5 = At<u32>(v2, 0x8);
        u32 v6 = a2->mUnk00;
        if (v5 == v6) {
            m0 = At<u32>(loc8, 0x108);
            break;
        }
        Fn_7100230F70(loc8);
        u64 v9 = At<u64>(loc8, 0x8);
        u64 nl0 = At<u64>(loc8, 0);
        u64 nl1 = v9;
        l0 = nl0;
        l1 = nl1;
    }
    if (At<u8>(loc8, 0x100) != 0) {
        u64 v11 = At<u64>(loc8, 0xF0);
        u32 m5;
        for (;;) {
            u32 t0 = __atomic_load_n(&At<u32>(v11, 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = t0 - 1;
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v11, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            }
            m5 = t1;
            break;
        }
        if ((s32)m5 <= 0) {
            u64 v12 = At<u64>(loc8, 0xF0);  // cold
            ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
        }
    }
    return m0;
}
