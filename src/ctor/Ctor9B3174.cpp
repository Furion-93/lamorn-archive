// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100F5ACFC[] __asm__("g_7100F5ACFC");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C2E50[] __asm__("g_71017C2E50");
extern u8 Vtable_71017CABB0[] __asm__("g_71017CABB0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_71007BC9F8(void*) __asm__("Fn_71007BC9F8");
Result Fn_71009B333C(u64) __asm__("Fn_71009B333C");
u64 ReserveHeapSharedInline81C730(void*,
                                  u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
u64 SharedPtrArray81C730_PushMove(void*, void*) __asm__("_ZN20SharedPtrArray81C7308PushMoveEP10TSharedPtrIvE");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9B3174 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x14];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mUnkC8;  // 0xC8
};

u64 Fn_71009B3174(Obj9B3174* self, u64 a1) __asm__("Fn_71009B3174");

// 0x71009B3174
u64 Fn_71009B3174(Obj9B3174* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    ComponentBaseCtor(self, a1);
    u8* v0 = (u8*)self->mUnk30;
    self->mVtable = Vtable_71017CABB0;
    self->mUnk78 = 0;
    self->mUnk80 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk88 = 0xFFFFFFFF;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk70 = G_7100F5ACFC;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    new ((u8*)self + 0x90) Result(Fn_71007BC9F8(v0 + 0x28));
    self->mUnkA0 = 0;
    u64 v1 = (u64)Got_7101822E08;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
    self->mUnkC0 = v1;
    ADD_REF_COUNT(v1);
    u8* v2 = (u8*)self->mUnk30;
    self->mUnkC8 = (u8)At<u8>(v2, 0x38);
    u64 v4 = (u64)(s32)At<u32>(v2, 0x18);
    u64 r2 = ReserveHeapSharedInline81C730((u8*)self + 0xA0, v4);
    u8* v5 = (u8*)self->mUnk30;
    u64 v6 = (u64)(s32)At<u32>(v5, 0x18);
    u64 m36;
    if ((u32)v6 == 0) {
        m36 = r2;
    } else {
        u64 v7 = At<u64>(v5, 0x20);
        u8* t4 = (u8*)((u64)(v7 + (v6 << 4)));
        u64 m30;
        u64 l0 = v7;
        for (;;) {
            new (frame) Result(Fn_71009B333C(l0));
            if (At<u8>(frame, 0) == 0) {
                At<u64>(frame, 0x10) = 0;  // cold
                At<u64>(frame, 0x18) = v1;  // cold
                ADD_REF_COUNT(v1);  // cold
            } else {
                u64 v9 = At<u64>(frame, 0x8);
                At<u8>(frame, 0) = 0;
                At<u64>(frame, 0x10) = v9;
                At<u64>(frame, 0x18) = 0;
                if (v9 == 0) {
                    At<u64>(frame, 0x18) = v1;
                    ADD_REF_COUNT(v1);
                } else {
                    u64 r4 = AllocTagged(0x18, kAllocTag, 0);
                    At<u32>(r4, 0x8) = 1;
                    At<void*>(r4, 0) = Vtable_71017C2E50;
                    At<u64>(r4, 0x10) = v9;
                    At<u64>(frame, 0x18) = r4;
                }
            }
            u64 r5 = SharedPtrArray81C730_PushMove((u8*)self + 0xA0, frame + 0x10);
            u32 m7 = DROP_REF_COUNT(At<u64>(frame, 0x18));
            u64 m12;
            if ((s32)m7 <= 0) {
                u64 v11 = At<u64>(frame, 0x18);  // cold
                u64 r6 = ((u64 (*)(u64))VtableEntry(v11, 0x8))(v11);  // cold
                m12 = r6;  // cold
            } else {
                m12 = r5;
            }
            u32 v14 = At<u8>(frame, 0);
            u64 m24;
            if (v14 != 0) {
                u64 v15 = At<u64>(frame, 0x8);  // cold
                u64 m18;  // cold
                if (v15 == 0) {  // cold
                    m18 = v15;  // cold
                } else {
                    u64 r7 = ((u64 (*)(u64))VtableEntry(v15, 0x8))(v15);  // cold
                    m18 = r7;  // cold
                }
                m24 = m18;  // cold
            } else {
                m24 = m12;
            }
            if ((u8*)((u64)l0 + 0x10) != t4) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                m30 = m24;
                break;
            }
        }
        m36 = m30;
    }
    return m36;
}
