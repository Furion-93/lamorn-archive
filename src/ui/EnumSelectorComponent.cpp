// build-flags: -fno-builtin-memcpy
// CEnumSelectorComponent: see include/ui/EnumSelectorComponent.h.
#include "game/ComponentTypes.h"
#include "math/MinMax.h"
#include "ui/EnumSelectorComponent.h"
#include "ui/FilteredConnections.h"
#include "util/Atomic.h"
#include "util/EmptyText.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"

void CopyEnumValue(const EnumValueProps& from, EnumValue* to) __asm__("Fn_71005B5E64");  // 0x71005B5E64
RBNode* RBTreePrevious(RBTreeAnchor* tree, RBNode* n) __asm__("Fn_710080B490");  // 0x710080B490, the last node for null

struct EnumValuePair {
    s32 mKey;
    EnumValue mValue;  // 0x08
};
struct EnumValueInserted {
    RBTreeIter mPosition;
    bool mInserted;  // 0x10
};
// starts to look for the place at `root`
EnumValueInserted InsertEnumValue(EnumValueMap* map, RBNode* root, EnumValuePair* pair)
    __asm__("Fn_71005B6098");  // 0x71005B6098

// 0x71005B5E2C
[[gnu::noinline]] EnumValue MakeEnumValue(const EnumValueProps& props) {
    EnumValue value;
    ::new ((void*)&value) String(MakeString(""));
    value.mIndex = 0;
    value.mValue = 0;
    CopyEnumValue(props, &value);
    return value;
}

