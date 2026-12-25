// Destructor body of an object with four vtables (0x71017B6D08 and the secondary ones behind it) over a
// base (vtable 0x7101774B60) that owns an optional object when its mode is 1. Names are guesses.
#include "types.h"

extern u8 g_71017B6D08[] __asm__("g_71017B6D08");  // 0x71017B6D08, secondary tables at +0xD0, +0x110, +0x140
extern u8 g_7101774B60[] __asm__("g_7101774B60");  // 0x7101774B60

struct Owned60B16C {
    virtual void Unused0();
    virtual void Delete();  // +0x08
};

struct Service60B16C {
    virtual void Release();  // +0x00
};

void DestroyMember60B224(void* member) __asm__("Fn_710060B224");  // 0x710060B224

struct Obj60B16C {
    void* mVtable;         // 0x00
    Owned60B16C* mOwned;   // 0x08
    u32 mMode;             // 0x10, 1: mOwned belongs to this object
    u8 _14[4];
    void* mVtable18;       // 0x18
    void* mVtable20;       // 0x20
    void* mVtable28;       // 0x28
    u8 _30[0x130];
    u8 mMember[0x20];      // 0x160
    Service60B16C* mService;  // 0x180
};

void Destroy60B16C(Obj60B16C* o);  // 0x710060B16C

// m: one load uses x0 instead of its copy in x19 (scheduling only)
// 0x710060B16C
void Destroy60B16C(Obj60B16C* o) {
    o->mVtable = g_71017B6D08;
    o->mVtable18 = g_71017B6D08 + 0xD0;
    o->mVtable20 = g_71017B6D08 + 0x110;
    o->mVtable28 = g_71017B6D08 + 0x140;
    Owned60B16C* owned = o->mOwned;
    if (o->mMode == 1 && owned != nullptr)
        owned->Delete();  // cold
    o->mOwned = nullptr;
    o->mMode = 0;
    void* member = o->mMember;
    o->mService->Release();
    DestroyMember60B224(member);
    o->mVtable = g_7101774B60;
    if (o->mMode == 1) {  // warm 10
        if (o->mOwned != nullptr)  // warm 10
            o->mOwned->Delete();  // warm 10
    }
}
