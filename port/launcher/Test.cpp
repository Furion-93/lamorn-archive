// Test runs without a person or window focus (tools/native_update.py). All of it is off unless one of these is set;
// times are seconds since the first frame was presented:
//   MP4X_INPUT=<file>       controller 1 from a script, one action per line, '#' starts a comment:
//                             <start>[-<end>/<period>] <hold> <button or stick>...
//                             12.5 0.15 A             20-90/3 0.15 A             100 4 LY=1 ZR
//                           buttons: A B X Y L R ZL ZR StickL StickR Plus Minus Left Up Right Down; sticks LX LY RX RY
//                             Key:<SDL name of the key, _ for a space>  Mouse:<x>,<y> (0..1 of the window)  Click:<SDL button>
//                             Move:<right>,<down> (counts of a mouse that plays)  Wheel:<steps>  Kind:<port/PcMenu.h Device: 2 Xbox, 3 PlayStation, 4 Switch>, from then on
//                             Shot:<name>  Exit:<code>  Set:<name in port/src/pcmenu/Settings.cpp>=<position>
//                           a time with "m" in front counts from the first menu that takes input, "u": only until then
//                           without any button, stick or Kind in the file there is no controller
//   MP4X_MOUSE=1            "Move" plays although another window is in front, and the real mouse stays free
//   MP4X_LIVE=<file>        the same lines, read again whenever the file changes; their times count from that moment.
//                           For playing step by step. Replace the file in one go (write another one, then rename it)
//   MP4X_STEP=1             times in the live file are game seconds (60 frames each), whatever the frame rate, and lines can
//                           hold these words in place of buttons:
//                             <start> 0 shot      a picture then (the only ones, MP4X_SHOT_EVERY has no effect)
//                             <start> 0 stop      the game stands still from there until the file changes
//                             <start> <hold> draw every frame draws the screen, with MP4X_DRAW (scanning needs it)
//   MP4X_SHOTS=<dir>        shot_<seconds>.bmp of the window's picture every MP4X_SHOT_EVERY seconds (default 10)
//   MP4X_DRAW=<k>           software renderers: only the last k frames before each shot draw the screen, the others skip
//                           its draws, so the game runs more frames (gl::SetScreenDraws). For behaviour, not pictures:
//                           anything rendered once into a screen-sized target can be missing
//   MP4X_DRAW_NONE=1        those frames draw nothing at all, shadow maps neither: only for behaviour
//   MP4X_PAUSE=1            such a run stops too while another window is in front (settings::PauseAway)
//   MP4X_EXIT=<seconds>     ends the program there with exit code 0
// The presenting thread does all of it: the linker sends port/'s SDL_GL_SwapWindow here (--wrap, tools/x86link.py).
#define SDL_MAIN_HANDLED
#include <SDL.h>
#include <SDL_opengl.h>

#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "nn/hid.h"
#include "nvn/nvn_port.h"
#include "port/Pause.h"
#include "port/PcMenu.h"
#include "port/Port.h"
#include "port/Settings.h"

extern "C" void __real_SDL_GL_SwapWindow(SDL_Window* window);
extern "C" const uint8_t* mp4x_scene_name(int* steps);  // SkipScenes.cpp

