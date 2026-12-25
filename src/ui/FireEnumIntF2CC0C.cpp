// build-flags: -fno-builtin-memcpy
// As FireEnumBoolF2CA04, with a shared int value: the mapped enum, read as a float, plus FLT_EPSILON and
// truncated. Names are guesses.
#include "ui/SendStateFrom.h"
#include "util/RefCounted.h"
#include "memory/Alloc.h"

struct QueryF2CC0C {
    ComponentDef* mDefTable;  // 0x00, the definition from its +0x20 on (count at +0x10, array at +0x18)
    u64 mIdKey;               // 0x08, the state in the low half, the search key in the high half
};
struct IterF2CC0C {
    QueryF2CC0C* mQuery;  // 0x00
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

struct TypedObjF2CC0C {
    void* vtable;
    u32 mTypeId;  // 0x08
};
struct MsgF2CC0C {
    void* vtable;
    u32 mTypeId;  // 0x08
    u32 mKey;     // 0x0C
    u8 _10[0x20 - 0x10];
    u32 mEnum;    // 0x20
};

// an int value object (vtable 0x71017DF6C8), cleared by its constructor
struct IntValueF2CC0C {
    void* vtable;
    s32 mValue;
};
void InitIntValueF2CC0C(IntValueF2CC0C* v) __asm__("Fn_7100681EC4");
extern u8 vt_IntValueF2CC0C[] __asm__("g_71017DF6C8");
extern u8 vt_IntValueBlockF2CC0C[] __asm__("g_71017C3DA0");
extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct ValueArgsF2CC0C {
    void* target;
    RefCounted* owner;
};

void FireEnumIntF2CC0C(CEntityComponent* self, StateContext* ctx, MsgF2CC0C* const* msg, StateId state);

// 0x7100F2CC0C
void FireEnumIntF2CC0C(CEntityComponent* self, StateContext* ctx, MsgF2CC0C* const* msg, StateId state) {
    MsgF2CC0C* m = *msg;
    if (!m || m->mTypeId != 0x8DAC8AE3)
        return;
    QueryF2CC0C q = {(ComponentDef*)((u8*)self->mDef + 0x20), (u64)0xA62A133D << 32 | state.value};
    Found50B01C f = FindEntry50B01C((Query50B01C*)&q);
    IterF2CC0C it = {(QueryF2CC0C*)f.query, (Connection*)f.entry};
    ComponentDef* def = (ComponentDef*)((u8*)q.mDefTable - 0x20);
    Connection* end = def->connections + def->numConnections;
    if (it.mCur == end)
        return;
    do {
        Connection* conn = it.mCur;
        TypedObjF2CC0C* obj0 = *(TypedObjF2CC0C**)((u8*)conn + 0x20);
        if (m->mKey == obj0->mTypeId) {
            OptionalU32 r = FindEnumValue((const EnumMapTable*)(Get54BB7C(self, ctx) + 0x3F8), m->mEnum);
            if (r.has) {
                SenderInfo sender;
                u32 id = self->mId;
                const u8* src = self->mEntity->ref;
                sender.sender = id;
                sender.valid = true;
                memcpy(sender.ref, src, sizeof(sender.ref));
                IntValueF2CC0C value;
                InitIntValueF2CC0C(&value);
                value.mValue = (s32)(__builtin_bit_cast(f32, r.value) + 1.1920929e-07f);
                u8* block = (u8*)operator new(0x20, "NA(0)", nullptr);
                *(s32*)(block + 8) = 1;
                *(u8**)block = vt_IntValueBlockF2CC0C;
                IntValueF2CC0C* obj = (IntValueF2CC0C*)(block + 0x10);
                obj->vtable = vt_IntValueF2CC0C;
                obj->mValue = value.mValue;
                ValueArgsF2CC0C args = {obj, (RefCounted*)block};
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
