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

extern u8 G_7100FE3AEC[] __asm__("g_7100FE3AEC");
extern u8 G_71013D1A0C[] __asm__("g_71013D1A0C");
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C");
u64 Fn_710057828C(u64) __asm__("Fn_710057828C");
void Fn_71006AD6B0(void*, void*) __asm__("Fn_71006AD6B0");
Result Fn_CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");
void Fn_ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef");

struct ObjFE393C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0x7];
    u64 mUnkB0;  // 0xB0
};

u64 Fn_7100FE393C(ObjFE393C* self, u8* a1) __asm__("Fn_7100FE393C");

// 0x7100FE393C
u64 Fn_7100FE393C(ObjFE393C* self, u8* a1) {
    alignas(8) u8 loc38[0x28];
    alignas(16) u8 loc0[0x38];
    u32 v0 = (u32)self->mUnkA8;
    if (!(v0 != 0)) {
        u64 v1 = self->mUnk20;
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        u32 v3 = self->mUnk18;
        u64 v4 = At<u64>((void*)v2, 0x7B0);
        u64 r0 = Fn_710057828C(v1);
        u64 v5 = At<u64>((void*)v1, 0x38);
        new ((loc0 + 0x0)) Result(Fn_71001A574C(v4, G_71013D1A0C, (u64)v3, (u64)(u32)r0, (u8*)self + 0x38, v5, (u8*)v5 + 0x30));
        Fn_71006AD6B0((u8*)self + 0x90, (loc0 + 0x0));
        Fn_ReleaseSlotEntryRef((loc0 + 0x0));
    }
    u64 v6 = self->mUnk20;
    At<void*>(loc0, 0x0) = self;
    At<void*>(loc0, 0x8) = G_7100FE3AEC;
    At<u64>(loc0, 0x10) = 0x0;
    At<u64>(loc0, 0x18) = 0x0;
    new ((loc38 + 0x0)) Result(Fn_CallbackOwner5943D0_AddCallback(v6, (loc0 + 0x0)));
    u64 v7 = At<u64>(loc38, 0x0);
    At<u64>(loc38, 0x0) = 0x0;
    u64 v8 = self->mUnkB0;
    u64 m13;
    if ((u8*)v8 != (u8*)v7) {
        self->mUnkB0 = v7;
        u64 m12;
        if (v8 == 0) {
            m12 = v8;
        } else {
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            ((void (*)(u64))v10)(v8);
            u64 v11 = At<u64>(loc38, 0x0);
            u64 m10;
            if (v11 == 0) {
                m10 = v11;
            } else {
                At<u64>(loc38, 0x0) = 0x0;
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                u64 r6 = ((u64 (*)(u64))v13)(v11);
                m10 = r6;
            }
            m12 = m10;
        }
        m13 = m12;
    } else {
        m13 = v8;
    }
    return m13;
}
