// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDFD8[] __asm__("g_71017BDFD8");
extern u8 gNullOwner[] __asm__("g_7101822E08");
u64 Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
u64 Fn_7100379748(void*, void*) __asm__("Fn_7100379748");
void KeyRefSet541A50_Clear(void*) __asm__("_ZN15KeyRefSet541A505ClearEv");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj81877C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_710081877C(Obj81877C* self) __asm__("Fn_710081877C");

// 0x710081877C
u64 Fn_710081877C(Obj81877C* self) {
    alignas(16) u8 frame[0x30];
    KeyRefSet541A50_Clear((u8*)self + 0x38);
    u64 v1 = (u64)(s32)At<u32>((u8*)self->mUnk30, 0x18);
    u64 r1 = Fn_710033BB38((u8*)self + 0x38, v1);
    u8* v2 = (u8*)self->mUnk30;
    u64 v3 = (u64)(s32)At<u32>(v2, 0x18);
    u64 m77;
    if ((u32)v3 == 0) {
        m77 = r1;
    } else {
        u64 v4 = At<u64>(v2, 0x20);
        u64 v5 = At<u64>(gNullOwner, 0);
        u8* t0 = (u8*)((u64)(v4 + (v3 << 4)));
        u64 m67;
        u64 l0 = v4;
        for (;;) {
            u64 v6 = At<u64>(l0, 0);
            u64 v7 = At<u64>(l0, 0x8);
            At<u64>(frame, 0x20) = v6;
            At<u64>(frame, 0x28) = v7;
            ADD_REF_COUNT(v7);
            u64 v8 = At<u64>(frame, 0x20);
            if (v8 == 0) {
                At<u8>(frame, 0) = 0;  // cold
                At<u64>(frame, 0x8) = 0;  // cold
                goto tail0;  // cold
            }
            {
                u64 v10 = (u64)VtableEntry(v8, 0x28);
                new (frame) Result(((Result (*)(u64, void*))v10)(v8, frame + 0x20));
                if (At<u8>(frame, 0) == 0) {
                    goto tail0;  // warm 1
                }
                {
                    u64 v12 = At<u64>(frame, 0x8);
                    At<u8>(frame, 0) = 0;
                    At<u64>(frame, 0x10) = v12;
                    At<u64>(frame, 0x18) = 0;
                    if (v12 == 0) {
                        goto tail1;  // warm 2
                    }
                    u64 r3 = AllocTagged(0x18, kAllocTag, 0);
                    At<u32>(r3, 0x8) = 1;
                    At<void*>(r3, 0) = Vtable_71017BDFD8;
                    At<u64>(r3, 0x10) = v12;
                    At<u64>(frame, 0x18) = r3;
                    goto tail2;
                }
                tail1:;
                {
                    At<u64>(frame, 0x18) = v5;
                    ADD_REF_COUNT(v5);
                }
                tail2:;
                goto tail3;
            }
            tail0:;
            {
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = v5;
                ADD_REF_COUNT(v5);
            }
            tail3:;
            u64 r4 = Fn_7100379748((u8*)self + 0x38, frame + 0x10);
            u32 m24 = DROP_REF_COUNT(At<u64>(frame, 0x18));
            u64 m29;
            if ((s32)m24 <= 0) {
                u64 v14 = At<u64>(frame, 0x18);  // warm 3
                u64 r5 = ((u64 (*)(u64))VtableEntry(v14, 0x8))(v14);  // warm 3
                m29 = r5;  // warm 3
            } else {
                m29 = r4;
            }
            u32 v17 = At<u8>(frame, 0);
            u64 m47;
            if (v17 != 0) {
                u64 v18 = At<u64>(frame, 0x8);  // warm 4
                u64 m38;  // warm 4
                if (v18 == 0) {  // warm 4
                    m38 = v18;  // warm 4
                } else {
                    u64 r6 = ((u64 (*)(u64))VtableEntry(v18, 0x8))(v18);  // warm 5
                    m38 = r6;  // warm 5
                }
                m47 = m38;  // warm 6
            } else {
                m47 = m29;
            }
            u32 m53 = DROP_REF_COUNT(At<u64>(frame, 0x28));
            u64 m58;
            if ((s32)m53 > 0) {
                m58 = m47;
            } else {
                u64 v22 = At<u64>(frame, 0x28);
                u64 r7 = ((u64 (*)(u64))VtableEntry(v22, 0x8))(v22);
                m58 = r7;
            }
            if ((u8*)((u64)l0 + 0x10) != t0) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                m67 = m58;
                break;
            }
        }
        m77 = m67;
    }
    return m77;
}
