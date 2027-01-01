// CharacterRenderer: see include/ui/CharacterRenderer.h. MakeRenderer is a copy (D), Load is in
// src/ui/CharacterRendererLoad.cpp, Tick in src/anim/ApplyRootMotion114D460.cpp.
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "ui/CharacterRenderer.h"

#include "ui/ComponentLinks.h"
#include "ui/ModelNodeDesc.h"
#include "ui/NodeCalls.h"
#include "util/Atomic.h"
#include "util/Opaque.h"
#include "world/RoomManager.h"

extern u8 vt_CharacterNodes[] __asm__("g_71017F8B58");  // 0x71017F8B58

// 0x710114CF8C
u32 CharacterSource::GetType() {
    return kTypeCharacter;
}

// --- the end

// removes the entry and tells it nothing; its list is empty when the last one is gone
void RemoveEvent(SpriteEvents* events, void* event) __asm__("Fn_710055811C");  // 0x710055811C
void ClearEvents(SpriteEvents* events) __asm__("fn_7100557F98");               // 0x7100557F98

// a member function that a list calls for an event
struct CharacterEvent {
    u8 _00[8];
    CharacterEvent* mPrevious;  // 0x08
    CharacterEvent* mNext;      // 0x10
    u8 _18[0x20];
    SpriteEvents* mList;  // 0x38, null: the list is gone
};

// the same as an iterator: returns the one behind the removed
struct EventIterator {
    CharacterEvent* mEvent;
    SpriteEvents* mList;
};
EventIterator RemoveEventAt(SpriteEvents* events, EventIterator at) __asm__("Fn_710055809C");  // 0x710055809C

[[gnu::always_inline]] static inline void ForgetList(SpriteEvents* events) {
    for (CharacterEvent* event = (CharacterEvent*)events->mFirst; event; event = event->mNext)
        event->mList = nullptr;  // cold
}

[[gnu::always_inline]] static inline void RemoveEvents(SpriteEvents* events) {
    for (CharacterEvent* event = (CharacterEvent*)events->mFirst; event;) {
        CharacterEvent* next = event->mNext;  // cold
        RemoveEvent(events, event);           // cold
        event = next;                         // cold
    }
}

[[gnu::always_inline]] static inline void ClearEventsInline(SpriteEvents* events) {
    ForgetList(events);
    while (events->mFirst)
        RemoveEvents(events);
}

// M: registers and the order of the rare blocks differ; no difference on 12 hand-made states
// (tools/synth/CharacterRenderer.py, 91 %)
// ~CharacterRenderer
[[gnu::noinline]] void DestroyCharacterRenderer(CharacterRenderer* self) __asm__("_ZN17CharacterRendererD2Ev");
// 0x7100557C78
void DestroyCharacterRenderer(CharacterRenderer* self) {
    ReleaseMember(&self->mFollowers.mOwner);  // inline ReleaseMember
    ReleaseMember(&self->mNodeMaker.mOwner);  // inline ReleaseMember
    DestroyWeakUvPhase(&self->mUvPhase);
    DestroyWeakUvRate(&self->mUvRate);
    if (CharacterNodes* nodes = self->mNodes) {
        self->mNodes = nullptr;
        HeapFreeSel(nodes);  // inline HeapFreeSel
    }
    if (SpriteEvents* events = self->mEvents) {
        self->mEvents = nullptr;
        ClearEvents(events);
        HeapFreeSel(events);  // inline HeapFreeSel
    }
    if (SpriteEvents* events = self->mUnk108) {
        self->mUnk108 = nullptr;  // cold
        ForgetList(events);
        while (events->mFirst) {                                                            // cold
            for (EventIterator at = {(CharacterEvent*)events->mFirst, events}; at.mEvent;)  // cold
                at = RemoveEventAt(events, at);                                             // cold
        }
        HeapFreeSel(events);  // inline HeapFreeSel
    }
    if (AnimatedCharacter* character = self->mCharacter) {
        if (DropCountAcqRel(&character->mRefCount) == 0)
            character->Destroy();  // cold
        self->mCharacter = nullptr;
    }
    ClearEventsInline(&self->mUnkE0);
    DestroyMembers((ImageRenderer*)self);  // inline DestroyMembers
}

