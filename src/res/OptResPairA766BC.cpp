// Destructor of a holder with two optional resource handles around an owned object. Names are guesses.
#include "res/AppResources.h"
#include "util/OwnedObject.h"

struct OptionalResource {
    alignas(8) u8 mStorage[0x18];
    u8 mEngaged;  // 0x18
};

struct OptResPairA766BC {
    ~OptResPairA766BC();  // 0x7100A766BC

    OptionalResource mFirst;   // 0x00
    OwnedObject* mOwned;  // 0x20
    u8 unk28[0x10];
    OptionalResource mSecond;       // 0x38
};

// 0x7100A766BC
OptResPairA766BC::~OptResPairA766BC() {
    if (mSecond.mEngaged)
        reinterpret_cast<AppResUnk90*>(mSecond.mStorage)->~AppResUnk90();
    if (OwnedObject* owned = mOwned) {
        mOwned = nullptr;
        owned->Delete();
    }
    if (mFirst.mEngaged)
        reinterpret_cast<AppResUnk90*>(mFirst.mStorage)->~AppResUnk90();
}
