// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const u32 G_71013CB294 __asm__("g_71013CB294");
u64 Get3B8A84(void*, void*) __asm__("_Z9Get3B8A84P9Obj3B8A84Ph");
u64 GetE8E18C(void*, void*) __asm__("_Z9GetE8E18CP9ObjE8E18CPh");

struct Obj363454 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
};

u64 Get363454(Obj363454* self, u8* a1);

// 0x7100363454
[[gnu::cold]] u64 Get363454(Obj363454* self, u8* a1) {
    u64 v0 = self->mUnk88;
    u64 v1 = (u64)(s32)self->mUnk80;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 m7;
    void* m6;
    if ((s32)(u32)v1 < (s32)1) {
        m7 = v0;
        m6 = a1;
    } else {
        u32 v2 = At<u32>(a1, 0);
        u64 t3 = (u64)(((unsigned __int128)(u64)(((u64)&((f32*)(v1))[v1]) << 2) * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t3 >> 4;
        bool again;
#pragma nounroll
        do {
            u64 t5 = l1 >> 1;
            u8* t8 = (u8*)(l0 + t5 * 0x14ull);
            u32 v3 = At<u32>(t8, 0);
            u64 t9 = (u64)((v3 < v2) ? (l1 + ((u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1)))) : t5);
            u64 t10 = (u64)((v3 < v2) ? (u64)(t8 + 0x14) : l0);
            again = (s64)t9 > (s64)0;
            m0 = t10;
            l0 = t10;
            l1 = t9;
        } while (again);
        m7 = m0;
        m6 = a1;
    }
    u64 m14;
    if (t0 == m7) {
        m14 = (u64)(u8*)self + 0x108;  // cold
    } else {
        u32 v4 = At<u32>((void*)m6, 0);
        u32 v5 = At<u32>((void*)m7, 0);
        u64 m11;
        if (v4 >= v5) {
            u64 v6 = self->mUnk98;  // cold
            u64 m9;
            if (v6 == 0) {  // cold
                m9 = (u64)(u8*)self + 0x108;
            } else {
                u64 t12 = (u64)((s64)(m7 - v0) >> 2);
                m9 = v6 + t12 * 0xCCCCCCCCCCCCCCE8ull;
            }
            m11 = m9;
        } else {
            m11 = (u64)(u8*)self + 0x108;  // count 100000
        }
        m14 = m11;
    }
    u32 v8 = At<u32>((void*)m14, 0x28);
    if (v8 == (u32)(G_71013CB294)) {
        if (At<u32>((void*)m14, 0x3C) != v8) {  // cold
            return GetE8E18C(self, (u8*)m14 + 0x3C);  // count 100000
        }
        return (u64)(u8*)m14 + 0x50;  // count 100000
    }
    return Get3B8A84(self, (u8*)m14 + 0x28);
}
