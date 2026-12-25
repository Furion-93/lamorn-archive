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

struct Obj4EE258 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void* Init4EE258(Obj4EE258* self, u8* a1);

// 0x71004EE258
void* Init4EE258(Obj4EE258* self, u8* a1) {
    void* m24;
    if ((u8*)self == (u8*)a1) {
        m24 = self;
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
            u32 m18;
            if (v2 >= v0) {
                u64 v3 = self->mUnk08;
                u64 v4 = At<u64>(a1, 0x8);
                u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x14u);
                u64 l0 = v3;
                u64 l1 = v4;
                for (;;) {
                    u64 v5 = At<u64>((void*)l1, 0x0);
                    u64 v6 = At<u64>((void*)l1, 0x8);
                    At<u64>((void*)l0, 0x0) = v5;
                    At<u64>((void*)l0, 0x8) = v6;
                    u32 v7 = At<u32>((void*)l1, 0x10);
                    At<u32>((void*)l0, 0x10) = v7;
                    if ((u8*)((u8*)l1 + 0x14) != (u8*)t1) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v8 = At<u32>(a1, 0x0);
                m18 = v8;
            } else {
                u64 t2 = (u64)(t0 + (t0 << 2));
                u64 t3 = (u64)(t2 << 2);
                u64 r1 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
                u64 v9 = self->mUnk08;
                u64 v10 = (u64)(s32)At<u32>(self, 0x0);
                u64 m4;
                if ((u32)v10 != 0) {
                    u64 t4 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u);
                    u64 l2 = v9;
                    u64 l3 = r1;
                    for (;;) {
                        u64 v11 = At<u64>((void*)l2, 0x0);
                        u64 v12 = At<u64>((void*)l2, 0x8);
                        At<u64>((void*)l3, 0x0) = v11;
                        At<u64>((void*)l3, 0x8) = v12;
                        u32 v13 = At<u32>((void*)l2, 0x10);
                        At<u32>((void*)l3, 0x10) = v13;
                        if ((u8*)((u8*)l2 + 0x14) != (u8*)t4) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x14;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v14 = self->mUnk08;
                    m4 = v14;
                } else {
                    m4 = v9;
                }
                if (m4 != 0) {
                    HeapFree((void*)m4);
                }
                self->mUnk08 = r1;
                At<u32>(self, 0x4) = v0;
                u64 v21 = (u64)(s32)At<u32>(a1, 0x0);
                u32 m13;
                if ((u32)v21 != 0) {
                    u64 v22 = At<u64>(a1, 0x8);
                    u64 t10 = (u64)(v22 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x14u);
                    u64 l4 = r1;
                    u64 l5 = v22;
                    for (;;) {
                        u64 v23 = At<u64>((void*)l5, 0x0);
                        u64 v24 = At<u64>((void*)l5, 0x8);
                        At<u64>((void*)l4, 0x0) = v23;
                        At<u64>((void*)l4, 0x8) = v24;
                        u32 v25 = At<u32>((void*)l5, 0x10);
                        At<u32>((void*)l4, 0x10) = v25;
                        if ((u8*)((u8*)l5 + 0x14) != (u8*)t10) {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x14;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x14;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v26 = At<u32>(a1, 0x0);
                    m13 = v26;
                } else {
                    m13 = 0x0;
                }
                m18 = m13;
            }
            At<u32>(self, 0x0) = m18;
        }
        m24 = self;
    }
    return m24;
}
