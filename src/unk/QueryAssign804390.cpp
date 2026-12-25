// Replaces an owned object with the one a query source yields (QueryOrDefault); the old one is
// destroyed. Names are guesses.
#include "types.h"

struct QuerySource;
void* QueryOrDefault(QuerySource** src);  // 0x7100595FD0

struct Owned804390 {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

struct OwnedSlot804390 {
    Owned804390* mPtr;
};

void AssignFromQuery804390(OwnedSlot804390* self, QuerySource** src);  // 0x7100804390

// 0x7100804390
void AssignFromQuery804390(OwnedSlot804390* self, QuerySource** src) { // hot
    Owned804390* v = (Owned804390*)QueryOrDefault(src);
    Owned804390* old = self->mPtr;
    if (old == v)
        return;  // hot
    self->mPtr = v;  // warm 100
    if (old)  // warm 100
        old->Destroy();  // warm 100
}
