// When the source is enabled (0xA2), replaces the shared object at 0x870 with the one its query
// (0x60) yields and hands the previous object to the new one. Names are guesses.
#include "util/SharedPtr.h"

struct QuerySource;
void* QueryOrDefault(QuerySource** src);  // 0x7100595FD0
void SharedResetRaw5F2154(TSharedPtr<void>* p, void* obj) __asm__("Fn_71005F2154");  // 0x71005F2154

struct Target5F1F34 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void TakeOver(void* previous);  // +0x18
};

struct Source5F1F34 {
    u8 _00[0x60];
    QuerySource* mQuery;  // 0x60
    u8 _68[0x3A];
    bool mEnabled;        // 0xA2
};

struct Owner5F1F34 {
    u8 _00[0x870];
    TSharedPtr<Target5F1F34> mTarget;  // 0x870

    void Update(Source5F1F34* src);  // 0x71005F1F34
};

// 0x71005F1F34
void Owner5F1F34::Update(Source5F1F34* src) { // hot 1
    if (!src->mEnabled)
        return;
    TSharedPtr<Target5F1F34> old = mTarget;
    SharedResetRaw5F2154((TSharedPtr<void>*)&mTarget, QueryOrDefault(&src->mQuery));
    if (old.mPtr)
        mTarget->TakeOver(old.mPtr);
}
