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
                    u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj79DA38;

u64 Init79DA38(Obj79DA38* self, u64 a1, u64 a2, u8* a3, u64 a4);

// 0x710079DA38
u64 Init79DA38(Obj79DA38* self, u64 a1, u64 a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x40];
    Pair2 p0 = MakeQuery(self, (u64)a2 & 0xFFFFFFFFull, 0x23855897);
    At<u64>(frame, 0x30) = p0.x;
    At<u64>(frame, 0x38) = p0.y;
    Pair2 p1 = FindEntry50B01C(frame + 0x30);
    At<u64>(frame, 0x20) = p1.x;
    At<u64>(frame, 0x28) = p1.y;
    Pair2 p2 = QueryEnd(frame + 0x30);
    At<u64>(frame, 0x10) = p2.x;
    At<u64>(frame, 0x18) = p2.y;
    u64 r3 = IterNotEqual(frame + 0x20, frame + 0x10);
    u64 m14;
    if ((((u32)r3 >> 0) & 1) != 0) {
        u64 v0 = (u64)Got_7101822E08;
        u64 m12;
        for (;;) {
            u64 v1 = At<u64>(frame, 0x28);
            u32 v2 = At<u16>(a3, 0x80);
            u8* v3 = At<u8*>(v1, 0x20);
            u32 v4 = At<u8>(v3, 0xC);
            u32 v5 = At<u16>(v3, 0x8);
            if (v4 == 0) {
                if ((((v2 >> (v5 & 31)) >> 0) & 1) != 0) {
                    At<u64>(frame, 0) = 0;
                    At<u64>(frame, 0x8) = v0;
                    ADD_REF_COUNT(v0);
                    FireConnection(self, a1, v1, frame, a4);
                    u8* v6 = At<u8*>(frame, 0x8);
                    u32 m3;
                    for (;;) {
                        u32 t6 = __atomic_load_n(&At<u32>(v6, 0x8), __ATOMIC_ACQUIRE);
                        u32 t7 = t6 - 1;
                        u32 t8 = t6;
                        u32 t9 = (u32)!__atomic_compare_exchange_n(&At<u32>(v6, 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t9 == 0) {
                            m3 = t7;
                            break;
                        }
                    }
                    if ((s32)m3 <= 0) {
                        u64 v7 = At<u64>(frame, 0x8);
                        ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
                    }
                }
            } else {
                if (!(v2 != (u32)(u16)(1 << (v5 & 31)))) {
                    At<u64>(frame, 0) = 0;
                    At<u64>(frame, 0x8) = v0;
                    ADD_REF_COUNT(v0);
                    FireConnection(self, a1, v1, frame, a4);
                    u8* v10 = At<u8*>(frame, 0x8);
                    u32 m9;
                    for (;;) {
                        u32 t15 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);
                        u32 t16 = t15 - 1;
                        u32 t17 = t15;
                        u32 t18 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t18 == 0) {
                            m9 = t16;
                            break;
                        }
                    }
                    if ((s32)m9 <= 0) {
                        u64 v11 = At<u64>(frame, 0x8);
                        ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
                    }
                }
            }
            FilteredIterator_Next(frame + 0x20);
            u64 r9 = IterNotEqual(frame + 0x20, frame + 0x10);
            if ((((u32)r9 >> 0) & 1) == 0) {
                m12 = r9;
                break;
            } else {
                continue;
            }
        }
        m14 = m12;
    } else {
        m14 = r3;
    }
    return m14;
}
