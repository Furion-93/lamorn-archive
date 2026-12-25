#pragma once
// MP4_AUDIO_DUMP=<file.wav>: everything the renderer makes, as a WAV file (6 channels, float, before the volume setting
// and the clipping of the output), and <file.wav>.txt with what the voices did, for tools/audiocheck.py. The file holds
// the game's sound: keep it local.
namespace port::audio_dump {
bool On();
void Write(const float* const ch[6], int samples, int rate);
// one line `<seconds> <text>`; the time is that of the next frame written
#ifdef __GNUC__
__attribute__((format(printf, 1, 2)))
#endif
void Event(const char* format, ...);
}  // namespace port::audio_dump
