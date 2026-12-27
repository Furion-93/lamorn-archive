// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

void Fn_71003C29F0(void*) __asm__("Fn_71003C29F0");

struct Obj1305F80 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

void Get1305F80(Obj1305F80* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101305F80
void Get1305F80(Obj1305F80* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)self->mUnk28;
    u64 m24;
    if ((u32)v1 == 0) {
        m24 = v0;
    } else {
        u64 l9 = v0;
        u64 l11 = v1 << 4;
        u64 l12 = (u64)((u64)v0 + 0x8);
        for (;;) {
            asm("" : "+r"(l11));
            u64 nl12 = (u64)((u64)l12 + 0x10);
            u32 v2 = (u32)At<u8>((void*)l12, -8);
            u64 m11;
            if (v2 == 0) {
                m11 = l9;
            } else {
                u64 v3 = At<u64>((void*)l12, 0);
                u64 m5;
                if (v3 == 0) {
                    m5 = l9;
                } else {
                    Pair2 p0 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v3, 0), 0x8)))(v3, l9);
                    m5 = p0.y;
                }
                m11 = m5;
            }
            u64 t1 = l11 - 0x10ull;
            if (l11 == 0x10ull) {
                break;
            }
            l9 = m11;
            l11 = t1;
            l12 = nl12;
        }
        m24 = self->mUnk30;
    }
    if (m24 != 0) {
        HeapFree((void*)m24);  // cold
    }
    u64 v13 = self->mUnk20;
    u64 v14 = (u64)(s32)self->mUnk18;
    u64 m45;
    if ((u32)v14 == 0) {
        m45 = v13;
    } else {
        u64 l19 = v13;
        u64 l20 = v14 << 4;
        u64 l21 = (u64)((u64)v13 + 0x8);
        for (;;) {
            asm("" : "+r"(l20));
            u64 nl21 = (u64)((u64)l21 + 0x10);
            u32 v15 = (u32)At<u8>((void*)l21, -8);
            u64 m40;
            if (v15 == 0) {
                m40 = l19;
            } else {
                u64 v16 = At<u64>((void*)l21, 0);
                u64 m38;
                if (v16 == 0) {
                    m38 = l19;
                } else {
                    Pair2 p2 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v16, 0), 0x8)))(v16, l19);
                    m38 = p2.y;
                }
                m40 = m38;
            }
            u64 t8 = l20 - 0x10ull;
            if (l20 == 0x10ull) {
                break;
            }
            l19 = m40;
            l20 = t8;
            l21 = nl21;
        }
        m45 = self->mUnk20;
    }
    if (m45 != 0) {
        HeapFree((void*)m45);  // cold
    }
    Fn_71003C29F0(self);
    HeapFreeSel(self);  // inline HeapFreeSel
}
