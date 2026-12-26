// Destructor of a class that holds two references (+0x18, +0x28): sets its own vtable (0x7101777A48)
// and releases them in reverse order. Names are guesses.
#include "util/RefCounted.h"

extern u8 G_7101777A48[] __asm__("g_7101777A48");

void DestroyTwoRefs9715B0(u8* self);  // 0x71009715B0

// 0x71009715B0
void DestroyTwoRefs9715B0(u8* self) {
    *(u8**)self = G_7101777A48;  // hot 100000
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x28))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x28))->Destroy();  // cold
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x18))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x18))->Destroy();  // warm 1
}

extern u8 G_71017810C8[] __asm__("g_71017810C8");

void DestroyTwoRefsD8DC74(u8* self) __asm__("Fn_7100D8DC74");  // 0x7100D8DC74

// 0x7100D8DC74
void DestroyTwoRefsD8DC74(u8* self) {
    *(u8**)self = G_71017810C8;  // hot 100000
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0xE8))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0xE8))->Destroy();  // cold
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0xD8))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0xD8))->Destroy();  // warm 1
}

extern u8 G_7101781138[] __asm__("g_7101781138");

void DestroyTwoRefsD8DEDC(u8* self) __asm__("Fn_7100D8DEDC");  // 0x7100D8DEDC

// 0x7100D8DEDC
void DestroyTwoRefsD8DEDC(u8* self) {
    *(u8**)self = G_7101781138;  // hot 100000
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0xE8))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0xE8))->Destroy();  // cold
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0xD8))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0xD8))->Destroy();  // warm 1
}

extern u8 G_71017F9C78[] __asm__("g_71017F9C78");

void DestroyTwoRefs1154828(u8* self) __asm__("Fn_7101154828");  // 0x7101154828

// 0x7101154828
void DestroyTwoRefs1154828(u8* self) {
    *(u8**)self = G_71017F9C78;  // hot 100000
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0xF0))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0xF0))->Destroy();  // cold
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x50))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x50))->Destroy();  // warm 1
}
