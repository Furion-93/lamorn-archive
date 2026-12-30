// Hands an owned object to the handler at +0x40, or deletes it when there is none. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"
#include "world/Entity.h"

struct Owned : VirtualSlots<6> {
    virtual void Release();  // +0x30
};

struct OwnedRef {
    Owned* mPtr;
};

struct Handler : VirtualSlots<3> {
    virtual void Begin(const Matrix34* matrix, const Vec3* scale);  // +0x18
    virtual void UnkF20();
    virtual void UnkF28();
    virtual void UnkF30();
    virtual void UnkF38();
    virtual void Take(OwnedRef* obj);  // +0x40
};

struct Host {
    u8 mUnk00[0x20];
    Entity* mEntity;    // 0x20
    u8 mUnk28[0x18];
    Handler* mHandler;  // 0x40

    void HandOver(OwnedRef* obj) __asm__("_ZN11Host10197808HandOverEP15OwnedRef1019780");  // 0x7101019780
};

// 0x7101019780
[[gnu::cold]] void Host::HandOver(OwnedRef* obj) {
    if (mHandler) {
        EntityPlace* place = mEntity->mPlace;
        mHandler->Begin(&place->mToWorld, &place->mScale);
        mHandler->Take(obj);
        return;
    }
    if (Owned* p = obj->mPtr) {
        obj->mPtr = nullptr;
        p->Release();
    }
}
