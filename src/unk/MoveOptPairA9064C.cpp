// Move constructor of a pair of optional {pointer, flag, pointer} slots; the source slots are left
// empty. Names are guesses.
#include "types.h"

template <typename T>
[[gnu::always_inline]] inline T TakeA9064C(T& field) {
    T v = field;
    field = T();
    return v;
}

struct SlotA9064C {
    void* mA;   // 0x00
    u8 mFlag;   // 0x08
    void* mB;   // 0x10

    void MoveFrom(SlotA9064C& o) {
        mA = TakeA9064C(o.mA);
        mFlag = TakeA9064C(o.mFlag);
        mB = TakeA9064C(o.mB);
    }
};

struct OptSlotA9064C {
    SlotA9064C mValue;
    u8 mHas;  // 0x18

    OptSlotA9064C(OptSlotA9064C&& o) : mHas(o.mHas) {
        if (*(volatile u8*)&o.mHas)
            mValue.MoveFrom(o.mValue);
    }
};

struct OptPairA9064C {
    OptSlotA9064C mFirst;   // 0x00
    OptSlotA9064C mSecond;  // 0x20

    OptPairA9064C(OptPairA9064C&& o);  // 0x7100A9064C
};

// 0x7100A9064C
OptPairA9064C::OptPairA9064C(OptPairA9064C&& o) : mFirst((OptSlotA9064C&&)o.mFirst), mSecond((OptSlotA9064C&&)o.mSecond) {}