namespace {

struct Action {
    double start = 0, end = 0, period = 0, hold = 0;
    bool shot = false, stop = false, draw = false;  // MP4X_STEP
    port::PadState pad;
    std::vector<SDL_Event> events;  // when it starts; the keys and buttons among them go up at the end
    int kind = -2;
    int setting = -1, position = 0;
    char from = 0;  // m, u
    std::string shotName;
    int exit = -1;
    int64_t done = -1, released = -1;
};

struct TestRun {
    bool on = false, step = false;
    std::vector<Action> actions;
    std::string shots, live;
    double every = 10, exitAt = 0;
    int draw = 0;  // 0: every frame
};

bool AddEvent(const std::string& t, Action* a) {
    const size_t colon = t.find(':');
    if (colon == std::string::npos) return false;
    const std::string what = t.substr(0, colon);
    std::string value = t.substr(colon + 1);
    SDL_Event e = {};
    if (what == "Kind") {
        a->kind = std::atoi(value.c_str());
        return true;
    }
    if (what == "Set") {
        const size_t eq = value.find('=');
        for (int i = 0; i < port::settings::kIds && eq != std::string::npos; i++)
            if (value.substr(0, eq) == port::settings::Of((port::settings::Id)i).key) a->setting = i;
        if (a->setting >= 0) a->position = std::atoi(value.c_str() + eq + 1);
        return a->setting >= 0;
    }
    if (what == "Shot" || what == "Exit") {
        if (what == "Shot") a->shotName = value;
        else a->exit = std::atoi(value.c_str());
        return true;
    }
    if (what == "Key") {
        for (char& c : value)
            if (c == '_' && value.size() > 1) c = ' ';
        e.type = SDL_KEYDOWN, e.key.state = SDL_PRESSED;
        e.key.keysym.scancode = SDL_GetScancodeFromName(value.c_str());
        e.key.keysym.sym = SDL_GetKeyFromScancode(e.key.keysym.scancode);
        if (e.key.keysym.scancode == SDL_SCANCODE_UNKNOWN) return false;
    } else if (what == "Mouse") {
        float x, y;
        if (std::sscanf(value.c_str(), "%f,%f", &x, &y) != 2) return false;
        e.type = SDL_MOUSEMOTION, e.motion.x = (int)(x * 10000), e.motion.y = (int)(y * 10000);  // of the window: Input
    } else if (what == "Move") {
        e.type = SDL_MOUSEMOTION;
        if (std::sscanf(value.c_str(), "%d,%d", &e.motion.xrel, &e.motion.yrel) != 2) return false;
    } else if (what == "Click") {
        e.type = SDL_MOUSEBUTTONDOWN, e.button.button = (Uint8)std::atoi(value.c_str()), e.button.state = SDL_PRESSED;
    } else if (what == "Wheel") {
        e.type = SDL_MOUSEWHEEL, e.wheel.y = std::atoi(value.c_str());
    } else {
        return false;
    }
    a->events.push_back(e);
    return true;
}

bool AddToken(const std::string& t, port::PadState* pad) {
    static const char* const kNames[] = {"A", "B", "X", "Y", "StickL", "StickR", "L", "R", "ZL", "ZR",
                                         "Plus", "Minus", "Left", "Up", "Right", "Down"};
    for (int i = 0; i < 16; i++)
        if (t == kNames[i]) {
            pad->buttons |= 1ull << i;
            return true;
        }
    if (t.size() < 4 || t[2] != '=') return false;
    int32_t v = (int32_t)(std::atof(t.c_str() + 3) * 32767);
    std::string axis = t.substr(0, 2);
    int32_t* to = axis == "LX" ? &pad->leftX : axis == "LY" ? &pad->leftY : axis == "RX" ? &pad->rightX : axis == "RY" ? &pad->rightY : nullptr;
    if (to) *to = v;
    return to != nullptr;
}

std::vector<Action> ReadActions(const char* path) {
    std::vector<Action> actions;
    std::ifstream f(path);
    if (!f) std::fprintf(stderr, "[mp4x] test: cannot read %s\n", path);
    for (std::string line; std::getline(f, line);) {
        std::istringstream s(line.substr(0, line.find('#')));
        std::string when, token;
        Action a;
        if (!(s >> when)) continue;
        if (when[0] == 'm' || when[0] == 'u') a.from = when[0], when.erase(0, 1);
        int n = std::sscanf(when.c_str(), "%lf-%lf/%lf", &a.start, &a.end, &a.period);
        bool ok = (n == 1 || (n == 3 && a.period > 0)) && (bool)(s >> a.hold);
        while (ok && s >> token) {
            if (token == "shot") a.shot = true;
            else if (token == "stop") a.stop = true;
            else if (token == "draw") a.draw = true;
            else ok = AddEvent(token, &a) || AddToken(token, &a.pad);
        }
        if (ok) actions.push_back(a);
        else std::fprintf(stderr, "[mp4x] test: bad input line: %s\n", line.c_str());
    }
    return actions;
}

TestRun Load() {
    TestRun run;
    if (const char* v = std::getenv("MP4X_SHOTS"); v && *v) run.shots = v;
    if (const char* v = std::getenv("MP4X_SHOT_EVERY"); v && std::atof(v) > 0) run.every = std::atof(v);
    if (const char* v = std::getenv("MP4X_DRAW"); v && !run.shots.empty()) run.draw = std::atoi(v);
    if (const char* v = std::getenv("MP4X_EXIT")) run.exitAt = std::atof(v);
    if (const char* v = std::getenv("MP4X_INPUT"); v && *v) run.actions = ReadActions(v);
    if (const char* v = std::getenv("MP4X_LIVE")) run.live = v;
    if (const char* v = std::getenv("MP4X_STEP")) run.step = std::atoi(v) != 0 && !run.live.empty();
    const char* pause = std::getenv("MP4X_PAUSE");
    run.on = !run.actions.empty() || !run.shots.empty() || run.exitAt > 0 || !run.live.empty();
    if (run.on && !(pause && std::atoi(pause))) port::pause::Never();
    return run;
}

struct Live {
    std::vector<Action> actions;
    std::filesystem::file_time_type changed{};
    double start = 0;  // seconds, or frames with MP4X_STEP

