// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017C5A00[] __asm__("g_71017C5A00");

struct Obj3ACFCC {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
};

struct Arg1_3ACFCC {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

void Fn_71003ACFCC(Obj3ACFCC* self, Arg1_3ACFCC* a1) __asm__("Fn_71003ACFCC");

// 0x71003ACFCC
void Fn_71003ACFCC(Obj3ACFCC* self, Arg1_3ACFCC* a1) {  // hot 100000
    alignas(16) u8 frame[0x10];
    self->mVtable = Vtable_71017BDA60;
    self->mUnk08 = (u8)((u32)a1->mUnk40);
    self->mUnk10 = a1->mUnk48;
    a1->mUnk40 = 0;
    self->mUnk18 = a1->mUnk18;
    self->mUnk1C = (u8)(self->mUnk1C & 0xF8u);
    u32 v4 = (u32)a1->mUnk3C;
    self->mUnk20 = 0;
    self->mUnk1C = (u8)(0xD0u | (v4 << 3));
    self->mUnk28 = (u8)((u32)a1->mUnk50);
    self->mUnk30 = a1->mUnk58;
    a1->mUnk50 = 0;
    self->mUnk50 = 0;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    u8* v7 = (u8*)self->mUnk30;
    self->mVtable = Vtable_71017C5A00;
    self->mUnk48 = 0xFFFFFFFF;
    u32 v8 = At<u32>(v7, 0x50);
    u64 v10 = At<u64>(v7, 0x48);
    self->mUnk58 = (u64)(At<u64>(v7, 0x40));
    self->mUnk60 = v10;
    self->mUnk68 = v8;
    self->mUnk6C = 0xFFFFFFFF;
    u64 v11 = At<u64>(v7, 0x30);
    u64 m19;
    if (v11 == 0) {
        At<u8>(frame, 0) = 0;  // count 5
        At<u64>(frame, 0x8) = 0;  // count 5
        m19 = 0;  // count 5
    } else {
        new (frame) Result(((Result (*)(u64, void*))VtableEntry(v11, 0x28))(v11, v7 + 0x30));  // count 50000
        u32 v14 = At<u8>(frame, 0);  // count 50000
        if (v14 == 0) {  // count 50000
            m19 = 0;
        } else {
            u64 v15 = At<u64>(frame, 0x8);  // count 50000
            At<u8>(frame, 0) = 0;  // count 50000
            m19 = v15;  // count 50000
        }
    }
    u64 v16 = self->mUnk50;  // count 50000
    if (v16 != m19) {  // count 50000
        self->mUnk50 = m19;  // count 50000
        if (v16 != 0) {  // count 50000
            ((u64 (*)(u64))VtableEntry(v16, 0x8))(v16);  // count 50000
            if (At<u8>(frame, 0) != 0) {  // count 50000
                u64 v20 = At<u64>(frame, 0x8);  // count 5
                if (v20 != 0) {  // count 5
                    ((u64 (*)(u64))VtableEntry(v20, 0x8))(v20);  // count 5
                }
            }
        }
    }
}
