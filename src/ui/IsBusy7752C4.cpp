// Whether an active component (kind bits 0x1B) is busy: always unless bit 31 of +0x168 is set, else when
// one of its parts reports a positive value (+0x228 of what vtable +0xB0 returns), or, with +0x80 set,
// the flag at +0x30 of the object at +0x30. Names are guesses.
#include "types.h"

struct Part7752C4 {
    u8 _000[0x228];
    f32 mValue;  // 0x228
};

struct Source7752C4 {
    virtual void _v00();
    virtual void _v08();
    virtual void _v10();
    virtual void _v18();
    virtual void _v20();
    virtual void _v28();
    virtual void _v30();
    virtual void _v38();
    virtual void _v40();
    virtual void _v48();
    virtual void _v50();
    virtual void _v58();
    virtual void _v60();
    virtual void _v68();
    virtual void _v70();
    virtual void _v78();
    virtual void _v80();
    virtual void _v88();
    virtual void _v90();
    virtual void _v98();
    virtual void _vA0();
    virtual void _vA8();
    virtual Part7752C4* GetPart();  // +0xB0
};

struct SourceEntry7752C4 {
    Source7752C4* mSource;
    u64 mUnk08;
};

struct State7752C4 {
    u8 _00[0x30];
    u8 mBusy;  // 0x30
};

struct Comp7752C4 {
    u8 _00[0x1C];
    u8 mFlags;                     // 0x1C, kind in bits 3..7
    u8 _1D[0x13];
    State7752C4* mState;           // 0x30
    u8 _38[0x48];
    s32 mUseState;                 // 0x80
    u8 _84[0xCC];
    s32 mSourceCount;              // 0x150
    u8 _154[4];
    SourceEntry7752C4* mSources;   // 0x158
    u8 _160[8];
    s32 mMode;                     // 0x168, bit 31: check the sources

    bool IsBusy();  // 0x71007752C4
};

// 0x71007752C4
bool Comp7752C4::IsBusy() {
    if ((mFlags & 0xF8) != 0xD8)
        return false;  // cold
    if (mMode >= 0)
        return true;  // cold
    for (s64 i = 0; i < mSourceCount; i++) {
        if (mSources[i].mSource->GetPart()->mValue > 0.0f)
            return true;  // cold
    }
    if (mUseState == 0)
        return false;  // cold
    return mState->mBusy != 0;
}