// 0x710114D270
void CharacterRenderer::Delete() {
    DestroyCharacterRenderer(this);
    HeapFreeSel(this);  // inline HeapFreeSel
}

// 0x710114E510
u32 CharacterRenderer::GetType() {
    return kTypeCharacter;
}

// --- Attach

struct FlagTableOwner;
// the handle of a named part, -1: there is none
s32 LookupName(AnimatedCharacter* character, const String* name, s32 kind)
    __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");  // 0x7100632F00
bool SetHandleFlag(FlagTableOwner* character, u32 handle, bool value);       // 0x71006A4888


// M: the search for the type and the order of the blocks differ; equiv EQUAL (100 %)
// 0x7100632C6C
void CharacterRenderer::Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style,
                               RendererCalls* calls) {
    mMover = FindSiblingOfClass(owner->mEntity, kMoverClass);
    if (AnimatedCharacter* character = mCharacter) {
        mNumParts = 0;
        for (s32 i = 0; i < GetSource()->mNumParts; i++) {
            u32 part = LookupName(character, &GetSource()->mParts[i].mName, 3);
            mParts[mNumParts++] = part;
            if (part != kNoPart)
                SetHandleFlag((FlagTableOwner*)character, part, GetSource()->mParts[i].mIsVisible);
        }
    }
    calls->mNeedsInputTick.Set(this, &CharacterRenderer::NeedsInputTick);
    calls->mInputTick.Set(this, &CharacterRenderer::TickInput);
    calls->mTick.Set(this, &CharacterRenderer::Tick);
}

// 0x710114D398
bool CharacterRenderer::NeedsInputTick() {
    if (!mFollowers.mPtr)
        return false;
    return mFollowers.mPtr->mCount != 0;
}

struct FollowerInput {
    u32 mUnk00;
    u32 mUnk04;
};
void TickFollower(Follower* follower, StateContext* ctx,
                  const FollowerInput* input) __asm__("Fn_710044B23C");  // 0x710044B23C

// M: the original counts bytes; equiv EQUAL (100 %)
// 0x710114D3B8
void CharacterRenderer::TickInput(StateContext* ctx, f32 dt) {
    Followers* followers = mFollowers.mPtr;
    if (!followers)
        return;
    const u32* value = followers->mUnk10;
    const TSharedPtr<Follower>* follower = followers->mFollowers;
    s64 numFollowers = followers->mNumFollowers;
#pragma nounroll
    for (s64 numValues = followers->mCount; numValues && numFollowers; numValues--, numFollowers--) {
        if (Follower* target = follower->mPtr) {
            FollowerInput input = {followers->mUnk00, *value};
            TickFollower(target, ctx, &input);
        }
        value++;
        follower++;
    }
}

// --- Unload

// stops the effects and takes away those that need not end by themselves; returns whether there are some left
bool StopEffects(EffectList* effects) __asm__("_Z10Init4C5C5CP9Obj4C5C5Cmmmmmmmffffffff");  // 0x71004C5C5C
void StopUnk50(void* list) __asm__("Fn_7100E5F894");                                        // 0x7100E5F894
// adds it unless it is there already
bool AddCharacter(CharacterList* list, AnimatedCharacter* const* character) __asm__("Fn_71007850E8");  // 0x71007850E8
void RemoveFollower(Follower* follower, StateContext* ctx,
                    const FollowerInput* input) __asm__("Fn_7100C8436C");  // 0x7100C8436C

