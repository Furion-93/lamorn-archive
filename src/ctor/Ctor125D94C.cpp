// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 GetSlot900490(u64, u64) __asm__("_Z13GetSlot900490P11Outer900490j");
Result IdItemGroups_Find(u64, void*) __asm__("_ZNK12IdItemGroups4FindEPKj");

struct Obj125D94C;

u32 Fn_710125D94C(Obj125D94C* self, u64 a1) __asm__("Fn_710125D94C");

// 0x710125D94C
u32 Fn_710125D94C(Obj125D94C* self, u64 a1) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[0x4];
    At<u32>(loc1C, 0) = (u32)a1;
    u64 t0 = (u64)(self) + 0x6F0260ull;
    new (loc8) Result(IdItemGroups_Find(At<u64>(t0, 0), loc1C));
    u64 v1 = At<u64>(loc8, 0);
    u64 v2 = At<u64>(v1, 0x4038);
    u64 v3 = At<u64>(v1, 0x4030);
    ADD_REF_COUNT(v2);
    u64 r1 = GetSlot900490(v3, 8);
    u32 m7;
    if (r1 == 0) {
        m7 = 0xFFFFFFFF;
    } else {
        u64 v4 = At<u64>(r1, 0x10);
        u32 m5;
        if (v4 == 0) {
            m5 = 0xFFFFFFFF;
        } else {
            u32 m2;
            u64 l0 = v4;
            for (;;) {
                u32 v5 = At<u32>(l0, 0x18);
                if ((u32)(v5 + 1) != 0) {
                    m2 = v5;
                    break;
                } else {
                    u64 v6 = At<u64>(l0, 0x2E8);
                    if (v6 == 0) {
                        m2 = 0xFFFFFFFF;
                        break;
                    }
                    l0 = v6;
                }
            }
            m5 = m2;
        }
        m7 = m5;
    }
    u32 m8;
    for (;;) {
        u32 t5 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = t5 - 1;
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 == 0) {
            m8 = t6;
            break;
        }
    }
    u32 m10;
    if ((s32)m8 <= 0) {
        ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
        m10 = m7;
    } else {
        m10 = m7;
    }
    u64 v9 = At<u64>(loc8, 0x8);
    u32 m14;
    for (;;) {
        u32 t9 = __atomic_load_n(&At<u32>(v9, 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = t9 - 1;
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 == 0) {
            m14 = t10;
            break;
        }
    }
    u32 m15;
    if ((s32)m14 <= 0) {
        u64 v10 = At<u64>(loc8, 0x8);
        ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
        m15 = m10;
    } else {
        m15 = m10;
    }
    return m15;
}
