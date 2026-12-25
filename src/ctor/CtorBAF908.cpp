// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Free(u64) __asm__("_Z4FreePv");
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjBAF908 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void* InitBAF908(ObjBAF908* self, u8* a1, f32 f0);

// 0x7100BAF908
void* InitBAF908(ObjBAF908* self, u8* a1, f32 f0) {
    void* m40;
    if ((u8*)self == (u8*)a1) {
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
            u64 m35;
            if (v2 >= v0) {
                u64 v3 = self->mUnk08;
                u64 v4 = At<u64>(a1, 0x8);
                u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x24u);
                u64 l2 = v3;
                u64 l3 = v4;
                for (;;) {
                    u64 nl2 = (u64)((u64)l2 + 0x24);  // warm
                    u64 nl3 = (u64)((u64)l3 + 0x24);  // warm
                    Fn_memcpy(l2, l3, 0x24);  // warm
                    if ((u8*)((u64)l3 + 0x24) != (u8*)t1) {  // warm
                        l2 = nl2;  // warm
                        l3 = nl3;  // warm
                        continue;  // warm
                    } else {
                        break;  // warm
                    }
                }
                u32 v5 = At<u32>(a1, 0x0);  // cold
                m35 = (u64)v5;  // cold
            } else {
                u64 t2 = (u64)(t0 + (t0 << 3));
                u64 t3 = (u64)(t2 << 2);
                u64 r2 = Fn_AllocTagged(t3, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 v6 = self->mUnk08;
                u64 v7 = (u64)(s32)At<u32>(self, 0x0);
                u64 m15;
                if ((u32)v7 != 0) {
                    u64 t4 = (u64)(v7 + (v7 << 3));  // cold
                    u64 t5 = (u64)(t4 << 2);  // cold
                    u8* l4 = (u8*)(v6);  // cold
                    u64 l5 = r2;  // cold
                    u8* e6 = (u8*)((u64)(l4 + (t5)));  // cold
                    for (;;) {  // cold
                        u8* nl4 = l4 + 0x24;
                        u64 nl5 = (u64)((u64)l5 + 0x24);
                        ((u64 (*)(u64, u64, u64))Fn_memcpy)(l5, (u64)l4, 0x24);  // cold
                        if (l4 + 0x24 != e6) {  // cold
                            l4 = nl4;  // cold
                            l5 = nl5;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v8 = self->mUnk08;  // cold
                    m15 = v8;  // cold
                } else {
                    m15 = v6;
                }
                if (m15 != 0) {
                    HeapFree((void*)m15);  // cold
                }
                self->mUnk08 = r2;
                At<u32>(self, 0x4) = v0;
                u64 v15 = (u64)(s32)At<u32>(a1, 0x0);
                u64 m30;
                if ((u32)v15 == 0) {
                    m30 = v15;
                } else {
                    u64 v16 = At<u64>(a1, 0x8);
                    u64 t12 = (u64)(v16 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x24u);
                    u64 l8 = r2;
                    u64 l9 = v16;
                    bool again;
#pragma nounroll
                    do {  // warm
                        u64 nl8 = (u64)((u64)l8 + 0x24);  // warm
                        u64 nl9 = (u64)((u64)l9 + 0x24);  // warm
                        ((u64 (*)(u64, u64, u64))Fn_memcpy)(l8, l9, 0x24);  // warm
                        again = (u8*)((u64)l9 + 0x24) != (u8*)t12;  // warm
                        l8 = nl8;  // warm
                        l9 = nl9;  // warm
                    } while (again);  // warm
                    u32 v17 = At<u32>(a1, 0x0);
                    m30 = (u64)v17;
                }
                m35 = m30;
            }
            At<u32>(self, 0x0) = (u32)m35;
        }
        m40 = self;
    }
    return m40;
}