// drops the nodes
[[gnu::always_inline]] static inline void ClearNodes(AnimatedCharacter::Nodes* nodes) {
    u32 rest = nodes->mUsed;
    if (!rest)
        return;
    TSharedPtr<ImageNode>* data = nodes->GetData();
    do {
        s32 zeros = __builtin_clz(rest);
        TSharedPtr<ImageNode>* slot = &data[(u32)(31 - zeros)];
        if (slot->mPtr) {
            ReleaseMemberCold(&slot->mOwner);  // inline ReleaseMemberCold
            slot->mPtr = nullptr;
            slot->mOwner = &gNullResource;
            slot->mOwner->AddRef();
        }
        u32 bit = 0x80000000u >> zeros;
        rest &= ~bit;
        nodes->mDrawn &= ~bit;
        nodes->mUsed &= ~bit;
    } while (rest);
}

[[gnu::always_inline]] static inline bool HasEffectsLeft(AnimatedCharacter* character) {
    CharacterAsset::Animations* animations = character->mAsset->mAnimations;
    if (!animations || !(animations->mFlags & CharacterAsset::Animations::kHasEffects))
        return false;
    AnimatedCharacter::Effects* effects = character->GetEffects();
    if (!effects || !effects->mEffects)
        return false;
    EffectList* list = effects->mEffects;
    EffectEntry** end = list->mEntries + list->mCount;
#pragma nounroll
    for (EffectEntry** entry = list->mEntries; entry != end; ++entry)
        if (!(*entry)->mEffect->HasEnded())
            return true;
    return false;
}

// M: registers, and the search in the third group and the rare blocks lie elsewhere; no difference on 12 hand-made
// states (tools/synth/CharacterUnload79ACB0.py, 95 %)
// 0x710079ACB0
[[gnu::cold]] void CharacterRenderer::Unload(StateContext* ctx, CEntityComponent* owner) {
    if (ImageNode* node = GetMainNodeShared(mCharacter).mPtr)
        ((NodeCalls*)node)->V28();
    ImageRenderer::Unload(ctx, owner);
    if (mIsUnloaded)
        return;  // cold
    if (AnimatedCharacter* character = mCharacter) {
        // the room keeps the character until its effects have ended, but without the nodes
        if (HasEffectsLeft(character)) {
            const RoomManager* rooms = RoomsOf((EntityWorld*)ctx);
            Room* room = FindRoomByNumber(rooms, owner->mEntity->mRoom->mId).mPtr;
            CharacterList* left = room ? room->mLeftBehind : nullptr;
            if (left) {
                if (mCharacter->mNodes)
                    ClearNodes(mCharacter->GetNodes());
                if (mCharacter->mEffects) {
                    AnimatedCharacter::Effects* effects = mCharacter->GetEffects();
                    effects->mNumFired = 0;
                    if (effects->mEffects) {
                        bool goesOn = StopEffects(effects->mEffects);
                        if (effects->mUnk50)
                            StopUnk50(effects->mUnk50);
                        if (goesOn)
                            AddCharacter(left, &mCharacter);  // cold
                    } else if (effects->mUnk50) {
                        StopUnk50(effects->mUnk50);  // cold
                    }
                }
            }
        }
        CharacterAsset::Animations* animations = character->mAsset->mAnimations;
        if (animations && (animations->mFlags & CharacterAsset::Animations::kUnk4)) {
            if (AnimatedCharacter::Effects* effects = character->GetEffects()) {
                effects->mUnk08 = 0;
                effects->mUnk18 = 0;
            }
        }
        // the entity takes back its placement
        Entity* entity = owner->mEntity;
        auto* shared = (SharedPlacement*)entity->mPlace;
        if (shared != (SharedPlacement*)entity->mOwnPlace) {
            memcpy(entity->mOwnPlace, character->GetPose()->GetPlacement(), sizeof(SharedPlacement));
            entity->mPlace = (SharedPlacement*)entity->mOwnPlace;
            if (__atomic_fetch_sub(&shared->mRefCount, 1, __ATOMIC_ACQ_REL) == 1)
                HeapFreeSel(shared);  // inline HeapFreeSel
        }
    }
    if (Followers* followers = mFollowers.mPtr) {
#pragma nounroll
        for (u64 i = 0; i < (u32)followers->mCount; i++) {
            FollowerInput input = {followers->mUnk00, followers->mUnk10[i]};  // cold
            RemoveFollower(followers->mFollowers[i].mPtr, ctx, &input);       // cold
        }
        followers->mCount = 0;
        if (s64 count = followers->mNumFollowers) {
            TSharedPtr<Follower>* it = followers->mFollowers;  // cold
            TSharedPtr<Follower>* end = it + count;            // cold
#pragma nounroll
            do {
                ReleaseMember(&it->mOwner);  // inline ReleaseMember
            } while (++it != end);  // cold
        }
        followers->mNumFollowers = 0;
        mFollowers.Reset();
    }
    if (mSlot != -1)
        FreeSlot(owner->mEntity->mRoom->mSlots, &mSlot);
    ForgetList(&mUnkE0);    // inline ForgetList
    RemoveEvents(&mUnkE0);  // inline RemoveEvents
    mIsUnloaded = true;
}

