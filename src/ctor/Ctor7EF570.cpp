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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013D0790[] __asm__("g_71013D0790");
Pair2 Fn_71001C2C70(u64, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
Pair2 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_InsertU32s(void*, u64, u64, u64) __asm__("_Z10InsertU32sP18TaggedRecordVectorIjEPjlPKj");

struct Obj7EF570 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
};

void Fn_71007EF570(Obj7EF570* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_71007EF570");

// 0x71007EF570
void Fn_71007EF570(Obj7EF570* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 t0 = (u64)((u64)a3 & 0xFFFFFFFFull);
    u64 l2 = 0x0;
    for (;;) {
        u64 t1 = (u64)(G_71013D0790) + (l2 << 2);
        u32 v0 = At<u32>((void*)t1, 0x0);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = 0x0;
        Pair2 p0 = Fn_71001C2C70(a2, (u8*)a1 + 0x38, t0, (u64)v0, (frame + 0x0));
        u64 y0 = p0.y;
        u64 v1 = (u64)(s32)At<u32>(frame, 0x0);
        u32 v2 = self->mUnk00;
        u32 v3 = self->mUnk04;
        u64 t2 = (u64)(s32)v3;
        u64 t3 = (u64)(v1 + (u64)(s32)v2);
        u64 t4 = (u64)(s32)v2;
        u64 m18;
        u64 m19;
        u64 m17;
        if (t3 > t2) {
            u32 t5 = (u32)((u32)t2 << 1);
            u32 t6 = (u32)(((u32)v1 > ((u32)t2 << 1)) ? (u32)v1 : t5);
            u64 t7 = (u64)(s32)t6;
            u64 l3 = t7;
            for (;;) {
                u64 t8 = (u64)(l3 << 1);
                if (l3 < t3) {
                    l3 = t8;
                    continue;
                } else {
                    break;
                }
            }
            u64 t9 = (u64)(l3 << 2);
            u32 m5;
            u64 m4;
            u64 m3;
            if (t9 == 0) {
                m5 = v2;  // cold
                m4 = t4;  // cold
                m3 = 0x0;  // cold
            } else {
                Pair2 p1 = Fn_AllocTagged(t9, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v4 = self->mUnk00;
                u64 t10 = (u64)(s32)v4;
                m5 = v4;
                m4 = t10;
                m3 = r1;
            }
            u64 v5 = self->mUnk08;
            u64 m8;
            if (m5 != 0) {
                u64 t11 = (u64)(m4 << 2);  // warm 1
                u64 l4 = v5;  // warm 1
                u64 l5 = t11;  // warm 1
                u64 l6 = m3;  // warm 1
                for (;;) {  // warm 1
                    u32 v6 = At<u32>((void*)l4, 0x0);  // warm 1
                    u64 t12 = (u64)(l5 - 0x4ull);  // warm 1
                    At<u32>((void*)l6, 0x0) = v6;  // warm 1
                    if (l5 != 0x4ull) {  // warm 1
                        u64 nl4 = (u64)((u64)l4 + 0x4);  // warm 1
                        u64 nl5 = t12;  // warm 1
                        u64 nl6 = (u64)((u64)l6 + 0x4);  // warm 1
                        l4 = nl4;  // warm 1
                        l5 = nl5;  // warm 1
                        l6 = nl6;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v7 = self->mUnk08;  // warm 1
                m8 = v7;  // warm 1
            } else {
                m8 = v5;
            }
            Fn_Free(m8);
            u64 v8 = (u64)(s32)self->mUnk00;
            self->mUnk08 = m3;
            self->mUnk04 = (u32)l3;
            u64 v9 = (u64)(s32)At<u32>(frame, 0x0);
            m18 = m3;
            m19 = v8;
            m17 = v9;
        } else {
            u64 v10 = self->mUnk08;
            m18 = v10;
            m19 = t4;
            m17 = v1;
        }
        u64 v11 = At<u64>(frame, 0x8);
        u64 t13 = (u64)(m18 + (m19 << 2));
        Fn_InsertU32s(self, t13, m17, v11);
        u64 v12 = At<u64>(frame, 0x8);
        if (v12 != 0) {
            HeapFree((void*)v12);  // warm 300
        }
        if ((u64)((u64)l2 + 0x1) != 0x5ull) {
            u64 nl2 = (u64)((u64)l2 + 0x1);
            l2 = nl2;
            continue;
        } else {
            break;
        }
    }
    self->mUnk10 = 0x1;
}
