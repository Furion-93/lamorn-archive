// Initializer of a record (vtable 0x71017F8D78) from its parts. Names are guesses.
#include "types.h"

extern u8 vt_CharacterNodeMaker[] __asm__("g_71017F8D78");

struct Pair {
    u64 a, b;
};

struct Entry {
    void* mVtbl;
    u64 mId;     // 0x08
    Pair mKey;   // 0x10
    u16 mType;   // 0x20
    u8 mUnk22;   // 0x22
    f32 mValue;  // 0x24
    u64 mUser;   // 0x28
    u16 mA;      // 0x30
    u16 mB;      // 0x32
    u8 mC;       // 0x34
    u8 mD;       // 0x35
    u8 mE;       // 0x36
    u8 mUnk37;   // 0x37
};

void InitEntry(Entry* self, const u64* id, const Pair* key, u16 type, f32 value, u64 user, u16 a, u16 b, u8 c, u8 d,
               u8 e)
    __asm__("_Z15InitEntry49C4D8P11Entry49C4D8PKmPK10Pair49C4D8tfmtthhh");  // 0x710049C4D8

// 0x710049C4D8
void InitEntry(Entry* self, const u64* id, const Pair* key, u16 type, f32 value, u64 user, u16 a, u16 b, u8 c, u8 d,
               u8 e) {
    self->mVtbl = vt_CharacterNodeMaker;
    self->mId = *id;
    self->mKey = *key;
    self->mType = type;
    self->mUnk22 = 0;
    self->mValue = value;
    self->mUser = user;
    self->mA = a;
    self->mB = b;
    self->mC = c;
    self->mD = d;
    self->mE = e;
    self->mUnk37 = 0;
}
