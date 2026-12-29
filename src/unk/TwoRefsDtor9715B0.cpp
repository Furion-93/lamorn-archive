// Destructor of a class that holds two references (+0x18, +0x28): sets its own vtable (0x7101777A48)
// and releases them in reverse order. Names are guesses.
#include "util/Atomic.h"
#include "util/RefCounted.h"

struct TwoRefsAt18 {
    const void* mVtable;  // 0x00
    u8 _08[0x18 - 0x08];
    RefCounted* mRefA;  // 0x18
    u8 _20[0x28 - 0x20];
    RefCounted* mRefB;  // 0x28
};
struct TwoRefsAtD8 {
    const void* mVtable;  // 0x00
    u8 _08[0xD8 - 0x08];
    RefCounted* mRefA;  // 0xD8
    u8 _E0[0xE8 - 0xE0];
    RefCounted* mRefB;  // 0xE8
};
struct TwoRefsAt50 {
    const void* mVtable;  // 0x00
    u8 _08[0x50 - 0x08];
    RefCounted* mRefA;  // 0x50
    u8 _58[0xF0 - 0x58];
    RefCounted* mRefB;  // 0xF0
};

extern u8 vt_TwoRefsAt18[] __asm__("g_7101777A48");

void DestroyTwoRefs(TwoRefsAt18* self) __asm__("_Z20DestroyTwoRefs9715B0Ph");  // 0x71009715B0

// 0x71009715B0
void DestroyTwoRefs(TwoRefsAt18* self) {
    self->mVtable = vt_TwoRefsAt18;  // hot 100000
    if (DropCount(&self->mRefB->mRefCount) <= 0)
        self->mRefB->Destroy();  // cold
    if (DropCount(&self->mRefA->mRefCount) <= 0)
        self->mRefA->Destroy();  // warm 1
}

extern u8 vt_TwoRefsAtD8A[] __asm__("g_71017810C8");

void DestroyTwoRefsD8DC74(TwoRefsAtD8* self) __asm__("Fn_7100D8DC74");  // 0x7100D8DC74

// 0x7100D8DC74
void DestroyTwoRefsD8DC74(TwoRefsAtD8* self) {
    self->mVtable = vt_TwoRefsAtD8A;  // hot 100000
    if (DropCount(&self->mRefB->mRefCount) <= 0)
        self->mRefB->Destroy();  // cold
    if (DropCount(&self->mRefA->mRefCount) <= 0)
        self->mRefA->Destroy();  // warm 1
}

extern u8 vt_TwoRefsAtD8B[] __asm__("g_7101781138");

void DestroyTwoRefsD8DEDC(TwoRefsAtD8* self) __asm__("Fn_7100D8DEDC");  // 0x7100D8DEDC

// 0x7100D8DEDC
void DestroyTwoRefsD8DEDC(TwoRefsAtD8* self) {
    self->mVtable = vt_TwoRefsAtD8B;  // hot 100000
    if (DropCount(&self->mRefB->mRefCount) <= 0)
        self->mRefB->Destroy();  // cold
    if (DropCount(&self->mRefA->mRefCount) <= 0)
        self->mRefA->Destroy();  // warm 1
}

extern u8 vt_QuadNodePart[] __asm__("g_71017F9C78");

void DestroyTwoRefs(TwoRefsAt50* self) __asm__("Fn_7101154828");  // 0x7101154828

// 0x7101154828
void DestroyTwoRefs(TwoRefsAt50* self) {
    self->mVtable = vt_QuadNodePart;  // hot 100000
    if (DropCount(&self->mRefB->mRefCount) <= 0)
        self->mRefB->Destroy();  // cold
    if (DropCount(&self->mRefA->mRefCount) <= 0)
        self->mRefA->Destroy();  // warm 1
}
