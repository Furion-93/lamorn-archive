// Cached optional value, else asks the currently selected source. Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

extern RefCounted gNullResource2F3A74 __asm__("gNullResource");

// 12 bytes of value + presence flag at +0x0C
struct OptVal {
    OptVal() : mPresent(false) {}
    OptVal(const OptVal& o) : mPresent(o.mPresent) {
        if (mPresent) {
            mA = o.mA;
            mB = o.mB;
        }
    }
    OptVal(u64 a, u32 b) : mPresent(true) {
        mA = a;
        mB = b;
    }
    u64 mA;
    u32 mB;
    u8 mPresent;  // 0x0C
};

struct Source {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual const OptVal& GetValue();  // +0x38
};

struct SourceRef {
    SourceRef() : mPtr(nullptr), mRef(&gNullResource2F3A74) {}
    Source* mPtr;
    TRef<RefCounted> mRef;
};

struct Owner2F3A74 {
    SourceRef Current() const {
        if (mIndex < 0)
            return SourceRef();
        return mSources[mIndex];
    }
    OptVal GetValue() __asm__("_ZN11Owner2F3A748GetValueEv");  // 0x71002F3A74

    u8 mUnk00[0xA8];
    SourceRef* mSources;  // 0xA8
    u8 mUnkB0[0xCC - 0xB0];
    s32 mIndex;  // 0xCC
    u8 mUnkD0[0xE0 - 0xD0];
    OptVal mCached;  // 0xE0
    u8 mUnkF0[0x23A - 0xF0];
    u8 mNoCache;  // 0x23A
};

// m: the original spills cur to the stack and keeps sret in x19; cached path schedules the flag store first
// 0x71002F3A74
OptVal Owner2F3A74::GetValue() {  // hot
    if (!mNoCache && mCached.mPresent)
        return OptVal(mCached.mA, mCached.mB);  // cold
    s32 idx = mIndex;
    SourceRef cur = idx < 0 ? SourceRef()
                                  : mSources[idx];  // warm 10
    if (!cur.mPtr)  // warm 10
        return OptVal();
    SourceRef src = mSources[(u32)mIndex];  // warm 10
    return src.mPtr->GetValue();  // warm 10
}
