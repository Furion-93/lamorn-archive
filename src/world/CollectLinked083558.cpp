// The components that the links of one kind lead to, as a list of handles. Room is made first for as many as could be
// found (every component within reach, whether the filter takes it or not) and for one per link. Callers: 28 with a
// filter, 41 without. Names are guesses.
#include "memory/Alloc.h"
#include "ui/LinkIterator.h"
#include "world/ComponentTable.h"

struct HandleVector {
    void Reserve(u64 capacity) {
        if ((u64)(s64)mCapacity < capacity) {
            u32* data = (u32*)AllocTagged(capacity * 4, 2, 1, 8, "NA(0)", "uint8");
            u32* from = mData;
            if (mCount != 0) {
                u32* to = data;
                for (s64 left = mCount * 4; left != 0; left -= 4)
                    *to++ = *from++;
                from = mData;
            }
            HeapFree(from);  // cold
            mData = data;
            mCapacity = capacity;
        }
    }
    void Push(u32 handle);

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};
void ReserveHandles(HandleVector* list, size_t capacity)
    __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");  // 0x71005659DC

inline void HandleVector::Push(u32 handle) {
    s32 count = mCount;
    if (count >= mCapacity) {
        ReserveHandles(this, (s64)(mCapacity == 0 ? 4 : mCapacity * 2));
        count = mCount;
    }
    mCount = count + 1;
    mData[count] = handle;
}

static inline u32 CountWithinReach(CEntityComponent* self, ComponentTable* table, u32 kind) {
    u32 count = 0;
    for (const ComponentLink& link : ((LinkedDef*)self->mDef)->mLinks) {
        if (link.mKind != kind)
            continue;
        u32 target = link.mTarget;
        ComponentTable::Range range = table->FindRange(link);
        if (target == kNoTarget && range.mFirst == range.mEnd)
            continue;
        EntityInfo* entity = self->mEntity;
        do {
            u32 handle;
            if (range.mFirst != range.mEnd) {
                handle = range.mFirst->mHandle;
                range.mFirst = range.mFirst->mNext;
            } else {
                handle = target;
                target = kNoTarget;
            }
            count += table->IsInReach(entity, handle);
        } while (target != kNoTarget || range.mFirst != range.mEnd);
    }
    return count;
}

[[gnu::always_inline]] static inline void Collect(CEntityComponent* self, ComponentTable* table, u32 kind,
                                                  const LinkFilter* filter, HandleVector* out) {
    out->mCount = 0;
    out->Reserve(CountWithinReach(self, table, kind));
    PlainLinkQuery query(self, table, kind, filter);
    out->Reserve((u64)(s64)query.mLinks->mCount);
    for (PlainLinkCursor it(&query); !it.IsAtEnd(); it.Next())
        out->Push(it.mTargets.mHandle);
}

void CollectLinked(CEntityComponent* self, ComponentTable* table, u32 kind, const LinkFilter* filter, HandleVector* out)
    __asm__("_Z19CollectLinked083558P13LinkCtx083558P12LinkDb083558jP16LinkFilter083558P14U32Array083558");
void CollectAllLinked(CEntityComponent* self, ComponentTable* table, u32 kind, HandleVector* out)
    __asm__("fn_71001276C0");

// 0x7100083558
void CollectLinked(CEntityComponent* self, ComponentTable* table, u32 kind, const LinkFilter* filter,
                   HandleVector* out) {
    Collect(self, table, kind, filter, out);
}

// 0x71001276C0
void CollectAllLinked(CEntityComponent* self, ComponentTable* table, u32 kind, HandleVector* out) {
    Collect(self, table, kind, nullptr, out);
}
