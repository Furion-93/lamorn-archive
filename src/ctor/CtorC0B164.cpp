// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100215B00[] __asm__("g_7100215B00");
Result Fn_CallbackOwner4CC270_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback") NOCAPTURE;

struct ObjC0B164 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
};

void InitC0B164(ObjC0B164* self, u64 a1);

// 0x7100C0B164
void InitC0B164(ObjC0B164* self, u64 a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u64 v0 = self->mUnk48;
    if (v0 != 0) {
        u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
        u8* v2 = At<u8*>(v0, 0);
        u32 t1 = t0 == 0xD8u;
        ((void (*)(u64, void*, u64))At<u64>(v2, 0x10))(v0, (u8*)self + 0x40, (u64)t1);
    }
    u64 v4 = self->mUnk88;
    if (v4 != 0) {
        u32 t2 = (u32)(((u32)self->mUnk1C) & 0xF8u);
        u8* v6 = At<u8*>(v4, 0);
        u32 t3 = t2 == 0xD8u;
        ((void (*)(u64, void*, u64))At<u64>(v6, 0x10))(v4, (u8*)self + 0x80, (u64)t3);
    }
    u32 t4 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    u64 v9 = self->mUnkC0;
    if (t4 == 0xD8u) {
        if (v9 == 0) {
            u64 t5 = (u64)self->mUnkC8 & 0x1FFFFull;
            u8* t6 = (u8*)((u64)((Stride<16>*)(u64)a1 + t5));
            u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
            u64 v11 = At<u64>(t7, 0);
            ((void (*)(u64))(At<u64>(At<u8*>(v11, 0), 0x10)))(v11);
            At<void*>(loc8, 0) = self;
            At<void*>(loc8, 0x8) = G_7100215B00;
            At<u64>(loc8, 0x10) = 0;
            At<u64>(loc8, 0x18) = 0;
            new (loc28) Result(Fn_CallbackOwner4CC270_AddCallback(v11, loc8));
            u64 v14 = At<u64>(loc28, 0);
            u64 v15 = self->mUnkC0;
            if (v15 != v14) {
                self->mUnkC0 = v14;
                if (v15 != 0) {
                    ((u64 (*)(u64))(At<u64>(At<u8*>(v15, 0), 0x8)))(v15);
                }
            }
        }
        return;
    }
    if (v9 != 0) {
        self->mUnkC0 = 0;
        u64 v19 = (u64)VtableEntry(v9, 0x8);
        ((u64 (*)(u64, u64))v19)(v9, v19);
        return;
    }
}
