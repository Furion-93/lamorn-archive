#pragma once
// Goes through the links of a component that have a certain kind and lead to a component of a certain type. A link can
// stand for several components; the cursor finds the next one, the iterator also keeps a copy of the link's value.
// Names are guesses.
#include "ui/ComponentLinks.h"
#include "util/SharedPtr.h"

// what a link carries besides its target; which type it has depends on the kind
const s32& GetNoIndex() __asm__("_Z18GetInvalidId768600v");  // 0x7100768600, -1
struct LinkPayload {
    void* vtable;
    s32 mIndex;  // 0x08, the place in the list for the items of a ListController, negative for none
};

// a ComponentLink, spelled out
struct LinkValue {
    u64 mId[3];                        // 0x00
    TSharedPtr<LinkPayload> mPayload;  // 0x18
    u8 mFlags;                         // 0x28
};
SIZE_ASSERT(LinkValue, 0x30);

struct LinkKindQuery {
    // links of that kind to any component
    LinkKindQuery(CEntityComponent* self, StateContext* ctx, u32 kind) : LinkKindQuery(ctx, self, ctx, kind) {}

    void* mObjects;           // 0x00
    ComponentLinks* mLinks;   // 0x08
    CEntityComponent* mSelf;  // 0x10
    void* mObjects2;          // 0x18
    u32 mKind;                // 0x20
    u64 mUnk28;

protected:
    [[gnu::always_inline]] LinkKindQuery(void* objects, CEntityComponent* self, StateContext* ctx, u32 kind)
        : mObjects(objects),
          mLinks(&((LinkedDef*)self->mDef)->mLinks),
          mSelf(self),
          mObjects2((u8*)ctx + 0x38),
          mKind(kind),
          mUnk28(0) {}
};
struct LinkQuery : LinkKindQuery {
    LinkQuery(CEntityComponent* self, StateContext* ctx, u32 kind, u32 type)
        : LinkKindQuery((u8*)ctx + 0x38, self, ctx, kind), mType(type), mUnk38(0) {}

    u32 mType;  // 0x30
    u64 mUnk38;
};
SIZE_ASSERT(LinkQuery, 0x40);

// links of that kind to any component, for the third version of FindLink
struct PlainLinkQuery {
    [[gnu::always_inline]] PlainLinkQuery(CEntityComponent* self, StateContext* ctx, u32 kind)
        : mLinks(&((LinkedDef*)self->mDef)->mLinks), mSelf(self), mObjects((u8*)ctx + 0x38), mKind(kind), mUnk20(0) {}

    ComponentLinks* mLinks;   // 0x00
    CEntityComponent* mSelf;  // 0x08
    void* mObjects;           // 0x10
    u32 mKind;                // 0x18
    u64 mUnk20;
};

struct LinkCursor {
    // the position among the components that the link stands for
    struct Targets {
        u64 mRange[3];   // 0x00, only with mHasRange
        bool mHasRange;  // 0x18
        u8 _19[7];
        u32 mUnk20;     // 0x20
        u64 mUnk28[4];  // 0x28
        u32 mHandle;    // 0x48, the component
    };

    LinkCursor(const LinkKindQuery* query, LinkValue* link, LinkValue* end) : mLink(link), mEnd(end), mQuery(query) {
        mTargets.mHasRange = false;
        mTargets.mUnk20 = 0xFFFFFFFF;
        mTargets.mUnk28[0] = mTargets.mUnk28[1] = mTargets.mUnk28[2] = mTargets.mUnk28[3] = 0;
        mTargets.mHandle = 0xFFFFFFFF;
    }

    static LinkValue* GetEnd(const LinkKindQuery* query) {
        return (LinkValue*)query->mLinks->mData + query->mLinks->mCount;
    }
    [[gnu::always_inline]] static LinkCursor First(const LinkQuery* query);
    [[gnu::always_inline]] static LinkCursor First(const LinkKindQuery* query);
    [[gnu::always_inline]] static LinkCursor End(const LinkKindQuery* query) {
        LinkValue* end = GetEnd(query);
        return LinkCursor(query, end, end);
    }

    bool IsAtEnd() const { return mLink == mEnd; }

    LinkValue* mLink;             // 0x00
    LinkValue* mEnd;              // 0x08
    const LinkKindQuery* mQuery;  // 0x10
    Targets mTargets;             // 0x18
};
SIZE_ASSERT(LinkCursor, 0x68);

// moves on to the first link from the current one on that the query asks for
void FindLink(const LinkQuery* query, LinkCursor* cursor, LinkValue* end,
              LinkCursor::Targets* targets) __asm__("Fn_7100085A70");  // 0x7100085A70
