// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj718690 {
    u8 mData[1];
};

void Fn_7100718690(Obj718690* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7100718690");

// 0x7100718690
void Fn_7100718690(Obj718690* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)((u64)a4 & 0xFFFFFFFFull);
    Fn_CEntityComponent_SendState(self, t0, a1);
    u64 t1 = (u64)((u64)a5 & 0xFFFFFFFFull);
    Pair2 p1 = Fn_71005C4944(self, t1, 0xA62A133D);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    At<u64>(frame, 0x20) = r1;
    At<u64>(frame, 0x28) = y1;
    Pair2 p2 = Fn_FindEntry50B01C((frame + 0x20));
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    At<u64>(frame, 0x10) = r2;
    At<u64>(frame, 0x18) = y2;
    Pair2 p3 = Fn_71005C4954((frame + 0x20));
    u64 y3 = p3.y;
    if (y2 != y3) {
        u64 v0 = (u64)Got_7101822E08;
        u64 l0 = y2;
        for (;;) {
            u64 v1 = At<u64>((void*)l0, 0x20);
            u32 v2 = At<u32>(a2, 0x0);
            u32 v3 = At<u32>((void*)v1, 0x8);
            if ((v3 != 0x1344B4AAu) ? v3 == v2 : 1) {
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                At<u64>(frame, 0x0) = 0x0;  // warm 10
                At<u64>(frame, 0x8) = v0;  // warm 10
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                Fn_FireConnection(self, a1, l0, (frame + 0x0), a3);  // warm 10
                ReleaseRefAtWarm1((u8*)frame + 0x8);  // warm 10
                ReleaseRef((void*)v0);  // warm 10
            }
            Fn_FilteredIterator_Next((frame + 0x10));
            u64 v10 = At<u64>(frame, 0x18);
            if (v10 == y3) {
                break;
            } else {
                l0 = v10;
                continue;
            }
        }
    }
}
