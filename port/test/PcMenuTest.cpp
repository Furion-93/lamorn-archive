// port/Settings.h, port/PcMenu.h: values and their file, new keys and buttons, and what the game gets to see of them
#define SDL_MAIN_HANDLED  // the test has its own main
#include <SDL.h>

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <set>
#include <sstream>
#include <thread>

#include "../src/pcmenu/Font.h"
#include "../src/pcmenu/Gallery.h"
#include "../setup/Session.h"
#include "../src/pcmenu/PagePaths.h"
#include "../src/pcmenu/Pages.h"
#include "../src/pcmenu/TabBar.h"
#include "Check.h"
#include "nn/hid.h"
#include "port/DynamicScale.h"
#include "port/Message.h"
#include "port/Advice.h"
#include "port/PcMenu.h"
#include "port/Photo.h"
#include "port/Port.h"
#include "port/Profiles.h"
#include "port/Quick.h"
#include "port/Settings.h"

namespace port { void HidHandleEvent(const SDL_Event& event); }  // hid/Hid.cpp
using namespace nn::hid;
using namespace port;
using namespace port::settings;

namespace {
constexpr uint64_t Bit(int b) { return 1ull << b; }
void Wait(int ms) { std::this_thread::sleep_for(std::chrono::milliseconds(ms)); }
std::string File(const std::string& path) {
    std::ifstream f(path);
    std::stringstream s;
    s << f.rdbuf();
    return s.str();
}
void Key(int scancode, bool down) {
    SDL_Event e = {};
    e.type = down ? SDL_KEYDOWN : SDL_KEYUP;
    e.key.keysym.scancode = (SDL_Scancode)scancode;
    SDL_PushEvent(&e);
    PumpEvents();
}
uint64_t Buttons() {
    Wait(5);
    uint32_t one = 0;
    NpadFullKeyState s;
    GetNpadState(&s, one);
    return s.buttons.bits;
}
void Settle() { Wait(60), Buttons(), Buttons(); }  // a short press is held for 50 ms and two reads
PadState Pad(uint64_t buttons, int lx = 0) {
    PadState p;
    p.connected = true;
    p.buttons = buttons;
    p.leftX = lx;
    p.kind = pcmenu::kXbox;
    return p;
}
void Press(uint64_t buttons, int lx = 0) {
    const PadState p = Pad(buttons, lx);
    InjectPad(0, &p);
    PumpEvents();
}
}  // namespace

// "Quit Game", the last row of the quick menu, up to its question; the pictures have to go on for that
void Images(int count) {
    const message::Picture* picture;
    float alpha;
    for (int i = 0; i < count; i++) message::Next(1280, 720, &picture, &alpha), Buttons(), Wait(10);
}
void Tap(int action) { Images(2), Press(Bit(PadButton(action))), Images(4), Press(0), Images(4); }
void AskQuit() {
    quick::Toggle();
    for (int i = 0; i < 9 && quick::Now().at != 8; i++) Images(4), Press(Bit(NpadButton_Up)), Images(4), Press(0);
    Images(4);
    CHECK(quick::Open() && quick::Now().at == 8 && quick::Now().rows[8].name == "Quit Game" && quick::Now().rows[8].value.empty());
    Press(Bit(PadButton(NpadButton_A)));
    CHECK(Buttons() == 0 && !quick::Open() && message::Choosing() && !QuitRequested());
    Press(0);
    for (int i = 0; i < 500 && !message::ChoiceShows(); i++) Images(1);
    Images(90);  // presses count only after a moment
    CHECK(message::Choosing());
}

// The window of port/Message.h: one row down or not, then take it or leave
static void AnswerWindow(bool down, bool take) {
    message::Picture const* picture;
    float alpha;
    for (int i = 0; i < 1000 && !message::ChoiceShows(); i++) message::Next(1280, 720, &picture, &alpha), Wait(20);  // the font may take long
    for (int i = 0; i < 40; i++) message::Next(1280, 720, &picture, &alpha), std::this_thread::sleep_for(std::chrono::milliseconds(20));
    for (int i = 0; i < 3; i++) message::ChoiceInput(false, false, false, false);
    if (down) message::ChoiceInput(false, true, false, false), message::ChoiceInput(false, false, false, false);
    message::ChoiceInput(false, false, take, !take), message::ChoiceInput(false, false, false, false);
}

// What port/Advice.h asks, and when. Nothing about the picture is chosen here, the quality is the standard one
static void Advice() {
    using namespace settings;
    const std::string path = GetConfig().settingsPath;
    const auto menu = [](int ms, bool paused) {  // a list of a menu is open for so long
        for (int i = 0; i < ms / 50; i++) {
            if (paused) advice::Plays(true);
            advice::ListRuns();
            Wait(50);
        }
    };
    const auto fresh = [&] {
        Flush();
        std::ofstream(HostPath(path), std::ios::trunc).flush();
        Load();
    };
    fresh();
    CHECK(Value(Quality) == 2 && Value(LevelAdvice) == 0);
    advice::Know({advice::Card::Discrete, 8ull << 30, 16000, 12, "A fast card"});
    menu(1000, false);
    CHECK(!message::Choosing() && Value(LevelAdvice) == 0);
    advice::Know({advice::Card::Integrated, 0, 16000, 8, "A slow card"});
    SetPosition(Shadows, 0), SetPosition(Shadows, 1);  // she has been there
    menu(1000, false);
    CHECK(!message::Choosing());
    fresh();
    Wait(1100);  // closed
    menu(300, false);
    CHECK(!message::Choosing());  // the menu opens first
    menu(1000, false);
    CHECK(message::Choosing() && Value(LevelAdvice) == 1 && Value(Quality) == 2);
    AnswerWindow(false, true);
    CHECK(Value(Quality) == 1 && Value(DynamicScale) == 1 && Value(FrameRate) == 60);
    menu(1000, false);
    CHECK(!message::Choosing());
    fresh();
    menu(1000, false);
    AnswerWindow(false, false);
    CHECK(Value(Quality) == 2 && Value(DynamicScale) == 0);
    Flush(), Load();
    menu(1000, false);
    CHECK(!message::Choosing() && Value(LevelAdvice) == 1);  // asked once, also over a start

    // in the game: nothing before the pause menu, and the suggested rate first
    advice::Plays(false);
    advice::Slow(60, 16.8, 10);
    menu(1000, true);
    CHECK(!message::Choosing());  // fast enough
    advice::Plays(false);
    advice::Slow(60, 22, 10);
    advice::ListRuns();
    CHECK(!message::Choosing() && Value(RateAdvice) == 0);
    menu(1000, true);
    CHECK(message::Choosing() && Value(RateAdvice) == 1);
    AnswerWindow(false, true);
    CHECK(Value(FrameRate) == 30);
    Reset(FrameRate);
    advice::Slow(60, 22, 10);
    menu(1000, true);
    CHECK(!message::Choosing());  // said before
    Reset(RateAdvice);
    advice::Slow(60, 22, 21);
    menu(1000, true);
    AnswerWindow(false, true);
    CHECK(Value(FrameRate) == 40 && Value(RateAdvice) == 1);
    advice::Slow(40, 30, 21);
    menu(1000, true);
    CHECK(message::Choosing());
    AnswerWindow(true, true);  // the second row: as it is
    CHECK(Value(FrameRate) == 40 && Value(RateAdvice) == 2);
    Reset(RateAdvice);
    advice::Slow(40, 30, 21);
    SetPosition(FrameRate, 2);  // changed meanwhile: that was about another rate
    menu(1000, true);
    CHECK(!message::Choosing());
    advice::Slow(60, 30, 29);
    SetPosition(Quality, 1);  // from the quick menu, after the note
    menu(1000, true);
    CHECK(!message::Choosing());
    for (const Id id : {LevelAdvice, RateAdvice}) Reset(id);
}

