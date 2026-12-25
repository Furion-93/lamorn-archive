// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71005F3E20(u64, u64) __asm__("Fn_71005F3E20");
u64 Fn_71005F4000(u64) __asm__("Fn_71005F4000");
u64 Fn_71005F4030(u64, u64) __asm__("Fn_71005F4030");
u64 Fn_71005F407C(u64, u64) __asm__("Fn_71005F407C");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj5F3C74 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init5F3C74(Obj5F3C74* self, u64 a1, u64 a2);

// 0x71005F3C74
void Init5F3C74(Obj5F3C74* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk00;
    u64 t0 = (u64)(s32)v0;
    if (!(t0 == (u64)a1)) {
        if (t0 >= (u64)a1) {
            u64 v1 = self->mUnk08;  // cold
            u64 t1 = (u64)(v1 + (u64)a1 * 0x30ull);  // cold
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x30u);  // cold
            Fn_71005F4030(t1, t2);  // cold
        } else {
            u64 v2 = (u64)(s32)self->mUnk04;
            u64 m38;
            u64 m37;
            if (v2 >= (u64)a1) {
                u64 v3 = self->mUnk08;  // cold
                m38 = t0;  // cold
                m37 = v3;  // cold
            } else {
                u64 t3 = (u64)((u64)a1 + ((u64)a1 << 1));
                u64 t4 = (u64)(t3 << 4);
                u32 m4;
                u64 m3;
                u64 m2;
                if (t4 == 0) {
                    m4 = v0;  // cold
                    m3 = t0;  // cold
                    m2 = 0x0;  // cold
                } else {
                    u64 r1 = Fn_AllocTagged(t4, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u32 v4 = self->mUnk00;
                    u64 t5 = (u64)(s32)v4;
                    m4 = v4;
                    m3 = t5;
                    m2 = r1;
                }
                u64 v5 = self->mUnk08;
                u64 m30;
                if (m4 != 0) {
                    u64 t6 = (u64)(m3 + (m3 << 1));  // cold
                    u64 t7 = (u64)(t6 << 4);  // cold
                    u8* l1 = (u8*)(v5);  // cold
                    u64 l3 = m2;  // cold
                    u8* e2 = (u8*)((u64)(l1 + (t7)));
                    for (;;) {  // cold
                        At<u64>(frame, 0x8) = l3;  // cold
                        Fn_71005F407C(l3, (u64)l1);  // cold
                        u64 v6 = At<u64>(frame, 0x8);  // cold
                        if (l1 + 0x30 != e2) {  // cold
                            u8* nl1 = l1 + 0x30;  // cold
                            u64 nl3 = (u64)((u64)v6 + 0x30);  // cold
                            l1 = nl1;  // cold
                            l3 = nl3;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v7 = self->mUnk08;  // cold
                    u64 v8 = (u64)(s32)self->mUnk00;  // cold
                    u64 m26;  // cold
                    if ((u32)v8 == 0) {  // cold
                        m26 = v7;  // cold
                    } else {
                        u64 t9 = (u64)(v8 + (v8 << 1));  // cold
                        u64 t10 = (u64)(t9 << 4);  // cold
                        u8* l5 = (u8*)(v7);  // cold
                        u8* e6 = (u8*)((u64)(l5 + (t10)));
                        for (;;) {  // cold
                            Fn_71005F4000((u64)l5);  // cold
                            u8* nl5 = l5 + 0x30;
                            if (nl5 != e6) {  // cold
                                l5 = nl5;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v9 = self->mUnk08;  // cold
                        m26 = v9;  // cold
                    }
                    m30 = m26;  // cold
                } else {
                    m30 = v5;
                }
                if (m30 != 0) {
                    HeapFreeSel((void*)m30);  // inline HeapFreeSel
                }
                u64 v16 = (u64)(s32)self->mUnk00;
                self->mUnk08 = m2;
                self->mUnk04 = (u32)a1;
                m38 = v16;
                m37 = m2;
            }
            u64 t17 = (u64)((u64)a1 - m38);
            if (!((s64)t17 < (s64)0x1ull)) {
                u64 t18 = (u64)(m37 + (u64)(s64)(s32)(u32)m38 * (u64)(s64)(s32)0x30u);
                u8* l8 = (u8*)(t18);
                u8* e9 = (u8*)((u64)(l8 + (t17) * 0x30));
                for (;;) {
                    Fn_71005F3E20((u64)l8, a2);
                    u8* nl8 = l8 + 0x30;
                    if (nl8 != e9) {
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        self->mUnk00 = (u32)a1;
    }
}
