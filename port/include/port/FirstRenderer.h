#pragma once
// The renderer of a player who has never chosen one, for the game (src/core/Port.cpp) and the launchers (setup/Session.cpp).
// With an empty driver cache NVIDIA's OpenGL holds up the whole program while any thread compiles, at a first start for
// minutes; Vulkan does not. So new players get Vulkan. Who has played with OpenGL before keeps it: those shaders are done.
#include <filesystem>
#include <system_error>

namespace port {
constexpr int kOpenGl = 0, kVulkan = 1;  // the setting Renderer

inline int FirstRenderer(const std::filesystem::path& shaderCache) {
    std::error_code ec;
    if (std::filesystem::exists(shaderCache / "vkpipelines.bin", ec)) return kVulkan;
    const std::filesystem::directory_iterator programs(shaderCache / "glprogram", ec);
    return !ec && programs != std::filesystem::directory_iterator() ? kOpenGl : kVulkan;
}
}  // namespace port
