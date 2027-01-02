#pragma once
// GLSL as the OpenGL backend writes it -> SPIR-V for Vulkan, with what an OpenGL program tells about itself
#include "VkGl.h"

#include <SDL_opengl.h>
#undef near
#undef far

#include <atomic>
#include <cstdint>
#include <functional>
#include <memory>
#include <string>
#include <vector>

namespace port::vk {

struct ShaderSource {
    GLenum stage;
    std::string text;
};

struct Slot {  // a descriptor
    enum Type : uint8_t { Uniforms, Storage, Texture, Image };
    std::string name;
    Type type = Uniforms;
    uint32_t stages = 0;     // VkShaderStageFlags
    uint32_t binding = 0;    // in Vulkan
    int32_t point = 0;       // OpenGL's binding point or unit; the backend may change it
    uint32_t target = 0;     // Texture, Image: what the shader takes it for (GL_TEXTURE_2D ...)
    uint8_t kind = 0;        // 0 float, 1 unsigned, 2 signed
    bool shadow = false;
    bool writes = false;     // Image, Storage: may write
};
struct Uniform {  // a plain one: in the push constants, or in the slot kSpill when a card has too little room for them
    std::string name;
    int32_t location = 0;
    uint32_t offset = 0, size = 0;
};
struct Linked {
    bool ok = false;
    std::string log;
    struct Stage {
        uint32_t stage = 0;  // VkShaderStageFlagBits
        std::vector<uint32_t> code;
        size_t words = 0;  // of the code, also when that is gone
    };
    std::vector<Stage> stages;
    // The driver has its own copy and the file is on disk: with thousands of programs loaded ahead this one is half of the memory
    void DropCode() {
        for (Stage& s : stages) std::vector<uint32_t>().swap(s.code);
    }
    bool HasCode() const { return !stages.empty() && !stages[0].code.empty(); }
    std::vector<Slot> slots;
    std::vector<Uniform> uniforms;
    uint32_t pushSize = 0;
    int32_t pointSizeAt = -1;   // push constant offsets of what the backend adds: float
    int32_t tessLevelsAt = -1;  // vec4 outer, vec2 inner
    uint32_t inputs = 0;        // vertex attributes, by location
    uint64_t inputKinds = 0;    // 2 bits each: 0 float, 1 unsigned, 2 signed
    uint32_t outputs = 0;       // colors the pixel shader writes, by location
    uint32_t geometryOut = 0;   // GL_POINTS, GL_LINE_STRIP, GL_TRIANGLE_STRIP
    bool viewports = false;     // writes gl_ViewportIndex
    bool feedback = false;
};
constexpr int32_t kSpill = -1;             // Slot::point: the plain uniforms, always the last slot
inline bool Spills(const Linked& p) { return !p.slots.empty() && p.slots.back().point == kSpill; }
constexpr int kSamplerLocations = 0x4000;  // uniform locations of slots: this + the index

// Runs on a thread of its own pool, or on the one that waits for it. feedback: names of the outputs transform feedback captures,
// one after the other
struct Parts;
struct LinkJob {
    std::vector<ShaderSource> sources;
    std::vector<std::string> feedback;
    Linked result;
    std::shared_ptr<Parts> parts;  // of the result, set with it
    bool Done() const { return state.load(std::memory_order_acquire) == kDone; }
    void Wait();  // one nobody has begun with is linked here: behind the queue of a new room it took up to 1.8 s
    size_t weight = 0;  // characters of source: how long it will take, more or less
    void Set() { Finished(); }  // `result` is there

private:
    friend void StartLink(std::shared_ptr<LinkJob>);
    friend void HurryLink(const std::shared_ptr<LinkJob>&, Asks);
    friend void RunLinks();
    enum : int { kWaits, kRuns, kDone };
    bool Run(bool worker);  // false: another thread has begun with it
    void Finished();
    std::atomic<int> state{kWaits};
    std::atomic<Asks> asks{Asks::Room};  // of a list, too: the renderer hands those over last
};
void StartLink(std::shared_ptr<LinkJob> job);
void HurryLink(const std::shared_ptr<LinkJob>& job, Asks asks);  // it goes before the links of less urgent ones
// On the same threads, by who asks for it (VkShader.cpp, Take). weight: words of SPIR-V the driver compiles for it; 0: a draw waits
void StartWork(std::function<void()> work, size_t weight, Asks asks = Asks::Effect);
void StartLater(std::function<void()> work);  // after everything else
// The picture waits until everything is there (a cut of a scene, a loading screen): the largest shaders begin, on all cores.
// Else the smallest, so that most of what is missing shows up soon, and the game keeps some of the cores
void AllAtOnce(bool all);  // also in VkGl.h
void LaterAtOnce(bool all);  // also in VkGl.h
int CompileThreads(bool needed = false);  // that may work now; needed: on what a draw waits for
int CompilesOpen();    // also in VkGl.h
std::string WorkOpen();  // what waits in the queues, for the log
void StopLinks();  // work that has not begun by then never does
Linked Link(const std::vector<ShaderSource>& sources, const std::vector<std::string>& feedback);

std::vector<uint8_t> Store(const Linked& p);
bool Load(const void* data, size_t size, Linked* p);

}  // namespace port::vk
