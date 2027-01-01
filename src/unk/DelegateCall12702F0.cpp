// Calls the owner's member-function delegate at +0xCF0 unless it is empty.
// Names are guesses.
#include "util/Delegate.h"
#include "util/DelegateCall.h"
#include "util/Opaque.h"
#include "world/Entity.h"

using ValueDelegate = Delegate<void(void*, u32, void*)>;

struct Owner {
    u8 _00[0x20];
    Entity* mEntity;  // 0x20
    u8 _28[0xCF0 - 0x28];
    ValueDelegate mDelegate;  // 0xCF0
};

void CallDelegate(Owner* o, void* a, void* b)
    __asm__("_Z19CallDelegate12702F0P12Owner12702F0PvS1_");  // 0x71012702F0

// 0x71012702F0
void CallDelegate(Owner* o, void* a, void* b) {  // hot
    typedef HeldDelegate<void, void*, u32, void*> Held;
    const Held& call = (const Held&)o->mDelegate;
    DelegateTarget* self = call.mSelf;
    u64 code = call.mCode;
    u64 adjust = call.mAdjust;
    Held none = {};
    if (!(!self && (call.mFunction == none.mFunction) & (call.mPlain == none.mPlain))) {
        u32 handle = o->mEntity->mHandle;             // cold
        u8* target = (u8*)self + ((s64)adjust >> 1);  // cold
        Held::Call(target, code, adjust, a, handle, b);        // cold
    }
}

using PointerDelegate = Delegate<const void*()>;

struct Source {
    u8 _00[0x88];
    PointerDelegate mGetter;  // 0x88
};

extern const u8 kDefault[] __asm__("g_71013D651C");

struct PointerDelegateOwner {
    u8 _00[0x570];
    Source* mSource;  // 0x570

    const void* Get() __asm__("_ZN11Owner5C5F703GetEv");  // 0x71005C5F70
};

// M: the original reuses `adj & 1` and merges the extra-field test with ccmp
// 0x71005C5F70
const void* PointerDelegateOwner::Get() {
    Source* s = mSource;
    if (!s || s->mGetter.IsEmpty())
        return kDefault;
    return s->mGetter();
}

using WordDelegate = Delegate<u32()>;

struct WordDelegateOwner {
    u8 _00[0x88];
    WordDelegate mDelegate;  // 0x88
};

struct InfoB32FF4 {
    u8 _00[0xC];
    u32 mValue;  // 0x0C
};

struct Result {
    u32 mValue;
    u32 mKind;
    Result(u32 v, u32 k) : mValue(v), mKind(k) {}
    Result(const Result& o) : mValue(o.mValue), mKind(o.mKind) {}
};

Result GetValue(WordDelegateOwner* o, void* unused, const InfoB32FF4* info)
    __asm__("_Z14GetValueB32FF4P11OwnerB32FF4PvPK10InfoB32FF4");  // 0x7100B32FF4

// M: block layout of the delegate emptiness test and the call
// 0x7100B32FF4
[[gnu::cold]] Result GetValue(WordDelegateOwner* o, void* unused, const InfoB32FF4* info) {
    u32 v = info->mValue;
    if (v == 0) {
        if (o->mDelegate.IsEmpty())
            v = 1;
        else
            v = o->mDelegate();
    }
    return Result(v, 4);
}
