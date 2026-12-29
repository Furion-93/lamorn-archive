// Destructor body of an object with four vtables (0x71017B6D08 and the secondary ones behind it) over a
// base (vtable 0x7101774B60) that owns an optional object when its mode is 1. Names are guesses.
#include "types.h"

// whether mOwned belongs to the object
enum : u32 { kOwnsNothing = 0, kOwns = 1 };

extern u8 kVtable[] __asm__("g_71017B6D08");  // 0x71017B6D08, secondary tables at +0xD0, +0x110, +0x140
extern u8 kBaseVtable[] __asm__("g_7101774B60");  // 0x7101774B60

struct Owned {
    virtual void Unused0();
    virtual void Delete();  // +0x08
};

struct Service {
    virtual void Release();  // +0x00
};

void DestroyMember(void* member) __asm__("Fn_710060B224");  // 0x710060B224

struct Object {
    void* mVtable;         // 0x00
    Owned* mOwned;   // 0x08
    u32 mMode;             // 0x10
    u8 _14[4];
    void* mVtable18;       // 0x18
    void* mVtable20;       // 0x20
    void* mVtable28;       // 0x28
    u8 _30[0x130];
    u8 mMember[0x20];      // 0x160
    Service* mService;  // 0x180
};

void Destroy(Object* o) __asm__("_Z13Destroy60B16CP9Obj60B16C");  // 0x710060B16C

// 0x710060B16C
void Destroy(Object* o) {
    o->mVtable = kVtable;
    o->mVtable18 = kVtable + 0xD0;
    o->mVtable20 = kVtable + 0x110;
    o->mVtable28 = kVtable + 0x140;
    Owned* owned = o->mOwned;
    if (o->mMode == kOwns && owned != nullptr)
        owned->Delete();  // cold
    o->mOwned = nullptr;
    o->mMode = kOwnsNothing;
    void* member = o->mMember;
    o->mService->Release();
    DestroyMember(member);
    o->mVtable = kBaseVtable;
    if (o->mMode == kOwns) {  // warm 10
        if (o->mOwned != nullptr)  // warm 10
            o->mOwned->Delete();  // warm 10
    }
}
