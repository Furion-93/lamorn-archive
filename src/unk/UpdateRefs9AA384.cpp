// Fetches two {key, reference} pairs for the object at +0x10 (from the world's pair at +0x6F0288,
// through 0x71003B8780) and takes each one over whose key differs from the stored one. Three
// identical copies (D). Names are guesses.
#include "util/RefCounted.h"
#include "util/Opaque.h"

struct KeyRef9AA384 {
    u64 mKey;
    RefCounted* mRef;  // 0x08
};

// the fetched pairs; released out of line (TwoRefs5AD400::Release)
struct TwoKeyRefs9AA384 {
    KeyRef9AA384 mA;  // 0x00
    KeyRef9AA384 mB;  // 0x10

    void Release() __asm__("_ZN13TwoRefs5AD4007ReleaseEv");  // 0x71005AD400
};

struct Pair9AA384 {
    void* a;
    void* b;
};
TwoKeyRefs9AA384 FetchKeyRefs3B8780(Pair9AA384 pair, void* obj, void* unused) __asm__("Fn_71003B8780");

struct World9AA384 {
    u8 unk00[0x6F0288];
    Pair9AA384 mPair;  // 0x6F0288
};

struct Obj9AA384 {
    u8 unk00[0x10];
    u8* mObj;         // 0x10
    KeyRef9AA384 mA;  // 0x18
    KeyRef9AA384 mB;  // 0x28
};


void UpdateRefs9AA384(Obj9AA384* self, World9AA384* world) __asm__("Fn_71009AA384");
// 0x71009AA384
// m: block layout and prologue order differ (the original computes the pair address first)
void UpdateRefs9AA384(Obj9AA384* self, World9AA384* world) {  // hot
    TwoKeyRefs9AA384 refs = FetchKeyRefs3B8780(*Opaque(&world->mPair), self->mObj + 8, nullptr);
    if (self->mA.mKey != refs.mA.mKey) {  // warm 2
        if (__atomic_sub_fetch(&self->mA.mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
            self->mA.mRef->Destroy();  // cold
        self->mA.mKey = refs.mA.mKey;  // cold
        self->mA.mRef = refs.mA.mRef;  // cold
        refs.mA.mRef->AddRef();  // cold
    }
    if (self->mB.mKey != refs.mB.mKey) {  // warm 2
        if (__atomic_sub_fetch(&self->mB.mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
            self->mB.mRef->Destroy();  // cold
        self->mB.mKey = refs.mB.mKey;  // cold
        self->mB.mRef = refs.mB.mRef;  // cold
        refs.mB.mRef->AddRef();  // cold
    }
    refs.Release();
}
