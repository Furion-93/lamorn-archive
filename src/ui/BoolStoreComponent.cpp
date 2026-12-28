// build-flags: -fno-builtin-memcpy
// CBoolStoreComponent: see include/ui/BoolStoreComponent.h.
#include "game/ComponentTypes.h"
#include "ui/BoolStoreComponent.h"
#include "util/Heap.h"
#include "world/FirstLinked.h"


// lets only components through that are enabled and active
struct LinkFilter {
    const void* vtable;
};
extern const u8 vt_ActiveFilter[] __asm__("g_71017BDB50");  // 0x71017BDB50

// the handles of linked components: a small vector with inline room
struct LinkedHandles {
    LinkedHandles() : mCount(0), mUnk04(0), mUnk08(0), mUnk90(0), mHeap(nullptr), mData(mInline) {}
    ~LinkedHandles() { HeapFree(mHeap); }

    s32 mCount;       // 0x00
    u8 mUnk04;        // 0x04
    u32 mUnk08;       // 0x08
    u32 mInline[33];  // 0x0C
    u64 mUnk90;       // 0x90
    void* mHeap;      // 0x98
    u32* mData;       // 0xA0
};
SIZE_ASSERT(LinkedHandles, 0xA8);

// both collect the components of `type` that links of the kind `link` lead to
void CollectLinked(CEntityComponent* self, void* objects, u32 link, u32 type, LinkedHandles* out)
    __asm__("Fn_710058E5E8");  // 0x710058E5E8
void CollectLinkedFiltered(CEntityComponent* self, void* objects, u32 link, u32 type, LinkFilter* filter,
                           LinkedHandles* out) __asm__("Fn_710020A650");  // 0x710020A650

void ReserveOwnedPtrs(OwnedListeners* list, u64 capacity)
    __asm__("_Z16ReserveOwnedPtrsP12PolicyVectorI15OwnedVirtualPtr16HeapInlinePolicyEm");  // 0x7100274F14
void* operator new[](size_t size, const char* tag, void* heap);

// 0x7100C36CD0
CBoolStoreComponent::~CBoolStoreComponent() {}

u32 CBoolStoreComponent::GetType() const {
    return kTypeBoolStore;
}
u32 CBoolStoreComponent::GetClassType() const {
    return kTypeBoolStore;
}

[[gnu::always_inline]] static inline EntityWorld* World(StateContext* ctx) {
    return (EntityWorld*)ctx;
}

// the component of a handle when it still exists; any type
[[gnu::always_inline]] static inline LinkEntityFL* Alive(StateContext* ctx, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    LinkEntityFL* e = (LinkEntityFL*)World(ctx)->mEntries[SlotOf(handle)].mEntity;
    if (!e || e->mId != handle || !IsAlive(e))
        return nullptr;
    return e;
}

// the switch of a handle, null when it is gone or something else
[[gnu::always_inline]] static inline CBoolSwitchComponent* Switch(StateContext* ctx, u32 handle) {
    LinkEntityFL* e = Alive(ctx, handle);
    if (!e || e->GetTypeId() != kTypeBoolSwitch)
        return nullptr;
    return (CBoolSwitchComponent*)e;
}

// is there an input from the index `first` on whose value is `value`
[[gnu::always_inline]] static inline bool HasInput(const LinkedHandles& inputs, s32 first, StateContext* ctx, bool value) {
    for (u32 *p = inputs.mData + first, *end = inputs.mData + inputs.mCount; p != end; ++p) {
        CBoolSwitchComponent* input = Switch(ctx, *p);
        if (input && input->mValue == value)
            return true;
    }
    return false;
}

// the operator without its negation
[[gnu::always_inline]] static inline bool Combine(BoolStoreProps::Operator op, const LinkedHandles& inputs, StateContext* ctx) {
    u32* const end = inputs.mData + inputs.mCount;
    switch (op) {
    case BoolStoreProps::kAny:
    case BoolStoreProps::kNone:
        return HasInput(inputs, 0, ctx, true);
    case BoolStoreProps::kExactlyOne:
    case BoolStoreProps::kNotExactlyOne: {
        bool one = false;
        for (u32* p = inputs.mData; p != end; ++p) {
            // does not check the type
            CBoolSwitchComponent* input = (CBoolSwitchComponent*)Alive(ctx, *p);
            if (input && input->mValue) {
                if (one)
                    return false;
                one = true;
            }
        }
        return one;
    }
    case BoolStoreProps::kOddCount:
    case BoolStoreProps::kEvenCount: {
        u32 count = 0;
        for (u32* p = inputs.mData; p != end; ++p) {
            if (CBoolSwitchComponent* input = Switch(ctx, *p))
                count += input->mValue;
        }
        return count & 1;
    }
    case BoolStoreProps::kMixed:
    case BoolStoreProps::kAllSame: {
        CBoolSwitchComponent* first = Switch(ctx, inputs.mData[0]);
        return HasInput(inputs, 1, ctx, !(first ? first->mValue : true));
    }
    default:
        return !HasInput(inputs, 0, ctx, false);
    }
}

