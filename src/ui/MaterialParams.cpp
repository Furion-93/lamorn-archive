// build-flags: -faapcs-bitfield-load
// The parameters that a node gives to the materials of its model: set on one node or on all nodes of a renderer. Also
// the other things that a character answers for its nodes. Names are guesses.
#include "game/AssetAcquire.h"
#include "memory/Alloc.h"
#include "ui/CharacterRenderer.h"
#include "ui/ModelListRenderer.h"
#include "ui/ModelRenderer.h"

typedef MaterialParams::List ParamList;
typedef AnimatedCharacter::Nodes Nodes;

void Reserve(ParamList* list,
             u64 capacity) __asm__("_Z18ReserveHeapBlobs48P12PolicyVectorI6Blob4810HeapPolicyEm");  // 0x7100082AE0
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

// the letters turned round
static constexpr u32 kTex0 = 0x30584554;
static constexpr u32 kTex1 = 0x31584554;
static constexpr u32 kTex2 = 0x32584554;

// profile: _ZL8FindListP14MaterialParamsRK13MaterialParam
[[gnu::always_inline]] static inline ParamList* FindList(MaterialParams* params, const MaterialParam& param) {
    switch (param.GetTag()) {
        case kTex0:
        case kTex1:
        case kTex2:
            return &params->mTextures;  // cold
    }
    return &params->mValues;
}

// profile: _ZL6RemovePN14MaterialParams4ListERK13MaterialParam
[[gnu::always_inline]] static inline void Remove(ParamList* list, const MaterialParam& param) {
    s32 count = list->mCount;
    if (!count)
        return;
    u8* data = (u8*)list->mData;
#pragma nounroll
    for (s64 at = 0; at != count * (s64)sizeof(MaterialParam); at += sizeof(MaterialParam)) {
        MaterialParam* it = (MaterialParam*)(data + at);
        if (it->mName == param.mName && it->mUnk28 == param.mUnk28) {
            s64 index = at / (s64)sizeof(MaterialParam);
#pragma nounroll
            for (; it + 1 != list->mData + list->mCount; it++, index++)
                CopyBytes(it, it + 1, sizeof(MaterialParam));  // cold
            list->mCount = (s32)index;
            return;
        }
    }
}

// room for one more
// profile: _ZL4GrowPN14MaterialParams4ListE
[[gnu::always_inline]] static inline void Grow(ParamList* list) {
    u64 wanted = (s64)list->mCount + 1;
    if (wanted <= (u64)(s64)list->mCapacity)
        return;
    u32 twice = (u32)list->mCapacity * 2;  // cold
    u64 capacity = (s64)(s32)(twice > 1 ? twice : 1);
#pragma nounroll
    while (capacity < wanted)  // cold
        capacity *= 2;         // cold
    u64 size = capacity * sizeof(MaterialParam);
    MaterialParam* data = size ? (MaterialParam*)operator new[](size, "NA(0)", nullptr) : nullptr;
    MaterialParam* old = list->mData;
    if (list->mCount) {
        MaterialParam* src = old;
        MaterialParam* end = old + list->mCount;
        MaterialParam* dst = data;
#pragma nounroll
        do
            CopyBytes(dst++, src, sizeof(MaterialParam));
        while (++src != end);
        old = list->mData;
    }
    HeapFree(old);
    list->mData = data;
    list->mCapacity = (s32)capacity;
}

// replaces the parameter with the same name
// profile: _ZL9SetInListPN14MaterialParams4ListERK13MaterialParam
[[gnu::always_inline]] static inline void SetInList(ParamList* list, const MaterialParam& param) {
    Remove(list, param);
    Grow(list);
    if (list->mCount >= list->mCapacity)
        Reserve(list, (s64)(list->mCapacity ? list->mCapacity * 2 : 4));  // cold
    CopyBytes(&list->mData[list->mCount++], &param, sizeof(MaterialParam));
}

// M: registers and the order of the blocks; equiv EQUAL (97 %)
// 0x7100082844
void MaterialParams::Set(const MaterialParam& param) {
    SetInList(FindList(this, param), param);
}

// 0x710008283C
[[gnu::noinline]] void ModelNode::SetParam(const MaterialParam& param) {
    mParams.Set(param);
}

// M: registers and the order of the blocks. No difference on 48 hand-made states (tools/synth/SetMaterialParam.py)
// 0x71001497C0
void SkinnedNode::SetParam(const MaterialParam& param) {
    SetInList(FindList(&mParams, param), param);
}

template <typename Node>
[[gnu::always_inline]] static inline const void* Find(const Node* node, const u64* name, bool unk28) {
    AssetPayload* payload = __atomic_load_n(&node->mModel.mObj->mPayload, __ATOMIC_ACQUIRE);
    if (payload && payload->mObject) {
        const void* found;
        {
            LoadedModel model(node->mModel);
            found = model.mModel->mMaterials->FindParam(name, unk28);
        }
        if (found)
            return found;
    }
    return nullptr;
}

// 0x7100B87890
[[gnu::cold, gnu::noinline]] const void* ModelNode::FindParam(const u64* name, bool unk28) const {
    return Find(this, name, unk28);
}

// M: the original has the release of the asset inline; equiv EQUAL with --native 0x7100019F00 (100 %)
// 0x7100047CC0
[[gnu::cold, gnu::noinline]] const void* SkinnedNode::FindParam(const u64* name, bool unk28) const {
    return Find(this, name, unk28);
}