void FindLink(const LinkKindQuery* query, LinkCursor* cursor, LinkValue* end, LinkCursor::Targets* targets) __asm__(
    "_Z25NextLinkedCandidate06221CP15LinkQuery06221CPP15LinkEntry06221CS2_P16LinkCursor06221C");  // 0x710006221C

inline LinkCursor LinkCursor::First(const LinkQuery* query) {
    LinkCursor cursor(query, (LinkValue*)query->mLinks->mData, GetEnd(query));
    if (query->mLinks->mCount != 0)
        FindLink(query, &cursor, cursor.mEnd, &cursor.mTargets);
    return cursor;
}

inline LinkCursor LinkCursor::First(const LinkKindQuery* query) {
    LinkCursor cursor(query, (LinkValue*)query->mLinks->mData, GetEnd(query));
    if (query->mLinks->mCount != 0)
        FindLink(query, &cursor, cursor.mEnd, &cursor.mTargets);
    return cursor;
}

// a cursor for a PlainLinkQuery
struct PlainLinkCursor {
    [[gnu::always_inline]] explicit PlainLinkCursor(const PlainLinkQuery* query)
        : mLink((LinkValue*)query->mLinks->mData), mEnd(mLink + query->mLinks->mCount), mQuery(query) {
        mTargets.mHasRange = false;
        mTargets.mUnk20 = 0xFFFFFFFF;
        mTargets.mUnk28[0] = mTargets.mUnk28[1] = mTargets.mUnk28[2] = mTargets.mUnk28[3] = 0;
        mTargets.mHandle = 0xFFFFFFFF;
        if (query->mLinks->mCount != 0)
            Next();
    }

    void Next();
    bool IsAtEnd() const { return mLink == mEnd; }

    LinkValue* mLink;              // 0x00
    LinkValue* mEnd;               // 0x08
    const PlainLinkQuery* mQuery;  // 0x10
    LinkCursor::Targets mTargets;  // 0x18
};
void FindLink(const PlainLinkQuery* query, PlainLinkCursor* cursor, LinkValue* end,
              LinkCursor::Targets* targets) __asm__("Fn_7100065950");  // 0x7100065950
[[gnu::always_inline]] inline void PlainLinkCursor::Next() {
    FindLink(mQuery, this, mEnd, &mTargets);
}

struct LinkIterator {
    [[gnu::always_inline]] LinkIterator(const LinkCursor& first, const LinkCursor& end)
        : mCursor(first), mEnd(end), mValueStorage(), mHasValue(false), mHandle(0), mHasHandle(false) {
        if (!mCursor.IsAtEnd())
            Load();
    }
    [[gnu::always_inline]] ~LinkIterator() {
        if (mHasValue)
            GetValue().mPayload.~TSharedPtr();
    }

    void Next() __asm__("Fn_71002439E0");        // 0x71002439E0, for a LinkQuery
    void NextOfKind() __asm__("Fn_710028325C");  // 0x710028325C, for a LinkKindQuery

    bool IsAtEnd() const { return mCursor.IsAtEnd(); }
    const LinkPayload* GetPayload() { return GetValue().mPayload.mPtr; }

    LinkValue& GetValue() { return *reinterpret_cast<LinkValue*>(mValueStorage); }

    LinkCursor mCursor;    // 0x000
    LinkCursor mEnd;       // 0x068
    u64 mValueStorage[6];  // 0x0D0, LinkValue
    bool mHasValue;        // 0x100
    u8 _101[7];
    u32 mHandle;      // 0x108, the component
    bool mHasHandle;  // 0x10C

private:
    // for a new iterator
    [[gnu::always_inline]] void Load() {
        const LinkValue& link = *mCursor.mLink;
        LinkValue& value = GetValue();
        value.mId[0] = link.mId[0];
        value.mId[1] = link.mId[1];
        value.mId[2] = link.mId[2];
        value.mPayload.mPtr = link.mPayload.mPtr;
        value.mPayload.mOwner = link.mPayload.mOwner;
        value.mPayload.mOwner->AddRef();
        value.mFlags = link.mFlags;
        mHasValue = true;
        mHandle = mCursor.mTargets.mHandle;
        mHasHandle = true;
    }
};
OFFSET_ASSERT(LinkIterator, mHandle, 0x108);
SIZE_ASSERT(LinkIterator, 0x110);

// how many components there are from one iterator to the other
s32 CountLinks(const LinkIterator* first, const LinkIterator* end) __asm__("Fn_71005EDBD0");  // 0x71005EDBD0

// the first component that is linked like that, -1 for none; it may be gone already
[[gnu::always_inline]] inline u32 FindFirstLink(CEntityComponent* self, StateContext* ctx, u32 kind, u32 type) {
    LinkQuery query(self, ctx, kind, type);
    LinkCursor cursor = LinkCursor::First(&query);
    return cursor.IsAtEnd() ? 0xFFFFFFFF : cursor.mTargets.mHandle;
}
