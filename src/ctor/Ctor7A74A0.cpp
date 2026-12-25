// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_7100249A2C[] __asm__("g_7100249A2C");
extern u8 G_7100FB9280[] __asm__("g_7100FB9280");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_71007A764C(void*, void*, void*) __asm__("Fn_71007A764C");
u64 Fn_71007A7760(void*, void*) __asm__("Fn_71007A7760");
u64 Fn_71007A7D98(void*, void*) __asm__("Fn_71007A7D98");
Result Fn_CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj7A74A0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC0];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
};

u64 Init7A74A0(Obj7A74A0* self, u8* a1);

// 0x71007A74A0
u64 Init7A74A0(Obj7A74A0* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk20;
    At<void*>(frame, 0x8) = self;
    At<void*>(frame, 0x10) = G_7100249A2C;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    new ((frame + 0x58)) Result(Fn_CallbackOwner5943D0_AddCallback(v0, (frame + 0x8)));
    u64 v1 = At<u64>(frame, 0x58);
    At<u64>(frame, 0x58) = 0x0;
    u64 v2 = self->mUnkF8;
    if (v2 != v1) {
        self->mUnkF8 = v1;
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64))v4)(v2);
            u64 v5 = At<u64>(frame, 0x58);
            if (!(v5 == 0)) {
                At<u64>(frame, 0x58) = 0x0;
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((void (*)(u64))v7)(v5);
            }
        }
    }
    u64 v8 = self->mUnk30;
    u32 v9 = (u32)At<u8>((void*)v8, 0xB8);
    void* m20;
    if (v9 != 0) {
        u32 r4 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x530279AD);
        self->mUnk108 = r4;
        if (!((u32)(r4 + 0x1u) == 0)) {
            u64 r5 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)r4);
            if (!(r5 == 0)) {
                u64 v10 = At<u64>((void*)r5, 0x20);
                if (!(v10 == 0)) {
                    At<void*>(frame, 0x8) = self;
                    At<void*>(frame, 0x10) = G_7100FB9280;
                    At<u64>(frame, 0x18) = 0x0;
                    At<u64>(frame, 0x20) = 0x0;
                    new ((frame + 0x58)) Result(Fn_CallbackOwner5943D0_AddCallback(v10, (frame + 0x8)));
                    u64 v11 = At<u64>(frame, 0x58);
                    At<u64>(frame, 0x58) = 0x0;
                    u64 v12 = self->mUnk100;
                    if (!(v12 == v11)) {
                        self->mUnk100 = v11;
                        if (!(v12 == 0)) {
                            u64 v13 = At<u64>((void*)v12, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x8);
                            ((void (*)(u64))v14)(v12);
                            u64 v15 = At<u64>(frame, 0x58);
                            if (!(v15 == 0)) {
                                At<u64>(frame, 0x58) = 0x0;
                                u64 v16 = At<u64>((void*)v15, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x8);
                                ((void (*)(u64))v17)(v15);
                            }
                        }
                    }
                }
            }
        }
        m20 = a1;
    } else {
        m20 = a1;
    }
    u64 r9 = Fn_71007A7760(self, m20);
    u64 v18 = self->mUnk30;
    u32 v19 = (u32)At<u8>((void*)v18, 0x38);
    u64 m23;
    u64 m21;
    if (v19 == 0) {
        u64 r10 = Fn_71007A7D98(self, m20);
        u64 v20 = self->mUnk30;
        m23 = v20;
        m21 = r10;
    } else {
        m23 = v18;
        m21 = r9;
    }
    u32 v21 = (u32)At<u8>((void*)m23, 0xB5);
    u64 m24;
    if (v21 == 0) {
        m24 = m21;
    } else {
        u64 v22 = self->mUnk20;
        u32 v23 = self->mUnk18;
        At<u32>(frame, 0x8) = v23;
        u64 v24 = At<u64>((void*)v22, 0x38);
        At<u8>(frame, 0x3C) = 0x1;
        Fn_memcpy((frame + 0xC), v24, 0x30);
        u64 r12 = Fn_71007A764C(self, m20, (frame + 0x8));
        m24 = r12;
    }
    return m24;
}
