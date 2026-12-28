// Hands an owned object to the handler at +0x40, or deletes it when there is none. Names are guesses.
#include "types.h"

struct Owned {
    virtual void UnkF00();
    virtual void UnkF08();
    virtual void UnkF10();
    virtual void UnkF18();
    virtual void UnkF20();
    virtual void UnkF28();
    virtual void Release();  // +0x30
};

struct OwnedRef {
    Owned* mPtr;
};

struct Ctx {
    u8 mUnk00[0x38];
    u8* mData;  // 0x38
};

struct Handler {
    virtual void UnkF00();
    virtual void UnkF08();
    virtual void UnkF10();
    virtual void Begin(u8* data, u8* extra);  // +0x18
    virtual void UnkF20();
    virtual void UnkF28();
    virtual void UnkF30();
    virtual void UnkF38();
    virtual void Take(OwnedRef* obj);  // +0x40
};

struct Host {
    u8 mUnk00[0x20];
    Ctx* mCtx;          // 0x20
    u8 mUnk28[0x18];
    Handler* mHandler;  // 0x40

    void HandOver(OwnedRef* obj) __asm__("_ZN11Host10197808HandOverEP15OwnedRef1019780");  // 0x7101019780
};

// 0x7101019780
[[gnu::cold]] void Host::HandOver(OwnedRef* obj) {
    if (mHandler) {
        u8* data = mCtx->mData;
        mHandler->Begin(data, data + 0x30);
        mHandler->Take(obj);
        return;
    }
    if (Owned* p = obj->mPtr) {
        obj->mPtr = nullptr;
        p->Release();
    }
}
