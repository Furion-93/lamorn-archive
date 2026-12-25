// build-flags: -fno-builtin
// Builds an 8-entry query (type 0x9B5B6527: two empty slots, a table value picked by kind, index + 1,
// the descriptor's id, a nested 0x9B5B6527 reference), lets the owner's delegate rewrite it, looks up
// the matching object and returns the length of the 2D vector the object reports, 0 when there is
// none. M: the delegate call is laid out before the empty-delegate copy (the original has it the other
// way round); -fno-builtin keeps the entry copies as loops. Names are guesses.
#include "util/FastMath.h"

struct QueryEntry438340 {
    u32 mValue;  // 0x00
    u32 mType;   // 0x04
};

struct Query438340 {
    u32 mId;                          // 0x00
    s32 mCount;                       // 0x04
    QueryEntry438340 mEntries[8];     // 0x08
};

struct QueryList438340 {
    u32 mUnk00;                       // 0x00
    u32 mUnk04;
    u32 mUnk08;
    QueryEntry438340 mEntries[8];     // 0x0C
    u32 mUnk4C;                       // 0x4C
};

struct QueryTarget438340;
struct Object438340 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual u32 Report(Query438340* out, void* world, u64 flags);  // +0x78
};

struct ObjectTable438340 {
    u8 _00[0x3C];
    u16 mCount;                       // 0x3C
    u8 _3E[0x48 - 0x3E];
    Object438340** mObjects;          // 0x48
};

struct World438340 {
    u8 _00[8];
    ObjectTable438340* mTable;        // 0x08
};

struct Owner438340 {
    u8 _00[8];
    World438340* mWorld;              // 0x08
    u8 _10[0x748 - 0x10];
    QueryTarget438340* mTarget;       // 0x748
    Query438340 (QueryTarget438340::*mRewrite)(void* self, const Query438340* query);  // 0x750
    void* mExtra;                     // 0x760
};

extern const u32 kKindValues438340[] __asm__("g_71013CFB18");  // 0x71013CFB18

u64 FindQuery2F7704(Owner438340* owner, void* self, QueryList438340* list, Query438340* query) __asm__("Fn_71002F7704");  // 0x71002F7704

f32 QueryDistance438340(void* self, Owner438340* owner, const u32* desc, s32 index, s32 kind) __asm__("fn_7100438340");

// 0x7100438340
f32 QueryDistance438340(void* self, Owner438340* owner, const u32* desc, s32 index, s32 kind) {
    World438340* world = owner->mWorld;
    Query438340 out;
    Query438340 query;
    query.mId = 0x9B5B6527;
    query.mCount = 8;
    query.mEntries[0] = {0, 4};
    query.mEntries[1] = {0, 4};
    query.mEntries[2] = {kKindValues438340[kind], 4};
    query.mEntries[3] = {(u32)(index + 1), 4};
    query.mEntries[4] = {*desc, 5};
    query.mEntries[5] = {4, 0x9B5B6527};
    query.mEntries[6] = {8, 4};
    query.mEntries[7] = {0xFFFFFFFF, 0xFFFFFFFF};
    QueryList438340 list;
    if (owner->mTarget == nullptr && owner->mRewrite == nullptr && owner->mExtra == nullptr) {
#pragma nounroll
        for (s32 i = 0; i < 8; i++)
        {
            list.mEntries[i].mValue = query.mEntries[i].mValue;
            list.mEntries[i].mType = query.mEntries[i].mType;
        }
    } else {
        QueryTarget438340* target = owner->mTarget;
        out = (target->*owner->mRewrite)(self, &query);
        s64 n = out.mCount;
        QueryEntry438340* dst = list.mEntries;
        const QueryEntry438340* src = out.mEntries;
#pragma nounroll
        for (; n != 0; n--)
        {
            dst->mValue = src->mValue;
            dst->mType = src->mType;
            dst++;
            src++;
        }
    }
    list.mUnk00 = 0;
    u64 handle = FindQuery2F7704(owner, self, &list, &query);
    s32 slot = (s32)(handle >> 32);
    if (slot == -1 || (s64)handle < 0)
        return 0.0f;
    ObjectTable438340* table = world->mTable;
    if (table->mCount <= slot)
        return 0.0f;
    Object438340* obj = table->mObjects[slot];
    if (!obj)
        return 0.0f;
    if (!(obj->Report(&out, world, 0) & 5))
        return 0.0f;
    f32 x = __builtin_bit_cast(f32, out.mEntries[1].mValue);
    f32 y = __builtin_bit_cast(f32, out.mEntries[2].mValue);
    return FastSqrt(y * y + x * x);
}
