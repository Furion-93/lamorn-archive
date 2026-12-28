// Move constructor of a pair of optional {pointer, flag, pointer} slots; the source slots are left
// empty. Names are guesses.
#include "types.h"

template <typename T>
[[gnu::always_inline]] inline T Take(T& field) {
    T v = field;
    field = T();
    return v;
}

struct Slot {
    void* mA;   // 0x00
    u8 mFlag;   // 0x08
    void* mB;   // 0x10

    void MoveFrom(Slot& o) {
        mA = Take(o.mA);
        mFlag = Take(o.mFlag);
        mB = Take(o.mB);
    }
};

struct OptSlot {
    Slot mValue;
    u8 mHas;  // 0x18

    OptSlot(OptSlot&& o) : mHas(o.mHas) {
        if (*(volatile u8*)&o.mHas)
            mValue.MoveFrom(o.mValue);
    }
};

struct OptPairA9064C {
    OptSlot mFirst;   // 0x00
    OptSlot mSecond;  // 0x20

    OptPairA9064C(OptPairA9064C&& o);  // 0x7100A9064C
};

// 0x7100A9064C
OptPairA9064C::OptPairA9064C(OptPairA9064C&& o) : mFirst((OptSlot&&)o.mFirst), mSecond((OptSlot&&)o.mSecond) {}
