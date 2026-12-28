// Destructor of a class that holds two references (+0x18, +0x28): sets its own vtable (0x7101777A48)
// and releases them in reverse order. Names are guesses.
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

extern u8 G_7101777A48[] __asm__("g_7101777A48");

void DestroyTwoRefs(TwoRefsAt18* self) __asm__("_Z20DestroyTwoRefs9715B0Ph");  // 0x71009715B0

// 0x71009715B0
void DestroyTwoRefs(TwoRefsAt18* self) {
    self->mVtable = G_7101777A48;  // hot 100000
    if (__atomic_sub_fetch(&self->mRefB->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefB->Destroy();  // cold
    if (__atomic_sub_fetch(&self->mRefA->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefA->Destroy();  // warm 1
}

extern u8 G_71017810C8[] __asm__("g_71017810C8");

void DestroyTwoRefsD8DC74(TwoRefsAtD8* self) __asm__("Fn_7100D8DC74");  // 0x7100D8DC74

// 0x7100D8DC74
void DestroyTwoRefsD8DC74(TwoRefsAtD8* self) {
    self->mVtable = G_71017810C8;  // hot 100000
    if (__atomic_sub_fetch(&self->mRefB->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefB->Destroy();  // cold
    if (__atomic_sub_fetch(&self->mRefA->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefA->Destroy();  // warm 1
}

extern u8 G_7101781138[] __asm__("g_7101781138");

void DestroyTwoRefsD8DEDC(TwoRefsAtD8* self) __asm__("Fn_7100D8DEDC");  // 0x7100D8DEDC

// 0x7100D8DEDC
void DestroyTwoRefsD8DEDC(TwoRefsAtD8* self) {
    self->mVtable = G_7101781138;  // hot 100000
    if (__atomic_sub_fetch(&self->mRefB->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefB->Destroy();  // cold
    if (__atomic_sub_fetch(&self->mRefA->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefA->Destroy();  // warm 1
}

extern u8 vt_QuadNodePart[] __asm__("g_71017F9C78");

void DestroyTwoRefs1154828(TwoRefsAt50* self) __asm__("Fn_7101154828");  // 0x7101154828

// 0x7101154828
void DestroyTwoRefs1154828(TwoRefsAt50* self) {
    self->mVtable = vt_QuadNodePart;  // hot 100000
    if (__atomic_sub_fetch(&self->mRefB->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefB->Destroy();  // cold
    if (__atomic_sub_fetch(&self->mRefA->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRefA->Destroy();  // warm 1
}