// --- where it is and how it looks

[[gnu::always_inline]] static inline bool IsCharacterDrawn(CharacterRenderer* self) {
    bool drawn = false;
    if ((self->mFlags & ImageRenderer::kActive) && (self->mFlags & ImageRenderer::kVisible))
        drawn = (self->mOwner->mFlags & kComponentStateMask) == kComponentActive
                    ? !(self->mFlags & ImageRenderer::kHidden) : false;
    drawn = Opaque(drawn);  // the original keeps the result instead of threading the branch
    const AnimatedCharacter* character = self->GetCharacterConst();
    if (character && drawn)
        return character->mIsVisible;
    return character ? false : drawn;
}

// M: the original selects the return value (csel/ccmp); equiv EQUAL (100 %)
// 0x710114DDC8
bool CharacterRenderer::IsDrawn() {
    return IsCharacterDrawn(this);
}

// brings nodes to where the character's bones are
struct NodeUpdate {
    AnimatedCharacter* mCharacter;  // 0x00
    void* mUnk08[3];                // 0x08, filled in by the first that needs them
    bool mIsDrawn;                  // 0x20
};
typedef void (*UpdateNodesFunction)(AnimatedCharacter::Nodes* nodes, NodeUpdate* update);
// for ModelNodes, for SkinnedNodes
extern const UpdateNodesFunction kUpdateNodes[2] __asm__("g_71017B4F00");  // 0x71017B4F00

// M: as IsDrawn; no difference on the hand-made states (100 %) but in what lies behind the update on the stack
// 0x710114DFCC
void CharacterRenderer::UpdatePlacement(StateContext* ctx) {
    bool drawn = IsCharacterDrawn(this);
    AnimatedCharacter* character = mCharacter;
    if (!character)
        return;
    AnimatedCharacter::Nodes* nodes = character->GetNodes();
    if (!nodes)
        return;
    if (drawn)
        drawn = character->mIsVisible ? (nodes->mFlags & AnimatedCharacter::Nodes::kUnk2
                                             ? nodes->mFlags & AnimatedCharacter::Nodes::kDrawn
                                             : false)
                                      : false;
    NodeUpdate update = {character, {nullptr, nullptr, nullptr}, drawn};
#pragma nounroll
    do {
        kUpdateNodes[(nodes->mFlags & AnimatedCharacter::Nodes::kSkinned) != 0](nodes, &update);
        nodes = nodes->mNext;
    } while (nodes);
}

