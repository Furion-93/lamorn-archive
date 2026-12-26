// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710066D824[] __asm__("g_710066D824");
extern u8 G_7100F26778[] __asm__("g_7100F26778");
void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
void Fn_71006157E8(u64, void*) __asm__("Fn_71006157E8");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
Result CallbackOwner67DA60_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67DA6011AddCallbackERK14InlineCallback");
u64 CastEntity3ED408(u64) __asm__("_Z16CastEntity3ED408P10EntityBase");
u64 CastEntity6157A0(u64) __asm__("_Z16CastEntity6157A0P10EntityBase");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj6155D4 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

void Init6155D4(Obj6155D4* self, u8* a1);

// 0x71006155D4
void Init6155D4(Obj6155D4* self, u8* a1) {
    alignas(16) u8 frame[0xD0];
    GuidRefOwner_ResolveHandles(self, a1);
    new (frame + 0x90) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0x477E68C3, 0xBDE4AB05, 0));
    new (frame + 0x28) Result(Fn_71007195F0(frame + 0x90));
    if (At<u64>(frame, 0x28) != At<u64>(frame, 0x30)) {
        for (;;) {  // cold
            u64 r3 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)At<u32>(frame, 0x88));  // cold
            u64 r4 = CastEntity3ED408(r3);  // cold
            if (r4 != 0) {  // cold
                At<void*>(frame, 0x8) = self;  // cold
                At<void*>(frame, 0x10) = G_7100F26778;  // cold
                At<u64>(frame, 0x18) = 0;  // cold
                At<u64>(frame, 0x20) = 0;  // cold
                Fn_71006157E8(r4, frame + 0x8);  // cold
            }
            Advance(At<u64>(frame, 0x38), frame + 0x28, At<u64>(frame, 0x30), frame + 0x40);  // cold
            if (At<u64>(frame, 0x28) == At<u64>(frame, 0x30)) {  // cold
                break;
            }
        }
    }
    new (frame + 0x90) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0x477E68C3, 0xE860F513, 0));
    new (frame + 0x28) Result(Fn_71007195F0(frame + 0x90));
    if (At<u64>(frame, 0x28) != At<u64>(frame, 0x30)) {
        for (;;) {
            u64 r9 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)At<u32>(frame, 0x88));
            u64 r10 = CastEntity6157A0(r9);
            if (r10 != 0) {
                At<void*>(frame, 0x8) = self;
                At<void*>(frame, 0x10) = G_710066D824;
                At<u64>(frame, 0x18) = 0;
                At<u64>(frame, 0x20) = 0;
                new (frame) Result(CallbackOwner67DA60_AddCallback(r10, frame + 0x8));
                u64 v10 = At<u64>(frame, 0);
                At<u64>(frame, 0) = 0;
                u64 v11 = self->mUnk38;
                if (v11 != v10) {
                    self->mUnk38 = v10;  // cold
                    if (v11 != 0) {  // cold
                        ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // cold
                        u64 v14 = At<u64>(frame, 0);  // cold
                        if (v14 != 0) {  // cold
                            At<u64>(frame, 0) = 0;  // cold
                            ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
                        }
                    }
                }
            }
            Advance(At<u64>(frame, 0x38), frame + 0x28, At<u64>(frame, 0x30), frame + 0x40);
            if (At<u64>(frame, 0x28) != At<u64>(frame, 0x30)) {
                continue;
            }
            break;
        }
    }
}
