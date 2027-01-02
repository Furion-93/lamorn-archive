// Input with an injected controller, the vibration graph of the engine, a BNVIB file, and nn::oe.
#include "nn/hid.h"

#define SDL_MAIN_HANDLED  // the test has its own main
#include <algorithm>
#include <atomic>
#include <SDL.h>

#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <thread>
#include <vector>

#include "../src/hid/Devices.h"
#include "../src/hid/HidDevices.h"
#include "../src/hid/ZeroDrift.h"
#include "Check.h"
#include "../src/pcmenu/Font.h"
#include "nn/oe.h"
#include "nn/os.h"
#include "nvn/nvn_port.h"
#include "port/MouseMotion.h"
#include "port/Pause.h"
#include "port/Settings.h"
#include "port/Port.h"

using namespace nn::hid;

// The mouse as the motion sensor: nothing is lost between uneven images, and strokes beyond the edge do not move the middle.
static void TestMouseMotion() {
    port::MouseSmoother smoother;
    double turned = 0;
    int given = 0;
    for (int i = 0; i < 400; i++) {
        const float seconds = i % 7 == 0 ? 0.09f : i % 3 ? 0.0021f : 0.0083f;
        const int counts[2] = {i < 300 ? i % 11 : 0, 0};
        float rate[2];
        smoother.Take(counts, seconds, rate);
        turned += (double)(rate[0] * seconds), given += counts[0];
    }
    CHECK(std::fabs(turned - given) < 0.5);

    constexpr float kEdge = port::MouseCursor::kEdge;
    port::MouseCursor cursor;
    const auto step = [&](float right, float up, bool centred = false, float hand = 0) {
        const float way[2] = {right, up};
        float at[2] = {hand, 0}, speed[2] = {};
        cursor.Step(centred, way, at, speed);
        CHECK(std::fabs(speed[0] - right * 64) < 1e-4f && std::fabs(speed[1] - up * 64) < 1e-4f);  // free aim gets every turn
        return std::vector<float>{at[0], at[1]};
    };
    CHECK(std::fabs(step(0.01f, 0)[0] - 0.04f) < 1e-5f);
    for (int i = 0; i < 50; i++) step(0.05f, 0.05f);  // two and a half turns, past the pole
    CHECK(std::fabs(step(0, 0)[0] - kEdge) < 1e-5f && std::fabs(step(0, 0)[1] - kEdge) < 1e-5f);
    CHECK(std::fabs(step(-0.01f, -0.01f)[0] - (kEdge - 0.04f)) < 1e-5f);  // and back at once
    CHECK(step(0.02f, 0, true)[0] == 0);                                  // the game takes this for the middle
    CHECK(std::fabs(step(0.02f, 0, false, 0.25f)[0] - kEdge) < 1e-5f);    // with a controller that points to the right
}

