// build-flags: -falign-loops=16
// Constructor of an object that keeps a counted reference to a source and a copy of the source's
// current keyed reference (vtable 0x7101777A48). Names are guesses.
#include "util/RefCounted.h"

struct KeyRef108EF0 {
    u64 mKey;          // 0x00
    RefCounted* mRef;  // 0x08
};

class Source108EF0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual const KeyRef108EF0* GetKey();  // +0x28
};

struct SourceRef108EF0 {
    Source108EF0* mSource;  // 0x00
    RefCounted* mRef;       // 0x08
};

struct Counter108EF0 {
    Counter108EF0(s32 id) : mId(id), mCount(1) {}
    s32 mId;     // 0x08
    s32 mCount;  // 0x0C
};

class KeyedSource108EF0 : public Counter108EF0 {
public:
    KeyedSource108EF0(s32 id, const SourceRef108EF0& source);  // 0x7100108EF0
    virtual void Unk00();

    SourceRef108EF0 mSource;  // 0x10
    KeyRef108EF0 mKey;        // 0x20
    s32 mUnk30;               // 0x30
};

// 0x7100108EF0
KeyedSource108EF0::KeyedSource108EF0(s32 id, const SourceRef108EF0& source) : Counter108EF0(id) {  // hot 100000
    mSource.mSource = source.mSource;
    mSource.mRef = source.mRef;
    mSource.mRef->AddRef();
    mKey.mKey = 0;
    mKey.mRef = &gNullResource;
    mKey.mRef->AddRef();
    mUnk30 = 0;
    if (Source108EF0* s = mSource.mSource) {
        const KeyRef108EF0* key = s->GetKey();
        if (mKey.mKey != key->mKey) {
            if (__atomic_sub_fetch(&mKey.mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                mKey.mRef->Destroy();  // cold
            mKey.mKey = key->mKey;
            mKey.mRef = key->mRef;
            mKey.mRef->AddRef();
        }
    }
}
