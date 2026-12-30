// Work on the game's memory beside the drawing thread. A desert image of Sol Valley copies some 20 MiB of vertices, a quarter
// of that thread's time, and compares 14 MiB of storage buffers (CheckHome). Copies only with Vulkan: the GPU sees nothing before vkQueueSubmit2, which waits for the copies
// (vk::Submit); an OpenGL driver may start with a draw at once.
#pragma once
#include <cstddef>
#include <cstdint>

namespace port::nvn {
struct LevelLayout;
}
namespace port::nvn::copies {

void Start();  // MP4_COPYTHREADS=<n>, 0: none
void Stop();
// Copies now or a little later; the source must stay as it is until Finish. One thread at a time calls Add.
void Add(void* to, const void* from, size_t size);
void Finish();                                // all copies are made; any thread
void Finish(const void* data, size_t size);  // those that read there, before the thread that calls Add writes there
int Threads();
// work(0, with) to work(times - 1, with) on the threads (there have to be some), a little later; `with` has to live until Finish.
// The thread that calls Add
void Later(int times, void (*work)(int part, void* with), void* with);
// The texels of a level out of the game's memory, on all the threads; done when it returns. The thread that calls Add
void Level(const LevelLayout& l, uint8_t* to);

}  // namespace port::nvn::copies
