// Destructor of an object holding a shared handle at +0x08 and a member at +0x18: resets the vtable,
// lets a helper release the object's state, destroys the member and releases the handle. Names are
// guesses.
#include "types.h"

class SharedHandle;

extern const void* const kVtable[] __asm__("kVtable77C084");  // 0x7101784358

void ReleaseState(void* self) __asm__("Fn_710077C0C0");      // 0x710077C0C0
void DestroyMember(void* member) __asm__("Fn_71005F06F0");   // 0x71005F06F0
void ReleaseSharedHandle(SharedHandle* h) __asm__("Fn_7100109984");  // 0x7100109984

struct Obj77C084 {
    const void* mVtable;    // 0x00
    u8 mHandle[0x10];       // 0x08, SharedHandle
    u8 mMember[8];          // 0x18

    ~Obj77C084();  // 0x710077C084
};

// 0x710077C084
Obj77C084::~Obj77C084() {
    mVtable = kVtable;
    ReleaseState(this);
    DestroyMember(mMember);
    ReleaseSharedHandle((SharedHandle*)mHandle);
}
