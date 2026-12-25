// Starts a new pass (+0x20) and lets every 24-byte entry of the current list visit the context,
// with the pass number and the owner's tag (+0x10, also stored at +0x30 of the context).
// Names are guesses.
#include "types.h"

struct ContextACC11C {
    u8 _00[0x30];
    void* mTag;  // 0x30
};

struct EntryACC11C {
    virtual void V00();
    virtual void V08();
    virtual void Visit(ContextACC11C* ctx, u32 pass, void* tag);  // 0x10
    u8 _08[0x10];
};

struct ListACC11C {
    u8 _00[0x20];
    EntryACC11C* mEntries;  // 0x20
    u8 _28[0x2];
    s16 mCount;             // 0x2A
};

struct SourceACC11C {
    u8 _00[0x8];
    ListACC11C* mList;  // 0x08
};

struct VisitorACC11C {
    u8 _00[0x8];
    SourceACC11C* mSource;  // 0x08
    void* mTag;             // 0x10
    u8 _18[0x8];
    u32 mPass;              // 0x20

    void VisitAll(ContextACC11C* ctx);  // 0x7100ACC11C
};

// 0x7100ACC11C
void VisitorACC11C::VisitAll(ContextACC11C* ctx) {
    ++mPass;
    ListACC11C* list = mSource->mList;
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
