// Component 0x0CE6F658: sends a state with four bytes, in the order 2, 3, 0, 1, as its value. The sender has no
// reference. Whether they are a colour is a guess, as are the names.
#include "memory/Alloc.h"
#include "ui/SendStateFrom.h"
#include "util/Atomic.h"
#include "util/RefPairs.h"
#include "util/ValueBlock.h"

void SendStateWithArgs(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender,
                       ConnectionArgs* args);  // 0x71004066E8

extern u8 gColorValueVtbl[] __asm__("vt_71017DFBF0");  // 0x71017DFBF0
extern u8 gColorBlockVtbl[] __asm__("vt_71017DE138");  // 0x71017DE138

struct ColorValue {
    struct Fields {
        u32 mA;  // 0x00
        u32 mB;  // 0x04
        u32 mC;  // 0x08
        u32 mD;  // 0x0C
        u32 mE;  // 0x10
    };
    void* mVtable;   // 0x00
    Fields mFields;  // 0x08

    ColorValue() __asm__("_ZN10Obj10444ECC1Ev");  // 0x71010444EC
};
void DestroyValue(ColorValue* self) __asm__("Fn_710014D92C");  // 0x710014D92C

void SendStateWithBytes(StateContext* ctx, CEntityComponent* self, StateId state,
                        const u8* bytes) __asm__("_Z16SendColor1030BD0P12StateContextP16CEntityComponent7StateIdPKh");

// M: the holder init keeps a dead copy of the new pointer (mov x8, x0), so registers shift
// 0x7101030BD0
void SendStateWithBytes(StateContext* ctx, CEntityComponent* self, StateId state, const u8* bytes) {
    SenderInfo sender;
    sender.sender = self->mId;
    sender.valid = false;
    ColorValue value;
    value.mFields.mA = bytes[2];
    value.mFields.mB = bytes[3];
    value.mFields.mC = bytes[0];
    value.mFields.mD = bytes[1];
    value.mFields.mE = 0;
    ValueBlock<ColorValue>* block = AllocFor<ValueBlock<ColorValue>>();
    block->mRefCount = 1;
    block->mObj.mVtable = gColorValueVtbl;
    block->mVtable = gColorBlockVtbl;
    block->mObj.mFields = value.mFields;
    SharedRef args;  // ConnectionArgs; the empty reference that it starts with is dropped at once
    args.mPtr = &block->mObj;
    args.mOwner = (RefCounted*)block;
    RefCounted* empty = &gNullResourceDirect;
    asm("" : "+r"(empty));
    empty->AddRef();
    if (DropCount(&empty->mRefCount) <= 0)
        empty->Destroy();
    SendStateWithArgs(self, state, ctx, &sender, (ConnectionArgs*)&args);
    if (DropCount(&args.mOwner->mRefCount) <= 0)
        args.mOwner->Destroy();  // cold
    DestroyValue(&value);
}
