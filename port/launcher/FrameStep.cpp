// The length of the game's step at frame rates other than 60 (MP4_FPS, port/tools/frame_step.py): what src/ reads as
// 1/60 s for one image.
#include "port/Port.h"

void mp4x_follow_resolution();  // Resolution.cpp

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

// at the start of GameSystem::Update, so that the length stays the same within one step
extern "C" GAME void mp4x_take_frame_step() {
    mp4x_follow_resolution();
    const float step = port::GameStep();
    if (step == mp4x_frame_step) return;  // at 60 nothing is ever written
    mp4x_frame_step = step;
    mp4x_frame_scale = step * 60.0f;
    mp4x_step_seconds[0] = step;
    mp4x_step_millis[0] = step * 1000.0f;
    static const float images = mp4x_step_images[0];
    mp4x_step_images[0] = images / mp4x_frame_scale;
}
