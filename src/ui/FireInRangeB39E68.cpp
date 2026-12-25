// When the component knows the state g_71019F49B0, fires its connections of that state (search key
// 0xC3DC01C1) whose condition holds: each connection's condition object can require the value of
// 0x7100B3A020 and/or of 0x7100B3A11C (both asked at most once) to lie in its range. Names are guesses.
#include "ui/Component.h"
#include "util/KeyedSharedPtr.h"

bool HasStateIdB39E68(const CEntityComponent* o, u32 id) __asm__("_Z16HasEntryId3F5D14PK18IdTableOwner3F5D14j");

extern u32 gStateB39E68 __asm__("g_71019F49B0");  // 0x71019F49B0

struct QueryB39E68 {
    u8* mDefTable;  // 0x00, the definition from its +0x20 on
    u64 mIdKey;     // 0x08, the state in the low half, the search key in the high half
};
struct IterB39E68 {
    QueryB39E68* mQuery;  // 0x00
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

struct SenderEntityB39E68 {
    u8 _00[0x18];
    u32 mId;  // 0x18
};

struct RangeCondB39E68 {
    u8 _00[8];
    f32 mMinA;  // 0x08
    f32 mMaxA;  // 0x0C
    f32 mMinB;  // 0x10
    f32 mMaxB;  // 0x14
    bool mUseA;  // 0x18
    bool mUseB;  // 0x19
};

f32 ValueAB39E68(CEntityComponent* self, StateContext* ctx) __asm__("Fn_7100B3A020");
f32 ValueBB39E68(CEntityComponent* self, StateContext* ctx) __asm__("_Z10InitB3A11CP9ObjB3A11CPh");

void FireInRangeB39E68(CEntityComponent* self, StateContext* ctx);  // 0x7100B39E68

// 0x7100B39E68
void FireInRangeB39E68(CEntityComponent* self, StateContext* ctx) {
    if (!HasStateIdB39E68(self, gStateB39E68))
        return;
    u32 state = gStateB39E68;  // cold
    QueryB39E68 q = {(u8*)self->mDef + 0x20, (u64)0xC3DC01C1 << 32 | state};  // cold
    Found50B01C f = FindEntry50B01C((Query50B01C*)&q);  // cold
    IterB39E68 it = {(QueryB39E68*)f.query, (Connection*)f.entry};  // cold
    ComponentDef* def = (ComponentDef*)(q.mDefTable - 0x20);  // cold
    Connection* end = def->connections + def->numConnections;  // cold
    int haveA = 0;  // cold
    int haveB = 0;  // cold
    f32 b;  // cold
    f32 a;  // cold
    while (it.mCur != end) {  // cold
        Connection* conn = it.mCur;  // cold
        RangeCondB39E68* c = *(RangeCondB39E68**)((u8*)conn + 0x20);  // cold
        if (c->mUseA) {  // cold
            if (!haveA)  // cold
                a = ValueAB39E68(self, ctx);  // cold
            haveA = 1;  // cold
            if (a < c->mMinA || a > c->mMaxA)  // warm 1
                goto next;  // warm 1
        }  // cold
        if (c->mUseB) {  // cold
            if (!haveB)  // cold
                b = ValueBB39E68(self, ctx);  // cold
            haveB = 1;  // cold
            if (b < c->mMinB || b > c->mMaxB)  // warm 1
                goto next;  // warm 1
        }  // cold
        {  // cold
            SenderInfo sender;  // cold
            sender.sender = ((SenderEntityB39E68*)self->mEntity)->mId;  // cold
            sender.valid = false;  // cold
            ConnectionArgs args(&gEmptyKeyedObject);  // cold
            FireConnection(self, ctx, conn, &args, &sender);  // cold
        }  // cold
    next:
        ((FilteredIterator*)&it)->Next();  // warm 1
    }  // cold
}
