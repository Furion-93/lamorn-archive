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

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
void Fn_7100535D0C(void*, u64) __asm__("Fn_7100535D0C");
Result Fn_71007AC068(void*, void*) __asm__("Fn_71007AC068");
u64 Fn_71007AC2E4(void*, void*) __asm__("Fn_71007AC2E4");
void Fn_71007AC3C4(void*) __asm__("Fn_71007AC3C4");
u64 Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_ReserveHeapPodElems5DA3D8(void*, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");

struct Obj7ABF28 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x208];
    u32 mUnk240;  // 0x240
    u8 mPad244[0x14];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0xC];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x14];
    u64 mUnk280;  // 0x280
};

u64 Init7ABF28(Obj7ABF28* self, u8* a1);

// 0x71007ABF28
u64 Init7ABF28(Obj7ABF28* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 r0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x3EF);
    u64 m7;
    u64 m4;
    if (v1 != 0) {
        u32 v2 = At<u32>((void*)v0, 0x3A0);
        u64 m3;
        u64 m0;
        if (v2 == 0) {
            self->mUnk240 = 0xFFFFFFFF;
            m3 = v0;
            m0 = r0;
        } else {
            At<void*>(frame, 0x0) = G_71017BDB50;
            u64 r1 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xF9D17EA0, (frame + 0x0));
            u64 v3 = self->mUnk30;
            self->mUnk240 = (u32)r1;
            m3 = v3;
            m0 = r1;
        }
        m7 = m3;
        m4 = m0;
    } else {
        self->mUnk240 = 0xFFFFFFFF;
        m7 = v0;
        m4 = r0;
    }
    self->mUnk258 = 0x0;
    self->mUnk268 = 0x0;
    self->mUnk280 = 0x0;
    u32 v4 = (u32)At<u8>((void*)m7, 0x3EF);
    u64 m18;
    if (v4 != 0) {
        u64 v5 = (u64)(s32)At<u32>((void*)m7, 0x3A0);
        u64 m14;
        if ((u32)v5 == 0) {
            m14 = m4;
        } else {
            Fn_7100535D0C((u8*)self + 0x258, v5);
            Fn_ReserveHeapPodElems5DA3D8((u8*)self + 0x268, v5);
            u64 v6 = self->mUnk30;
            u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x3A0);
            if (!((u32)v7 == 0)) {
                u64 v8 = At<u64>((void*)v6, 0x3A8);
                u64 t0 = (u64)(v8 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x28u);
                u64 l0 = v8;
                for (;;) {
                    u64 v9 = At<u64>((void*)l0, 0x0);
                    u64 v10 = At<u64>((void*)l0, 0x8);
                    u32 v11 = At<u32>((void*)l0, 0x10);
                    At<u32>(frame, 0x10) = v11;
                    At<u64>(frame, 0x0) = v9;
                    At<u64>(frame, 0x8) = v10;
                    u64 v12 = At<u64>((void*)l0, 0x14);
                    u64 v13 = At<u64>((void*)l0, 0x1C);
                    u32 v14 = At<u32>((void*)l0, 0x24);
                    At<u32>(frame, 0x24) = v14;
                    At<u64>(frame, 0x14) = v12;
                    At<u64>(frame, 0x1C) = v13;
                    new ((frame + 0x28)) Result(Fn_71007AC068((u8*)self + 0x258, (frame + 0x0)));
                    if ((u64)(u64)((u8*)l0 + 0x28) != t0) {
                        l0 = (u64)(u64)(u8*)l0 + 0x28;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            Fn_71007AC3C4((u8*)self + 0x258);
            u64 v15 = self->mUnk30;
            u64 r6 = Fn_71007AC2E4((u8*)self + 0x248, (u8*)v15 + 0x380);
            m14 = r6;
        }
        m18 = m14;
    } else {
        m18 = m4;
    }
    return m18;
}
