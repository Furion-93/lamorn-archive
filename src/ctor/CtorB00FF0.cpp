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

extern u8 G_710128B668[] __asm__("g_710128B668");
extern u8 G_71013D668C[] __asm__("g_71013D668C");
Result Fn_71001A574C(u64, void*, u64, u64, void*, u64, void*) __asm__("Fn_71001A574C");
u32 Fn_710057828C(u64) __asm__("Fn_710057828C");
void Fn_71006AD6B0(void*, void*) __asm__("Fn_71006AD6B0") NOCAPTURE;
Result Fn_CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback") NOCAPTURE;
void Fn_ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef") NOCAPTURE;

struct ObjB00FF0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4C];
    u8 mUnk90;  // 0x90
};

void Fn_7100B00FF0(ObjB00FF0* self, u8* a1) __asm__("Fn_7100B00FF0");

// 0x7100B00FF0
void Fn_7100B00FF0(ObjB00FF0* self, u8* a1) {
    alignas(8) u8 loc38[0x28];
    alignas(16) u8 loc0[0x38];
    u32 v0 = (u32)self->mUnk90;
    if (v0 == 0) {
        u32 v1 = self->mUnk40;  // cold
        if (!(v1 == 0)) {  // cold
            u64 v2 = self->mUnk20;  // cold
            u64 t0 = (u64)(a1) + 0x6F0268ull;  // cold
            u64 v3 = At<u64>((void*)t0, 0x0);  // cold
            u32 v4 = self->mUnk18;  // cold
            u64 v5 = At<u64>((void*)v3, 0x7B0);  // cold
            u8* early1 = (u8*)self + 0x78;  // cold
            u32 r0 = Fn_710057828C(v2);  // cold
            u64 v6 = self->mUnk20;  // cold
            u64 v7 = At<u64>((void*)v6, 0x38);  // cold
            new ((loc0 + 0x0)) Result(Fn_71001A574C(v5, G_71013D668C, (u64)v4, (u64)r0, (u8*)self + 0x40, v7, (u8*)v7 + 0x30));  // cold
            Fn_71006AD6B0(early1, (loc0 + 0x0));  // cold
            Fn_ReleaseSlotEntryRef((loc0 + 0x0));  // cold
            u64 v8 = self->mUnk20;  // cold
            At<void*>(loc0, 0x0) = self;  // cold
            At<void*>(loc0, 0x8) = G_710128B668;  // cold
            At<u64>(loc0, 0x10) = 0x0;  // cold
            At<u64>(loc0, 0x18) = 0x0;  // cold
            new ((loc38 + 0x0)) Result(Fn_CallbackOwner5943D0_AddCallback(v8, (loc0 + 0x0)));  // cold
            u64 v9 = At<u64>(loc38, 0x0);  // cold
            At<u64>(loc38, 0x0) = 0x0;  // cold
            u64 v10 = self->mUnk38;  // cold
            if ((u8*)v10 != (u8*)v9) {  // cold
                self->mUnk38 = v9;  // cold
                if (!(v10 == 0)) {  // cold
                    u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                    u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                    ((void (*)(u64))v12)(v10);  // cold
                    u64 v13 = At<u64>(loc38, 0x0);  // cold
                    if (!(v13 == 0)) {  // cold
                        At<u64>(loc38, 0x0) = 0x0;  // cold
                        u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                        u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                        ((u64 (*)(u64))v15)(v13);  // cold
                    }
                }
            }
        }
    }
}
