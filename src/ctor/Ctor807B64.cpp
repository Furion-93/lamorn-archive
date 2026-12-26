// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BED2C[] __asm__("g_71013BED2C") __attribute__((aligned(4)));
extern u8 gTickToSeconds[] __asm__("g_710182A050") __attribute__((aligned(8)));
void List91BA70_PushBackB(u64, u64) __asm__("_ZN10List91BA709PushBackBEP14ListNode91BA70");
Pair2 Fn_TListBase_I9FsRequ(void*, void*) __asm__("_ZN9TListBaseI9FsRequestE7EraseAtERKNS1_8IteratorE");
u64 GetSystemTick() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj807B64 {
    u64 mUnk00;  // 0x00
};

struct Arg2_807B64 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100807B64(Obj807B64* self, u64 a1, Arg2_807B64* a2, u64 a3) __asm__("Fn_7100807B64");

// 0x7100807B64
u64 Fn_7100807B64(Obj807B64* self, u64 a1, Arg2_807B64* a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u64 r0 = GetSystemTick();
    u64 v0 = self->mUnk00;
    f32 v1 = At<f32>(G_71013BED2C, 0);
    u64 m3;
    u64 l0 = 0;
    u64 l1 = v0;
    u64 l2 = (u64)self;
    for (;;) {
        if (l1 == 0) {
            m3 = l0;
            break;
        } else {
            if (l0 >= (u64)a3) {
                m3 = l0;
                break;
            } else {
                u64 v2 = At<u64>(l1, 0x18);
                u64 v3 = a2->mUnk00;
                u64 m0;
                u64 m1;
                u64 m2;
                if (v2 == v3) {
                    At<u64>(frame, 0) = l1;  // cold
                    At<u64>(frame, 0x8) = l2;  // cold
                    Pair2 p1 = Fn_TListBase_I9FsRequ(self, frame);  // cold
                    List91BA70_PushBackB(a1, l1);  // cold
                    m0 = (u64)((u64)l0 + 0x1);  // cold
                    m1 = p1.x;  // cold
                    m2 = p1.y;  // cold
                } else {
                    u64 v4 = At<u64>(l1, 0x10);
                    m0 = l0;
                    m1 = v4;
                    m2 = l2;
                }
                u64 r3 = GetSystemTick();
                f32 v5 = At<f32>(gTickToSeconds, 0);
                f32 t1 = (f32)(s64)(r3 - r0);
                if (!((v5 * t1) > v1)) {
                    l0 = m0;
                    l1 = m1;
                    l2 = m2;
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
