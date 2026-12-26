// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_7100847CD4(u64, u64) __asm__("Fn_7100847CD4");
Result Fn_7100847D70(void*, void*, u64, void*) __asm__("Fn_7100847D70");
Result Fn_7100847E90(void*, void*, u64, void*) __asm__("Fn_7100847E90");
u64 ReserveHeapShared847F70(void*,
                            u64) __asm__("_Z23ReserveHeapShared847F70P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 SharedPtrArray847F70_PushMove(void*, void*) __asm__("_ZN20SharedPtrArray847F708PushMoveEP10TSharedPtrIvE");

struct Obj847B08 {
    u8 mPad00[0x50];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
};

u64 Fn_7100847B08(Obj847B08* self, u64 a1) __asm__("Fn_7100847B08");

// 0x7100847B08
u64 Fn_7100847B08(Obj847B08* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    u64 r0 = ReserveHeapShared847F70(self, (u64)self->mUnk50);
    u32 v1 = self->mUnk50;
    At<u32>(frame, 0x4C) = 0;
    u64 m51;
    if (v1 == 0) {
        m51 = r0;
    } else {
        u64 v2 = At<u64>(gNullOwner, 0);
        u64 t0 = (u64)((u64)(frame + 0x28) | 4);
        u64 m43;
        u64 l0 = 0;
        for (;;) {
            u64 r1 = Fn_7100847CD4(a1, (u64)(u32)l0);
            u32 v3 = self->mUnk54;
            At<u64>(frame, 0x28) = r1;
            At<u32>(frame, 0x48) = At<u32>(frame, 0x4C) + v3;
            u32 m32;
            u64 m28;
            if ((u32)l0 == 0) {
                new (frame + 0x8) Result(Fn_7100847E90(frame + 0x4C, frame + 0x28, t0, frame + 0x48));
                u64 v5 = At<u64>(frame, 0x8);
                u64 v6 = At<u64>(frame, 0x10);
                At<u64>(frame, 0x8) = 0;
                At<u64>(frame, 0x10) = v2;
                At<u64>(frame, 0x18) = v5;
                At<u64>(frame, 0x20) = v6;
                ADD_REF_COUNT(v2);
                u64 r3 = SharedPtrArray847F70_PushMove(self, frame + 0x18);
                u32 m3 = DROP_REF_COUNT(At<u64>(frame, 0x20));
                u64 m8;
                if ((s32)m3 <= 0) {
                    u64 v8 = At<u64>(frame, 0x20);  // warm 1
                    u64 r4 = ((u64 (*)(u64))VtableEntry(v8, 0x8))(v8);  // warm 1
                    m8 = r4;  // warm 1
                } else {
                    m8 = r3;
                }
                u32 m11 = DROP_REF_COUNT(At<u64>(frame, 0x10));
                m32 = m11;
                m28 = m8;
            } else {
                new (frame + 0x8) Result(Fn_7100847D70(frame + 0x4C, frame + 0x28, t0, frame + 0x48));
                u64 v12 = At<u64>(frame, 0x8);
                u64 v13 = At<u64>(frame, 0x10);
                At<u64>(frame, 0x8) = 0;
                At<u64>(frame, 0x10) = v2;
                At<u64>(frame, 0x18) = v12;
                At<u64>(frame, 0x20) = v13;
                ADD_REF_COUNT(v2);
                u64 r6 = SharedPtrArray847F70_PushMove(self, frame + 0x18);
                u32 m15 = DROP_REF_COUNT(At<u64>(frame, 0x20));
                u64 m20;
                if ((s32)m15 <= 0) {
                    u64 v15 = At<u64>(frame, 0x20);  // cold
                    u64 r7 = ((u64 (*)(u64))VtableEntry(v15, 0x8))(v15);  // cold
                    m20 = r7;  // cold
                } else {
                    m20 = r6;
                }
                u32 m23 = DROP_REF_COUNT(At<u64>(frame, 0x10));
                m32 = m23;
                m28 = m20;
            }
            u64 m37;
            if ((s32)m32 <= 0) {
                u64 v19 = At<u64>(frame, 0x10);  // cold
                u64 r8 = ((u64 (*)(u64))VtableEntry(v19, 0x8))(v19);  // cold
                m37 = r8;  // cold
            } else {
                m37 = m28;
            }
            u32 t26 = At<u32>(frame, 0x4C) + 1;
            u32 v23 = self->mUnk50;
            At<u32>(frame, 0x4C) = t26;
            if (t26 < v23) {
                l0 = (u64)t26;
                continue;
            } else {
                m43 = m37;
                break;
            }
        }
        m51 = m43;
    }
    return m51;
}
