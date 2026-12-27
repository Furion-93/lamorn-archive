// The audio object at 0x7101833068 (two buffers and a switch; what it is for is not known), made on first use. The new
// object goes into the global through a unique pointer. Names are guesses.
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

struct AudioObject68 {
    u64 mUnk00;      // 0x00
    void* mBuffer08; // 0x08
    u64 mUnk10;      // 0x10
    void* mBuffer18; // 0x18
    bool mEnabled = true;  // 0x20

    static void* operator new(size_t size) { return ::operator new(size, "NA(0)", nullptr); }
};

extern AudioObject68* gAudioObject68 __asm__("gAudioUnkDC8298");  // 0x7101833068

void SetAudioObject68(AudioObject68** owned) __asm__("Fn_7100DC82FC") NOCAPTURE;  // 0x7100DC82FC
void DropAudioObject68(AudioObject68** owned) __asm__("Fn_7100DC7520") NOCAPTURE;     // 0x7100DC7520

AudioObject68* GetAudioObject68() __asm__("_Z17GetAudioUnkDC8298v");  // 0x7100DC8298

// M: the new pointer is stored to the stack after the first 16 bytes are zeroed, not before
// 0x7100DC8298
AudioObject68* GetAudioObject68() {  // hot
    if (!gAudioObject68) {
        AudioObject68* p = new AudioObject68();
        SetAudioObject68(&p);
        DropAudioObject68(&p);
    }
    return gAudioObject68;
}
