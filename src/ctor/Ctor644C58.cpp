// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj644C58 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void* Fn_7100644C58(Obj644C58* self, u8* a1) __asm__("Fn_7100644C58");

// 0x7100644C58
void* Fn_7100644C58(Obj644C58* self, u8* a1) {
    void* m48;
    if ((u64)(u64)self == (u64)a1) {
        m48 = self;
    } else {
        At<u32>(self, 0x0) = 0x0;
        u32 v0 = At<u32>(a1, 0x0);
        if (v0 == 0) {
            u64 v1 = self->mUnk08;
            Fn_Free(v1);
            At<u64>(self, 0x0) = 0x0;
            self->mUnk08 = 0x0;
        } else {
            u32 v2 = At<u32>(self, 0x4);
            u64 t0 = (u64)(s32)v0;
            u32 m34;
            if (v2 < v0) {
                u64 t1 = (u64)(t0 + (t0 << 2));
                u64 t2 = (u64)(t1 << 2);
                u64 r1 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
                u64 v3 = self->mUnk08;
                u64 v4 = (u64)(s32)At<u32>(self, 0x0);
                u64 m4;
                if ((u32)v4 != 0) {
                    u64 t3 = (u64)(v4 + (v4 << 2));
                    u64 t4 = (u64)(t3 << 2);
                    u64 l0 = v3;
                    u64 l1 = t4;
                    u64 l2 = r1;
                    for (;;) {
                        u64 v5 = At<u64>((void*)l0, 0x0);
                        u64 v6 = At<u64>((void*)l0, 0x8);
                        u64 t5 = (u64)(l1 - 0x14ull);
                        u32 v7 = At<u32>((void*)l0, 0x10);
                        At<u32>((void*)l2, 0x10) = v7;
                        At<u64>((void*)l2, 0x0) = v5;
                        At<u64>((void*)l2, 0x8) = v6;
                        if (l1 != 0x14ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                            u64 nl1 = t5;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x14;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v8 = self->mUnk08;
                    m4 = v8;
                } else {
                    m4 = v3;
                }
                if (m4 != 0) {
                    HeapFree((void*)m4);
                }
                self->mUnk08 = r1;
                At<u32>(self, 0x4) = v0;
                u64 v15 = (u64)(s32)At<u32>(a1, 0x0);
                u32 m22;
                if ((u32)v15 != 0) {
                    u64 v16 = At<u64>(a1, 0x8);
                    u64 t11 = (u64)(v16 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x14u);
                    u64 l3 = r1;
                    u64 l4 = v16;
                    for (;;) {
                        u64 v17 = At<u64>((void*)l4, 0x0);
                        u64 v18 = At<u64>((void*)l4, 0x8);
                        u32 v19 = At<u32>((void*)l4, 0x10);
                        At<u32>((void*)l3, 0x10) = v19;
                        At<u64>((void*)l3, 0x0) = v17;
                        At<u64>((void*)l3, 0x8) = v18;
                        if ((u64)(u64)((u8*)l4 + 0x14) != t11) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x14;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v20 = At<u32>(a1, 0x0);
                    m22 = v20;
                } else {
                    m22 = 0x0;
                }
                m34 = m22;
            } else {
                u64 v21 = self->mUnk08;
                u64 v22 = At<u64>(a1, 0x8);
                u64 t12 = (u64)(v22 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x14u);
                u64 l5 = v21;
                u64 l6 = v22;
                for (;;) {
                    u64 v23 = At<u64>((void*)l6, 0x0);
                    u64 v24 = At<u64>((void*)l6, 0x8);
                    u32 v25 = At<u32>((void*)l6, 0x10);
                    At<u32>((void*)l5, 0x10) = v25;
                    At<u64>((void*)l5, 0x0) = v23;
                    At<u64>((void*)l5, 0x8) = v24;
                    if ((u64)(u64)((u8*)l6 + 0x14) != t12) {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x14;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x14;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v26 = At<u32>(a1, 0x0);
                m34 = v26;
            }
            At<u32>(self, 0x0) = m34;
        }
        m48 = self;
    }
    return m48;
}
