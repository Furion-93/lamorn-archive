// Destructor of two optional asset references. Names are guesses.
#include "game/AssetRef.h"

struct OptRef {
    alignas(8) u8 mStorage[0x18];  // AssetRef + u64
    u8 mEngaged;                    // 0x18

    AssetRef& Ref() { return *(AssetRef*)mStorage; }
};

struct OptRefPairA90608 {
    OptRef mFirst;   // 0x00
    OptRef mSecond;  // 0x20

    ~OptRefPairA90608();  // 0x7100A90608
};

// 0x7100A90608
OptRefPairA90608::~OptRefPairA90608() {
    if (mSecond.mEngaged)
        mSecond.Ref().~AssetRef();
    if (mFirst.mEngaged)
        mFirst.Ref().~AssetRef();
}
