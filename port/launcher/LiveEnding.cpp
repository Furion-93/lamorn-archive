// "Aberax' End in the Game" of the PC settings (settings::LiveEnding): what follows the fight with Aberax plays in the hangar and not as a film
// (src/pcmenu/LiveEnding.h has the room's part). The original film gives the sound: it runs along from the first step of the scene, unseen. The
// scene lasts until the film's cut to the outside. There the game changes the room as it always did, and the scene in the next one takes over a
// film that is open already: so the film is seen from that cut on, and its sound has no gap.
// With the part outside (port::ending::Outside()) the scene goes on behind the film, and one shot out there is the game's again: LiveShots.cpp says when.
#include <array>
#include <atomic>
#include <cstdint>
#include <cstring>

#include "EndingParts.h"
#include "nvn/nvn_port.h"
#include "port/LiveEnding.h"
#include "port/LiveScenes.h"
#include "port/Port.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;
using Seen = port::ending::Show;  // what an image shows

extern "C" {
extern u8* mp4x_films __asm__("g_7101882698");         // the game's films, and the window that shows the first one
GAME u32 __real_Fn_7100EB0BE8(void* window, u64 a1);  // HandleFrame: 1, the film covers the world, which is not drawn then
GAME u32 __wrap_Fn_7100EB0BE8(void* window, u64 a1);
GAME void __real_Fn_7100EB0D64(void* window, u64 a1);  // UpdateFrame: hands on sound and picture
GAME void __wrap_Fn_7100EB0D64(void* window, u64 a1);
GAME u8* mp4x_film(u8* films, const u8* guid) __asm__("Fn_71009417C4");  // one that is open
GAME u64 __real_Fn_710093E1C8(void* world, const u8* order);  // opens a film
GAME u64 __wrap_Fn_710093E1C8(void* world, const u8* order);
void mp4x_live_ending_step(const u8* scene, bool skipped);  // from SkipScenes.cpp: each step of the world, with the scene that runs; null: none
double mp4x_live_ending_holds(const u8* scene);  // for SceneViewer.cpp: that scene is to come. Its film, if it has one, stands still until then; seconds it has played, -1: none
void mp4x_live_ending_fades(const u8* scene, float level);  // for it: and gets quiet with its end, 1-0. In the story it would go on
bool mp4x_live_ending_skips();                              // for it: this one is to be skipped
bool mp4x_live_ending_loaded(const u8* scene);              // and whatever the game says, nothing is still loading that this one waits for
}
void mp4x_live_ending_travels(size_t scene);  // for StoryStart.cpp: she is on the way to the room with the scene
bool mp4x_live_ending_waits(size_t scene);    // for it: she is in the room with the film, it is dark; can the film be opened once more
void mp4x_live_ending_stays();                // for it: she goes nowhere, another game has been loaded
void mp4x_live_ending_camera(const u8* guid); // for LiveShots.cpp: the scene goes on to this one
float mp4x_live_ending_jumps();               // for it: seconds the camera leaves out in this step
double mp4x_live_ending_played();  // for LiveShots.cpp: seconds of the film while the scene goes on outside, else -1
Seen mp4x_live_shot_show(int64_t picture, double played);  // LiveShots.cpp
void mp4x_live_shot_end();
bool mp4x_live_shot_covers();
int mp4x_title_film();  // TitleWorld.cpp: 1, a place of the game is drawn behind the title's film; 2, it is seen, and the film runs unseen, for its music

