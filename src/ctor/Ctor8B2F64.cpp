// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void MoveBuf(void*, void*) __asm__("Fn_7100821E40");
u64 Fn_71008B311C(void*) __asm__("Fn_71008B311C");
Result Fn_71008B3250(void*, u64, u64) __asm__("Fn_71008B3250");
u64 Fn_71008B3290(void*) __asm__("Fn_71008B3290");
u64 AllocTagged(void*, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj8B2F64 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Init8B2F64(Obj8B2F64* self);

// 0x71008B2F64
u32 Init8B2F64(Obj8B2F64* self) {
    alignas(16) u8 frame[0x10];
    if (self->mUnk48 == 0) {
        u64 r0 = Fn_71008B311C(self);
        self->mUnk50 = r0;
        u64 r1 = Fn_71008B3290(self);
        u64 t0 = (u64)(s32)(u32)r1;
        u64 r2 = AllocTagged((u8*)r0 + 0x1, 2, 1, t0, kAllocTag, G_710139F555);
        At<u64>(frame, 0x8) = r2;
        At<u8>(frame, 0) = (u8)(r2 != 0);
        MoveBuf((u8*)self + 0x40, frame);
        u32 v1 = At<u8>(frame, 0);
        if (v1 != 0) {
            u64 v2 = At<u64>(frame, 0x8);
            if (v2 != 0) {
                u8* v3 = At<u8*>(G_710182C348, 0x10);
                u8* t5 = (u8*)((u64)(v3) + (((v2 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
                u64 v5 = At<u64>(t5, 0);
                u64 v6 = At<u64>(G_710182C348, 0x20);
                u64 t6 = (v5 == 0) ? v6 : v5;
                if (t6 != 0) {
                    u8* v7 = At<u8*>(t6, 0);
                    ((void (*)(u64, u64))At<u64>(v7, 0x30))(t6, v2);
                }
            }
        }
        u64 v9 = self->mUnk48;
        u64 v10 = self->mUnk50;
        new (frame) Result(Fn_71008B3250(self, v9, v10));
        u64 v11 = self->mUnk30;
        if (v11 != At<u64>(frame, 0)) {
            u64 v13 = self->mUnk38;
            if ((s32)DROP_REF_COUNT(v13) <= 0) {
                u64 v14 = self->mUnk38;
                u8* v15 = At<u8*>(v14, 0);
                ((void (*)(u64))At<u64>(v15, 0x8))(v14);
            }
            u64 v17 = At<u64>(frame, 0);
            u64 v18 = At<u64>(frame, 0x8);
            u64 v19 = At<u64>(gNullOwner, 0);
            self->mUnk30 = v17;
            self->mUnk38 = v18;
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = v19;
            ADD_REF_COUNT(v19);
        }
        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
            u64 v21 = At<u64>(frame, 0x8);
            u8* v22 = At<u8*>(v21, 0);
            u64 v23 = At<u64>(v22, 0x8);
            ((void (*)(u64))v23)(v21);
        }
    }
    u64 v24 = self->mUnk30;
    u8* v25 = At<u8*>(v24, 0);
    u64 v26 = At<u64>(v25, 0x18);
    u64 r8 = ((u64 (*)(u64))v26)(v24);
    if ((((u32)r8 >> 0) & 1) != 0) {
        u8* v27 = (u8*)self->mUnk48;
        u64 v28 = self->mUnk50;
        u8* t19 = (u8*)((u64)(v27) + v28);
        At<u8>(t19, 0) = 0;
    }
    return (u32)r8 & 1;
}
