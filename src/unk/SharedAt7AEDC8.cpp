// The shared pointer of the selected item (empty on the null owner when nothing valid is selected).
// Names are guesses.
#include "util/SharedPtr.h"

// gNullResource (0x7101825338) addressed directly, not through the GOT
extern RefCounted gNullResourceDirect __asm__("g_7101825338");

struct Limits7AEDC8 {
    u8 _00[0x18];
    s32 mCount;  // 0x18
};

struct Owner7AEDC8 {
    u8 _000[0x30];
    Limits7AEDC8* mLimits;          // 0x30
    u8 _038[0xF0 - 0x38];
    TSharedPtr<void>* mItems;       // 0xF0
    u8 _0F8[0x258 - 0xF8];
    s32 mSelected;                  // 0x258
};

// a TSharedPtr<void> as returned (filled field by field)
struct SharedRet7AEDC8 {
    SharedRet7AEDC8() {}
    SharedRet7AEDC8(const SharedRet7AEDC8& o) : mPtr(o.mPtr), mOwner(o.mOwner) {}
    void* mPtr;
    RefCounted* mOwner;
};

SharedRet7AEDC8 SelectedShared7AEDC8(Owner7AEDC8* self);  // 0x71007AEDC8

// 0x71007AEDC8
SharedRet7AEDC8 SelectedShared7AEDC8(Owner7AEDC8* self) {  // hot
    s32 i = self->mSelected;
    SharedRet7AEDC8 r;
    RefCounted* owner;
    if (i >= 0 && i < self->mLimits->mCount) {
        TSharedPtr<void>* s = &self->mItems[i];
        r.mPtr = s->mPtr;
        owner = s->mOwner;
    } else {
        r.mPtr = nullptr;  // cold
        owner = &gNullResourceDirect;  // cold
    }
    r.mOwner = owner;
    owner->AddRef();
    return r;
}
