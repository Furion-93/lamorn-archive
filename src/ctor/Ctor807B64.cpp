// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BED2C[] __asm__("g_71013BED2C") __attribute__((aligned(4)));
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
void Fn_List91BA70_PushBackB(u64, u64) __asm__("_ZN10List91BA709PushBackBEP14ListNode91BA70");
Pair2 Fn_TListBase_I9FsRequ(void*, void*) __asm__("_ZN9TListBaseI9FsRequestE7EraseAtERKNS1_8IteratorE");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj807B64 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100807B64(Obj807B64* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100807B64");

// 0x7100807B64
u64 Fn_7100807B64(Obj807B64* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn_nn_os();
    u64 v0 = self->mUnk00;
    f32 v1 = At<f32>(G_71013BED2C, 0);
    u64 m3;
    u64 l0 = 0x0;
    u64 l1 = v0;
    u64 l2 = (u64)(u64)self;
    for (;;) {
        if (l1 == 0) {
            m3 = l0;
            break;
        } else {
            if (l0 >= (u64)a3) {
                m3 = l0;
                break;
            } else {
                u64 v2 = At<u64>((void*)l1, 0x18);
                u64 v3 = At<u64>(a2, 0x0);
                u64 m0;
                u64 m1;
                u64 m2;
                if (v2 == v3) {
                    At<u64>(frame, 0x0) = l1;  // cold
                    At<u64>(frame, 0x8) = l2;  // cold
                    Pair2 p1 = Fn_TListBase_I9FsRequ(self, (frame + 0x0));  // cold
                    u64 r1 = p1.x;  // cold
                    u64 y1 = p1.y;  // cold
                    Fn_List91BA70_PushBackB(a1, l1);  // cold
                    m0 = (u64)((u64)l0 + 0x1);  // cold
                    m1 = r1;  // cold
                    m2 = y1;  // cold
                } else {
                    u64 v4 = At<u64>((void*)l1, 0x10);
                    m0 = l0;
                    m1 = v4;
                    m2 = l2;
                }
                u64 r3 = Fn_nn_os();
                u64 t0 = (u64)(r3 - r0);
                f32 v5 = At<f32>(G_710182A050, 0);
                f32 t1 = (f32)(s64)t0;
                f32 t2 = v5 * t1;
                if (!(t2 > v1)) {
                    u64 nl0 = m0;
                    u64 nl1 = m1;
                    u64 nl2 = m2;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m3 = m0;
                    break;
                }
            }
        }
    }
    return m3;
}