    // true: the file is new, `clock` is its time 0
    bool Look(const std::string& path, double clock) {
        std::error_code error;
        auto time = std::filesystem::last_write_time(path, error);
        if (error || time == changed) return false;
        changed = time;
        actions = ReadActions(path.c_str());
        start = clock;
        return true;
    }
};
Live gLive;

// The window's back buffer before the swap. port/ keeps track of the GL state it sets: put back what changes here.
void Shot(const std::string& dir, SDL_Window* window, const std::string& file, const std::string& what) {
    static const auto bindFramebuffer = (PFNGLBINDFRAMEBUFFERPROC)port::nvn::gl::Function("glBindFramebuffer");
    static const auto bindBuffer = (PFNGLBINDBUFFERPROC)port::nvn::gl::Function("glBindBuffer");
    static const auto glGetIntegerv = (void(APIENTRY*)(GLenum, GLint*))port::nvn::gl::Function("glGetIntegerv");
    static const auto glPixelStorei = (void(APIENTRY*)(GLenum, GLint))port::nvn::gl::Function("glPixelStorei");
    static const auto glReadPixels =
        (void(APIENTRY*)(GLint, GLint, GLsizei, GLsizei, GLenum, GLenum, void*))port::nvn::gl::Function("glReadPixels");
    int w = 0, h = 0;
    port::nvn::gl::DrawableSize(&w, &h);
    if (!bindFramebuffer || !bindBuffer || w <= 0 || h <= 0) return;
    static const GLenum kPack[] = {GL_PACK_ALIGNMENT, GL_PACK_ROW_LENGTH, GL_PACK_SKIP_ROWS, GL_PACK_SKIP_PIXELS};
    GLint framebuffer = 0, buffer = 0, pack[4] = {};
    glGetIntegerv(GL_READ_FRAMEBUFFER_BINDING, &framebuffer);
    glGetIntegerv(GL_PIXEL_PACK_BUFFER_BINDING, &buffer);
    for (int i = 0; i < 4; i++) {
        glGetIntegerv(kPack[i], &pack[i]);
        glPixelStorei(kPack[i], i == 0 ? 1 : 0);
    }
    bindFramebuffer(GL_READ_FRAMEBUFFER, 0);
    bindBuffer(GL_PIXEL_PACK_BUFFER, 0);
    std::vector<uint8_t> pixels((size_t)w * h * 4), flipped(pixels.size());
    glReadPixels(0, 0, w, h, GL_RGBA, GL_UNSIGNED_BYTE, pixels.data());
    bindFramebuffer(GL_READ_FRAMEBUFFER, (GLuint)framebuffer);
    bindBuffer(GL_PIXEL_PACK_BUFFER, (GLuint)buffer);
    for (int i = 0; i < 4; i++) glPixelStorei(kPack[i], pack[i]);
    uint64_t sum = 0;
    for (size_t i = 0; i < pixels.size(); i += 4) sum += pixels[i] + pixels[i + 1] + pixels[i + 2];
    for (int y = 0; y < h; y++) std::memcpy(&flipped[(size_t)y * w * 4], &pixels[(size_t)(h - 1 - y) * w * 4], (size_t)w * 4);
    SDL_Surface* s = SDL_CreateRGBSurfaceWithFormatFrom(flipped.data(), w, h, 32, w * 4, SDL_PIXELFORMAT_RGBX32);
    const std::string name = "/shot_" + file + ".bmp";
    if (s) SDL_SaveBMP(s, (dir + name).c_str());
    SDL_FreeSurface(s);
    int step = 0;
    mp4x_scene_name(&step);  // of the cutscene that runs
    std::fprintf(stderr, "[mp4x] test: shot %s, %dx%d, mean %.1f, step %d\n", what.c_str(), w, h, (double)sum / ((double)w * h * 3), step);
}

// numbered as tools/native_update.py reads it from the log
void ShotAt(const std::string& dir, SDL_Window* window, int seconds) {
    char name[16];
    std::snprintf(name, sizeof(name), "%04d", seconds);
    Shot(dir, window, name, std::to_string(seconds) + " s");
}

struct Mouse {
    int x = 0, y = 0;
} gMouse;
int gKind = -1;
bool gHasPad = false;

// `menu`: when the first menu took input, -1 before
void Play(const TestRun& run, std::vector<Action>& actions, double now, double menu, SDL_Window* window, port::PadState* out) {
    for (Action& a : actions) {
        const port::PadState& p = a.pad;
        gHasPad |= p.buttons || p.leftX || p.leftY || p.rightX || p.rightY || a.kind != -2;
        if (a.from && (a.from == 'm') != (menu >= 0)) {
            if (a.from == 'm' || a.done == a.released) continue;
        }
        double t = now - a.start - (a.from == 'm' ? menu : 0);
        int64_t round = 0;
        if (t < 0) continue;
        if (a.period > 0) {
            round = (int64_t)(t / a.period);
            const bool over = a.start + (double)round * a.period > a.end;
            if (over && a.done == a.released) continue;
            t = over ? a.hold : t - (double)round * a.period;
        }
        if (t < a.hold && a.done != round) {
            a.done = round;
            if (a.kind != -2) gKind = a.kind;
            if (a.setting >= 0) port::settings::SetPosition((port::settings::Id)a.setting, a.position);
            if (!a.shotName.empty()) Shot(run.shots, window, a.shotName, a.shotName);
            if (a.exit >= 0) {
                std::fprintf(stderr, "[mp4x] test: end after %.0f s\n", now);
                std::fflush(nullptr);
                std::_Exit(a.exit);
            }
            for (SDL_Event e : a.events) {
                if (e.type == SDL_MOUSEMOTION && !e.motion.xrel && !e.motion.yrel) {
                    int w = 0, h = 0;
                    SDL_GetWindowSize(window, &w, &h);
                    e.motion.x = gMouse.x = e.motion.x * w / 10000, e.motion.y = gMouse.y = e.motion.y * h / 10000;
                } else if (e.type == SDL_MOUSEBUTTONDOWN) {
                    e.button.x = gMouse.x, e.button.y = gMouse.y;
                }
                SDL_PushEvent(&e);
            }
        } else if (t >= a.hold && a.released != a.done) {
            a.released = a.done;
            for (SDL_Event e : a.events) {
                if (e.type == SDL_KEYDOWN) e.type = SDL_KEYUP, e.key.state = SDL_RELEASED;
                else if (e.type == SDL_MOUSEBUTTONDOWN) e.type = SDL_MOUSEBUTTONUP, e.button.x = gMouse.x, e.button.y = gMouse.y, e.button.state = SDL_RELEASED;
                else continue;
                SDL_PushEvent(&e);
            }
        }
        if (t >= a.hold) continue;
        out->buttons |= p.buttons;
        if (p.leftX) out->leftX = p.leftX;
        if (p.leftY) out->leftY = p.leftY;
        if (p.rightX) out->rightX = p.rightX;
        if (p.rightY) out->rightY = p.rightY;
    }
}

void Input(TestRun& run, double now, int64_t frame, SDL_Window* window) {
    if (run.actions.empty() && run.live.empty()) return;
    static double menu = -1, nextLook = 0;
    if (menu < 0 && port::pcmenu::MenuOpen()) {
        menu = now;
        std::fprintf(stderr, "[mp4x] test: first menu after %.1f s\n", now);
    }
    if (!run.live.empty() && now >= nextLook) {
        nextLook = now + 0.1;
        if (gLive.Look(run.live, run.step ? (double)frame : now))
            std::fprintf(stderr, "[mp4x] test: %.1f s, %d live input lines\n", now, (int)gLive.actions.size());
    }
    port::PadState pad;
    pad.connected = true;
    Play(run, run.actions, now, menu, window, &pad);
    Play(run, gLive.actions, run.step ? ((double)frame - gLive.start) / 60 : now - gLive.start, menu < 0 ? -1 : 0, window, &pad);
    pad.kind = gKind;
    if (gHasPad || !run.live.empty()) port::InjectPad(0, &pad);
}

std::atomic<Uint64> gFirst{0};  // the first frame presented
// MP4X_STEP: the shots and the stop of the live file. Frames are counted from the file's first one.
void Step(const TestRun& run, SDL_Window* window, int64_t frame) {
    auto due = [](const Action& a) { return (int64_t)(a.start * 60 + 0.5); };
    int64_t at = frame - (int64_t)gLive.start;
    bool draw = run.draw <= 0, stop = false;
    for (const Action& a : gLive.actions) {
        if (a.shot && at == due(a) && !run.shots.empty()) ShotAt(run.shots, window, (int)frame);
        draw |= a.shot && at < due(a) && at + run.draw + 1 >= due(a);
        draw |= a.draw && at >= due(a) && at < (int64_t)((a.start + a.hold) * 60);
        stop |= a.stop && at == due(a);
    }
    if (stop) {
        std::fprintf(stderr, "[mp4x] test: frame %lld, stopped\n", (long long)frame);
        while (!gLive.Look(run.live, (double)frame)) SDL_Delay(20);
        std::fprintf(stderr, "[mp4x] test: %d live input lines\n", (int)gLive.actions.size());
        draw = true;  // a shot can be due at once
    }
    if (run.draw > 0) port::nvn::gl::SetScreenDraws(draw);
}

}  // namespace

