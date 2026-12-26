// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100EFD8DC[] __asm__("g_7100EFD8DC");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CFC48[] __asm__("g_71013CFC48");
extern u8 Vtable_71017BE978[] __asm__("g_71017BE978");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C") NOCAPTURE;
void AssignSlotEntry(void*, void*) __asm__("Fn_71006AD7E0") NOCAPTURE;
void RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj5921B8 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x38];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u8 mUnk118;  // 0x118
};

void Fn_71005921B8(Obj5921B8* self, u8* a1) __asm__("Fn_71005921B8");

// 0x71005921B8
void Fn_71005921B8(Obj5921B8* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    alignas(4) u8 locC[0xC];
    if (((u32)self->mUnk118) == 0) {
        u64 v1 = self->mUnk20;  // cold
        u64 t0 = (u64)(a1) + 0x6F0268ull;  // cold
        u32 v3 = self->mUnk18;  // cold
        u64 v4 = At<u64>((void*)v1, 0x38);  // cold
        u64 v6 = At<u64>((void*)At<u64>((void*)t0, 0), 0x7B0);  // cold
        f32 v7 = At<f32>((void*)v4, 0x38);  // cold
        f32 v8 = At<f32>((void*)v4, 0x30);  // cold
        u32 v10 = At<u32>((void*)At<u64>((void*)v1, 0x90), 0xC);  // cold
        f32 t1 = __builtin_fabsf(At<f32>((void*)v4, 0x34));  // cold
        At<f32>(locC, 0) = __builtin_fabsf(v8);  // cold
        At<f32>(locC, 0x4) = t1;  // cold
        At<f32>(locC, 0x8) = __builtin_fabsf(v7);  // cold
        new ((loc18 + 0)) Result(Fn_71001A574C(v6, G_71013CFC48, (u64)v3, (u64)v10, (u8*)self + 0xC8, v4, (locC + 0)));  // cold
        if (((u32)self->mUnk118) != 0) {  // cold
            AssignSlotEntry((u8*)self + 0x100, (loc18 + 0));  // cold
        } else {  // cold
            u64 v12 = At<u64>(loc18, 0);
            u64 v13 = At<u64>(loc18, 0x8);
            u64 v14 = (u64)Got_7101822E08;
            self->mUnk100 = v12;
            self->mUnk108 = v13;
            At<u64>(loc18, 0) = 0;
            At<u64>(loc18, 0x8) = v14;
            ADD_REF_COUNT(v14);
            u32 v15 = At<u32>(loc18, 0x10);
            u32 v16 = At<u32>(loc18, 0x14);
            self->mUnk110 = v15;
            self->mUnk114 = v16;
            ADD_REF_COUNT(v14);
            if (At<u64>(loc18, 0) != 0) {
                if ((s32)DROP_REF_COUNT(At<u64>(loc18, 0x8)) <= 0) {  // warm 1
                    u64 v19 = At<u64>(loc18, 0x8);  // cold
                    ((void (*)(u64))(At<u64>((void*)At<u64>((void*)v19, 0), 0x8)))(v19);  // cold
                }
                At<u64>(loc18, 0) = 0;  // warm 2
                At<u64>(loc18, 0x8) = v14;  // warm 2
                ADD_REF_COUNT(v14);  // warm 2
            }
            ReleaseRefWarm100((void*)v14);
            self->mUnk118 = 1;
        }
        u64 v24 = At<u64>(loc18, 0);  // cold
        if (v24 != 0) {  // cold
            RemoveSlotEntry(v24, (u64)At<u32>(loc18, 0x10), (u64)At<u32>(loc18, 0x14));
        }
        ReleaseRefAtWarm100((u8*)loc18 + 0x8);  // cold
        u64 v31 = self->mUnk20;  // cold
        u64 r6 = AllocTagged(0x40, kAllocTag, 0);  // cold
        At<void*>((void*)r6, 0) = Vtable_71017BE978;  // cold
        At<u64>((void*)r6, 0x8) = 0;  // cold
        At<u64>((void*)r6, 0x10) = 0;  // cold
        At<void*>((void*)r6, 0x18) = self;  // cold
        At<void*>((void*)r6, 0x20) = G_7100EFD8DC;  // cold
        At<u64>((void*)r6, 0x28) = 0;  // cold
        At<u64>((void*)r6, 0x30) = 0;  // cold
        At<void*>((void*)r6, 0x38) = (u8*)v31 + 0x178;  // cold
        u64 v32 = At<u64>((void*)v31, 0x180);  // cold
        At<u64>((void*)r6, 0x8) = v32;  // cold
        At<u64>((void*)r6, 0x10) = 0;  // cold
        if (v32 != 0) {  // cold
            At<u64>((void*)v32, 0x10) = r6;  // warm 5
        }
        At<void*>((void*)v31, 0x188) = (u8*)At<u64>((void*)v31, 0x188) + 0x1;  // cold
        if (At<u64>((void*)v31, 0x178) == 0) {  // cold
            At<u64>((void*)v31, 0x178) = r6;
        }
        if (!((u8*)v32 != (u8*)At<u64>((void*)v31, 0x180))) {  // cold
            At<u64>((void*)v31, 0x180) = r6;
        }
        u64 v36 = self->mUnkC0;  // cold
        if (v36 != r6) {  // cold
            self->mUnkC0 = r6;  // warm 6
            if (v36 != 0) {
                ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v36, 0), 0x8)))(v36);  // warm 7
            }
        }
    }
}
