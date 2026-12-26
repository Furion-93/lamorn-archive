// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0");
void Fn_710036268C(void*, u64, void*) __asm__("Fn_710036268C");
u64 ConstructAllocFlagsScope(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void DestroyAllocFlagsScope(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void DestroyAllocScopeGuard(void*) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
void PushAllocScope(void*, u64, void*, void*,
                    void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");

struct Obj3622FC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4C];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x90];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x8];
    u64 mUnk120;  // 0x120
};

void Fn_71003622FC(Obj3622FC* self) __asm__("Fn_71003622FC");

// 0x71003622FC
void Fn_71003622FC(Obj3622FC* self) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = (u64)(s32)self->mUnk50;
    At<u64>(frame, 0x30) = 0;
    At<void*>(frame, 0x38) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    Fn_710036268C((u8*)self + 0x108, v0, frame + 0x30);
    ReleaseRefAtWarm1((u8*)frame + 0x38);
    u64 v5 = (u64)(s32)self->mUnk60;
    At<u64>(frame, 0x30) = 0;
    At<void*>(frame, 0x38) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    Fn_710036268C((u8*)self + 0x118, v5, frame + 0x30);
    ReleaseRefAtWarm1((u8*)frame + 0x38);
    PushAllocScope(frame + 0x30, self->mUnk100, (u8*)self + 0xD8, (u8*)self + 0xDC, (u8*)self + 0xEC);
    u64 r5 = GetThreadAllocFlagsOutline();
    u32 t16 = (u32)r5 | 0x400u;
    u64 r6 = ConstructAllocFlagsScope(frame + 0x2E, (u64)t16);
    u32 v11 = self->mUnk50;
    u64 m41;
    if ((s32)v11 < (s32)1) {
        m41 = r6;
    } else {
        u64 m32;
        u64 l0 = 0;
        for (;;) {
            u64 v12 = self->mUnk58;
            u32 v13 = At<u32>((u8*)(v12 + l0 * 0x18ull), 0x8);
            u32 v14 = self->mUnk00;
            At<u32>(frame, 0x14) = 2;
            At<u64>(frame, 0xC) = 0x2200000000;
            u32 t18 = (v14 > 0x20u) ? v14 : 0x20u;
            new (frame + 0x18) Result(Fn_71001036B0((u64)v13, (u64)t18, frame + 0x14, frame + 0xC));
            u64 v15 = self->mUnk110;
            u8* t19 = (u8*)((u64)&((Stride<16>*)(v15))[l0]);
            u8* v16 = At<u8*>(frame, 0x18);
            if (v16 != At<u8*>(t19, 0)) {
                ReleaseRefAtWarm1(t19 + 0x8);
                At<u64>(t19, 0) = At<u64>(frame, 0x18);
                u64 v23 = At<u64>(frame, 0x20);
                At<u64>(t19, 0x8) = v23;
                At<u64>(frame, 0x18) = 0;
                At<void*>(frame, 0x20) = kEmptyOwner;
                ADD_REF_COUNT(kEmptyOwner);
            }
            ReleaseRefAtWarm1((u8*)frame + 0x20);
            u8* v28 = (u8*)self->mUnk110;
            u64 t32 = l0 << 4;
            u8* t33 = (u8*)((u64)(v28) + t32);
            u64 v29 = At<u64>(t33, 0);
            u64 v31 = (u64)VtableEntry(v29, 0x70);
            u64 r10 = ((u64 (*)(u64))v31)(v29);
            u8* v32 = (u8*)self->mUnk58;
            u8* t35 = (u8*)((u64)(v32) + (l0 * 0x18ull));
            At<u64>(t35, 0) = r10;
            u64 v33 = (u64)(s32)self->mUnk50;
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v33) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            }
            m32 = r10;
            break;
        }
        m41 = m32;
    }
    if (!((s32)self->mUnk60 < (s32)1)) {
        u64 l1 = m41;
        u64 l2 = 0;
        for (;;) {
            u64 v35 = self->mUnk68;
            u8* t36 = (u8*)(v35 + l2 * 0x18ull);
            u32 v36 = At<u32>(t36, 0x8);
            u32 v37 = self->mUnk00;
            At<u32>(frame, 0x14) = 1;
            At<u64>(frame, 0xC) = 0x2200000000;
            u32 t37 = (v37 > 4) ? v37 : 4;
            new (frame + 0x18) Result(Fn_71001036B0((u64)v36, (u64)t37, frame + 0x14, frame + 0xC));
            u64 v38 = self->mUnk120;
            u8* t38 = (u8*)((u64)(v38 + (l2 << 4)));
            u8* v39 = At<u8*>(frame, 0x18);
            u8* v40 = At<u8*>(t38, 0);
            if (v39 != v40) {
                ReleaseRefAtWarm1(t38 + 0x8);
                At<u64>(t38, 0) = At<u64>(frame, 0x18);
                At<u64>(t38, 0x8) = At<u64>(frame, 0x20);
                At<u64>(frame, 0x18) = 0;
                At<void*>(frame, 0x20) = kEmptyOwner;
                ADD_REF_COUNT(kEmptyOwner);
            }
            ReleaseRefAtWarm1((u8*)frame + 0x20);
            u8* v51 = (u8*)self->mUnk120;
            u64 t51 = l2 << 4;
            u8* t52 = (u8*)((u64)(v51) + t51);
            u64 v52 = At<u64>(t52, 0);
            u64 r14 = ((u64 (*)(u64))VtableEntry(v52, 0x70))(v52);
            u8* v55 = (u8*)self->mUnk68;
            u8* t54 = (u8*)((u64)(v55) + (l2 * 0x18ull));
            At<u64>(t54, 0) = r14;
            u64 v56 = (u64)(s32)self->mUnk60;
            if ((s64)(u64)((u64)l2 + 0x1) < (s64)v56) {
                l1 = r14;
                l2 = (u64)l2 + 0x1;
                continue;
            }
            break;
        }
    }
    DestroyAllocFlagsScope(frame + 0x2E);
    DestroyAllocScopeGuard(frame + 0x30);
}
