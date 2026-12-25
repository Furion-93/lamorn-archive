// Asks a source object for a temporary (maybe owned) handle and a value from it; without a source a
// default object is created. Names are guesses.
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);

extern u8 gVtbl1809C88[] __asm__("g_7101809C88");

struct QueryTarget {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
    virtual void Unk10();
    virtual void* Get();     // 0x18
};

// {owned, ptr}: deletes ptr at scope end when owned
struct QueryHandle {
    u8 mOwned;
    QueryTarget* mPtr;
    ~QueryHandle() {
        if (mOwned && mPtr) mPtr->Destroy();
    }
};

struct QuerySource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual QueryHandle Open(QuerySource** holder);  // 0x28
};

struct DefaultQueryResult {
    void* mVtbl;
    u64 mUnk08;
    u32 mUnk10;
    u32 mUnk14;
};

void* QueryOrDefault(QuerySource** src);  // 0x7100595FD0

// 0x7100595FD0
// m: the original copies the result to x19 before the release check (not sunk into the release block)
void* QueryOrDefault(QuerySource** src) {
    void* result;
    if (QuerySource* s = *src) {
        QueryHandle h = s->Open(src);
        result = h.mPtr->Get();
    } else {
        DefaultQueryResult* r = (DefaultQueryResult*)operator new(0x18, "NA(0)", nullptr);
        r->mUnk08 = 0;
        r->mUnk10 = 0;
        r->mUnk14 = 3;
        r->mVtbl = gVtbl1809C88;
        result = r;
    }
    return result;
}
