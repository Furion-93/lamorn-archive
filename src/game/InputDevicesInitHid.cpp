// InputDevices (include/game/GameFlowInput.h): sets up the controllers through nn::hid. For each of
// the nine npad ids: its style set, the slot update when one is connected, and for each of its
// (at most two) rumble devices the node chain writer -> mixer -> target. Names are guesses.
#include "game/GameFlowInput.h"

namespace nn::util {
template <int N, typename Tag>
struct BitFlagSet {
    u32 mBits;
};
}  // namespace nn::util

namespace nn::hid {
struct NpadStyleTag;
using NpadStyleSet = nn::util::BitFlagSet<32, NpadStyleTag>;
enum NpadJoyHoldType : s32 { NpadJoyHoldType_Vertical, NpadJoyHoldType_Horizontal };
struct VibrationValue {
    f32 amplitudeLow;
    f32 frequencyLow;
    f32 amplitudeHigh;
    f32 frequencyHigh;
};
enum VibrationMixMode : s32 {};
struct VibrationNode;

void InitializeNpad();
void SetSupportedNpadIdType(const u32* ids, unsigned long count);
void SetSupportedNpadStyleSet(NpadStyleSet styles);
void SetNpadJoyHoldType(NpadJoyHoldType type);
NpadStyleSet GetNpadStyleSet(const u32& id);
int GetVibrationDeviceHandles(VibrationDeviceHandle* out, int count, const u32& id, NpadStyleSet style);
void InitializeVibrationDevice(const VibrationDeviceHandle& handle);
}  // namespace nn::hid

void WriteVibration(nn::hid::VibrationWriter* writer, const nn::hid::VibrationValue& value)
    __asm__("_ZN2nn3hid15VibrationWriter5WriteERKNS0_14VibrationValueE");
void SetMixMode(nn::hid::VibrationMixer* mixer, const nn::hid::VibrationMixMode& mode)
    __asm__("_ZN2nn3hid14VibrationMixer10SetMixModeERKNS0_16VibrationMixModeE");
void Connect(nn::hid::VibrationNodeConnection* connection, void* source, void* destination)
    __asm__("_ZN2nn3hid23VibrationNodeConnection7ConnectEPNS0_13VibrationNodeES3_");

extern const u32 kNpadIdsAAB6F8[9] __asm__("g_71013BEFF4");  // 0x71013BEFF4

void UpdateSlotAAB89C(InputDevices* self, u32 index, u32* style) __asm__("Fn_7100AAB89C");  // 0x7100AAB89C
void FinishHidInit(InputDevices* self) __asm__("Fn_7100182E28");                          // 0x7100182E28

bool InitHidAAB6F8(InputDevices* self) __asm__("fn_7100AAB6F8");
// M: equiv EQUAL (100 %/100 % in 5 inputs)
// 0x7100AAB6F8
bool InitHidAAB6F8(InputDevices* self) {
    nn::hid::InitializeNpad();
    nn::hid::SetSupportedNpadIdType(kNpadIdsAAB6F8, 9);
    nn::hid::SetSupportedNpadStyleSet({7});
    nn::hid::SetNpadJoyHoldType(nn::hid::NpadJoyHoldType_Horizontal);
    u32* styles = (u32*)self->mUnk283C;
    nn::hid::VibrationDeviceHandle* handles = (nn::hid::VibrationDeviceHandle*)self->VibrationHandles();
    VibrationNode* nodes = (VibrationNode*)&self->mVibration.m0;
#pragma clang loop unroll(disable)
    for (u64 i = 0; i < 9; i++) {
        const u32& id = kNpadIdsAAB6F8[i];
        u32* style = &styles[i];
        *style = nn::hid::GetNpadStyleSet(id).mBits;
        if (*style != 0)
            UpdateSlotAAB89C(self, i, style);  // cold
        int count = nn::hid::GetVibrationDeviceHandles(&handles[i * 2], 2, id, {4});
#pragma clang loop unroll(disable)
        for (int j = 0; j < count; j++) {
            const nn::hid::VibrationDeviceHandle& handle = handles[i * 2 + j];
            VibrationNode* node = &nodes[i * 2 + j];
            nn::hid::InitializeVibrationDevice(handle);
            {
                nn::hid::VibrationValue value;
                value.amplitudeLow = 0.0f;
                value.frequencyLow = 160.0f;
                value.amplitudeHigh = 0.0f;
                value.frequencyHigh = 320.0f;
                WriteVibration(&node->mWriter, value);
            }
            {
                nn::hid::VibrationMixMode mode = (nn::hid::VibrationMixMode)3;
                SetMixMode(&node->mMixer, mode);
            }
            Connect(&node->mConnA, &node->mWriter, &node->mMixer);
            Connect(&node->mConnB, &node->mMixer, &node->mTarget);
            node->mTarget.SetVibrationDeviceHandle(handle);
        }
    }
    FinishHidInit(self);
    return true;
}
