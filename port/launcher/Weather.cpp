// "Weather in Sol Valley" (port/Weather.h): where Samus is, and the camera of each image for the pass that draws it.
// The world's picture gets its tones and its glow in fn_7100135F98, once per image; the displays in the helmet come after that. The weather is drawn in between,
// so it lies behind the visor. A last step in there, for glaring light and the like, goes over a copy of the picture (Init138890): then before that one.
// The displays go through the same function for the glass behind menus: not then.
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstring>

#include "OutsideLook.h"
#include "nvn/nvn_port.h"
#include "port/BikeTune.h"
#include "port/Challenges.h"
#include "port/DayTime.h"
#include "port/Port.h"
#include "port/Settings.h"
#include "port/Weather.h"
#include "port/Zones.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

bool mp4x_in_displays();  // Hud.cpp
bool mp4x_bossrush_mood(port::nvn::Mood* mood);     // BossRush.cpp
bool mp4x_title_place();                          // TitleWorld.cpp
bool mp4x_title_mood(port::nvn::Mood* mood);        // there
void mp4x_title_drawn(const port::nvn::WeatherView& view);  // there
void mp4x_title_over(port::nvn::TitleFilm* title);  // there
int mp4x_title_dust(port::dust::Puff (&puffs)[port::dust::kPuffs], port::dust::Light* light, const float game[3]);  // there
bool mp4x_approach_light(port::nvn::ShipLight* light);  // Approach.cpp
bool mp4x_approach_blast(port::nvn::Blast* blast, port::nvn::ShipLight* other);
bool mp4x_bossrush_burst(port::nvn::Burst* burst);  // there
bool mp4x_bossrush_aura(port::nvn::Aura* aura);     // there
int mp4x_bossrush_fence(port::challenges::Light* lines, int most);  // there
int mp4x_bossrush_vines(port::challenges::Light* lines, int most, const float eye[3]);  // there, never both
bool mp4x_live_shot_seconds(float* seconds);  // LiveShots.cpp: where the combat mech's shot in Aberax' end is
bool mp4x_live_shot_lamps(float (&chest)[3][4], float (&gun)[3][4]);  // and its lamps

extern "C" {
bool mp4x_scene_runs();  // SkipScenes.cpp
GAME void __real_fn_7100135F98(u8* self, u8* context, u8* params, void* a3, const void* from, const void* to);
GAME void __wrap_fn_7100135F98(u8* self, u8* context, u8* params, void* a3, const void* from, const void* to);
GAME void __real__Z10Init138890P9Obj138890PhS1_S1_S1_(u8* self, u8* context, u8* effect, u8* to, u8* other);
GAME void __wrap__Z10Init138890P9Obj138890PhS1_S1_S1_(u8* self, u8* context, u8* effect, u8* to, u8* other);
GAME void mp4x_weather(const u8* room, bool valley, bool paused, long long ms);
GAME void mp4x_weather_land(u8* world, const float* at);
GAME void mp4x_weather_cover(u8* world, const double* at);
bool mp4x_outside();
GAME bool mp4x_ground(u8* world, const float from[3], float length, float* height);
// include/physics/Raycast.h: the bodies along a line, and the first of them that it hits
GAME void Fn_71002E26FC(u8* grid, const void* segment, const u32* ignored, void* candidates);
GAME u32 Fn_7100122EA0(u8* physics, const void* candidates, const void* segment, const void* filter, u32 bothSides, void* hit);
extern const u8 g_710179FB90[];  // any surface
}

