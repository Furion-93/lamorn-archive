// "HUD Size" and "HUD Opacity" of the PC settings. The displays in the helmet (radar, energy, map, weapons) are models, images and
// texts in a world of their own, seen with a camera of its own (near plane 0.3) in one pass at the end of the image, Init12DD10. Each
// one is drawn by one of the four functions wrapped here. Size: what belongs to a corner grows out of that corner, the energy out of
// the middle of the upper edge; what stands in the middle or points at something in the level stays as it is. Opacity: the picture
// before the displays is laid over them again (nvn_port.h); subtitles keep their strength.
// "Subtitle Size": while a text shows at the lower edge, all that stands there belongs to it (the radio box with its portrait) and grows
// out of that edge; the box a little to the right, away from the weapons.
#include <chrono>
#include <cmath>
#include <cstdint>

#include "nvn/nvn_port.h"
#include "port/Message.h"
#include "port/PcMenu.h"
#include "port/Photo.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u64 = uint64_t;

extern "C" {
float mp4x_bossrush_pace();  // BossRush.cpp
GAME u64 __real__Z9InitDED10P8ObjDED10mPhS1_(u8* self, u64 a1, u8* context, u8* a3);  // a model
GAME u64 __wrap__Z9InitDED10P8ObjDED10mPhS1_(u8* self, u64 a1, u8* context, u8* a3);
GAME u64 __real__Z10Init1F4530P9Obj1F4530PhS1_S1_(u8* self, u8* a1, u8* context, u8* a3);  // an image
GAME u64 __wrap__Z10Init1F4530P9Obj1F4530PhS1_S1_(u8* self, u8* a1, u8* context, u8* a3);
GAME u64 __real_Fn_710011848C(u8* self, u8* context, u8* a2);  // a text
GAME u64 __wrap_Fn_710011848C(u8* self, u8* context, u8* a2);
GAME u64 __real_Fn_71000ADDFC(u8* self, u64 a1, u8* context, u8* a3);  // a bar: energy, heat
GAME u64 __wrap_Fn_71000ADDFC(u8* self, u64 a1, u8* context, u8* a3);
GAME u64 __real__Z10Init12DD10P9Obj12DD10PhS1_(u8* self, u8* context, u8* a2);
GAME u64 __wrap__Z10Init12DD10P9Obj12DD10PhS1_(u8* self, u8* context, u8* a2);
// puts the picture of a layer into the image: in the pass of the displays the small map, drawn into a target of its own before
GAME u64 __real_Fn_7100AB5B3C(u8* self, u8* context, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8);
GAME u64 __wrap_Fn_7100AB5B3C(u8* self, u8* context, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8);
}

namespace {

template <class T>
T& At(void* p, int64_t offset) { return *reinterpret_cast<T*>(static_cast<u8*>(p) + offset); }

NVNcommandBuffer* Commands(u8* context) {
    u8* const buffer = At<u8*>(context, 0x978);
    return buffer ? reinterpret_cast<NVNcommandBuffer*>(buffer + 0x28) : nullptr;
}

NVNcommandBuffer* gFading = nullptr;  // the drawing thread's
NVNcommandBuffer* gMask = nullptr;
bool gDisplays = false;               // in the pass of the displays
using Clock = std::chrono::steady_clock;
Clock::time_point gSpeech, gPortrait;  // the drawing thread's: a subtitle was drawn; the picture of who speaks over the radio
bool Lately(Clock::time_point t) { return Clock::now() - t < std::chrono::milliseconds(200); }
void EndFade() {
    if (gFading) port::nvn::EndHudFade(gFading, port::settings::Value(port::settings::HudOpacity));
    gFading = nullptr;
}

// While one display is drawn. End() instead of a destructor: cleanup code in a sysv_abi function does not assemble with MinGW's GCC 13
class Display {
public:
    Display(u8* context, const float* matrix, bool text) { Start(context, matrix, text); }
    void End() {
        if (mPlaced) port::nvn::PlaceHud(mCommands, 0, 0, 1);
    }

private:
    void Start(u8* context, const float* matrix, bool text) {
        using namespace port;
        const int size = settings::Value(settings::HudSize), opacity = settings::Value(settings::HudOpacity), speech = settings::Value(settings::SubtitleSize);
        if ((size == 100 && opacity == 100 && speech == 100) || pcmenu::MenuOpen()) return EndFade();
        const float* const view = &At<float>(context, 0x10 + (int8_t)context[0xC] * 0x2CC + 0x100);  // 3x4
        const float* const projection = view + 0x60 / 4;                                             // 4x4
        const float near_ = projection[11] / (projection[10] - 1);
        if (std::fabs(near_ - 0.3f) > 0.02f || projection[14] != -1.0f) return EndFade();
        float at[3];
        for (int i = 0; i < 3; i++)
            at[i] = view[i * 4] * matrix[3] + view[i * 4 + 1] * matrix[7] + view[i * 4 + 2] * matrix[11] + view[i * 4 + 3];
        if (at[2] >= -0.3f) return EndFade();
        const float aspect = projection[5] / projection[0], side = 16.0f / 9.0f / aspect;  // where 16:9 ends in a wider picture
        const float x = at[0] * projection[0] / -at[2] / side, y = at[1] * projection[5] / -at[2];
        mCommands = Commands(context);
        if (!mCommands) return EndFade();
        const bool low = std::fabs(x) < 0.52f && y < -0.54f, subtitle = low && text;
        if (subtitle) gSpeech = Clock::now();
        if (opacity == 100 || subtitle) EndFade();
        else if (!gFading) nvn::StartHudFade(gFading = mCommands);
        if (low && Lately(gSpeech)) {
            if (!text && x < -0.3f) gPortrait = Clock::now();
            if (speech == 100) return;
            mPlaced = true;
            return nvn::PlaceHud(mCommands, Lately(gPortrait) ? -0.3f * side : 0.0f, -1, (float)speech * 0.01f);
        }
        if (size == 100) return;
        const bool corner = std::fabs(x) > 0.42f && std::fabs(y) > 0.25f, top = std::fabs(x) < 0.35f && y > 0.7f;  // the bar begins left of the middle
        if (!corner && !top) return;
        mPlaced = true;
        nvn::PlaceHud(mCommands, top ? 0.0f : std::copysign(side, x), std::copysign(1.0f, y), (float)size * 0.01f);
    }

