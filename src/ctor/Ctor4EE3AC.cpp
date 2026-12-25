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
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj4EE3AC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void* Init4EE3AC(Obj4EE3AC* self, u8* a1, f32 f0);

// 0x71004EE3AC
void* Init4EE3AC(Obj4EE3AC* self, u8* a1, f32 f0) {
    void* m40;
    if ((u64)(u64)self == (u64)a1) {
        m40 = self;
    } else {
        At<u32>(self, 0x0) = 0x0;
        u32 v0 = At<u32>(a1, 0x0);
        if (v0 == 0) {
            u64 v1 = self->mUnk08;  // cold
            Fn_Free(v1);  // cold
            At<u64>(self, 0x0) = 0x0;  // cold
            self->mUnk08 = 0x0;  // cold
        } else {
            u32 v2 = At<u32>(self, 0x4);
            u64 t0 = (u64)(s32)v0;
            u64 m34;
            if (v2 >= v0) {
                u64 v3 = self->mUnk08;  // cold
                u64 v4 = At<u64>(a1, 0x8);  // cold
                u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x48u);  // cold
                u64 l2 = v3;  // cold
                u64 l3 = v4;  // cold
                for (;;) {  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x48);
                    Fn_memcpy(l2, l3, 0x48);  // cold
                    if ((u8*)((u64)l3 + 0x48) != (u8*)t1) {  // cold
                        u64 nl3 = (u64)((u64)l3 + 0x48);  // cold
                        l2 = nl2;  // cold
                        l3 = nl3;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v5 = At<u32>(a1, 0x0);  // cold
                m34 = (u64)v5;  // cold
            } else {
                u64 t2 = (u64)(t0 + (t0 << 3));
                u64 t3 = (u64)(t2 << 3);
                u64 r2 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
                u64 v6 = self->mUnk08;
                u64 v7 = (u64)(s32)At<u32>(self, 0x0);
                u64 m14;
                if ((u32)v7 != 0) {
                    u64 t4 = (u64)(v7 + (v7 << 3));  // cold
                    u64 t5 = (u64)(t4 << 3);  // cold
                    u8* l4 = (u8*)r2;  // cold
                    u64 l5 = v6;  // cold
                    u8* e6 = (u8*)((u64)(l4 + (t5)));
                    for (;;) {  // cold
                        u8* nl4 = l4 + 0x48;
                        ((u64 (*)(u64, u64, u64))Fn_memcpy)((u64)l4, l5, 0x48);  // cold
                        if (l4 + 0x48 != e6) {  // cold
                            u64 nl5 = (u64)((u64)l5 + 0x48);  // cold
                            l4 = nl4;  // cold
                            l5 = nl5;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v8 = self->mUnk08;  // cold
                    m14 = v8;  // cold
                } else {
                    m14 = v6;
                }
                if (m14 != 0) {
                    HeapFree((void*)m14);  // cold
                }
                self->mUnk08 = r2;
                At<u32>(self, 0x4) = v0;
                u64 v15 = (u64)(s32)At<u32>(a1, 0x0);
                u64 m29;
                if ((u32)v15 == 0) {
                    m29 = v15;
                } else {
                    u64 v16 = At<u64>(a1, 0x8);  // cold
                    u64 t12 = (u64)(v16 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x48u);  // cold
                    u64 l8 = r2;  // cold
                    u64 l9 = v16;  // cold
                    for (;;) {  // cold
                        u64 nl8 = (u64)((u64)l8 + 0x48);
                        ((u64 (*)(u64, u64, u64))Fn_memcpy)(l8, l9, 0x48);
                        if ((u8*)t12 != (u8*)((u64)l9 + 0x48)) {
                            u64 nl9 = (u64)((u64)l9 + 0x48);
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v17 = At<u32>(a1, 0x0);  // cold
                    m29 = (u64)v17;  // cold
                }
                m34 = m29;
            }
            At<u32>(self, 0x0) = (u32)m34;
        }
        m40 = self;
    }
    return m40;
}
