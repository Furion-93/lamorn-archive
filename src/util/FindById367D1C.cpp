// Returns (a new reference to) the first entry of a {object, ref} list whose object has the given id
// (+8), or an empty one (null object, gNullResource). Every entry is copied while it is tested, as
// a by-value loop variable would. Names are guesses.
// Status M (equiv EQUAL): the original keeps the id in x19 across the cold Destroy call.
#include "util/RefCounted.h"

extern ENGINE_API RefCounted g_7101825338;  // gNullResource, addressed directly

struct Item367D1C {
    u8 _00[8];
    u32 mId;  // 0x08
};

struct Handle367D1C {
    Item367D1C* mObj;
    RefCounted* mRef;

    Handle367D1C() : mObj(nullptr), mRef(&g_7101825338) { mRef->AddRef(); }  // inline-cold
    Handle367D1C(const Handle367D1C& o) : mObj(o.mObj), mRef(o.mRef) { mRef->AddRef(); }
    ~Handle367D1C() {
        if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef->Destroy();  // inline-cold
    }
};

struct Owner367D1C {
    u8 _00[0xE8];
    s32 mCount;            // 0xE8
    Handle367D1C* mData;   // 0xF0
};

Handle367D1C FindById367D1C(Owner367D1C* self, u32 id) __asm__("fn_7100367D1C");

// 0x7100367D1C
Handle367D1C FindById367D1C(Owner367D1C* self, u32 id) {  // hot 10000
    Handle367D1C* it = self->mData;
    for (Handle367D1C* end = it + self->mCount; it != end; ++it) {
        Handle367D1C h = *it;
        if (h.mObj->mId == id)
            break;
    }  // inline ~Handle367D1C
    if (it == self->mData + self->mCount)
        return Handle367D1C();  // inline Handle367D1C
    return *it;
}
