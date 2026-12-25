// Sets flag 0x4000 unless one of the checks says otherwise (skipped when flag 0x80 is set).
// Names are guesses.
#include "types.h"

struct Query85DAC {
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

struct Inner85DAC {
    u8 unk00[0x60];
    void* mUnk60;  // 0x60
};

struct Middle85DAC {
    u8 unk00[0x20];
    Inner85DAC* mInner;  // 0x20
};

struct Obj85DAC {
    u8 unk00[0x48];
    Middle85DAC* mMiddle;  // 0x48
    u8 unk50[0xCC - 0x50];
    u32 mFlags;            // 0xCC
    u8 unkD0[0x1A0 - 0xD0];
    Query85DAC* mQuery;    // 0x1A0

    void UpdateFlag4000();  // 0x7100085DAC
};

// M: the mMiddle chain blocks are ordered differently.
// 0x7100085DAC
[[gnu::cold]] void Obj85DAC::UpdateFlag4000() {  // hot
    u32 flags = mFlags;
    mFlags = flags | 0x4000;
    if (flags & 0x80)
        return;  // hot
    if (mQuery->CheckA() || mQuery->CheckB() || mQuery->CheckC() ||  // warm 10
        (mMiddle && mMiddle->mInner && mMiddle->mInner->mUnk60))  // warm 10
        mFlags &= ~0x4000;  // warm 1
}
