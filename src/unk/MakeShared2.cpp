// Creates shared objects (control block with the object inline at +0x10) with default values. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern u8 gVtblBlock10AA580[];  // 0x71017E9F00, vtable (+0x10)
extern u8 gVtblObj10AA580[];    // 0x71017E9E68, vtable (+0x10)

struct Obj10AA580 {
    void* mVtbl;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
};

struct Block10AA580 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj10AA580 mObj; // 0x10
};

struct Shared10AA580 {
    Obj10AA580* mObj;
    Block10AA580* mBlock;
    ~Shared10AA580();
};

Shared10AA580 MakeShared10AA580();  // 0x71010AA580

// 0x71010AA580
Shared10AA580 MakeShared10AA580() {
    Block10AA580* block = (Block10AA580*)operator new(0x28, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = gVtblBlock10AA580;
    block->mObj.mVtbl = gVtblObj10AA580;
    block->mObj.mUnk08 = 5.0f;
    block->mObj.mUnk0C = 1.0f;
    block->mObj.mUnk10 = 0.0f;
    block->mObj.mUnk14 = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock1135360[];  // 0x71017F64F0, vtable (+0x10)
extern u8 gVtblObj1135360[];    // 0x71017F6440, vtable (+0x10)

struct Obj1135360 {
    void* mVtbl;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mUnk28;  // 0x28
};

struct Block1135360 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj1135360 mObj; // 0x10
};

struct Shared1135360 {
    Obj1135360* mObj;
    Block1135360* mBlock;
    ~Shared1135360();
};

Shared1135360 MakeShared1135360();  // 0x7101135360

// 0x7101135360
Shared1135360 MakeShared1135360() {
    Block1135360* block = (Block1135360*)operator new(0x40, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = gVtblBlock1135360;
    block->mObj.mVtbl = gVtblObj1135360;
    block->mObj.mUnk08 = 0;
    block->mObj.mUnk10 = 0;
    block->mObj.mUnk18 = 0;
    block->mObj.mUnk20 = 0.5f;
    block->mObj.mUnk24 = 1.0f;
    block->mObj.mUnk28 = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock1173C60[];  // 0x71017FD7D8, vtable (+0x10)
extern u8 gVtblObj1173C60[];    // 0x71017FD730, vtable (+0x10)

struct Obj1173C60 {
    void* mVtbl;  // 0x00
    s32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mUnk15;  // 0x15
};

struct Block1173C60 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj1173C60 mObj; // 0x10
};

struct Shared1173C60 {
    Obj1173C60* mObj;
    Block1173C60* mBlock;
    ~Shared1173C60();
};

Shared1173C60 MakeShared1173C60();  // 0x7101173C60

// 0x7101173C60
Shared1173C60 MakeShared1173C60() {
    Block1173C60* block = (Block1173C60*)operator new(0x28, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj1173C60;
    block->mObj.mUnk08 = 0;
    block->mObj.mUnk0C = 10.0f;
    block->mVtbl = gVtblBlock1173C60;
    block->mObj.mUnk10 = 0.25f;
    block->mObj.mUnk14 = 0;
    block->mObj.mUnk15 = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlockC81330[];  // 0x71017DD1D8, vtable (+0x10)
extern u8 gVtblObjC81330[];    // 0x71017F7578, vtable (+0x10)

struct ObjC81330 {
    void* mVtbl;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

struct BlockC81330 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    ObjC81330 mObj; // 0x10
};

struct SharedC81330 {
    ObjC81330* mObj;
    BlockC81330* mBlock;
    ~SharedC81330();
};

SharedC81330 MakeSharedC81330();  // 0x7100C81330

// 0x7100C81330
SharedC81330 MakeSharedC81330() {
    BlockC81330* block = (BlockC81330*)operator new(0x40, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = gVtblBlockC81330;
    block->mObj.mVtbl = gVtblObjC81330;
    block->mObj.mUnk08 = 0;
    block->mObj.mUnk10 = 0;
    block->mObj.mUnk18 = 0;
    block->mObj.mUnk20 = 1.0f;
    block->mObj.mUnk24 = 1.0f;
    block->mObj.mUnk28 = 1.0f;
    block->mObj.mUnk2C = 1;
    return {&block->mObj, block};
}

extern u8 gVtblBlock1071EB0[];  // 0x71017E4168, vtable (+0x10)
extern u8 gVtblObj1071EB0[];    // 0x71017E40C0, vtable (+0x10)

struct Obj1071EB0 {
    void* mVtbl;  // 0x00
    s32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
};

struct Block1071EB0 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj1071EB0 mObj; // 0x10
};

struct Shared1071EB0 {
    Obj1071EB0* mObj;
    Block1071EB0* mBlock;
    ~Shared1071EB0();
};

Shared1071EB0 MakeShared1071EB0();  // 0x7101071EB0

// 0x7101071EB0
Shared1071EB0 MakeShared1071EB0() {
    Block1071EB0* block = (Block1071EB0*)operator new(0x28, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = gVtblBlock1071EB0;
    block->mObj.mVtbl = gVtblObj1071EB0;
    block->mObj.mUnk08 = 4;
    block->mObj.mUnk0C = 25.0f;
    block->mObj.mUnk10 = 10.0f;
    block->mObj.mUnk14 = 1;
    return {&block->mObj, block};
}

extern u8 gVtblBlock113F500[];  // 0x71017F7548, vtable (+0x10)
extern u8 gVtblObj113F500[];    // 0x71017F74A8, vtable (+0x10)

struct Obj113F500 {
    void* mVtbl;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
};

struct Block113F500 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj113F500 mObj; // 0x10
};

struct Shared113F500 {
    Obj113F500* mObj;
    Block113F500* mBlock;
    ~Shared113F500();
};

Shared113F500 MakeShared113F500();  // 0x710113F500

// 0x710113F500
Shared113F500 MakeShared113F500() {
    Block113F500* block = (Block113F500*)operator new(0x50, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = gVtblBlock113F500;
    block->mObj.mVtbl = gVtblObj113F500;
    block->mObj.mUnk08 = 0;
    block->mObj.mUnk10 = 0;
    block->mObj.mUnk18 = 0;
    block->mObj.mUnk20 = 0;
    block->mObj.mUnk28 = 0;
    block->mObj.mUnk30 = 1.0f;
    block->mObj.mUnk34 = 1.0f;
    block->mObj.mUnk38 = 1.0f;
    return {&block->mObj, block};
}

extern u8 gVtblBlock12ACA40[];  // 0x7101813B88, vtable (+0x10)
extern u8 gVtblObj12ACA40[];    // 0x7101813AE0, vtable (+0x10)

struct Obj12ACA40 {
    void* mVtbl;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mUnk15;  // 0x15
};

struct Block12ACA40 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj12ACA40 mObj; // 0x10
};

struct Shared12ACA40 {
    Obj12ACA40* mObj;
    Block12ACA40* mBlock;
    ~Shared12ACA40();
};

Shared12ACA40 MakeShared12ACA40();  // 0x71012ACA40

// 0x71012ACA40
Shared12ACA40 MakeShared12ACA40() {
    Block12ACA40* block = (Block12ACA40*)operator new(0x28, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = gVtblBlock12ACA40;
    block->mObj.mVtbl = gVtblObj12ACA40;
    block->mObj.mUnk08 = 3.0f;
    block->mObj.mUnk0C = 6.0f;
    block->mObj.mUnk10 = 60.0f;
    block->mObj.mUnk14 = 0;
    block->mObj.mUnk15 = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock10BEC10[];  // 0x71017EB8C8, vtable (+0x10)
extern u8 gVtblObj10BEC10[];    // 0x71017EB830, vtable (+0x10)

struct Obj10BEC10 {
    void* mVtbl;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

struct Block10BEC10 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj10BEC10 mObj; // 0x10
};

struct Shared10BEC10 {
    Obj10BEC10* mObj;
    Block10BEC10* mBlock;
    ~Shared10BEC10();
};

Shared10BEC10 MakeShared10BEC10();  // 0x71010BEC10

// 0x71010BEC10
Shared10BEC10 MakeShared10BEC10() {
    Block10BEC10* block = (Block10BEC10*)operator new(0x30, "NA(0)", nullptr);
    block->mObj.mVtbl = gVtblObj10BEC10;
    block->mRefCount = 1;
    block->mVtbl = gVtblBlock10BEC10;
    block->mObj.mUnk08 = 20.0f;
    block->mObj.mUnk0C = 4.0f;
    block->mObj.mUnk10 = 10.0f;
    block->mObj.mUnk14 = 0.25f;
    block->mObj.mUnk18 = 0.5f;
    return {&block->mObj, block};
}

extern u8 gVtblBlock10763C0[];  // 0x71017E48B0, vtable (+0x10)
extern u8 gVtblObj10763C0[];    // 0x71017E4818, vtable (+0x10)

struct Obj10763C0 {
    void* mVtbl;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mUnk1D;  // 0x1D
};

struct Block10763C0 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj10763C0 mObj; // 0x10
};

struct Shared10763C0 {
    Obj10763C0* mObj;
    Block10763C0* mBlock;
    ~Shared10763C0();
};

Shared10763C0 MakeShared10763C0();  // 0x71010763C0

// 0x71010763C0
Shared10763C0 MakeShared10763C0() {
    Block10763C0* block = (Block10763C0*)operator new(0x30, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock10763C0;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj10763C0;
    block->mObj.mUnk08 = 4.0f;
    block->mObj.mUnk0C = 8.0f;
    block->mObj.mUnk10 = 8.0f;
    block->mObj.mUnk14 = 8.0f;
    block->mObj.mUnk18 = 2.0f;
    block->mObj.mUnk1C = 0;
    block->mObj.mUnk1D = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock109A870[];  // 0x71017E8698, vtable (+0x10)
extern u8 gVtblObj109A870[];    // 0x71017E85E8, vtable (+0x10)
void InitMember109A870(void* self) __asm__("Fn_710043E9AC");

struct Obj109A870 {
    void* mVtbl;  // 0x00
    u64 mUnk08;   // 0x08, cleared by Fn_710043E9AC
    f32 mUnk10;   // 0x10
};

struct Block109A870 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj109A870 mObj; // 0x10
};

struct Shared109A870 {
    Obj109A870* mObj;
    Block109A870* mBlock;
    ~Shared109A870();
};

Shared109A870 MakeShared109A870();  // 0x710109A870

// m: the block vtable store comes after the member init call here (scheduling)
// 0x710109A870
Shared109A870 MakeShared109A870() {
    Block109A870* block = (Block109A870*)operator new(0x28, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj109A870;
    InitMember109A870(&block->mObj.mUnk08);
    block->mVtbl = gVtblBlock109A870;
    block->mObj.mUnk10 = 0.1f;
    return {&block->mObj, block};
}

extern u8 gVtblBlock10A0DF0[];  // 0x71017E92D8, vtable (+0x10)
extern u8 gVtblObj10A0DF0[];    // 0x71017E9228, vtable (+0x10)

struct Obj10A0DF0 {
    void* mVtbl;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mUnk15;  // 0x15
    u8 mUnk16;  // 0x16
};

struct Block10A0DF0 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj10A0DF0 mObj; // 0x10
};

struct Shared10A0DF0 {
    Obj10A0DF0* mObj;
    Block10A0DF0* mBlock;
    ~Shared10A0DF0();
};

Shared10A0DF0 MakeShared10A0DF0();  // 0x71010A0DF0

// 0x71010A0DF0
Shared10A0DF0 MakeShared10A0DF0() {
    Block10A0DF0* block = (Block10A0DF0*)operator new(0x28, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock10A0DF0;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj10A0DF0;
    block->mObj.mUnk08 = 1.0f;
    block->mObj.mUnk0C = 2.0f;
    block->mObj.mUnk10 = 0.25f;
    block->mObj.mUnk14 = 0;
    block->mObj.mUnk15 = 1;
    block->mObj.mUnk16 = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock10A1C10[];  // 0x71017E9498, vtable (+0x10)
extern u8 gVtblObj10A1C10[];    // 0x71017E93E8, vtable (+0x10)

struct Obj10A1C10 {
    void* mVtbl;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mUnk1D;  // 0x1D
    u8 mUnk1E;  // 0x1E
};

struct Block10A1C10 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj10A1C10 mObj; // 0x10
};

struct Shared10A1C10 {
    Obj10A1C10* mObj;
    Block10A1C10* mBlock;
    ~Shared10A1C10();
};

Shared10A1C10 MakeShared10A1C10();  // 0x71010A1C10

// 0x71010A1C10
Shared10A1C10 MakeShared10A1C10() {
    Block10A1C10* block = (Block10A1C10*)operator new(0x30, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock10A1C10;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj10A1C10;
    block->mObj.mUnk08 = 1.0f;
    block->mObj.mUnk0C = 2.0f;
    block->mObj.mUnk10 = 0.25f;
    block->mObj.mUnk14 = 0;
    block->mObj.mUnk18 = 0;
    block->mObj.mUnk1C = 0;
    block->mObj.mUnk1D = 1;
    block->mObj.mUnk1E = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock11A1670[];  // 0x7101802640, vtable (+0x10)
extern u8 gVtblObj11A1670[];    // 0x7101802598, vtable (+0x10)

struct Obj11A1670 {
    void* mVtbl;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
};

struct Block11A1670 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj11A1670 mObj; // 0x10
};

struct Shared11A1670 {
    Obj11A1670* mObj;
    Block11A1670* mBlock;
    ~Shared11A1670();
};

Shared11A1670 MakeShared11A1670();  // 0x71011A1670

// 0x71011A1670
Shared11A1670 MakeShared11A1670() {
    Block11A1670* block = (Block11A1670*)operator new(0x38, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock11A1670;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj11A1670;
    block->mObj.mUnk08 = -1.0f;
    block->mObj.mUnk0C = 0.0f;
    block->mObj.mUnk10 = -1.0f;
    block->mObj.mUnk14 = 1.0f;
    block->mObj.mUnk18 = 2.0f;
    block->mObj.mUnk1C = 1.0f;
    block->mObj.mUnk20 = 1;
    return {&block->mObj, block};
}

extern u8 gVtblBlock12AD5B0[];  // 0x7101813C78, vtable (+0x10)
extern u8 gVtblObj12AD5B0[];    // 0x7101813BB8, vtable (+0x10)

struct Obj12AD5B0 {
    void* mVtbl;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

struct Block12AD5B0 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj12AD5B0 mObj; // 0x10
};

struct Shared12AD5B0 {
    Obj12AD5B0* mObj;
    Block12AD5B0* mBlock;
    ~Shared12AD5B0();
};

Shared12AD5B0 MakeShared12AD5B0();  // 0x71012AD5B0

// 0x71012AD5B0
Shared12AD5B0 MakeShared12AD5B0() {
    Block12AD5B0* block = (Block12AD5B0*)operator new(0x30, "NA(0)", nullptr);
    block->mObj.mVtbl = gVtblObj12AD5B0;
    block->mRefCount = 1;
    block->mVtbl = gVtblBlock12AD5B0;
    block->mObj.mUnk08 = 20.0f;
    block->mObj.mUnk0C = 0.0f;
    block->mObj.mUnk10 = 0.97f;
    block->mObj.mUnk14 = 0.1f;
    block->mObj.mUnk18 = 180.0f;
    return {&block->mObj, block};
}

extern u8 gVtblBlock12E3550[];  // 0x7101817840, vtable (+0x10)
extern u8 gVtblObj12E3550[];    // 0x71018177D8, vtable (+0x10)
const void* GetDefaultBlock1CFE90() __asm__("Fn_71001CFE90");  // 0x71001CFE90, 0x14 bytes

struct Obj12E3550 {
    void* mVtbl;     // 0x00
    u8 mBlock[0x14]; // 0x08
    u32 mUnk1C;      // 0x1C
};

struct Block12E3550 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj12E3550 mObj; // 0x10
};

struct Shared12E3550 {
    Obj12E3550* mObj;
    Block12E3550* mBlock;
    ~Shared12E3550();
};

Shared12E3550 MakeShared12E3550();  // 0x71012E3550

// 0x71012E3550
Shared12E3550 MakeShared12E3550() {
    Block12E3550* block = (Block12E3550*)operator new(0x30, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock12E3550;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj12E3550;
    __builtin_memcpy(block->mObj.mBlock, GetDefaultBlock1CFE90(), 0x14);
    block->mObj.mUnk1C = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock1313E50[];  // 0x710181B9F0, vtable (+0x10)
extern u8 gVtblObj1313E50[];    // 0x710181B988, vtable (+0x10)

struct Obj1313E50 {
    void* mVtbl;     // 0x00
    u8 mBlock[0x14]; // 0x08
    u32 mUnk1C;      // 0x1C
};

struct Block1313E50 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj1313E50 mObj; // 0x10
};

struct Shared1313E50 {
    Obj1313E50* mObj;
    Block1313E50* mBlock;
    ~Shared1313E50();
};

Shared1313E50 MakeShared1313E50();  // 0x7101313E50

// 0x7101313E50
Shared1313E50 MakeShared1313E50() {
    Block1313E50* block = (Block1313E50*)operator new(0x30, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock1313E50;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj1313E50;
    __builtin_memcpy(block->mObj.mBlock, GetDefaultBlock1CFE90(), 0x14);
    block->mObj.mUnk1C = 1;
    return {&block->mObj, block};
}

extern u8 gVtblBlock104E060[];  // 0x71017E0970, vtable (+0x10)
extern u8 gVtblObj104E060[];    // 0x71017E0908, vtable (+0x10)

struct Obj104E060 {
    void* mVtbl;     // 0x00
    u8 mBlock[0x14]; // 0x08
    f32 mScale;      // 0x1C
};

struct Block104E060 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj104E060 mObj; // 0x10
};

struct Shared104E060 {
    Obj104E060* mObj;
    Block104E060* mBlock;
    ~Shared104E060();
};

Shared104E060 MakeShared104E060();  // 0x710104E060

// 0x710104E060
Shared104E060 MakeShared104E060() {
    Block104E060* block = (Block104E060*)operator new(0x30, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock104E060;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj104E060;
    __builtin_memcpy(block->mObj.mBlock, GetDefaultBlock1CFE90(), 0x14);
    block->mObj.mScale = 1.0f;
    return {&block->mObj, block};
}

extern u8 gVtblBlock104E610[];  // 0x71017E0A08, vtable (+0x10)
extern u8 gVtblObj104E610[];    // 0x71017E09A0, vtable (+0x10)
extern const char kName104E610[];  // 0x71013A57F2
void InitId5C6904(void* id, s32 value, const char* name) __asm__("Fn_71005C6904");  // --- 0x71005C6904

struct Obj104E610 {
    void* mVtbl;  // 0x00
    u32 mId;      // 0x08
    u8 mFlag;     // 0x0C
};

struct Block104E610 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj104E610 mObj; // 0x10
};

struct Shared104E610 {
    Obj104E610* mObj;
    Block104E610* mBlock;
    ~Shared104E610();
};

Shared104E610 MakeShared104E610();  // 0x710104E610

// m: scheduling of the id address and the block vtable store
// 0x710104E610
Shared104E610 MakeShared104E610() {
    Block104E610* block = (Block104E610*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    *(void* volatile*)&block->mVtbl = gVtblBlock104E610;
    block->mObj.mVtbl = gVtblObj104E610;
    InitId5C6904(Opaque(&block->mObj.mId), -1, kName104E610);
    block->mObj.mFlag = 1;
    return {&block->mObj, block};
}

extern u8 gVtblBlock10786E0[];  // 0x71017E4E08, vtable (+0x10)
extern u8 gVtblObj10786E0[];    // 0x71017E4D68, vtable (+0x10)

struct Obj10786E0 {
    void* mVtbl;     // 0x00
    u8 mBlock[0x14]; // 0x08
    u32 mUnk1C;      // 0x1C
    u8 mFlag;        // 0x20
};

struct Block10786E0 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj10786E0 mObj; // 0x10
};

struct Shared10786E0 {
    Obj10786E0* mObj;
    Block10786E0* mBlock;
    ~Shared10786E0();
};

Shared10786E0 MakeShared10786E0();  // 0x71010786E0

// 0x71010786E0
Shared10786E0 MakeShared10786E0() {
    Block10786E0* block = (Block10786E0*)operator new(0x38, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock10786E0;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj10786E0;
    __builtin_memcpy(block->mObj.mBlock, GetDefaultBlock1CFE90(), 0x14);
    block->mObj.mUnk1C = 0;
    block->mObj.mFlag = 1;
    return {&block->mObj, block};
}

extern u8 gVtblBlock1089DA0[];  // 0x71017E6A98, vtable (+0x10)
extern u8 gVtblObj1089DA0[];    // 0x71017E69E8, vtable (+0x10)

struct Obj1089DA0 {
    void* mVtbl;  // 0x00
    u32 mId;      // 0x08
    u32 mUnk0C;   // 0x0C
    u32 mUnk10;   // 0x10
};

struct Block1089DA0 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj1089DA0 mObj; // 0x10
};

struct Shared1089DA0 {
    Obj1089DA0* mObj;
    Block1089DA0* mBlock;
    ~Shared1089DA0();
};

Shared1089DA0 MakeShared1089DA0();  // 0x7101089DA0

// m: scheduling of the id address and the block vtable store (as 0x710104E610)
// 0x7101089DA0
Shared1089DA0 MakeShared1089DA0() {
    Block1089DA0* block = (Block1089DA0*)operator new(0x28, "NA(0)", nullptr);
    block->mRefCount = 1;
    *(void* volatile*)&block->mVtbl = gVtblBlock1089DA0;
    block->mObj.mVtbl = gVtblObj1089DA0;
    InitId5C6904(Opaque(&block->mObj.mId), -1, kName104E610);
    block->mObj.mUnk0C = 0;
    block->mObj.mUnk10 = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock109A0B0[];  // 0x71017E85B8, vtable (+0x10)
extern u8 gVtblObj109A0B0[];    // 0x71017E8508, vtable (+0x10)

struct Obj109A0B0 {
    void* mVtbl;     // 0x00
    u8 mBlock[0x14]; // 0x08
    u32 mUnk1C;  // 0x1C
    u8 mFlag;  // 0x20
};

struct Block109A0B0 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj109A0B0 mObj; // 0x10
};

struct Shared109A0B0 {
    Obj109A0B0* mObj;
    Block109A0B0* mBlock;
    ~Shared109A0B0();
};

Shared109A0B0 MakeShared109A0B0();  // 0x710109A0B0

// 0x710109A0B0
Shared109A0B0 MakeShared109A0B0() {
    Block109A0B0* block = (Block109A0B0*)operator new(0x38, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock109A0B0;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj109A0B0;
    __builtin_memcpy(block->mObj.mBlock, GetDefaultBlock1CFE90(), 0x14);
    block->mObj.mUnk1C = 1;
    block->mObj.mFlag = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock116FC20[];  // 0x71017FD040, vtable (+0x10)
extern u8 gVtblObj116FC20[];    // 0x71017FCF98, vtable (+0x10)

struct Obj116FC20 {
    void* mVtbl;     // 0x00
    u8 mBlock[0x14]; // 0x08
    u8 mFlag;  // 0x1C
};

struct Block116FC20 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj116FC20 mObj; // 0x10
};

struct Shared116FC20 {
    Obj116FC20* mObj;
    Block116FC20* mBlock;
    ~Shared116FC20();
};

Shared116FC20 MakeShared116FC20();  // 0x710116FC20

// 0x710116FC20
Shared116FC20 MakeShared116FC20() {
    Block116FC20* block = (Block116FC20*)operator new(0x30, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock116FC20;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj116FC20;
    __builtin_memcpy(block->mObj.mBlock, GetDefaultBlock1CFE90(), 0x14);
    block->mObj.mFlag = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock1094230[];  // 0x71017E7CF8, vtable (+0x10)
extern u8 gVtblObj1094230[];    // 0x71017E7C48, vtable (+0x10)

struct Obj1094230 {
    void* mVtbl;     // 0x00
    u8 mBlock[0x14]; // 0x08
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
};

struct Block1094230 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj1094230 mObj; // 0x10
};

struct Shared1094230 {
    Obj1094230* mObj;
    Block1094230* mBlock;
    ~Shared1094230();
};

Shared1094230 MakeShared1094230();  // 0x7101094230

// 0x7101094230
Shared1094230 MakeShared1094230() {
    Block1094230* block = (Block1094230*)operator new(0x38, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock1094230;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj1094230;
    __builtin_memcpy(block->mObj.mBlock, GetDefaultBlock1CFE90(), 0x14);
    block->mObj.mUnk1C = 3;
    block->mObj.mUnk20 = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock1128710[];  // 0x71017F4D00, vtable (+0x10)
extern u8 gVtblObj1128710[];    // 0x71017F4C40, vtable (+0x10)

struct Obj1128710 {
    void* mVtbl;  // 0x00
    u32 mId;      // 0x08
    u32 mUnk0C;   // 0x0C
    u32 mUnk10;   // 0x10
    u32 mUnk14;   // 0x14
};

struct Block1128710 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj1128710 mObj; // 0x10
};

struct Shared1128710 {
    Obj1128710* mObj;
    Block1128710* mBlock;
    ~Shared1128710();
};

Shared1128710 MakeShared1128710();  // 0x7101128710

// m: scheduling of the id address and the block vtable store (as 0x710104E610)
// 0x7101128710
Shared1128710 MakeShared1128710() {
    Block1128710* block = (Block1128710*)operator new(0x28, "NA(0)", nullptr);
    block->mRefCount = 1;
    *(void* volatile*)&block->mVtbl = gVtblBlock1128710;
    block->mObj.mVtbl = gVtblObj1128710;
    InitId5C6904(Opaque(&block->mObj.mId), -1, kName104E610);
    block->mObj.mUnk0C = 0;
    block->mObj.mUnk10 = 0;
    block->mObj.mUnk14 = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock1173600[];  // 0x71017FD700, vtable (+0x10)
extern u8 gVtblObj1173600[];    // 0x71017FD658, vtable (+0x10)

struct Obj1173600 {
    void* mVtbl;     // 0x00
    u8 mBlock[0x14]; // 0x08
    f32 mValue;  // 0x1C
};

struct Block1173600 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj1173600 mObj; // 0x10
};

struct Shared1173600 {
    Obj1173600* mObj;
    Block1173600* mBlock;
    ~Shared1173600();
};

Shared1173600 MakeShared1173600();  // 0x7101173600

// 0x7101173600
Shared1173600 MakeShared1173600() {
    Block1173600* block = (Block1173600*)operator new(0x30, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock1173600;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj1173600;
    __builtin_memcpy(block->mObj.mBlock, GetDefaultBlock1CFE90(), 0x14);
    block->mObj.mValue = 0.1f;
    return {&block->mObj, block};
}

extern u8 gVtblBlock12BC180[];  // 0x7101814A78, vtable (+0x10)
extern u8 gVtblObj12BC180[];    // 0x71018149E0, vtable (+0x10)

struct Obj12BC180 {
    void* mVtbl;  // 0x00
    f32 mA;  // 0x08
    f32 mB;  // 0x0C
    f32 mC;  // 0x10
    f32 mD;  // 0x14
    u32 mE;  // 0x18
};

struct Block12BC180 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj12BC180 mObj; // 0x10
};

struct Shared12BC180 {
    Obj12BC180* mObj;
    Block12BC180* mBlock;
    ~Shared12BC180();
};

Shared12BC180 MakeShared12BC180();  // 0x71012BC180

// 0x71012BC180
Shared12BC180 MakeShared12BC180() {
    Block12BC180* block = (Block12BC180*)operator new(0x30, "NA(0)", nullptr);
    block->mObj.mVtbl = gVtblObj12BC180;
    block->mRefCount = 1;
    block->mVtbl = gVtblBlock12BC180;
    block->mObj.mA = 4.0f;
    block->mObj.mB = 0.4f;
    block->mObj.mC = 0.533333302f;
    block->mObj.mD = 0.1f;
    block->mObj.mE = 20;
    return {&block->mObj, block};
}

extern u8 gVtblBlock131E860[];  // 0x710181CBC8, vtable (+0x10)
extern u8 gVtblObj131E860[];    // 0x710181CAF8, vtable (+0x10)

struct Obj131E860 {
    void* mVtbl;     // 0x00
    u8 mBlock[0x14]; // 0x08
    u8 mFlagA;  // 0x1C
    u8 mFlagB;  // 0x1D
    u8 mFlagC;  // 0x1E
};

struct Block131E860 {
    void* mVtbl;     // 0x00
    u32 mRefCount;   // 0x08
    Obj131E860 mObj; // 0x10
};

struct Shared131E860 {
    Obj131E860* mObj;
    Block131E860* mBlock;
    ~Shared131E860();
};

Shared131E860 MakeShared131E860();  // 0x710131E860

// 0x710131E860
Shared131E860 MakeShared131E860() {
    Block131E860* block = (Block131E860*)operator new(0x30, "NA(0)", nullptr);
    block->mVtbl = gVtblBlock131E860;
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj131E860;
    __builtin_memcpy(block->mObj.mBlock, GetDefaultBlock1CFE90(), 0x14);
    block->mObj.mFlagA = 1;
    block->mObj.mFlagB = 0;
    block->mObj.mFlagC = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock10D8F70[];  // 0x71017EDE38, vtable (+0x10)
extern u8 gVtblObj10D8F70[];    // 0x71017EDD10, vtable (+0x10)

struct IdPair5989FC;
void InitIdPair5989FC(IdPair5989FC* p);  // --- 0x71005989FC

struct Obj10D8F70 {
    void* mVtbl;     // 0x00
    u8 mIds[0x2C];   // 0x08, initialized by InitIdPair5989FC
    u8 mUnk34;       // 0x34
};

struct Block10D8F70 {
    void* mVtbl;      // 0x00
    u32 mRefCount;    // 0x08
    Obj10D8F70 mObj;  // 0x10
};

struct Shared10D8F70 {
    Obj10D8F70* mObj;
    Block10D8F70* mBlock;
    ~Shared10D8F70();
};

Shared10D8F70 MakeShared10D8F70();  // 0x71010D8F70

// m: base register of the block vtable store and the add/adrp order differ
// 0x71010D8F70
Shared10D8F70 MakeShared10D8F70() {
    Block10D8F70* block = (Block10D8F70*)operator new(0x48, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = gVtblBlock10D8F70;
    block->mObj.mVtbl = gVtblObj10D8F70;
    InitIdPair5989FC(Opaque((IdPair5989FC*)block->mObj.mIds));
    block->mObj.mUnk34 = 0;
    return {&block->mObj, block};
}

extern u8 gVtblBlock10D6430[];  // 0x71017EDA30, vtable (+0x10)
extern u8 gVtblObj10D6430[];    // 0x71017ED908, vtable (+0x10)

struct Obj10D6430 {
    void* mVtbl;     // 0x00
    u8 mIds[0x2C];   // 0x08, initialized by InitIdPair5989FC
    f32 mUnk34;      // 0x34
};

struct Block10D6430 {
    void* mVtbl;      // 0x00
    u32 mRefCount;    // 0x08
    Obj10D6430 mObj;  // 0x10
};

struct Shared10D6430 {
    Obj10D6430* mObj;
    Block10D6430* mBlock;
    ~Shared10D6430();
};

Shared10D6430 MakeShared10D6430();  // 0x71010D6430

// m: as MakeShared10D8F70
// 0x71010D6430
Shared10D6430 MakeShared10D6430() {
    Block10D6430* block = (Block10D6430*)operator new(0x48, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj10D6430;
    block->mVtbl = gVtblBlock10D6430;
    InitIdPair5989FC(Opaque((IdPair5989FC*)block->mObj.mIds));
    block->mObj.mUnk34 = 5.0f;
    return {&block->mObj, block};
}

extern u8 gVtblBlock12BB1C0[];  // 0x71018149B0, vtable (+0x10)
extern u8 gVtblObj12BB1C0[];    // 0x7101814888, vtable (+0x10)

struct Obj12BB1C0 {
    void* mVtbl;     // 0x00
    u8 mIds[0x2C];   // 0x08, initialized by InitIdPair5989FC
    f32 mUnk34;      // 0x34
};

struct Block12BB1C0 {
    void* mVtbl;      // 0x00
    u32 mRefCount;    // 0x08
    Obj12BB1C0 mObj;  // 0x10
};

struct Shared12BB1C0 {
    Obj12BB1C0* mObj;
    Block12BB1C0* mBlock;
    ~Shared12BB1C0();
};

Shared12BB1C0 MakeShared12BB1C0();  // 0x71012BB1C0

// m: as MakeShared10D8F70
// 0x71012BB1C0
Shared12BB1C0 MakeShared12BB1C0() {
    Block12BB1C0* block = (Block12BB1C0*)operator new(0x48, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mObj.mVtbl = gVtblObj12BB1C0;
    block->mVtbl = gVtblBlock12BB1C0;
    InitIdPair5989FC(Opaque((IdPair5989FC*)block->mObj.mIds));
    block->mObj.mUnk34 = 10.0f;
    return {&block->mObj, block};
}
