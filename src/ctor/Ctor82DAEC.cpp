// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result BuildBlock(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void InitNodePool(void*) __asm__("Fn_7100185F04");
void AddShared(void*, u64, void*) __asm__("Fn_7100185F34");
u64 Fn_710082DBF0() __asm__("Fn_710082DBF0");
void NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct Obj82DAEC {
    u64 mUnk00;  // 0x00
};

void Fn_710082DAEC(Obj82DAEC* self) __asm__("Fn_710082DAEC");

// 0x710082DAEC
void Fn_710082DAEC(Obj82DAEC* self) {
    alignas(16) u8 loc10[0x440];
    alignas(16) u8 loc0[0x10];
    self->mUnk00 = 0;
    InitNodePool(loc10);
    At<u64>(loc0, 0x0) = 0;
    At<void*>(loc0, 0x8) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    AddShared(loc10, 0x18, loc0);
    u64 v0 = At<u64>(loc0, 0x8);
    if ((s32)DROP_REF_COUNT(v0) <= 0) {
        u64 v1 = At<u64>(loc0, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    u64 r3 = Fn_710082DBF0();
    new (loc0) Result(BuildBlock(loc10, r3, 0, 0));
    u64 v4 = At<u64>(loc0, 0x0);
    At<u64>(loc0, 0x0) = 0;
    u64 v5 = self->mUnk00;
    if (v5 != v4) {
        self->mUnk00 = v4;  // count 1
        if (v5 != 0) {  // count 1
            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // count 1
            u64 v8 = At<u64>(loc0, 0x0);  // count 1
            if (v8 != 0) {  // count 1
                At<u64>(loc0, 0x0) = 0;  // count 1
                ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // count 1
            }
        }
    }
    NodePool_Clear(loc10);
}