namespace {

template <class T>
T& At(void* p, size_t offset) { return *reinterpret_cast<T*>(static_cast<u8*>(p) + offset); }

constexpr u8 kFilmScene[16] = {0xde, 0x2a, 0x96, 0x58, 0xc4, 0xf6, 0x68, 0x0b, 0xb6, 0x04, 0x8f, 0x5c, 0xb9, 0xa9, 0x2d, 0x80};  // the one with the film, a room later
struct Guid {
    u8 bytes[16];
    constexpr Guid() : bytes() {}
    constexpr Guid(const char* hex) : bytes() {
        auto digit = [](char c) { return (u8)(c <= '9' ? c - '0' : c - 'a' + 10); };
        for (int i = 0; i < 16; i++) bytes[i] = (u8)(digit(hex[2 * i]) << 4 | digit(hex[2 * i + 1]));
    }
    bool Is(const void* p) const { return !std::memcmp(bytes, p, 16); }
};
// Each scene with its film. The ones of port/LiveScenes.h are the whole of theirs, and the film is closed behind them
struct Show {
    Guid scene, film;
    float level;      // how loud the game plays this film; opened ahead of its scene it has 1
    double cut;       // seconds: the film's cut to what the scene no longer has; 0: none
};
const Show& ShowOf(size_t i) {  // 0: Aberax' end
    static const auto shows = [] {
        std::array<Show, 1 + port::live::kCount> all{};
        all[0] = {Guid("14fd52eef6f4920e820cd578c92caf99"), Guid("00b7402c22cdb347b8489062e5bdb6c7"), 0.35481f, 53.53};  // -9 dB
        for (size_t k = 0; k < port::live::kCount; k++) all[k + 1] = {Guid(port::live::kScenes[k].scene), Guid(port::live::kScenes[k].film), port::live::kScenes[k].level, 0};
        return all;
    }();
    return shows[i];
}
bool Has(size_t i) { return i ? port::live::Built(i - 1) : port::ending::Built(); }  // off, or the room is a mod's own
int Find(const u8* scene) {
    for (size_t i = 0; scene && i <= port::live::kCount; i++)
        if (Has(i) && ShowOf(i).scene.Is(scene)) return (int)i;
    return -1;
}
enum : size_t {
    kClose = 0xf4,                // of a film: the game takes it out
    kFirst = 0x30, kGate = 0x78,  // of the films: the one that runs, and whether it may; shut, sound and picture stand still
    kVolume = 0x40, kState = 0x5c, kPlayed = 0x88, kSound = 0xc8, kSpeaker = 0xd0, kPicture = 0xe0,  // of a film; played: microseconds
    kDue = 0x60, kShown = 0x80, kNext = 8, kTime = 0x50,  // of its pictures: the first whose time has come, the last one shown; of one: the next, its time, microseconds
};
constexpr int kReady = 3, kPlays = 4, kApart = 1;  // so many steps without the scene, and it is over: between two shots there can be one
constexpr int kBlack = 300;  // milliseconds from the last call on: from the skip to the next room
constexpr int kPictures = 6, kPictureTime = 16667;  // a film has so many pictures at a time, and one lasts so long, microseconds
constexpr int kWaits = 120;  // so many steps the scene stays dark until its film is there
constexpr double kLate = 1;  // seconds: what the scene may be behind the film

struct State {
    bool runs, hidden;   // the scene; the film is not to be seen
    bool skip, skipped;         // the scene of now is to be skipped; she skipped the one in the hangar
    bool dark;                  // she skipped it outside: until its end nobody is to see the place without its light
    int apart;
    int show;            // of ShowOf
    int waits;           // steps without its film
    bool jumps;          // the camera of now is the one that is cut short (live::Scene::Jump)
    bool closes;         // the scene is over, and the film is on its way out
    bool outside;        // it goes on outside: until the film is closed it keeps up with its sound
    Seen seen;           // of this image
} gNow;

// The scene is in the room after the one that has the film (live::Scene::before), and the film goes with its room: it is opened once more on the way,
// as that room had opened it
constexpr size_t kOrder = 0x28;  // how a film is opened: its name, how loud it is, whether it starts anew, two names
struct Order { bool known; alignas(8) u8 bytes[kOrder]; } gOrders[port::live::kCount];
std::atomic<int> gTravels{-1};     // she is on the way to that scene
constexpr int kTravels = 60 * 60;  // steps: then something else has happened
constexpr int kAgain = 30;         // steps between two tries to open it

void Travel(int show) {  // it is dark until the scene begins
    static int steps = 0;
    const int to = gTravels;
    if (to < 0) return steps = 0, (void)0;
    u8* const film = mp4x_films ? mp4x_film(mp4x_films, ShowOf((size_t)to + 1).film.bytes) : nullptr;
    if (show == to + 1 || ++steps > kTravels) {
        if (show != to + 1 && film) At<u8>(film, kClose) = 1;
        gTravels = -1;
        return port::Log("ending: scene %d after %d steps on the way%s", to + 1, steps, show == to + 1 ? "" : ", it did not begin");
    }
    if (film) At<u8>(mp4x_films, kGate) = 0;
    else if (gOrders[to].known && steps % kAgain == 0) port::Log("ending: the film of scene %d opens again: %d", to + 1, (int)__real_Fn_710093E1C8(nullptr, gOrders[to].bytes));
    port::nvn::gl::HidePicture(100);
}

u8* Film() {
    u8* const film = mp4x_films ? mp4x_film(mp4x_films, ShowOf((size_t)gNow.show).film.bytes) : nullptr;
    return film && film == At<u8*>(mp4x_films, kFirst) ? film : nullptr;
}
int64_t Behind(u8* film) {  // how long ago the next picture's time was, microseconds
    u8* const picture = At<u8*>(film, kPicture);
    u8* const next = picture ? At<u8*>(picture, kDue) : nullptr;
    return next ? At<int64_t>(film, kPlayed) - At<int64_t>(next, kTime) : 0;
}
int64_t Picture(u8* film) {  // the time of the one that this image shows when the film is seen, microseconds
    u8* const picture = At<u8*>(film, kPicture);
    u8* p = picture ? At<u8*>(picture, kDue) : nullptr;
    for (int left = kPictures; p && --left && At<int64_t>(film, kPlayed) - At<int64_t>(p, kTime) > kPictureTime && At<u8*>(p, kNext);) p = At<u8*>(p, kNext);
    if (picture && !p) p = At<u8*>(picture, kShown);
    return At<int64_t>(p ? p : film, p ? kTime : kPlayed);
}
double Played(u8* film) { return film ? (double)At<int64_t>(film, kPlayed) / 1e6 : -1; }

void Louder(u8* film, float level) {  // as the film's own scene does it, 0x710047CF74
    using Set = void (GAME*)(u8*, float);
    if (u8* const speaker = At<u8*>(film, kSpeaker)) At<Set>(At<void*>(speaker, 0), 0x48)(speaker, level);
    At<float>(film, kVolume) = level;
}

bool Along() {  // the film runs unseen beside the scene
    u8* const film = Film();
    if (!film || (At<int>(film, kState) != kReady && At<int>(film, kState) != kPlays)) return false;  // plays: the scene was away for a moment
    gNow.hidden = true, gNow.seen = Seen::World;
    Louder(film, ShowOf((size_t)gNow.show).level);
    At<u8>(mp4x_films, kGate) = 1;
    port::Log("ending: scene %d of the level begins, the film runs along", gNow.show);
    return true;
}
void Begins(int show) {
    mp4x_live_shot_end();
    gNow = {}, gNow.runs = true, gNow.show = show, gNow.outside = !show && port::ending::Outside();
    if (Along()) return;
    u8* const film = Film();
    if (show) {  // nothing would show the film: it joins when it can
        port::Log("ending: scene %d of the level begins, the film is not ready (%s)", show, film ? "no picture yet" : "not open");
        port::nvn::gl::HidePicture(100);
    } else {  // it would be silent: then rather the film alone
        gNow.skip = true, gNow.outside = false;
        port::Log("ending: the film is not ready (%s), it plays alone", film ? "no picture yet" : "not open");
    }
}
void Ends() {
    u8* const film = Film();
    port::Log("ending: the scene of the level is over%s, the film is at %.2f s, its picture %.2f s behind", gNow.skipped ? ", skipped" : "", Played(film),
              film ? (double)Behind(film) / 1e6 : 0);
    gNow.runs = gNow.skip = false;
    if (gNow.show) {
        if (film) At<u8>(film, kClose) = 1, gNow.closes = true;
        else gNow = {};
    } else if (!gNow.skipped) {
        gNow.hidden = false;
    }
    mp4x_live_shot_end();
}
Seen Shows() {
    u8* const film = gNow.hidden ? Film() : nullptr;
    if (!film) {
        if (gNow.outside && gNow.hidden) mp4x_live_shot_end();  // it was closed in the middle of the scene: nothing covers the world any more
        return Seen::Film;
    }
    return gNow.outside && !gNow.skipped ? mp4x_live_shot_show(Picture(film), Played(film)) : Seen::World;
}

}  // namespace

