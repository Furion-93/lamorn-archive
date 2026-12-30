// The ticker of the Text component (type 38acaaf1): it runs only while something of the text changes. Names are
// guesses.
#include "game/EntityComponent.h"
#include "types.h"

struct TextProps {
    u8 _000[0x221];
    bool mFollowsHandles;  // 0x221, mHandles are looked at every tick
};

// the text that is drawn, see src/game/FontText7D81D8.cpp
struct TextNode {
    u8 _00[0xBC];
    u8 mUnkBC : 6;     // 0xBC
    u8 mAnimated : 1;
};

struct TextComponent;
class TickSignal {
public:
    virtual void V0();
    virtual void Remove(void* ticker);
    virtual void SetActive(void* ticker, bool active);  // +0x10
};
// the start of the Ticker in ui/Ticker.h
struct TextTicker {
    void* mNext;
    TickSignal* mSignal;  // 0x08, null when not added
};

struct TextComponent : ComponentWith<TextProps> {
    static constexpr u8 kLetterByLetter = 8;  // of mRevealFlags: how the text appears

    u8 _038[8];
    TextTicker mTicker;   // 0x040
    u8 _050[0xC0 - 0x50];
    TextNode** mNode;     // 0x0C0
    u8 _0C8[0xE0 - 0xC8];
    u64 mKeyLength;       // 0x0E0, of the text's key
    u8 _0E8[0x2FB - 0xE8];
    u8 mRevealFlags;      // 0x2FB
    u8 _2FC[0x31C - 0x2FC];
    s32 mHandles[6];      // 0x31C, -1 for none
    bool mMayAnimate;     // 0x334
    u8 _335[0x340 - 0x335];
    bool mRevealDone;     // 0x340
    u8 _341[0x358 - 0x341];
    f32 mTimeLeft[2];     // 0x358
};
static_assert(offsetof(TextComponent, mTimeLeft) == 0x358);

void UpdateTicker(TextComponent* text, bool active) __asm__("_Z18NotifyActive18B3F4P11Owner18B3F4b");

// Turns the ticker off when the component is not active or nothing changes: no handle to follow, all letters shown, no
// time left and no animated text.
// m: the original sets the result register before each handle's compare and orders the blocks differently.
// 0x710018B3F4
void UpdateTicker(TextComponent* text, bool active) {  // hot
    bool tick = false;
    if (active) {
        const s32* handles = text->mHandles;
        if (text->mProps->mFollowsHandles &&
            (handles[0] != -1 || handles[1] != -1 || handles[2] != -1 || handles[3] != -1 || handles[4] != -1 ||
             handles[5] != -1)) {
            tick = true;
        } else if ((text->mRevealFlags & TextComponent::kLetterByLetter) && !text->mRevealDone && text->mKeyLength) {
            tick = true;
        } else if (text->mTimeLeft[0] > 0.0f || text->mTimeLeft[1] > 0.0f) {
            tick = true;
        } else if (text->mMayAnimate) {
            if (TextNode** node = text->mNode)  // cold
                if (*node)                      // cold
                    tick = (*node)->mAnimated;  // cold
        }
    }
    if (!text->mTicker.mSignal)
        return;  // cold
    text->mTicker.mSignal->SetActive(&text->mTicker, tick);
}
