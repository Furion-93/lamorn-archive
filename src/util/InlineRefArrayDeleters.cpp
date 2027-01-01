// Deleting destructors of objects that hold an inline-storage array of {word, reference} items at +Base
// (layout as in InlineRefArrays.cpp): the references are released, a heap buffer is freed (an inline
// one only gets the buffer pointer reset), then the object frees itself through its heap. Names are
// guesses.
#include "util/InlineRefArrayDeleter.h"

void DeleteWithInlineRefArrayF14038(u8* self);  // 0x7100F14038

// 0x7100F14038
void DeleteWithInlineRefArrayF14038(u8* self) {  // hot
    DeleteWithInlineRefArray<0x8>(self);
}

void DeleteWithInlineRefArrayF46C74(u8* self);  // 0x7100F46C74

// 0x7100F46C74
void DeleteWithInlineRefArrayF46C74(u8* self) {  // hot
    DeleteWithInlineRefArray<0x20>(self);
}

void DeleteWithInlineRefArray2607C(u8* self);  // 0x710102607C

// 0x710102607C
void DeleteWithInlineRefArray2607C(u8* self) {  // hot
    DeleteWithInlineRefArray<0x10>(self);
}

void DeleteWithInlineRefArray26E84(u8* self);  // 0x7101026E84

// 0x7101026E84
void DeleteWithInlineRefArray26E84(u8* self) {  // hot
    DeleteWithInlineRefArray<0x28>(self);
}

void DeleteWithInlineRefArrayFBD4A8(u8* self);  // 0x7100FBD4A8

// 0x7100FBD4A8
void DeleteWithInlineRefArrayFBD4A8(u8* self) {  // hot
    DeleteWithInlineRefArray<0x30>(self);
}

void DeleteWithInlineRefArrayF57620(u8* self);  // 0x7100F57620

// 0x7100F57620
void DeleteWithInlineRefArrayF57620(u8* self) {  // hot
    DeleteWithInlineRefArray<0x18>(self);
}

void DestroyMemberF4C694(u8* member) __asm__("Fn_710059BA78");

void DeleteWithInlineRefArrayF4C694(u8* self) __asm__("_Z10InitF4C694P9ObjF4C694mmmmmmmffffffff");  // 0x7100F4C694

// 0x7100F4C694
void DeleteWithInlineRefArrayF4C694(u8* self) {  // hot
    ReleaseInlineRefArray<0x108>(self);  // inline ReleaseInlineRefArray
    DestroyMemberF4C694(self + 8);
    DeleterFreeSelf(self);
}
