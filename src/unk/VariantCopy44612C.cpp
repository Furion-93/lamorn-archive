// Copy constructor of a tagged value: a type, 0x3C bytes of common data and a payload at 0x40 whose
// size depends on the type (1: 24 bytes, 3: 16, 4: 32, 5: 28; 2 has none). Names are guesses.
#include "types.h"

void CopyBytes44612C(void* dst, const void* src, size_t size) __asm__("memcpy");

struct Payload16_44612C {
    u64 a, b;
};
struct Payload24_44612C {
    u64 a, b, c;
};
struct [[gnu::packed, gnu::aligned(4)]] Payload28_44612C {
    u64 a, b, c;
    u32 d;
};
struct Payload32_44612C {
    u64 a, b, c, d;
};

struct Variant44612C {
    s32 mType;       // 0x00
    u8 mData[0x3C];  // 0x04
    union {          // 0x40
        Payload24_44612C mType1;
        Payload16_44612C mType3;
        Payload32_44612C mType4;
        Payload28_44612C mType5;
    };

    Variant44612C(const Variant44612C& o);  // 0x710044612C
};

// 0x710044612C
Variant44612C::Variant44612C(const Variant44612C& o) {
    s32 type = o.mType;
    mType = type;
    CopyBytes44612C(mData, o.mData, sizeof(mData));
    switch (type) {
    case 4:
        mType4 = o.mType4;  // count 5
        break;
    case 3:
        mType3 = o.mType3;  // count 4
        break;
    case 1:
        mType1 = o.mType1;  // count 3
        break;
    case 5:
        mType5 = o.mType5;  // count 2
        break;
    }
}

// a second copy with its own jump table
void CopyVariant446340(Variant44612C* self, const Variant44612C& o) __asm__("Fn_7100446340");

// 0x7100446340
void CopyVariant446340(Variant44612C* self, const Variant44612C& o) {
    s32 type = o.mType;
    self->mType = type;
    CopyBytes44612C(self->mData, o.mData, sizeof(self->mData));
    switch (type) {
    case 4:
        self->mType4 = o.mType4;  // count 5
        break;
    case 3:
        self->mType3 = o.mType3;  // count 4
        break;
    case 1:
        self->mType1 = o.mType1;  // count 3
        break;
    case 5:
        self->mType5 = o.mType5;  // count 2
        break;
    }
}
