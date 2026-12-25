// Destructor body of the 18 rumble outputs (VibrationNodes): each node's SDK objects in reverse order.
// The SDK destructors are called through their mangled names so that the shared header can keep the
// node types trivially destructible. Names are guesses.
#include "game/GameFlowInput.h"

void DestroyVibrationTarget(nn::hid::VibrationTarget* p) __asm__("_ZN2nn3hid15VibrationTargetD1Ev");
void DestroyVibrationWriter(nn::hid::VibrationWriter* p) __asm__("_ZN2nn3hid15VibrationWriterD1Ev");
void DestroyVibrationMixer(nn::hid::VibrationMixer* p) __asm__("_ZN2nn3hid14VibrationMixerD1Ev");
void DestroyVibrationNodeConnection(nn::hid::VibrationNodeConnection* p) __asm__("_ZN2nn3hid23VibrationNodeConnectionD1Ev");

void DestroyVibrationNodes(VibrationNodes* nodes);  // 0x7100D34984

// 0x7100D34984
void DestroyVibrationNodes(VibrationNodes* nodes) {
    VibrationNode* node = &nodes->m0;
#pragma clang loop unroll(full)
    for (s32 i = 17; i >= 0; i--) {
        DestroyVibrationNodeConnection(&node[i].mConnB);
        DestroyVibrationNodeConnection(&node[i].mConnA);
        DestroyVibrationMixer(&node[i].mMixer);
        DestroyVibrationWriter(&node[i].mWriter);
        DestroyVibrationTarget(&node[i].mTarget);
    }
}