namespace {

template <class T>
T& At(void* p, int64_t offset) { return *reinterpret_cast<T*>(static_cast<u8*>(p) + offset); }

// the rooms of Sol Valley with a roof: the first 8 bytes of their GUIDs, as they lie in memory
constexpr u8 kInside[][8] = {
    {0x63, 0xec, 0x32, 0xf5, 0xe1, 0xe4, 0x0a, 0x47},  // sv_1031 to Fury Green
    {0xbe, 0xde, 0xd0, 0x4f, 0x2a, 0x00, 0xad, 0x41},  // 1033
    {0x0c, 0xf6, 0x80, 0xbe, 0x2e, 0x5d, 0xee, 0x44},  // 1041 Volt Forge
    {0x43, 0x78, 0xf6, 0x2a, 0x68, 0x1e, 0xfb, 0x4d},  // 1042
    {0xd8, 0x92, 0x4d, 0x1c, 0xfe, 0xc8, 0x82, 0x45},  // 1061 Ice Belt
    {0xa5, 0x5d, 0x81, 0x14, 0x7e, 0x3e, 0x7b, 0x46},  // 1062
    {0x43, 0x19, 0xa7, 0x34, 0xd5, 0x2b, 0x86, 0x4b},  // 1063
    {0x27, 0xb6, 0x2c, 0x3d, 0x89, 0x17, 0x83, 0x47},  // the shrines: 3011..3014
    {0x5b, 0x9a, 0x1b, 0x1b, 0x3c, 0x73, 0x41, 0x43}, {0x4f, 0x59, 0xf9, 0x85, 0xc9, 0xd4, 0x05, 0x4c}, {0xb3, 0xca, 0x1c, 0x9f, 0xc6, 0xad, 0x6f, 0x43},
    {0xea, 0xac, 0xbe, 0x4b, 0x91, 0x8f, 0x8b, 0x4d}, {0x36, 0x38, 0x0c, 0x61, 0x33, 0x0e, 0xce, 0x45}, {0xc3, 0x9e, 0x81, 0x4a, 0xed, 0x6d, 0x41, 0x45},  // 302x
    {0x5f, 0xfc, 0xc9, 0xd6, 0xcf, 0x7b, 0xb7, 0x4e}, {0x24, 0xdf, 0x1a, 0xb1, 0x9a, 0xba, 0x8b, 0x42}, {0xe8, 0xa0, 0x92, 0x85, 0x91, 0xe5, 0x3c, 0x4d},  // 303x
    {0x77, 0x52, 0xa0, 0xa6, 0xa4, 0x44, 0x28, 0x40}, {0x0d, 0x72, 0xba, 0xfa, 0xe5, 0xb8, 0x3a, 0x44}, {0x1a, 0x4a, 0x1d, 0x32, 0xcf, 0x3e, 0xea, 0x49},  // 304x
    {0x2b, 0xc4, 0x30, 0x2f, 0x50, 0x4d, 0xa6, 0x48}, {0x55, 0x4e, 0x92, 0xde, 0x4d, 0x59, 0x9c, 0x44}, {0x40, 0x46, 0xde, 0x0d, 0xe0, 0xef, 0xd5, 0x40},  // 306x
    {0xe4, 0x4a, 0x69, 0x13, 0x90, 0x52, 0xd5, 0x41},
    {0x5d, 0xdd, 0x63, 0xf3, 0x49, 0x29, 0xb0, 0x4c}, {0x58, 0xe9, 0xee, 0x9b, 0xf2, 0xc2, 0x3a, 0x4e}, {0xbb, 0x44, 0x06, 0x52, 0x1b, 0xae, 0x93, 0x49},  // 308x
    {0x62, 0x60, 0x29, 0x76, 0xa8, 0x37, 0x0e, 0x4d},  // Varmis
    {0xe5, 0xbc, 0xcb, 0x3a, 0xbc, 0xa3, 0xe7, 0x43},  // the save station
};
bool Roofed(const u8* room) {
    for (const auto& guid : kInside)
        if (!std::memcmp(room, guid, sizeof guid)) return true;
    return false;
}

// the sun of Sol Valley, y is up: where the shadows painted on its land have it (kPainted in SkyPass.inc), behind the clouds that glow in its sky
constexpr float kSun[3] = {-0.788f, 0.342f, 0.512f};
std::atomic<bool> gValley{false};

// how much of the sun the weather lets through; a little dust in the air shows its light best
float SunThrough(const port::weather::Look& l) {
    return std::clamp((1.0f - l.rain) * (1.0f - 0.8f * l.sand) * (1.0f - 0.45f * l.cloud) * (1.0f + 0.35f * l.haze), 0.0f, 1.3f);
}
// the light of the bike: when the sun is low or down, or a storm takes the light
port::biketune::Lamp LampFor(const port::weather::Look& l, const port::daytime::Sky& sky) {
    port::biketune::Lamp lamp;
    const float dark = sky.amount * std::clamp((0.10f - sky.sun[1]) / 0.12f, 0.0f, 1.0f), storm = std::clamp((std::max(l.sand, l.rain) - 0.3f) / 0.3f, 0.0f, 1.0f);
    if (std::max(dark, storm) <= 0 || !port::biketune::LampNow(&lamp)) return {};
    lamp.strength *= std::max(dark, 0.8f * storm);
    lamp.dusty = std::clamp(0.12f + 0.5f * l.haze + 0.5f * l.sand + 0.45f * l.rain, 0.0f, 1.0f);
    for (int i = 0; i < 3; i++) lamp.light[i] = 1 + (sky.ground[i] - 1) * sky.amount;
    return lamp;
}
// how much of it does not reach the ground straight; the shadows of single clouds are the weather's own
float Hidden(const port::weather::Look& l) { return std::clamp(0.25f * l.cloud + 0.35f * l.haze + 0.9f * l.sand + 0.75f * l.rain, 0.0f, 1.0f); }

struct {
    u8* context = nullptr;  // null: drawn, or nothing to draw
    bool weather = false;
    bool day = false;  // the time of day
    port::daytime::Sky sky;
    bool zoned = false;  // the zones of the valley
    port::zones::Shown zones;
    float sun = 0;  // strength of the light shafts
    bool moody = false;  // the light of the boss rush's rest room
    port::nvn::Mood mood;
    port::nvn::TitleFilm title;
    bool bursts = false;  // the last blow in the boss rush
    port::nvn::Burst burst;
    port::nvn::Aura aura;  // of the boss: there
    bool glows = false;
    port::nvn::ShipLight ship;  // while she flies in at the start of the game
    bool flies = false;
    port::nvn::ShipLight other;  // and the one she shoots down
    port::nvn::Blast blast;
    bool blasts = false;
    port::nvn::Outside outside;  // the light of the dome behind the combat mech in Aberax' end
    bool outsides = false;
    port::biketune::Lamp lamp;  // the light at its front; strength 0: off
    int trail = 0;  // points of the light behind the bike
    uint32_t trailColour = 0;
    port::biketune::TrailPoint points[port::biketune::kTrail];
    int dust = 0;  // clouds of sand behind it, at the title
    port::dust::Puff puffs[port::dust::kPuffs];
    port::dust::Light dustLight;
    int lights = 0;  // gates and the ghost of the challenges
    port::challenges::Light light[port::challenges::kLights + 4];  // and the fence of the boss rush
    port::weather::Shown shown;
    port::nvn::WeatherView view;
} gNext;
// also a moment before the shot, behind the film: its program is ready then, and as one of the dearest moments it shows whether this computer is fast enough
[[gnu::noinline]] bool mp4x_live_shot_light(port::nvn::Outside* light) {
    float seconds = 0;
    if (!mp4x_live_shot_seconds(&seconds)) return false;
    *light = port::ending::look::Now().At(seconds < -0.15f ? 1.2f : seconds);
    mp4x_live_shot_lamps(light->chest, light->gun);
    return true;
}
void Draw(u8* context) {
    if (!context || gNext.context != context) return;
    gNext.context = nullptr;
    u8* const buffer = At<u8*>(context, 0x978);
    if (!buffer) return;
    auto* const commands = reinterpret_cast<NVNcommandBuffer*>(buffer + 0x28);
    if (gNext.zoned) port::nvn::DrawZones(commands, gNext.view, gNext.zones, gNext.day ? gNext.sky.night * gNext.sky.amount : 0.0f);
    if (gNext.day) port::nvn::DrawSky(commands, gNext.view, gNext.sky);  // first: a trail shines at night too
    if (gNext.blasts) port::nvn::DrawShipLight(commands, gNext.view, gNext.other);
    if (gNext.flies) port::nvn::DrawShipLight(commands, gNext.view, gNext.ship);
    if (gNext.blasts) port::nvn::DrawBlast(commands, gNext.view, gNext.blast);
    if (gNext.lamp.strength > 0) port::nvn::DrawLamp(commands, gNext.view, gNext.lamp);
    if (gNext.trail) port::nvn::DrawTrail(commands, gNext.view, gNext.points, gNext.trail, gNext.trailColour);
    for (int i = 0; i < gNext.lights; i++) {
        const port::challenges::Light& l = gNext.light[i];
        port::nvn::DrawTrail(commands, gNext.view, l.points, l.count, l.rgb, l.wide);
    }
    if (gNext.dust) port::nvn::DrawDust(commands, gNext.view, gNext.dustLight, gNext.puffs, gNext.dust);
    if (gNext.weather) port::nvn::DrawWeather(commands, gNext.view, gNext.shown);
    if (gNext.sun != 0) port::nvn::DrawLightShafts(commands, gNext.view, gNext.day ? gNext.sky.sun : kSun, gNext.sun);
    if (gNext.outsides) port::nvn::DrawOutside(commands, gNext.view, gNext.outside);
    if (gNext.moody) port::nvn::DrawMood(commands, gNext.view, gNext.mood);
    if (gNext.title.us >= 0 || gNext.title.logo > 0) port::nvn::DrawTitleFilm(commands, gNext.title);
    if (gNext.glows) port::nvn::DrawAura(commands, gNext.view, gNext.aura);
    if (gNext.bursts) port::nvn::DrawBurst(commands, gNext.view, gNext.burst);
}

bool gOutside = false;

}  // namespace

