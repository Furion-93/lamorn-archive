// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71006F6458(u64, void*) __asm__("Fn_71006F6458");
Result Fn_7100A147D0(void*) __asm__("Fn_7100A147D0") NOCAPTURE;
u64 Fn_7100A14838(void*, void*) __asm__("Fn_7100A14838");
u64 FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");
u64 FindEntity6F61C0(u64, void*) __asm__("_Z16FindEntity6F61C0RK8ParamSetP11EntityWorld");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjA146B8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA8];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
};

u64 InitA146B8(ObjA146B8* self, u8* a1);

// 0x7100A146B8
u64 InitA146B8(ObjA146B8* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    GuidRefOwner_ResolveHandles(self, a1);
    u64 r1 = FindEntity6F61C0(self->mUnk20, a1);
    if (r1 != 0) {
        Fn_71006F6458(r1, a1);
    }
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v2 = At<u64>(At<u64>(t0, 0), 0x20);
    if (v2 != 0) {
        u8* r3 = (u8*)FindEntity53E2F0(v2, a1);
        if (r3 != 0) {
            new (frame) Result(Fn_7100A147D0(r3 + 0x18));
            if (self->mUnkD0 != At<u64>(frame, 0)) {
                if ((s32)DROP_REF_COUNT(self->mUnkD8) <= 0) {
                    u64 v6 = self->mUnkD8;  // cold
                    ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
                }
                u64 v9 = At<u64>(frame, 0);
                u64 v10 = At<u64>(frame, 0x8);
                u64 v11 = (u64)Got_7101822E08;
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = v11;
                self->mUnkD0 = v9;
                self->mUnkD8 = v10;
                ADD_REF_COUNT(v11);
            }
            if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
                u64 v13 = At<u64>(frame, 0x8);  // cold
                ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
            }
        }
    }
    return Fn_7100A14838(self, a1);
}
