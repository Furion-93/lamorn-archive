// make_shared of a small object (vtable, a cleared pointer, two words 0 and 1, a set flag) in a
// 0x30-byte control block; returns {object, control}. Names are guesses.
#include "memory/Alloc.h"

extern u8 kCtrlVtbl10FABA0[];  // 0x71017F0CF8
extern u8 kObjVtbl10FABA0[];   // 0x71017F0C50

struct Obj10FABA0 {
    const void* mVtable;  // 0x00
    void* mPtr;           // 0x08
    u32 mA;               // 0x10
    u32 mB;               // 0x14
    u8 mFlag;             // 0x18
};

struct Block10FABA0 {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    Obj10FABA0 mObj;      // 0x10
};

struct SharedRef10FABA0 {
    Obj10FABA0* object;
    Block10FABA0* control;
    ~SharedRef10FABA0();  // not trivial: returned through x8
};

SharedRef10FABA0 MakeShared10FABA0() __asm__("_Z17MakeShared10FABA0v");  // 0x71010FABA0

// 0x71010FABA0
SharedRef10FABA0 MakeShared10FABA0() {
    Block10FABA0* b = (Block10FABA0*)operator new(0x30, "NA(0)", nullptr);
    b->mRefCount = 1;
    b->mVtable = kCtrlVtbl10FABA0;
    b->mObj.mVtable = kObjVtbl10FABA0;
    b->mObj.mPtr = nullptr;
    b->mObj.mA = 0;
    b->mObj.mB = 1;
    b->mObj.mFlag = 1;
    SharedRef10FABA0 r;
    r.object = &b->mObj;
    r.control = b;
    return r;
}

extern u8 kCtrlVtbl1130E60[];  // 0x71017F5BE0
extern u8 kObjVtbl1130E60[];   // 0x71017F5B38

typedef u64 U64Align4 __attribute__((aligned(4)));

struct Obj1130E60 {
    const void* mVtable;  // 0x00
    u32 mA;               // 0x08
    U64Align4 mBC;  // 0x0c
    u8 mFlag;             // 0x14
} __attribute__((aligned(8)));

struct Block1130E60 {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    Obj1130E60 mObj;      // 0x10
};

struct SharedRef1130E60 {
    Obj1130E60* object;
    Block1130E60* control;
    ~SharedRef1130E60();  // not trivial: returned through x8
};

SharedRef1130E60 MakeShared1130E60();  // 0x7101130E60

// 0x7101130E60
SharedRef1130E60 MakeShared1130E60() {
    Block1130E60* b = (Block1130E60*)operator new(0x28, "NA(0)", nullptr);
    b->mRefCount = 1;
    b->mVtable = kCtrlVtbl1130E60;
    b->mObj.mVtable = kObjVtbl1130E60;
    b->mObj.mA = 0;
    b->mObj.mBC = 0;
    b->mObj.mFlag = 1;
    SharedRef1130E60 r;
    r.object = &b->mObj;
    r.control = b;
    return r;
}

extern u8 kCtrlVtbl1140AD0[];  // 0x71017F7788
extern u8 kObjVtbl1140AD0[];   // 0x71017F76E8

struct Obj1140AD0 {
    const void* mVtable;  // 0x00
    void* mPtr;           // 0x08
    u32 mA;               // 0x10
    f32 mB;               // 0x14
    u8 mFlag;             // 0x18
};

struct Block1140AD0 {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    Obj1140AD0 mObj;      // 0x10
};

struct SharedRef1140AD0 {
    Obj1140AD0* object;
    Block1140AD0* control;
    ~SharedRef1140AD0();  // not trivial: returned through x8
};

SharedRef1140AD0 MakeShared1140AD0();  // 0x7101140AD0

// 0x7101140AD0
SharedRef1140AD0 MakeShared1140AD0() {
    Block1140AD0* b = (Block1140AD0*)operator new(0x30, "NA(0)", nullptr);
    b->mRefCount = 1;
    b->mVtable = kCtrlVtbl1140AD0;
    b->mObj.mVtable = kObjVtbl1140AD0;
    b->mObj.mPtr = nullptr;
    b->mObj.mA = 0;
    b->mObj.mB = 0.5f;
    b->mObj.mFlag = 1;
    SharedRef1140AD0 r;
    r.object = &b->mObj;
    r.control = b;
    return r;
}

extern u8 kCtrlVtbl11B1E00[];  // 0x7101804178
extern u8 kObjVtbl11B1E00[];   // 0x71018040C8

