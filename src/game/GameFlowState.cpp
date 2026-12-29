// GameFlowState: forwards to its two children (input devices, input mapper); slots are numbered
// across both. All names are guesses.
#include "game/GameFlowInput.h"

// 0x7100D35F1C (the deleting destructor 0x7100D35F98 frees through the owning heap)
GameFlowState::~GameFlowState() {}


// 0x7100D35498
[[gnu::cold]] bool GameFlowState::Init() {
    bool ok = true;
    for (TMaybeOwned& child : mChildren) {
        if (ok)  // count 30000
            ok = child.mPtr->Init();  // count 30000
        else
            ok = false;  // cold
    }
    return ok;
}

// 0x7100D354F8
void GameFlowState::BeginStep(const f32& step) {
    for (TMaybeOwned& child : mChildren)
        child.mPtr->BeginStep(step);
}

// 0x7100D35548
s32 GameFlowState::GetSlotCount() {
    s32 count = 0;
    for (TMaybeOwned& child : mChildren)
        count += child.mPtr->GetSlotCount();  // count 100000
    return count;
}

// 0x7100D355A4
const InputState* GameFlowState::GetInput(s32 slot) {
    for (s32 i = 0; i < 2; i++) {
        IGameFlowState* child = mChildren.mItems[i].mPtr;
        if (slot < child->GetSlotCount())
            return child->GetInput(slot);
        slot -= child->GetSlotCount();
    }
    return &mInput;
}

// 0x7100D3573C
[[gnu::noinline]] IGameFlowState* GameFlowState::FindChild(s32 slot, s32* childSlot) {
    *childSlot = slot;
    for (s32 i = 0; i < 2; i++) {
        IGameFlowState* child = mChildren.mItems[i].mPtr;
        if (*childSlot < child->GetSlotCount())
            return child;
        *childSlot -= child->GetSlotCount();
    }
    *childSlot = 0;
    return nullptr;
}

// 0x7100D356EC
void GameFlowState::SetInput(const InputState* input, s32 slot) {
    s32 childSlot = 0;
    if (IGameFlowState* child = FindChild(slot, &childSlot))
        child->SetInput(input, childSlot);
}

// 0x7100D357DC
s32 GameFlowState::GetSlotStatus(s32 slot) {
    for (s32 i = 0; i < 2; i++) {
        IGameFlowState* child = mChildren.mItems[i].mPtr;
        if (slot < child->GetSlotCount())
            return child->GetSlotStatus(slot);
        slot -= child->GetSlotCount();
    }
    return 5;
}

// 0x7100D35884
s32 GameFlowState::GetSlotKind(s32 slot) {
    for (s32 i = 0; i < 2; i++) {
        IGameFlowState* child = mChildren.mItems[i].mPtr;
        if (slot < child->GetSlotCount())
            return child->GetSlotKind(slot);
        slot -= child->GetSlotCount();
    }
    return 5;
}

// 0x7100D3592C
void GameFlowState::StopVibration(s32 slot) {
    for (s32 i = 0; i < 2; i++) {
        IGameFlowState* child = mChildren.mItems[i].mPtr;
        if (slot < child->GetSlotCount())
            return child->StopVibration(slot);
        slot -= child->GetSlotCount();
    }
}

// 0x7100D359CC
void GameFlowState::EndStep() {
    for (TMaybeOwned& child : mChildren)
        child.mPtr->EndStep();
}

// 0x7100D35A0C
void GameFlowState::AddVibration(s32 slot, void* left, void* right) {
    for (s32 i = 0; i < 2; i++) {
        IGameFlowState* child = mChildren.mItems[i].mPtr;
        if (slot < child->GetSlotCount())
            return child->AddVibration(slot, left, right);
        slot -= child->GetSlotCount();
    }
}

// 0x7100D35AC8
void GameFlowState::Unk60(s32 slot, void* a, s32 b, void* c) {
    s32 childSlot = 0;
    if (IGameFlowState* child = FindChild(slot, &childSlot))
        child->Unk60(childSlot, a, b, c);
}

// 0x7100D35B2C
void GameFlowState::SetVibrationMixModes(s32 slot, s32 left, s32 right) {
    s32 childSlot = 0;
    if (IGameFlowState* child = FindChild(slot, &childSlot))
        child->SetVibrationMixModes(childSlot, left, right);
}

// 0x7100D35B88
void GameFlowState::Unk70(s32 slot) {
    for (s32 i = 0; i < 2; i++) {
        IGameFlowState* child = mChildren.mItems[i].mPtr;
        if (slot < child->GetSlotCount())
            return child->Unk70(slot);
        slot -= child->GetSlotCount();
    }
}

// 0x7100D35C28
void GameFlowState::Unk78(s32 slot) {
    for (s32 i = 0; i < 2; i++) {
        IGameFlowState* child = mChildren.mItems[i].mPtr;
        if (slot < child->GetSlotCount())
            return child->Unk78(slot);
        slot -= child->GetSlotCount();
    }
}
