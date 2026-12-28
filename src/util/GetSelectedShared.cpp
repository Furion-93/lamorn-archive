// The chosen entry of a list of shared references, an empty reference when none is chosen. Names are guesses.
#include "util/RefCounted.h"

struct AnyRef {
    void* mPtr;          // 0x00
    RefCounted* mOwner;  // 0x08

    AnyRef() : mPtr(nullptr), mOwner(&gEmptyKeyedObject) { mOwner->AddRef(); }
    AnyRef(const AnyRef& other) : mPtr(other.mPtr), mOwner(other.mOwner) { mOwner->AddRef(); }
    ~AnyRef();
};

struct RefSelection {
    u8 _00[0x90];
    s32 mCount;     // 0x90
    AnyRef* mRefs;  // 0x98
    s32 mChosenA;   // 0xA0
    u8 _A4[0x1C];
    s32 mChosenB;  // 0xC0

    [[gnu::always_inline]] AnyRef Get(const s32& index) const {
        if (index >= 0 && index < mCount)
            return mRefs[index];
        return AnyRef();
    }
};

AnyRef GetSelected1080050(const RefSelection* self) __asm__("Fn_7101080050");
// 0x7101080050
AnyRef GetSelected1080050(const RefSelection* self) { return self->Get(self->mChosenB); }

AnyRef GetSelected10805D4(const RefSelection* self) __asm__("Fn_71010805D4");
// 0x71010805D4
AnyRef GetSelected10805D4(const RefSelection* self) { return self->Get(self->mChosenB); }

AnyRef GetSelected1081280(const RefSelection* self) __asm__("Fn_7101081280");
// 0x7101081280
AnyRef GetSelected1081280(const RefSelection* self) { return self->Get(self->mChosenA); }

AnyRef GetSelected10817D0(const RefSelection* self) __asm__("Fn_71010817D0");
// 0x71010817D0
AnyRef GetSelected10817D0(const RefSelection* self) { return self->Get(self->mChosenA); }
