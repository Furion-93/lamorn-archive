// Move constructor of a record holding a shared handle (include/util/SharedHandle.h): the moved-from
// handle is left pointing at the shared empty control block. Names are guesses.
#include "util/SharedHandle.h"

struct HandlePairA43DC4 {
    SharedControl* mControl;
    void* mObject;
};

struct HandleRecordA43DC4 {
    HandleRecordA43DC4(HandleRecordA43DC4&& other);

    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
    u8 mUnk18;
    HandlePairA43DC4 mHandle;  // 0x20
    u8 mUnk30;
};

// 0x7100A43DC4 (the trivial members before the handle are copied as one block, like a defaulted
// move constructor does)
HandleRecordA43DC4::HandleRecordA43DC4(HandleRecordA43DC4&& other) {
    __builtin_memcpy(&mUnk00, &other.mUnk00, __builtin_offsetof(HandleRecordA43DC4, mUnk18) + 1);
    mHandle = other.mHandle;
    gNullSharedControl.AddRef();  // inline AddRef
    other.mHandle.mControl = &gNullSharedControl;
    other.mHandle.mObject = nullptr;
    mUnk30 = other.mUnk30;
}
