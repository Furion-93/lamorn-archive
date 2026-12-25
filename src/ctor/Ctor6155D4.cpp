// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710066D824[] __asm__("g_710066D824");
extern u8 G_7100F26778[] __asm__("g_7100F26778");
void Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
void Fn_71006157E8(u64, void*) __asm__("Fn_71006157E8");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
Result Fn_CallbackOwner67DA60_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67DA6011AddCallbackERK14InlineCallback");
u64 Fn_CastEntity3ED408(u64) __asm__("_Z16CastEntity3ED408P10EntityBase");
u64 Fn_CastEntity6157A0(u64) __asm__("_Z16CastEntity6157A0P10EntityBase");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj6155D4 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
};

void Init6155D4(Obj6155D4* self, u8* a1);

// 0x71006155D4
void Init6155D4(Obj6155D4* self, u8* a1) {
    alignas(16) u8 frame[0xD0];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    new ((frame + 0x90)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0x477E68C3, 0xBDE4AB05, 0x0));
    new ((frame + 0x28)) Result(Fn_71007195F0((frame + 0x90)));
    u64 v0 = At<u64>(frame, 0x28);
    u64 v1 = At<u64>(frame, 0x30);
    if (v0 != v1) {
        for (;;) {  // cold
            u32 v2 = At<u32>(frame, 0x88);  // cold
            u64 r3 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v2);  // cold
            u64 r4 = Fn_CastEntity3ED408(r3);  // cold
            if (!(r4 == 0)) {  // cold
                At<void*>(frame, 0x8) = self;  // cold
                At<void*>(frame, 0x10) = G_7100F26778;  // cold
                At<u64>(frame, 0x18) = 0x0;  // cold
                At<u64>(frame, 0x20) = 0x0;  // cold
                Fn_71006157E8(r4, (frame + 0x8));  // cold
            }
            u64 v3 = At<u64>(frame, 0x30);  // cold
            u64 v4 = At<u64>(frame, 0x38);  // cold
            Fn_7100085A70(v4, (frame + 0x28), v3, (frame + 0x40));  // cold
            u64 v5 = At<u64>(frame, 0x28);  // cold
            u64 v6 = At<u64>(frame, 0x30);  // cold
            if (v5 == v6) {  // cold
                break;
            } else {
                continue;
            }
        }
    }
    new ((frame + 0x90)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0x477E68C3, 0xE860F513, 0x0));
    new ((frame + 0x28)) Result(Fn_71007195F0((frame + 0x90)));
    u64 v7 = At<u64>(frame, 0x28);
    u64 v8 = At<u64>(frame, 0x30);
    if (!(v7 == v8)) {
        for (;;) {
            u32 v9 = At<u32>(frame, 0x88);
            u64 r9 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v9);
            u64 r10 = Fn_CastEntity6157A0(r9);
            if (!(r10 == 0)) {
                At<void*>(frame, 0x8) = self;
                At<void*>(frame, 0x10) = G_710066D824;
                At<u64>(frame, 0x18) = 0x0;
                At<u64>(frame, 0x20) = 0x0;
                new ((frame + 0x0)) Result(Fn_CallbackOwner67DA60_AddCallback(r10, (frame + 0x8)));
                u64 v10 = At<u64>(frame, 0x0);
                At<u64>(frame, 0x0) = 0x0;
                u64 v11 = self->mUnk38;
                if (v11 != v10) {
                    self->mUnk38 = v10;  // cold
                    if (!(v11 == 0)) {  // cold
                        u64 v12 = At<u64>((void*)v11, 0x0);  // cold
                        u64 v13 = At<u64>((void*)v12, 0x8);  // cold
                        ((void (*)(u64))v13)(v11);  // cold
                        u64 v14 = At<u64>(frame, 0x0);  // cold
                        if (!(v14 == 0)) {  // cold
                            At<u64>(frame, 0x0) = 0x0;  // cold
                            u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                            u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                            ((void (*)(u64))v16)(v14);  // cold
                        }
                    }
                }
            }
            u64 v17 = At<u64>(frame, 0x30);
            u64 v18 = At<u64>(frame, 0x38);
            Fn_7100085A70(v18, (frame + 0x28), v17, (frame + 0x40));
            u64 v19 = At<u64>(frame, 0x28);
            u64 v20 = At<u64>(frame, 0x30);
            if (v19 != v20) {
                continue;
            } else {
                break;
            }
        }
    }
}