void SetNodeColors(ModelNode* node, const ImageRenderer* self) __asm__("Fn_710114E5BC");
// M: the original calls Vec4Add; equiv EQUAL with --native 0x7100D5ABB8 (100 %)
// 0x710114E5BC
void SetNodeColors(ModelNode* node, const ImageRenderer* self) {
    node->mChanges |= ImageNode::kChangedColor;
    FillColors(self, &node->mColors);  // inline FillColors
}

// M: as SetNodeColors; no difference on the hand-made states with --native 0x7100D5ABB8 (100 %)
// 0x7100C83F44
void CharacterRenderer::SetParam(u32 param, const ImageColor* value) {
    ImageRenderer::SetParam(param, value);
    AnimatedCharacter* character = mCharacter;
    if (!character)
        return;
    for (AnimatedCharacter::Nodes* nodes = character->GetNodes(); nodes; nodes = nodes->mNext) {
        TSharedPtr<ImageNode>* data = nodes->GetData();
#pragma nounroll
        for (u64 i = 0; i < nodes->mCount; i++) {                          // count 10000
            if (ImageNode* node = data[i].mPtr) {                          // count 10000
                if (nodes->mFlags & AnimatedCharacter::Nodes::kSkinned) {  // count 400
                    SkinnedNode* skinned = (SkinnedNode*)node;
                    skinned->mSkinnedChanges |= ImageNode::kChangedColor;  // count 400
                    FillColors(this, &skinned->mColors);                   // inline FillColors
                } else {
                    SetNodeColors((ModelNode*)node, this);  // cold
                }
            }
        }
    }
}

// 0x710114DE3C
void CharacterRenderer::SetUnkFlag(u8 flag) {
    mUnkFlag = flag;
    if (CharacterNodeMaker* maker = mNodeMaker.mPtr)
        maker->mUnkFlag = flag & 1;
    AnimatedCharacter* character = mCharacter;
    if (!character)
        return;
    for (AnimatedCharacter::Nodes* nodes = character->GetNodes(); nodes; nodes = nodes->mNext) {
        TSharedPtr<ImageNode>* data = nodes->GetData();
#pragma nounroll
        for (u64 i = 0; i < nodes->mCount; i++) {                             // count 10000
            asm volatile("" : : "r"(i));
            if (ImageNode* node = data[i].mPtr) {                             // count 10000
                node->mFlags96 = (node->mFlags96 & ~0x20) | (flag & 1) << 5;  // count 400
            }
        }
    }
}

// 0x710114E51C
u8 CharacterRenderer::GetUnkFlag() {
    return mUnkFlag;
}

Box TransformAabb(const Box& box, const Mtx34& transform)
    __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");  // 0x7100049018

// 0x7100C840D8
Box CharacterRenderer::GetBounds(const Mtx34& transform) {
    if (mCharacter) {
        SkinnedNode* node = mCharacter->GetMainNode();  // inline GetMainNode
        if (node && node->mValidBounds) {
            if (node->mBoundsKind == SkinnedNode::kBoundsWorld)
                return node->mBounds;
            if (node->mBoundsKind == SkinnedNode::kBoundsLocal)  // cold
                return TransformAabb(node->mBounds, transform);  // cold
        }
    }
    return mBounds;  // cold
}

// 0x7100924314
AnimatedCharacter* CharacterRenderer::GetCharacter() {
    return mCharacter;
}

// 0x710114DDC0
const AnimatedCharacter* CharacterRenderer::GetCharacterConst() {
    return mCharacter;
}

// --- the nodes

// asks for the list again each time, as a visitor could change it
// M (VisitNodes2 and 3): the original keeps the second test of the index; equiv EQUAL (100 %)
extern const TSharedPtr<ImageNode> kNoNode2 __asm__("g_7101875E58");  // 0x7101875E58
// profile: _ZL5VisitP17AnimatedCharacterPvP16ImageNodeVisitor
[[gnu::always_inline]] static inline void Visit(AnimatedCharacter* character, void* arg, ImageNodeVisitor* visitor) {
    if (!character)
        return;
    for (AnimatedCharacter::Nodes* nodes = character->GetNodes(); nodes; nodes = nodes->mNext) {
#pragma nounroll
        for (u64 i = 0; i < nodes->mCount; i++) {                                                      // count 10000
            const TSharedPtr<ImageNode>* slot = i < nodes->mCount ? &nodes->GetData()[i] : &kNoNode2;  // count 10000
            if (ImageNode* node = slot->mPtr)                                                          // count 10000
                visitor->Visit(arg, node);                                                             // count 400
        }
    }
}

