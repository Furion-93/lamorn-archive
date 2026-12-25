// The same code as FireMatchingCEE484 (src/ui/FireMatchingCEE484.cpp). When the component is enabled and active, fires the connections of two fixed states (search key
// 0xA62A133D) whose object's type id equals one of two words of the message, each with fresh empty
// arguments and a sender without reference. Names are guesses.
#include "ui/Component.h"
#include "util/KeyedSharedPtr.h"

struct Query1293F80 {
    u8* mDefTable;  // 0x00, the definition from its +0x20 on
    u64 mIdKey;     // 0x08, the state in the low half, the search key in the high half
};
struct Iter1293F80 {
    Query1293F80* mQuery;  // 0x00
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

struct TypedObj1293F80 {
    void* vtable;
    u32 mTypeId;  // 0x08
};
struct Msg1293F80 {
    u8 _00[0x84];
    u32 mSecondType;  // 0x84
    u8 _88[4];
    u32 mFirstType;   // 0x8C
};

void FireMatching1293F80(CEntityComponent* self, StateContext* ctx, void* unused, void* unused2, Msg1293F80* msg);

// Status M: equiv no difference at 70 % / 70 % (--force on the loop branches; the second loop, the same code
// as the first, is covered); the loop latch is placed before the body.
// 0x7101293F80
void FireMatching1293F80(CEntityComponent* self, StateContext* ctx, void* unused, void* unused2, Msg1293F80* msg) {  // hot
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    {
        Query1293F80 q = {(u8*)self->mDef + 0x20, (u64)0xA62A133D << 32 | 0x2BCF040C};
        Found50B01C f = FindEntry50B01C((Query50B01C*)&q);
        Iter1293F80 it = {(Query1293F80*)f.query, (Connection*)f.entry};
        ComponentDef* def = (ComponentDef*)(q.mDefTable - 0x20);
        Connection* end = def->connections + def->numConnections;
        {
            if (it.mCur != end) do {
                Connection* conn = it.mCur;
                if ((*(TypedObj1293F80**)((u8*)conn + 0x20))->mTypeId == msg->mFirstType) {
                    ConnectionArgs args(&gEmptyKeyedObject);
                    SenderInfo sender;
                    sender.sender = self->mId;
                    sender.valid = false;
                    FireConnection(self, ctx, conn, &args, &sender);
                }
                ((FilteredIterator*)&it)->Next();
            } while (it.mCur != end);
        }
    }
    Query1293F80 q = {(u8*)self->mDef + 0x20, (u64)0xA2CB6284 << 32 | 0xD90A4AE3};
    Found50B01C f = FindEntry50B01C((Query50B01C*)&q);
    Iter1293F80 it = {(Query1293F80*)f.query, (Connection*)f.entry};
    ComponentDef* def = (ComponentDef*)(q.mDefTable - 0x20);
    Connection* end = def->connections + def->numConnections;
    if (it.mCur != end) do {
        Connection* conn = it.mCur;
        if ((*(TypedObj1293F80**)((u8*)conn + 0x20))->mTypeId == msg->mSecondType) {
            ConnectionArgs args(&gEmptyKeyedObject);
            SenderInfo sender;
            sender.sender = self->mId;
            sender.valid = false;
            FireConnection(self, ctx, conn, &args, &sender);
        }
        ((FilteredIterator*)&it)->Next();
    } while (it.mCur != end);
}