void mp4x_live_ending_step(const u8* scene, bool skipped) {
    const int show = Find(scene);
    Travel(show);
    if (gNow.closes && show < 0) {
        if (!Film()) gNow = {}, port::Log("ending: the film is closed");
        return;
    }
    if (show >= 0) {
        gNow.apart = 0;
        if (!gNow.runs || gNow.show != show) Begins(show);
        else if (show && !gNow.hidden && !Along() && ++gNow.waits < kWaits) port::nvn::gl::HidePicture(100);  // the makers' empty lead-in
        if (skipped && !gNow.skip && !gNow.skipped) {
            gNow.skipped = true, gNow.seen = Seen::World, gNow.dark = mp4x_live_shot_covers();
            if (gNow.dark) port::nvn::gl::HidePicture(kBlack);  // this image already
            mp4x_live_shot_end();
            if (mp4x_films) At<u8>(mp4x_films, kGate) = 0;  // its scene opens it again: then it is mute, and the picture dark
        }
        const double cut = gNow.outside ? port::ending::kBack : ShowOf((size_t)show).cut;
        if (cut > 0 && gNow.hidden && !gNow.skip && !gNow.skipped && Played(Film()) > cut + kLate) gNow.skip = true, port::Log("ending: the scene is late, the film goes on");
        return;
    }
    if (gNow.runs && (scene || ++gNow.apart > kApart)) Ends();
    if (gNow.show || !gNow.skipped || gNow.runs || !scene) return;
    // whoever skipped the scene does not get the rest of the film
    const bool film = !std::memcmp(scene, kFilmScene, 16);
    if (gNow.skip && !film) gNow = {};
    else if (film) gNow.skip = true, port::nvn::gl::HidePicture(kBlack);
}
double mp4x_live_ending_holds(const u8* scene) {
    const int show = Find(scene);
    if (show < 0 || !mp4x_films) return -1;
    u8* const film = mp4x_film(mp4x_films, ShowOf((size_t)show).film.bytes);
    if (!gNow.runs) At<u8>(mp4x_films, kGate) = 0;  // in the story the room before it has shut it; Along opens it
    return Played(film);
}
void mp4x_live_ending_fades(const u8* scene, float level) {
    const int show = Find(scene);
    if (show < 0 || !mp4x_films) return;
    if (u8* const film = mp4x_film(mp4x_films, ShowOf((size_t)show).film.bytes)) Louder(film, ShowOf((size_t)show).level * level);
    At<u8>(mp4x_films, kGate) = 1;  // the title screen has films too
}
void mp4x_live_ending_travels(size_t scene) { gTravels = (int)scene; }
bool mp4x_live_ending_waits(size_t scene) {
    port::nvn::gl::HidePicture(100);
    return gOrders[scene].known;
}
void mp4x_live_ending_stays() {
    const int to = gTravels.exchange(-1);
    if (u8* const film = to >= 0 && mp4x_films ? mp4x_film(mp4x_films, ShowOf((size_t)to + 1).film.bytes) : nullptr) At<u8>(film, kClose) = 1;
}
void mp4x_live_ending_camera(const u8* guid) {
    const char* const camera = gNow.runs && gNow.show ? port::live::kScenes[gNow.show - 1].jump.camera : nullptr;
    gNow.jumps = camera && Guid(camera).Is(guid);
}
float mp4x_live_ending_jumps() {
    if (!gNow.jumps || !gNow.runs || !gNow.hidden || gNow.skipped) return 0;
    const port::live::Scene::Jump& jump = port::live::kScenes[gNow.show - 1].jump;
    const double played = Played(Film());
    if (played < jump.at) return 0;
    gNow.jumps = false;
    port::Log("ending: at %.2f s of the film the next shot comes, %.2f s early", played, (double)jump.by);
    return jump.by;
}
bool mp4x_live_ending_skips() { return gNow.skip; }
// Both scenes lock the skip button until a relay of their room says that the way on is loaded. In the hangar nothing asks that relay, and the one of
// the film's room never answered in a test of the original either. The room with the film is there already, the one after it the game waits for itself
bool mp4x_live_ending_loaded(const u8* scene) {
    return Find(scene) >= 0 || (port::ending::Built() && scene && gNow.skip && !std::memcmp(scene, kFilmScene, 16));
}

