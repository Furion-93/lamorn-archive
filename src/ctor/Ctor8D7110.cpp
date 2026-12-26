// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u64 G_7101822E08 __asm__("g_7101822E08");
Pair2 Fn_71008D7330(void*) __asm__("Fn_71008D7330");
void Fn_71008D7340(void*, u64, f32, f32, f32) __asm__("Fn_71008D7340");
void Fn_71008D7610(void*, void*) __asm__("Fn_71008D7610");
Result Fn_71008D7D80(void*, void*, void*, void*, void*, void*) __asm__("Fn_71008D7D80");
void Fn_71008D7E74(void*, u64) __asm__("Fn_71008D7E74");
u64 Fn_71008D7F3C(void*) __asm__("Fn_71008D7F3C");
void Free(u64) __asm__("_Z4FreePv");
void FreeBufArray8D75C4(void*) __asm__("_Z18FreeBufArray8D75C4P14BufArray8D75C4");
void Init8D73C0(void*, u64) __asm__("_Z10Init8D73C0P9Obj8D73C0m");
Result Init8D7690(void*) __asm__("_Z10Init8D7690P9Obj8D7690");
void ReservePacked16HeapArrayNew(void*, u64) __asm__("_Z27ReservePacked16HeapArrayNewP9HeapArrayI8Packed16Em");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj8D7110 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_8D7110 {
    u8 mPad00[0x148];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u64 mUnk150;  // 0x150
};

void Fn_71008D7110(Obj8D7110* self, Arg1_8D7110* a1) __asm__("Fn_71008D7110");

// 0x71008D7110
void Fn_71008D7110(Obj8D7110* self, Arg1_8D7110* a1) {
    alignas(16) u8 frame[0xD0];
    u64 v0 = G_7101822E08;
    self->mUnk00 = 0;
    self->mUnk08 = v0;
    ADD_REF_COUNT(v0);
    u64 v1 = (u64)(s32)a1->mUnk148;
    if ((u32)v1 != 0) {
        RawMemset((frame + 0x20), 0, 0x50);
        ReservePacked16HeapArrayNew((frame + 0x60), v1 << 2);
        At<u32>(frame, 0x7C) = 0;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_71008D7E74((frame + 0x10), v1);
        u64 v2 = (u64)(s32)a1->mUnk148;
        if ((u32)v2 != 0) {
            u64 v3 = a1->mUnk150;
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
                    Init8D73C0((frame + 0x20), (u64)v4);
                    u64 v5 = (u64)(s32)At<u32>((void*)l1, 0x10);
                    f32 m14;
                    if ((u32)v5 == 0) {
                        m14 = l0;
                    } else {
                        u64 v6 = At<u64>((void*)l1, 0x18);
                        f32 m6;
                        f32 l2 = l0;
                        u64 l3 = v6;
                        u64 l4 = v5 << 5;
                        for (;;) {
                            f32 v7 = At<f32>((void*)l3, 0x10);  // cold
                            f32 v8 = At<f32>((void*)l3, 0x14);  // cold
                            f32 v9 = At<f32>((void*)l3, 0x18);  // cold
                            f32 t8 = ((v7 - l2) >= 0.0f) ? v7 : l2;  // cold
                            Fn_71008D7340((frame + 0x20), l3, v7, v8, v9);  // cold
                            u64 t9 = l4 - 0x20ull;  // cold
                            if (l4 == 0x20ull) {  // cold
                                m6 = t8;  // cold
                                break;  // cold
                            }
                            l2 = t8;  // cold
                            l3 = (u64)((u64)l3 + 0x20);  // cold
                            l4 = t9;  // cold
                        }
                        m14 = m6;
                    }
                    Pair2 p5 = Fn_71008D7330((frame + 0x20));
                    u64 y5 = p5.y;
                    if (!((((u32)p5.x >> 0) & 1) == 0)) {
                        new ((frame + 0)) Result(Init8D7690((frame + 0x20)));
                        Fn_71008D7610((frame + 0x10), (frame + 0));
                        Free(At<u64>(frame, 0x8));
                    }
                    m19 = m14;
                }
                if ((u64)l1 + 0x20 != t5) {
                    l0 = m19;
                    l1 = (u64)((u64)l1 + 0x20);
                    continue;
                }
                m21 = m19;
                break;
            }
            At<f32>(frame, 0x7C) = m21;
        }
        if (At<u32>(frame, 0x10) != 0) {
            new ((frame + 0)) Result(Fn_71008D7D80((frame + 0x60), (frame + 0x10), (frame + 0x7C), (u8*)a1 + 0x15C, (u8*)a1 + 0x160, (u8*)a1 + 0x164));
            if (self->mUnk00 != At<u64>(frame, 0)) {
                ReleaseRefAtWarm1((u8*)self + 0x8);
                u64 v18 = At<u64>(frame, 0);
                u64 v19 = At<u64>(frame, 0x8);
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = v0;
                self->mUnk00 = v18;
                self->mUnk08 = v19;
                ADD_REF_COUNT(v0);
            }
            ReleaseRefAtWarm1((u8*)frame + 0x8);
        }
        FreeBufArray8D75C4((frame + 0x10));
        Fn_71008D7F3C((frame + 0x20));
    }
}
