// Three 20-byte ids reset to the shared default (0x71013CB294), two empty resource references and
// flags. Names are guesses.
#include "util/DefaultId20.h"
#include "util/RefCounted.h"

struct IdRefs {
    DefaultId20 mIdA;   // 0x00
    alignas(8) DefaultId20 mIdB;   // 0x18
    u64 mUnk30;         // 0x30
    RefCounted* mRefA;  // 0x38
    bool mFlagA;        // 0x40
    alignas(8) DefaultId20 mIdC;   // 0x48
    u64 mUnk60;         // 0x60
    RefCounted* mRefB;  // 0x68
    bool mFlagB;        // 0x70
    alignas(8) bool mFlagC;  // 0x78
};

void InitIdRefs(IdRefs* p) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");  // 0x710050D52C

// 0x710050D52C
void InitIdRefs(IdRefs* p) {
    p->mIdA = kDefaultId20;
    p->mIdB = kDefaultId20;
    p->mUnk30 = 0;
    p->mRefA = &gNullResource;
    p->mRefA->AddRef();
    p->mFlagA = true;
    p->mIdC = kDefaultId20;
    p->mUnk60 = 0;
    p->mRefB = &gNullResource;
    p->mRefB->AddRef();
    p->mFlagB = true;
    p->mFlagC = true;
}

struct IdPair {
    DefaultId20 mA;  // 0x00
    DefaultId20 mB;  // 0x14
    bool mFlag;      // 0x28
};

void InitIdPair(IdPair* p) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");  // 0x71005989FC

// 0x71005989FC
void InitIdPair(IdPair* p) {
    p->mA = kDefaultId20;
    p->mB = kDefaultId20;
    p->mFlag = false;
}

struct IdFlag {
    DefaultId20 mId;  // 0x00
    bool mFlag;       // 0x14
};

void InitIdFlag(IdFlag* p) __asm__("_Z16InitIdFlag5AD8C0P12IdFlag5AD8C0");  // 0x71005AD8C0

// 0x71005AD8C0
void InitIdFlag(IdFlag* p) {
    p->mId = kDefaultId20;
    p->mFlag = true;
}

struct IdFlags {
    DefaultId20 mId;  // 0x00
    bool mFlagA;      // 0x14
    bool mFlagB;      // 0x15
};

void InitIdFlags(IdFlags* p) __asm__("_Z17InitIdFlags596B68P13IdFlags596B68");  // 0x7100596B68

// 0x7100596B68
void InitIdFlags(IdFlags* p) {
    p->mId = kDefaultId20;
    p->mFlagA = true;
    p->mFlagB = true;
}

struct IdValue {
    DefaultId20 mId;  // 0x00
    f32 mValue;       // 0x14
    bool mFlag;       // 0x18
};

void InitIdValue(IdValue* p) __asm__("_Z17InitIdValue579BC0P13IdValue579BC0");  // 0x7100579BC0

// 0x7100579BC0
void InitIdValue(IdValue* p) {
    p->mId = kDefaultId20;
    p->mValue = 10.0f;
    p->mFlag = true;
}

struct IdRefs6E79F8 {
    DefaultId20 mIdA;               // 0x00
    DefaultId20 mIdB;               // 0x14
    u64 mUnk28;                     // 0x28
    DefaultId20 mIdC;               // 0x30
    DefaultId20 mIdD;               // 0x44
    bool mFlagA;                    // 0x58
    alignas(8) DefaultId20 mIdE;    // 0x60
    alignas(8) DefaultId20 mIdF;    // 0x78
    u64 mUnk90;                     // 0x90
    RefCounted* mRefA;              // 0x98
    bool mFlagB;                    // 0xA0
    alignas(8) DefaultId20 mIdG;    // 0xA8
    u64 mUnkC0;                     // 0xC0
    RefCounted* mRefB;              // 0xC8
    bool mFlagC;                    // 0xD0
    alignas(8) bool mFlagD;         // 0xD8
    alignas(8) bool mFlagE;         // 0xE0
};

void InitIdRefs(IdRefs6E79F8* p) __asm__("_Z16InitIdRefs6E79F8P12IdRefs6E79F8");  // 0x71006E79F8

// 0x71006E79F8
void InitIdRefs(IdRefs6E79F8* p) {
    p->mIdA = kDefaultId20;
    p->mIdB = kDefaultId20;
    p->mUnk28 = 0;
    p->mIdC = kDefaultId20;
    p->mIdD = kDefaultId20;
    p->mFlagA = true;
    p->mIdE = kDefaultId20;
    p->mIdF = kDefaultId20;
    p->mUnk90 = 0;
    p->mRefA = &gNullResource;
    p->mRefA->AddRef();
    p->mFlagB = true;
    p->mIdG = kDefaultId20;
    p->mUnkC0 = 0;
    p->mRefB = &gNullResource;
    p->mRefB->AddRef();
    p->mFlagC = true;
    p->mFlagD = true;
    p->mFlagE = true;
}

struct IdRef {
    DefaultId20 mId;               // 0x00
    alignas(8) u64 mUnk18;         // 0x18
    RefCounted* mRef;              // 0x20
    bool mFlag;                    // 0x28
};

void InitIdRef(IdRef* p) __asm__("_Z15InitIdRef55854CP11IdRef55854C");  // 0x710055854C

// 0x710055854C
void InitIdRef(IdRef* p) {
    p->mId = kDefaultId20;
    p->mUnk18 = 0;
    p->mRef = &gNullResource;
    p->mRef->AddRef();
    p->mFlag = true;
}
