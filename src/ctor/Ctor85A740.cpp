// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");

struct Obj85A740;

struct Arg1_85A740 {
    u32 mUnk00;  // 0x00
};

u32 Fn_710085A740(Obj85A740* self, Arg1_85A740* a1) __asm__("Fn_710085A740");

// 0x710085A740
u32 Fn_710085A740(Obj85A740* self, Arg1_85A740* a1) {
    alignas(16) u8 loc110[0x140];
    alignas(16) u8 loc0[0x110];
    a1->mUnk00 = 0xFFFFFFFF;
    new (loc110) Result(Fn_71001DE51C(self));
    new (loc0) Result(Fn_71001DE28C(self));
    u32 m0;
    for (;;) {  // warm
        u64 v0 = At<u64>(loc110, 0);  // cold
        if (v0 == At<u64>(loc110, 0x8)) {  // cold
            m0 = 1;  // cold
            break;  // cold
        }
        u64 v2 = At<u64>(loc110, 0xE8);  // cold
        if (v2 == 0) {  // cold
            m0 = 0;  // cold
            break;  // cold
        }
        u32 v3 = At<u32>(v2, 0x8);  // cold
        if (((v3 >> 31) & 1) != 0) {  // cold
            m0 = 0;  // cold
            break;  // cold
        }
        u32 v4 = a1->mUnk00;  // cold
        u32 t0 = (u32)(((s32)v3 > (s32)v4) ? v3 : v4);  // cold
        a1->mUnk00 = t0;  // cold
        Fn_71002439E0(loc110);  // cold
    }
    if (At<u8>(loc0, 0x100) != 0) {
        u64 v6 = At<u64>(loc0, 0xF0);
        u32 m4;
        for (;;) {
            u32 t1 = __atomic_load_n(&At<u32>(v6, 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = t1 - 1;
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v6, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            }
            m4 = t2;
            break;
        }
        if ((s32)m4 <= 0) {
            u64 v7 = At<u64>(loc0, 0xF0);
            u64 v8 = At<u64>(v7, 0);
            ((void (*)(u64))At<u64>(v8, 0x8))(v7);
        }
    }
    if (At<u8>(loc110, 0x100) != 0) {
        u64 v11 = At<u64>(loc110, 0xF0);
        u32 m6;
        for (;;) {
            u32 t5 = __atomic_load_n(&At<u32>(v11, 0x8), __ATOMIC_ACQUIRE);
            u32 t6 = t5 - 1;
            u32 t7 = t5;
            u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v11, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t8 != 0) {
                continue;
            }
            m6 = t6;
            break;
        }
        if ((s32)m6 <= 0) {
            u64 v12 = At<u64>(loc110, 0xF0);
            ((void (*)(u64))VtableEntry(v12, 0x8))(v12);
        }
    }
    u32 t9 = (u32)(((s32)a1->mUnk00 < 0) ? 0 : m0);
    return t9;
}
