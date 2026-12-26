// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

void FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_71002E1558(u64, void*) __asm__("Fn_71002E1558");
u64 CastEntity6B5E68(u64) __asm__("_Z16CastEntity6B5E68P10EntityBase");
void Free(u64) __asm__("_Z4FreePv");

struct Obj994980;

void Fn_7100994980(Obj994980* self, u8* a1) __asm__("Fn_7100994980");

// 0x7100994980
void Fn_7100994980(Obj994980* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    FindLinksOfType(self, (u8*)a1 + 0x38, 0x25028817, 0xDE522669, frame);
    u32 v0 = At<u32>(frame, 0);
    if (!((s32)v0 < (s32)1)) {
        u64 l0 = At<u64>(frame, 0x8);
        u64 l1 = (u64)v0 << 2;
        for (;;) {
            u32 v2 = At<u32>(l0, 0);
            u64 m6;
            if ((u32)(v2 + 1) == 0) {
                m6 = 0;
            } else {
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v2 & 0x1FFFFull)];
                u64 v3 = At<u64>(t3, 0);
                u64 m3;
                if (v3 == 0) {
                    m3 = 0;
                } else {
                    u32 v4 = At<u32>(v3, 0x18);
                    u64 m1;
                    if (v4 != v2) {
                        m1 = 0;
                    } else {
                        m1 = (At<u8>(v3, 0x1C) & 6) != 2 ? 0 : v3;
                    }
                    m3 = m1;
                }
                m6 = m3;
            }
            u64 r1 = CastEntity6B5E68(m6);
            if (r1 != 0) {
                Fn_71002E1558(r1, a1);
            }
            u64 t5 = l1 - 4;
            if (l1 == 4) {
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t5;
        }
    }
    Free(At<u64>(frame, 0x8));
}
