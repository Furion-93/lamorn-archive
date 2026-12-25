// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_GetSlot900490(u64, u64) __asm__("_Z13GetSlot900490P11Outer900490j");
Result Fn_IdItemGroups_Find(u64, void*) __asm__("_ZNK12IdItemGroups4FindEPKj");

struct Obj125D94C {
    u8 mData[1];
};

u32 Fn_710125D94C(Obj125D94C* self, u64 a1) __asm__("Fn_710125D94C");

// 0x710125D94C
u32 Fn_710125D94C(Obj125D94C* self, u64 a1) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[0x4];
    At<u32>(loc1C, 0x0) = (u32)a1;
    u64 t0 = (u64)(self) + 0x6F0260ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    new ((loc8 + 0x0)) Result(Fn_IdItemGroups_Find(v0, (loc1C + 0x0)));
    u64 v1 = At<u64>(loc8, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x4038);
    u64 v3 = At<u64>((void*)v1, 0x4030);
    for (;;) {
        u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t2 = (u32)(t1 + 0x1u);
        u32 t3 = t1;
        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t4 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 r1 = Fn_GetSlot900490(v3, 0x8);
    u32 m7;
    if (r1 == 0) {
        m7 = 0xFFFFFFFF;
    } else {
        u64 v4 = At<u64>((void*)r1, 0x10);
        u32 m5;
        if (v4 == 0) {
            m5 = 0xFFFFFFFF;
        } else {
            u32 m2;
            u64 l0 = v4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x18);
                if ((u32)(v5 + 0x1u) != 0) {
                    m2 = v5;
                    break;
                } else {
                    u64 v6 = At<u64>((void*)l0, 0x2E8);
                    if (v6 != 0) {
                        l0 = v6;
                        continue;
                    } else {
                        m2 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m5 = m2;
        }
        m7 = m5;
    }
    u32 m8;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m8 = t6;
            break;
        }
    }
    u32 m10;
    if ((s32)m8 <= (s32)0x0u) {
        u64 v7 = At<u64>((void*)v2, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x8);
        ((void (*)(u64))v8)(v2);
        m10 = m7;
    } else {
        m10 = m7;
    }
    u64 v9 = At<u64>(loc8, 0x8);
    u32 m14;
    for (;;) {
        u32 t9 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = (u32)(t9 - 0x1u);
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 != 0) {
            continue;
        } else {
            m14 = t10;
            break;
        }
    }
    u32 m15;
    if ((s32)m14 <= (s32)0x0u) {
        u64 v10 = At<u64>(loc8, 0x8);
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        ((void (*)(u64))v12)(v10);
        m15 = m10;
    } else {
        m15 = m10;
    }
    return m15;
}
