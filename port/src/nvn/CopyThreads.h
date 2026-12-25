// Work on the game's memory beside the drawing thread. A desert image of Sol Valley copies some 20 MiB of vertices, a quarter
// of that thread's time, and compares 14 MiB of storage buffers (CheckHome). Copies only with Vulkan: the GPU sees nothing before vkQueueSubmit2, which waits for the copies
// (vk::Submit); an OpenGL driver may start with a draw at once.
#pragma once
#include <cstddef>

namespace port::nvn::copies {

void Start();  // MP4_COPYTHREADS=<n>, 0: none
void Stop();
// Copies now or a little later; the source must stay as it is until Finish. One thread at a time calls Add.
void Add(void* to, const void* from, size_t size);
void Finish();                                // all copies are made; any thread
void Finish(const void* data, size_t size);  // those that read there, before the thread that calls Add writes there
// work(0) to work(parts - 1), some on the threads; back when all are done. The thread that calls Add
void Split(int parts, void (*work)(int part, void* with), void* with);

}  // namespace port::nvn::copies
