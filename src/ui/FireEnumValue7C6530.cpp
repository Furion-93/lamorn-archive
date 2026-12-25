// build-flags: -fno-builtin-memcpy
// On a typed message (type 0x8DAC8AE3) fires the connections of the state (0xA62A133D search) whose
// object has the message's key, each with a shared float value: the message's enum mapped through the
// owner's table (Get54BB7C + 0x3F8). Names are guesses.
#include "ui/SendStateFrom.h"
#include "util/RefCounted.h"
#include "memory/Alloc.h"

struct Query7C6530 {
    ComponentDef* mDefTable;  // 0x00, the definition from its +0x20 on (count at +0x10, array at +0x18)
    u64 mIdKey;               // 0x08, the state in the low half, the search key in the high half
};
struct Iter7C6530 {
    Query7C6530* mQuery;  // 0x00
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

struct OptionalU32 {
    u32 value;
    u8 has;
};
struct EnumMapTable;
OptionalU32 FindEnumValue(const EnumMapTable* t, u32 value);  // 0x71002788CC
struct Obj54BB7C;
u8* Get54BB7C(CEntityComponent* self, StateContext* ctx) __asm__("_Z9Get54BB7CP9Obj54BB7Cm");

struct TypedObj7C6530 {
    void* vtable;
    u32 mTypeId;  // 0x08
};
struct Msg7C6530 {
    void* vtable;
    u32 mTypeId;  // 0x08
    u32 mKey;     // 0x0C
    u8 _10[0x20 - 0x10];
    u32 mEnum;    // 0x20
};

// a float value object (vtable 0x71017E05A8), cleared by its constructor
struct FloatValue7C6530 {
    void* vtable;
    f32 mValue;
};
void InitFloatValue7C6530(FloatValue7C6530* v) __asm__("Fn_71007C6730");
extern u8 vt_FloatValue7C6530[] __asm__("g_71017E05A8");
extern u8 vt_FloatValueBlock7C6530[] __asm__("g_71017BE2D8");

struct ValueArgs7C6530 {
    void* target;
    TRef<RefCounted> owner;
};

void FireEnumValue7C6530(CEntityComponent* self, StateContext* ctx, Msg7C6530* const* msg, StateId state) __asm__("fn_71007C6530");

// 0x71007C6530
void FireEnumValue7C6530(CEntityComponent* self, StateContext* ctx, Msg7C6530* const* msg, StateId state) {
    Msg7C6530* m = *msg;
    if (!m || m->mTypeId != 0x8DAC8AE3)
        return;
    Query7C6530 q = {(ComponentDef*)((u8*)self->mDef + 0x20), (u64)0xA62A133D << 32 | state.value};
    Found50B01C f = FindEntry50B01C((Query50B01C*)&q);
    Iter7C6530 it = {(Query7C6530*)f.query, (Connection*)f.entry};
    ComponentDef* def = (ComponentDef*)((u8*)q.mDefTable - 0x20);
    Connection* end = def->connections + def->numConnections;
    if (it.mCur == end)
        return;
    do {
        Connection* conn = it.mCur;
        if (m->mKey == (*(TypedObj7C6530**)((u8*)conn + 0x20))->mTypeId) {
            OptionalU32 r = FindEnumValue((const EnumMapTable*)(Get54BB7C(self, ctx) + 0x3F8), m->mEnum);  // warm 10
            if (r.has) {  // warm 10
                SenderInfo sender;
                const u8* src = self->mEntity->ref;
                sender.sender = self->mId;
                sender.valid = true;
                memcpy(sender.ref, src, sizeof(sender.ref));
                FloatValue7C6530 value;
                InitFloatValue7C6530(&value);
                value.mValue = __builtin_bit_cast(f32, r.value);
                u8* block = (u8*)operator new(0x20, "NA(0)", nullptr);
                *(s32*)(block + 8) = 1;
                *(u8**)block = vt_FloatValueBlock7C6530;
                FloatValue7C6530* obj = (FloatValue7C6530*)(block + 0x10);
                obj->vtable = vt_FloatValue7C6530;
                obj->mValue = value.mValue;
                TRef<RefCounted> ref((RefCounted*)block, TRef<RefCounted>::Adopt());
                ValueArgs7C6530 args = {obj, static_cast<TRef<RefCounted>&&>(ref)};
                FireConnection(self, ctx, conn, (ConnectionArgs*)&args, &sender);
            }
        }
        ((FilteredIterator*)&it)->Next();
    } while (it.mCur != end);
}