// 0x710114E2F4
[[gnu::cold]] void CharacterRenderer::VisitNodes(void* arg, ImageNodeVisitor* visitor) {  // hot 100000
    AnimatedCharacter* character = mCharacter;
    if (!character)
        return;
    u64 offset = character->mNodes;
    if (offset == 0)
        return;
    auto* nodes = (AnimatedCharacter::Nodes*)((u8*)character + offset);
#pragma nounroll
    do {
        u8 count = nodes->mCount;
        if (count) {
            u64 i = 0;
            u8* at = (u8*)nodes;
#pragma nounroll
            do {
                auto* slot = (const TSharedPtr<ImageNode>*)(at + nodes->mData);
                slot = i < count ? slot : &kNoNode2;  // count 300000
                if (slot->mPtr) {  // count 300000
                    visitor->Visit(arg, slot->mPtr);  // count 30000
                    count = nodes->mCount;  // count 30000
                }
                ++i;  // count 300000
                at += sizeof(*slot);  // count 300000
            } while (i < count);
        }
        nodes = nodes->mNext;
    } while (nodes);
}

// 0x710114E3A8
void CharacterRenderer::VisitNodes2(void* arg, ImageNodeVisitor* visitor) {
    Visit(mCharacter, arg, visitor);  // inline Visit
}

// 0x710114E45C
void CharacterRenderer::VisitNodes3(void* arg, ImageNodeVisitor* visitor) {
    Visit(mCharacter, arg, visitor);  // inline Visit
}

// 0x7100C84160
[[gnu::cold]] void* CharacterRenderer::GetUnkF8() {
    AnimatedCharacter* character = mCharacter;
    if (character && !mNodes) {
        CharacterNodes* nodes = new ("NA(0)", nullptr) CharacterNodes;
        nodes->mVtable = vt_CharacterNodes;
        nodes->mRenderer = this;
        nodes->mCharacter = character;
        CharacterNodes* old = mNodes;
        if (old != nodes) {
            mNodes = nodes;
            if (old)
                delete old;
        }
    }
    return mNodes;
}

// --- the animations

void AdvanceCharacter(AnimatedCharacter* character, f32 dt, f32 unk) __asm__("Fn_7100E4D7F8");  // 0x7100E4D7F8

// 0x710114DEBC
void CharacterRenderer::Advance(f32 dt) {
    if (mCharacter)
        AdvanceCharacter(mCharacter, dt + 0.0f, 0.0f);
}

// 0x710114DED4
f32 CharacterRenderer::GetUnkA0() {
    return 0.0f;
}

[[gnu::always_inline]] static inline void SetAnimationChanged(SkinnedNode* node, const u32& animations) {
    node->mSkinnedChanges |= ImageNode::kChangedAnimations;
    node->mChangedAnimations |= animations;
}

// M: the back-off blocks lie elsewhere; no difference on 18 hand-made states (75 %, tools/synth/SetLockedSlot3496D8.py,
// --max-insns 300000)
// 0x71003637D0
bool CharacterRenderer::SetUvPhase(f32 phase) {  // hot
    if (!mCharacter)
        return false;
    SkinnedNode* node = mCharacter->GetMainNode();  // inline GetMainNode
    if (!node)
        return false;
    LockedAnimation animation;
    LockUvPhase(&animation, 0, mUvPhase);
    if (!animation.mAnimation) {
        DropHandle((SharedHandle*)&animation);  // inline DropHandle
        return false;
    }
    animation.mAnimation->mValue = phase;
    SetAnimationChanged(node, mUvPhaseBit);
    DropHandle((SharedHandle*)&animation);  // inline DropHandle
    return true;
}

