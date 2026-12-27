// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100F578E4[] __asm__("g_7100F578E4");
Result Fn_71001A574C(u64, void*, u64, u64, u64, u64, void*) __asm__("Fn_71001A574C");
u32 GetWorldId(u64) __asm__("Fn_710057828C");
void Fn_71009DCB38(void*) __asm__("Fn_71009DCB38");
void Fn_71009DCBF0(void*, u64) __asm__("Fn_71009DCBF0");
void Fn_71009DCCB4(void*, void*) __asm__("Fn_71009DCCB4");
Result CallbackOwner5943D0_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");
void ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef");

struct Obj9DC9F4 {
    u8 mPad00[0x18];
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
u64 Fn_71009DC9F4(Obj9DC9F4* self, u8* a1) {  // hot
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    if (self->mUnk70 != 0) {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v2 = At<u64>(At<u64>(t0, 0), 0x7B0);
        u8* inner = (u8*)self + 0x38;
        u64 t1 = (u64)((At<u32>(inner, 0) == 0) ? 0 : (u64)inner);
        asm("" : "+r"(inner));
        u64 v4 = self->mUnk20;
        Fn_71009DCB38((u8*)self + 0xD8);
        u64 v5 = (u64)(s32)self->mUnk70;
        Fn_71009DCBF0((u8*)self + 0xD8, v5);
        u64 v6 = (u64)(s32)self->mUnk70;
        if ((u32)v6 != 0) {
            u64 t2 = v6 << 4;
            u8 (*l0)[0x10] = (u8 (*)[0x10])(At<u64>(inner, 0x98));
            u8 (*e0)[0x10] = l0 + v6;
            for (; l0 != e0; ++l0) {
                u32 v8 = self->mUnk18;  // count 100000
                u64 r2 = GetWorldId(v4);  // count 100000
                u64 v9 = At<u64>(v4, 0x38);  // count 100000
                new (loc8) Result(Fn_71001A574C(v2, (void*)(((u64)l0)), (u64)v8, (u64)(u32)r2, t1, v9, (u8*)v9 + 0x30));  // count 100000
                Fn_71009DCCB4((u8*)self + 0xD8, loc8);  // count 100000
                ReleaseSlotEntryRef(loc8);  // count 100000
            }
        }
    }
    u64 v10 = self->mUnk20;
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_7100F578E4;
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (loc28) Result(CallbackOwner5943D0_AddCallback(v10, loc8));
    u64 v11 = At<u64>(loc28, 0);
    At<u64>(loc28, 0) = 0;
    u64 v12 = self->mUnk160;
    u64 m28;
    if ((u8*)v12 != (u8*)v11) {
        self->mUnk160 = v11;  // cold
        u64 m27;  // cold
        if (v12 == 0) {  // cold
            m27 = v12;
        } else {
            ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
            u64 v15 = At<u64>(loc28, 0);  // cold
            u64 m25;  // cold
            if (v15 == 0) {  // cold
                m25 = v15;
            } else {
                At<u64>(loc28, 0) = 0;  // cold
                u64 r8 = ((u64 (*)(u64))VtableEntry(v15, 0x8))(v15);  // cold
                m25 = r8;  // cold
            }
            m27 = m25;
        }
        m28 = m27;
    } else {
        m28 = v12;
    }
    return m28;  // count 100000
}
