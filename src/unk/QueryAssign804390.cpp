// Replaces an owned object with the one a query source yields (QueryOrDefault); the old one is
// destroyed. Names are guesses.
#include "types.h"

struct QuerySource;
void* QueryOrDefault(QuerySource** src);  // 0x7100595FD0

struct Owned {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

struct OwnedSlot {
    Owned* mPtr;
};

void AssignFromQuery(OwnedSlot* self, QuerySource** src)
    __asm__("_Z21AssignFromQuery804390P15OwnedSlot804390PP11QuerySource");  // 0x7100804390

// 0x7100804390
void AssignFromQuery(OwnedSlot* self, QuerySource** src) { // hot
    Owned* v = (Owned*)QueryOrDefault(src);
    Owned* old = self->mPtr;
    if (old == v)
        return;  // hot
    self->mPtr = v;  // warm 100
    if (old)  // warm 100
        old->Destroy();  // warm 100
}
