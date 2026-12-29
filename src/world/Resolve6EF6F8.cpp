// Resolves an item for a request: a node of kind 5 is held for the call and its derived value is
// handed to Fn_71002AC260 first; the request's provider then finds the item, which (for owners with
// +0x2A set, unless a plain node is set) is first mapped through the item itself, and goes to slot
// 0x90. Always true. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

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

struct Item : VirtualSlots<15> {
    virtual Item* Map(void* character, RefObj* node);  // 0x78
};

struct Request;
struct Provider : VirtualSlots<3> {
    virtual Item* Find(void* character, Request* request);  // 0x18
};

struct Owner;
struct Request {
    u8 unk00[0x28];
    Provider* mProvider;  // 0x28
    Owner* mOwner;        // 0x30
    RefObj* mNode;        // 0x38
};

struct Owner : VirtualSlots<18> {
    virtual void Apply(void* character, Item* item);  // 0x90

    u8 unk08[0x18];
    RefObj* mNode;   // 0x20
    u8 unk28[2];
    bool mMapItems;  // 0x2A
};

u64 Prepare(Owner* self, void* character, RefObj* value) __asm__("Fn_71002AC260");

bool Resolve(Owner* self, void* character, Request* request)
    __asm__("_Z13Resolve6EF6F8P11Owner6EF6F8PvP13Request6EF6F8");

// M: block layout (the held node and the mapping are laid out in source order); harness: 81 of
// 81 instructions, no difference; tools/synth/Resolve6EF6F8.py REAL-EQUAL 100 % / 98 %, breaks (kind test,
// map condition, reference count) caught
// 0x71006EF6F8
bool Resolve(Owner* self, void* character, Request* request) {  // hot
    Ref held = {nullptr};
    RefObj* node = self->mNode;
    if (node && node->mBits >> 28 == 5) {
        node->mRefCount++;  // cold
        held.mPtr = node;  // cold
        Ref value = Derive(node);  // cold
        Prepare(self, character, value.mPtr);  // cold
    }
    request->mOwner = self;
    request->mNode = self->mNode;
    Item* item = request->mProvider->Find(character, request);
    if (item) {
        if (self->mMapItems && (held.mPtr || !self->mNode))
            item = item->Map(character, held.mPtr);  // warm
        if (item)
            self->Apply(character, item);
    }
    return true;
}
