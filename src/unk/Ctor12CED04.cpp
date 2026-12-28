// Constructor of an object with an id pair, four members, a resource handle and three floats.
// Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

struct IdPair;
void InitIdPair(IdPair* p) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");  // --- 0x71005989FC
void InitMember(void* self) __asm__("Fn_710043E9AC");  // --- 0x710043E9AC

extern const void* const kVtable[] __asm__("kVtable12CED04");  // 0x7101815BD8

struct Obj12CED04 {
    const void* mVtable;
    u8 mIds[0x2C];       // 0x08
    u8 mMemberA[8];      // 0x34
    u8 mMemberB[8];      // 0x3C
    u8 mMemberC[8];      // 0x44
    u8 mMemberD[8];      // 0x4C
    u8 mUnk54[4];
    void* mResData;      // 0x58
    RefCounted* mResObj; // 0x60
    f32 mA;              // 0x68
    f32 mB;              // 0x6C
    f32 mC;              // 0x70

    Obj12CED04();  // 0x71012CED04
};

// 0x71012CED04
Obj12CED04::Obj12CED04() {
    mVtable = kVtable;
    InitIdPair((IdPair*)mIds);
    InitMember(mMemberA);
    InitMember(mMemberB);
    InitMember(mMemberC);
    InitMember(mMemberD);
    mResData = nullptr;
    mResObj = &gNullResource;
    mResObj->AddRef();
    mA = 45.0f;
    mB = 15.0f;
    mC = 3.0f;
}
