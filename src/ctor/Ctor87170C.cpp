// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result MakePass() __asm__("Fn_71002D6A30");
void UniquePass(void*) __asm__("Fn_71002D6A88");
void PushPass(void*) __asm__("Fn_71002D6B00");
void Init2D5E58(void*, u64) __asm__("_Z10Init2D5E58P9Obj2D5E58m");

struct Obj87170C {
    u8 mPad00[0x210];
    u32 mUnk210;  // 0x210
    u8 mUnk214;  // 0x214
    u8 mPad215[0x27];
    u32 mUnk23C;  // 0x23C
};

void Fn_710087170C(Obj87170C* self) __asm__("Fn_710087170C");

// 0x710087170C
void Fn_710087170C(Obj87170C* self) {
    alignas(8) u8 frame[0x8];
    Init2D5E58((u8*)self + 0x210, 3);
    for (;;) {
        u32 field210 = self->mUnk210;
        u32 field214 = self->mUnk214;
        u32 field23C = self->mUnk23C;
        u32 picked = field214 == 0 ? 0x3 : field23C;
        if ((s32)field210 >= (s32)picked) {
            break;
        }
        new (frame) Result(MakePass());  // warm 1
        ((void (*)(void*, void*))PushPass)((u8*)self + 0x210, frame);  // warm 1
        UniquePass(frame);  // warm 1
    }
}
