// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100C2980C[] __asm__("g_7100C2980C");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013D15C8[] __asm__("g_71013D15C8");
extern u8 Vtable_71017BE978[] __asm__("g_71017BE978");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C") NOCAPTURE;
void AssignSlotEntry(void*, void*) __asm__("Fn_71006AD7E0") NOCAPTURE;
void RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj682C2C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u64 mUnkA0;  // 0xA0
};

void Fn_7100682C2C(Obj682C2C* self, u8* a1) __asm__("Fn_7100682C2C");

// 0x7100682C2C
void Fn_7100682C2C(Obj682C2C* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    if (((u32)self->mUnk98) == 0) {
        u64 v1 = self->mUnk20;
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u32 v3 = self->mUnk18;
        u64 v4 = At<u64>((void*)v1, 0x38);
        u64 v5 = At<u64>((void*)At<u64>((void*)t0, 0), 0x7B0);
        u32 v7 = At<u32>((void*)At<u64>((void*)v1, 0x90), 0xC);
        new ((loc8 + 0)) Result(Fn_71001A574C(v5, G_71013D15C8, (u64)v3, (u64)v7, (u8*)self + 0x48, v4, (u8*)v4 + 0x30));
        if (((u32)self->mUnk98) != 0) {
            AssignSlotEntry((u8*)self + 0x80, (loc8 + 0));  // cold
        } else {
            u64 v9 = At<u64>(loc8, 0);
            u64 v10 = At<u64>(loc8, 0x8);
            u64 v11 = At<u64>(gNullOwner, 0);
            self->mUnk80 = v9;
            self->mUnk88 = v10;
            At<u64>(loc8, 0) = 0;
            At<u64>(loc8, 0x8) = v11;
            __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 1, __ATOMIC_ACQ_REL);
            u32 v12 = At<u32>(loc8, 0x10);
            u32 v13 = At<u32>(loc8, 0x14);
            self->mUnk90 = v12;
            self->mUnk94 = v13;
            __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 1, __ATOMIC_ACQ_REL);
            if (At<u64>(loc8, 0) != 0) {
                u64 v15 = At<u64>(loc8, 0x8);  // warm 1
                u32 m5;  // warm 1
                u32 t10 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
                m5 = t10;  // warm 1
                if ((s32)m5 <= 0) {  // warm 1
                    u64 v16 = At<u64>(loc8, 0x8);  // cold
                    ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v16, 0), 0x8)))(v16);  // cold
                }
                At<u64>(loc8, 0) = 0;  // warm 2
                At<u64>(loc8, 0x8) = v11;  // warm 2
                __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 2
            }
            ReleaseRefWarm100((void*)v11);
            self->mUnk98 = 1;
        }
        u64 v21 = At<u64>(loc8, 0);
        if (v21 != 0) {
            RemoveSlotEntry(v21, (u64)At<u32>(loc8, 0x10), (u64)At<u32>(loc8, 0x14));
        }
        ReleaseRefAtWarm100((u8*)loc8 + 0x8);
    }
    u64 v28 = self->mUnk20;
    u64 r6 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>((void*)r6, 0) = Vtable_71017BE978;
    At<u64>((void*)r6, 0x8) = 0;
    At<u64>((void*)r6, 0x10) = 0;
    At<void*>((void*)r6, 0x18) = self;
    At<void*>((void*)r6, 0x20) = G_7100C2980C;
    At<u64>((void*)r6, 0x28) = 0;
    At<u64>((void*)r6, 0x30) = 0;
    At<void*>((void*)r6, 0x38) = (u8*)v28 + 0x178;
    u64 v29 = At<u64>((void*)v28, 0x180);
    At<u64>((void*)r6, 0x8) = v29;
    At<u64>((void*)r6, 0x10) = 0;
    if (v29 != 0) {
        At<u64>((void*)v29, 0x10) = r6;  // warm 5
    }
    At<void*>((void*)v28, 0x188) = (u8*)At<u64>((void*)v28, 0x188) + 0x1;
    if (At<u64>((void*)v28, 0x178) == 0) {
        At<u64>((void*)v28, 0x178) = r6;
    }
    if (!((u8*)v29 != (u8*)At<u64>((void*)v28, 0x180))) {
        At<u64>((void*)v28, 0x180) = r6;
    }
    u64 v33 = self->mUnkA0;
    if (v33 != r6) {
        self->mUnkA0 = r6;  // warm 300
        if (v33 != 0) {  // warm 300
            ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v33, 0), 0x8)))(v33);  // warm 7
        }
    }
}
