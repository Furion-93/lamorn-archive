// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_71018233B8 __asm__("g_71018233B8");
extern u64 G_710182D4A8 __asm__("g_710182D4A8");
void Fn_7100103500(u64, u64, void*, void*, u64) __asm__("Fn_7100103500");
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0");
void Fn_7100582B44(void*, u32, u64) __asm__("Fn_7100582B44");
void Fn_7100582B4C(void*, u64) __asm__("Fn_7100582B4C");
u64 Fn_7100582B60(u64) __asm__("Fn_7100582B60");
void Fn_7100582BA4(void*, u64) __asm__("Fn_7100582BA4");
u64 Fn_7100582CD0(u64) __asm__("Fn_7100582CD0");
void Holder582B70_Reset(u64) __asm__("_ZN12Holder582B705ResetEv");
u64 Fn__ZnwmPKcPvii(u64, void*, u64, u32, u64) __asm__("_ZnwmPKcPvii");

struct Obj58298C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Init58298C(Obj58298C* self, u8* a1);

// 0x710058298C
u64 Init58298C(Obj58298C* self, u8* a1) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnk08;
    void* m6;
    if (v0 == 0) {
        u64 r0 = Fn_7100582CD0(9);
        Fn_7100582B4C(loc8 + 0x44, 6);
        u64 r2 = Fn_7100582B60(0x10);
        Fn_7100582B44(loc8, 0, (u64)(u32)r2);
        new (loc8 + 0x48) Result(Fn_71001036B0(0x10, (u64)(u32)r0, loc8 + 0x44, loc8));
        ((void (*)(void*))At<u64>((u8*)G_71018233B8, 0))(loc8);
        u64 r6 = Fn__ZnwmPKcPvii(0x60, kAllocTag, 0, 0, 6);
        Holder582B70_Reset(r6);
        Fn_7100582BA4((u8*)self + 0x8, r6);
        u64 v3 = At<u64>(loc8, 0x48);
        u64 v4 = self->mUnk08;
        u64 v5 = At<u64>(a1, 0x630);
        u64 r9 = ((u64 (*)(u64))VtableEntry(v3, 0x58))(v3);
        Fn_7100103500(v4, v5, loc8, loc8 + 0x48, r9);
        u8* v8 = At<u8*>(loc8, 0x50);
        u32 m1;
        for (;;) {
            u32 t0 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = t0 - 1;
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 == 0) {
                m1 = t1;
                break;
            }
        }
        if ((s32)m1 <= 0) {
            u64 v9 = At<u64>(loc8, 0x50);
            ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
        }
        m6 = a1;
    } else {
        m6 = a1;
    }
    u8* v12 = At<u8*>(m6, 0x978);
    u64 r12 = ((u64 (*)(void*, u64))G_710182D4A8)(v12 + 0x28, 1);
    u64 v14 = self->mUnk10;
    u64 v15 = At<u64>(m6, 0x978);
    u64 m14;
    if (v14 != v15) {
        u8* v16 = (u8*)self->mUnk18;
        u32 m9;
        for (;;) {
            u32 t4 = __atomic_load_n(&At<u32>(v16, 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = t4 - 1;
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v16, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 == 0) {
                m9 = t5;
                break;
            }
        }
        u64 m10;
        if ((s32)m9 <= 0) {
            u64 v17 = self->mUnk18;
            u64 r13 = ((u64 (*)(u64))VtableEntry(v17, 0x8))(v17);
            m10 = r13;
        } else {
            m10 = r12;
        }
        u64 v20 = At<u64>(m6, 0x978);
        self->mUnk10 = v20;
        u64 v21 = At<u64>(m6, 0x980);
        self->mUnk18 = v21;
        ADD_REF_COUNT(v21);
        m14 = m10;
    } else {
        m14 = r12;
    }
    self->mUnk20 = 0;
    return m14;
}
