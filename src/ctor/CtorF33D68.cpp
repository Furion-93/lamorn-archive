// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 MakeQuery(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 QueryEnd(void*) __asm__("Fn_71005C4954") NOCAPTURE;
bool IterNotEqual(void*, void*) __asm__("Fn_71005C4970") NOCAPTURE;
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv") NOCAPTURE;
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C") NOCAPTURE;
void Fn_FireConnection(void*, u64, u64, void*,
                       void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjF33D68 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x70];
    u32 mUnk98;  // 0x98
};

u64 Fn_7100F33D68(ObjF33D68* self, u64 a1) __asm__("Fn_7100F33D68");

// 0x7100F33D68
u64 Fn_7100F33D68(ObjF33D68* self, u64 a1) {
    alignas(8) u8 loc8[0x78];
    Pair2 p0 = MakeQuery(self, 0x5BBFE7C1, 0xCEAE520);
    At<u64>(loc8, 0x68) = p0.x;
    At<u64>(loc8, 0x70) = p0.y;
    Pair2 p1 = Fn_FindEntry50B01C(loc8 + 0x68);
    At<u64>(loc8, 0x58) = p1.x;
    At<u64>(loc8, 0x60) = p1.y;
    Pair2 p2 = QueryEnd(loc8 + 0x68);
    At<u64>(loc8, 0x48) = p2.x;
    At<u64>(loc8, 0x50) = p2.y;
    bool r3 = IterNotEqual(loc8 + 0x58, loc8 + 0x48);
    bool m21;
    if (!r3) {
        m21 = r3;
    } else {
        u64 v0 = (u64)Got_7101822E08;
        bool m14;
        for (;;) {
            u64 v1 = At<u64>(loc8, 0x60);
            u32 v2 = self->mUnk98;
            if (At<u32>(At<u64>(v1, 0x20), 0x8) == v2) {
                At<u64>(loc8, 0x38) = 0;
                At<u64>(loc8, 0x40) = v0;
                ADD_REF_COUNT(v0);
                u64 v5 = self->mUnk20;
                u32 v6 = self->mUnk18;
                At<u8>(loc8, 0x34) = 1;
                At<u32>(loc8, 0) = v6;
                Fn_memcpy(loc8 + 0x4, At<u64>(v5, 0x38), 0x30);
                Fn_FireConnection(self, a1, v1, loc8 + 0x38, loc8);
                u64 v8 = At<u64>(loc8, 0x40);
                u32 m3;
                for (;;) {
                    u32 t4 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = t4 - 1;
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 == 0) {
                        m3 = t5;
                        break;
                    }
                }
                if ((s32)m3 <= 0) {
                    u64 v9 = At<u64>(loc8, 0x40);
                    ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
                }
            }
            Fn_FilteredIterator_Next(loc8 + 0x58);
            bool r8 = IterNotEqual(loc8 + 0x58, loc8 + 0x48);
            if (r8) {
                continue;
            } else {
                m14 = r8;
                break;
            }
        }
        m21 = m14;
    }
    return m21;
}
