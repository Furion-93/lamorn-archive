// Reorders the parts of a group component after a change: the outputs (`count`, +8, +0x50) are cleared,
// Fn_71012613B4 resets the state at +0x18 and the mode (+0x258) becomes 2 or 8 by the owner's flag (+0x20 -> +0x90
// -> +0x3E78). Init9E7728 runs, then every part (+0x270, 0x2C bytes, its object at +4) of type 0xB2BEEA9F gets the
// group's id (+0x18) and, when the definition (+8) has one (+0x213), its second id (+0x1F8); every index goes into
// the order ring (+0x280) at +0x29C. Unless the definition keeps the order (+0x210), the live parts' keys go through
// Fn_7100985770 and the part list is sorted by the result (Init83D380). Finally +0x27C is cleared, the time
// difference (*start - *count) stored at +0x244 and the owner's typed connections of g_7101A27320 fire.
// Names are guesses.
// Status M: REAL-EQUAL in 96 hand-made states, 61 % / 38 % covered (of at most 62 % reachable); 7 of the 9 executed mutants
// differ, 15 of 24 are in code that never runs. 876 of the original's 2332 bytes (+0x248-3AC, 3F8-434, 704-71C,
// 734-81C, 838-880, 894-918) cannot run: the key vector is a local that is reserved once, empty, for all parts, so
// growing, copying and the release of an older block never happen (62 % is the most one can reach). The other two
// mutants: the sort's key pointer (weak, stack argument) and a register copy in an unrolled copy loop. 0xEDC vs
// 0x91C bytes: the copy loops are unrolled here.
//   tools/synthsnap.py 0x71012F5E50 tools/synth/OrderParts12F5E50.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71012F5E50 --real --no-step-in --native 0x71012F676C --max-calls 3000
#include "game/EntityWorld.h"
#include "memory/Alloc.h"
#include "ui/SendStateFrom.h"
#include "util/Heap.h"

#include "b5/RingU32Insert.h"

extern const StateId kOrdered12F5E50 __asm__("g_7101A27320");  // 0x7101A27320

namespace b5 {
void RingU32InsertB(RingU32* ring, s64 pos, u64 n, const u32* value);  // 0x71006B5060
}  // namespace b5

// up to 16 keys inline, then a heap block
struct KeyHeap12F5E50 {
    s32 mCount;
    u32 mCapacity;
    u32* mData;
};

struct KeyVec12F5E50 {
    s32 mCount;          // 0x00
    bool mOnHeap;        // 0x04
    s32 mInlineCount;    // 0x08
    u32 mInline[16];     // 0x0C
    KeyHeap12F5E50 mHeap;  // 0x50
    u32* mData;          // 0x60

    [[gnu::always_inline]] KeyVec12F5E50()
        : mCount(0), mOnHeap(false), mInlineCount(0), mHeap{0, 0, nullptr}, mData(mInline) {}
    [[gnu::always_inline]] ~KeyVec12F5E50() { HeapFree(mHeap.mData); }