struct Obj11B1E00 {
    const void* mVtable;  // 0x00
    f32 mA;               // 0x08
    f32 mB;               // 0x0c
    f32 mC;               // 0x10
    f32 mD;               // 0x14
};

struct Block11B1E00 {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    Obj11B1E00 mObj;      // 0x10
};

struct SharedRef11B1E00 {
    Obj11B1E00* object;
    Block11B1E00* control;
    ~SharedRef11B1E00();  // not trivial: returned through x8
};

SharedRef11B1E00 MakeShared11B1E00();  // 0x71011B1E00

// 0x71011B1E00
SharedRef11B1E00 MakeShared11B1E00() {
    Block11B1E00* b = (Block11B1E00*)operator new(0x28, "NA(0)", nullptr);
    b->mRefCount = 1;
    b->mVtable = kCtrlVtbl11B1E00;
    b->mObj.mVtable = kObjVtbl11B1E00;
    b->mObj.mA = 10.0f;
    b->mObj.mB = 1.0f;
    b->mObj.mC = 10.0f;
    b->mObj.mD = 1.0f;
    SharedRef11B1E00 r;
    r.object = &b->mObj;
    r.control = b;
    return r;
}

extern u8 kCtrlVtbl10A0740[];  // 0x71017E91F8
extern u8 kObjVtbl10A0740[];   // 0x71017E9148

struct Obj10A0740 {
    const void* mVtable;  // 0x00
    f32 mMinA;            // 0x08
    f32 mMaxA;            // 0x0c
    f32 mMinB;            // 0x10
    f32 mMaxB;            // 0x14
    u8 mFlagA;            // 0x18
    u8 mFlagB;            // 0x19
};

struct Block10A0740 {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    Obj10A0740 mObj;      // 0x10
};

struct SharedRef10A0740 {
    Obj10A0740* object;
    Block10A0740* control;
    ~SharedRef10A0740();  // not trivial: returned through x8
};

SharedRef10A0740 MakeShared10A0740();  // 0x71010A0740

// 0x71010A0740
SharedRef10A0740 MakeShared10A0740() {
    Block10A0740* b = (Block10A0740*)operator new(0x30, "NA(0)", nullptr);
    b->mRefCount = 1;
    b->mVtable = kCtrlVtbl10A0740;
    b->mObj.mVtable = kObjVtbl10A0740;
    b->mObj.mMinA = 0.0f;
    b->mObj.mMaxA = 1.0f;
    b->mObj.mMinB = 0.0f;
    b->mObj.mMaxB = 1.0f;
    b->mObj.mFlagA = 1;
    b->mObj.mFlagB = 1;
    SharedRef10A0740 r;
    r.object = &b->mObj;
    r.control = b;
    return r;
}

extern u8 kCtrlVtbl10A7460[];  // 0x71017E9B18
extern u8 kObjVtbl10A7460[];   // 0x71017E9A80

struct Obj10A7460 {
    const void* mVtable;  // 0x00
    u32 mA;               // 0x08
    U64Align4 mRange;  // 0x0c: {0.0f, 30.0f}
    u32 mB;               // 0x14
};

struct Block10A7460 {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    Obj10A7460 mObj;      // 0x10
};

struct SharedRef10A7460 {
    Obj10A7460* object;
    Block10A7460* control;
    ~SharedRef10A7460();  // not trivial: returned through x8
};

SharedRef10A7460 MakeShared10A7460();  // 0x71010A7460

// 0x71010A7460
SharedRef10A7460 MakeShared10A7460() {
    Block10A7460* b = (Block10A7460*)operator new(0x28, "NA(0)", nullptr);
    b->mObj.mA = 0;
    b->mRefCount = 1;
    b->mVtable = kCtrlVtbl10A7460;
    b->mObj.mRange = 0x41F0000000000000ull;
    b->mObj.mB = 0;
    b->mObj.mVtable = kObjVtbl10A7460;
    SharedRef10A7460 r;
    r.object = &b->mObj;
    r.control = b;
    return r;
}

extern u8 kCtrlVtbl10F9B10[];  // 0x71017F0B48
extern u8 kObjVtbl10F9B10[];   // 0x71017F0AA0

struct Obj10F9B10 {
    const void* mVtable;  // 0x00
    u64 mRange;           // 0x08: {0.0f, 1.0f}
    u32 mA;               // 0x10
    u8 mFlag;             // 0x14
};

struct Block10F9B10 {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    Obj10F9B10 mObj;      // 0x10
};