[[gnu::noinline]] static void KeepOrder(const u8* order) {  // on its own: MinGW's GCC fails on the copy in a GAME function
    for (size_t i = 0; i < port::live::kCount; i++)
        if (port::live::kScenes[i].before.room && ShowOf(i + 1).film.Is(order)) std::memcpy(gOrders[i].bytes, order, kOrder), gOrders[i].known = true;
}
u64 __wrap_Fn_710093E1C8(void* world, const u8* order) {
    if (order) KeepOrder(order);
    return __real_Fn_710093E1C8(world, order);
}

double mp4x_live_ending_played() { return gNow.outside && gNow.hidden && !gNow.skipped ? Played(Film()) : -1; }

static int gTitle = 0;  // of this image
u32 __wrap_Fn_7100EB0BE8(void* window, u64 a1) {
    if ((gTitle = mp4x_title_film())) return 0;
    if (gNow.runs && gNow.dark) port::nvn::gl::HidePicture(kBlack);  // each image: the world does no step while the game fades out what was skipped
    gNow.seen = Shows();  // decided here for the whole image: the other one comes later in it. Without the 1 the world is drawn, and the film on it if it is asked to
    if (gTravels >= 0) return 0;  // on the way, the film would keep the world from going on
    return gNow.seen == Seen::Film ? __real_Fn_7100EB0BE8(window, a1) : 0;
}

