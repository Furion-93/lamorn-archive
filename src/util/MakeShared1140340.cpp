// make_shared of a small object (vtable, cleared words, 1.0f) allocated together with its control
// block; returns {object, block}. Names are guesses.
#include "util/Heap.h"

extern u8 gSharedBlockVtbl1140340[] __asm__("g_71017F76B8");
extern u8 gSharedObjVtbl1140340[] __asm__("g_71017F7618");

struct Shared {
    u8* ptr;
    u8* owner;
    ~Shared();
};

struct Obj1140340 {
    void* mVtable;
    u64 mUnk08;
    u32 mUnk10;
    f32 mScale;  // 0x14
};

Shared MakeShared1140340() __asm__("_Z17MakeShared1140340v");  // 0x7101140340

// 0x7101140340
Shared MakeShared1140340() {
    u8* block = (u8*)operator new(0x28, "NA(0)", nullptr);
    Obj1140340* obj = (Obj1140340*)(block + 0x10);
    obj->mVtable = gSharedObjVtbl1140340;
    *(s32*)(block + 8) = 1;
    Shared r = {block + 0x10, block};
    *(u8**)block = gSharedBlockVtbl1140340;
    obj->mUnk08 = 0;
    obj->mUnk10 = 0;
    obj->mScale = 1.0f;
    return r;
}

extern u8 gSharedBlockVtbl1164A10[] __asm__("g_71017FBDB0");
extern u8 gSharedObjVtbl1164A10[] __asm__("g_71017FBD08");

struct Obj1164A10 {
    void* mVtable;
    u64 mUnk08;
    u64 mUnk10;
    u32 mUnk18;
};

Shared MakeShared1164A10() __asm__("_Z17MakeShared1164A10v");  // 0x7101164A10

// m: store scheduling (the original sets the count after storing the result)
// 0x7101164A10
Shared MakeShared1164A10() {
    u8* block = (u8*)operator new(0x30, "NA(0)", nullptr);
    *(u8**)block = gSharedBlockVtbl1164A10;
    Obj1164A10* obj = (Obj1164A10*)(block + 0x10);
    obj->mVtable = gSharedObjVtbl1164A10;
    Shared r = {block + 0x10, block};
    *(s32*)(block + 8) = 1;
    obj->mUnk18 = 1;
    obj->mUnk08 = 0;
    obj->mUnk10 = 0;
    return r;
}

extern u8 gSharedBlockVtbl11AE250[] __asm__("g_7101803A40");
extern u8 gSharedObjVtbl11AE250[] __asm__("g_71018039A8");

struct Obj11AE250 {
    void* mVtable;
    u64 mUnk08;
    u32 mUnk10;
    u32 mUnk14;
};

Shared MakeShared11AE250() __asm__("_Z17MakeShared11AE250v");  // 0x71011AE250

// 0x71011AE250
Shared MakeShared11AE250() {
    u8* block = (u8*)operator new(0x28, "NA(0)", nullptr);
    Obj11AE250* obj = (Obj11AE250*)(block + 0x10);
    obj->mVtable = gSharedObjVtbl11AE250;
    *(s32*)(block + 8) = 1;
    Shared r = {block + 0x10, block};
    *(u8**)block = gSharedBlockVtbl11AE250;
    obj->mUnk08 = 0;
    obj->mUnk10 = 1;
    obj->mUnk14 = 1;
    return r;
}

extern u8 gSharedBlockVtbl1304B60[] __asm__("g_710181A970");
extern u8 gSharedObjVtbl1304B60[] __asm__("g_710181A8D8");

struct Obj1304B60 {
    void* mVtable;
    f32 mValues[4];  // 0x08
};

Shared MakeShared1304B60() __asm__("_Z17MakeShared1304B60v");  // 0x7101304B60

// 0x7101304B60
Shared MakeShared1304B60() {
    u8* block = (u8*)operator new(0x28, "NA(0)", nullptr);
    Obj1304B60* obj = (Obj1304B60*)(block + 0x10);
    obj->mVtable = gSharedObjVtbl1304B60;
    *(s32*)(block + 8) = 1;
    Shared r = {block + 0x10, block};
    *(u8**)block = gSharedBlockVtbl1304B60;
    obj->mValues[0] = 2.0f;
    obj->mValues[1] = 2.0f;
    obj->mValues[2] = 2.0f;
    obj->mValues[3] = 2.0f;
    return r;
}
