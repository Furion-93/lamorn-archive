// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71003C29F0(void*) __asm__("Fn_71003C29F0");

struct Obj1305F80 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

void Get1305F80(Obj1305F80* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101305F80
void Get1305F80(Obj1305F80* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)self->mUnk28;
    u64 m24;
    if ((u32)v1 == 0) {
        m24 = v0;
    } else {
        u64 t0 = (u64)(v1 << 4);
        u64 l9 = v0;
        u64 l11 = t0;
        u64 l12 = (u64)((u64)v0 + 0x8);
        for (;;) {
            u64 nl12 = (u64)((u64)l12 + 0x10);
            u32 v2 = (u32)At<u8>((void*)l12, -0x8);
            u64 m11;
            if (v2 == 0) {
                m11 = l9;
            } else {
                u64 v3 = At<u64>((void*)l12, 0x0);
                u64 m5;
                if (v3 == 0) {
                    m5 = l9;
                } else {
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    Pair2 p0 = ((Pair2 (*)(u64, u64))v5)(v3, l9);
                    u64 y0 = p0.y;
                    m5 = y0;
                }
                m11 = m5;
            }
            u64 t1 = (u64)(l11 - 0x10ull);
            if (l11 != 0x10ull) {
                u64 nl9 = m11;
                u64 nl11 = t1;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk30;
        m24 = v6;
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
        u64 t7 = (u64)(v14 << 4);
        u64 l19 = v13;
        u64 l20 = t7;
        u64 l21 = (u64)((u64)v13 + 0x8);
        for (;;) {
            u64 nl21 = (u64)((u64)l21 + 0x10);
            u32 v15 = (u32)At<u8>((void*)l21, -0x8);
            u64 m40;
            if (v15 == 0) {
                m40 = l19;
            } else {
                u64 v16 = At<u64>((void*)l21, 0x0);
                u64 m38;
                if (v16 == 0) {
                    m38 = l19;
                } else {
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x8);
                    Pair2 p2 = ((Pair2 (*)(u64, u64))v18)(v16, l19);
                    u64 y2 = p2.y;
                    m38 = y2;
                }
                m40 = m38;
            }
            u64 t8 = (u64)(l20 - 0x10ull);
            if (l20 != 0x10ull) {
                u64 nl19 = m40;
                u64 nl20 = t8;
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                continue;
            } else {
                break;
            }
        }
        u64 v19 = self->mUnk20;
        m45 = v19;
    }
    if (m45 != 0) {
        HeapFree((void*)m45);  // cold
    }
    Fn_71003C29F0(self);
    HeapFreeSel(self);  // inline HeapFreeSel
}