bool mp4x_outside() { return gOutside; }

// each step of the world she is in (FreeGame.cpp). room: the GUID, null while it changes; valley: she is in one of the zone Sol Valley
void GAME mp4x_weather(const u8* room, bool valley, bool paused, long long ms) {
    static long long last = 0;
    if (paused) return last = ms, port::weather::Hold();
    gValley = valley;
    if (room || !valley) gOutside = valley && !Roofed(room);
    const float seconds = last ? (float)(ms - last) * 0.001f : 0.0f;
    port::daytime::Update(seconds, gOutside);
    port::zones::Update(seconds, gOutside);
    port::weather::Update(seconds, gOutside, mp4x_scene_runs(), port::daytime::SunAngle());
    last = ms;
}

// the same step: where rain reaches the ground around her. Only what stands still counts: the bike has a hull of its own, a shell of 43 m around it that nobody
// sees, and where the land falls away it was taken for a ring of rocks, with shadows
static bool RayDown(void* world, const float from[3], float length, float* height) {
    constexpr int kPhysics = 0x6F02B8, kGrid = 0x1E190, kBodies = 0x10, kKind = 0xC;
    constexpr u32 kStill = 2, kHit = 2, kSlots = 0x7FF;
    struct { float start[3], end[3], delta[3], way[3], length; } line = {{from[0], from[1], from[2]}, {from[0], from[1] - length, from[2]}, {0, -length, 0}, {0, -1, 0}, length};
    struct { int count; u32 body[0x80]; } near;
    struct { u32 state, entity, body; float away; u32 rest[8]; } hit = {0, ~0u, ~0u, 0, {}};
    u8* const physics = At<u8*>(world, kPhysics);
    if (!physics) return false;
    const u32 none = ~0u;
    near.count = 0;
    Fn_71002E26FC(physics + kGrid, &line, &none, &near);
    int still = 0;
    for (int i = 0; i < near.count; i++) {
        u8* const body = At<u8*>(physics, kBodies + 8 * (int64_t)(near.body[i] & kSlots));
        if (body && At<u32>(body, kKind) == kStill) near.body[still++] = near.body[i];
    }
    near.count = still;
    const void* const any = g_710179FB90;
    if (!still || Fn_7100122EA0(physics, &near, &line, &any, 1, &hit) != kHit) return false;
    *height = from[1] - hit.away;
    return true;
}
bool GAME mp4x_ground(u8* world, const float from[3], float length, float* height) { return RayDown(world, from, length, height); }  // Horde.inc
void GAME mp4x_weather_cover(u8* world, const double* at) {
    const float p[3] = {(float)at[0], (float)at[1], (float)at[2]};
    port::weather::Move(p);
    port::zones::Move(p);
    port::daytime::UpdateRelief(p, RayDown, world, port::weather::Rains() || port::zones::Near());  // lightning throws shadows too
    port::weather::UpdateCover(p, RayDown, world, port::zones::Near());
}

