// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
Pair2 FireConnection(void*, u64, u64, void*,
                     void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjB63FA4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xAF];
    u32 mUnkCC;  // 0xCC
};

void Fn_7100B63FA4(ObjB63FA4* self, u64 a1, u8* a2) __asm__("Fn_7100B63FA4");

// 0x7100B63FA4
void Fn_7100B63FA4(ObjB63FA4* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        At<void*>(frame, 0x20) = ((u8*)self->mUnk10) + 0x20;
        At<u64>(frame, 0x28) = 0xCEAE5200DE85F32;
        Pair2 p0 = FindEntry50B01C(frame + 0x20);
        u64 y0 = p0.y;
        u8* v2 = At<u8*>(frame, 0x20);
        At<u64>(frame, 0x10) = p0.x;
        At<u64>(frame, 0x18) = y0;
        u64 v3 = At<u64>(v2, 0x18);
        u64 v4 = (u64)(s32)At<u32>(v2, 0x10);
        u64 v5 = (u64)Got_7101822E08;
        u64 t1 = v3 + (v4 << 6);
        if (t1 != y0) {
            u64 l0 = y0;
            for (;;) {
                u8* v6 = At<u8*>(l0, 0x20);
                u32 v7 = self->mUnkCC;
                u32 v8 = At<u32>(v6, 0x8);
                if (v8 == v7) {
                    At<u64>(frame, 0) = 0;
                    At<u64>(frame, 0x8) = v5;
                    ADD_REF_COUNT(v5);
                    Pair2 p1 = FireConnection(self, a1, l0, frame, (u8*)a2 + 0x8);
                    u64 y1 = p1.y;
                    u32 m3 = DROP_REF_COUNT(At<u64>(frame, 0x8));
                    u64 m9;
                    if ((s32)m3 <= 0) {
                        u64 v10 = At<u64>(frame, 0x8);  // warm 1
                        Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v10, 0x8))(v10);  // warm 1
                        m9 = p2.y;  // warm 1
                    } else {
                        m9 = y1;
                    }
                }
                Pair2 p3 = FilteredIterator_Next(frame + 0x10);
                u64 y3 = p3.y;
                u64 v13 = At<u64>(frame, 0x18);
                if (v13 == t1) {
                    break;
                }
                l0 = v13;
            }
        }
        At<void*>(frame, 0x20) = ((u8*)self->mUnk10) + 0x20;
        At<u64>(frame, 0x28) = 0xCEAE520EA269330;
        Pair2 p4 = FindEntry50B01C(frame + 0x20);
        u64 y4 = p4.y;
        u8* v15 = At<u8*>(frame, 0x20);
        At<u64>(frame, 0x10) = p4.x;
        At<u64>(frame, 0x18) = y4;
        u64 v16 = At<u64>(v15, 0x18);
        u64 v17 = (u64)(s32)At<u32>(v15, 0x10);
        u64 t10 = v16 + (v17 << 6);
        if (t10 != y4) {
            u64 l1 = y4;
            for (;;) {
                u8* v18 = At<u8*>(l1, 0x20);
                u32 v19 = self->mUnkCC;
                u32 v20 = At<u32>(v18, 0x8);
                u64 m55;
                u64 m57;
                if (v20 != v19) {
                    m55 = 0;
                    m57 = l1;
                } else {
                    At<u64>(frame, 0) = 0;
                    At<u64>(frame, 0x8) = v5;
                    ADD_REF_COUNT(v5);
                    Pair2 p5 = FireConnection(self, a1, l1, frame, (u8*)a2 + 0x8);
                    u64 y5 = p5.y;
                    u32 m41 = DROP_REF_COUNT(At<u64>(frame, 0x8));
                    u64 m47;
                    if ((s32)m41 <= 0) {
                        u64 v22 = At<u64>(frame, 0x8);  // warm 1
                        Pair2 p6 = ((Pair2 (*)(u64))VtableEntry(v22, 0x8))(v22);  // warm 1
                        m47 = p6.y;  // warm 1
                    } else {
                        m47 = y5;
                    }
                    m55 = m47;
                    m57 = 0;
                }
                ((u64 (*)(void*, u64, u64))FilteredIterator_Next)(frame + 0x10, m55, m57);
                u64 v25 = At<u64>(frame, 0x18);
                if (v25 == t10) {
                    break;
                }
                l1 = v25;
            }
        }
    }
}
