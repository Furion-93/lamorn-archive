// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002746F0(u64, u64) __asm__("Fn_71002746F0");
void Fn_71002748E0(u64, void*, void*) __asm__("Fn_71002748E0");

struct Obj3E5C9C {
    u32 mUnk00;  // 0x00
};

u32 Fn_71003E5C9C(Obj3E5C9C* self, u64 a1, u8* a2) __asm__("Fn_71003E5C9C");

// 0x71003E5C9C
u32 Fn_71003E5C9C(Obj3E5C9C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x2C0];
    At<u8>(frame, 0xC) = 0x0;
    At<u64>(frame, 0x298) = 0x0;
    At<u64>(frame, 0x2A0) = 0x0;
    At<void*>(frame, 0x2A8) = (frame + 0x14);
    At<u64>(frame, 0x2B0) = 0x0;
    At<u64>(frame, 0x2B8) = 0x0;
    At<u32>(frame, 0x8) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    At<u32>(frame, 0x298) = 0x0;
    Fn_71002748E0(a1, (frame + 0x8), (frame + 0x2B0));
    u64 v0 = At<u64>(frame, 0x2A8);
    u64 v1 = (u64)(s32)At<u32>(frame, 0x8);
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    Fn_71002746F0(v0, t0);
    u64 v2 = At<u64>(frame, 0x2B8);
    if (v2 != 0) {
        HeapFree((void*)v2);  // cold
    }
    u64 v9 = At<u64>(frame, 0x2A8);
    u64 v10 = (u64)(s32)At<u32>(frame, 0x8);
    u64 t6 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u);
    u64 m23;
    void* m31;
    if ((s32)(u32)v10 < (s32)0x1u) {
        m23 = v9;  // cold
        m31 = a2;  // cold
    } else {
        u64 t7 = (u64)&((f32*)(v10))[v10];
        u32 v11 = At<u32>(a2, 0x0);
        u64 t8 = (u64)(t7 << 2);
        u64 t9 = (u64)(((unsigned __int128)(u64)t8 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t10 = (u64)(t9 >> 4);
        u64 m17;
        u64 l1 = v9;
        u64 l2 = t10;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t11 = (u64)(l2 >> 1);  // warm
            u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));  // warm
            u64 t13 = (u64)(l2 + t12);  // warm
            u64 t14 = (u64)(l1 + t11 * 0x14ull);  // warm
            u32 v12 = At<u32>((void*)t14, 0x0);  // warm
            u64 t15 = (u64)((v12 < v11) ? t13 : t11);  // warm
            u64 t16 = (u64)((v12 < v11) ? (u64)((u64)t14 + 0x14) : l1);  // warm
            again = (s64)t15 > (s64)0x0ull;  // warm
            m17 = t16;  // warm
            u64 nl1 = t16;  // warm
            u64 nl2 = t15;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
        } while (again);  // warm
        m23 = m17;
        m31 = a2;
    }
    u64 m38;
    if (t6 == m23) {
        goto tail0;
    }
    {
        u32 v13 = At<u32>((void*)m23, 0x0);
        u32 v14 = At<u32>((void*)m31, 0x0);
        if (v13 != v14) {
            goto tail0;
        }
        u64 t17 = (u64)(m23 - v9);
        u64 t18 = (u64)((s64)t17 >> 2);
        u64 t19 = (u64)(t18 * 0xCCCCCCCCCCCCCCCDull);
        if (!((u64)(t19 & 0xFFFFFFE0ull) == 0)) {
            goto tail0;
        }
        m38 = t19;
        goto tail1;
    }
    tail0:;
    {
        m38 = 0xFFFFFFFF;
    }
    tail1:;
    u32 v15 = self->mUnk00;
    u64 v16 = At<u64>(frame, 0x2A0);
    if (v16 != 0) {
        HeapFree((void*)v16);  // warm 1
    }
    u32 t25 = (u32)(v15 >> ((u32)m38 & 31));
    u32 t26 = (u32)(((s32)(u32)m38 >= (s32)0x0u) ? 1 : 0);
    u32 t27 = (u32)(t26 & t25);
    return t27;
}
