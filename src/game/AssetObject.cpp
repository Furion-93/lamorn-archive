// build-flags: -faapcs-bitfield-load
// ~AssetObject: release the payload (in a file of its own: AssetRef::ReleaseObject calls it as D1).
#include "game/AssetRef.h"

// 0x7100D4E698
AssetObject::~AssetObject() {
    if (AssetPayload* payload = __atomic_exchange_n(&mPayload, nullptr, __ATOMIC_ACQ_REL)) {
        payload->mState = AssetPayload::kReleased;  // cold
        payload->mResult = AssetPayload::kNoResult;  // cold
        FreePayload(this, payload);  // cold
    }
}
