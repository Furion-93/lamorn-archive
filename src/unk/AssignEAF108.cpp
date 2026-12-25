#include "util/SharedPtr.h"

// An id with a shared object (TSharedPtr: object, owner). Names are guesses.
struct HandleEAF108 {
    u64 mId;
    TSharedPtr<void> mObject;
};

HandleEAF108* AssignEAF108(HandleEAF108* self, const HandleEAF108* other) __asm__("Fn_7100EAF108");  // 0x7100EAF108

// 0x7100EAF108
HandleEAF108* AssignEAF108(HandleEAF108* self, const HandleEAF108* other) {
    *self = *other;
    return self;
}
