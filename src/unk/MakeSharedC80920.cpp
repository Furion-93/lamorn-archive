// Creates a shared object (control block with the object inline at +0x10) with default values. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern u8 gVtblBlock[] __asm__("gVtblBlockC80920");  // 0x71017DD1A8, vtable (+0x10)
extern u8 gVtblObj[] __asm__("gVtblObjC80920");    // 0x71017F7268, vtable (+0x10)

struct ObjC80920 {
    void* mVtbl;   // 0x00
    u64 mUnk08;    // 0x08
    f32 mUnk10;    // 0x10
    f32 mUnk14;    // 0x14
    f32 mUnk18;    // 0x18
    f32 mUnk1C;    // 0x1C
    u8 mUnk20;     // 0x20
};

struct Block {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    ObjC80920 mObj;  // 0x10
};

struct Shared {
    ObjC80920* mObj;
    Block* mBlock;
    ~Shared();
};

Shared MakeShared() __asm__("_Z16MakeSharedC80920v");  // 0x7100C80920

// 0x7100C80920
Shared MakeShared() {
    Block* block = (Block*)operator new(0x38, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj;
    block->mObj.mUnk08 = 0;
    block->mObj.mUnk10 = 0.0f;
    block->mObj.mUnk14 = 1.0f;
    block->mObj.mUnk18 = 1.0f;
    block->mObj.mUnk1C = 1.0f;
    block->mObj.mUnk20 = 1;
    return {&block->mObj, block};
}

// --- a smaller one: object {vtable, 0, 1, 1, false}
extern u8 gVtblBlock10489B0[];  // 0x71017E02B0, vtable (+0x10)
extern u8 gVtblObj10489B0[];    // 0x71017E0248, vtable (+0x10)

struct Obj10489B0 {
    void* mVtbl;  // 0x00
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    u8 mUnk14;    // 0x14
};

struct Block10489B0 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj10489B0 mObj; // 0x10
};

struct Shared10489B0 {
    Obj10489B0* mObj;
    Block10489B0* mBlock;
    ~Shared10489B0();
};

Shared10489B0 MakeShared10489B0();  // 0x71010489B0

// 0x71010489B0
Shared10489B0 MakeShared10489B0() {
    Block10489B0* block = (Block10489B0*)operator new(0x28, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock10489B0;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj10489B0;
    block->mObj.mUnk08 = 0.0f;
    block->mObj.mUnk0C = 1.0f;
    block->mObj.mUnk10 = 1.0f;
    block->mObj.mUnk14 = 0;
    return {&block->mObj, block};
}

// --- more of the same with other defaults
extern u8 gVtblBlock108ACB0[];  // 0x71017E6C58, vtable (+0x10)
extern u8 gVtblObj108ACB0[];    // 0x71017E6BA8, vtable (+0x10)

struct Obj108ACB0 {
    void* mVtbl;  // 0x00
    s32 mUnk08;   // 0x08
    s32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    u8 mUnk14;    // 0x14
};

struct Block108ACB0 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj108ACB0 mObj; // 0x10
};

struct Shared108ACB0 {
    Obj108ACB0* mObj;
    Block108ACB0* mBlock;
    ~Shared108ACB0();
};

Shared108ACB0 MakeShared108ACB0();  // 0x710108ACB0

// 0x710108ACB0
Shared108ACB0 MakeShared108ACB0() {
    Block108ACB0* block = (Block108ACB0*)operator new(0x28, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock108ACB0;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj108ACB0;
    block->mObj.mUnk08 = 0;
    block->mObj.mUnk0C = 3;
    block->mObj.mUnk10 = 3.0f;
    block->mObj.mUnk14 = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock109D940[];  // 0x71017E8CB8, vtable (+0x10)
extern u8 gVtblObj109D940[];    // 0x71017E8C08, vtable (+0x10)

struct Obj109D940 {
    void* mVtbl;  // 0x00
    s32 mUnk08;   // 0x08
    s32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    u8 mUnk18;    // 0x18
};

struct Block109D940 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj109D940 mObj; // 0x10
};

struct Shared109D940 {
    Obj109D940* mObj;
    Block109D940* mBlock;
    ~Shared109D940();
};

Shared109D940 MakeShared109D940();  // 0x710109D940

// 0x710109D940
Shared109D940 MakeShared109D940() {
    Block109D940* block = (Block109D940*)operator new(0x30, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = gVtblBlock109D940;
    block->mObj.mVtbl = gVtblObj109D940;
    block->mObj.mUnk08 = 0;
    block->mObj.mUnk0C = 4;
    block->mObj.mUnk10 = 10.0f;
    block->mObj.mUnk14 = 15.0f;
    block->mObj.mUnk18 = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock10A5C60[];  // 0x71017E9988, vtable (+0x10)
extern u8 gVtblObj10A5C60[];    // 0x71017E98F0, vtable (+0x10)

struct Obj10A5C60 {
    void* mVtbl;  // 0x00
    u64 mUnk08;   // 0x08
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    s32 mUnk18;   // 0x18
    u8 mUnk1C;    // 0x1C
};

struct Block10A5C60 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj10A5C60 mObj; // 0x10
};

struct Shared10A5C60 {
    Obj10A5C60* mObj;
    Block10A5C60* mBlock;
    ~Shared10A5C60();
};

Shared10A5C60 MakeShared10A5C60();  // 0x71010A5C60

// 0x71010A5C60
Shared10A5C60 MakeShared10A5C60() {
    Block10A5C60* block = (Block10A5C60*)operator new(0x30, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = gVtblBlock10A5C60;
    block->mObj.mVtbl = gVtblObj10A5C60;
    block->mObj.mUnk08 = 0;
    block->mObj.mUnk10 = 0.0f;
    block->mObj.mUnk14 = 0.2f;
    block->mObj.mUnk18 = 0;
    block->mObj.mUnk1C = 0;
    return {&block->mObj, block};
}