// M: like SetUvPhase
// 0x71003496D8
bool CharacterRenderer::SetUvRate(f32 rate) {  // hot
    if (!mCharacter)
        return false;
    SkinnedNode* node = mCharacter->GetMainNode();  // inline GetMainNode
    if (!node)
        return false;
    LockedAnimation animation;
    LockUvRate(&animation, 0, mUvRate);
    if (!animation.mAnimation) {
        DropHandle((SharedHandle*)&animation);  // inline DropHandle
        return false;
    }
    animation.mAnimation->mValue = rate;
    SetAnimationChanged(node, mUvRateBit);
    DropHandle((SharedHandle*)&animation);  // inline DropHandle
    return true;
}

// 0x710114DEE4
f32 CharacterRenderer::GetUvPhase() {
    LockedAnimation animation;
    LockUvPhase(&animation, 0, mUvPhase);
    f32 phase;
    if (animation.mAnimation)
        phase = animation.mAnimation->mValue;
    else
        phase = 0.0f;  // cold
    UnlockUvPhase(&animation);
    return phase;
}

// 0x710114DF34
f32 CharacterRenderer::GetUvRate() {
    LockedAnimation animation;
    LockUvRate(&animation, 0, mUvRate);
    f32 rate;
    if (animation.mAnimation)
        rate = animation.mAnimation->mValue;
    else
        rate = 0.0f;  // cold
    UnlockUvRate(&animation);
    return rate;
}

// 0x710114E0B8
RendererAssetSpan CharacterRenderer::GetAssets() {
    return {nullptr, 0};
}

// 0x710114E574
CharacterRenderer* CharacterRenderer::AsCharacter() {
    return this;
}

// 0x710114E578
void* CharacterRenderer::AsCharacterConst() {
    return this;
}

// --- to the nodes

void SetUnk170(SkinnedNode* node, const ImageColor* values) __asm__("Fn_71004B0374");  // 0x71004B0374

// 0x71004B02F8
void CharacterRenderer::UpdateUnk170() {  // hot
    if (!mCharacter)
        return;
    SkinnedNode* node = mCharacter->GetMainNode();  // inline GetMainNode
    if (!node)
        return;
    ImageColor values = GetUnk170Of(mOwner);
    SetUnk170(node, &values);
}

void SkinnedCommand178(SkinnedNode* node, u32 index) __asm__("Fn_710057B124");  // 0x710057B124

// 0x710057B094
void CharacterRenderer::V178(u32 index) {
    AnimatedCharacter* character = mCharacter;
    if (!character)
        return;
    for (AnimatedCharacter::Nodes* nodes = character->GetNodes(); nodes; nodes = nodes->mNext) {
        TSharedPtr<ImageNode>* data = nodes->GetData();
#pragma nounroll
        for (u64 i = 0; i < nodes->mCount; i++) {                        // count 10000
            if (ImageNode* node = data[i].mPtr) {                        // count 10000
                if (nodes->mFlags & AnimatedCharacter::Nodes::kSkinned)  // count 400
                    SkinnedCommand178((SkinnedNode*)node, index);        // count 360
                else
                    NodeCommand178((ModelNode*)node, index);  // count 40
            }
        }
    }
}

