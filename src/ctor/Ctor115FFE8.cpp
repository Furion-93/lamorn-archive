// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/SharedPtr.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct SharedObject {};
struct SharedDerived10DFCB0 : SharedObject {};

struct SharedSource {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual TSharedPtr<SharedDerived10DFCB0> Get();  // vtable +0x20
};

struct Obj115FFE8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u32 mUnk28;  // 0x28
};

struct Arg1_115FFE8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

void Fn_710115FFE8(Obj115FFE8* self, Arg1_115FFE8* a1) __asm__("Fn_710115FFE8");

// 0x710115FFE8
void Fn_710115FFE8(Obj115FFE8* self, Arg1_115FFE8* a1) {  // hot
    SharedSource* p = At<SharedSource*>(self, 0x8);
    At<TSharedPtr<SharedObject>>(a1, 0x8).MoveFromCold(p ? TSharedPtr<SharedObject>(p->Get())
                           : TSharedPtr<SharedObject>());  // warm 1
    SharedSource* q = At<SharedSource*>(self, 0x18);
    At<TSharedPtr<SharedObject>>(a1, 0x18).MoveFromCold(q ? TSharedPtr<SharedObject>(q->Get())
                           : TSharedPtr<SharedObject>());  // warm 1
    a1->mUnk28 = self->mUnk28;
}
