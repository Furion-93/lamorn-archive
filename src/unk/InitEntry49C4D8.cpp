// Initializer of a record (vtable 0x71017F8D78) from its parts. Names are guesses.
#include "types.h"

extern u8 G_71017F8D78[] __asm__("g_71017F8D78");

struct Pair49C4D8 {
    u64 a, b;
};

struct Entry49C4D8 {
    void* mVtbl;
    u64 mId;          // 0x08
    Pair49C4D8 mKey;  // 0x10
    u16 mType;        // 0x20
    u8 mUnk22;        // 0x22
    f32 mValue;       // 0x24
    u64 mUser;        // 0x28
    u16 mA;           // 0x30
    u16 mB;           // 0x32
    u8 mC;            // 0x34
    u8 mD;            // 0x35
    u8 mE;            // 0x36
    u8 mUnk37;        // 0x37
};

void InitEntry49C4D8(Entry49C4D8* self, const u64* id, const Pair49C4D8* key, u16 type, f32 value, u64 user, u16 a, u16 b, u8 c, u8 d, u8 e);  // 0x710049C4D8

// 0x710049C4D8
void InitEntry49C4D8(Entry49C4D8* self, const u64* id, const Pair49C4D8* key, u16 type, f32 value, u64 user, u16 a, u16 b, u8 c, u8 d, u8 e) {
    self->mVtbl = G_71017F8D78;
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