// calls a function for each node, with one for each kind of nodes
struct SlotCallbacks {
    void (*mModel)(void* node, void* arg);
    void (*mSkinned)(void* node, void* arg);  // null: mModel for these as well
};
struct SlotBlockOwner {
    void VisitObjects(const SlotCallbacks* callbacks, void* arg, u32 flags);  // 0x7100247100
};
void ModelCommand180(void* node, void*) __asm__("Fn_710114E7FC");          // 0x710114E7FC
void SkinnedCommand180(void* node, void*) __asm__("Fn_710114E800");        // 0x710114E800
void ModelCommand188(void* node, void* index) __asm__("Fn_710114E8C4");    // 0x710114E8C4, a u8
void SkinnedCommand188(void* node, void* index) __asm__("Fn_710114E8CC");  // 0x710114E8CC

// 0x710056DA40
void CharacterRenderer::V180() {
    if (!mCharacter)
        return;
    SlotCallbacks callbacks;
    callbacks.mModel = ModelCommand180;
    callbacks.mSkinned = SkinnedCommand180;
    ((SlotBlockOwner*)mCharacter)->VisitObjects(&callbacks, nullptr, 0);
}

// 0x710114DF84
void CharacterRenderer::V188(u32 index) {
    if (!mCharacter)
        return;
    u8 value = index;
    SlotCallbacks callbacks;
    callbacks.mModel = ModelCommand188;
    callbacks.mSkinned = SkinnedCommand188;
    ((SlotBlockOwner*)mCharacter)->VisitObjects(&callbacks, &value, 0);
}

// 0x710114E0D0
void CharacterRenderer::SetPosition(const f32* position) {
    if (!mCharacter)
        return;
    SkinnedNode* node = mCharacter->GetMainNode();  // inline GetMainNode
    if (!node)
        return;
    if (node->mPosition[0] == position[0])                                           // hot
        if (node->mPosition[1] == position[1] && node->mPosition[2] == position[2])  // warm 100
            return;                                                                  // warm 100
    node->mSkinnedChanges |= ImageNode::kChangedPosition;
    struct Vec3 {
        f32 v[3];
    };
    *(Vec3*)node->mPosition = *(const Vec3*)position;
}

// 0x710114E168
void CharacterRenderer::SetMaterial(const TSharedPtr<PlacementMaterial>* material) {
    AnimatedCharacter* character = mCharacter;
    if (!character)
        return;
    // the caller's reference is taken away from it
    TSharedPtr<PlacementMaterial> taken(
        static_cast<TSharedPtr<PlacementMaterial>&&>(const_cast<TSharedPtr<PlacementMaterial>&>(*material)));
    for (AnimatedCharacter::Nodes* nodes = character->GetNodes(); nodes; nodes = nodes->mNext) {
        TSharedPtr<ImageNode>* data = nodes->GetData();
#pragma nounroll
        for (u64 i = 0; i < nodes->mCount; i++) {                           // count 10000
            if (ImageNode* node = data[i].mPtr) {                           // count 10000
                if (!(nodes->mFlags & AnimatedCharacter::Nodes::kSkinned))  // count 400
                    continue;
                SkinnedNode* skinned = (SkinnedNode*)node;
                if (skinned->mMaterial.mPtr != taken.mPtr) {                  // count 400
                    skinned->mSkinnedChanges |= ImageNode::kChangedMaterial;  // cold
                    skinned->mMaterial = taken;                               // cold
                }
            }
        }
    }
}

// --- what the ImageWidget asks for

// 0x710081AF94
void CharacterRenderer::SetMovesEntity(bool moves) {
    struct Asset {
        u8 _00[8];
        const s16* mUnk08;  // 0x08
    };
    bool can;
    if (moves)
        can = *((const Asset*)mCharacter->mAsset)->mUnk08 < 0;
    else
        can = false;  // cold
    Opaque(this)->mMovesEntity = can;
}

// 0x710081ACD0
bool CharacterRenderer::SetPartVisible(u32 index, bool visible) {
    AnimatedCharacter* character = mCharacter;
    if (!character | ((u32)mNumParts <= index))
        return false;
    u32 part = mParts[index];
    if (part == kNoPart)
        return false;
    SetHandleFlag((FlagTableOwner*)character, part, visible);
    return true;
}
