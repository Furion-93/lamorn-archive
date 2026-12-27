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

struct Obj11DB5F4 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
};

struct Arg1_11DB5F4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
};

void Fn_71011DB5F4(Obj11DB5F4* self, Arg1_11DB5F4* a1) __asm__("Fn_71011DB5F4");

// 0x71011DB5F4
void Fn_71011DB5F4(Obj11DB5F4* self, Arg1_11DB5F4* a1) {
    SharedSource* p = At<SharedSource*>(self, 0x0);
    At<TSharedPtr<SharedObject>>(a1, 0x0).MoveFromCold(p ? TSharedPtr<SharedObject>(p->Get())
                           : TSharedPtr<SharedObject>());  // warm 1
    SharedSource* q = At<SharedSource*>(self, 0x10);
    At<TSharedPtr<SharedObject>>(a1, 0x10).MoveFromCold(q ? TSharedPtr<SharedObject>(q->Get())
                           : TSharedPtr<SharedObject>());  // warm 1
    At<u8>(a1, 0x20) = At<u8>(self, 0x20);
    At<u8>(a1, 0x21) = At<u8>(self, 0x21);
}
