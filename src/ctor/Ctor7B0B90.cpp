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

extern u8 G_7101235970[] __asm__("g_7101235970");
extern u8 G_71013D60D4[] __asm__("g_71013D60D4");
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C") NOCAPTURE;
u64 Fn_710057828C(u64) __asm__("Fn_710057828C");
void Fn_71006AD6B0(void*, void*) __asm__("Fn_71006AD6B0") NOCAPTURE;
Result Fn_CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");
void Fn_ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef") NOCAPTURE;

struct Obj7B0B90 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u64 mUnk90;  // 0x90
};

u64 Fn_71007B0B90(Obj7B0B90* self, u8* a1) __asm__("Fn_71007B0B90");

// 0x71007B0B90
u64 Fn_71007B0B90(Obj7B0B90* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u32 v0 = (u32)self->mUnk88;
    if (!(v0 != 0)) {
        u64 v1 = self->mUnk20;
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        u32 v3 = self->mUnk18;
        u64 v4 = At<u64>((void*)v2, 0x7B0);
        u64 r0 = Fn_710057828C(v1);
        u64 v5 = At<u64>((void*)v1, 0x38);
        new ((loc8 + 0x0)) Result(Fn_71001A574C(v4, G_71013D60D4, (u64)v3, (u64)(u32)r0, (u8*)self + 0x38, v5, (u8*)v5 + 0x30));
        Fn_71006AD6B0((u8*)self + 0x70, (loc8 + 0x0));
        Fn_ReleaseSlotEntryRef((loc8 + 0x0));
    }
    u64 v6 = self->mUnk20;
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7101235970;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc28 + 0x0)) Result(Fn_CallbackOwner5943D0_AddCallback(v6, (loc8 + 0x0)));
    u64 v7 = At<u64>(loc28, 0x0);
    At<u64>(loc28, 0x0) = 0x0;
    u64 v8 = self->mUnk90;
    u64 m13;
    if ((u8*)v8 != (u8*)v7) {
        self->mUnk90 = v7;  // cold
        u64 m12;  // cold
        if (v8 == 0) {  // cold
            m12 = v8;
        } else {  // cold
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            ((void (*)(u64))v10)(v8);
            u64 v11 = At<u64>(loc28, 0x0);
            u64 m10;
            if (v11 == 0) {
                m10 = v11;
            } else {
                At<u64>(loc28, 0x0) = 0x0;
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                u64 r6 = ((u64 (*)(u64))v13)(v11);
                m10 = r6;
            }
            m12 = m10;
        }
        m13 = m12;  // cold
    } else {
        m13 = v8;
    }
    return m13;
}
