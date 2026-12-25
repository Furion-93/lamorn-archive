// Returns the audio object at 0x7101833068, creating it on first use: a new object goes through a
// unique pointer that hands it to the global (0x7100DC82FC) and is then dropped (0x7100DC7520).
// Names are guesses.
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

struct AudioUnkDC8298 {
    u64 mUnk00;      // 0x00
    void* mBuffer08; // 0x08
    u64 mUnk10;      // 0x10
    void* mBuffer18; // 0x18
    bool mEnabled = true;  // 0x20

    static void* operator new(size_t size) { return ::operator new(size, "NA(0)", nullptr); }
};

extern AudioUnkDC8298* gAudioUnkDC8298;  // 0x7101833068

void InstallAudioUnkDC82FC(AudioUnkDC8298** owned) __asm__("Fn_7100DC82FC") NOCAPTURE;  // 0x7100DC82FC
void DropAudioUnkDC7520(AudioUnkDC8298** owned) __asm__("Fn_7100DC7520") NOCAPTURE;     // 0x7100DC7520

AudioUnkDC8298* GetAudioUnkDC8298();  // 0x7100DC8298

// M: the new pointer is stored to the stack after the first 16 bytes are zeroed, not before
// 0x7100DC8298
AudioUnkDC8298* GetAudioUnkDC8298() {  // hot
    if (!gAudioUnkDC8298) {
        AudioUnkDC8298* p = new AudioUnkDC8298();
        InstallAudioUnkDC82FC(&p);
        DropAudioUnkDC7520(&p);
    }
    return gAudioUnkDC8298;
}