struct SharedRef10F9B10 {
    Obj10F9B10* object;
    Block10F9B10* control;
    ~SharedRef10F9B10();  // not trivial: returned through x8
};

SharedRef10F9B10 MakeShared10F9B10();  // 0x71010F9B10

// 0x71010F9B10
SharedRef10F9B10 MakeShared10F9B10() {
    Block10F9B10* b = (Block10F9B10*)operator new(0x28, "NA(0)", nullptr);
    b->mObj.mVtable = kObjVtbl10F9B10;
    b->mRefCount = 1;
    b->mVtable = kCtrlVtbl10F9B10;
    b->mObj.mRange = 0x3F80000000000000ull;
    b->mObj.mA = 0;
    b->mObj.mFlag = 0;
    SharedRef10F9B10 r;
    r.object = &b->mObj;
    r.control = b;
    return r;
}

extern u8 kCtrlVtbl1157DC0[];  // 0x71017FA6A0
extern u8 kObjVtbl1157DC0[];   // 0x71017FA600

struct Obj1157DC0 {
    const void* mVtable;  // 0x00
    u32 mCount;           // 0x08
    f32 mScale;           // 0x0c
    u16 mFlags;           // 0x10
};

struct Block1157DC0 {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    Obj1157DC0 mObj;      // 0x10
};

struct SharedRef1157DC0 {
    Obj1157DC0* object;
    Block1157DC0* control;
    ~SharedRef1157DC0();  // not trivial: returned through x8
};

SharedRef1157DC0 MakeShared1157DC0();  // 0x7101157DC0

// 0x7101157DC0
SharedRef1157DC0 MakeShared1157DC0() {
    Block1157DC0* b = (Block1157DC0*)operator new(0x28, "NA(0)", nullptr);
    b->mRefCount = 1;
    b->mObj.mCount = 5;
    b->mObj.mScale = 0.25f;
    b->mVtable = kCtrlVtbl1157DC0;
    b->mObj.mFlags = 0;
    b->mObj.mVtable = kObjVtbl1157DC0;
    SharedRef1157DC0 r;
    r.object = &b->mObj;
    r.control = b;
    return r;
}

extern u8 kCtrlVtbl11AF1B0[];  // 0x7101803BD0
extern u8 kObjVtbl11AF1B0[];   // 0x7101803B38

struct Obj11AF1B0 {
    const void* mVtable;  // 0x00
    f32 mA;               // 0x08
    f32 mB;               // 0x0c
    f32 mC;               // 0x10
    f32 mD;               // 0x14
    u64 mE;               // 0x18
    u64 mF;               // 0x20
};

struct Block11AF1B0 {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    Obj11AF1B0 mObj;      // 0x10
};

struct SharedRef11AF1B0 {
    Obj11AF1B0* object;
    Block11AF1B0* control;
    ~SharedRef11AF1B0();  // not trivial: returned through x8
};

SharedRef11AF1B0 MakeShared11AF1B0();  // 0x71011AF1B0

// 0x71011AF1B0
SharedRef11AF1B0 MakeShared11AF1B0() {
    Block11AF1B0* b = (Block11AF1B0*)operator new(0x38, "NA(0)", nullptr);
    b->mObj.mVtable = kObjVtbl11AF1B0;
    b->mRefCount = 1;
    b->mVtable = kCtrlVtbl11AF1B0;
    b->mObj.mA = 45.0f;
    b->mObj.mB = 0.0f;
    b->mObj.mC = 0.0f;
    b->mObj.mD = -90.0f;
    b->mObj.mE = 0;
    b->mObj.mF = 1;
    SharedRef11AF1B0 r;
    r.object = &b->mObj;
    r.control = b;
    return r;
}

extern u8 kCtrlVtbl1089770[] __asm__("g_71017E69B8");
extern u8 kObjVtbl1089770[] __asm__("g_71017E6908");

SharedRef10F9B10 MakeShared1089770() __asm__("Fn_7101089770");  // 0x7101089770

// 0x7101089770
SharedRef10F9B10 MakeShared1089770() {
    Block10F9B10* b = (Block10F9B10*)operator new(0x28, "NA(0)", nullptr);
    b->mObj.mVtable = kObjVtbl1089770;
    b->mRefCount = 1;
    b->mVtable = kCtrlVtbl1089770;
    b->mObj.mRange = 0x100000000ull;
    b->mObj.mA = 0;
    b->mObj.mFlag = 0;
    SharedRef10F9B10 r;
    r.object = &b->mObj;
    r.control = b;
    return r;
}
