// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 MakeQuery(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 QueryEnd(void*) __asm__("Fn_71005C4954");
u64 IterNotEqual(void*, void*) __asm__("Fn_71005C4970");
void FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, u64, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj12485D0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init12485D0(Obj12485D0* self, u64 a1, u64 a2);

// 0x71012485D0
u64 Init12485D0(Obj12485D0* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x78];
    Pair2 p0 = MakeQuery(self, 0x6D12EC10, 0xBE24779E);
    At<u64>(loc8, 0x68) = p0.x;
    At<u64>(loc8, 0x70) = p0.y;
    Pair2 p1 = FindEntry50B01C(loc8 + 0x68);
    At<u64>(loc8, 0x58) = p1.x;
    At<u64>(loc8, 0x60) = p1.y;
    Pair2 p2 = QueryEnd(loc8 + 0x68);
    At<u64>(loc8, 0x48) = p2.x;
    At<u64>(loc8, 0x50) = p2.y;
    u64 r3 = IterNotEqual(loc8 + 0x58, loc8 + 0x48);
    u64 m10;
    if ((((u32)r3 >> 0) & 1) == 0) {
        m10 = r3;
    } else {
        u32 t0 = (u32)a2 & 0xFFu;
        u64 v0 = (u64)Got_7101822E08;
        u64 m7;
        for (;;) {
            u64 v1 = At<u64>(loc8, 0x60);
            u32 v3 = At<u8>(At<u64>(v1, 0x20), 0x8);
            if (!(v3 != t0 && v3 != 3)) {
                u64 v4 = self->mUnk20;
                At<u64>(loc8, 0) = 0;
                At<u64>(loc8, 0x8) = v0;
                u32 v5 = At<u32>(v4, 0x18);
                At<u8>(loc8, 0x44) = 0;
                At<u32>(loc8, 0x10) = v5;
                ADD_REF_COUNT(v0);
                FireConnection(self, a1, v1, loc8, loc8 + 0x10);
                u64 v6 = At<u64>(loc8, 0x8);
                u32 m3;
                for (;;) {
                    u32 t5 = __atomic_load_n(&At<u32>(v6, 0x8), __ATOMIC_ACQUIRE);
                    u32 t6 = t5 - 1;
                    u32 t7 = t5;
                    u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v6, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t8 == 0) {
                        m3 = t6;
                        break;
                    }
                }
                if ((s32)m3 <= 0) {
                    u64 v7 = At<u64>(loc8, 0x8);
                    ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
                }
            }
            FilteredIterator_Next(loc8 + 0x58);
            u64 r7 = IterNotEqual(loc8 + 0x58, loc8 + 0x48);
            if ((((u32)r7 >> 0) & 1) != 0) {
                continue;
            } else {
                m7 = r7;
                break;
            }
        }
        m10 = m7;
    }
    return m10;
}
