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

extern u8 G_7100F578E4[] __asm__("g_7100F578E4");
Result Fn_71001A574C(u64, u64, u64, u64, u64, u64, void*) __asm__("Fn_71001A574C");
u64 Fn_710057828C(u64) __asm__("Fn_710057828C");
void Fn_71009DCB38(void*) __asm__("Fn_71009DCB38");
void Fn_71009DCBF0(void*, u64) __asm__("Fn_71009DCBF0");
void Fn_71009DCCB4(void*, void*) __asm__("Fn_71009DCCB4");
Result Fn_CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");
void Fn_ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef");

struct Obj9DC9F4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x34];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x5C];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x88];
    u64 mUnk160;  // 0x160
};

u64 Fn_71009DC9F4(Obj9DC9F4* self, u8* a1) __asm__("Fn_71009DC9F4");

// 0x71009DC9F4
u64 Fn_71009DC9F4(Obj9DC9F4* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u32 v0 = self->mUnk70;
    if (!(v0 == 0)) {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x7B0);
        u32 v3 = self->mUnk38;
        u64 v4 = self->mUnk20;
        u64 t1 = (u64)((v3 == 0x0u) ? 0x0ull : (u64)(u64)((u8*)self + 0x38));
        Fn_71009DCB38((u8*)self + 0xD8);
        u64 v5 = (u64)(s32)self->mUnk70;
        Fn_71009DCBF0((u8*)self + 0xD8, v5);
        u64 v6 = (u64)(s32)self->mUnk70;
        if (!((u32)v6 == 0)) {
            u64 v7 = self->mUnkD0;
            u64 t2 = (u64)(v6 << 4);
            u64 l0 = v7;
            u64 l1 = t2;
            for (;;) {
                u32 v8 = self->mUnk18;
                u64 r2 = Fn_710057828C(v4);
                u64 v9 = At<u64>((void*)v4, 0x38);
                new ((loc8 + 0x0)) Result(Fn_71001A574C(v2, l0, (u64)v8, (u64)(u32)r2, t1, v9, (u8*)v9 + 0x30));
                Fn_71009DCCB4((u8*)self + 0xD8, (loc8 + 0x0));
                Fn_ReleaseSlotEntryRef((loc8 + 0x0));
                u64 t3 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v10 = self->mUnk20;
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7100F578E4;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc28 + 0x0)) Result(Fn_CallbackOwner5943D0_AddCallback(v10, (loc8 + 0x0)));
    u64 v11 = At<u64>(loc28, 0x0);
    At<u64>(loc28, 0x0) = 0x0;
    u64 v12 = self->mUnk160;
    u64 m28;
    if ((u8*)v12 != (u8*)v11) {
        self->mUnk160 = v11;
        u64 m27;
        if (v12 == 0) {
            m27 = v12;
        } else {
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64))v14)(v12);
            u64 v15 = At<u64>(loc28, 0x0);
            u64 m25;
            if (v15 == 0) {
                m25 = v15;
            } else {
                At<u64>(loc28, 0x0) = 0x0;
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                u64 r8 = ((u64 (*)(u64))v17)(v15);
                m25 = r8;
            }
            m27 = m25;
        }
        m28 = m27;
    } else {
        m28 = v12;
    }
    return m28;
}