    NVNcommandBuffer* mCommands = nullptr;
    bool mPlaced = false;
};

}  // namespace

bool mp4x_in_displays() { return gDisplays; }  // for Weather.cpp

GAME u64 __wrap__Z9InitDED10P8ObjDED10mPhS1_(u8* self, u64 a1, u8* context, u8* a3) {
    Display display(context, &At<float>(self, 0x58), false);
    const u64 r = __real__Z9InitDED10P8ObjDED10mPhS1_(self, a1, context, a3);
    display.End();
    return r;
}
GAME u64 __wrap__Z10Init1F4530P9Obj1F4530PhS1_S1_(u8* self, u8* a1, u8* context, u8* a3) {
    Display display(context, &At<float>(self, 0x160), false);
    const u64 r = __real__Z10Init1F4530P9Obj1F4530PhS1_S1_(self, a1, context, a3);
    display.End();
    return r;
}
GAME u64 __wrap_Fn_710011848C(u8* self, u8* context, u8* a2) {
    Display display(context, &At<float>(self, 0x10E0), true);
    const u64 r = __real_Fn_710011848C(self, context, a2);
    display.End();
    return r;
}
GAME u64 __wrap_Fn_71000ADDFC(u8* self, u64 a1, u8* context, u8* a3) {
    using namespace port;
    if (gDisplays && settings::Value(settings::HudOpacity) > 0 && !pcmenu::MenuOpen()) message::GameShows();  // the energy is there whenever the notes are
    Display display(context, &At<float>(self, 0x88), false);
    const u64 r = __real_Fn_71000ADDFC(self, a1, context, a3);
    display.End();
    return r;
}
GAME u64 __wrap__Z10Init12DD10P9Obj12DD10PhS1_(u8* self, u8* context, u8* a2) {
    if (port::photo::On() || mp4x_bossrush_pace() < 1) return 0;
    using namespace port;
    if (settings::Value(settings::Smoothing) == 2 || settings::Value(settings::Hdr))
        if (NVNcommandBuffer* const commands = Commands(context)) nvn::SmoothScene(commands);
    gDisplays = true;
    const u64 r = __real__Z10Init12DD10P9Obj12DD10PhS1_(self, context, a2);
    gDisplays = false;
    EndFade();
    if (gMask) port::nvn::PlaceHudMask(gMask, 0, 0, 1);
    gMask = nullptr;
    return r;
}
GAME u64 __wrap_Fn_7100AB5B3C(u8* self, u8* context, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8) {
    using namespace port;
    const int size = settings::Value(settings::HudSize), opacity = settings::Value(settings::HudOpacity);
    NVNcommandBuffer* const commands = gDisplays && (size != 100 || opacity != 100) && !pcmenu::MenuOpen() ? Commands(context) : nullptr;
    if (!commands) return __real_Fn_7100AB5B3C(self, context, a2, a3, a4, a5, a6, a7, a8);
    EndFade();
    int w, h;
    PictureSize(&w, &h);
    if (opacity != 100) nvn::StartHudFade(commands);
    const float side = 16.0f / 9.0f * (float)h / (float)w;
    if (size != 100) nvn::PlaceHud(commands, side, 1, (float)size * 0.01f);
    const u64 r = __real_Fn_7100AB5B3C(self, context, a2, a3, a4, a5, a6, a7, a8);
    if (size != 100) {
        nvn::PlaceHud(commands, 0, 0, 1);
        nvn::PlaceHudMask(gMask = commands, side, 1, (float)size * 0.01f);  // hides the compass outside its window, in the same corner
    }
    if (opacity != 100) nvn::EndHudFade(commands, opacity);
    return r;
}
