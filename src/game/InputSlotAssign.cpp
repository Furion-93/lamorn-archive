// InputDevices::AssignSlot. Names are guesses.
#include "game/GameFlowInput.h"

// 0x7100183914
void InputDevices::AssignSlot(s32 slot, s32 id) {
    s32* order = mSlots.mOrder;
    s32 old = order[slot];
    if (old == id)
        return;
    s32 j = 0;
    while (j < 8 && order[j] != id)
        j++;
    order[slot] = id;
    order[j] = old;
    VibrationNode* nodes = &mVibration.m0;
    nn::hid::VibrationDeviceHandle* handles = VibrationHandles();
    nodes[slot * 2].mTarget.SetVibrationDeviceHandle(handles[id * 2]);
    nodes[slot * 2 + 1].mTarget.SetVibrationDeviceHandle(handles[id * 2 + 1]);
    nodes[j * 2].mTarget.SetVibrationDeviceHandle(handles[old * 2]);
    nodes[j * 2 + 1].mTarget.SetVibrationDeviceHandle(handles[old * 2 + 1]);
}
