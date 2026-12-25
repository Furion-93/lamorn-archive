// Resets of optional 0x238-byte items whose destructor is b5::LocalArrays6B6938's. Names are guesses.
#include "types.h"

namespace b5 {

struct LocalArrays6B6938 {
    ~LocalArrays6B6938();  // 0x71006B6938
    u8 raw[0x238];
};

struct OptionalItem6B6938 {
    void Reset() {
        if (mHas)
            ((LocalArrays6B6938*)mStorage)->~LocalArrays6B6938();
        mHas = 0;
    }
    alignas(8) u8 mStorage[0x238];
    u8 mHas;
};

struct OptionalOwner5F1908 {
    u8 unk00[0xA8];
    OptionalItem6B6938 mItem;  // 0xA8, flag at 0x2E0
};
static_assert(__builtin_offsetof(OptionalOwner5F1908, mItem.mHas) == 0x2E0);

struct OptionalOwner5F1978 {
    u8 unk00[0x40];
    OptionalItem6B6938 mItem;  // 0x40, flag at 0x278
};
static_assert(__builtin_offsetof(OptionalOwner5F1978, mItem.mHas) == 0x278);

void ResetItem5F1908(OptionalOwner5F1908* o);  // 0x71005F1908
void ResetItem5F1978(OptionalOwner5F1978* o);  // 0x71005F1978

// 0x71005F1908
void ResetItem5F1908(OptionalOwner5F1908* o) {
    o->mItem.Reset();
}

// 0x71005F1978
void ResetItem5F1978(OptionalOwner5F1978* o) {
    o->mItem.Reset();
}

}  // namespace b5
