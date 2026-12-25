// Sends a state with four bytes (taken in the order 2, 3, 0, 1) as the connection argument: the
// value object is copied into a new counted holder (vtable 0x71017DE138) that the arguments own;
// the sender carries only the component id. Names are guesses.
#include "ui/SendStateFrom.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840
void SendStateWithArgs(CEntityComponent* self, StateId state, StateContext* ctx,
                       SenderInfo* sender, ConnectionArgs* args);  // 0x71004066E8

extern u8 vt_71017DFBF0[] __asm__("vt_71017DFBF0");  // 0x71017DFBF0
extern u8 vt_71017DE138[] __asm__("vt_71017DE138");  // 0x71017DE138

struct Value1030BD0 {
    struct Fields {
        u32 mA;  // 0x00
        u32 mB;  // 0x04
        u32 mC;  // 0x08
        u32 mD;  // 0x0C
        u32 mE;  // 0x10
    };
    void* mVtable;  // 0x00
    Fields mF;      // 0x08

    Value1030BD0() __asm__("_ZN10Obj10444ECC1Ev");  // 0x71010444EC
};
void ValueDtor1030BD0(Value1030BD0* self) __asm__("Fn_710014D92C");  // 0x710014D92C

struct Holder1030BD0 {
    void* mVtable;          // 0x00
    s32 mRefCount;          // 0x08
    Value1030BD0 mValue;    // 0x10
};

// ConnectionArgs as plain slots: the empty reference it starts with is dropped at once
struct ArgsSlots1030BD0 {
    void* target;       // 0x00
    RefCounted* owner;  // 0x08
};

void SendColor1030BD0(StateContext* ctx, CEntityComponent* self, StateId state,
                      const u8* bytes);  // 0x7101030BD0

// M: the holder init keeps a dead copy of the new pointer (mov x8, x0), so registers shift
// 0x7101030BD0
void SendColor1030BD0(StateContext* ctx, CEntityComponent* self, StateId state, const u8* bytes) {
    SenderInfo sender;
    sender.sender = self->mId;
    sender.valid = false;
    Value1030BD0 value;
    value.mF.mA = bytes[2];
    value.mF.mB = bytes[3];
    value.mF.mC = bytes[0];
    value.mF.mD = bytes[1];
    value.mF.mE = 0;
    Holder1030BD0* h = (Holder1030BD0*)operator new(sizeof(Holder1030BD0), "NA(0)", nullptr);
    h->mRefCount = 1;
    h->mValue.mVtable = vt_71017DFBF0;
    h->mVtable = vt_71017DE138;
    h->mValue.mF = value.mF;
    ArgsSlots1030BD0 args;
    args.target = &h->mValue;
    args.owner = (RefCounted*)h;
    RefCounted* empty = &gNullResourceDirect;
    asm("" : "+r"(empty));
    empty->AddRef();
    if (__atomic_sub_fetch(&empty->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        empty->Destroy();
    SendStateWithArgs(self, state, ctx, &sender, (ConnectionArgs*)&args);
    if (__atomic_sub_fetch(&args.owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        args.owner->Destroy();  // cold
    ValueDtor1030BD0(&value);
}
