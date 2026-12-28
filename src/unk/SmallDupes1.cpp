// Small functions with several identical copies (D) each. Names are guesses.
#include "render/RenderQueue.h"
#include "util/String.h"

extern const char g_71013A57F2[];  // 0x71013A57F2

// memset as a real call
void MemsetCall(void* dst, int value, size_t size) __asm__("memset");

// a cleared 0x58-byte value, returned through memory
struct Zero58 {
    u8 b[0x58];
};

Zero58 MakeZero58() __asm__("Fn_7100D43010");
// 0x7100D43010 (never ran in the original's profile: optsize keeps the memset call). Status m: the
// original sets w2 before w1
[[gnu::cold]] Zero58 MakeZero58() {
    Zero58 r;
    MemsetCall(&r, 0, sizeof(r));
    return r;
}

// an object whose first member is a name, empty at first
struct Named92EE60 {
    String mName;
    Named92EE60();  // 0x710092EE60
};

// 0x710092EE60
Named92EE60::Named92EE60() : mName(MakeString(g_71013A57F2)) {}

// deleting destructor of a render command with nothing to destroy: the entry goes back to the ring
void DeleteRenderCommand(RenderCommand* cmd) __asm__("Fn_7100D52B0C");
// 0x7100D52B0C
void DeleteRenderCommand(RenderCommand* cmd) {
    RenderCommand::operator delete(cmd);
}

// a 12-byte value in an optional (engaged flag after it); the unused middle argument is the caller's.
// Status m: the original loads the value into x9/w8 and the flag into w9 (here x8/w9 and w8)
struct Val12 {
    u32 w[3];
};

struct ValueAt98 {
    u8 _00[0x98];
    Val12 mValue;    // 0x98
    bool mHasValue;  // 0xA4
};
struct ValueAt24 {
    u8 _00[0x24];
    Val12 mValue;    // 0x24
    bool mHasValue;  // 0x30
};

void SetOptional98(ValueAt98* self, void* unused, const Val12* v) __asm__("Fn_71010D6AC8");
// 0x71010D6AC8
void SetOptional98(ValueAt98* self, void* unused, const Val12* v) {
    if (self->mHasValue) {
        self->mValue = *v;  // cold
    } else {
        self->mValue = *v;
        self->mHasValue = true;
    }
}

void SetOptional24(ValueAt24* self, void* unused, const Val12* v) __asm__("Fn_71010DB974");
// 0x71010DB974
void SetOptional24(ValueAt24* self, void* unused, const Val12* v) {
    self->mValue = *v;
    if (self->mHasValue)
        return;  // cold
    self->mHasValue = true;
}
