// Resolves an item for a request: a node of kind 5 is held for the call and its derived value is
// handed to Fn_71002AC260 first; the request's provider then finds the item, which (for owners with
// +0x2A set, unless a plain node is set) is first mapped through the item itself, and goes to slot
// 0x90. Always true. Names are guesses.
#include "types.h"

struct RefObj {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
    s32 mRefCount;           // 0x08
    u32 mBits;               // 0x0C, kind in the top four bits
};

// a non-atomic intrusive reference
struct Ref {
    RefObj* mPtr;
    ~Ref() {
        if (mPtr && --mPtr->mRefCount <= 0)
            mPtr->Destroy();  // cold
    }
};

Ref Derive(RefObj* node) __asm__("Fn_71006EF83C");

struct Item {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual Item* Map(void* a1, RefObj* node);  // 0x78
};

struct Request;
struct Provider {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual Item* Find(void* a1, Request* request);  // 0x18
};

struct Owner;
struct Request {
    u8 unk00[0x28];
    Provider* mProvider;  // 0x28
    Owner* mOwner;        // 0x30
    RefObj* mNode;        // 0x38
};

struct Owner {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Apply(void* a1, Item* item);  // 0x90

    u8 unk08[0x18];
    RefObj* mNode;   // 0x20
    u8 unk28[2];
    bool mMapItems;  // 0x2A
};

u64 Prepare(Owner* self, void* a1, RefObj* value) __asm__("Fn_71002AC260");

bool Resolve(Owner* self, void* a1, Request* request)
    __asm__("_Z13Resolve6EF6F8P11Owner6EF6F8PvP13Request6EF6F8");

// M: block layout (the held node and the mapping are laid out in source order); harness: 81 of
// 81 instructions, no difference; tools/synth/Resolve6EF6F8.py REAL-EQUAL 100 % / 98 %, breaks (kind test,
// map condition, reference count) caught
// 0x71006EF6F8
bool Resolve(Owner* self, void* a1, Request* request) {  // hot
    Ref held = {nullptr};
    RefObj* node = self->mNode;
    if (node && node->mBits >> 28 == 5) {
        node->mRefCount++;  // cold
        held.mPtr = node;  // cold
        Ref value = Derive(node);  // cold
        Prepare(self, a1, value.mPtr);  // cold
    }
    request->mOwner = self;
    request->mNode = self->mNode;
    Item* item = request->mProvider->Find(a1, request);
    if (item) {
        if (self->mMapItems && (held.mPtr || !self->mNode))
            item = item->Map(a1, held.mPtr);  // warm
        if (item)
            self->Apply(a1, item);
    }
    return true;
}
