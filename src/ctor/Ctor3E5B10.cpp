// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

u64 Fn_71002748E0(void*, void*, void*) __asm__("Fn_71002748E0");
u64 Fn_71003E5C9C(u64, void*, u64) __asm__("Fn_71003E5C9C");

struct Obj3E5B10;

u32 Fn_71003E5B10(Obj3E5B10* self, u64 a1) __asm__("Fn_71003E5B10");

// 0x71003E5B10
u32 Fn_71003E5B10(Obj3E5B10* self, u64 a1) {
    alignas(16) u8 frame[0x2C0];
    At<u8>(frame, 0xC) = 0;
    At<u64>(frame, 0x298) = 0;
    At<u64>(frame, 0x2A0) = 0;
    At<void*>(frame, 0x2A8) = (frame + 0x14);
    At<u32>(frame, 0x8) = 0;
    At<u32>(frame, 0x10) = 0;
    At<u32>(frame, 0x298) = 0;
    At<u64>(frame, 0x2B0) = 0;
    At<u64>(frame, 0x2B8) = 0;
    Fn_71002748E0(self, frame + 0x8, frame + 0x2B0);
    u8* v0 = At<u8*>(frame, 0x2B8);
    if (v0 != 0) {
        HeapFree(v0);  // cold
    }
    u32 v7 = At<u32>(frame, 0x8);
    u32 m21;
    if (v7 == 0) {
        m21 = 0;  // cold
    } else {
        u32 m14;
        u64 l1 = 0;
        u64 l2 = 0;
        u64 l3 = 0;
        u64 l4 = 1;
        for (;;) {
            u64 t5 = At<u64>(frame, 0x2A8) + l2;
            u32 v9 = At<u32>(t5, 0);
            u64 r2 = Fn_71003E5C9C(a1, self, t5);
            u32 t6 = (u32)(1 << ((u32)l4 & 31));
            u32 t8 = (u32)(((u32)((u32)r2 & 1) != 0) ? t6 : 0);
            u32 t10 = (v9 != 0x5EB11BBEu) ? (u32)l4 + 1 : (u32)l4;
            u32 t11 = ((v9 != 0x5EB11BBEu) ? t8 : ((u32)r2 & 1)) | (u32)l1;
            if ((u64)((u64)l3 + 0x1) < (u64)At<u32>(frame, 0x8)) {
                l1 = (u64)t11;  // cold
                l2 = (u64)l2 + 0x14;  // cold
                l3 = (u64)l3 + 0x1;  // cold
                l4 = (u64)t10;  // cold
                continue;  // cold
            } else {
                m14 = t11;
                break;
            }
        }
        m21 = m14;
    }
    u8* v11 = At<u8*>(frame, 0x2A0);
    if (v11 != 0) {
        HeapFree(v11);  // cold
    }
    return m21;
}
