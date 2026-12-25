// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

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

extern u64 G_7101822E08 __asm__("g_7101822E08");
Pair2 Fn_71008D7330(void*) __asm__("Fn_71008D7330");
void Fn_71008D7340(void*, u64, f32, f32, f32) __asm__("Fn_71008D7340");
void Fn_71008D7610(void*, void*) __asm__("Fn_71008D7610");
Result Fn_71008D7D80(void*, void*, void*, void*, void*, void*) __asm__("Fn_71008D7D80");
void Fn_71008D7E74(void*, u64) __asm__("Fn_71008D7E74");
u64 Fn_71008D7F3C(void*) __asm__("Fn_71008D7F3C");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_FreeBufArray8D75C4(void*) __asm__("_Z18FreeBufArray8D75C4P14BufArray8D75C4");
void Fn_Init8D73C0(void*, u64) __asm__("_Z10Init8D73C0P9Obj8D73C0m");
Result Fn_Init8D7690(void*) __asm__("_Z10Init8D7690P9Obj8D7690");
void Fn_ReservePacked16HeapArrayNew(void*, u64) __asm__("_Z27ReservePacked16HeapArrayNewP9HeapArrayI8Packed16Em");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj8D7110 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71008D7110(Obj8D7110* self, u8* a1) __asm__("Fn_71008D7110");

// 0x71008D7110
void Fn_71008D7110(Obj8D7110* self, u8* a1) {
    alignas(16) u8 frame[0xD0];
    u64 v0 = G_7101822E08;
    self->mUnk00 = 0x0;
    self->mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = (u64)(s32)At<u32>(a1, 0x148);
    if (!((u32)v1 == 0)) {
        Fn_memset((frame + 0x20), 0x0, 0x50);
        u64 t4 = (u64)(v1 << 2);
        Fn_ReservePacked16HeapArrayNew((frame + 0x60), t4);
        At<u32>(frame, 0x7C) = 0x0;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71008D7E74((frame + 0x10), v1);
        u64 v2 = (u64)(s32)At<u32>(a1, 0x148);
        if (!((u32)v2 == 0)) {
            u64 v3 = At<u64>(a1, 0x150);
            u64 t5 = (u64)(v3 + (v2 << 5));
            f32 m21;
            f32 l0 = 0.0f;
            u64 l1 = v3;
            for (;;) {
                u32 v4 = At<u32>((void*)l1, 0x10);
                f32 m19;
                if (v4 == 0) {
                    m19 = l0;
                } else {
                    Fn_Init8D73C0((frame + 0x20), (u64)v4);
                    u64 v5 = (u64)(s32)At<u32>((void*)l1, 0x10);
                    f32 m14;
                    if ((u32)v5 == 0) {
                        m14 = l0;
                    } else {
                        u64 v6 = At<u64>((void*)l1, 0x18);
                        u64 t6 = (u64)(v5 << 5);
                        f32 m6;
                        f32 l2 = l0;
                        u64 l3 = v6;
                        u64 l4 = t6;
                        for (;;) {
                            f32 v7 = At<f32>((void*)l3, 0x10);  // cold
                            f32 v8 = At<f32>((void*)l3, 0x14);  // cold
                            f32 t7 = v7 - l2;  // cold
                            f32 v9 = At<f32>((void*)l3, 0x18);  // cold
                            f32 t8 = (t7 >= 0.0f) ? v7 : l2;  // cold
                            Fn_71008D7340((frame + 0x20), l3, v7, v8, v9);  // cold
                            u64 t9 = (u64)(l4 - 0x20ull);  // cold
                            if (l4 != 0x20ull) {  // cold
                                f32 nl2 = t8;  // cold
                                u64 nl3 = (u64)((u64)l3 + 0x20);  // cold
                                u64 nl4 = t9;  // cold
                                l2 = nl2;  // cold
                                l3 = nl3;  // cold
                                l4 = nl4;  // cold
                                continue;  // cold
                            } else {  // cold
                                m6 = t8;  // cold
                                break;  // cold
                            }
                        }
                        m14 = m6;
                    }
                    Pair2 p5 = Fn_71008D7330((frame + 0x20));
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    if (!((((u32)r5 >> 0) & 1) == 0)) {
                        new ((frame + 0x0)) Result(Fn_Init8D7690((frame + 0x20)));
                        Fn_71008D7610((frame + 0x10), (frame + 0x0));
                        u64 v10 = At<u64>(frame, 0x8);
                        Fn_Free(v10);
                    }
                    m19 = m14;
                }
                if ((u64)((u64)l1 + 0x20) != t5) {
                    f32 nl0 = m19;
                    u64 nl1 = (u64)((u64)l1 + 0x20);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m21 = m19;
                    break;
                }
            }
            At<f32>(frame, 0x7C) = m21;
        }
        u32 v11 = At<u32>(frame, 0x10);
        if (!(v11 == 0)) {
            new ((frame + 0x0)) Result(Fn_71008D7D80((frame + 0x60), (frame + 0x10), (frame + 0x7C), (u8*)a1 + 0x15C, (u8*)a1 + 0x160, (u8*)a1 + 0x164));
            u64 v12 = self->mUnk00;
            u64 v13 = At<u64>(frame, 0x0);
            if (!(v12 == v13)) {
                ReleaseRefAtWarm1((u8*)self + 0x8);
                u64 v18 = At<u64>(frame, 0x0);
                u64 v19 = At<u64>(frame, 0x8);
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = v0;
                self->mUnk00 = v18;
                self->mUnk08 = v19;
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            ReleaseRefAtWarm1((u8*)frame + 0x8);
        }
        Fn_FreeBufArray8D75C4((frame + 0x10));
        Fn_71008D7F3C((frame + 0x20));
    }
}
