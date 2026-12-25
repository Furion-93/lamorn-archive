// The value array of the listener's emitter map (gAudioEmitters + 0x10). Names are guesses.
#include "audio/AudioEngine.h"
#include "audio/SharedArray.h"

struct AudioEmitter;

// gAudioEmitters (src/audio/AudioEmitters.cpp) as far as the values go
struct AudioEmitterValues {
    u8 mKeys[0x10];
    TSharedArray<AudioEmitter> mValues;  // 0x10
};
extern AudioEmitterValues gAudioEmitters;  // 0x7101833090

TSharedPtr<AudioEmitter>* EraseEmitterValues(TSharedPtr<AudioEmitter>* first, TSharedPtr<AudioEmitter>* last);  // 0x7100731790

// 0x7100731790: erase [first, last), moving the rest down
TSharedPtr<AudioEmitter>* EraseEmitterValues(TSharedPtr<AudioEmitter>* first, TSharedPtr<AudioEmitter>* last) {  // hot
    if (first == last)
        return first;
#pragma nounroll
    for (TSharedPtr<AudioEmitter>* it = first; it != last; ++it)
        it->~TSharedPtr();
    TSharedArray<AudioEmitter>& values = gAudioEmitters.mValues;
    TSharedPtr<AudioEmitter>* data = values.mData;
    s64 i = first - data;
#pragma nounroll
    for (TSharedPtr<AudioEmitter>* src = last; src != values.mData + values.mCount; ++src, ++i) {
        new (&data[i]) TSharedPtr<AudioEmitter>(static_cast<TSharedPtr<AudioEmitter>&&>(*src));
        src->~TSharedPtr();  // inline ~TSharedPtr
    }
    values.mCount = i;
    return first;
}
