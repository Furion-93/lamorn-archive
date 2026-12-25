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

extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F3998[] __asm__("g_71017F3998");

struct Obj111C4FC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init111C4FC(Obj111C4FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710111C4FC
void Init111C4FC(Obj111C4FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    self->mUnk00 = G_71017F3998;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m49;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);  // warm 1
        u64 l10 = v0;  // warm 1
        for (;;) {  // warm 1
            u64 v2 = At<u64>((void*)l10, 0x10);
            u64 v3 = (u64)(s32)At<u32>((void*)l10, 0x8);
            u64 m24;
            if ((u32)v3 == 0) {
                m24 = v2;
            } else {
                u64 t1 = (u64)(v3 << 4);
                u64 l25 = v2;
                u64 l27 = t1;
                u64 l28 = (u64)((u64)v2 + 0x8);
                for (;;) {
                    u64 nl28 = (u64)((u64)l28 + 0x10);
                    u32 v4 = (u32)At<u8>((void*)l28, -0x8);
                    u64 m11;
                    if (v4 != 0) {
                        u64 v5 = At<u64>((void*)l28, 0x0);  // warm 10
                        u64 m5;  // warm 10
                        if (v5 == 0) {  // warm 10
                            m5 = l25;
                        } else {  // warm 10
                            u64 v6 = At<u64>((void*)v5, 0x0);  // warm 10
                            u64 v7 = At<u64>((void*)v6, 0x8);  // warm 10
                            Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(v5, l25);  // warm 10
                            u64 y0 = p0.y;  // warm 10
                            m5 = y0;  // warm 10
                        }
                        m11 = m5;  // warm 10
                    } else {
                        m11 = l25;
                    }
                    u64 t2 = (u64)(l27 - 0x10ull);
                    if (l27 != 0x10ull) {
                        u64 nl25 = m11;
                        u64 nl27 = t2;
                        l25 = nl25;
                        l27 = nl27;
                        l28 = nl28;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = At<u64>((void*)l10, 0x10);
                m24 = v8;
            }
            if (m24 != 0) {
                HeapFree((void*)m24);
            }
            if ((u64)((u64)l10 + 0x18) == t0) {
                break;
            } else {
                u64 nl10 = (u64)((u64)l10 + 0x18);
                l10 = nl10;
                continue;
            }
        }
        u64 v15 = self->mUnk20;  // warm 1
        m49 = v15;  // warm 1
    } else {
        m49 = v0;
    }
    if (m49 != 0) {
        HeapFree((void*)m49);  // cold
    }
    self->mUnk00 = G_71017E3790;
    u64 v22 = self->mUnk10;
    u32 m63;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m63 = t14;
    if ((s32)m63 <= (s32)0x0u) {
        u64 v23 = self->mUnk10;
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x8);
        ((void (*)(u64))v25)(v23);
        return;
    } else {
        return;
    }
}
