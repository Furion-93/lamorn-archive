// An out-of-line copy constructor of a SharedHandle wrapper. Names are guesses.
#include "util/PlacementNew.h"
#include "util/SharedHandle.h"

struct SharedHandleRef {
    union {
        SharedHandle mHandle;
    };

    SharedHandleRef(const SharedHandleRef& other);  // 0x7100109D50
};

// 0x7100109D50
SharedHandleRef::SharedHandleRef(const SharedHandleRef& other) {  // hot
    SharedControl* control = other.mHandle.mControl;
    control->AddRef();
    new (&mHandle) SharedHandle(control, other.mHandle.mObject);
}
