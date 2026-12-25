#include "util/PtrArrayA59D74.h"

struct InfoE4E86C {
    u8 _00[0x14];
    s16 mKind;
};

struct ObjE4E86C {
    u8 _00[0x20];
    InfoE4E86C* mInfo;
};

// Adds self to `out` when its kind is `kind`: -> out, or nullptr.
PtrArrayA59D74* CollectE4E86C(ObjE4E86C* self, s32 kind, PtrArrayA59D74* out) __asm__("Fn_7100E4E86C");  // 0x7100E4E86C

// 0x7100E4E86C
[[gnu::cold]] PtrArrayA59D74* CollectE4E86C(ObjE4E86C* self, s32 kind, PtrArrayA59D74* out) {  // hot 100000
    if (self->mInfo->mKind == kind) {
        if (out->mCount >= out->mCapacity)
            GrowPtrArrayA59D74(out);  // cold
        out->mItems[out->mCount++] = self;
    } else {
        out = nullptr;  // cold
    }
    return out;
}

struct SourceE4EC4C {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual void V80();
    virtual void* Find(u32 key);
};

struct ObjE4EC4C {
    u8 _00[0x20];
    SourceE4EC4C* mSource;
};

// Adds self to `out` when the source's Find (vtable +0x88) gives something: -> that, or nullptr.
void* CollectE4EC4C(ObjE4EC4C* self, u32 key, PtrArrayA59D74* out) __asm__("Fn_7100E4EC4C");  // 0x7100E4EC4C

// 0x7100E4EC4C
void* CollectE4EC4C(ObjE4EC4C* self, u32 key, PtrArrayA59D74* out) {
    void* found = self->mSource->Find(key);
    if (found) out->Push(self);
    return found;
}
