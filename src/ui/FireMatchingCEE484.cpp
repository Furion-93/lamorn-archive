// When the component is enabled and active, fires the connections of two fixed states (search key
// 0xA62A133D) whose object's type id equals one of two words of the message, each with fresh empty
// arguments and a sender without reference. Names are guesses.
#include "ui/Component.h"
#include "util/KeyedSharedPtr.h"

struct QueryCEE484 {
    u8* mDefTable;  // 0x00, the definition from its +0x20 on
    u64 mIdKey;     // 0x08, the state in the low half, the search key in the high half
};
struct IterCEE484 {
    QueryCEE484* mQuery;  // 0x00
    Connection* mCur;     // 0x08
};
struct Query50B01C;
struct Found50B01C {
    Query50B01C* query;
    void* entry;
};
Found50B01C FindEntry50B01C(Query50B01C* q);  // 0x710050B01C
struct FilteredIterator {
    void Next();  // 0x710043EC24
};

struct TypedObjCEE484 {
    void* vtable;
    u32 mTypeId;  // 0x08
};
struct MsgCEE484 {
    u8 _00[0x84];
    u32 mSecondType;  // 0x84
    u8 _88[4];
    u32 mFirstType;   // 0x8C
};

void FireMatchingCEE484(CEntityComponent* self, StateContext* ctx, void* unused, MsgCEE484* msg);

// m: the fire blocks are not split and tail-duplicated like in the original (block layout only)
// 0x7100CEE484
void FireMatchingCEE484(CEntityComponent* self, StateContext* ctx, void* unused, MsgCEE484* msg) {
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    {
        QueryCEE484 q = {(u8*)self->mDef + 0x20, (u64)0xA62A133D << 32 | 0x2BCF040C};
        Found50B01C f = FindEntry50B01C((Query50B01C*)&q);
        IterCEE484 it = {(QueryCEE484*)f.query, (Connection*)f.entry};
        ComponentDef* def = (ComponentDef*)(q.mDefTable - 0x20);
        Connection* end = def->connections + def->numConnections;
        {
            while (it.mCur != end) {  // warm 1
                Connection* conn = it.mCur;  // warm 1
                if ((*(TypedObjCEE484**)((u8*)conn + 0x20))->mTypeId == msg->mFirstType) {  // warm 1
                    ConnectionArgs args(&gEmptyKeyedObject);  // cold
                    SenderInfo sender;  // cold
                    sender.sender = self->mId;  // cold
                    sender.valid = false;  // cold
                    FireConnection(self, ctx, conn, &args, &sender);  // cold
                }  // cold
                ((FilteredIterator*)&it)->Next();  // warm 1
            }
        }
    }
    QueryCEE484 q = {(u8*)self->mDef + 0x20, (u64)0xA2CB6284 << 32 | 0xD90A4AE3};
    Found50B01C f = FindEntry50B01C((Query50B01C*)&q);
    IterCEE484 it = {(QueryCEE484*)f.query, (Connection*)f.entry};
    ComponentDef* def = (ComponentDef*)(q.mDefTable - 0x20);
    Connection* end = def->connections + def->numConnections;
    while (it.mCur != end) {  // warm 1
        Connection* conn = it.mCur;  // warm 1
        if ((*(TypedObjCEE484**)((u8*)conn + 0x20))->mTypeId == msg->mSecondType) {  // warm 1
            ConnectionArgs args(&gEmptyKeyedObject);  // cold
            SenderInfo sender;  // cold
            sender.sender = self->mId;  // cold
            sender.valid = false;  // cold
            FireConnection(self, ctx, conn, &args, &sender);  // cold
        }  // cold
        ((FilteredIterator*)&it)->Next();  // warm 1
    }
}
