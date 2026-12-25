// Calls the owner's member-function delegate at +0xCF0 unless it is empty (the emptiness test compares
// against a default-constructed delegate, which keeps the general member-pointer equality).
// Names are guesses.
#include "types.h"

class DelegateTarget12702F0;

struct Delegate12702F0 {
    DelegateTarget12702F0* mObj;                                // 0x00
    void (DelegateTarget12702F0::*mFn)(void*, u32, void*);      // 0x08
    void* mExtra;                                               // 0x18

    bool operator==(const Delegate12702F0& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct Info12702F0 {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

struct Owner12702F0 {
    u8 _00[0x20];
    Info12702F0* mInfo;  // 0x20
    u8 _28[0xCF0 - 0x28];
    Delegate12702F0 mDelegate;  // 0xCF0
};

void CallDelegate12702F0(Owner12702F0* o, void* a, void* b);  // 0x71012702F0

// M: the original merges the member-pointer and the extra-field tests with ccmp and loads the call
// arguments before resolving the virtual member pointer.
// 0x71012702F0
void CallDelegate12702F0(Owner12702F0* o, void* a, void* b) {
    if (!(o->mDelegate == Delegate12702F0()))
        (o->mDelegate.mObj->*o->mDelegate.mFn)(a, o->mInfo->mId, b);  // cold
}

class DelegateTarget93DC40;

struct Delegate93DC40 {
    DelegateTarget93DC40* mObj;                             // 0x00
    bool (DelegateTarget93DC40::*mFn)(void*, void*);        // 0x08
    void* mExtra;                                           // 0x18

    bool operator==(const Delegate93DC40& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct Owner93DC40 {
    u8 _00[0x1A0];
    Delegate93DC40 mDelegate;  // 0x1A0

    bool Call(void* a, void* b);  // 0x710093DC40
};

// M: the original reuses the emptiness test's `adj & 1` for the virtual check (and + cbz); clang 19
// tests the bit again with tbz
// 0x710093DC40
bool Owner93DC40::Call(void* a, void* b) {
    if (mDelegate == Delegate93DC40())
        return false;  // hot
    return (mDelegate.mObj->*mDelegate.mFn)(a, b);  // cold
}

class DelegateTarget5C5F70;

struct Delegate5C5F70 {
    DelegateTarget5C5F70* mObj;                      // 0x00
    const void* (DelegateTarget5C5F70::*mFn)();      // 0x08
    void* mExtra;                                    // 0x18

    bool operator==(const Delegate5C5F70& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct Source5C5F70 {
    u8 _00[0x88];
    Delegate5C5F70 mGetter;  // 0x88
};

extern const u8 kDefault5C5F70[] __asm__("g_71013D651C");

struct Owner5C5F70 {
    u8 _00[0x570];
    Source5C5F70* mSource;  // 0x570

    const void* Get();  // 0x71005C5F70
};

// M: as 0x710093DC40 (the original reuses `adj & 1` and merges the extra-field test with ccmp)
// 0x71005C5F70
const void* Owner5C5F70::Get() {
    Source5C5F70* s = mSource;
    if (!s || s->mGetter == Delegate5C5F70())
        return kDefault5C5F70;
    return (s->mGetter.mObj->*s->mGetter.mFn)();
}

class DelegateTargetB32FF4;

struct DelegateB32FF4 {
    DelegateTargetB32FF4* mObj;                  // 0x00
    u32 (DelegateTargetB32FF4::*mFn)();          // 0x08
    void* mExtra;                                // 0x18

    bool operator==(const DelegateB32FF4& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct OwnerB32FF4 {
    u8 _00[0x88];
    DelegateB32FF4 mDelegate;  // 0x88
};

struct InfoB32FF4 {
    u8 _00[0xC];
    u32 mValue;  // 0x0C
};

struct ResultB32FF4 {
    u32 mValue;
    u32 mKind;
    ResultB32FF4(u32 v, u32 k) : mValue(v), mKind(k) {}
    ResultB32FF4(const ResultB32FF4& o) : mValue(o.mValue), mKind(o.mKind) {}
};

ResultB32FF4 GetValueB32FF4(OwnerB32FF4* o, void* unused, const InfoB32FF4* info);  // 0x7100B32FF4

// M: block layout of the delegate emptiness test and the call
// 0x7100B32FF4
[[gnu::cold]] ResultB32FF4 GetValueB32FF4(OwnerB32FF4* o, void* unused, const InfoB32FF4* info) {
    u32 v = info->mValue;
    if (v == 0) {
        if (o->mDelegate == DelegateB32FF4())
            v = 1;
        else
            v = (o->mDelegate.mObj->*o->mDelegate.mFn)();
    }
    return ResultB32FF4(v, 4);
}
