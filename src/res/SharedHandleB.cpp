// A handle with the layout of SharedHandle (util/SharedHandle.h) whose release (0x7100A43BCC) is
// another out-of-line function. Names are guesses.
#include "util/SharedHandle.h"

struct SharedHandleB {
    SharedHandleB& operator=(SharedHandleB&& other);  // 0x7100F1DE64
    void Release() __asm__("Fn_7100A43BCC");           // 0x7100A43BCC

    SharedControl* mControl;
    void* mObject;
};

// 0x7100F1DE64
SharedHandleB& SharedHandleB::operator=(SharedHandleB&& other) {
    if (other.mControl != mControl) {
        Release();
        SharedControl* control = other.mControl;
        void* object = other.mObject;
        mControl = control;
        mObject = object;
        other.mControl = gNullSharedControl.Ref();
        other.mObject = nullptr;
    }
    return *this;
}
