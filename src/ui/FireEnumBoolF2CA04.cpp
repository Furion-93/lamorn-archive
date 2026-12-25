// build-flags: -fno-builtin-memcpy
// As FireEnumValue7C6530, with a shared bool value (the mapped enum, read as a float, is not zero). The
// moved-from reference to the value block is left pointing at the keyed empty object. Names are guesses.
#include "ui/SendStateFrom.h"
#include "util/RefCounted.h"
#include "memory/Alloc.h"

struct QueryF2CA04 {
    ComponentDef* mDefTable;  // 0x00, the definition from its +0x20 on (count at +0x10, array at +0x18)
    u64 mIdKey;               // 0x08, the state in the low half, the search key in the high half
};
struct IterF2CA04 {
    QueryF2CA04* mQuery;  // 0x00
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
u8* Get54BB7C(CEntityComponent* self, StateContext* ctx) __asm__("_Z9Get54BB7CP9Obj54BB7Cm");

struct TypedObjF2CA04 {
    void* vtable;
    u32 mTypeId;  // 0x08
};
struct MsgF2CA04 {
    void* vtable;
    u32 mTypeId;  // 0x08
    u32 mKey;     // 0x0C
    u8 _10[0x20 - 0x10];
    u32 mEnum;    // 0x20
};

// a bool value object (vtable 0x71017DE650), cleared by its constructor
struct BoolValueF2CA04 {
    void* vtable;
    bool mValue;
};
void InitBoolValueF2CA04(BoolValueF2CA04* v) __asm__("Fn_7100B383B0");
extern u8 vt_BoolValueF2CA04[] __asm__("g_71017DE650");
extern u8 vt_BoolValueBlockF2CA04[] __asm__("g_71017C3D70");
extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct ValueArgsF2CA04 {
    void* target;
    RefCounted* owner;
};

void FireEnumBoolF2CA04(CEntityComponent* self, StateContext* ctx, MsgF2CA04* const* msg, StateId state);

// 0x7100F2CA04
void FireEnumBoolF2CA04(CEntityComponent* self, StateContext* ctx, MsgF2CA04* const* msg, StateId state) {
    MsgF2CA04* m = *msg;
    if (!m || m->mTypeId != 0x8DAC8AE3)
        return;
    QueryF2CA04 q = {(ComponentDef*)((u8*)self->mDef + 0x20), (u64)0xA62A133D << 32 | state.value};
    Found50B01C f = FindEntry50B01C((Query50B01C*)&q);
    IterF2CA04 it = {(QueryF2CA04*)f.query, (Connection*)f.entry};
    ComponentDef* def = (ComponentDef*)((u8*)q.mDefTable - 0x20);
    Connection* end = def->connections + def->numConnections;
    if (it.mCur == end)
        return;
    do {
        Connection* conn = it.mCur;
        TypedObjF2CA04* obj0 = *(TypedObjF2CA04**)((u8*)conn + 0x20);
        if (m->mKey == obj0->mTypeId) {
            OptionalU32 r = FindEnumValue((const EnumMapTable*)(Get54BB7C(self, ctx) + 0x3F8), m->mEnum);
            if (r.has) {
                SenderInfo sender;
                u32 id = self->mId;
                const u8* src = self->mEntity->ref;
                sender.sender = id;
                sender.valid = true;
                memcpy(sender.ref, src, sizeof(sender.ref));
                BoolValueF2CA04 value;
                InitBoolValueF2CA04(&value);
                value.mValue = (r.value & 0x7FFFFFFF) != 0;
                u8* block = (u8*)operator new(0x20, "NA(0)", nullptr);
                *(s32*)(block + 8) = 1;
                *(u8**)block = vt_BoolValueBlockF2CA04;
                BoolValueF2CA04* obj = (BoolValueF2CA04*)(block + 0x10);
                obj->vtable = vt_BoolValueF2CA04;
                obj->mValue = value.mValue;
                ValueArgsF2CA04 args = {obj, (RefCounted*)block};
                RefCounted* moved = &gEmptyKeyedObject;
                __atomic_add_fetch(&moved->mRefCount, 1, __ATOMIC_SEQ_CST);
                FireConnection(self, ctx, conn, (ConnectionArgs*)&args, &sender);
                if (__atomic_sub_fetch(&args.owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    args.owner->Destroy();  // cold
                if (__atomic_sub_fetch(&moved->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    moved->Destroy();  // cold
            }
        }
        ((FilteredIterator*)&it)->Next();
    } while (it.mCur != end);
}
