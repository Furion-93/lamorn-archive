// Fires, on behalf of this component, the connections of state 0x7B2920CD (looked up through the
// 0xA62A133D search of FindEntry50B01C) whose object's type id is the given one, each with fresh empty
// arguments and the caller's sender. Names are guesses.
#include "ui/SendStateFrom.h"
#include "util/KeyedSharedPtr.h"

struct TypedObj731B4C {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetType();  // +0x10
};

struct Entry731B4C {
    u32 mId;                  // 0x00
    u8 _04[0x1C];
    TypedObj731B4C* mObject;  // 0x20
    u8 _28[0x18];
};

struct List731B4C {
    u8 _00[0x10];
    s32 mCount;             // 0x10
    u8 _14[4];
    Entry731B4C* mEntries;  // 0x18
};

struct Query731B4C {
    List731B4C* mList;  // 0x00
    u32 mId;            // 0x08
    u32 mType;          // 0x0C
};

struct Iter731B4C {
    Query731B4C* mQuery;  // 0x00
    Entry731B4C* mCur;    // 0x08

    // FilteredIterator::Next (0x710043EC24), inlined here
    [[gnu::always_inline]] void Next() {
        Query731B4C* q = mQuery;
        Entry731B4C* cur = mCur + 1;
        Entry731B4C* end = q->mList->mEntries + q->mList->mCount;
        if (q->mId != 0) {
            for (; cur != end; ++cur)
                if (q->mId == cur->mId)
                    break;
        } else {
            for (; cur != end; ++cur) {
                TypedObj731B4C* obj = cur->mObject;
                u32 t = obj ? obj->GetType() : 0;
                if (q->mType == t)
                    break;
            }
        }
        mCur = cur;
    }
};

struct TypeId731B4C {
    void* mVtable;
    u32 mTypeId;  // 0x08
};

struct Query50B01C;
struct Found50B01C {
    Query50B01C* query;
    void* entry;
};
Found50B01C FindEntry50B01C(Query50B01C* q);  // 0x710050B01C

Query731B4C MakeQuery731B4C(CEntityComponent* self, u64 state, u32 key) __asm__("Fn_71005C4944");
Iter731B4C QueryEnd731B4C(Query731B4C* q) __asm__("Fn_71005C4954");

void FireTypedConnections731B4C(CEntityComponent* self, StateContext* ctx, const u32* type, SenderInfo* sender);

// Status M: equiv INCONCLUSIVE 100 / 100 % (eqbatch, big budget, weak notes only); mutations: different 11 (91.7 %), inconclusive 1 (8.3 %).
// 0x7100731B4C
void FireTypedConnections731B4C(CEntityComponent* self, StateContext* ctx, const u32* type, SenderInfo* sender) {
    Query731B4C q = MakeQuery731B4C(self, 0x7B2920CD, 0xA62A133D);  // hot 2
    Found50B01C f = FindEntry50B01C((Query50B01C*)&q);
    Iter731B4C it = {(Query731B4C*)f.query, (Entry731B4C*)f.entry};
    Iter731B4C end = QueryEnd731B4C(&q);
    while (it.mCur != end.mCur) {  // count 100000
        if (*type == ((TypeId731B4C*)it.mCur->mObject)->mTypeId) {  // count 100000
            ConnectionArgs args(&gEmptyKeyedObject);  // count 30000
            FireConnection(self, ctx, (Connection*)it.mCur, &args, sender);  // count 30000
        }  // count 30000
        // FilteredIterator::Next (0x710043EC24), inlined
        Query731B4C* nq = it.mQuery;  // count 100000
        Entry731B4C* cur = it.mCur + 1;  // count 100000
        Entry731B4C* last = nq->mList->mEntries + nq->mList->mCount;  // count 100000
        if (nq->mId != 0) {  // count 100000
            for (; cur != last; ++cur)  // count 100000
                if (nq->mId == cur->mId)  // count 100000
                    break;  // count 100000
        } else if (cur != last) {  // cold
            u32 wanted = nq->mType;  // cold
            for (; cur != last; ++cur) {  // cold
                TypedObj731B4C* obj = cur->mObject;  // cold
                u32 t = obj ? obj->GetType() : 0;  // cold
                if (wanted == t)  // cold
                    break;  // cold
            }  // cold
        }  // cold
        it.mCur = cur;  // count 100000
    }  // count 100000
}
