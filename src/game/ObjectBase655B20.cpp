// Constructor of the middle base class of the 0x1A8-byte object built by CreateObject5E3FA8
// (base vtables 0x71017E3790 and 0x71017F8DD0). Names are guesses.
#include "util/RefCounted.h"
#include "util/Opaque.h"

extern u8 gVtblBase655B20[] __asm__("g_71017E3790");
extern u8 gVtblMid655B20[] __asm__("g_71017F8DD0");

// addressed directly here (adrp+add), not through the GOT
extern RefCounted gNullResource655B20 __asm__("gNullResource");

struct Color4_655B20 {
    f32 r, g, b, a;
};
struct Init655B20 {
    u64 a, b, c;
};
extern const Init655B20 gInit655B20 __asm__("g_710199BAD4");

struct KeyedRef655B20 {
    u8* key;
    RefCounted* ref;
};

struct ObjectBase655B20 {
    void* mVtbl;             // 0x000
    u8* mKey;                // 0x008
    RefCounted* mRef;        // 0x010
    u64 mUnk018;             // 0x018
    u64 mUnk020;             // 0x020
    RefCounted* mRef28;      // 0x028
    u8 mFlags;               // 0x030
    u8 mUnk031;              // 0x031
    u8 mPad032[2];
    Color4_655B20 mColors[5];  // 0x034
    u8 mPad084[0xB4 - 0x84];
    u8 mUnk0B4;              // 0x0B4
    u8 mPad0B5[3];
    Init655B20 mInit;        // 0x0B8
    u64 mUnk0D0;             // 0x0D0
    RefCounted* mRefD8;      // 0x0D8

    ObjectBase655B20(const KeyedRef655B20& ref);  // 0x7100655B20
};

// m: scheduling and registers of the null-object address differ
// 0x7100655B20
ObjectBase655B20::ObjectBase655B20(const KeyedRef655B20& ref) {
    mVtbl = gVtblBase655B20;
    mKey = ref.key;
    mRef = ref.ref;
    mRef->AddRef();
    mVtbl = gVtblMid655B20;
    mUnk018 = 0;
    mUnk020 = 0;
    RefCounted* null = Opaque(&gNullResource655B20);
    mRef28 = null;
    null->AddRef();
    mUnk031 = 0;
    mUnk0B4 = 0;
    mRefD8 = null;
    mFlags = (mFlags & 0xC0) | 0x13;
    for (int i = 0; i < 5; i++)
        mColors[i] = {1.0f, 1.0f, 1.0f, 1.0f};
    mInit = gInit655B20;
    mUnk0D0 = 0;
    Opaque(null)->AddRef();
}