// The mouse turns the view itself: every count once, none from before a break, and the aim point takes them over while a target is locked.
static void TestMouseAim() {
    using port::MouseAim;
    MouseAim aim;
    int got[2];
    int64_t now = 1000000000;
    const auto move = [&](int right, int down) { aim.counts[0] += right, aim.counts[1] += down; };
    CHECK(!aim.InUse(now));
    move(500, 500);  // in a menu, as a ball
    CHECK(aim.Take(MouseAim::kView, now, got) && got[0] == 0 && got[1] == 0 && aim.InUse(now));
    int sum = 0;
    for (int i = 0; i < 100; i++) {
        move(i % 7, -1);
        CHECK(aim.Take(MouseAim::kView, now += i % 9 * 4000000, got) && got[1] == -1);
        sum += got[0];
    }
    move(20000, 0);  // as fast as it likes
    CHECK(aim.Take(MouseAim::kView, now += 8000000, got) && got[0] == 20000 && sum == 14 * 21 + 1);
    CHECK(!aim.Take(MouseAim::kPoint, now, got));  // no target
    move(9, 9);
    CHECK(!aim.Take(MouseAim::kLocked, now += 8000000, got));  // locked now: what turned the view does not move the aim point
    CHECK(aim.Take(MouseAim::kPoint, now, got) && got[0] == 0);
    move(5, 6);
    CHECK(!aim.Take(MouseAim::kLocked, now += 8000000, got));
    CHECK(aim.Take(MouseAim::kPoint, now, got) && got[0] == 5 && got[1] == 6);
    CHECK(aim.Take(MouseAim::kView, now += 8000000, got) && got[0] == 0);
    // locked, and nothing moves the aim point (a scene has her, she fires rockets): what comes in meanwhile turns no view afterwards
    for (int i = 0; i < 20; i++) {
        move(100, 50);
        CHECK(!aim.Take(MouseAim::kLocked, now += 8000000, got));
    }
    CHECK(aim.counts[0] == 0);
    move(7, 0);
    CHECK(aim.Take(MouseAim::kPoint, now, got) && got[0] == 7);  // it goes on with what is new
    for (const bool asks : {false, true}) {  // let go: one step stands still, then the view turns again
        CHECK(!aim.Take(MouseAim::kLocked, now += 8000000, got));
        move(2000, 2000);
        if (asks) CHECK(aim.Take(MouseAim::kPoint, now, got) && got[0] == 2000);
        move(2000, 2000);
        CHECK(aim.Take(MouseAim::kView, now += 8000000, got) && got[0] == 0 && got[1] == 0);
        move(3, 4);
        CHECK(aim.Take(MouseAim::kView, now += 8000000, got) && got[0] == 3 && got[1] == 4);
    }
    // while the stick picks a point of the target the mouse is the stick, and none of its counts come twice
    CHECK(!aim.Take(MouseAim::kPick, now, got) && aim.InUse(now));  // no target
    CHECK(!aim.Take(MouseAim::kLocked, now += 8000000, got) && aim.InUse(now));
    for (int i = 0; i < 3; i++) {
        move(40, 0);
        CHECK(!aim.Take(MouseAim::kPick, now, got) && got[0] == 0 && !aim.InUse(now));
        CHECK(!aim.Take(MouseAim::kLocked, now += 8000000, got) && !aim.InUse(now));
    }
    move(40, 0);
    CHECK(aim.Take(MouseAim::kPoint, now, got) && got[0] == 0 && aim.InUse(now));
    move(6, 0);
    CHECK(!aim.Take(MouseAim::kLocked, now += 8000000, got) && aim.Take(MouseAim::kPoint, now, got) && got[0] == 6);
    CHECK(!aim.Take(MouseAim::kLocked, now += 8000000, got) && !aim.Take(MouseAim::kPick, now, got));
    CHECK(!aim.InUse(now) && !aim.Take(MouseAim::kLocked, now += 8000000, got) && !aim.InUse(now));
    CHECK(!aim.Take(MouseAim::kLocked, now += 8000000, got) && aim.InUse(now));  // it stopped picking, and nothing moves the aim point
    CHECK(aim.Take(MouseAim::kView, now += 8000000, got) && aim.InUse(now));  // let go meanwhile
    CHECK(!aim.InUse(now += MouseAim::kFresh) && !aim.Take(MouseAim::kPoint, now, got));  // on the bike: the right stick again
}

