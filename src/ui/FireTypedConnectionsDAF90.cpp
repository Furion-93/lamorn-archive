// Fires, on behalf of this component, the connections of a state (or, for state 0, those whose object
// is of type 0x0CEAE520) whose object's type id is the given one, with the caller's arguments and
// sender. The search goes through a FilteredIterator (src/unk/FilteredIterator.cpp). Names are guesses.
#include "ui/SendStateFrom.h"

struct TypedObjDAF90 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetType();  // +0x10
};

struct EntryDAF90 {
    u32 mId;                // 0x00
    u8 _04[0x1C];
    TypedObjDAF90* mObject;  // 0x20
    u8 _28[0x18];
};

struct ListDAF90 {
    u8 _00[0x10];
    s32 mCount;            // 0x10
    u8 _14[4];
    EntryDAF90* mEntries;  // 0x18
};

struct QueryDAF90 {
    ListDAF90* mList;  // 0x00
    u32 mId;           // 0x08
    u32 mType;         // 0x0C
};

struct FilteredIterator {
    QueryDAF90* mQuery;  // 0x00
    EntryDAF90* mCur;    // 0x08

    void Next();  // 0x710043EC24
};

struct TypeIdDAF90 {
    void* mVtable;
    u32 mTypeId;  // 0x08
};

[[gnu::always_inline]] static inline QueryDAF90 MakeQueryDAF90(CEntityComponent* self, StateId state) {
    QueryDAF90 q;
    q.mList = (ListDAF90*)((u8*)self->mDef + 0x20);
    q.mId = state.value;
    q.mType = 0x0CEAE520;
    return q;
}

// the first matching entry, as FilteredIterator::Next goes on
// profile: _ZL10BeginDAF90P10QueryDAF90
[[gnu::always_inline]] static inline FilteredIterator BeginDAF90(QueryDAF90* q) {
    EntryDAF90* cur = q->mList->mEntries;
    EntryDAF90* end = cur + q->mList->mCount;
    if (q->mId != 0) {
        for (; cur != end; ++cur)
            if (cur->mId == q->mId)
                break;
    } else {  // cold
        for (; cur != end; ++cur) {  // cold
            TypedObjDAF90* obj = cur->mObject;  // cold
            u32 t = obj ? obj->GetType() : 0;  // cold
            if (t == q->mType)  // cold
                break;  // cold
        }
    }
    return {q, cur};
}

void FireTypedConnectionsDAF90(CEntityComponent* self, StateContext* ctx, StateId state, const u32* type,
                               ConnectionArgs* args, SenderInfo* sender);  // 0x71006DAF90

// M: the type search for state 0 is not laid out cold (the original spills around GetType and puts it
// last), and the firing loop is rotated differently
// 0x71006DAF90
void FireTypedConnectionsDAF90(CEntityComponent* self, StateContext* ctx, StateId state, const u32* type,
                               ConnectionArgs* args, SenderInfo* sender) {  // hot
    QueryDAF90 q = MakeQueryDAF90(self, state);
    EntryDAF90* cur = q.mList->mEntries;
    EntryDAF90* end = cur + q.mList->mCount;
    if (q.mId != 0) {
        for (; cur != end; ++cur)
            if (cur->mId == q.mId)
                break;
    } else {  // cold
        for (; cur != end; ++cur) {  // cold
            TypedObjDAF90* obj = cur->mObject;  // cold
            u32 t = obj ? obj->GetType() : 0;  // cold
            if (t == q.mType)  // cold
                break;  // cold
        }
    }
    FilteredIterator it = {&q, cur};
    EntryDAF90* last = q.mList->mEntries + q.mList->mCount;
    for (; it.mCur != last; it.Next()) {
        if (((TypeIdDAF90*)it.mCur->mObject)->mTypeId == *type)
            FireConnection(self, ctx, (Connection*)it.mCur, args, sender);
    }
}
