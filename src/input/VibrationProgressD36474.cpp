// Playback progress of a vibration file (current position / sample count). Names are guesses.
#include "types.h"

namespace nn::hid {
struct VibrationFileInfo {
    u32 metaDataSize;  // 0x00
    u16 formatId;      // 0x04
    u16 samplingRate;  // 0x06
    u32 dataSize;      // 0x08
    s32 sampleLength;  // 0x0C
    s32 loopStart;     // 0x10
    s32 loopEnd;       // 0x14
    s32 loopInterval;  // 0x18
    u8 pad[4];
};

class VibrationPlayer {
public:
    s32 GetCurrentPosition() const;
    VibrationFileInfo GetFileInfo() const;
};
}  // namespace nn::hid

f32 GetVibrationTime(const nn::hid::VibrationPlayer* player)
    __asm__("_Z22GetVibrationTimeD36474PKN2nn3hid15VibrationPlayerE");  // 0x7100D36474

// 0x7100D36474
f32 GetVibrationTime(const nn::hid::VibrationPlayer* player) {
    f32 position = (f32)player->GetCurrentPosition();
    return position / (f32)player->GetFileInfo().samplingRate;
}

f32 GetVibrationLength(const nn::hid::VibrationPlayer* player)
    __asm__("_Z24GetVibrationLengthD364C0PKN2nn3hid15VibrationPlayerE");  // 0x7100D364C0

// 0x7100D364C0
f32 GetVibrationLength(const nn::hid::VibrationPlayer* player) {
    nn::hid::VibrationFileInfo info = player->GetFileInfo();
    f32 length = (f32)info.sampleLength;
    nn::hid::VibrationFileInfo rateInfo = player->GetFileInfo();
    return length / (f32)rateInfo.samplingRate;
}
