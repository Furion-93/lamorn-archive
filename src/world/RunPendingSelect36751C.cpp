// Runs a pending selection: when one is set (id at 0x5A8), the target (handle at 0x5A0, type 0x3DA7DA05,
// state bits 3..7 = 0xD8) is searched for the shared item with key 0x5AC and that item gets the id
// (Fn_71006F7E50). The pending selection is cleared either way; then, when the optional at 0x188 is
// engaged (and its flag at 0x20 is clear) and its object no longer reports the default kind, it is
// reset. Names are guesses.
#include "util/RefCounted.h"

extern RefCounted gNullResourceDirect __asm__("gNullResource");  // addressed directly here
extern const u32 kDefaultKind36751C __asm__("g_71013CB294");

struct Item36751C {
    u8 _00[8];
    s32 mKey;  // 0x08
};

struct SharedItem36751C {
    Item36751C* mPtr;
    RefCounted* mOwner;
};

class Target36751C {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10

    u8 _08[0x18 - 0x08];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive), bits 3..7 the mode
    u8 _1D[0xE8 - 0x1D];
    s32 mItemCount;           // 0xE8
    u8 _EC[4];
    SharedItem36751C* mItems;  // 0xF0
};

struct Slot36751C {
    Target36751C* mObject;
    u64 _08;
};

struct World36751C {
    u8 _000000[0x570160];
    Slot36751C mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

struct KindInfo36751C {
    u8 _00[0x14];
    u32 mKind;  // 0x14
};

class View36751C {
public:
    virtual void V00(); virtual void V08(); virtual void V10(); virtual void V18(); virtual void V20();
    virtual void V28(); virtual void V30(); virtual void V38(); virtual void V40(); virtual void V48();
    virtual void V50(); virtual void V58(); virtual void V60(); virtual void V68(); virtual void V70();
    virtual void V78(); virtual void V80(); virtual void V88(); virtual void V90(); virtual void V98();
    virtual void VA0(); virtual void VA8(); virtual void VB0(); virtual void VB8(); virtual void VC0();
    virtual void VC8(); virtual void VD0(); virtual void VD8(); virtual void VE0(); virtual void VE8();
    virtual void VF0(); virtual void VF8(); virtual void V100(); virtual void V108();
    virtual KindInfo36751C* Info();  // 0x110
};

struct OptRefs73E830 {
    void Reset();  // 0x710073E830
};

struct OptView36751C {
    View36751C* mView;  // 0x00
    u8 _08[0x20 - 0x08];
    u8 mFlag;           // 0x20
    u8 _21[7];
    bool mHas;          // 0x28
    u8 _29[7];
};

struct Self36751C {
    u8 _000[0x188];
    OptView36751C mView;  // 0x188, an OptRefs73E830
    u8 _1B8[0x5A0 - 0x1B8];
    u32 mTarget;   // 0x5A0
    u8 _5A4[4];
    u32 mPending;  // 0x5A8
    s32 mKey;      // 0x5AC
    u32 mUnk5B0;   // 0x5B0
};

void ApplySelect6F7E50(Item36751C* item, World36751C* world, u32 id) __asm__("Fn_71006F7E50");
void RunPendingSelect36751C(Self36751C* self, World36751C* world) __asm__("fn_710036751C");

// 0x710036751C
void RunPendingSelect36751C(Self36751C* self, World36751C* world) {  // hot 10000
    if (self->mPending == 0xFFFFFFFF)
        return;
    u32 handle = self->mTarget;  // count 1000
    if (handle != 0xFFFFFFFF) {  // count 1000
        Target36751C* t = world->mSlots[handle & 0x1FFFF].mObject;
        if (t && t->mId == handle && (t->mFlags & 6) == 2 && t->TypeId() == 0x3DA7DA05 &&
            (t->mFlags & 0xF8) == 0xD8) {
            u32 id = self->mPending;
            SharedItem36751C* it = t->mItems;
            SharedItem36751C* end = it + t->mItemCount;
            s32 key = self->mKey;
            for (; it != end; ++it) {
                Item36751C* p = it->mPtr;
                RefCounted* owner = it->mOwner;
                owner->AddRef();
                s32 k = p->mKey;
                if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    owner->Destroy();  // cold
                if (k == key)
                    break;
            }
            Item36751C* p;
            RefCounted* owner;
            if (it != t->mItems + t->mItemCount) {
                p = it->mPtr;  // warm 10
                owner = it->mOwner;  // warm 10
                owner->AddRef();  // warm 10
            } else {
                p = nullptr;  // warm 1
                owner = &gNullResourceDirect;  // warm 1
                owner->AddRef();  // warm 1
            }
            if (p)
                ApplySelect6F7E50(p, world, id);
            if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                owner->Destroy();  // warm 1
        }
    }
    self->mUnk5B0 = 0;
    self->mPending = 0xFFFFFFFF;
    OptView36751C* view = &self->mView;
    if (view->mHas && !view->mFlag && view->mView->Info()->mKind != kDefaultKind36751C)
        ((OptRefs73E830*)view)->Reset();
}
