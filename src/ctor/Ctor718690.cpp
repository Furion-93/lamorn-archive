// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 MakeQuery(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 QueryEnd(void*) __asm__("Fn_71005C4954");
void CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, u64, u64, void*,
                    u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj718690;

struct Arg2_718690 {
    u32 mUnk00;  // 0x00
};

void Fn_7100718690(Obj718690* self, u64 a1, Arg2_718690* a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7100718690");

// 0x7100718690
void Fn_7100718690(Obj718690* self, u64 a1, Arg2_718690* a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    CEntityComponent_SendState(self, (u64)a4 & 0xFFFFFFFFull, a1);
    Pair2 p1 = MakeQuery(self, (u64)a5 & 0xFFFFFFFFull, 0xA62A133D);
    At<u64>(loc20, 0x0) = p1.x;
    At<u64>(loc20, 0x8) = p1.y;
    Pair2 p2 = FindEntry50B01C(loc20);
    u64 y2 = p2.y;
    At<u64>(loc10, 0x0) = p2.x;
    At<u64>(loc10, 0x8) = y2;
    Pair2 p3 = QueryEnd(loc20);
    u64 y3 = p3.y;
    if (y2 != y3) {
        u64 v0 = (u64)Got_7101822E08;
        u64 l0 = y2;
        for (;;) {
            u64 v1 = At<u64>(l0, 0x20);
            u32 v2 = a2->mUnk00;
            u32 v3 = At<u32>(v1, 0x8);
            if (v3 == 0x1344B4AAu || v3 == v2) {
                ADD_REF_COUNT(v0);  // warm 10
                At<u64>(loc0, 0x0) = 0;  // warm 10
                At<u64>(loc0, 0x8) = v0;  // warm 10
                ADD_REF_COUNT(v0);  // warm 10
                FireConnection(self, a1, l0, loc0, a3);  // warm 10
                ReleaseRefAtWarm1((u8*)(loc0 + 0x8));  // warm 10
                ReleaseRef((void*)v0);  // warm 10
            }
            FilteredIterator_Next(loc10);
            u64 v10 = At<u64>(loc10, 0x8);
            if (v10 == y3) {
                break;
            }
            asm volatile("" : : "r"(self));
            l0 = v10;
        }
    }
}
