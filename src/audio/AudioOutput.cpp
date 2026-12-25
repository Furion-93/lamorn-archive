// The output device the audio renderer currently plays on, as the group set the fade switches to.
// Names are guesses.
#include "audio/AudioEngine.h"

namespace nn::audio {
struct AudioDeviceName {
    char name[256];
};
void GetActiveAudioOutputDeviceName(AudioDeviceName* name);
}  // namespace nn::audio

extern "C" int strcmp(const char* a, const char* b);

// 0x71008B6A8C: 0 TV, 1 built-in speaker, 2 headphones / external (3 with unk340 set), 3 USB
s8 AudioEngine::GetOutputMode() {
    nn::audio::AudioDeviceName name;
    nn::audio::GetActiveAudioOutputDeviceName(&name);
    s8 mode;
    if (strcmp(name.name, "AudioTvOutput") == 0)
        mode = 0;
    else if (strcmp(name.name, "AudioBuiltInSpeakerOutput") == 0)
        mode = 1;  // cold
    else if (strcmp(name.name, "AudioExternalOutput") == 0)
        mode = unk340 == 1 ? 3 : 2;  // cold
    else if (strcmp(name.name, "AudioStereoJackOutput") == 0)
        mode = 2;  // cold
    else if (strcmp(name.name, "AudioUsbDeviceOutput") == 0)
        mode = 3;  // cold
    else
        mode = 0;
    return mode;
}