void GAME mp4x_weather_land(u8* world, const float* at) { port::daytime::UpdateRelief(at, RayDown, world, true); }  // TitleWorld.cpp

// What lies over the world (the streaks of her quick dash, the red of a hit) is drawn before the last steps too, and its camera is still set then: the aura of a
// boss was sought 185 m away and went out for the time of a dash. So both are kept, and the one of the world is taken where the other one stands
static struct { float world[12] = {}, over[12] = {}, wider = 1; } gCovered;
void mp4x_world_covered(const float* main_view, const float* view, float wider) {  // View.cpp; 3x4, camera to world
    std::copy_n(main_view, 12, gCovered.world), std::copy_n(view, 12, gCovered.over), gCovered.wider = wider;
}

void GAME __wrap_fn_7100135F98(u8* self, u8* context, u8* params, void* a3, const void* from, const void* to) {
    port::weather::Shown& shown = gNext.shown;
    port::nvn::WeatherView& view = gNext.view;
    bool draw = false;
    if (!mp4x_in_displays()) {  // before: the steps in there set a camera of their own
        u8* const views = context + 0x10 + (int8_t)context[0xC] * 0x2CC;
        const float* const v = &At<float>(views, 0x100);      // 3x4, world to camera; y is up
        const float* const p = v + 0x60 / 4;                                                      // 4x4
        draw = p[14] == -1.0f && p[0] > 0 && p[5] > 0 && p[11] < 0;
        if (draw) {
            for (int i = 0; i < 3; i++) {
                view.right[i] = v[i] / p[0], view.up[i] = v[4 + i] / p[5], view.back[i] = v[8 + i];
                view.eye[i] = -(v[i] * v[3] + v[4 + i] * v[7] + v[8 + i] * v[11]);
            }
            if (!std::memcmp(views + 0x22C, gCovered.over, sizeof(gCovered.over))) {  // where the game keeps the matrix v was made from
                const float *const m = gCovered.world, x = p[0] * gCovered.wider, y = p[5] * gCovered.wider;
                for (int i = 0; i < 3; i++) view.right[i] = -m[4 * i] / x, view.up[i] = m[4 * i + 1] / y, view.back[i] = -m[4 * i + 2], view.eye[i] = m[4 * i + 3];
            }
            view.depthA = p[10], view.depthB = p[11];
            if (u8* const buffer = At<u8*>(context, 0x978))
                port::nvn::SetWorldCamera(reinterpret_cast<NVNcommandBuffer*>(buffer + 0x28), view);
            mp4x_title_drawn(view);
            gNext.weather = port::weather::Current(&shown);
            gNext.sun = mp4x_title_place() ? -0.55f : !gValley || !port::settings::Value(port::settings::LightShafts) ? 0.0f : gNext.weather ? SunThrough(shown.look) : 1.0f;
            gNext.day = port::daytime::Current(&gNext.sky);
            if (gNext.day) {
                gNext.sun *= std::clamp(gNext.sky.sun[1] / 0.08f, 0.0f, 1.0f);
                gNext.sky.hidden = gNext.weather ? Hidden(shown.look) : 0.0f;
                for (int i = 0; i < 3; i++) shown.light[i] = 1 + ((gNext.sky.sky[i] + gNext.sky.ground[i]) * 0.5f - 1) * gNext.sky.amount;
            }
            gNext.zoned = !mp4x_title_place() && port::zones::Current(&gNext.zones);
            shown.zones = gNext.sky.zones = gNext.zoned ? gNext.zones : port::zones::Shown{};
            shown.sunlight = 1;
            for (int i = 0; i < 3; i++) shown.sun[i] = gNext.day ? gNext.sky.sun[i] : kSun[i];
            if (gNext.day) shown.sunlight = 1 + (std::clamp(gNext.sky.sun[1] / 0.12f, 0.0f, 1.0f) - 1) * gNext.sky.amount;
            if (gNext.zoned) {  // the smoke over the ash lets little of the sun through
                const float open = 1 - 0.85f * gNext.zones.amount * gNext.zones.eye[port::zones::kAsh];
                shown.sunlight *= open, gNext.sun *= open;
            }
            gNext.lamp = gNext.weather || gNext.day ? LampFor(gNext.weather ? shown.look : port::weather::Look{}, gNext.day ? gNext.sky : port::daytime::Sky{}) : port::biketune::Lamp{};
            shown.lampLight = gNext.lamp.strength;
            for (int i = 0; i < 3; i++) shown.lamp[i] = gNext.lamp.at[i], shown.lampWay[i] = gNext.lamp.way[i];
            gNext.moody = mp4x_bossrush_mood(&gNext.mood) || mp4x_title_mood(&gNext.mood), gNext.bursts = mp4x_bossrush_burst(&gNext.burst), gNext.glows = mp4x_bossrush_aura(&gNext.aura), gNext.flies = mp4x_approach_light(&gNext.ship), gNext.blasts = mp4x_approach_blast(&gNext.blast, &gNext.other);
            mp4x_title_over(&gNext.title);
            gNext.outsides = mp4x_live_shot_light(&gNext.outside);
            gNext.trail = port::biketune::TrailNow(gNext.points, &gNext.trailColour);
            gNext.dust = mp4x_title_dust(gNext.puffs, &gNext.dustLight, kSun);
            port::challenges::Light (&own)[port::challenges::kLights] = reinterpret_cast<port::challenges::Light (&)[port::challenges::kLights]>(gNext.light);
            gNext.lights = port::challenges::Lights(own);
            const int fence = mp4x_bossrush_fence(gNext.light + gNext.lights, 4);
            gNext.lights += fence ? fence : mp4x_bossrush_vines(gNext.light + gNext.lights, 4, view.eye);
            draw = gNext.weather || gNext.day || gNext.zoned || gNext.sun > 0 || gNext.trail || gNext.dust || gNext.lights || gNext.moody || gNext.title.us >= 0 || gNext.title.logo > 0 || gNext.bursts || gNext.glows || gNext.flies || gNext.blasts || gNext.outsides;
        }
    }
    gNext.context = draw ? context : nullptr;
    __real_fn_7100135F98(self, context, params, a3, from, to);
    Draw(context);
}

void GAME __wrap__Z10Init138890P9Obj138890PhS1_S1_S1_(u8* self, u8* context, u8* effect, u8* to, u8* other) {
    Draw(context);
    __real__Z10Init138890P9Obj138890PhS1_S1_S1_(self, context, effect, to, other);
}
