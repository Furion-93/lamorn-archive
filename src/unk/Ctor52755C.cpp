// Constructor of a helper bound to an owner: keeps the owner, its member at +0xE0 and a context, and
// caches two answers of the owner's current state object (vtable +0xD8, +0xB8). Names are guesses.
#include "types.h"

extern const void* const kVtable52755C[];  // 0x71017C7638

struct State52755C;
struct State52755CVtbl {
    void* unk00[0xB8 / 8];
    bool (*IsActive)(State52755C* self);  // +0xB8
    void* unkC0[3];
    void* (*GetTarget)(State52755C* self);  // +0xD8
};
struct State52755C {
    State52755CVtbl* mVtbl;
};

struct Source52755C;
struct Source52755CVtbl {
    void* unk00[4];
    State52755C* (*GetState)(Source52755C* self);  // +0x20
};
struct Source52755C {
    Source52755CVtbl* mVtbl;
};

struct Owner52755C {
    u8 _00[0xE0];
    u8 mMember[0x470 - 0xE0];  // 0xE0
    Source52755C* mSource;     // 0x470
};

struct Helper52755C {
    const void* mVtable;     // 0x00
    void* mContext;          // 0x08
    Owner52755C* mOwner;     // 0x10
    void* mMember;           // 0x18
    void* mTarget;           // 0x20
    bool mActive;            // 0x28
    bool mUnk29;             // 0x29

    Helper52755C(Owner52755C* owner, void* context);  // 0x710052755C
};

// m: the original stores the vtable/context pair one instruction later (scheduling only).
// 0x710052755C
Helper52755C::Helper52755C(Owner52755C* owner, void* context)
{
    mMember = owner->mMember;
    mVtable = kVtable52755C;
    mContext = context;
    mOwner = owner;
    State52755C* s = owner->mSource->mVtbl->GetState(owner->mSource);
    mTarget = s->mVtbl->GetTarget(s);
    s = owner->mSource->mVtbl->GetState(owner->mSource);
    mActive = s->mVtbl->IsActive(s);
    mUnk29 = false;
}
