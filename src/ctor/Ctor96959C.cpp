// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kRayFilterVtP[] __asm__("g_710179FB90");
extern u8 Vtable_71017C7938[] __asm__("g_71017C7938");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_710065FD1C(void*) __asm__("Fn_710065FD1C");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj96959C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

void Fn_710096959C(Obj96959C* self, u64 a1) __asm__("Fn_710096959C");

// 0x710096959C
void Fn_710096959C(Obj96959C* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u8* v0 = (u8*)self->mUnk30;
    u64 v1 = At<u64>(v0, 0x18);
    u64 m72;
    if (v1 == 0) {
        u64 r0 = AllocTagged(8, kAllocTag, 0);
        At<void*>((void*)r0, 0) = kRayFilterVtP;
        u64 r1 = AllocTagged(0x18, kAllocTag, 0);
        At<u64>((void*)r1, 0x10) = r0;
        At<u32>((void*)r1, 0x8) = 1;
        At<void*>((void*)r1, 0) = Vtable_71017C7938;
        u64 v2 = self->mUnk80;
        u64 m17;
        if (v2 != r0) {
            if ((s32)DROP_REF_COUNT(self->mUnk88) <= 0) {
                u64 v4 = self->mUnk88;
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x8)))(v4);
            }
            self->mUnk80 = r0;
            self->mUnk88 = r1;
            ADD_REF_COUNT(kEmptyOwner);
            m17 = (u64)kEmptyOwner;
        } else {
            m17 = r1;
        }
        u32 m24 = DROP_REF_COUNT(m17);
        if (!((s32)m24 > 0)) {
            m72 = m17;
            goto tail0;
        }
    } else {
        new ((frame + 0)) Result(Fn_710065FD1C(v0 + 0x18));
        u64 v7 = At<u64>(frame, 0x8);
        u64 v9 = (u64)VtableEntry(v7, 0x18);
        new ((frame + 0x10)) Result(((Result (*)(u64, u64, void*))v9)(v7, a1, self));
        if (self->mUnk80 != At<u64>(frame, 0x10)) {
            if ((s32)DROP_REF_COUNT(self->mUnk88) <= 0) {
                u64 v13 = self->mUnk88;
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v13, 0), 0x8)))(v13);
            }
            u64 v16 = At<u64>(frame, 0x10);
            u64 v17 = At<u64>(frame, 0x18);
            u64 v18 = At<u64>(gNullOwner, 0);
            self->mUnk80 = v16;
            self->mUnk88 = v17;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = v18;
            ADD_REF_COUNT(v18);
        }
        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x18)) <= 0) {
            u64 v20 = At<u64>(frame, 0x18);
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v20, 0), 0x8)))(v20);
        }
        if (((u32)At<u8>(frame, 0)) != 0) {
            u64 v24 = At<u64>(frame, 0x8);
            if (v24 != 0) {
                m72 = v24;
                goto tail0;
            }
        }
    }
    goto tail1;
    tail0:;
    {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)m72, 0), 0x8)))(m72);
    }
    tail1:;
    u8* v27 = (u8*)self->mUnk30;
    u64 v28 = At<u64>(v27, 0x28);
    u64 m169;
    u64 m163;
    if (v28 == 0) {
        u64 r8 = AllocTagged(8, kAllocTag, 0);
        At<void*>((void*)r8, 0) = kRayFilterVtP;
        u64 r9 = AllocTagged(0x18, kAllocTag, 0);
        At<u64>((void*)r9, 0x10) = r8;
        At<u32>((void*)r9, 0x8) = 1;
        At<void*>((void*)r9, 0) = Vtable_71017C7938;
        u64 v29 = self->mUnk90;
        u64 m111;
        if (v29 != r8) {
            if ((s32)DROP_REF_COUNT(self->mUnk98) <= 0) {
                u64 v31 = self->mUnk98;
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v31, 0), 0x8)))(v31);
            }
            self->mUnk90 = r8;
            self->mUnk98 = r9;
            ADD_REF_COUNT(kEmptyOwner);
            m111 = (u64)kEmptyOwner;
        } else {
            m111 = r9;
        }
        u32 m115 = DROP_REF_COUNT(m111);
        if (!((s32)m115 > 0)) {
            m169 = At<u64>((void*)m111, 0);
            m163 = m111;
            goto tail2;
        }
    } else {
        new ((frame + 0)) Result(Fn_710065FD1C(v27 + 0x28));
        u64 v35 = At<u64>(frame, 0x8);
        u64 v37 = (u64)VtableEntry(v35, 0x18);
        new ((frame + 0x10)) Result(((Result (*)(u64, u64, void*))v37)(v35, a1, self));
        if (self->mUnk90 != At<u64>(frame, 0x10)) {
            if ((s32)DROP_REF_COUNT(self->mUnk98) <= 0) {
                u64 v41 = self->mUnk98;
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v41, 0), 0x8)))(v41);
            }
            u64 v44 = At<u64>(frame, 0x10);
            u64 v45 = At<u64>(frame, 0x18);
            u64 v46 = At<u64>(gNullOwner, 0);
            self->mUnk90 = v44;
            self->mUnk98 = v45;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = v46;
            ADD_REF_COUNT(v46);
        }
        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x18)) <= 0) {
            u64 v48 = At<u64>(frame, 0x18);
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v48, 0), 0x8)))(v48);
        }
        if (((u32)At<u8>(frame, 0)) != 0) {
            u64 v52 = At<u64>(frame, 0x8);
            if (v52 != 0) {
                m169 = At<u64>((void*)v52, 0);
                m163 = v52;
                goto tail2;
            }
        }
    }
    goto tail3;
    tail2:;
    {
        ((void (*)(u64))At<u64>((void*)m169, 0x8))(m163);
    }
    tail3:;
}
