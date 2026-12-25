// Returns the given object when the child at an index accepts it (virtual +0x78, bits 0 or 2 of the
// result), null otherwise. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Parent72669C;

struct Child72669C {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual void v60();
    virtual void v68();
    virtual void v70();
    virtual u32 Accepts(void* obj, Parent72669C* parent, const void* angle);  // +0x78
};

struct Children72669C {
    u8 _00[0x3C];
    u16 mCount;               // 0x3C
    u8 _3E[0x48 - 0x3E];
    Child72669C** mChildren;  // 0x48
};

struct Parent72669C {
    u8 _00[8];
    Children72669C* mChildren;  // 0x08

    Child72669C* GetChild(s32 index) const {
        if (index < 0)
            return nullptr;
        index = Opaque(index);
        if ((s32)mChildren->mCount <= index)
            return nullptr;
        return mChildren->mChildren[(u32)index];
    }
};

void* AcceptedBy72669C(Parent72669C* parent, s32 index, void* obj, const void* angle)
    __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");  // 0x710072669C

// m: the original sets up the frame (obj in x19) before any test; clang shrink-wraps it
// 0x710072669C
void* AcceptedBy72669C(Parent72669C* parent, s32 index, void* obj, const void* angle) {
    if (!obj) {
        __asm__ volatile("");  // cold
        return nullptr;  // cold
    }
    Child72669C* child = parent->GetChild(index);
    if (!child)
        return nullptr;
    return (child->Accepts(obj, parent, angle) & 5) ? obj : nullptr;
}