double mp4x_test_seconds() {  // the time of the scripts; 0 before the first frame
    const Uint64 first = gFirst.load();
    return first ? (double)(SDL_GetPerformanceCounter() - first) / (double)SDL_GetPerformanceFrequency() : 0;
}

namespace {

void BeforeSwap(SDL_Window* window) {
    static TestRun run = Load();
    if (run.on) {
        static const Uint64 first = SDL_GetPerformanceCounter();
        gFirst.store(first);
        static double nextShot = run.every, lastReport = 0;
        static int frames = 0, drawn = 0;
        static int64_t frame = 0;
        double now = (double)(SDL_GetPerformanceCounter() - first) / (double)SDL_GetPerformanceFrequency();
        frames++;
        frame++;
        if (now - lastReport >= 10) {
            std::fprintf(stderr, "[mp4x] test: %.0f s, %.1f frames per second\n", now, frames / (now - lastReport));
            lastReport = now;
            frames = 0;
        }
        Input(run, now, frame, window);
        if (run.step) {
            Step(run, window, frame);
        } else if (!run.shots.empty() && now >= nextShot && drawn++ >= run.draw) {
            ShotAt(run.shots, window, (int)now);
            while (nextShot <= now) nextShot += run.every;
            drawn = 0;
        }
        if (run.draw > 0 && !run.step) port::nvn::gl::SetScreenDraws(now >= nextShot);
        if (run.exitAt > 0 && now >= run.exitAt) {
            std::fprintf(stderr, "[mp4x] test: end after %.0f s\n", now);
            std::fflush(nullptr);
            std::_Exit(0);
        }
    }
}

// The Vulkan renderer has no SDL_GL_SwapWindow: it calls this one
[[maybe_unused]] const bool gHooked = (port::nvn::gl::SetSwapHook(BeforeSwap), true);

}  // namespace

extern "C" void __wrap_SDL_GL_SwapWindow(SDL_Window* window) {
    BeforeSwap(window);
    __real_SDL_GL_SwapWindow(window);
}