// 0x7100C84DA0
[[gnu::cold]] const void* ModelNodes::FindParam(const u64* name, bool unk28) {
    return Find(mNode, name, unk28);
}

// 0x7100C84E30
void ModelNodes::SetParam(const MaterialParam& param) {
    mNode->mParams.Set(param);
}

// 0x7100C84F08
[[gnu::cold]] const void* ModelListNodes::FindParam(const u64* name, bool unk28) {
    for (const AnimatedModel& item : mRenderer->mItems)
        if (const void* found = Find(item.mNode.mPtr, name, unk28))
            return found;
    return nullptr;
}

// 0x7100C84FCC
[[gnu::cold]] void ModelListNodes::SetParam(const MaterialParam& param) {
    for (const AnimatedModel& item : mRenderer->mItems)
        item.mNode->mParams.Set(param);
}

// --- all nodes of a character

// calls `skinned` or `model` for each node
template <typename Skinned, typename Model>
[[gnu::always_inline]] static inline void ForEachNode(AnimatedCharacter* character, Skinned skinned, Model model) {
    if (!character->mNodes)
        return;
    Nodes* nodes = (Nodes*)((u8*)character + character->mNodes);
    do {
        if (nodes->mCount) {
            TSharedPtr<ImageNode>* data = nodes->GetData();
#pragma nounroll
            for (u64 i = 0; i < nodes->mCount; i++) {
                if (ImageNode* node = data[i].mPtr) {
                    if (nodes->mFlags & Nodes::kSkinned)
                        skinned((SkinnedNode*)node);
                    else
                        model((ModelNode*)node);
                }
            }
        }
    } while ((nodes = nodes->mNext));
}

// M: the last test and the order of the blocks; equiv EQUAL (100 %)
// 0x710114EDA8
bool CharacterNodes::IsAnyDrawn() {
    if (!mCharacter->mNodes)
        return false;
    bool isDrawn = false;
    const Nodes* nodes = (const Nodes*)((const u8*)mCharacter + mCharacter->mNodes);
    do {
        const TSharedPtr<ImageNode>* data = (const TSharedPtr<ImageNode>*)((const u8*)nodes + nodes->mData);
#pragma nounroll
        for (u64 i = nodes->mCount; i != 0; i--, data++) {
            if (const ImageNode* node = data->mPtr)
                if (node->mFlags & ImageNode::kDrawn)  // cold
                    isDrawn = true;                    // cold
        }
    } while ((nodes = nodes->mNext));
    return isDrawn;
}

// M: the order of the blocks; equiv EQUAL (100 %)
// 0x710114EE14
[[gnu::cold]] bool CharacterNodes::HasUnk18(u32 a1) {
    bool found = false;
    auto ask = [&](ImageNode* node) {
        if (!found)
            found = (*(bool (***)(ImageNode*, u32))node)[3](node, a1);
    };
    ForEachNode(mCharacter, ask, ask);
    return found;
}

struct ParamQuery {
    u64 mName;           // 0x00
    bool mUnk28;         // 0x08
    const void* mFound;  // 0x10
};
void FindInNode(const ModelNode* node, ParamQuery* query) __asm__("Fn_710114EEBC");
// 0x710114EEBC
[[gnu::cold, gnu::noinline]] void FindInNode(const ModelNode* node, ParamQuery* query) {
    if (!query->mFound)
        query->mFound = Find(node, &query->mName, query->mUnk28);
}

// M: the order of the blocks; equiv EQUAL (100 %)
// 0x7100047BFC
[[gnu::cold]] const void* CharacterNodes::FindParam(const u64* name, bool unk28) {
    ParamQuery query = {*name, unk28, nullptr};
    ForEachNode(
        mCharacter,
        [&](SkinnedNode* node) {
            if (!query.mFound)
                query.mFound = node->FindParam(&query.mName, query.mUnk28);
        },
        [&](ModelNode* node) { FindInNode(node, &query); });
    return query.mFound;
}

struct ParamToSet {
    const MaterialParam* mParam;
    bool mIsKnown;
};
void SetInNode(ModelNode* node, ParamToSet* set) __asm__("Fn_7100058DA8");
// 0x7100058DA8
[[gnu::cold, gnu::noinline]] void SetInNode(ModelNode* node, ParamToSet* set) {
    if (node->FindParam(&set->mParam->mName, set->mParam->mUnk28 & 1)) {
        set->mIsKnown = true;
        node->SetParam(*set->mParam);
    }
}

// M: the original has the release of the asset inline. No difference on 64 hand-made states (tools/synth/Fn58000.py,
// --native 0x7100047F30,0x7100019F00; 38 % of the original with its inline releases, 91 % of this)
// 0x7100058000
void CharacterNodes::SetParam(const MaterialParam& param) {
    ParamToSet set = {&param, false};
    ForEachNode(
        mCharacter,
        [&](SkinnedNode* node) {
            const MaterialParam* wanted = set.mParam;
            if (!Find(node, &wanted->mName, wanted->mUnk28 & 1))
                return;
            set.mIsKnown = true;
            wanted = set.mParam;
            SetInList(FindList(&node->mParams, *wanted), *wanted);
        },
        [&](ModelNode* node) { SetInNode(node, &set); });
}
