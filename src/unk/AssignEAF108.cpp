#include "util/SharedPtr.h"

// An id with a shared object (TSharedPtr: object, owner). Names are guesses.
struct Handle {
    u64 mId;
    TSharedPtr<void> mObject;
};

Handle* Assign(Handle* self, const Handle* other) __asm__("Fn_7100EAF108");  // 0x7100EAF108

// 0x7100EAF108
Handle* Assign(Handle* self, const Handle* other) {
    *self = *other;
    return self;
}
