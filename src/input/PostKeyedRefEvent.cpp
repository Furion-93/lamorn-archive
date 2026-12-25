// Posts a kind-0 input event whose data is a shared copy of a {key, reference} pair (type id
// 0x30445548). Names are guesses.
#include "main/Event.h"
#include "util/Opaque.h"

extern u8 gKeyedRefPayloadBlockVtbl[] __asm__("g_710180A6F0");  // control block
extern u8 gKeyedRefPayloadVtbl[] __asm__("g_710180A720");       // the embedded object

// referenced directly here (adrp+add), not through the GOT
extern RefCounted gNullResourceDirect __asm__("gNullResource");

struct KeyedRefSource {
    u64 key;
    RefCounted* ref;
};

// control block (RefCounted) with the payload object at +0x10
struct KeyedRefPayloadBlock {
    void* vtbl;           // 0x00
    s32 refCount;         // 0x08
    u8 unk0C[4];
    void* objVtbl;        // 0x10
    u32 typeId;           // 0x18
    u8 unk1C[4];
    u64 key;              // 0x20
    RefCounted* ref;      // 0x28
};

void PostKeyedRefEvent(InputSystem* sys, const KeyedRefSource* src);  // 0x71001D21F0

// m: only the order of the three cold Destroy blocks differs
// 0x71001D21F0
void PostKeyedRefEvent(InputSystem* sys, const KeyedRefSource* src) {  // hot 100000
    if (!src->key)
        return;
    KeyedRefPayloadBlock* b = (KeyedRefPayloadBlock*)operator new(sizeof(KeyedRefPayloadBlock), "NA(0)", nullptr);
    b->refCount = 1;
    b->objVtbl = gKeyedRefPayloadVtbl;
    b->vtbl = gKeyedRefPayloadBlockVtbl;
    b->typeId = 0x30445548;
    b->key = src->key;
    b->ref = src->ref;
    b->ref->AddRef();
    RefCounted* owner = (RefCounted*)b;
    {
        // the moved-from pointer
        RefCounted* null = Opaque(&gNullResourceDirect);
        null->AddRef();
        null = Opaque(null);
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    Event e(0, &b->objVtbl, TRef<RefCounted>(owner, TRef<RefCounted>::Adopt{}));  // inline ~TRef
    sys->Post(e);
}  // inline ~TRef
