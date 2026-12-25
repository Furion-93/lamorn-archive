// Takes the shared object of the source (a virtual getter that returns a shared pointer to a derived
// type, converted by a move) or the empty pointer when there is no source, and move-assigns it into the
// target's shared pointer. Both temporaries die at the end of the statement. Names are guesses.
#include "util/SharedPtr.h"

struct SharedObject {};
struct SharedDerived10502AC : SharedObject {};

struct SharedSource10502AC {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual TSharedPtr<SharedDerived10502AC> GetShared();  // vtable +0x20
};

struct Holder10502AC {
    void* mUnk00;
    SharedSource10502AC* mSource;  // 0x08
};

struct Target10502AC {
    void* mUnk00;
    TSharedPtr<SharedObject> mRef;  // 0x08
};

void TakeSharedFromSource10502AC(Holder10502AC* self, Target10502AC* out);  // 0x71010502AC

// 0x71010502AC
void TakeSharedFromSource10502AC(Holder10502AC* self, Target10502AC* out) {  // hot
    SharedSource10502AC* src = self->mSource;
    out->mRef.MoveFrom(src ? TSharedPtr<SharedObject>(src->GetShared())
                           : TSharedPtr<SharedObject>());  // warm 2
}
