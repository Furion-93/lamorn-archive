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

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
Result Fn_MakeRef884274(u64, void*, u64, void*) __asm__("_Z13MakeRef884274P9Src884274PvjS1_");

struct ObjAEEA90 {
    u8 mData[1];
};

u32 Fn_7100AEEA90(ObjAEEA90* self, u64 a1, u8* a2) __asm__("Fn_7100AEEA90");

// 0x7100AEEA90
u32 Fn_7100AEEA90(ObjAEEA90* self, u64 a1, u8* a2) {
    alignas(8) u8 loc158[0x18];
    alignas(8) u8 loc118[0x40];
    alignas(8) u8 loc8[0x110];
    At<void*>(loc158, 0x0) = G_71017BDB50;
    new ((loc118 + 0x0)) Result(Fn_MakeRef884274(a1, (u8*)self + 0x38, 0xC7AC22A8, (loc158 + 0x0)));
    new ((loc8 + 0x0)) Result(Fn_71003DD130((loc118 + 0x0)));
    u64 v0 = At<u64>(loc8, 0x0);
    u64 v1 = At<u64>(loc8, 0x8);
    u32 m0;
    u64 l0 = v0;
    u64 l1 = v1;
    for (;;) {
        if ((u8*)l1 == (u8*)l0) {
            m0 = 0xFFFFFFFF;
            break;
        } else {
            u64 v2 = At<u64>(loc8, 0xE8);
            if (v2 == 0) {
                Fn_7100230F70((loc8 + 0x0));  // cold
                u64 v3 = At<u64>(loc8, 0x0);  // cold
                u64 v4 = At<u64>(loc8, 0x8);  // cold
                u64 nl0 = v3;  // cold
                u64 nl1 = v4;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;  // cold
            } else {
                u32 v5 = At<u32>((void*)v2, 0x8);
                u32 v6 = At<u32>(a2, 0x0);
                if (v5 == v6) {
                    u32 v7 = At<u32>(loc8, 0x108);
                    m0 = v7;
                    break;
                } else {
                    Fn_7100230F70((loc8 + 0x0));
                    u64 v8 = At<u64>(loc8, 0x0);
                    u64 v9 = At<u64>(loc8, 0x8);
                    u64 nl0 = v8;
                    u64 nl1 = v9;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
        }
    }
    u32 v10 = (u32)At<u8>(loc8, 0x100);
    if (!(v10 == 0)) {
        u64 v11 = At<u64>(loc8, 0xF0);
        u32 m5;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 - 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                m5 = t1;
                break;
            }
        }
        if ((s32)m5 <= (s32)0x0u) {
            u64 v12 = At<u64>(loc8, 0xF0);  // cold
            u64 v13 = At<u64>((void*)v12, 0x0);  // cold
            u64 v14 = At<u64>((void*)v13, 0x8);  // cold
            ((void (*)(u64))v14)(v12);  // cold
        }
    }
    return m0;
}