int main(int, char**) {
    const std::string path = (std::filesystem::temp_directory_path() / "mp4port_pcmenu_test.ini").string();
    std::filesystem::remove(path);
    Config config;
    config.video = config.audio = false;
    config.settingsPath = path;
    config.volume = 0.37f;
    CHECK(Initialize(config));
    uint32_t ids[] = {NpadId::Handheld, 0, 1};
    InitializeNpad();
    SetSupportedNpadIdType(ids, 3);
    SetSupportedNpadStyleSet({{7}});

    // ---- values: a start option stays as fine as it was given until the player moves it, and is not written down
    CHECK(Value(Volume) == 37 && Position(Volume) == 7);
    SetPosition(Volume, 7);
    CHECK(Value(Volume) == 37 && !Stored(Volume));
    SetPosition(Volume, 8);
    SetPosition(Contrast, 99);  // past the end
    CHECK(Value(Volume) == 40 && Value(Contrast) == 130);
    const int rates[] = {30, 40, 60, 90, 120, 144};
    for (int i = 0; i < 6; i++) {
        SetPosition(FrameRate, i);
        CHECK(Value(FrameRate) == rates[i] && Position(FrameRate) == i && Enabled(LoadRate));
    }
    SetPosition(FrameRate, LastPosition(FrameRate));
    CHECK(Value(FrameRate) == 0 && !Enabled(LoadRate));
    CHECK(Value(Supersampling) == 100 && Value(FullScale) == 1 && Enabled(Supersampling));
    SetPosition(Supersampling, 2);
    SetPosition(Resolution, LastPosition(Resolution));
    CHECK(Value(Supersampling) == 150 && !Enabled(Supersampling));  // 3840x2160 is the largest size
    Reset(Supersampling), Reset(Resolution);
    CHECK(Value(Upscaler) == 1 && !Enabled(Upscaler) && Enabled(Smoothing) && Fsr3Share() == 0);
    SetPosition(Upscaling, 1);  // 100 %: for FSR 3.1 alone, everything else stays as it is
    CHECK(Value(Upscaling) == kFullShare && Enabled(Supersampling) && Enabled(FullScale) && Enabled(Smoothing) && Fsr3Share() == 0);
    SetPosition(Upscaling, 3), SetPosition(Upscaler, 1);
    CHECK(Value(Upscaler) == 3 && !Fsr3Possible() && !Enabled(Upscaler) && Fsr3Share() == 0);  // only with Vulkan: FSR 1 takes its place
    Reset(Upscaling), Reset(Upscaler);
    CHECK(!Value(DynamicScale) && !Enabled(DynamicScale) && DynamicSide() == 100);  // Vulkan only
    CHECK(!Value(Hdr) && !Enabled(Hdr) && !Enabled(HdrWhite) && Value(HdrWhite) == 200 && Value(HdrPeak) == 1000);
    SetHdrPossible(true);
    CHECK(Enabled(Hdr) && !Enabled(HdrPeak));
    SetPosition(Hdr, 1), SetPosition(HdrWhite, LastPosition(HdrWhite)), SetPosition(HdrPeak, 0);
    CHECK(Enabled(HdrWhite) && Enabled(HdrPeak) && Value(HdrWhite) == 400 && Value(HdrPeak) == 400);
    Reset(Hdr), Reset(HdrWhite), Reset(HdrPeak), SetHdrPossible(false);
    {  // "Dynamic Resolution": a card that needs `work` ms for the full size, and a fifth of it whatever the size
        ScaleRule rule;
        double now = 0;
        int changes = 0, last = 100;
        const auto run = [&](double work, double seconds) {
            changes = 0;
            for (const double end = now + seconds; now < end; now += 1 / 60.0) {
                const double side = last / 100.0;
                const int next = rule.Next(work * (0.2 + 0.8 * side * side), 1000 / 60.0, now);
                changes += next != last, last = next;
            }
            return last;
        };
        CHECK(run(12, 20) == 100 && !changes);                // fast enough
        CHECK(run(16.5, 20) < 100 && last >= 80);             // a little too slow
        CHECK(run(30, 5) <= 70 && last >= 60);                // twice as slow: within seconds
        CHECK(run(30, 120) >= 60 && changes <= 4);            // and then it stays
        CHECK(run(100, 5) == 50);                             // no less than half
        CHECK(run(8, 1) == 50 && run(8, 40) == 100);          // back up step by step, not at once
        for (int i = 0; i < 8; i++) rule.Next(60, 1000 / 60.0, now), now += 1 / 60.0;  // one slow moment changes nothing
        CHECK(run(8, 5) == 100 && !changes);
    }
    CHECK(Value(FieldOfView) == 86 && Position(FieldOfView) == 3 && Value(Shadows) == 1);  // the game's own values are in reach
    SetPosition(FieldOfView, LastPosition(FieldOfView)), SetPosition(Shadows, 3);
    CHECK(Value(FieldOfView) == 120 && Value(Shadows) == 4 && !Pending(FieldOfView) && !Pending(Shadows));
    Reset(FieldOfView), Reset(Shadows);
    CHECK(Value(ObjectDetail) == 1 && LastPosition(ObjectDetail) == 3);
    SetPosition(ObjectDetail, 0);
    CHECK(Value(ObjectDetail) == 0);
    SetPosition(ObjectDetail, 3);
    CHECK(Value(ObjectDetail) == 4 && !Pending(ObjectDetail));
    CHECK(Compare() && Value(ObjectDetail) == 1);  // F4 shows the original
    CHECK(Compare() && Value(ObjectDetail) == 4);
    Reset(ObjectDetail);
    for (const auto id : {Occlusion, Reflections}) {  // off, low, high, ultra
        CHECK(Value(id) == 0 && LastPosition(id) == 3);
        SetPosition(id, 3);
        CHECK(Value(id) == 3 && !Pending(id) && Compare() && Value(id) == 0 && Compare() && Value(id) == 3);
        Reset(id);
    }
    CHECK(!Pending(Speakers));
    SetPosition(Speakers, 1);
    CHECK(Pending(Speakers));
    SetPosition(Speakers, 0);
    CHECK(!Pending(Speakers));
    // the renderer: read at the start only; one that did not work is taken back, in the file too if the player had chosen it
    CHECK(Value(Renderer) == 0 && !Pending(Renderer));
    Corrected(Renderer, 0);
    CHECK(!Stored(Renderer));
    SetPosition(Renderer, 1);
    CHECK(Pending(Renderer));
    Flush();
    CHECK(File(path).find("Renderer = 1") != std::string::npos);
    Load();
    CHECK(Value(Renderer) == 1 && Stored(Renderer) && !Pending(Renderer));
    Corrected(Renderer, 0);
    CHECK(Value(Renderer) == 0 && !Pending(Renderer));
    Flush();
    CHECK(File(path).find("Renderer = 0") != std::string::npos);
    Decided(Renderer, 1);  // the program's choice for a new player is kept as well
    CHECK(Value(Renderer) == 1 && Stored(Renderer) && !Pending(Renderer) && !Differs(Renderer));
    Flush();
    CHECK(File(path).find("Renderer = 1") != std::string::npos);
    Decided(Renderer, 0);
    Flush();
    CHECK(File(path).find("Volume = 40") != std::string::npos && File(path).find("Gamma") == std::string::npos);
    Load();
    CHECK(Value(Volume) == 40 && Value(Contrast) == 130 && Value(FrameRate) == 0);
    Reset(Volume), Reset(Contrast), Reset(FrameRate);
    CHECK(Value(Volume) == 100 && Value(Contrast) == 100 && Value(FrameRate) == 60);
    {
        std::ofstream f(path);
        f << "Volume = 900\nGamma = nonsense\nKey0 = #99999\nPad = 1 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15\nWhat = 1\n";
    }
    Load();  // changed by hand: nothing leaves its range
    CHECK(Value(Volume) == 100 && Value(Gamma) >= 70 && PadButton(0) == 0 && !Keys(0).empty());
    ResetKeys();

    // ---- the two sets of keys: that of the PC unless the player has keys of their own from before there was a choice
    CHECK(Value(KeySet) == 0 && Value(MouseLook) == 1 && !Differs(KeySet));
    CHECK(Keys(NpadButton_B)[0] == SDL_SCANCODE_SPACE && Keys(NpadButton_ZR).back() == kMouse1 && Keys(NpadButton_ZL).back() == kMouse1 + 2);
    for (int set = 0; set < kKeySets; set++) {
        SetPosition(KeySet, set);
        std::set<int> used;
        for (int a = 0; a < kKeyActions; a++) {
            CHECK(!Keys(a).empty() && Keys(a)[0] < kMouse1);  // everything works without a mouse too
            for (int k : Keys(a)) CHECK(used.insert(k).second);
        }
    }
    CHECK(Keys(NpadButton_ZR)[0] == SDL_SCANCODE_SPACE && Differs(KeySet));
    Flush();
    CHECK(File(path).find("KeySet = 1") != std::string::npos && File(path).find("Key0") == std::string::npos);
    Load();
    CHECK(Value(KeySet) == 1 && Value(MouseLook) == 1 && Keys(NpadButton_ZR)[0] == SDL_SCANCODE_SPACE);
    Reset(KeySet);
    CHECK(Keys(NpadButton_B)[0] == SDL_SCANCODE_SPACE && !Differs(KeySet));
    CHECK(Bind(NpadButton_B, SDL_SCANCODE_P) && Value(KeySet) == 0 && Differs(KeySet));  // a key of the player's own
    Flush(), Load();
    CHECK(Value(KeySet) == 0 && Keys(NpadButton_B)[0] == SDL_SCANCODE_P && Value(MouseLook) == 1);
    Reset(KeySet);
    CHECK(Keys(NpadButton_B)[0] == SDL_SCANCODE_SPACE && !Differs(KeySet));
    {
        std::ofstream f(path);
        f << "Key1 = #" << SDL_SCANCODE_P << "\n";
    }
    Load();  // written by an older version
    CHECK(Value(KeySet) == 1 && Value(MouseLook) == 0 && Keys(NpadButton_B)[0] == SDL_SCANCODE_P && Keys(NpadButton_ZR)[0] == SDL_SCANCODE_SPACE);
    Reset(KeySet), Reset(MouseLook);
    CHECK(Value(MouseLook) == 1);

    // ---- a key for a row: it does not reach the game, neither while it is pressed nor when it comes up late
    Press(0);
    const int old = Keys(0)[0];  // A
    Key(old, true);
    CHECK(Buttons() & Bit(NpadButton_A));
    Key(old, false);
    Settle();
    CHECK(Buttons() == 0);
    pcmenu::StartCapture(0);
    CHECK(pcmenu::Capturing(0));
    const int down = Keys(NpadButton_Down)[0];
    Key(down, true);  // the key of "down": would move the cursor
    CHECK(!pcmenu::Capturing(0) && Keys(0)[0] == down && Keys(NpadButton_Down)[0] == old);  // they traded places
    CHECK(Buttons() == 0);
    Key(down, false);
    Settle();
    CHECK(Buttons() == 0);
    Key(down, true);  // from now on it is A
    CHECK(Buttons() == Bit(NpadButton_A));
    Key(down, false);
    Settle();
    Buttons();
    // Escape leaves everything as it is; a controller's button does nothing to a row of the keyboard
    pcmenu::StartCapture(0);
    Press(Bit(NpadButton_B));
    CHECK(Buttons() == 0 && pcmenu::Capturing(0));
    Key(SDL_SCANCODE_ESCAPE, true);
    CHECK(!pcmenu::Capturing(0) && Keys(0)[0] == down);
    CHECK(Buttons() == 0);  // B is still held
    Key(SDL_SCANCODE_ESCAPE, false);
    Press(0);
    Buttons();
    Press(Bit(NpadButton_B));
    CHECK(Buttons() == Bit(NpadButton_B));
    Press(0);
    Buttons();

    // ---- a button for a row
    pcmenu::StartCapture(kKeyActions + NpadButton_X);
    Press(0, -32767);  // the stick would move the cursor too
    CHECK(Buttons() == 0);
    Wait(170);
    Press(Bit(NpadButton_B));
    CHECK(Buttons() == 0);
    CHECK(!pcmenu::Capturing(kKeyActions + NpadButton_X) && PadButton(NpadButton_X) == NpadButton_B && PadButton(NpadButton_B) == NpadButton_X);
    CHECK(Buttons() == 0);  // still held
    Press(0);
    Buttons();
    Press(Bit(NpadButton_B));
    CHECK(Buttons() == Bit(NpadButton_X));
    Press(0);
    Buttons();
    Flush();
    CHECK(File(path).find("Pad = 0 2 1 3") != std::string::npos);
    ResetKeys();
    CHECK(Keys(0)[0] == old && PadButton(NpadButton_B) == NpadButton_B);

    // whatever a place can give has a name (kinds 0-10 of launcher/rando_core.inc); a missing text is no crash
    for (int kind = 0; kind <= 10; kind++) CHECK(!message::InGameLanguage(("R_Item_k" + std::to_string(kind)).c_str()).empty());
    CHECK(message::InGameLanguage("R_Item_k99").empty());
    // ---- the randomizer: read at the start, a first seed comes by itself, the row of the seed takes digits
    {
        CHECK(!Value(Randomizer) && !Seed() && Value(RandoLogic) == 1 && !Value(RandoFree) && !Value(RandoColours) && !Value(RandoSmall) && pcmenu::EditedSeed().empty());
        SetPosition(Randomizer, 1);
        const uint32_t first = Seed();
        CHECK(first >= 1 && first <= 9999999 && Pending(Randomizer) && Pending(RandoSeed));
        SetPosition(Randomizer, 0), SetPosition(Randomizer, 1);
        CHECK(Seed() == first);
        NewSeed();
        CHECK(Seed() != first && Seed() >= 1 && Seed() <= 9999999);
        SetPosition(RandoSeed, 1234567);
        const auto key = [](int k) { Key(k, true), Key(k, false); };
        const auto pad = [](int b) {
            Press(Bit(b));
            CHECK(Buttons() == 0);
            Press(0), Buttons();
        };
        pcmenu::EditSeed();  // typed: a new number, digits come in from the right
        CHECK(pcmenu::EditedSeed() == "123456[7]" && !pcmenu::Capturing(0));
        key(SDL_SCANCODE_5), key(SDL_SCANCODE_KP_9), key(SDL_SCANCODE_0), key(SDL_SCANCODE_BACKSPACE), key(SDL_SCANCODE_8);
        CHECK(pcmenu::EditedSeed() == "000059[8]" && Seed() == 1234567);
        key(SDL_SCANCODE_RETURN);
        CHECK(pcmenu::EditedSeed().empty() && Seed() == 598);
        Buttons(), Buttons();
        pcmenu::EditSeed();  // more digits than there is room for
        for (int i = 0; i < 9; i++) key(SDL_SCANCODE_1 + i);
        CHECK(pcmenu::EditedSeed() == "345678[9]");
        key(SDL_SCANCODE_ESCAPE);
        CHECK(pcmenu::EditedSeed().empty() && Seed() == 598);
        Buttons(), Buttons();
        pcmenu::EditSeed();  // the controller: up and down turn a digit, left and right choose it
        pad(NpadButton_Up), pad(NpadButton_Up), pad(NpadButton_Left);
        CHECK(pcmenu::EditedSeed() == "00005[9]0");
        pad(NpadButton_Down), pad(NpadButton_Right), pad(NpadButton_Right);
        CHECK(pcmenu::EditedSeed() == "[0]000580");
        pad(NpadButton_Down);
        const uint64_t a = PadButton(NpadButton_A);
        Press(Bit((int)a));
        CHECK(Buttons() == 0 && Seed() == 9000580 && pcmenu::EditedSeed().empty());
        CHECK(Buttons() == 0);  // still held: the menu does not see it
        Press(0), Buttons();
        pcmenu::EditSeed();
        pad(NpadButton_Up), pad(NpadButton_B);
        CHECK(Seed() == 9000580 && pcmenu::EditedSeed().empty() && !pcmenu::TakeBack());
        pcmenu::EditSeed();
        key(SDL_SCANCODE_0), key(SDL_SCANCODE_RETURN);
        CHECK(Seed() == 9000580);  // 0 is none
        Buttons(), Buttons();
        pcmenu::EditSeed();
        for (int i = 0; i < 2; i++) Key(SDL_SCANCODE_UP, true), Key(SDL_SCANCODE_UP, false);
        key(Keys(NpadButton_A)[0]);  // whatever A is
        CHECK(Seed() == 9000582);
        Buttons(), Buttons();
        SetPosition(RandoFree, 1), SetPosition(RandoColours, 1), SetPosition(RandoSmall, 1);
        CHECK(Value(RandoSmall) == 1 && Pending(RandoSmall) && Enabled(RandoSmall));
        CHECK(Value(RandoColours) == 1 && Pending(RandoColours) && Enabled(RandoColours));
        CHECK(Value(RandoKeys) == 5 && !Enabled(RandoKeys) && Value(RandoHints) == 1 && Enabled(RandoHints));  // keys: only After the Story
        SetPosition(RandoStory, 1), SetPosition(RandoKeys, 1), SetPosition(RandoHints, 2);
        CHECK(Enabled(RandoKeys) && Value(RandoKeys) == 2 && !Pending(RandoKeys) && Value(RandoHints) == 2 && !Pending(RandoHints));
        CHECK(!Value(RandoShots) && Enabled(RandoShots));
        SetPosition(RandoShots, 1);
        CHECK(Value(RandoShots) == 1 && Pending(RandoShots));
        SetPosition(RandoShots, 0);
        SetPosition(RandoStory, 0), SetPosition(RandoKeys, 4), SetPosition(RandoHints, 1);
        CHECK(Value(RandoFree) == 1 && Pending(RandoFree) && Enabled(RandoFree));
        SetPosition(RandoLogic, 0);
        CHECK(!Enabled(RandoFree) && Value(RandoFree) == 1);  // grey, the choice stays
        Flush();
        const std::string file = File(path);
        CHECK(file.find("Randomizer = 1") != std::string::npos && file.find("RandoSeed = 9000582") != std::string::npos && file.find("RandoLogic = 0") != std::string::npos && file.find("RandoFree = 1") != std::string::npos && file.find("RandoSmall = 1") != std::string::npos && file.find("RandoColours = 1") != std::string::npos);
        // the variables are where it starts, the menu wins
        const auto env = [](const char* name, const char* value) {
#ifdef _WIN32
            _putenv_s(name, value);  // SDL_setenv does not reach getenv there
#else
            setenv(name, value, 1);
#endif
        };
        env("MP4_RANDOMIZER", "4000000000"), env("MP4_RANDOMIZER_LOGIC", "1"), env("MP4_RANDOMIZER_FREE", "0");
        Load();
        CHECK(Value(Randomizer) == 1 && Seed() == 9000582 && !Value(RandoLogic) && Value(RandoFree) == 1 && !Pending(RandoSeed));
        std::ofstream(path) << "";
        Load();
        CHECK(Value(Randomizer) == 1 && !Stored(Randomizer) && Seed() == 4000000000u && Value(RandoLogic) == 1 && !Value(RandoFree));
        SetPosition(RandoSeed, 1);
        CHECK(Seed() == 1);
        for (const char* no : {"0", "12x", "-3", "4294967296", ""}) {
            env("MP4_RANDOMIZER", no);
            Load();
            CHECK(!Value(Randomizer) && !Seed());
        }
        env("MP4_RANDOMIZER_LOGIC", "0"), env("MP4_RANDOMIZER_FREE", "1");
        Load();
        CHECK(!Value(RandoLogic) && Value(RandoFree) == 1);
        env("MP4_RANDOMIZER_LOGIC", ""), env("MP4_RANDOMIZER_FREE", "");
        std::ofstream(path) << "Randomizer = 1\nRandoSeed = 99999999\n";
        Load();
        CHECK(Seed() == 9999999);
        std::ofstream(path) << "";
        Load();
    }
    {  // profiles
        const std::string file = (std::filesystem::temp_directory_path() / "pc_profiles.ini").string();
        std::filesystem::remove(file);
        profiles::Start();
        CHECK(!profiles::Used(0) && !profiles::Used(profiles::kOwn) && profiles::Current() == profiles::kOwn);
        CHECK(profiles::Next(profiles::kOwn, 1) == profiles::kOwn);  // nothing to change to
        const int volume = Position(Volume), overlay = Position(Overlay), language = Position(Language);
        SetPosition(Volume, 3), SetPosition(Overlay, 1);
        profiles::Save(0, "  TV\n ");
        CHECK(profiles::Used(0) && profiles::Name(0) == "TV" && profiles::Current() == 0);
        SetPosition(Volume, 5);
        CHECK(profiles::Current() == profiles::kOwn);
        profiles::Save(2, "äöüäöüäöüäöüäöüäöü");  // cut after 16 signs, not inside one
        CHECK(profiles::Name(2) == "äöüäöüäöüäöüäöüä");
        SetPosition(Volume, 6), SetPosition(Overlay, 0);
        CHECK(profiles::Next(profiles::kOwn, 1) == 0 && profiles::Next(0, 1) == 2 && profiles::Next(2, 1) == 2);
        profiles::Load(0);
        CHECK(Position(Volume) == 3 && Position(Overlay) == 1 && profiles::Current() == 0);
        CHECK(profiles::Used(profiles::kOwn) && profiles::Next(0, -1) == profiles::kOwn);
        profiles::Load(2);
        CHECK(Position(Volume) == 5 && profiles::Current() == 2);
        profiles::Load(profiles::kOwn);  // what was set before the first one
        CHECK(Position(Volume) == 6 && Position(Overlay) == 0 && profiles::Current() == profiles::kOwn);
        CHECK(File(file).find("Language") == std::string::npos && File(file).find("[own]") != std::string::npos);
        profiles::Start();  // from the file
        CHECK(profiles::Used(0) && !profiles::Used(1) && profiles::Name(2) == "äöüäöüäöüäöüäöüä");
        SetPosition(Language, (language + 1) % (LastPosition(Language) + 1));
        const int other = Position(Language);
        profiles::Load(0);
        CHECK(Position(Volume) == 3 && Position(Language) == other);  // the language belongs to none
        profiles::Rename(0, "Couch"), profiles::Rename(1, "none"), profiles::Rename(2, "  ");
        CHECK(profiles::Name(0) == "Couch" && !profiles::Used(1) && profiles::Name(2) == "äöüäöüäöüäöüäöüä");
        profiles::Delete(0);
        CHECK(!profiles::Used(0) && Position(Volume) == 3);
        std::ofstream(file) << "[1]\r\nName = Old\r\nVolume = 9999\r\nNoSuchKey = 1\r\n[9]\r\nVolume = 0\r\n[2]\r\n";
        profiles::Start();
        CHECK(profiles::Name(0) == "Old" && profiles::Name(1) == "2" && !profiles::Used(2));
        profiles::Load(0);
        CHECK(Position(Volume) == LastPosition(Volume));
        std::filesystem::remove(file);
        profiles::Start();
        SetPosition(Volume, volume), SetPosition(Overlay, overlay), SetPosition(Language, language);
    }
    {  // the name of one
        const auto key = [](int k) { Key(k, true), Key(k, false); };
        const auto type = [](const char* text) {
            SDL_Event e = {};
            e.type = SDL_TEXTINPUT;
            SDL_strlcpy(e.text.text, text, sizeof e.text.text);
            port::HidHandleEvent(e);  // not SDL_PushEvent: sdl2-compat takes text only from SDL3 and crashes
        };
        std::string name;
        CHECK(!pcmenu::Editing() && pcmenu::EditedName().empty() && !pcmenu::NameDone(&name));
        pcmenu::EditName("Old");
        CHECK(pcmenu::Editing() && pcmenu::EditedName() == "[O]ld" && pcmenu::EditedSeed().empty());
        type("N"), type("ew");
        CHECK(pcmenu::EditedName() == "Ne[w]");
        key(SDL_SCANCODE_BACKSPACE), type("x");
        CHECK(pcmenu::EditedName() == "Ne[x]" && !pcmenu::NameDone(&name));
        key(SDL_SCANCODE_RETURN);
        CHECK(pcmenu::NameDone(&name) && name == "Nex" && !pcmenu::Editing() && !pcmenu::NameDone(&name));
        Settle();
        pcmenu::EditName("");  // the controller: a letter with up and down, then the next place
        const auto pad = [](int b) { Press(Bit(b)), Buttons(), Press(0), Buttons(); };
        pad(NpadButton_Up), pad(NpadButton_Up), pad(NpadButton_Right), pad(NpadButton_Up);
        CHECK(pcmenu::EditedName() == "B[a]");
        pad(NpadButton_B);
        CHECK(!pcmenu::Editing() && !pcmenu::NameDone(&name));
        Settle();
        pcmenu::EditName("");
        for (int i = 0; i < 20; i++) type("m");
        CHECK(pcmenu::EditedName() == std::string(15, 'm') + "[m]");
        key(SDL_SCANCODE_ESCAPE);
        CHECK(!pcmenu::NameDone(&name));
        Settle();
    }
    {  // the photo mode
        const auto hold = [](uint64_t buttons, int lx, int ms) {
            uint64_t seen = 0;
            Press(buttons, lx);
            for (int t = 0; t < ms; t += 10) Wait(5), seen |= Buttons();
            return seen;
        };
        CHECK(!photo::On() && !photo::Wanted());
        photo::Ask();
        CHECK(photo::Wanted() && !photo::On());
        photo::Started(true);  // the game's part
        photo::Look(0.5f);
        CHECK(photo::On() && !photo::Wanted() && photo::HelpShows() && photo::Now().right == 0);
        hold(0, 0, 40);
        CHECK(hold(0, 32767, 200) == 0 && photo::Now().right > 0.1f && std::fabs(photo::Now().forward) < 0.01f);
        const float right = photo::Now().right;
        CHECK(hold(Bit(NpadButton_ZR), 0, 100) == 0 && photo::Now().up > 0.02f && std::fabs(photo::Now().right - right) < 0.05f);
        hold(Bit(NpadButton_L), 0, 100);
        CHECK(photo::Now().zoom > 1);
        hold(Bit(PadButton(NpadButton_X)), 0, 40), hold(0, 0, 40);
        CHECK(!photo::HelpShows() && photo::On());
        hold(Bit(PadButton(NpadButton_A)), 0, 40), hold(0, 0, 40);
        CHECK(photo::Now().right == 0 && photo::Now().zoom == 1 && photo::On());
        CHECK(hold(Bit(PadButton(NpadButton_B)), 0, 40) == 0 && !photo::On());
        hold(0, 0, 60);
    }
    {  // the pictures of the quick menu and of the photo mode's line
        pcmenu::Font font;
        for (char16_t c = 32; c < 127; c++) font.signs[c] = {0, 30, 20, 30, 0, 0, 1, 1, 24};
        font.signs[u'2'].w = 8;  // one digit that looks different
        font.width = font.height = 4, font.picture.assign(16, 255);
        pcmenu::UseFont(font);
        const message::Picture* picture = nullptr;
        float alpha = 0;
        const auto shows = [&](int w, int h) {
            for (int i = 0; i < 25; i++) message::Next(w, h, &picture, &alpha), Wait(20);
            return message::Next(w, h, &picture, &alpha) && alpha == 1;
        };
        quick::Toggle();
        CHECK(shows(1280, 720) && picture->left && !picture->middle && picture->width < 640 && picture->height < 720);
        CHECK(picture->pixels.size() == (size_t)picture->width * picture->height);
        const uint32_t number = picture->number;
        CHECK(shows(1280, 720) && picture->number == number);  // drawn once
        const int volume = Position(Volume);
        SetPosition(Volume, volume ? volume - 1 : 1);
        CHECK(shows(1280, 720) && picture->number != number);
        SetPosition(Volume, volume);
        CHECK(shows(160, 90) && picture->width <= 160 && picture->height <= 90);
        quick::Toggle();
        CHECK(!message::Next(1280, 720, &picture, &alpha));
        photo::Started(true);
        CHECK(shows(1280, 720) && picture->low && picture->width <= 1280);
        quick::Toggle();
        CHECK(!quick::Open());  // not in the photo mode
        photo::Started(false);
        CHECK(!message::Next(1280, 720, &picture, &alpha));

        // the clock of a boss rush: drawn on another thread, then only its digits change; it keeps its place and size
        message::RunState run{61.25, 2, 10, false, false, "-0:01.20", 1};
        const auto runs = [&](int w, int h) {
            for (int i = 0; i < 25; i++) message::RunClock(run), message::Next(w, h, &picture, &alpha), Wait(20);
            return message::Next(w, h, &picture, &alpha);
        };
        CHECK(runs(1280, 720) && alpha == 1 && picture->low && !picture->title && picture->width <= 1280 && picture->pixels.size() == (size_t)picture->width * picture->height);
        const message::Picture before = *picture;
        run.seconds = 62.25;
        CHECK(runs(1280, 720) && picture->number != before.number && picture->width == before.width && picture->height == before.height && picture->pixels != before.pixels);
        const uint32_t stands = picture->number;
        run.pale = true;
        CHECK(runs(1280, 720) && picture->number == stands && alpha < 0.6f);
        run.pale = false, run.done = 10, run.best = true, run.seconds = 6000;  // more than an hour
        CHECK(runs(1280, 720) && picture->number != stands && alpha > 0.9f);
        CHECK(runs(160, 90) && picture->width <= 160 && picture->height <= 90);
        // the name of a boss: instead of the clock, from the middle on, and then the clock is back
        message::Title("Aberax", "Colossus", {1, 0.5f, 0});
        bool opens = false, whole = false;
        for (int i = 0; i < 90; i++) {
            message::RunClock(run);
            if (message::Next(1280, 720, &picture, &alpha) && picture->title) opens |= picture->open < 0.6f, whole |= picture->open == 1 && alpha == 1;
            Wait(20);
        }
        CHECK(opens && whole && picture->title && picture->width <= 1280 && picture->height < 360);
        for (int i = 0; i < 250 && picture->title; i++) message::RunClock(run), message::Next(1280, 720, &picture, &alpha), Wait(20);
        CHECK(!picture->title && picture->low);
        Wait(1100);
        for (int i = 0; i < 3; i++) message::Next(1280, 720, &picture, &alpha);
        CHECK(!message::Next(1280, 720, &picture, &alpha));  // nobody calls for it any more

        // messages: the game's own display takes them while it is seen and has settled, else they are drawn
        float seconds = 0;
        std::u16string text;
        const auto seen = [&](int ms, bool ask) {  // images with the helmet's displays; ask: a world runs
            const char* key = nullptr;
            for (int t = 0; t < ms && !key; t += 20) message::GameShows(), Wait(20), key = ask ? message::ForGame(&seconds) : nullptr;
            return std::string(key ? key : "");
        };
        CHECK(message::With("R_MsgPad", "A") == "Controller connected: \1A\2");
        message::GameShows();
        message::Show("R_MsgPad", "A");
        CHECK(!message::ForGame(&seconds) && !message::Next(1280, 720, &picture, &alpha));  // the displays come up
        CHECK(seen(2200, true) == "Port_Memo0" && seconds > 3 && !message::ForGame(&seconds));  // once
        const std::u16string on = {0xE, 0, 3, 4, 0xC5FF, 0xFF29}, off = {0xE, 0, 3, 4, 0, 0xFF00};
        CHECK(message::GameText("Port_Memo0", &text) && text == u"Controller connected: " + on + u"A" + off);
        CHECK(!message::GameText("Port_Memo4", &text) && !message::GameText("Port_Log0", &text) && !message::GameText("Port_Memo00", &text));
        message::ShowText("One\nTwo\nThree");
        CHECK(seen(60, true) == "Port_Memo1" && message::GameText("Port_Memo1", &text));
        CHECK(text == u"One\n" + std::u16string({0xE, 0, 2, 2, 85}) + u"Two\nThree" + std::u16string({0xE, 0, 2, 2, 100}));
        SetPosition(MessageSize, 4);
        CHECK(message::GameText("Port_Memo0", &text) && !text.compare(0, 5, std::u16string({0xE, 0, 2, 2, 200})));
        Reset(MessageSize);
        CHECK(message::GameText("Port_Memo0", &text) && !text.compare(0, 10, u"Controller"));  // an older one is still there
        // the pages of the scan visor: the game's own page end between them, the heading in the colour of what matters
        CHECK(message::ScanText({"\1Varmis\2\nA", "B"}) == on + u"Varmis" + off + u"\nA" + std::u16string({0xE, 0, 4, 0}) + u"B" && message::ScanText({}).empty());
        for (const char* boss : {"aberax", "fury", "archive", "volt", "ice", "pool", "core", "mines", "varmis", "finale"})
            CHECK(!message::InGameLanguage((std::string("R_RushWords_") + boss).c_str()).empty() && !message::InGameLanguage((std::string("R_RushTitle_") + boss).c_str()).empty());
        CHECK(!message::InGameLanguage("R_RushTitle_ex").empty() && !message::InGameLanguage("R_RushTitle_excarvex").empty());
        message::Show("R_MsgTv");
        CHECK(seen(1200, false).empty() && !message::Next(1280, 720, &picture, &alpha));
        CHECK(seen(500, false).empty() && shows(1280, 720) && !picture->corner && !message::ForGame(&seconds));  // no world took it: drawn
        SetPosition(Messages, 0), message::GameShows(), message::Show("R_MsgTv");
        CHECK(seen(60, true).empty());
        SetPosition(Messages, 1);
        // drawn without a panel: what matters in its own colour, a dark edge around, nothing at the corners
        Wait(600);
        for (int i = 0; i < 4; i++) message::Next(1280, 720, &picture, &alpha);
        message::ShowText("aa \1bb\2");
        CHECK(shows(1280, 720));
        const auto has = [&](uint32_t colour) { return std::count(picture->pixels.begin(), picture->pixels.end(), colour); };
        CHECK(has(0xFFFFE8A0) > 50 && has(0xFF6EE6FF) > 50 && picture->pixels.front() == 0 && picture->pixels.back() == 0);
    }
    {  // the quick menu
        constexpr uint64_t kMinus = 1ull << NpadButton_Minus;
        const auto hold = [](uint64_t buttons, int ms) {
            uint64_t seen = 0;
            Press(buttons);
            for (int t = 0; t < ms; t += 10) Wait(5), seen |= Buttons();
            return seen;
        };
        const int volume = Position(Volume);
        SetPosition(QuickButton, 1), SetPosition(Volume, 5);
        CHECK(!quick::Open() && hold(kMinus, 60) == 0);  // held back until it is known what it is
        CHECK(hold(0, 40) == kMinus);                    // let go early: the game gets it now
        CHECK(hold(0, 200) >= 0 && Buttons() == 0 && !quick::Open());
        CHECK(hold(kMinus, 600) == 0 && quick::Open());
        CHECK(hold(0, 60) == 0 && quick::Open() && quick::Now().at == 0 && quick::Now().rows.size() == 9);
        CHECK(hold(Bit(NpadButton_Right), 60) == 0 && Position(Volume) == 6);
        CHECK(hold(Bit(NpadButton_Right), 700) == 0 && Position(Volume) > 7);  // goes on while held
        hold(0, 40), hold(Bit(NpadButton_Left), 60), hold(0, 40);
        const int at = Position(Volume);
        hold(Bit(NpadButton_Down), 60), hold(0, 40);
        CHECK(quick::Now().at == 1 && Position(Volume) == at);
        hold(Bit(NpadButton_Up), 60), hold(0, 40), hold(Bit(NpadButton_Up), 60), hold(0, 40);
        CHECK(quick::Now().at == 8);  // from the first to the last
        for (const quick::Row& r : quick::Now().rows) CHECK(!r.name.empty());
        CHECK(!quick::Now().help.empty());
        CHECK(hold(Bit(PadButton(NpadButton_B)), 60) == 0 && !quick::Open());
        hold(0, 60);
        Key(SDL_SCANCODE_F2, true), Key(SDL_SCANCODE_F2, false);
        CHECK(quick::Open());
        Key(SDL_SCANCODE_F2, true), Key(SDL_SCANCODE_F2, false);
        CHECK(!quick::Open());
        // "Quit Game", the last row, asks first; "No" is chosen
        AskQuit(), Tap(NpadButton_B);
        CHECK(!message::Choosing() && !QuitRequested() && message::Answer() == message::kNoAnswer);  // nobody else gets the answer
        AskQuit(), Tap(NpadButton_A);
        CHECK(!message::Choosing() && !QuitRequested());
        AskQuit();
        message::Choose("", {}, {});  // another one takes its place
        CHECK(!message::Choosing() && !QuitRequested());
        hold(0, 60);
        SetPosition(QuickButton, 0);
        CHECK(hold(kMinus, 600) == kMinus && !quick::Open());  // as before
        hold(0, 60);
        SetPosition(QuickButton, 1), SetPosition(Volume, volume);
    }

    // ---- B on a page that has one before it is ours; on the others it is the game's
    pcmenu::ListRuns(), pcmenu::PageRuns(true);
    Press(Bit(NpadButton_B));
    CHECK(Buttons() == 0 && pcmenu::TakeBack() && !pcmenu::TakeBack());
    pcmenu::PageRuns(false);
    CHECK(Buttons() == 0);  // held over the change of the page: still not for the game
    Press(0);
    Buttons();
    Press(Bit(NpadButton_B));
    CHECK(Buttons() == Bit(NpadButton_B) && !pcmenu::TakeBack());
    Press(0);
    Buttons();

    // ---- Y sets a changed row back, for as long as that is offered; else it is the game's
    pcmenu::OfferReset();
    Press(Bit(NpadButton_Y));
    CHECK(Buttons() == 0 && pcmenu::TakeReset() && !pcmenu::TakeReset() && !pcmenu::TakeBack());
    std::this_thread::sleep_for(std::chrono::milliseconds(300));
    CHECK(Buttons() == 0);  // still held
    Press(0);
    Buttons();
    Press(Bit(NpadButton_Y));
    CHECK(Buttons() == Bit(NpadButton_Y) && !pcmenu::TakeReset());
    Press(0);
    Buttons();

    // ---- leaving the pages with a change that needs a restart: one question for each set of changes
    {
        const int was = Position(Renderer);
        const auto answer = AnswerWindow;
        pcmenu::AskRestart();
        CHECK(!Pending(Renderer) && !message::Choosing() && !pcmenu::RestartChosen());
        SetPosition(Renderer, was ? 0 : 1);
        pcmenu::AskRestart();
        CHECK(Pending(Renderer) && message::Choosing() && !pcmenu::RestartChosen());
        const auto waits = pcmenu::Waiting();
        CHECK(waits.size() == 1 && waits[0] == std::pair((int)Renderer, Position(Renderer)) && pcmenu::WaitingNames() == message::InGameLanguage("Renderer"));
        answer(false, false);
        CHECK(!message::Choosing() && !pcmenu::RestartChosen());
        pcmenu::AskRestart();
        CHECK(!message::Choosing());  // the same change: not again
        SetPosition(Renderer, was);
        pcmenu::AskRestart();
        CHECK(!message::Choosing());
        SetPosition(Renderer, was ? 0 : 1);
        pcmenu::AskRestart();
        CHECK(message::Choosing());
        answer(true, true);
        CHECK(!message::Choosing() && pcmenu::RestartChosen() && !pcmenu::RestartChosen());
        SetPosition(Renderer, was);
        pcmenu::AskRestart();
    }

    // ---- mouse: right is B, left confirms what lies under it, the wheel moves
    pcmenu::ListRuns();
    pcmenu::PointerMoved(0.5f, 0.5f);
    CHECK_NEAR(pcmenu::Where().x, 0, 1e-5);
    CHECK(pcmenu::PointerPressed(SDL_BUTTON_LEFT, true) && !(pcmenu::PointerButtons() & Bit(NpadButton_A)));  // nothing there
    pcmenu::PointerPressed(SDL_BUTTON_LEFT, false);
    pcmenu::SetHit(pcmenu::Hit::Press, pcmenu::Where().moves);
    pcmenu::PointerPressed(SDL_BUTTON_LEFT, true);
    CHECK(pcmenu::PointerButtons() == Bit(NpadButton_A));
    pcmenu::PointerPressed(SDL_BUTTON_LEFT, false);
    Wait(80);
    pcmenu::ListRuns();
    CHECK(pcmenu::PointerButtons() == 0);
    pcmenu::PointerWheel(-1);
    CHECK(pcmenu::PointerButtons() == Bit(NpadButton_Down));
    Wait(60);
    CHECK(pcmenu::PointerButtons() == 0);

    // ---- names: never empty, in every language
    for (int l = 0; l < pcmenu::kLangs; l++) {
        for (int k : {(int)SDL_SCANCODE_A, (int)SDL_SCANCODE_SPACE, (int)SDL_SCANCODE_SEMICOLON, (int)SDL_SCANCODE_KP_MULTIPLY, (int)SDL_SCANCODE_GRAVE, 511, kMouse1, kMouse1 + 4})
            CHECK(!pcmenu::Fitted(pcmenu::NameOfKey(k, l), (pcmenu::Lang)l).empty());
        for (int b = 0; b < kPadActions; b++)
            for (auto d : {pcmenu::kXbox, pcmenu::kPlayStation, pcmenu::kNintendo})
                CHECK(pcmenu::LetterOfButton(b, d) || !pcmenu::NameOfButton(b, d, l).empty());
    }
    // the game's compression, with made-up code tables: 256 codes of 8 bits, so every symbol is its own number
    {
        std::vector<uint8_t> tables(3 * 2048);
        for (int i = 0; i < 3 * 256; i++) tables[(size_t)i * 8] = 8, tables[(size_t)i * 8 + 3] = (uint8_t)i;
        std::string bits;
        auto put = [&](int value, int n) {
            while (n--) bits += (char)('0' + (value >> n & 1));
        };
        for (char c : std::string("abc")) put(0, 1), put(c, 8);
        put(1, 1), put(4, 8), put(3, 8), put(0, 8);  // 4 + 3 bytes from 3 back: runs into itself
        put(0, 1), put('!', 8);
        while (bits.size() % 8) bits += '0';
        std::string in = pcmenu::Pack((uint32_t)12);
        for (size_t i = 0; i < bits.size(); i += 8) in += (char)std::stoi(bits.substr(i, 8), nullptr, 2);
        CHECK(pcmenu::Unpack(in, 11, tables.data()) == "abcabcabca!");
        bool refused = false;
        try {
            pcmenu::Unpack(in, 1000, tables.data());
        } catch (const pcmenu::SceneError&) {
            refused = true;
        }
        CHECK(refused);
        std::string plain;  // and packed again: repeats, a run, the last unit
        for (int i = 0; i < 6000; i++) plain += (char)(i < 2000 ? i * i >> 5 : i < 4000 ? 0 : i % 48);
        const std::string packed = pcmenu::Repack(plain, tables.data());
        CHECK(packed.size() < plain.size() / 2 && pcmenu::Unpack(packed, plain.size(), tables.data()) == plain);
    }
    // our signs: inside the cell with an empty border, no two alike, and every button of the two controllers has a picture
    {
        std::vector<std::vector<uint8_t>> signs;
        for (int s = 0; s < pcmenu::kSymbols; s++) {
            const auto p = pcmenu::SymbolPicture((pcmenu::Symbol)s);
            CHECK(p.size() == 57 * 57 && *std::max_element(p.begin(), p.end()) > 200);
            for (int i = 0; i < 57; i++) CHECK(p[(size_t)i] < 128 && p[(size_t)i * 57] < 128 && p[(size_t)i * 57 + 56] < 128 && p[(size_t)56 * 57 + i] < 128);
            CHECK(std::find(signs.begin(), signs.end(), p) == signs.end());
            signs.push_back(p);
        }
        for (int b = 0; b < 12; b++) {
            CHECK(pcmenu::SymbolOfButton(b, pcmenu::kPlayStation) != 0);
            CHECK((pcmenu::SymbolOfButton(b, pcmenu::kXbox) != 0) == !pcmenu::LetterOfButton(b, pcmenu::kXbox));
            CHECK(!pcmenu::SymbolOfButton(b, pcmenu::kNintendo) && !pcmenu::SymbolOfButton(b, pcmenu::kKeyboard));
        }
        CHECK(pcmenu::SymbolOfButton(0, pcmenu::kPlayStation) == pcmenu::CodeOf(pcmenu::kRound));  // A lies right, where the circle is
        SetPosition(ButtonSymbols, 3);
        CHECK(pcmenu::ShownDevice() == pcmenu::kPlayStation);
        SetPosition(ButtonSymbols, 0);
        CHECK(pcmenu::ShownDevice() == pcmenu::Current());
    }
    // the menu's state machine: six pages in a ring, each with a way to the next, get a way to every other, in the order close, remember, open
    {
        using pcmenu::Bytes;
        const auto u = [](uint32_t v) { return Bytes{(char)v, (char)(v >> 8), (char)(v >> 16), (char)(v >> 24)}; };
        const auto node = [&](const char* name, const Bytes& links, uint32_t type, uint32_t message, size_t tail) {
            Bytes b = u((uint32_t)std::strlen(name)) + name + Bytes(16, 'g') + u((uint32_t)links.size() / 12) + links + u(type);
            b += message ? Bytes("\1\0", 2) + u(0x234988CF) + Bytes("\4\0", 2) + u(message) : Bytes(2, '\0');
            return b + Bytes(tail, '\0');
        };
        const auto link = [](int kind, int place) { return Bytes(8, '\0') + (char)place + Bytes(2, '\0') + (char)kind; };
        const char* const pages[] = {"MapFSM", "InventoryFSM", "ItemsFSM", "LogbookFSM", "OptionsFSM", "amiiboFSM"};
        constexpr uint32_t when = 0x06754815, tell = 0x5AA162C2, start = 0x50FDDE8D;
        Bytes states, conditions, actions;
        for (int i = 0; i < 6; i++) {
            const int next = (i + 1) % 6;
            states += node(pages[i], link(2, i), 0x9DAD0200, 0, 20);
            conditions += node("OnAction", link(3, 3 * i), when, 100 + (uint32_t)next, 5);
            actions += node("DoEvent", link(3, 3 * i + 1), tell, 200 + (uint32_t)i, 0) + node("DoEvent", link(3, 3 * i + 2), tell, 300 + (uint32_t)next, 0) +
                       node("DoEvent", link(1, next), tell, 400 + (uint32_t)next, 0);
        }
        Bytes body = u(6) + u(6) + u(18) + u(0) + u(1) + u(0) + u(0) + u(0) + u(4) + u(when) + u(6) + u(tell) + u(18) + u(start) + u(1) + u(0x9DAD0200) + u(6);
        body += states + conditions + actions + node("Start", link(1, 0), start, 0, 0);
        const auto size = [&](size_t n) { return u((uint32_t)n) + u(0); };
        const Bytes chunk = "FSMC" + size(body.size()) + Bytes(12, '\0') + body;
        const Bytes whole = "RFRM" + size(chunk.size()) + Bytes(8, '\0') + "FSMC" + u(27) + u(28) + chunk;
        int added = 0, again = -1;
        const Bytes more = pcmenu::AddPagePaths(whole, &added);
        CHECK(added == 24 && (uint8_t)more[56] == 6 && (uint8_t)more[60] == 30 && (uint8_t)more[64] == 42 && (uint8_t)more[96] == 30 && (uint8_t)more[104] == 42);
        CHECK(pcmenu::AddPagePaths(more, &again) == more && again == 0);
        for (const Bytes& bad : {whole.substr(0, whole.size() / 2), Bytes("RFRM"), whole + "x"}) {
            bool refused = false;
            try {
                pcmenu::AddPagePaths(bad);
            } catch (const std::exception&) {
                refused = true;
            }
            CHECK(refused);
        }
        // and the simple packing the machine is stored with: three bytes, then nine more out of them
        const Bytes packed = u(1) + Bytes("\x10" "abc\x60\x03", 6);
        CHECK(pcmenu::Unpack(packed, 12, nullptr) == "abcabcabcabc");
    }
    // the bar of the pause menu: three places become three and a half in the same width, the half one at the middle; the rows above them stay
    {
        constexpr int w = 256, h = 128;
        const auto places = [&](const std::vector<uint8_t>& p, int y) {  // runs of light texels from the left end to the middle
            int n = 0;
            for (int x = 1; x < 239; x++) n += p[(size_t)(y * w + x) * 4] > 128 && p[(size_t)(y * w + x - 1) * 4] <= 128;
            return n;
        };
        std::vector<uint8_t> p((size_t)w * h * 4);
        for (int y = 0; y < h; y++)
            for (int x = 0; x < w; x++) {
                const float at = (238.9f - (float)x) / (160 / 3.0f);  // in places from the middle
                p[(size_t)(y * w + x) * 4] = at > 0 && at < 3 && std::fabs(at - std::floor(at) - 0.5f) < 0.4f ? 255 : 0;
            }
        const std::vector<uint8_t> before = p;
        pcmenu::SevenPlaces(p.data(), w, h);
        CHECK(places(before, 100) == 3 && places(p, 100) == 4 && p[(size_t)(100 * w + 238) * 4] == 255);
        CHECK(std::equal(p.begin(), p.begin() + 76 * w * 4, before.begin()) && p[(size_t)(100 * w + 74) * 4] == 0);
        // the page's picture: the same from all sides, clear at the edge, and brighter around it when it is chosen
        std::vector<uint8_t> plain(80 * 80 * 4), lit = plain;
        pcmenu::DrawOverview(plain.data(), 80, 80, false), pcmenu::DrawOverview(lit.data(), 80, 80, true);
        const auto alpha = [](const std::vector<uint8_t>& q, int x, int y) { return q[(size_t)(y * 80 + x) * 4 + 3]; };
        CHECK(alpha(plain, 25, 25) == 255 && alpha(plain, 40, 40) == 0 && alpha(plain, 0, 0) == 0 && alpha(lit, 0, 0) == 0 && alpha(lit, 12, 25) > alpha(plain, 12, 25));
        for (int i = 0; i < 80; i++) CHECK(alpha(lit, i, 25) == alpha(lit, 79 - i, 25) && alpha(lit, i, 25) == alpha(lit, 25, i));
        // the bike's: two wheels open in the middle on one line, a body between and above them, clear at the edge. The lowest row comes first
        pcmenu::DrawBike(plain.data(), 80, 80, false), pcmenu::DrawBike(lit.data(), 80, 80, true);
        for (const int x : {19, 61}) CHECK(alpha(plain, x, 33) == 0 && alpha(plain, x, 23) == 255 && alpha(plain, x - 10, 33) == 255 && alpha(plain, x + 10, 33) == 255);
        CHECK(alpha(plain, 40, 52) == 255 && alpha(plain, 40, 11) == 0 && alpha(plain, 78, 61) == 0);
        for (int i = 0; i < 80; i++) CHECK(!alpha(lit, i, 0) && !alpha(lit, i, 79));
    }
    // the pages of single modes: not in the list, a row of "GameMode" leads to each, and back leads there
    {
        const auto pages = pcmenu::Pages(true);  // the title screen has all of them
        const auto& all = pcmenu::Categories();
        const auto leads = [](const std::vector<pcmenu::Entry>& page, int category) {
            return std::count_if(page.begin(), page.end(), [&](const auto& e) { return e.row == pcmenu::Row::Go && e.n == category; });
        };
        int below = 0;
        for (int n = 0; n < (int)all.size(); n++) {
            const int parent = pcmenu::ParentOf(n);
            CHECK(leads(pages[0], n) == (parent < 0) && all[(size_t)n].parent.empty() == (parent < 0));
            if (parent < 0) continue;
            CHECK((all[(size_t)parent].key == "GameMode" || all[(size_t)parent].key == "Graphics" || all[(size_t)n].key == "GameControls") && leads(pages[(size_t)parent + 1], n) == 1 && ++below);
        }
        CHECK(below == 7 && (int)pages.size() <= pcmenu::kPages);
        for (const auto& e : pages[0]) CHECK(e.label == all[(size_t)e.n].key);
    }
    // a setting is on one page only, and its name leads to it
    {
        std::set<int> seen;
        for (const auto& c : pcmenu::Categories())
            for (const auto& e : c.entries)
                if (e.row == pcmenu::Row::Setting) CHECK(seen.insert(e.n).second && pcmenu::SettingOf(pcmenu::LabelKey(settings::Of((settings::Id)e.n).key)) == (settings::OfGame((settings::Id)e.n) ? -1 : e.n));
        CHECK(seen.count(settings::Weather) && seen.count(settings::Glow) && seen.count(settings::TextureDetail) && pcmenu::SettingOf("Port_Overview") < 0);
    }
    // what differs from the standard: only the player's own choices, and neither the quality nor what the game keeps
    {
        const int was = Position(Glow);
        Reset(Glow);
        CHECK(!Differs(Glow));
        SetPosition(Glow, Position(Glow) ? 0 : 1);
        CHECK(Differs(Glow) && !Differs(Quality) && !Differs(LookX) && !Differs(RandoSeed));
        // the rows that lead there count it: the page itself, the one above, and all together
        const auto at = [](const char* key) {
            int n = 0;
            while (pcmenu::Categories()[(size_t)n].key != key) n++;
            return n;
        };
        const int light = at("LightPage"), graphics = at("Graphics"), audio = at("Audio");
        const int counts[] = {pcmenu::ChangedOn(light), pcmenu::ChangedOn(graphics), pcmenu::ChangedOn(pcmenu::kAllGo), pcmenu::ChangedOn(audio)};
        Reset(Glow);
        CHECK(!Differs(Glow) && pcmenu::ChangedOn(light) == counts[0] - 1 && pcmenu::ChangedOn(graphics) == counts[1] - 1);
        CHECK(pcmenu::ChangedOn(pcmenu::kAllGo) == counts[2] - 1 && pcmenu::ChangedOn(audio) == counts[3] && !pcmenu::ChangedOn(pcmenu::kBikeGo));
        SetPosition(Glow, was);
    }
    // every text of every page is there
    for (const auto& page : pcmenu::Pages(true))
        for (const auto& e : page)
            for (int l = 0; l < pcmenu::kLangs; l++)
                if (e.label.compare(0, 5, "Bind_") && !(e.row == pcmenu::Row::Action && e.n >= pcmenu::kLogRow))
                    CHECK(pcmenu::Text(e.label.c_str(), (pcmenu::Lang)l) != nullptr);
    // the pause menu shows three lines of a description, the rest would be cut off
    {
        auto all = pcmenu::Pages(false);
        all.insert(all.end(), pcmenu::BikePages().begin(), pcmenu::BikePages().end());
        std::set<std::string> tips{"FreeGame_Tip", "BossRush_Tip", "Randomizer_Tip"};  // "Game Mode" shows that of the chosen one
        for (const auto& page : all)
            for (const auto& e : page) tips.insert(e.tip + "_Tip");
        for (const std::string& tip : tips)
            for (int l = 0; l < pcmenu::kLangs; l++)
                if (const char* text = pcmenu::Text(tip.c_str(), (pcmenu::Lang)l)) {
                    const std::string lines = pcmenu::Wrap(text, (pcmenu::Lang)l);
                    const bool fits = std::count(lines.begin(), lines.end(), '\n') < 3;
                    if (!fits) std::printf("too long: %s %d\n", tip.c_str(), l);
                    CHECK(fits);
                }
    }
    for (const auto& e : pcmenu::BikePages()[0])
        for (int l = 0; l < pcmenu::kLangs; l++)
            CHECK(pcmenu::Text(e.label.c_str(), (pcmenu::Lang)l) && (e.tip.empty() || pcmenu::Text((e.tip + "_Tip").c_str(), (pcmenu::Lang)l)));
    CHECK(pcmenu::BikePages()[1].size() == pcmenu::kTitleRows && pcmenu::kActions < 0x100 && settings::kIds < 0x100);  // the messages of the rows
    {  // "Overview" ends with the areas, and the launcher fills these rows as those of the randomizer's list
        const auto& rows = pcmenu::BikePages()[pcmenu::kOverview];
        CHECK(rows.size() > (size_t)pcmenu::kAreaRows + 2 && rows[rows.size() - pcmenu::kAreaRows - 1].label == "Areas" && pcmenu::kAreaRows <= pcmenu::kListRows);
        for (int n = 0; n < pcmenu::kAreaRows; n++) CHECK(rows[rows.size() - pcmenu::kAreaRows + (size_t)n].n == pcmenu::kListRow + n);
    }
    // the rows of the radio log get theirs while the game runs: a place for each in the game's table
    for (int l = 0; l < pcmenu::kLangs; l++) {
        std::set<std::string> keys;
        pcmenu::AddMenuTexts((pcmenu::Lang)l, [&](const std::string& key, const std::string&, const char*) { keys.insert(key); });
        for (const int n : {0, (int)pcmenu::Categories().size() - 1, pcmenu::kBikeGo + (int)pcmenu::kLogPage, pcmenu::kAllGo}) {  // rows that lead to a page
            pcmenu::Row row;
            int number;
            const std::string key = pcmenu::ValueKey(pcmenu::Row::Go, n);
            CHECK(keys.count(key) && pcmenu::ValueOf(key, &row, &number) && row == pcmenu::Row::Go && number == n);
        }
        for (int row = 0; row < pcmenu::kLogRows; row++) {
            const std::string name = pcmenu::LogKey(row);
            CHECK(keys.count(pcmenu::LabelKey(name)) && keys.count(pcmenu::TipKey(name, false)) &&
                  keys.count(pcmenu::ValueKey(pcmenu::Row::Action, pcmenu::kLogRow + row)));
        }
    }
    // the quality: sets its settings, follows them, keeps the player's own values, and is not in the file
    for (int level = 0; level < kCustomQuality; level++) {
        SetPosition(Quality, level);
        CHECK(Value(Quality) == level);
        for (int i = 0; i < kIds; i++) CHECK(QualityValue((Id)i, level) == -1000 || Value((Id)i) == QualityValue((Id)i, level));
    }
    SetPosition(Anisotropy, Position(Anisotropy) - 1);
    CHECK(Value(Quality) == kCustomQuality && Value(Anisotropy) == 8);
    SetPosition(Quality, 0);
    CHECK(Value(Anisotropy) == 2 && Value(Supersampling) == 100);
    SetPosition(Quality, kCustomQuality);
    CHECK(Value(Quality) == kCustomQuality && Value(Anisotropy) == 8 && Value(Supersampling) == 200);
    Reset(Quality);
    CHECK(Value(Quality) == kCustomQuality);
    // shown in place of the player's values, which stay
    TryQuality(0);
    CHECK(TriedQuality() == 0 && Value(Supersampling) == 100 && Value(Resolution) == 720 && Position(Supersampling) == 3);
    TryQuality(-1);
    CHECK(TriedQuality() == -1 && Value(Supersampling) == 200);
    SetPosition(ColorFilter, 2);
    CHECK(Enabled(FilterStrength) && Compare() && Comparing() && TriedQuality() == -1);
    CHECK(Value(Supersampling) == 100 && Value(Anisotropy) == 0 && Value(ColorFilter) == 0 && Position(ColorFilter) == 2 && Enabled(FilterStrength));
    CHECK(Value(MessageSize) == 100 && Compare() && !Comparing() && Value(ColorFilter) == 2);
    Compare();
    SetPosition(MessageSize, 3);
    CHECK(Comparing() && Value(MessageSize) == 150);  // nothing of the picture
    SetPosition(ColorFilter, 0);
    CHECK(!Comparing() && Value(ColorFilter) == 0 && Value(Supersampling) == 200 && !Enabled(FilterStrength));
    Compare();
    Reset(MessageSize);
    CHECK(Comparing());
    Flush();
    CHECK(File(path).find("Quality") == std::string::npos && File(path).find("Supersampling = 200") != std::string::npos);
    Load();
    CHECK(Value(Quality) == kCustomQuality && Value(Anisotropy) == 8);
    for (Id id : {Resolution, Supersampling, FullScale, Anisotropy, TextureDetail, TextureMemory}) Reset(id);
    CHECK(Value(Quality) == 2);
    // "Handheld PC" sets a frame rate; the next level gives back the one before, a rate chosen meanwhile stays
    SetPosition(FrameRate, 4);
    SetPosition(Quality, 0);
    CHECK(Value(FrameRate) == 40 && UsualFrameRate() == 120);
    SetPosition(Quality, 1);
    CHECK(Value(FrameRate) == 120 && Value(Quality) == 1 && Value(Shadows) == 0 && Value(TextureMemory) == 1);
    SetPosition(Quality, 0), SetPosition(FrameRate, 0);
    CHECK(Value(Quality) == 0 && Value(FrameRate) == 30 && UsualFrameRate() == 30);
    SetPosition(Quality, 2);
    CHECK(Value(FrameRate) == 30);
    SetPosition(FrameRate, 1);
    SetPosition(Quality, 1);
    CHECK(Value(FrameRate) == 40);  // the player's own 40
    Reset(FrameRate), SetPosition(Quality, 2);
    CHECK(Value(FrameRate) == 60 && Value(Shadows) == 1);
    // the levels for slow cards switch the dynamic resolution on, which is no part of them; a trial of a level goes without it
    CHECK(Value(DynamicScale) == 0);
    SetPosition(Quality, 1);
    CHECK(Value(DynamicScale) == 1 && Value(Quality) == 1);
    TryQuality(2);
    CHECK(Value(DynamicScale) == 0);
    TryQuality(-1);
    CHECK(Value(DynamicScale) == 1);
    SetPosition(DynamicScale, 0);
    CHECK(Value(Quality) == 1);
    SetPosition(Quality, 0);
    CHECK(Value(DynamicScale) == 1);
    SetPosition(Quality, 3);
    CHECK(Value(DynamicScale) == 0 && Value(FrameRate) == 60);
    SetPosition(DynamicScale, 1), SetPosition(Quality, 4);
    CHECK(Value(DynamicScale) == 1);  // the player's own
    SetPosition(Quality, 0), SetPosition(Quality, 1), SetPosition(Quality, 2);
    CHECK(Value(DynamicScale) == 1);
    // the rate that the search for the best quality sets: the next level gives back the player's
    SetPosition(Quality, 0), LowerFrameRate(30);
    CHECK(Value(FrameRate) == 30 && UsualFrameRate() == 60 && Value(Quality) == 0);
    SetPosition(Quality, 1);
    CHECK(Value(FrameRate) == 60);
    LowerFrameRate(30), SetPosition(Quality, 0);
    CHECK(Value(FrameRate) == 40 && UsualFrameRate() == 60);
    SetPosition(Quality, 2);
    CHECK(Value(FrameRate) == 60);
    SetPosition(DynamicScale, 0), SetPosition(Quality, 2);
    SetValue(FrameRate, 30);
    CHECK(Value(FrameRate) == 30 && Position(FrameRate) == 0);
    Reset(FrameRate);
    // all scenes in real time with one switch: sets its settings, follows them, keeps the player's own choice, and is not in the file
    {
        const auto are = [](int all, int flight, int ending, int scenes) {
            return Value(LiveAll) == all && Value(IntroFlight) == flight && Value(LiveEnding) == ending && Value(LiveScenes) == scenes;
        };
        CHECK(are(0, 0, 0, 0) && !Pending(LiveAll) && Enabled(LiveAll));
        SetPosition(LiveAll, 1);
        CHECK(are(1, 1, 1, 1) && Pending(LiveAll) && Pending(LiveEnding) && Pending(LiveScenes) && !Differs(LiveAll) && Differs(LiveScenes));
        SetPosition(LiveEnding, 0);
        CHECK(are(kCustomScenes, 1, 0, 1));
        SetPosition(LiveAll, 0);
        CHECK(are(0, 0, 0, 0) && !Pending(LiveAll));
        SetPosition(LiveAll, 2);
        CHECK(are(kCustomScenes, 1, 0, 1));
        Reset(LiveAll);
        CHECK(are(kCustomScenes, 1, 0, 1));
        Flush();
        CHECK(File(path).find("LiveAll") == std::string::npos && File(path).find("IntroFlight = 1") != std::string::npos && File(path).find("LiveScenes = 1") != std::string::npos);
        Load();
        CHECK(are(kCustomScenes, 1, 0, 1) && !Pending(LiveAll));
        SetPosition(IntroFlight, 0);
        CHECK(are(kCustomScenes, 0, 0, 1) && !Pending(LiveAll));  // the flight needs no restart
        SetPosition(IntroFlight, 1), SetPosition(LiveEnding, 1);
        CHECK(are(1, 1, 1, 1) && Pending(LiveAll));
        // one page has all of them, the switch first
        const auto& all = pcmenu::Categories();
        const auto page = std::find_if(all.begin(), all.end(), [](const auto& c) { return c.key == "ScenesPage"; });
        const auto row = std::find_if(page->entries.begin(), page->entries.end(), [](const auto& e) { return e.row == pcmenu::Row::Setting && e.n == LiveAll; });
        CHECK(page->entries.end() - row > 4 && row[2].n == IntroFlight && row[3].n == LiveEnding && row[4].n == LiveScenes);
        for (Id id : {IntroFlight, LiveEnding, LiveScenes}) Reset(id);
        CHECK(are(0, 0, 0, 0));
        // a profile leaves them alone, as all of this page
        profiles::Save(3, "Scenes");
        SetPosition(LiveAll, 1);
        CHECK(profiles::Current() == 3);
        profiles::Load(3);
        CHECK(are(1, 1, 1, 1));
        profiles::Delete(3);
        SetPosition(LiveAll, 0);
    }
    // one row for the mode: it follows the three switches, and sets them
    {
        const auto are = [](int mode, int free, int rush, int rando) { return Value(PlayMode) == mode && Value(FreeGame) == free && Value(BossRush) == rush && Value(Randomizer) == rando; };
        const int seed = Value(RandoSeed);
        CHECK(are(kPlayNormal, 0, 0, 0) && !Pending(PlayMode) && !Differs(PlayMode));
        SetPosition(PlayMode, kPlayRush);
        CHECK(are(kPlayRush, 0, 1, 0) && Pending(PlayMode) && Differs(PlayMode));
        SetPosition(PlayMode, kPlayRando);
        CHECK(are(kPlayRando, 0, 0, 1) && Seed());
        SetPosition(PlayMode, kPlayFree);
        CHECK(are(kPlayFree, 1, 0, 0));
        SetPosition(BossRush, 1);
        CHECK(are(kPlayRush, 0, 1, 0));
        Flush();
        CHECK(File(path).find("PlayMode") == std::string::npos && File(path).find("BossRush = 1") != std::string::npos);
        Load();
        CHECK(are(kPlayRush, 0, 1, 0) && !Pending(PlayMode));
        SetPosition(PlayMode, kPlayNormal);
        CHECK(are(kPlayNormal, 0, 0, 0) && Pending(PlayMode));
        SetPosition(FreeGame, 1), Reset(PlayMode);
        CHECK(are(kPlayNormal, 0, 0, 0));
        SetPosition(FreeGame, 1), Reset(FreeGame);
        CHECK(are(kPlayNormal, 0, 0, 0));
        SetPosition(RandoSeed, seed), Flush(), Load();
        CHECK(!Pending(PlayMode));
    }
    Advice();
    // the end: after the settings are written, once, and it says whether to start again
    static int ends = 0;
    static bool again = false;
    AtQuit([](bool restart) { ends++, again = restart; });
    PumpEvents();
    CHECK(ends == 0);
    Wait(250);  // the quick menu stays shut while a menu of the game is open
    AskQuit(), Tap(NpadButton_Down);  // "Quit Game" in the quick menu, and "yes"
    CHECK(message::Choosing() && !QuitRequested() && ends == 0);
    Tap(NpadButton_A);
    CHECK(!message::Choosing() && QuitRequested() && ends > 0 && !again);
    SetPosition(Sharpening, 3);
    const int before = ends;
    Quit(true);
    CHECK(!PumpEvents() && ends == before + 1 && again);
    CHECK(File(path).find("Sharpening = 3") != std::string::npos);
    Shutdown();
    std::filesystem::remove(path);
    // the launchers (port/setup) write the same file: their keys and values are the ones here
    const auto of = [](const std::string& key) {
        for (int i = 0; i < settings::kIds; i++)
            if (key == settings::Of((settings::Id)i).key) return i;
        return -1;
    };
    const auto fits = [](const settings::Info& s, int v) {
        if (s.kind == settings::Kind::Switch) return v == 0 || v == 1;
        if (s.kind == settings::Kind::Slider) return v >= s.low && (v - s.low) % s.step == 0 && (v - s.low) / s.step <= s.last;
        return std::find(s.values.begin(), s.values.end(), v) != s.values.end();
    };
    for (const setup::Option& o : setup::kOptions) {
        const int id = of(o.key);
        CHECK(id >= 0 && settings::Of((settings::Id)id).standard == o.standard);
        for (const setup::Choice& c : o.choices) CHECK(id >= 0 && fits(settings::Of((settings::Id)id), c.value));
    }
    CHECK(settings::Of(settings::Renderer).key == std::string("Renderer") && settings::Of(settings::Renderer).values.size() == std::size(setup::kRenderers));
    CHECK(setup::kCustom == settings::kCustomQuality);
    for (int level = 0; level < setup::kCustom; level++) {
        int same = 0, all = 0;
        for (int i = 0; i < settings::kIds; i++) all += settings::QualityValue((settings::Id)i, level) != -1000;
        for (const auto& [key, value] : setup::QualityValues(level)) same += of(key) >= 0 && settings::QualityValue((settings::Id)of(key), level) == std::stoi(value);
        CHECK(same == all && all == (int)setup::QualityValues(level).size());
    }
    for (int level = 0; level < setup::kCustom; level++)
        for (const auto& [key, value] : setup::QualityValues(level)) CHECK(of(key) >= 0 && fits(settings::Of((settings::Id)of(key)), std::stoi(value)));
    for (const auto& [key, value] : setup::QualityValues(2)) CHECK(std::stoi(value) == settings::Of((settings::Id)of(key)).standard);  // "Original"

    // the windows of the randomizer's finds, made of the game's texts: another name in a title, and the part about the use without its heading
    const std::u16string colour{0x0E, 0, 3, 4, 0xFF00, 0xFF9D}, plain{0x0E, 0, 3, 4, 0, 0xFF00}, page{0x0E, 0, 4, 0};
    const pcmenu::GameText game = [&](const char* key) -> std::u16string {
        const std::string k = key;
        if (k.starts_with("Menu_Inventory")) return u"NAME";
        if (k.starts_with("Acquire_")) return u"<" + colour + pcmenu::Utf16(k) + u" " + plain + u"got>" + page + u"more";
        return u"about\n\n" + colour + u"Use" + plain + u"\nHold it to\nswing on Grapple-\nPoints\n\nplan\n\nrest";
    };
    int whole = 0;
    std::set<std::string> keys;
    for (const pcmenu::Variant& v : pcmenu::FoundTexts()) {
        CHECK(keys.insert(v.key).second);
        if (!v.whole) continue;
        whole++;
        const bool crystals = v.key.starts_with("Port_FoundCrystals"), beam = v.key == "Port_FoundItem_bc4e562d";
        const std::u16string de = v.whole(pcmenu::kDe, game), ja = v.whole(pcmenu::kJa, game);
        if (crystals) {
            CHECK(de.starts_with(u"Du bekommst: " + colour) && de.ends_with(u" Kristalle" + plain));
            continue;
        }
        const std::u16string title = u"<" + colour + (beam ? u"GRAPPLE BEAM " : u"NAME ") + plain + u"got>" + page;
        CHECK(de == title + u"Hold it to swing on Grapple-Points");
        CHECK(ja == title + u"Hold it to\nswing on Grapple-\nPoints");
    }
    CHECK(whole == 9);
    // a long use goes on, sentence by sentence, on more pages
    const std::u16string half = std::u16string(90, u'a') + u".", brief = u"Short. Tiny.";
    const auto useOf = [&](const std::u16string& use) {
        for (const pcmenu::Variant& v : pcmenu::FoundTexts())
            if (v.key == "Port_FoundItem_357f91cb")
                return v.whole(pcmenu::kDe, [&](const char* key) { return *key == 'I' ? u"a\n\n" + plain + use + u"\n\nb" : std::u16string(u"T"); });
        return std::u16string();
    };
    CHECK(useOf(brief) == u"T" + page + brief && useOf(half + u" " + half) == u"T" + page + half + page + half);
    CHECK(useOf(brief + u" " + half + u"\n" + half) == u"T" + page + brief + u" " + half + page + half);

    // the gallery: L and R turn its tabs and the game sees nothing of them; a click on a name too
    Press(0), Settle();
    pcmenu::TakeTabs();
    pcmenu::OfferTabs();
    Press(Bit(NpadButton_R));
    CHECK(!(Buttons() & Bit(NpadButton_R)) && pcmenu::TakeTabs() == 1 && pcmenu::TakeTabs() == 0);
    Press(0), Settle();
    pcmenu::OfferTabs();
    Press(Bit(NpadButton_L));
    CHECK(!(Buttons() & Bit(NpadButton_L)) && pcmenu::TakeTabs() == -1);
    Press(0), Settle(), Wait(300);
    Press(Bit(NpadButton_L));  // elsewhere they are the game's
    CHECK((Buttons() & Bit(NpadButton_L)) && pcmenu::TakeTabs() == 0);
    Press(0), Settle();
    // its films: every one has a name, and what is ours says which scene unlocks it
    int own = 0;
    for (size_t i = 0; i < pcmenu::Films().size(); i++) {
        const pcmenu::Film& film = pcmenu::Films()[i];
        CHECK(pcmenu::Text(("Film_" + std::to_string(i)).c_str(), pcmenu::kDe) != nullptr);
        if (film.watch) {  // the game draws it, with a picture of the gallery's own or out of a film
            CHECK(film.scene && std::strlen(film.scene) == 32 && (film.movie ? film.package && !film.picture : std::strlen(film.picture) == 32 && std::strlen(film.large) == 32));
            continue;
        }
        CHECK(film.movie ? film.scene && std::strlen(film.scene) == 32 && std::strlen(film.movie) == 32 && film.package && !film.picture : std::strlen(film.picture) == 8);
        own += film.movie != nullptr;
    }
    CHECK(own == 10 && pcmenu::Films().size() == 30 && pcmenu::FilmOrder().size() == 30);
    {
        const std::filesystem::path save = std::filesystem::temp_directory_path() / "mp4port_gallery_test";
        std::filesystem::create_directories(save);
        CHECK(!pcmenu::Seen(1, save));
        std::string d(5000, '\0');
        auto add = [&](const std::string& s) { d += s; };
        add("SYST"), add(std::string("\0\0\0\1\2\0\0\0", 8)), add(std::string(16, 'x'));
        for (const char* s = pcmenu::Films()[1].scene; *s; s += 2) d += (char)std::strtol(std::string(s, 2).c_str(), nullptr, 16);
        std::ofstream(save / "save.bin", std::ios::binary) << d;
        CHECK(pcmenu::Seen(1, save) && !pcmenu::Seen(6, save) && !pcmenu::Seen(0, save));
        d.resize(d.size() - 1);  // a file that ends early
        std::ofstream(save / "save.bin", std::ios::binary) << d;
        CHECK(!pcmenu::Seen(1, save));
        std::filesystem::remove(save / "save.bin"), std::filesystem::remove(save);
    }
    {  // BC1: a plain block, and one with two colours
        std::vector<uint8_t> p(8 * 4 * 4, 255);
        for (int y = 0; y < 4; y++)
            for (int x = 4; x < 8; x++) std::fill_n(&p[(size_t)(y * 8 + x) * 4], 3, (uint8_t)(x < 6 ? 255 : 0));
        const std::string b = pcmenu::Bc1(p.data(), 8, 4);
        const auto at = [&](size_t i) { return (unsigned)(uint8_t)b[i] | (unsigned)(uint8_t)b[i + 1] << 8; };
        CHECK(b.size() == 16 && at(0) == 0xFFFF && at(2) == 0xFFFF && at(8) > 0xE000 && at(10) < 0x1000 && at(12) == 0x5050 && at(14) == 0x5050);
    }
    {  // which version this is, below the title's menu
        using pcmenu::VersionText;
        CHECK(VersionText("0.5.0 pre-release", "1234abcd", nullptr) == u"v0.5.0 (Pre-Release), Build 1234abcd" && VersionText("0.5.0 pre-release", "1234abcd", "0.5.0") == u"v0.5.0 (Pre-Release)");
        CHECK(VersionText("0.5.0 pre-release", "1234abcd", "0.6.0") == u"v0.6.0" && VersionText("0.6.0", "1234abcd", "0.6.0") == u"v0.6.0");
        CHECK(VersionText("", "1234abcd", "") == u"Build 1234abcd" && VersionText("", "", nullptr).empty());
    }
    return Done();
}
