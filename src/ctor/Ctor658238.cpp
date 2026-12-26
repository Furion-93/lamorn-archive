// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100CCBED4[] __asm__("g_7100CCBED4");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BE978[] __asm__("g_71017BE978");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_7101A04D98[] __asm__("g_7101A04D98");
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C");
void AssignSlotEntry(void*, void*) __asm__("Fn_71006AD7E0");
void RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj658238 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x38];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x34];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u8 mUnk110;  // 0x110
};

void Fn_7100658238(Obj658238* self, u8* a1) __asm__("Fn_7100658238");

// 0x7100658238
void Fn_7100658238(Obj658238* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    if (((u32)self->mUnk110) == 0) {
        if (self->mUnkC0 != 0) {
            u32 v2 = self->mUnk18;
            u64 t0 = (u64)(a1) + 0x6F0268ull;
            u64 v4 = At<u64>((void*)At<u64>((void*)t0, 0), 0x7B0);
            u64 v5 = self->mUnk20;
            u64 v6 = At<u64>((void*)v5, 0x90);
            u64 v7 = At<u64>((void*)v5, 0x38);
            u32 v8 = At<u32>((void*)v6, 0xC);
            new ((loc8 + 0)) Result(Fn_71001A574C(v4, G_7101A04D98, (u64)v2, (u64)v8, (u8*)self + 0xC0, v7, (u8*)v7 + 0x30));
            if (((u32)self->mUnk110) != 0) {
                AssignSlotEntry((u8*)self + 0xF8, (loc8 + 0));
            } else {
                u64 v10 = At<u64>(loc8, 0);
                u64 v11 = At<u64>(loc8, 0x8);
                u64 v12 = G_7101822E08;
                self->mUnkF8 = v10;
                self->mUnk100 = v11;
                At<u64>(loc8, 0) = 0;
                At<u64>(loc8, 0x8) = v12;
                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 1, __ATOMIC_ACQ_REL);
                u32 v13 = At<u32>(loc8, 0x10);
                u32 v14 = At<u32>(loc8, 0x14);
                self->mUnk108 = v13;
                self->mUnk10C = v14;
                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 1, __ATOMIC_ACQ_REL);
                if (At<u64>(loc8, 0) != 0) {
                    u64 v16 = At<u64>(loc8, 0x8);
                    u32 m5;
                    for (;;) {
                        u32 t9 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t10 = (u32)(t9 - 1);
                        u32 t11 = t9;
                        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t12 == 0) {
                            m5 = t10;
                            break;
                        }
                    }
                    if ((s32)m5 <= 0) {
                        u64 v17 = At<u64>(loc8, 0x8);
                        ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v17, 0), 0x8)))(v17);
                    }
                    At<u64>(loc8, 0) = 0;
                    At<u64>(loc8, 0x8) = v12;
                    __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 1, __ATOMIC_ACQ_REL);
                }
                u32 m13;
                for (;;) {
                    u32 t17 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t18 = (u32)(t17 - 1);
                    u32 t19 = t17;
                    u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t20 == 0) {
                        m13 = t18;
                        break;
                    }
                }
                if ((s32)m13 <= 0) {
                    ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v12, 0), 0x8)))(v12);
                }
                self->mUnk110 = 1;
            }
            u64 v22 = At<u64>(loc8, 0);
            if (v22 != 0) {
                RemoveSlotEntry(v22, (u64)At<u32>(loc8, 0x10), (u64)At<u32>(loc8, 0x14));
            }
            u64 v25 = At<u64>(loc8, 0x8);
            u32 m18;
            for (;;) {
                u32 t21 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                u32 t22 = (u32)(t21 - 1);
                u32 t23 = t21;
                u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t24 == 0) {
                    m18 = t22;
                    break;
                }
            }
            if ((s32)m18 <= 0) {
                u64 v26 = At<u64>(loc8, 0x8);
                ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v26, 0), 0x8)))(v26);
            }
            u64 v29 = self->mUnk20;
            u64 r6 = AllocTagged(0x40, kAllocTag, 0);
            At<void*>((void*)r6, 0) = Vtable_71017BE978;
            At<u64>((void*)r6, 0x8) = 0;
            At<u64>((void*)r6, 0x10) = 0;
            At<void*>((void*)r6, 0x18) = self;
            At<void*>((void*)r6, 0x20) = G_7100CCBED4;
            At<u64>((void*)r6, 0x28) = 0;
            At<u64>((void*)r6, 0x30) = 0;
            At<void*>((void*)r6, 0x38) = (u8*)v29 + 0x178;
            u64 v30 = At<u64>((void*)v29, 0x180);
            At<u64>((void*)r6, 0x8) = v30;
            At<u64>((void*)r6, 0x10) = 0;
            if (v30 != 0) {
                At<u64>((void*)v30, 0x10) = r6;
            }
            At<void*>((void*)v29, 0x188) = (u8*)At<u64>((void*)v29, 0x188) + 0x1;
            if (At<u64>((void*)v29, 0x178) == 0) {
                At<u64>((void*)v29, 0x178) = r6;
            }
            if (!((u8*)v30 != (u8*)At<u64>((void*)v29, 0x180))) {
                At<u64>((void*)v29, 0x180) = r6;
            }
            u64 v34 = self->mUnk80;
            if (v34 != r6) {
                self->mUnk80 = r6;
                if (v34 != 0) {
                    ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v34, 0), 0x8)))(v34);
                }
            }
        }
    }
}
