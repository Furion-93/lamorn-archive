// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100D57550(void*, void*) __asm__("Fn_7100D57550");
void Fn_7100D575A8(void*, void*) __asm__("Fn_7100D575A8");

struct ObjD56ABC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void* InitD56ABC(ObjD56ABC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D56ABC
void* InitD56ABC(ObjD56ABC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    void* m39;
    void* m40;
    if ((u64)(u64)self == (u64)a1) {
        m39 = self;
        m40 = a1;
    } else {
        u64 v0 = self->mUnk08;  // warm 1
        u64 v1 = (u64)(s32)self->mUnk00;  // warm 1
        u64 m20;  // warm 1
        if ((u32)v1 == 0) {  // warm 1
            m20 = v0;
        } else {  // warm 1
            u64 t0 = (u64)(v0 + (v1 << 4));
            u64 l11 = v0;
            for (;;) {
                u64 v2 = At<u64>((void*)l11, 0x8);
                u32 m1;
                u32 t2 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m1 = t2;
                if ((s32)m1 <= (s32)0x0u) {
                    u64 v3 = At<u64>((void*)l11, 0x8);  // warm 300
                    u64 v4 = At<u64>((void*)v3, 0x0);  // warm 300
                    u64 v5 = At<u64>((void*)v4, 0x8);  // warm 300
                    Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);  // warm 300
                    u64 y0 = p0.y;  // warm 300
                }
                if ((u64)((u64)l11 + 0x10) == t0) {
                    break;
                } else {
                    u64 nl11 = (u64)((u64)l11 + 0x10);
                    l11 = nl11;
                    continue;
                }
            }
            u64 v6 = self->mUnk08;
            m20 = v6;
        }
        self->mUnk00 = 0x0;  // warm 1
        if (m20 != 0) {  // warm 1
            HeapFree((void*)m20);  // cold
        }
        u32 v13 = At<u32>(a1, 0x0);  // warm 1
        self->mUnk00 = v13;  // warm 1
        u32 v14 = At<u32>(a1, 0x4);  // warm 1
        self->mUnk04 = v14;  // warm 1
        u64 v15 = At<u64>(a1, 0x8);  // warm 1
        self->mUnk08 = v15;  // warm 1
        At<u64>(a1, 0x0) = 0x0;  // warm 1
        At<u64>(a1, 0x8) = 0x0;  // warm 1
        m39 = self;  // warm 1
        m40 = a1;  // warm 1
    }
    Fn_7100D57550((u8*)m39 + 0x10, (u8*)m40 + 0x10);
    Fn_7100D575A8((u8*)m39 + 0x20, (u8*)m40 + 0x20);
    return m39;
}
