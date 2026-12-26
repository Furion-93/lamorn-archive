// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_7101A98490[] __asm__("g_7101A98490") __attribute__((aligned(8)));
void FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_71002E1558(u64, void*) __asm__("Fn_71002E1558");
void QueueUpdate(void*, u64, u64) __asm__("Fn_71006BAB18");
u64 CastEntity6B5E68(u64) __asm__("_Z16CastEntity6B5E68P10EntityBase");
void Free(u64) __asm__("_Z4FreePv");

struct ObjA89A1C;

void Fn_7100A89A1C(ObjA89A1C* self, u8* a1) __asm__("Fn_7100A89A1C");

// 0x7100A89A1C
void Fn_7100A89A1C(ObjA89A1C* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(G_7101A98490, 0);
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    FindLinksOfType(self, (u8*)a1 + 0x38, (u64)v0, 0xDE522669, frame);
    u64 v1 = At<u64>(frame, 0x8);
    u64 v2 = (u64)(s32)At<u32>(frame, 0);
    u64 m15;
    if ((u32)v2 == 0) {
        m15 = v1;
    } else {
        u64 t0 = v2 << 2;
        u32* l0 = (u32*)(v1);
        u32* e0 = l0 + v2;
        for (; l0 != e0; ++l0) {
            u32 v3 = At<u32>(l0, 0);
            u64 m6;
            if ((u32)(v3 + 1) == 0) {
                m6 = 0;
            } else {
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v3 & 0x1FFFFull)];
                u64 v4 = At<u64>(t3, 0);
                u64 m3;
                if (v4 == 0) {
                    m3 = 0;
                } else {
                    u32 v5 = At<u32>(v4, 0x18);
                    u64 m1;
                    if (v5 != v3) {
                        m1 = 0;
                    } else {
                        m1 = (At<u8>(v4, 0x1C) & 6) != 2 ? 0 : v4;
                    }
                    m3 = m1;
                }
                m6 = m3;
            }
            u64 r1 = CastEntity6B5E68(m6);
            if (r1 != 0) {
                Fn_71002E1558(r1, a1);
                QueueUpdate((u8*)a1 + 0x38, r1, 0);
            }
        }
        m15 = At<u64>(frame, 0x8);
    }
    Free(m15);
}
