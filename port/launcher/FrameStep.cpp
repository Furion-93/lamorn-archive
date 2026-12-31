// The length of the game's step at frame rates other than 60 (MP4_FPS, port/tools/frame_step.py): what src/ reads as
// 1/60 s for one image. Below 60 an image gets two or three steps: the time bank of GameSystem::Update takes the further ones.
//
// Cutscenes keep pace with their sound: sound runs in real time, the game does one step per image, at most 1/60 s, so an image that takes longer (a scene's
// first ones: textures, programs) leaves the picture and the subtitles behind the voices until the scene ends. SceneClock counts that time and hands it
// to the time bank of GameSystem::Update, up to three more steps per image until it is made up. While the picture
// waits for programs, scene and sound both stand still (HoldPicture). MP4X_SCENESYNC=0 switches it off, 2 logs it.
#include <chrono>
#include <cstdlib>

#include "SceneClock.h"
#include "port/Pause.h"
#include "port/Port.h"

void mp4x_follow_resolution();     // Resolution.cpp
extern "C" int mp4x_scene_steps(double* since);  // SkipScenes.cpp
extern "C" float mp4x_bossrush_speed();           // BossRush.cpp: 1, slower for a moment, or a scene that is let run ahead

#define GAME __attribute__((sysv_abi))

// {60, 30 images per second}, chosen by the mode at 0x7101826D70; constants of the original, writable in mp4x_image
extern "C" float mp4x_step_seconds[2] __asm__("g_71013BF400");
extern "C" float mp4x_step_millis[2] __asm__("g_71013BF420");
// 1/6 s as a number of images (10.002, 5.001): Fn_710124C6AC adds it to the image counter
extern "C" float mp4x_step_images[2] __asm__("g_71013BF560");

extern "C" {
float mp4x_frame_step = 1.0f / 60.0f;  // seconds
float mp4x_frame_scale = 1.0f;         // in 1/60 s
}

static void TakeStep(float step, int steps) {
    static int last = 1;
    if (step == mp4x_frame_step && steps == last) return;  // at 60 nothing is ever written
    last = steps;
    mp4x_frame_step = step;
    mp4x_frame_scale = step * 60.0f;
    mp4x_step_seconds[0] = step;
    mp4x_step_millis[0] = step * 1000.0f;
    static const float images = mp4x_step_images[0];
    mp4x_step_images[0] = images / (mp4x_frame_scale * (float)steps);
}

// seconds for the time bank. noinline: its cleanup code must stay out of the sysv_abi function (GCC 13, docs/claude/port.md)
[[gnu::noinline]] static float MakeUp(float step, bool slowly) {
    using Clock = std::chrono::steady_clock;
    static const int mode = [] { const char* s = std::getenv("MP4X_SCENESYNC"); return s ? std::atoi(s) : 1; }();
    static SceneClock scene;
    static Clock::time_point last = Clock::now();
    const auto stood = [] { return port::pause::Seconds() + port::pause::SceneWaited(); };  // the sound too
    static double paused = stood();
    const Clock::time_point now = Clock::now();
    const double pause = stood() - paused, took = std::chrono::duration<double>(now - last).count() - pause;
    last = now, paused += pause;
    double since;
    const int steps = mp4x_scene_steps(&since);
    const float more = scene.Next(slowly ? 0 : steps, took, since, step);  // slow motion is not made up
    if (mode == 2 && steps && took > 0.05) port::Log("scene: an image took %.0f ms, the scene is %.0f ms behind", took * 1000, scene.Behind() * 1000);
    return mode ? more : 0;
}

// at the start of GameSystem::Update, so that the length stays the same within one image
extern "C" GAME float mp4x_take_frame_step() {
    mp4x_follow_resolution();
    const float pace = mp4x_bossrush_speed(), step = port::GameStep() * pace;
    const int steps = port::GameSteps();
    TakeStep(step, steps);
    return step * (float)(steps - 1) + MakeUp(step, pace != 1);
}
