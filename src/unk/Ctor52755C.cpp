// Constructor of a helper bound to an owner: keeps the owner, its member at +0xE0 and a context, and
// caches two answers of the owner's current state object (vtable +0xD8, +0xB8). Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

extern const void* const kVtable[] __asm__("kVtable52755C");  // 0x71017C7638

struct State : VirtualSlots<23> {
    virtual bool IsActive();  // +0xB8
    virtual void UnkC0();
    virtual void UnkC8();
    virtual void UnkD0();
    virtual void* GetTarget();  // +0xD8
};

struct Source : VirtualSlots<4> {
    virtual State* GetState();  // +0x20
};

struct Owner {
    u8 _00[0xE0];
    u8 mMember[0x470 - 0xE0];  // 0xE0
    Source* mSource;           // 0x470
};

struct Helper52755C {
    const void* mVtable;  // 0x00
    void* mContext;       // 0x08
    Owner* mOwner;        // 0x10
    void* mMember;        // 0x18
    void* mTarget;        // 0x20
    bool mActive;         // 0x28
    bool mUnk29;          // 0x29

    Helper52755C(Owner* owner, void* context) __asm__("_ZN12Helper52755CC2EP11Owner52755CPv");  // 0x710052755C
};

// m: the original stores the vtable/context pair one instruction later (scheduling only).
// 0x710052755C
Helper52755C::Helper52755C(Owner* owner, void* context)
{
    mMember = owner->mMember;
    mVtable = kVtable;
    mContext = context;
    mOwner = owner;
    State* s = owner->mSource->GetState();
    mTarget = s->GetTarget();
    s = owner->mSource->GetState();
    mActive = s->IsActive();
    mUnk29 = false;
}