    [[gnu::always_inline]] void HeapReserve(s64 n) {
        if (mHeap.mCapacity < (u32)n) {
            u32* data = (u32*)operator new[](n * 4, "NA(0)", nullptr);
            for (s64 i = 0, k = mHeap.mCount; i < k; i++)
                data[i] = mHeap.mData[i];
            HeapFree(mHeap.mData);
            mHeap.mData = data;
            mHeap.mCapacity = n;
        }
    }
    [[gnu::always_inline]] void HeapPush(u32 v) {
        if (mHeap.mCount >= (s32)mHeap.mCapacity) {
            u32 c = mHeap.mCapacity;
            u32 nc = c == 0 ? 4 : c * 2;
            if (c < nc) {
                u32* data = (u32*)operator new[]((s64)(s32)nc * 4, "NA(0)", nullptr);
                for (s64 i = 0, k = mHeap.mCount; i < k; i++)
                    data[i] = mHeap.mData[i];
                HeapFree(mHeap.mData);
                mHeap.mCapacity = nc;
                mHeap.mData = data;
            }
        }
        mHeap.mData[mHeap.mCount++] = v;
    }
    [[gnu::always_inline]] void ToHeap(s64 n) {
        mOnHeap = true;
        HeapReserve(n);
        for (u32 *p = mInline, *end = mInline + mInlineCount; p != end; p++)
            HeapPush(*p);
        mData = mHeap.mData;
    }
    [[gnu::always_inline]] void Reserve(s64 n) {
        if ((u32)n > 16 && !mOnHeap)
            ToHeap(n);
        if (mOnHeap) {
            HeapReserve(n);
            mData = mHeap.mData;
        }
    }
    [[gnu::always_inline]] void Push(u32 v) {
        s64 n = (s64)mCount + 1;
        if ((u32)n > 16 && !mOnHeap)
            ToHeap(n);
        if (mOnHeap) {
            HeapPush(v);
            mData = mHeap.mData;
        } else {
            mInline[mInlineCount++] = v;
        }
        mCount++;
    }
};
static_assert(sizeof(KeyVec12F5E50) == 0x68);

// a ring of up to 16 u32 inline (begin and end pointers wrap at the end of the inline part)
struct InlineRing12F5E50 {
    u32 mCount;       // 0x00
    u32 mInline[16];  // 0x04
    u32* mBegin;      // 0x48
    u32* mEnd;        // 0x50
};
static_assert(sizeof(InlineRing12F5E50) == 0x58);

struct Ptrs12F5E50 {
    u64 m00;
    void* mData;  // 0x08
    ~Ptrs12F5E50() { HeapFree(mData); }
};

struct Part12F5E50 {
    u32 mKey;     // 0x00
    u32 mObject;  // 0x04
    u8 _08[0x24];
};
static_assert(sizeof(Part12F5E50) == 0x2C);

struct Id12F5E50 {
    u8 mBytes[20];
};

struct Def12F5E50 {
    u8 _000[0x1F8];
    Id12F5E50 mSecond;  // 0x1F8
    u32 mOrderKey;      // 0x20C
    bool mKeepOrder;    // 0x210
    u8 _211[2];
    bool mHasSecond;    // 0x213
};

struct Self12F5E50 {
    u8 _000[8];
    Def12F5E50* mDef;  // 0x008
    u8 _010[8];
    Id12F5E50* mId;    // 0x018
    u8 _020[0x244 - 0x20];
    u32 mElapsed;      // 0x244
    u8 _248[0x258 - 0x248];
    u32 mMode;         // 0x258
    u8 _25C[0x268 - 0x25C];
    s32 mPartCount;    // 0x268
    u8 _26C[4];
    Part12F5E50* mParts;  // 0x270
    u32 mOwner;        // 0x278
    u16 m27C;          // 0x27C
    u8 _27E[2];
    RingU32 mOrder;    // 0x280
    u8 _2A0_unused[0];
};
static_assert(__builtin_offsetof(Self12F5E50, mOrder) == 0x280);

struct Out12F5E50 {
    u32 mCount;  // 0x00
    u8 _04[4];
    u32 m08;     // 0x08
    u8 _0C[0x50 - 0xC];
    u32 m50;     // 0x50
};

struct Ordered12F5E50 {
    u8 _00[0x18];
    Id12F5E50 mGroup;   // 0x18 (unused here)
};

void ResetState12613B4(void* state) __asm__("Fn_71012613B4");                    // 0x71012613B4
void Prepare9E7728(Self12F5E50* self, EntityWorld* world, const u32* start, Out12F5E50* out)
    __asm__("_Z10Init9E7728P9Obj9E7728PhS1_m");                                 // 0x71009E7728
InlineRing12F5E50 OrderKeys985770(EntityWorld* world, EntityBase* owner, KeyVec12F5E50* keys, u32 key)
    __asm__("Fn_7100985770");                                                   // 0x7100985770
