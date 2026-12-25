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

struct Obj64866C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void* Init64866C(Obj64866C* self, u8* a1);

// 0x710064866C
void* Init64866C(Obj64866C* self, u8* a1) {
    void* m22;
    if ((u64)(u64)self == (u64)a1) {
        m22 = self;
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
            u32 m16;
            if (v2 >= v0) {
                u64 v3 = self->mUnk08;  // warm
                u64 v4 = At<u64>(a1, 0x8);  // warm
                u64 t1 = (u64)(v4 + (t0 << 1));  // warm
                u64 l0 = v3;  // warm
                u64 l1 = v4;  // warm
                bool again;
#pragma nounroll
                do {  // warm
                    u64 nl0 = (u64)((u64)l0 + 0x2);  // warm
                    u64 nl1 = (u64)((u64)l1 + 0x2);  // warm
                    u32 v5 = (u32)At<u16>((void*)l1, 0x0);  // warm
                    At<u16>((void*)l0, 0x0) = (u16)v5;  // warm
                    again = (u64)((u64)l1 + 0x2) != t1;  // warm
                    l0 = nl0;  // warm
                    l1 = nl1;  // warm
                } while (again);  // warm
                u32 v6 = At<u32>(a1, 0x0);  // warm 1
                m16 = v6;  // warm 1
            } else {
                u64 t2 = (u64)(t0 << 1);
                u64 r1 = Fn_AllocTagged(t2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 v7 = self->mUnk08;
                u64 v8 = (u64)(s32)At<u32>(self, 0x0);
                u64 m3;
                u64 t3 = (u64)(v8 << 1);
                u8* e3 = (u8*)((u64)((u8*)v7 + (t3)));
                if ((u8*)v7 != e3) {
                    u8* l2 = (u8*)(v7);  // warm 1
                    u64 l4 = r1;  // warm 1
                    for (;;) {  // warm 1
                        u32 v9 = (u32)At<u16>(l2, 0x0);  // warm 1
                        At<u16>((void*)l4, 0x0) = (u16)v9;  // warm 1
                        u8* nl2 = l2 + 0x2;
                        if (nl2 != e3) {  // warm 1
                            u64 nl4 = (u64)((u64)l4 + 0x2);  // warm 1
                            l2 = nl2;  // warm 1
                            l4 = nl4;  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v10 = self->mUnk08;  // warm 1
                    m3 = v10;  // warm 1
                } else {
                    m3 = v7;
                }
                if (m3 != 0) {
                    HeapFree((void*)m3);  // warm 1
                }
                self->mUnk08 = r1;
                At<u32>(self, 0x4) = v0;
                u64 v17 = (u64)(s32)At<u32>(a1, 0x0);
                u32 m11;
                if ((u32)v17 == 0) {
                    m11 = 0x0;  // warm 1
                } else {
                    u64 v18 = At<u64>(a1, 0x8);
                    u64 t10 = (u64)(v18 + (v17 << 1));
                    u64 l5 = r1;
                    u64 l6 = v18;
                    for (;;) {
                        u32 v19 = (u32)At<u16>((void*)l6, 0x0);
                        At<u16>((void*)l5, 0x0) = (u16)v19;
                        if ((u64)((u64)l6 + 0x2) != t10) {
                            u64 nl5 = (u64)((u64)l5 + 0x2);
                            u64 nl6 = (u64)((u64)l6 + 0x2);
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v20 = At<u32>(a1, 0x0);
                    m11 = v20;
                }
                m16 = m11;
            }
            At<u32>(self, 0x0) = m16;
        }
        m22 = self;
    }
    return m22;
}
