// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C2E50[] __asm__("g_71017C2E50");
extern u8 Vtable_71017E5AF0[] __asm__("g_71017E5AF0");
extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_7100564108(void*, void*) __asm__("Fn_7100564108");
Result Fn_710066AA94(u64) __asm__("Fn_710066AA94");
Result Fn_71007BC9F8(void*) __asm__("Fn_71007BC9F8");
void Fn_7100921468(void*, u64) __asm__("Fn_7100921468");
void ReserveHeapSharedInline81C730(void*,
                                   u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
void SharedPtrArray81C730_PushMove(void*, void*) __asm__("_ZN20SharedPtrArray81C7308PushMoveEP10TSharedPtrIvE");
void SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjB1D798 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x80];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x10];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
};

void Fn_7100B1D798(ObjB1D798* self, u64 a1) __asm__("Fn_7100B1D798");

// 0x7100B1D798
void Fn_7100B1D798(ObjB1D798* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    Fn_7100921468(self, a1);
    self->mVtable = Vtable_71017E5AF0;
    Fn_7100564108((u8*)self + 0x18, ((u8*)self->mUnk08) + 0x8);
    u8* v1 = (u8*)self->mUnk08;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    new ((u8*)self + 0xA0) Result(Fn_71007BC9F8(v1 + 0xF8));
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0xFFFFFFFFFFFFFFFF;
    u64 v3 = (u64)(s32)At<u32>((u8*)self->mUnk08, 0xE8);
    ReserveHeapSharedInline81C730((u8*)self + 0x90, v3);
    u8* v4 = (u8*)self->mUnk08;
    u64 v5 = (u64)(s32)At<u32>(v4, 0xE8);
    u64 m35;
    if ((u32)v5 == 0) {
        m35 = 0;
    } else {
        u64 v6 = At<u64>(v4, 0xF0);
        u64 v7 = G_7101822E08;
        u64 t0 = v6 + (v5 << 4);
        u64 l0 = v6;
        for (;;) {
            new (frame) Result(Fn_710066AA94(l0));
            if (At<u8>(frame, 0) == 0) {
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = v7;
                ADD_REF_COUNT(v7);
            } else {
                u64 v9 = At<u64>(frame, 0x8);
                At<u8>(frame, 0) = 0;
                At<u64>(frame, 0x10) = v9;
                At<u64>(frame, 0x18) = 0;
                if (v9 == 0) {
                    At<u64>(frame, 0x18) = v7;
                    ADD_REF_COUNT(v7);
                } else {
                    u64 r5 = AllocTagged(0x18, kAllocTag, 0);
                    At<u32>(r5, 0x8) = 1;
                    At<void*>(r5, 0) = Vtable_71017C2E50;
                    At<u64>(r5, 0x10) = v9;
                    At<u64>(frame, 0x18) = r5;
                }
            }
            SharedPtrArray81C730_PushMove((u8*)self + 0x90, frame + 0x10);
            u8* v10 = At<u8*>(frame, 0x18);
            u32 m5;
            for (;;) {
                u32 t9 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);
                u32 t10 = t9 - 1;
                u32 t11 = t9;
                u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t12 == 0) {
                    m5 = t10;
                    break;
                }
            }
            if ((s32)m5 <= 0) {
                u64 v11 = At<u64>(frame, 0x18);
                ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
            }
            if (At<u8>(frame, 0) != 0) {
                u64 v15 = At<u64>(frame, 0x8);
                if (v15 != 0) {
                    ((void (*)(u64))VtableEntry(v15, 0x8))(v15);
                }
            }
            if ((u64)((u8*)l0 + 0x10) != t0) {
                l0 = (u64)l0 + 0x10;
                continue;
            }
            break;
        }
        u64 v19 = (u64)(s32)At<u32>((u8*)self->mUnk08, 0xE8);
        m35 = v19;
    }
    SoundVoiceHeap_Reserve((u8*)self + 0xB0, m35);
}
