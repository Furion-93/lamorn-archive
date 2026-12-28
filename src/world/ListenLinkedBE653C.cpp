// A component that compares two linked float values (CompareLinked2D4CD0.cpp) listens to them, so that it compares
// again when one of them changes. Names are guesses.
// Status M (tools/synth/ListenLinkedBE653C.py: REAL-EQUAL 100 %): the original hoists the table of components and
// the cursor's targets differently.
#include "game/EntityWorld.h"
#include "ui/FloatValueComponent.h"
#include "ui/LinkIterator.h"

static constexpr u32 kTypeFloatValue = 0xD855B36E;

// the component deletes its listeners when it goes
struct OwnedListenerList {
    void Reserve(u64 capacity)
        __asm__("_Z16ReserveOwnedPtrsP12PolicyVectorI15OwnedVirtualPtr16HeapInlinePolicyEm");  // 0x7100274F14

    [[gnu::always_inline]] void Push(ValueListener* listener) {
        s32 count = mCount;
        if (count >= mCapacity) {
            s32 capacity = mCapacity;  // cold
            Reserve(capacity == 0 ? 4 : capacity * 2);  // cold
            count = mCount;  // cold
        }
        mCount = count + 1;
        mData[count] = listener;
    }

    s32 mCount;             // 0x00
    s32 mCapacity;          // 0x04
    ValueListener** mData;  // 0x08
};

[[gnu::always_inline]] static inline CFloatValueComponent* FindFloatValue(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != kTypeFloatValue)
        return nullptr;
    return (CFloatValueComponent*)e;
}

struct FloatCompareComponent {
    void OnValueChanged(StateContext* ctx) __asm__("Fn_71002D4CB8");  // 0x71002D4CB8, compares if it is active
    void ListenTo(EntityWorld* world, const LinkQuery* values) __asm__("fn_7100BE653C");  // 0x7100BE653C

    u8 _00[0x38];
    OwnedListenerList mListeners;  // 0x38
};

// 0x7100BE653C
void FloatCompareComponent::ListenTo(EntityWorld* world, const LinkQuery* values) {  // hot 1
    for (LinkCursor it = LinkCursor::First(values); !it.IsAtEnd(); it.Next()) {
        if (CFloatValueComponent* value = FindFloatValue(world, it.mTargets.mHandle))
            mListeners.Push(value->mListeners.Add(this, &FloatCompareComponent::OnValueChanged));
    }
}