void __wrap_Fn_7100EB0D64(void* window, u64 a1) {
    u8* const film = gTitle ? At<u8*>(mp4x_films, kFirst) : gNow.hidden || gNow.outside ? Film() : nullptr;
    if (!film) {
        if (!gNow.runs) gNow.outside = false;  // it is closed
        return __real_Fn_7100EB0D64(window, a1);
    }
    using Hand = void (GAME*)(u8*, void*);
    u8* const picture = At<u8*>(film, kPicture);
    const auto next = [&] { At<Hand>(At<void*>(picture, 0), 0x38)(picture, nullptr); };  // it goes on, and nobody draws it
    // The game takes one picture of 60 a second for each image and lets none out: with fewer images the film would fall behind its sound
    if (gTitle == 1 || (gNow.outside && (gNow.seen != Seen::World || !gNow.hidden))) {
        for (int left = kPictures; picture && --left && Behind(film) > kPictureTime;) next();
        return __real_Fn_7100EB0D64(window, a1);
    }
    if (gNow.skipped) Louder(film, 0);
    if (u8* const sound = At<u8*>(film, kSound)) At<Hand>(At<void*>(sound, 0), 0x38)(sound, At<void*>(film, kSpeaker));
    if (!picture) return;
    int left = kPictures;
    do next();
    while (--left && Behind(film) > kPictureTime);
}