[[gnu::always_inline]] static inline bool IsNegated(BoolStoreProps::Operator op) {
    switch (op) {
    case BoolStoreProps::kNotAll:
    case BoolStoreProps::kNone:
    case BoolStoreProps::kNotExactlyOne:
    case BoolStoreProps::kEvenCount:
    case BoolStoreProps::kAllSame:
        return true;
    default:
        return false;
    }
}

// REAL-EQUAL on the states of tools/synth/LogicGate32C330.py
// 0x710032C330
void CBoolStoreComponent::Update(StateContext* ctx) {
    CBoolSwitchComponent* output = (CBoolSwitchComponent*)FindFirstLinked(
        (LinkEntityFL*)this, World(ctx), kLinkOutput, kTypeBoolSwitch, kTypeBoolSwitch);
    if (!output)
        return;
    LinkedHandles inputs;
    {
        LinkFilter filter = {vt_ActiveFilter};
        CollectLinkedFiltered(this, World(ctx)->mObjectTable, kLinkInput, kTypeBoolSwitch, &filter, &inputs);
    }
    bool result = false;
    if (inputs.mCount != 0)
        result = Combine(mProps->mOperator, inputs, ctx);
    if (IsNegated(mProps->mOperator))
        result = !result;
    if (output->SetValueInline(ctx, result))
        SendStateInline(ctx, result ? kStateTrue : kStateFalse);
}

// 0x710032C318
void CBoolStoreComponent::OnInputChanged(StateContext* ctx) {
    if (IsActive())
        Update(ctx);
}

// 0x7100C36E14
void CBoolStoreComponent::OnStateChange(StateContext* ctx, Message*) {
    if (IsActive())
        Update(ctx);  // cold
}

[[gnu::always_inline]] inline void OwnedListeners::Clear() {
    for (ComponentUnique *it = mData, *end = mData + mCount; it != end; ++it)
        it->~ComponentUnique();
    mCount = 0;
}

[[gnu::always_inline]] inline void OwnedListeners::Reserve(u32 capacity) {
    if ((u32)mCapacity >= capacity)
        return;
    ComponentUnique* data = (ComponentUnique*)operator new[]((s64)(s32)capacity * sizeof(ComponentUnique), "NA(0)", nullptr);
    ComponentUnique* old = mData;
    for (s64 i = 0; i < mCount; i++) {
        data[i].mPtr = old[i].mPtr;
        old[i].mPtr = nullptr;
    }
    for (ComponentUnique *it = old, *end = old + mCount; it != end; ++it)
        it->~ComponentUnique();
    HeapFree(mData);
    mCapacity = capacity;
    mData = data;
}

[[gnu::always_inline]] inline void OwnedListeners::Push(ValueListener* listener) {
    if (mCount >= mCapacity)
        ReserveOwnedPtrs(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
    mData[mCount++].mPtr = (ComponentOwnedObject*)listener;
}

// registers OnInputChanged at every input, in place of the listeners so far
[[gnu::always_inline]] inline void CBoolStoreComponent::ListenToInputs(StateContext* ctx) {
    LinkedHandles inputs;
    CollectLinked(this, World(ctx)->mObjectTable, kLinkInput, kTypeBoolSwitch, &inputs);
    mInputListeners.Clear();
    mInputListeners.Reserve(inputs.mCount);
    for (u32 *p = inputs.mData, *end = p + inputs.mCount; p != end; ++p) {
        if (CBoolSwitchComponent* input = Switch(ctx, *p))
            mInputListeners.Push(input->mListeners.Add(this, &CBoolStoreComponent::OnInputChanged));
    }
}

// REAL-EQUAL on the states of tools/synth/BoolStoreListen58E290.py
// 0x710058E290
void CBoolStoreComponent::OnLinksResolved(StateContext* ctx) {
    ResolveLinks(this, ctx);
    if (mProps->mListenToInputs)
        ListenToInputs(ctx);
    Update(ctx);
}

// 0x7100C36B70
void CBoolStoreComponent::HandleMessage(StateContext* ctx, Message* msg) {
    switch (msg->id) {
    case kMsgUpdate:
        if (IsActive())
            Update(ctx);
        return;
    case 'XDEL':
        mInputListeners.Clear();
        return;
    case 'ACTV':
        return HandleActivate(this, ctx, msg);
    case 'ACMP':
        return HandleActivateComponent(this, ctx, msg);
    case 'ICTV':
        return HandleDeactivate(this, ctx, msg);
    case 'ICMP':
        return HandleDeactivateComponent(this, ctx, msg);
    default:
        return BaseHandleMessage(this, ctx, msg);
    }
}
