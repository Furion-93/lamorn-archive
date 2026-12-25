// Member teardown of an object with two owned polymorphic objects, an optional AppResUnk90, a
// shared-count block and a counted object. Names are guesses.
#include "res/AppResources.h"
#include "util/Heap.h"

// 0x71000FBF14
void DtorBaseFBF14(u8* self) __asm__("Fn_71000FBF14");

struct Owned972504 {
    virtual void V0();
    virtual void Destroy();  // vtable +0x08
};

struct Counted972504 {
    u8 pad00[0x20];
    u64 mUnk20;  // 0x20
    u8 pad28[8];
    s32 mRefCount;  // 0x30
};

struct SharedCount972504 {
    u64 unk00;
    s32 mCount;  // 0x08
};

struct Obj972504 {
    Owned972504* mOwned00;     // 0x00
    u8 pad08[0x68];
    Counted972504* mCounted;   // 0x70
    u8 pad78[0x28];
    SharedCount972504* mShared;  // 0xA0
    u8 padA8[0x10];
    AppResUnk90 mOptional;     // 0xB8
    u8 padC8[8];
    u8 mHasOptional;           // 0xD0
    Owned972504* mOwnedD8;     // 0xD8
};

void DestroyMembers972504(Obj972504* o);  // 0x7100972504

// 0x7100972504
void DestroyMembers972504(Obj972504* o) {  // hot
    if (Owned972504* p = o->mOwnedD8) {
        o->mOwnedD8 = nullptr;
        p->Destroy();
    }
    if (o->mHasOptional)
        o->mOptional.~AppResUnk90();
    if (SharedCount972504* s = o->mShared) {
        if (__atomic_sub_fetch(&s->mCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            HeapFree(o->mShared);  // cold
    }
    if (o->mCounted)
        o->mCounted->mUnk20 = 0;
    if (Counted972504* c = o->mCounted) {
        if (__atomic_sub_fetch(&c->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            DtorBaseFBF14((u8*)c);  // cold
        o->mCounted = nullptr;
    }
    if (Owned972504* p = o->mOwned00) {
        o->mOwned00 = nullptr;  // warm 500
        p->Destroy();  // warm 500
    }
}
