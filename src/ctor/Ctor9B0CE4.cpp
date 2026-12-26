// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 G_71005CCB3C[] __asm__("g_71005CCB3C");
extern u8 G_710125F88C[] __asm__("g_710125F88C");
void Fn_710044A75C(void*, void*, u32) __asm__("Fn_710044A75C");
void Fn_71009B0E98(void*, void*) __asm__("Fn_71009B0E98");
Result Fn_CallbackOwner4CC270_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback") NOCAPTURE;
Result Fn_CallbackOwner5DC6CC_AddCallback(u64,
                                          void*) __asm__("_ZN19CallbackOwner5DC6CC11AddCallbackERK14InlineCallback") NOCAPTURE;

struct Obj9B0CE4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x1C];
    u32 mUnk64;  // 0x64
    u8 mPad68[0x8];
    u32 mUnk70;  // 0x70
};

u64 Init9B0CE4(Obj9B0CE4* self, u8* a1);

// 0x71009B0CE4
u64 Init9B0CE4(Obj9B0CE4* self, u8* a1) {
    alignas(8) u8 loc58[0x18];
    alignas(16) u8 loc0[0x58];
    Fn_710044A75C(self, a1, 0);
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        if (At<u8>((u8*)self->mUnk30, 0x270) != 0) {
            Fn_71009B0E98(self, a1);
        }
        u32 v3 = self->mUnk70;
        u8* t3 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v3 & 0x1FFFFull)]);
        u64 v4 = At<u64>(t3, 0);
        ((void (*)(u64))VtableEntry(v4, 0x10))(v4);
        At<void*>(loc0, 0x20) = self;
        At<void*>(loc0, 0x28) = G_71005CCB3C;
        At<u64>(loc0, 0x30) = 0;
        At<u64>(loc0, 0x38) = 0;
        new (loc0) Result(Fn_CallbackOwner4CC270_AddCallback(v4, loc0 + 0x20));
        u64 v7 = At<u64>(loc0, 0);
        At<u64>(loc0, 0) = 0;
        u64 v8 = self->mUnk38;
        if ((u8*)v8 != (u8*)v7) {
            self->mUnk38 = v7;
            if (v8 != 0) {
                ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
                u64 v11 = At<u64>(loc0, 0);
                if (v11 != 0) {
                    At<u64>(loc0, 0) = 0;
                    ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
                }
            }
        }
        u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk64 & 0x1FFFFull)]);
        u64 v15 = At<u64>(t6, 0);
        ((void (*)(u64))VtableEntry(v15, 0x10))(v15);
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_710125F88C;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        new (loc58) Result(Fn_CallbackOwner5DC6CC_AddCallback(v15, loc0));
        u64 v18 = At<u64>(loc58, 0);
        At<u64>(loc58, 0) = 0;
        u64 v19 = self->mUnk40;
        u64 m12;
        if ((u8*)v19 == (u8*)v18) {
            m12 = v19;
        } else {
            self->mUnk40 = v18;
            u64 m10;
            if (v19 == 0) {
                m10 = v19;
            } else {
                ((void (*)(u64))VtableEntry(v19, 0x8))(v19);
                u64 v22 = At<u64>(loc58, 0);
                u64 m8;
                if (v22 == 0) {
                    m8 = v22;
                } else {
                    At<u64>(loc58, 0) = 0;
                    u8* v23 = At<u8*>(v22, 0);
                    u64 r9 = ((u64 (*)(u64))At<u64>(v23, 0x8))(v22);
                    m8 = r9;
                }
                m10 = m8;
            }
            m12 = m10;
        }
        return m12;
    } else {
        u64 v25 = self->mUnk38;
        if (v25 != 0) {
            self->mUnk38 = 0;
            u64 v27 = (u64)VtableEntry(v25, 0x8);
            ((void (*)(u64))v27)(v25);
        }
        u64 v28 = self->mUnk40;
        if (v28 != 0) {
            self->mUnk40 = 0;
            u64 v30 = (u64)VtableEntry(v28, 0x8);
            return ((u64 (*)(u64, u64))v30)(v28, v30);
        } else {
            return v28;
        }
    }
}
