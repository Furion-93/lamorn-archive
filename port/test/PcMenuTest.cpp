// port/Settings.h, port/PcMenu.h: values and their file, new keys and buttons, and what the game gets to see of them
#define SDL_MAIN_HANDLED  // the test has its own main
#include <SDL.h>

#include <algorithm>
#include <chrono>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <thread>

#include "../src/pcmenu/Font.h"
#include "../setup/Session.h"
#include "../src/pcmenu/Pages.h"
#include "Check.h"
#include "nn/hid.h"
#include "port/PcMenu.h"
#include "port/Port.h"
#include "port/Settings.h"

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
    const int rates[] = {60, 90, 120, 144};
    for (int i = 0; i < 4; i++) {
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
    CHECK(Value(FieldOfView) == 86 && Position(FieldOfView) == 3 && Value(Shadows) == 1);  // the game's own values are in reach
    SetPosition(FieldOfView, LastPosition(FieldOfView)), SetPosition(Shadows, 2);
    CHECK(Value(FieldOfView) == 120 && Value(Shadows) == 4 && !Pending(FieldOfView) && !Pending(Shadows));
    Reset(FieldOfView), Reset(Shadows);
    CHECK(Value(ObjectDetail) == 1 && LastPosition(ObjectDetail) == 2);
    SetPosition(ObjectDetail, 2);
    CHECK(Value(ObjectDetail) == 4 && !Pending(ObjectDetail));
    CHECK(Compare() && Value(ObjectDetail) == 1);  // F4 shows the original
    CHECK(Compare() && Value(ObjectDetail) == 4);
    Reset(ObjectDetail);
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

    // ---- the randomizer: read at the start, a first seed comes by itself, the row of the seed takes digits
    {
        CHECK(!Value(Randomizer) && !Seed() && Value(RandoLogic) == 1 && !Value(RandoFree) && pcmenu::EditedSeed().empty());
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
        SetPosition(RandoFree, 1);
        CHECK(Value(RandoFree) == 1 && Pending(RandoFree) && Enabled(RandoFree));
        SetPosition(RandoLogic, 0);
        CHECK(!Enabled(RandoFree) && Value(RandoFree) == 1);  // grey, the choice stays
        Flush();
        const std::string file = File(path);
        CHECK(file.find("Randomizer = 1") != std::string::npos && file.find("RandoSeed = 9000582") != std::string::npos && file.find("RandoLogic = 0") != std::string::npos && file.find("RandoFree = 1") != std::string::npos);
        // the variables are where it starts, the menu wins
        const auto env = [](const char* name, const char* value) { SDL_setenv(name, value, 1); };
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
    // every text of every page is there
    for (const auto& page : pcmenu::Pages())
        for (const auto& e : page)
            for (int l = 0; l < pcmenu::kLangs; l++)
                if (e.label.compare(0, 5, "Bind_")) CHECK(pcmenu::Text(e.label.c_str(), (pcmenu::Lang)l) != nullptr);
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
    for (Id id : {Resolution, Supersampling, FullScale, Anisotropy, TextureDetail}) Reset(id);
    CHECK(Value(Quality) == 1);
    // the end: after the settings are written, once, and it says whether to start again
    static int ends = 0;
    static bool again = false;
    AtQuit([](bool restart) { ends++, again = restart; });
    PumpEvents();
    CHECK(ends == 0);
    SetPosition(Sharpening, 3);
    Quit(true);
    CHECK(!PumpEvents() && ends == 1 && again);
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
    for (const auto& [key, value] : setup::QualityValues(1)) CHECK(std::stoi(value) == settings::Of((settings::Id)of(key)).standard);  // "Original"
    return Done();
}
