// build-flags: -falign-loops=16
// Move constructor of a ref-counted object that holds two {key, TRef} pairs and a u32. The base class
// has a vtable with default visibility (reached through the GOT). Names are guesses.
#include "util/RefCounted.h"

struct MovableKeyedRefD66260 {
    u64 mKey;               // 0x00
    TRef<RefCounted> mRef;  // 0x08

    MovableKeyedRefD66260(MovableKeyedRefD66260&& other) : mKey(other.mKey), mRef(other.mRef.mPtr, TRef<RefCounted>::Adopt()) {
        other.mKey = 0;
        other.mRef.mPtr = &gNullResource;
        other.mRef.mPtr->AddRef();
    }
};

class ENGINE_API ObjBaseD66260 {
public:
    virtual void Unk00();
    u64 m08;  // 0x08
};

class ObjD66260 : public ObjBaseD66260 {
public:
    ObjD66260(ObjD66260&& other);  // 0x7100D66260
    virtual void Unk00() override;

    MovableKeyedRefD66260 mA;  // 0x10
    MovableKeyedRefD66260 mB;  // 0x20
    u32 mValue;                // 0x30
};

// 0x7100D66260
ObjD66260::ObjD66260(ObjD66260&& other)
    : ObjBaseD66260(other), mA(static_cast<MovableKeyedRefD66260&&>(other.mA)),
      mB(static_cast<MovableKeyedRefD66260&&>(other.mB)), mValue(other.mValue) {}  // hot

void ObjD66260::Unk00() {}
