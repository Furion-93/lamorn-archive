// Sets flag 0x4000 unless one of the checks says otherwise (skipped when flag 0x80 is set).
// Names are guesses.
#include "types.h"

struct Query {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual bool CheckA();  // 0x60
    virtual bool CheckB();  // 0x68
    virtual void Unk70();
    virtual bool CheckC();  // 0x78
};

struct Inner {
    u8 unk00[0x60];
    void* mUnk60;  // 0x60
};

struct Middle {
    u8 unk00[0x20];
    Inner* mInner;  // 0x20
};

struct Object {
    u8 unk00[0x48];
    Middle* mMiddle;  // 0x48
    u8 unk50[0xCC - 0x50];
    u32 mFlags;       // 0xCC
    u8 unkD0[0x1A0 - 0xD0];
    Query* mQuery;    // 0x1A0

    void UpdateFlag4000() __asm__("_ZN8Obj85DAC14UpdateFlag4000Ev");  // 0x7100085DAC
};

// M: the mMiddle chain blocks are ordered differently.
// 0x7100085DAC
[[gnu::cold]] void Object::UpdateFlag4000() {  // hot
    u32 flags = mFlags;
    mFlags = flags | 0x4000;
    if (flags & 0x80)
        return;  // hot
    if (mQuery->CheckA() || mQuery->CheckB() || mQuery->CheckC() ||  // warm 10
        (mMiddle && mMiddle->mInner && mMiddle->mInner->mUnk60))  // warm 10
        mFlags &= ~0x4000;  // warm 1
}
