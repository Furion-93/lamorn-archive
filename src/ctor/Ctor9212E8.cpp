// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C2E50[] __asm__("g_71017C2E50");
extern u8 Vtable_71017E5D08[] __asm__("g_71017E5D08");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_7100564108(void*, void*) __asm__("Fn_7100564108");
Result Fn_710066AA94(u64) __asm__("Fn_710066AA94");
void Fn_7100921468(void*, u64) __asm__("Fn_7100921468");
u64 ReserveHeapSharedInline81C730(void*,
                                  u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
u64 SharedPtrArray81C730_PushMove(void*, void*) __asm__("_ZN20SharedPtrArray81C7308PushMoveEP10TSharedPtrIvE");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9212E8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x80];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
};

void Fn_71009212E8(Obj9212E8* self, u64 a1) __asm__("Fn_71009212E8");

// 0x71009212E8
void Fn_71009212E8(Obj9212E8* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    Fn_7100921468(self, a1);
    self->mVtable = Vtable_71017E5D08;
    Fn_7100564108((u8*)self + 0x18, ((u8*)self->mUnk08) + 0x8);
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0xFFFFFFFF;
    u64 v2 = (u64)(s32)At<u32>(self->mUnk08, 0xE8);
    ReserveHeapSharedInline81C730((u8*)self + 0x90, v2);
    u64 v3 = self->mUnk08;
    u64 v4 = (u64)(s32)At<u32>(v3, 0xE8);
    if ((u32)v4 != 0) {
        u64 v5 = At<u64>(v3, 0xF0);  // cold
        u64 v6 = At<u64>(gNullOwner, 0);  // cold
        u64 t0 = v5 + (v4 << 4);  // cold
        u64 l0 = v5;  // cold
        for (;;) {  // cold
            new (frame) Result(Fn_710066AA94(l0));
            if (At<u8>(frame, 0) == 0) {
                At<u64>(frame, 0x10) = 0;  // cold
                At<u64>(frame, 0x18) = v6;  // cold
                ADD_REF_COUNT(v6);  // cold
            } else {
                u64 v8 = At<u64>(frame, 0x8);
                At<u8>(frame, 0) = 0;
                At<u64>(frame, 0x10) = v8;
                At<u64>(frame, 0x18) = 0;
                if (v8 == 0) {
                    At<u64>(frame, 0x18) = v6;  // cold
                    ADD_REF_COUNT(v6);  // cold
                } else {
                    u64 r4 = AllocTagged(0x18, kAllocTag, 0);
                    At<u32>(r4, 0x8) = 1;
                    At<void*>(r4, 0) = Vtable_71017C2E50;
                    At<u64>(r4, 0x10) = v8;
                    At<u64>(frame, 0x18) = r4;
                }
            }
            SharedPtrArray81C730_PushMove((u8*)self + 0x90, frame + 0x10);
            ReleaseRefAtCold((u8*)frame + 0x18);
            if (At<u8>(frame, 0) != 0) {
                u64 v14 = At<u64>(frame, 0x8);  // cold
                if (v14 != 0) {
                    ((u64 (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
                }
            }
            if ((u64)l0 + 0x10 != t0) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            }
            break;
        }
    }
}
