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

u64 Fn_7100F3F6D0(void*, u64) __asm__("Fn_7100F3F6D0");
Result Fn_ResourceRegistry_Find(u64, u64) __asm__("_ZN16ResourceRegistry4FindERK10ResourceId");

struct ObjF3F6D0 {
    u8 mData[1];
};

u64 GetF3F6D0(ObjF3F6D0* self, u8* a1);

// 0x7100F3F6D0
u64 GetF3F6D0(ObjF3F6D0* self, u8* a1) {  // hot 100000
    alignas(16) u8 frame[0x10];
    u64 m19;
    if ((u64)a1 == 0) {
        m19 = (u64)(u64)a1;
    } else {
        u64 v0 = At<u64>(a1, 0x78);
        u64 t0 = (u64)((u64)(u64)a1 + 0x3CE0ull);
        u64 t1 = (u64)((v0 == 0x0ull) ? t0 : (u64)(u64)((u8*)v0 + 0x1B4));
        u32 v1 = At<u32>((void*)t1, 0x0);
        u64 m13;
        if (v1 == 0x1u) {
            m13 = (u64)(u64)a1;
        } else {
            u64 t2 = (u64)(self) + 0x6F0260ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u64 t4 = (u64)((u64)(u64)((u8*)v0 + 0xC8));
            if (!((v0 != 0x0ull)))  // cold
                t4 = (u64)((u64)((u64)((u64)(u64)a1 + 0x3CD0ull)));  // cold
            new ((frame + 0x0)) Result(Fn_ResourceRegistry_Find(v2, t4));
            u64 v3 = At<u64>(frame, 0x0);
            u64 r1 = Fn_7100F3F6D0(self, v3);
            u64 v4 = At<u64>(frame, 0x8);
            u32 m1;
            bool again;
#pragma nounroll
            do {  // warm
                u32 t5 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);  // warm
                u32 t6 = (u32)(t5 - 0x1u);  // warm
                u32 t7 = t5;  // warm
                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                again = t8 != 0;  // warm
                m1 = t6;  // warm
            } while (again);  // warm
            if ((s32)m1 <= (s32)0x0u) {
                u64 v5 = At<u64>(frame, 0x8);  // cold
                u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                ((void (*)(u64, u64))v7)(v5, r1);  // cold
            }
            m13 = r1;
        }
        m19 = m13;
    }
    return m19;
}
