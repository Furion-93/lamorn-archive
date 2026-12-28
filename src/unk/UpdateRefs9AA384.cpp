// Fetches two {key, reference} pairs for the object at +0x10 (from the world's pair at +0x6F0288,
// through 0x71003B8780) and takes each one over whose key differs from the stored one. Three
// identical copies (D). Names are guesses.
#include "util/RefCounted.h"

struct KeyedRef {
    u64 mKey;
    RefCounted* mRef;

    // profile: _ZN8KeyedRef6UpdateERKS_
    [[gnu::always_inline]] void Update(const KeyedRef& other) {
        if (mKey != other.mKey) {
            if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_ACQ_REL) <= 0)  // warm 10
                mRef->Destroy();  // cold
            mKey = other.mKey;  // warm 10
            mRef = other.mRef;  // warm 10
            __atomic_add_fetch(&mRef->mRefCount, 1, __ATOMIC_ACQ_REL);  // warm 10
        }
    }
};

struct KeyedRefPair {
    KeyedRef mA;  // 0x00
    KeyedRef mB;  // 0x10

    ~KeyedRefPair() __asm__("_ZN13TwoRefs5AD4007ReleaseEv");
};

struct WorldPair {
    u8 _000000[0x6F0288];
    u64 mFirst;   // 0x6F0288
    u64 mSecond;  // 0x6F0290
};

struct RefSource {
    u8 _00[8];
    u8 mKey[8];  // 0x08
};

struct RefUser {
    u8 _00[0x10];
    RefSource* mSource;  // 0x10
    KeyedRef mA;         // 0x18
    KeyedRef mB;         // 0x28
};

KeyedRefPair FetchRefs(u64 first, u64 second, void* key, u64 unk) __asm__("Fn_71003B8780");

void UpdateRefs(RefUser* self, WorldPair* world) __asm__("Fn_71009AA384");

// 0x71009AA384
void UpdateRefs(RefUser* self, WorldPair* world) {  // hot
    KeyedRefPair refs = FetchRefs(world->mFirst, world->mSecond, self->mSource->mKey, 0);
    self->mA.Update(refs.mA);
    self->mB.Update(refs.mB);
}
