#pragma once
// Scenes of the story that the game shows as films although their level still has them, in a part that never loads. src/pcmenu/LiveScenes.cpp builds
// them into their rooms, launcher/LiveEnding.cpp plays each one's film unseen beside it, for the sound
#include <cstddef>

namespace port::live {

struct Scene {
    const char* name;
    const char *room, *variables[2];  // the parts of the room with the scene ask for these, and nothing in the game sets them; the second can be null
    const char *scene, *film;     // GUID of the scene's component, and of the film
    float level;                  // how loud the game plays the film
    struct Around {               // a second room that has the sky of the scene in such a part, for as long as the film is still to come
        const char *room = nullptr, *variable = nullptr;
        const char *item = nullptr, *over = nullptr;  // variables: that one of the whole world has to be 2 (she has it and it is built in), this one of the room 0
    } around{};
    struct Before {               // the film plays in this room, while the one with the scene is about to come
        const char *room = nullptr, *variable = nullptr;  // its variable: 1 as soon as the film has started; null: there is none, and `goes` is given
        const char* starts = nullptr;  // component of the scene's room that starts it: the launcher runs it as soon as she is there
        const char* goes = nullptr;    // component of this room that lets her go on: likewise. She only comes here for the film
    } before{};
    struct Jump {                 // the film fades from this camera of the scene to the next, which starts before this one is over: here it is a cut
        const char* camera = nullptr;
        double at = 0;            // seconds of the film: when the next one starts
        float by = 0;             // and how long this one would still go on
    } jump{};
};
inline constexpr Scene kScenes[] = {
    {"the doors of the Chrono Tower", "47687b94cda52042a014779a2c3f699c", {"ab9389840361714d8ca0bbd5f2f959ae", nullptr}, "536631f1d2817b03ac0a9660c52b987f", "9dc042246c208d479a0a42f0efb3cc94", 0.3981f, {}},
    {"the green energy's rain", "c6d01128297c8a4fbb20d353dde35266", {"3f4f58e8a345824486094fa03dcc04be", "c62d43ab8e9d124e98fa1521e04a75c6"}, "e4a24986f4a8ae03b106213485f033f7", "f27d82f7368fb343a9c3c1d68e9421af", 0.5623f,
     {"1946abd6ef907f4db53bbf78739e35bc", "2da71b427dc44046b05891651ec75042", "d6ba66ffe1a35040ba90fe1d23039363", "d56d0d17cfc86744879708639fa838f6"}},
    {"the arrival at the Great Mine", "157157c2d160a04b9222cdccbce07cbb", {"68f9327b2bbec5448c64f2c096f2f4e6", nullptr}, "547fa352ba338d0b9c04b1f71300e41a", "d05a95c98b42e84abb5b7581b00a9dcb", 0.5012f, {},
     {"79eb90678a8f5944b703bddd45a960ce", "4d093bba32b01c478b99e81092aa43df", "230ee422c6bb2d4cbc9d90bed574957a"}},
    {"the end of the Great Mine", "157157c2d160a04b9222cdccbce07cbb", {"0eb9ab14fc45cf4e8b936d019b32e675", nullptr}, "b146f0d38cc41906930eee4019b1017f", "96f2d39cdf57fc44bca17789a260f5de", 0.5623f, {},
     {"324f368776b4c44e9c62e91c1d25f3b7", nullptr, "26a3db2fdb9795408c8ae20af0ece1f6", "aa04086034e17948b8cef4eff380a14c"},
     {"fdf60c2b795d40098e004097a267d0d2", 70.95, 2}},
};
inline constexpr size_t kCount = sizeof kScenes / sizeof *kScenes;
bool Built(size_t i);  // the room of this run has all it needs
void SetBuilt(size_t i);

}  // namespace port::live
