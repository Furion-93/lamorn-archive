// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

u64 Fn_71002746F0(u64, u64) __asm__("Fn_71002746F0");
void Fn_71002748E0(u64, void*, void*) __asm__("Fn_71002748E0");

struct Obj3E5C9C {
    u32 mUnk00;  // 0x00
};

u32 Fn_71003E5C9C(Obj3E5C9C* self, u64 a1, u8* a2) __asm__("Fn_71003E5C9C");

// 0x71003E5C9C
u32 Fn_71003E5C9C(Obj3E5C9C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x2C0];
    At<u8>(frame, 0xC) = 0;
    At<u64>(frame, 0x298) = 0;
    At<u64>(frame, 0x2A0) = 0;
    At<void*>(frame, 0x2A8) = (frame + 0x14);
    At<u64>(frame, 0x2B0) = 0;
    At<u64>(frame, 0x2B8) = 0;
    At<u32>(frame, 0x8) = 0;
    At<u32>(frame, 0x10) = 0;
    At<u32>(frame, 0x298) = 0;
    Fn_71002748E0(a1, frame + 0x8, frame + 0x2B0);
    u64 v0 = At<u64>(frame, 0x2A8);
    u64 v1 = (u64)(s32)At<u32>(frame, 0x8);
    u64 t0 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u;
    Fn_71002746F0(v0, t0);
    u8* v2 = At<u8*>(frame, 0x2B8);
    if (v2 != 0) {
        HeapFree(v2);  // cold
    }
    u64 v9 = At<u64>(frame, 0x2A8);
    u64 v10 = (u64)(s32)At<u32>(frame, 0x8);
    u64 t6 = v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u;
    u64 m23;
    void* m31;
    if ((s32)(u32)v10 < (s32)1) {
        m23 = v9;  // cold
        m31 = a2;  // cold
    } else {
        u64 t7 = (u64)&((f32*)(v10))[v10];
        u32 v11 = At<u32>(a2, 0);
        u64 t8 = t7 << 2;
        u64 t9 = (u64)(((unsigned __int128)(u64)t8 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m17;
        u64 l1 = v9;
        u64 l2 = t9 >> 4;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t11 = l2 >> 1;  // warm
            u64 t14 = l1 + t11 * 0x14ull;  // warm
            u32 v12 = At<u32>(t14, 0);  // warm
            u64 t15 = (v12 < v11) ? (l2 + (0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1))) : t11;  // warm
            u64 t16 = (u64)((v12 < v11) ? (u64)((u64)t14 + 0x14) : l1);  // warm
            again = (s64)t15 > (s64)0;  // warm
            m17 = t16;  // warm
            l1 = t16;  // warm
            l2 = t15;  // warm
        } while (again);  // warm
        m23 = m17;
        m31 = a2;
    }
    u64 m38;
    if (t6 == m23) {
        goto tail0;
    }
    {
        if (At<u32>(m23, 0) != At<u32>(m31, 0)) {
            goto tail0;
        }
        u64 t18 = (s64)(m23 - v9) >> 2;
        u64 t19 = t18 * 0xCCCCCCCCCCCCCCCDull;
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
    u8* v16 = At<u8*>(frame, 0x2A0);
    if (v16 != 0) {
        HeapFree(v16);  // warm 1
    }
    u32 t25 = (u32)(v15 >> ((u32)m38 & 31));
    u32 t26 = (u32)(((s32)(u32)m38 >= 0) ? 1 : 0);
    return t26 & t25;
}
