// Constructor of a polymorphic object: a cleared flag, 0x60 cleared bytes, a 0x38-byte block copied
// from a default, an id of -1 and cleared tail fields. Names are guesses.
#include "main/Module.h"
#include "util/Opaque.h"

extern u8 gObjectVtbl64D4C8[] __asm__("g_710179F8A0");
extern const u8 kDefaultBlock64D4C8[0x38] __asm__("g_71013CE9E0");

struct Object64D4C8 {
    void* mVtbl;        // 0x00
    u8 mActive : 1;     // 0x08
    u8 unk09[7];
    u8 m10[0x60];       // 0x10
    u8 m70[0x38];       // 0x70
    u64 mA8;            // 0xA8
    s64 mId;            // 0xB0
    u64 mB8;            // 0xB8
    u64 mC0;            // 0xC0
    u64 mC8;            // 0xC8
    u64 mD0;            // 0xD0
    u32 mD8;            // 0xD8

    Object64D4C8();  // 0x710064D4C8
};

// m: the address of the copied block is computed one instruction later (scheduling)
// 0x710064D4C8
Object64D4C8::Object64D4C8() {
    mVtbl = gObjectVtbl64D4C8;
    u8* block = Opaque(m70);
    mActive = 0;
    FillBytes(m10, 0, sizeof(m10));
    CopyBytes(block, kDefaultBlock64D4C8, sizeof(m70));
    mA8 = 0;
    mId = -1;
    mB8 = 0;
    mC0 = 0;
    mC8 = 0;
    mD0 = 0;
    mD8 = 0;
}
