// Hands an owned object to the handler at +0x40, or deletes it when there is none. Names are guesses.
#include "types.h"

struct Owned {
    virtual void Vf00();
    virtual void Vf08();
    virtual void Vf10();
    virtual void Vf18();
    virtual void Vf20();
    virtual void Vf28();
    virtual void Release();  // +0x30
};

struct OwnedRef1019780 {
    Owned* mPtr;
};

struct Ctx {
    u8 mUnk00[0x38];
    u8* mData;  // 0x38
};

struct Handler {
    virtual void Vf00();
    virtual void Vf08();
    virtual void Vf10();
    virtual void Begin(u8* data, u8* extra);  // +0x18
    virtual void Vf20();
    virtual void Vf28();
    virtual void Vf30();
    virtual void Vf38();
    virtual void Take(OwnedRef1019780* obj);  // +0x40
};

struct Host1019780 {
    u8 mUnk00[0x20];
    Ctx* mCtx;          // 0x20
    u8 mUnk28[0x18];
    Handler* mHandler;  // 0x40

    void HandOver(OwnedRef1019780* obj);  // 0x7101019780
};

// 0x7101019780
[[gnu::cold]] void Host1019780::HandOver(OwnedRef1019780* obj) {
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
