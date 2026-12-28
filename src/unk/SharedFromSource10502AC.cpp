// Takes the shared object of the source (a virtual getter that returns a shared pointer to a derived
// type, converted by a move) or the empty pointer when there is no source, and move-assigns it into the
// target's shared pointer. Both temporaries die at the end of the statement. Names are guesses.
#include "util/SharedPtr.h"

struct SharedObject {};
struct SharedDerived : SharedObject {};

struct SharedSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual TSharedPtr<SharedDerived> GetShared();  // vtable +0x20
};

struct Holder {
    void* mUnk00;
    SharedSource* mSource;  // 0x08
};

struct Target {
    void* mUnk00;
    TSharedPtr<SharedObject> mRef;  // 0x08
};

void TakeSharedFromSource(Holder* self, Target* out)
    __asm__("_Z27TakeSharedFromSource10502ACP13Holder10502ACP13Target10502AC");  // 0x71010502AC

// 0x71010502AC
void TakeSharedFromSource(Holder* self, Target* out) {  // hot
    SharedSource* src = self->mSource;
    out->mRef.MoveFrom(src ? TSharedPtr<SharedObject>(src->GetShared())
                           : TSharedPtr<SharedObject>());  // warm 2
}