// frees a node and everything below it
// 0x71007ED08C
void FreeEnumValueNodes(RBNode* node) {  // hot
    if (node->left)
        FreeEnumValueNodes(node->left);  // count 20
    if (node->right)
        FreeEnumValueNodes(node->right);
    ReleaseString(&EnumValueMap::ValueOf(node).Name());
    Allocator* owner = gHeapRegions.owners[((u64)node - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (owner)
        owner->Free(node);
}

[[gnu::always_inline]] inline void EnumValueMap::Clear() {
    if (mTree.root)
        FreeEnumValueNodes(mTree.root);
    mCount = 0;
    mTree.leftmost = nullptr;
    mTree.rightmost = nullptr;
    mTree.root = nullptr;
}

// 0x71007ED050
CEnumSelectorComponent::~CEnumSelectorComponent() {
    mValues.Clear();
}

u32 CEnumSelectorComponent::GetType() const {
    return kTypeEnumSelector;
}
u32 CEnumSelectorComponent::GetClassType() const {
    return kTypeEnumSelector;
}

// 0x71005B5D30
[[gnu::noinline]] void CEnumSelectorComponent::AddValue(const EnumValueProps& props) {
    if (mValues.Contains(props.mIndex))
        return;
    EnumValue value = MakeEnumValue(props);
    EnumValuePair pair{props.mIndex, value};  // a plain copy: the pair takes the reference over
    value.mName = kEmptyString;
    value.mNameBuffer = nullptr;
    value.mNameLength = 0;
    InsertEnumValue(&mValues, mValues.mTree.root, &pair);
}

// 0x71005B5CC8
void CEnumSelectorComponent::Activate(StateContext* ctx) {
    ActivateComponent(this, ctx);
    s32 count = mProps->mNumValues;
    if (count < 1)
        return;
    for (EnumValueProps *value = mProps->mValues, *end = value + count; value != end; value++)
        AddValue(*value);
    mIndex = mProps->mValues[0].mIndex;
}

// 0x7100C4DC48
void CEnumSelectorComponent::OnStateChange(StateContext* ctx, Message* msg) {  // hot 1000
    if (IsActive()) {
        if (mIndex == -1 & mValues.mCount >= 1) {
            s32 first = 0;  // cold
            mIndex = mValues.GetOrAdd(first).mIndex;  // cold
        }
        if (mProps->mReportOnActivate)
            FireIndexSelected(ctx, mIndex);
    } else {
        if (mProps->mReportOnDeactivate)  // count 300
            FireIndexLeft(ctx, mIndex);  // count 50
    }
}

// fires the connections of `state` whose filter is `index`, in the name of the component
[[gnu::always_inline]] static inline void FireForIndex(CEnumSelectorComponent* self, StateContext* ctx, u32 state,
                                                       const s32& index) {
    FilteredConnectionQuery query = MakeConnectionQuery(self, state, CEnumSelectorComponent::kFilterIndex);
    FilteredConnectionIter it = BeginConnections(&query);
    FilteredConnectionIter end = EndConnections(&query);
#pragma nounroll
    while (it != end) {
        Connection* conn = it.mConnection;
        if (((MessageValue*)conn->filter)->i == index) {
            ConnectionArgs args;
            SenderInfo sender;
            self->FillOwnSender(sender);
            FireConnection(self, ctx, conn, &args, &sender);
        }
        it.Next();
    }
}

// 0x7100920808
[[gnu::noinline]] void CEnumSelectorComponent::FireIndexSelected(StateContext* ctx, s32 index) {
    FireForIndex(this, ctx, kStateIndexSelected, index);
}

// 0x7100920954
[[gnu::noinline]] void CEnumSelectorComponent::FireIndexLeft(StateContext* ctx, s32 index) {
    FireForIndex(this, ctx, kStateIndexLeft, index);
}

// 0x7100920D5C
[[gnu::noinline]] void CEnumSelectorComponent::ReportIndex(StateContext* ctx) {
    if (IsActive() && mValues.Contains(mIndex))
        FireForIndex(this, ctx, kStateCurrentIndex, mIndex);
}

// 0x7100920748
[[gnu::noinline]] bool CEnumSelectorComponent::SetIndex(StateContext* ctx, s32 index, bool fire) {  // hot
    if (!mValues.Contains(index) || mIndex == index)
        return false;
    if (fire) {  // cold
        SendState(kStateChanged, ctx);  // cold
        FireIndexLeft(ctx, mIndex);  // cold
        FireIndexSelected(ctx, index);  // cold
    }  // cold
    mIndex = index;  // cold
    return true;  // cold
}

// 0x7100920AA0
[[gnu::noinline]] void CEnumSelectorComponent::RemoveValue(s32 index) {
    if (mValues.Contains(index))
        Values()->Erase(index);
}

// 0x7100920B78
[[gnu::cold, gnu::noinline]] void CEnumSelectorComponent::ReplaceValue(const EnumValueProps& props) {  // hot 100000
    RBNode* node = mValues.mTree.root;
    if (!node)
        return;
    s32 index = props.mIndex;
    RBNode* found = nullptr;
#pragma nounroll
    do {
        bool isLess = KeyOf<s32>(node) < index;
        RBNode** right = &node->right;
        found = isLess ? found : node;
        node = *(isLess ? right : &node->left);
    } while (node);
    if (found && !(KeyOf<s32>(found) > index)) {
        RBNode* old = Values()->Find(index).mNode;
        EnumValue value = MakeEnumValue(props);
        EnumValueMap::ValueOf(old).Name() = static_cast<String&&>(value.Name());
        __builtin_memcpy(&EnumValueMap::ValueOf(old).mIndex, &value.mIndex, sizeof(s32) * 2);  // and mValue
    }
}

// 0x7100920AE4
[[gnu::noinline]] bool CEnumSelectorComponent::SelectNext(StateContext* ctx, bool fire) {
    RBTreeIter it = mValues.Find(mIndex);
    RBNode* next = RBTreeNext(it.mTree, it.mNode);
    if (!next && it.mTree == &mValues.mTree)
        next = mValues.mTree.leftmost;
    if (SetIndex(ctx, EnumValueMap::ValueOf(next).mIndex, fire) && fire)
        SendState(kStateSelectedNext, ctx);
    return true;
}

// 0x7100920C0C
[[gnu::noinline]] bool CEnumSelectorComponent::SelectPrevious(StateContext* ctx, bool fire) {
    RBTreeIter it = mValues.Find(mIndex);
    RBNode* previous = RBTreePrevious(it.mTree, it.mNode);
    if (!previous && it.mTree == &mValues.mTree)
        previous = RBTreePrevious(it.mTree, nullptr);
    if (SetIndex(ctx, EnumValueMap::ValueOf(previous).mIndex, fire) && fire)
        SendState(kStateSelectedPrevious, ctx);
    return true;
}

// 0x7100920CA8
[[gnu::cold]] [[gnu::noinline]] void CEnumSelectorComponent::SelectLowest(StateContext* ctx) {
    s32 lowest = 0x7FFFFFFF;
    for (RBNode* node = mValues.mTree.leftmost; node; node = RBTreeNext(&mValues.mTree, node)) {
        s32 index = EnumValueMap::ValueOf(node).mIndex;
        lowest = SmallerOf(index, lowest);
    }
    if (mValues.Contains(lowest))
        SetIndex(ctx, lowest, true);
}

// 0x710038BABC
[[gnu::cold]] s32 CEnumSelectorComponent::GetSelectedValue() {
    if (!mValues.Contains(mIndex))
        return 0;
    return EnumValueMap::ValueOf(Values()->FindAgain(mIndex).mNode).mValue;
}

// 0x710077D1C0
[[gnu::cold]] String CEnumSelectorComponent::GetSelectedName() {
    if (mValues.Contains(mIndex)) {  // hot
        const String& from = EnumValueMap::ValueOf(Values()->FindAgain(mIndex).mNode).Name();
        String name;
        name.mData = from.mData;
        name.mBuffer = from.mBuffer;
        name.mLength = from.mLength;
        if (name.mBuffer)
            AddCount(&name.mBuffer->refCount);
        return name;
    }
    String none;
    none.mData = kEmptyString;
    none.mBuffer = nullptr;
    none.mLength = 0;
    return none;
}

// 0x71009204A0
void CEnumSelectorComponent::HandleMessage(StateContext* ctx, Message* msg) {
    switch (msg->id) {
    case kMsgSetIndex:
    case kMsgSetIndex2:
        SetIndex(ctx, msg->value->i, true);
        return;
    case kMsgSetIndexFloat:
        SetIndex(ctx, (s32)__builtin_floorf(msg->value->f + 0.5f), true);
        return;
    case kMsgSelectNext:
        SelectNext(ctx, true);
        return;
    case kMsgSelectPrevious:
        SelectPrevious(ctx, true);
        return;
    case kMsgReset:
        mValues.Clear();
        mIndex = -1;
        SelectLowest(ctx);
        return;
    case kMsgSelectLowest:
        return SelectLowest(ctx);
    case kMsgAddValue:
        return AddValue(*(const EnumValueProps*)&msg->value->i);
    case kMsgReplaceValue:
        return ReplaceValue(*(const EnumValueProps*)&msg->value->i);
    case kMsgRemoveValue:
        return RemoveValue(msg->value->i);
    case kMsgReportIndex:
        return ReportIndex(ctx);
    case 'XDEL':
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