int main(int, char**) {
    TestMouseMotion();
    TestMouseAim();
    port::Config config;
    config.video = config.audio = false;
    CHECK(port::Initialize(config));

    port::settings::SetPosition(port::settings::QuickButton, 0);  // it holds "-" back until it is let go (PcMenuTest)

    // the calls of InputDevices' constructor
    uint32_t ids[] = {NpadId::Handheld, 0, 1, 2, 3, 4, 5, 6, 7};
    InitializeNpad();
    SetSupportedNpadIdType(ids, 9);
    SetSupportedNpadStyleSet({{7}});
    SetNpadJoyHoldType(NpadJoyHoldType_Horizontal);

    port::PadState p;
    port::InjectPad(1, &p);
    p.connected = true;
    p.buttons = 1ull << NpadButton_A | 1ull << NpadButton_ZR;
    p.leftX = -32767;
    p.gyro[2] = 0.25f;
    port::InjectPad(0, &p);
    uint32_t one = 0, two = 1, handheld = NpadId::Handheld;
    CHECK(GetNpadStyleSet(one).storage[0] == NpadStyleFullKey);
    CHECK(GetNpadStyleSet(two).storage[0] == 0 && GetNpadStyleSet(handheld).storage[0] == 0);
    // A second controller: with two players the game asks for its controller window in every step, and stops all sounds for it
    port::PadState second;
    second.connected = true;
    port::InjectPad(1, &second);
    CHECK(GetNpadStyleSet(one).storage[0] == NpadStyleFullKey && GetNpadStyleSet(two).storage[0] == 0);
    second.connected = false;
    port::InjectPad(1, &second);
    NpadFullKeyState s;
    GetNpadState(&s, one);
    CHECK(s.buttons.bits == (1ull << NpadButton_A | 1ull << NpadButton_ZR | 1ull << NpadButton_StickLLeft));
    CHECK(s.analogStickL.x == -32767 && (s.attributes.bits & 0x15) == 0x15);
    NpadJoyDualState j;
    GetNpadState(&j, one);
    CHECK(j.buttons.bits == 0 && j.attributes.bits == 0);  // another style than the controller has

    // motion
    SixAxisSensorHandle six;
    CHECK(GetSixAxisSensorHandles(&six, 2, one, {{NpadStyleFullKey}}) == 1);
    SixAxisSensorState m;
    StartSixAxisSensor(six);
    GetSixAxisSensorState(&m, six);
    std::this_thread::sleep_for(std::chrono::milliseconds(50));
    GetSixAxisSensorState(&m, six);
    CHECK_NEAR(m.angularVelocity[2], 0.25, 1e-6);
    CHECK(m.angle[2] > 0.01f && m.attributes == 1 && !IsSixAxisSensorAtRest(six));
    CHECK_NEAR(m.acceleration[2], -1, 1e-4);  // turning around the vertical axis does not tilt

    // the zero of a gyroscope: a Joy-Con that is off by 2 degrees per second and has the noise of its sensor
    {
        constexpr float kDegree = 1.0f / 360, kStep = 0.005f;
        uint32_t seed = 1;
        auto noise = [&] { return (float)((seed = seed * 1103515245 + 12345) >> 16 & 0x7FFF) / 16384 - 1; };  // -1..1
        port::ZeroDrift d;
        float turned = 0;
        // `turn`: what the player does, `shake`: the hand's trembling, both in degrees per second. True: it got a new zero
        auto play = [&](float seconds, float off, float turn, float shake, bool hangs = false) {
            bool found = false;
            turned = 0;
            for (float t = 0; t < seconds; t += kStep) {
                const float n = hangs ? 0 : 0.2f * noise() + shake * std::sin(t * 50);
                float gyro[3] = {n * kDegree, (hangs ? 0 : 0.2f * noise()) * kDegree, (off + turn + n) * kDegree};
                const float g[3] = {hangs ? 0 : 0.005f * noise(), 0, -1};
                found |= d.Take(gyro, g, kStep);
                turned += gyro[2] * 360 * kStep;
            }
            return found;
        };
        CHECK(!play(10, 2, 0, 3) && !d.known);          // in the hand: nothing is known yet
        CHECK(turned > 19);                             // the view creeps by 20 degrees in 10 s
        CHECK(!play(3, 2, 0, 0, true) && !d.known);     // its data hang: not still
        CHECK(play(1.5f, 2, 0, 0) && d.known);          // on the table
        CHECK_NEAR(d.zero[2] * 360, 2, 0.1);
        CHECK(!play(10, 2, 0, 3) && std::fabs(turned) < 1);  // in the hand again: it stays where it is
        CHECK(!play(5, 2, 20, 1) && std::fabs(turned - 100) < 2);  // a turn arrives as it is
        CHECK(!play(2, 2, 3, 0) && std::fabs(turned - 6) < 0.5f);  // a slow and very steady one too
        play(1, 2, 0, 3);
        CHECK(play(3, 2.3f, 0, 0) && std::fabs(d.zero[2] * 360 - 2.3f) < 0.1f);  // warmer now
        play(1, 2, 0, 3);
        CHECK(play(6, 4, 0, 0) && std::fabs(d.zero[2] * 360 - 4) < 0.1f);  // far from the last one: after 4 s
        port::ZeroDrift spun;
        std::swap(d, spun);
        CHECK(!play(5, 0, 30, 0) && !d.known);          // turned steadily, not off by that much
    }

    // handheld mode
    nn::oe::SetOperationModeChangedNotificationEnabled(true);
    nn::oe::SetPerformanceModeChangedNotificationEnabled(true);
    nn::os::SystemEvent changed;
    nn::oe::GetDefaultDisplayResolutionChangeEvent(&changed);
    CHECK(!nn::os::TryWaitSystemEvent(changed.GetBase()));
    nn::oe::SetHostOperationMode(nn::oe::OperationMode_Handheld);
    CHECK(nn::os::TryWaitSystemEvent(changed.GetBase()) && !nn::os::TryWaitSystemEvent(changed.GetBase()));
    uint32_t msg = 0;
    CHECK(nn::oe::TryPopNotificationMessage(&msg) && msg == 30);
    CHECK(nn::oe::TryPopNotificationMessage(&msg) && msg == 31);
    CHECK(!nn::oe::TryPopNotificationMessage(&msg));
    int w, h;
    nn::oe::GetDefaultDisplayResolution(&w, &h);
    CHECK(w == 1280 && h == 720);
    CHECK(GetNpadStyleSet(one).storage[0] == 0 && GetNpadStyleSet(handheld).storage[0] == NpadStyleHandheld);
    NpadHandheldState hs;
    GetNpadState(&hs, handheld);
    CHECK(hs.buttons.bits & 1ull << NpadButton_A);
    TouchScreenState<16> touch;
    CHECK(GetTouchScreenStates(&touch, 16) == 1 && touch.count == 0);
    nn::oe::SetHostOperationMode(nn::oe::OperationMode_Console);

    // rumble: writer -> mixer -> target, and a player on the mixer
    VibrationDeviceHandle dev[2];
    CHECK(GetVibrationDeviceHandles(dev, 2, one, {{NpadStyleJoyDual}}) == 2);
    VibrationTarget target;
    VibrationWriter writer;
    VibrationMixer mixer;
    VibrationNodeConnection a, b, c;
    target.SetVibrationDeviceHandle(dev[0]);
    CHECK(a.Connect(&writer, &mixer) && b.Connect(&mixer, &target) && a.IsConnected());
    writer.Write({0.5f, 160, 0.25f, 320});
    VibrationNode::Update();
    float low, high;
    port::PadRumble(0, &low, &high);
    CHECK_NEAR(low, 0.5, 1e-6);
    CHECK_NEAR(high, 0.25, 1e-6);
    {
        uint8_t file[] = {4, 0, 0, 0, 3, 0, 200, 0, 8, 0, 0, 0, 255, 128, 0, 160, 0, 128, 255, 160};
        VibrationPlayer player;
        CHECK(player.Load(file, sizeof(file) - 1).IsFailure());
        CHECK(player.Load(file, sizeof(file)).IsSuccess());
        CHECK(player.GetFileInfo().samplingRate == 200 && player.GetFileInfo().sampleLength == 2);
        CHECK(c.Connect(&player, &mixer));
        c.SetModulation({0.8f, 1, 1, 1});
        player.Play();
        VibrationNode::Update();
        port::PadRumble(0, &low, &high);
        CHECK_NEAR(low, 0.8, 1e-6);
        CHECK_NEAR(high, 0.25, 1e-6);
        VibrationNode::Update();
        port::PadRumble(0, &low, &high);
        CHECK_NEAR(low, 0.5, 1e-6);
        CHECK_NEAR(high, 1, 1e-6);
        CHECK(player.IsPlaying() && player.GetCurrentPosition() == 2);
        VibrationNode::Update();
        CHECK(!player.IsPlaying());
        player.SetLoop(true);
        player.Play();
        for (int i = 0; i < 5; ++i)
            VibrationNode::Update();
        CHECK(player.IsPlaying() && player.GetCurrentPosition() == 1);
        c.Disconnect();
    }
    b.Disconnect();
    port::InjectPad(0, nullptr);
    port::InjectPad(1, nullptr);
    port::Shutdown();

    // a (virtual) SDL game controller, every button on its own: a DualSense's by position by default (Circle = A,
    // Cross = B, Triangle = X, Square = Y), by label with Buttons=playstation; a Switch Pro Controller's by position always
    enum { kDefault, kLabels, kNintendoLabels, kCases };
    for (int test = 0; test < kCases; test++) {
        const char* keys = "hid_test_keys.txt";
        if (FILE* f = std::fopen(keys, "w")) {
            std::fputs(test == kDefault ? "# defaults\n" : "Buttons=playstation\n", f);
            std::fclose(f);
        }
        config.keysPath = keys;
        CHECK(port::Initialize(config));
        port::settings::SetPosition(port::settings::QuickButton, 0);
        // SDL's default swaps A / B and X / Y of real Nintendo controllers
        CHECK(!SDL_GetHintBoolean(SDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS, SDL_TRUE));
        InitializeNpad();
        SetSupportedNpadIdType(ids, 9);
        SetSupportedNpadStyleSet({{7}});
        SDL_VirtualJoystickDesc desc = {};
        desc.version = SDL_VIRTUAL_JOYSTICK_DESC_VERSION;
        desc.type = SDL_JOYSTICK_TYPE_GAMECONTROLLER;
        desc.naxes = SDL_CONTROLLER_AXIS_MAX;
        desc.nbuttons = SDL_CONTROLLER_BUTTON_MAX;
        desc.button_mask = (1u << SDL_CONTROLLER_BUTTON_MAX) - 1;  // the touchpad too
        desc.axis_mask = (1u << SDL_CONTROLLER_AXIS_MAX) - 1;
        desc.vendor_id = test == kNintendoLabels ? 0x057E : 0x054C;
        desc.product_id = test == kNintendoLabels ? 0x2009 : 0x0CE6;
        desc.name = test == kNintendoLabels ? "Switch Pro test" : "DualSense test";
        static std::atomic<int> slow;  // ms the next read of the controllers takes, as when Windows looks for devices
        slow = 0;
        desc.Update = [](void*) {
            if (const int ms = slow.exchange(0)) std::this_thread::sleep_for(std::chrono::milliseconds(ms));
        };
        const auto readAgain = [] {  // the thread that reads the controllers has seen what was set before
            const uint64_t from = port::devices::Rounds();
            for (int i = 0; i < 5000 && port::devices::Rounds() < from + 2; i++) std::this_thread::sleep_for(std::chrono::milliseconds(1));
        };
        int index = SDL_JoystickAttachVirtualEx(&desc);
        CHECK(index >= 0);
        SDL_Joystick* js = SDL_JoystickOpen(index);
        readAgain();
        port::PumpEvents();
        SDL_GameController* gc = SDL_GameControllerFromInstanceID(SDL_JoystickInstanceID(js));
        CHECK(gc && SDL_GameControllerGetVendor(gc) == desc.vendor_id);  // the type: SDL 3 has none for virtual ones
        const bool labels = test == kLabels;
        const struct {
            int button, axis;  // one of them is -1
            int npad;
        } map[] = {
            {SDL_CONTROLLER_BUTTON_B, -1, labels ? NpadButton_B : NpadButton_A},  // east, Circle
            {SDL_CONTROLLER_BUTTON_A, -1, labels ? NpadButton_A : NpadButton_B},  // south, Cross
            {SDL_CONTROLLER_BUTTON_Y, -1, labels ? NpadButton_Y : NpadButton_X},  // north, Triangle
            {SDL_CONTROLLER_BUTTON_X, -1, labels ? NpadButton_X : NpadButton_Y},  // west, Square
            {SDL_CONTROLLER_BUTTON_LEFTSHOULDER, -1, NpadButton_L},
            {SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, -1, NpadButton_R},
            {-1, SDL_CONTROLLER_AXIS_TRIGGERLEFT, NpadButton_ZL},
            {-1, SDL_CONTROLLER_AXIS_TRIGGERRIGHT, NpadButton_ZR},
            {SDL_CONTROLLER_BUTTON_LEFTSTICK, -1, NpadButton_StickL},
            {SDL_CONTROLLER_BUTTON_RIGHTSTICK, -1, NpadButton_StickR},
            {SDL_CONTROLLER_BUTTON_START, -1, NpadButton_Plus},   // Options
            {SDL_CONTROLLER_BUTTON_BACK, -1, NpadButton_Minus},   // Create
            {SDL_CONTROLLER_BUTTON_TOUCHPAD, -1, NpadButton_Minus},
            {SDL_CONTROLLER_BUTTON_DPAD_LEFT, -1, NpadButton_Left},
            {SDL_CONTROLLER_BUTTON_DPAD_UP, -1, NpadButton_Up},
            {SDL_CONTROLLER_BUTTON_DPAD_RIGHT, -1, NpadButton_Right},
            {SDL_CONTROLLER_BUTTON_DPAD_DOWN, -1, NpadButton_Down},
        };
        for (const auto& m : map) {
            // SDL maps the virtual controller's touchpad only in some versions
            if (m.button == SDL_CONTROLLER_BUTTON_TOUCHPAD && !(gc && SDL_GameControllerHasButton(gc, SDL_CONTROLLER_BUTTON_TOUCHPAD)))
                continue;
            for (int down = 1; down >= 0; down--) {
                if (m.button >= 0) SDL_JoystickSetVirtualButton(js, m.button, (Uint8)down);
                else SDL_JoystickSetVirtualAxis(js, m.axis, down ? 32767 : -32768);
                readAgain();
                port::PumpEvents();
                std::this_thread::sleep_for(std::chrono::milliseconds(3));  // Poll reads at most every 2 ms
                NpadFullKeyState v;
                // player 1, also when a real controller is plugged into this computer: the one that is used takes over
                GetNpadState(&v, 0);
                uint64_t want = down ? 1ull << m.npad : 0;
                if (v.buttons.bits != want)
                    printf("case %d button %d axis %d: buttons %llx, want %llx\n", test, m.button, m.axis,
                           (unsigned long long)v.buttons.bits, (unsigned long long)want);
                CHECK(v.buttons.bits == want);
            }
        }
        // a second controller: whose button is pressed is player 1, but for while the first one is used
        {
            SDL_VirtualJoystickDesc other = desc;
            other.name = "second test";
            other.Update = nullptr;
            const int second = SDL_JoystickAttachVirtualEx(&other);
            CHECK(second >= 0);
            SDL_Joystick* js2 = SDL_JoystickOpen(second);
            const auto press = [&](SDL_Joystick* j, int button, int down) {
                SDL_JoystickSetVirtualButton(j, button, (Uint8)down);
                readAgain();
                port::PumpEvents();
                std::this_thread::sleep_for(std::chrono::milliseconds(3));
                NpadFullKeyState v;
                GetNpadState(&v, 0);
                return v.buttons.bits;
            };
            constexpr uint64_t kL = 1ull << NpadButton_L, kR = 1ull << NpadButton_R;
            CHECK(press(js2, SDL_CONTROLLER_BUTTON_LEFTSHOULDER, 1) == kL);
            CHECK(press(js, SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, 1) == kL);  // the other is still held
            CHECK(press(js, SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, 0) == kL);
            CHECK(press(js2, SDL_CONTROLLER_BUTTON_LEFTSHOULDER, 0) == 0);
            CHECK(press(js, SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, 1) == kR);  // and back
            CHECK(press(js, SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, 0) == 0);
            SDL_JoystickClose(js2);
            SDL_JoystickDetachVirtual(second);
            readAgain();
            port::PumpEvents();
        }
        // while the devices are looked for the game goes on with what was held before
        SDL_JoystickSetVirtualButton(js, SDL_CONTROLLER_BUTTON_LEFTSHOULDER, 1);
        readAgain();
        std::this_thread::sleep_for(std::chrono::milliseconds(3));
        NpadFullKeyState held;
        GetNpadState(&held, 0);
        slow = 400;
        while (slow) std::this_thread::sleep_for(std::chrono::milliseconds(1));
        const uint64_t round = port::devices::Rounds();
        double longest = 0;
        for (int i = 0; i < 20; i++) {
            const auto start = std::chrono::steady_clock::now();
            port::PumpEvents();
            NpadFullKeyState v;
            GetNpadState(&v, 0);
            port::RumblePad(0, (float)(i % 2), 0);
            CHECK(v.buttons.bits == 1ull << NpadButton_L);
            longest = std::max(longest, std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count());
            std::this_thread::sleep_for(std::chrono::milliseconds(3));
        }
        CHECK(port::devices::Rounds() == round);  // it was still at it
        if (longest > 0.1) printf("an image waited %.0f ms for the controllers\n", longest * 1000);
        CHECK(longest < 0.1);
        readAgain();
        SDL_JoystickSetVirtualButton(js, SDL_CONTROLLER_BUTTON_LEFTSHOULDER, 0);
        readAgain();
        SDL_JoystickClose(js);
        SDL_JoystickDetachVirtual(index);
        readAgain();
        // the controller the player used is gone: the game stands still, its clock too, until a key is pressed (or it is back)
        if (index == 0) {
            const auto present = reinterpret_cast<void (*)(void*, void*, int)>(nvnDeviceGetProcAddress(nullptr, "nvnQueuePresentTexture"));
            const auto image = [&] {
                alignas(16) static uint8_t none[0x180] = {};
                present(none, none, 0);  // no window of the game: only counted, and reads the events
                std::this_thread::sleep_for(std::chrono::milliseconds(3));
            };
            const double before = port::pause::Seconds();
            port::pcmenu::UseFont({});  // its message can show
            port::settings::SetPosition(port::settings::PauseAway, 0);
            for (int i = 0; i < 8; i++) image();
            CHECK(port::pause::Seconds() == before);  // turned off
            port::settings::SetPosition(port::settings::PauseAway, 1);
            port::pause::PadGone();
            int64_t ticks[2] = {};
            bool held = false;
            std::thread other([&] {
                for (int i = 0; i < 3000 && !port::pause::Held(); i++) std::this_thread::sleep_for(std::chrono::milliseconds(1));
                held = port::pause::Held();
                ticks[0] = nn::os::GetSystemTick().value;
                std::this_thread::sleep_for(std::chrono::milliseconds(150));
                ticks[1] = nn::os::GetSystemTick().value;
                SDL_Event e = {};
                e.type = SDL_KEYDOWN;
                e.key.keysym.scancode = SDL_SCANCODE_SPACE;
                SDL_PushEvent(&e);
            });
            for (int i = 0; i < 8; i++) image();
            other.join();
            CHECK(held && ticks[0] == ticks[1] && !port::pause::Held());
            const double seconds = port::pause::Seconds() - before;
            CHECK(seconds > 0.1 && seconds < 2);
            NpadFullKeyState v;
            GetNpadState(&v, 0);
            CHECK(v.buttons.bits == 0);  // that key was no input for the game
        }
        port::Shutdown();
        std::remove(keys);
    }
    return Done();
}
