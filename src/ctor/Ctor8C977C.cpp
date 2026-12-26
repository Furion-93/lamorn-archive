// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 gEventVtE_CF[] __asm__("g_71017E05A8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Fn_7100F2D124(void*, void*, u64, void*, void*, void*) __asm__("Fn_7100F2D124");
void FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, void*, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
f32 Get8C95F4(u64, void*) __asm__("_Z9Get8C95F4P9Obj8C95F4Ph");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj8C977C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Init8C977C(Obj8C977C* self, u8* a1, u8* a2);

// 0x71008C977C
void Init8C977C(Obj8C977C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xD0];
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t0 == 0xD8u) {
        u8* v2 = At<u8*>(At<u8*>(a1, 0x10), 0x8);
        At<void*>(frame, 0x70) = gEventVtE_CF;
        u8* t1 = (u8*)((u64)(v2) + 0x81C08ull);
        f32 r0 = Get8C95F4(At<u64>(t1, 0), (u8*)a2 + 0x8);
        At<f32>(frame, 0x78) = r0;
        u64 r1 = AllocTagged(0x20, kAllocTag, 0);
        At<void*>((void*)r1, 0) = Vtable_71017BE2D8;
        At<u32>((void*)r1, 0x8) = 1;
        At<f32>((void*)r1, 0x18) = At<f32>(frame, 0x78);
        At<void*>((void*)r1, 0x10) = gEventVtE_CF;
        At<void*>(frame, 0x60) = (u8*)r1 + 0x10;
        At<u64>(frame, 0x68) = r1;
        ADD_REF_COUNT(kEmptyOwner);
        ReleaseRefWarm1(kEmptyOwner);
        u8* v7 = (u8*)self->mUnk20;
        At<u32>(frame, 0x28) = self->mUnk18;
        u64 v9 = At<u64>(v7, 0x38);
        At<u8>(frame, 0x5C) = 1;
        RawMemcpy((frame + 0x2C), v9, 0x30);
        At<void*>(frame, 0x18) = ((u8*)self->mUnk10) + 0x20;
        At<u64>(frame, 0x20) = 0xA62A133D070E0EDB;
        Pair2 p4 = FindEntry50B01C((frame + 0x18));
        u64 y4 = p4.y;
        u8* v11 = At<u8*>(frame, 0x18);
        At<u64>(frame, 0x8) = p4.x;
        At<u64>(frame, 0x10) = y4;
        u64 v12 = At<u64>(v11, 0x18);
        u64 v13 = (u64)(s32)At<u32>(v11, 0x10);
        u64 t10 = (u64)(v12 + (v13 << 6));
        if (t10 != y4) {
            u8* l0 = (u8*)(y4);
            for (;;) {
                u32 v15 = At<u32>(a2, 0x8);
                u32 v16 = At<u32>(At<u8*>(l0, 0x20), 0x8);
                if (v15 != v16) {
                    if (v16 == 0x1344B4AAu) {
                        if (v15 == At<u32>((u8*)self->mUnk30, 0x8)) {  // cold
                            FireConnection(self, a1, (u64)l0, (frame + 0x60), (frame + 0x28));
                        }
                    }
                } else {
                    FireConnection(self, a1, (u64)l0, (frame + 0x60), (frame + 0x28));
                }
                FilteredIterator_Next((frame + 0x8));
                u8* v19 = (u8*)(At<u64>(frame, 0x10));
                if ((u64)v19 != t10) {
                    l0 = v19;
                    continue;
                }
                break;
            }
        }
        At<u64>(frame, 0x18) = 0;
        At<void*>(frame, 0x20) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        Fn_7100F2D124(self, a1, 0xD0A0ABA1, (frame + 0x78), (frame + 0x18), (frame + 0x28));
        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x20)) <= 0) {
            u64 v21 = At<u64>(frame, 0x20);  // cold
            ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v21, 0), 0x8)))(v21);  // cold
        }
        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x68)) <= 0) {
            u64 v25 = At<u64>(frame, 0x68);  // cold
            ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v25, 0), 0x8)))(v25);  // cold
        }
    }
}