void ReservePtrs9E82A8(Ptrs12F5E50* v, s64 n) __asm__("Fn_71009E82A8");         // 0x71009E82A8
void CopyRing2F676C(InlineRing12F5E50* dst, const InlineRing12F5E50* src) __asm__("Fn_71012F676C");  // 0x71012F676C
void SortParts83D380(Part12F5E50* first, Part12F5E50* last, InlineRing12F5E50* order)
    __asm__("_Z10Init83D380P9Obj83D380Phmf");                                   // 0x710083D380
void FireTypedConnections886C5C(EntityBase* self, EntityWorld* ctx, const Id12F5E50* type, StateId state)
    __asm__("_Z26FireTypedConnections886C5CP16CEntityComponentP12StateContextPKj7StateId");  // 0x7100886C5C

[[gnu::always_inline]] inline EntityBase* Alive12F5E50(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

[[gnu::always_inline]] inline EntityBase* Owner12F5E50(EntityWorld* world, Self12F5E50* self) {
    EntityBase* e = world->mEntries[self->mOwner & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e;
}

void OrderParts12F5E50(Self12F5E50* self, EntityWorld* world, const u32* start, Out12F5E50* out)
    __asm__("_Z11Init12F5E50P10Obj12F5E50PhmS1_");

// 0x71012F5E50
void OrderParts12F5E50(Self12F5E50* self, EntityWorld* world, const u32* start, Out12F5E50* out) {
    out->mCount = 0;
    out->m08 = 0;
    out->m50 = 0;
    ResetState12613B4((u8*)self + 0x18);
    EntityBase* owner = Owner12F5E50(world, self);
    u8* flags = *(u8**)(*(u8**)((u8*)owner + 0x20) + 0x90);
    self->mMode = flags[0x3E78] == 0 ? 8 : 2;
    Prepare9E7728(self, world, start, out);
    RingU32ReserveB(&self->mOrder, (s64)self->mPartCount);
    if (s64 n = self->mPartCount) {
        u32 index = 0;
        for (Part12F5E50 *p = self->mParts, *end = p + n; p != end; ++p) {
            EntityBase* e = Alive12F5E50(world, p->mObject);
            if (e && e->GetTypeId() == 0xB2BEEA9F) {
                __builtin_memcpy((u8*)e + 0xB4, self->mId, sizeof(Id12F5E50));
                Def12F5E50* def = self->mDef;
                if (def->mHasSecond)
                    __builtin_memcpy((u8*)e + 0xDC, &def->mSecond, sizeof(Id12F5E50));
            }
            u32 v = index;
            b5::RingU32InsertB(&self->mOrder, *(s32*)((u8*)&self->mOrder + 0x1C), 1, &v);
            index++;
        }
    }
    if (!self->mDef->mKeepOrder) {
        KeyVec12F5E50 keys;
        keys.Reserve(self->mPartCount);
        for (s64 i = 0; i < self->mPartCount; i++) {
            Part12F5E50* p = &self->mParts[i];
            if (p->mObject != 0xFFFFFFFF)
                keys.Push(p->mKey);
        }
        EntityBase* o = Owner12F5E50(world, self);
        InlineRing12F5E50 order = OrderKeys985770(world, o, &keys, self->mDef->mOrderKey);
        Ptrs12F5E50 tmp = {0, nullptr};
        ReservePtrs9E82A8(&tmp, self->mPartCount);
        Part12F5E50* first = self->mParts;
        InlineRing12F5E50 copy;
        CopyRing2F676C(&copy, &order);
        SortParts83D380(first, first + self->mPartCount, &copy);
    }
    self->m27C = 0;
    self->mElapsed = *start - out->mCount;
    EntityBase* o = Owner12F5E50(world, self);
    FireTypedConnections886C5C(o, world, self->mId, kOrdered12F5E50);
}
