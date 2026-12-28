// Starts a new pass (+0x20) and lets every 24-byte entry of the current list visit the context,
// with the pass number and the owner's tag (+0x10, also stored at +0x30 of the context).
// Names are guesses.
#include "types.h"

struct Context {
    u8 _00[0x30];
    void* mTag;  // 0x30
};

struct Entry {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Visit(Context* ctx, u32 pass, void* tag);  // 0x10
    u8 _08[0x10];
};

struct List {
    u8 _00[0x20];
    Entry* mEntries;  // 0x20
    u8 _28[0x2];
    s16 mCount;       // 0x2A
};

struct Source {
    u8 _00[0x8];
    List* mList;  // 0x08
};

struct Visitor {
    u8 _00[0x8];
    Source* mSource;  // 0x08
    void* mTag;       // 0x10
    u8 _18[0x8];
    u32 mPass;        // 0x20

    void VisitAll(Context* ctx) __asm__("_ZN13VisitorACC11C8VisitAllEP13ContextACC11C");  // 0x7100ACC11C
};

// 0x7100ACC11C
void Visitor::VisitAll(Context* ctx) {
    ++mPass;
    List* list = mSource->mList;
    if (!list)
        return;
    ctx->mTag = mTag;
    if (list->mCount < 1)
        return;
    u32 pass = mPass;
    void* tag = mTag;
    for (s64 i = 0; i < list->mCount; ++i)
        list->mEntries[i].Visit(ctx, pass, tag);
}
