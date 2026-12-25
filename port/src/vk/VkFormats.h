#pragma once
// OpenGL's formats as Vulkan's, and texels between the two
#include "VkDevice.h"

#include <SDL_opengl.h>
#undef near
#undef far

namespace port::vk {

enum class Kind : uint8_t { Float, Uint, Int, Depth, Stencil, DepthStencil, Block };

struct Format {
    GLenum gl = 0;               // internal format; 0: unknown
    VkFormat vk = VK_FORMAT_UNDEFINED;
    Kind kind = Kind::Float;
    uint8_t bytes = 0;           // per texel or block, as glTexSubImage has it in the format and type below
    uint8_t bw = 1, bh = 1;      // block
    GLenum format = 0, type = 0;  // what the memory of `vk` is in OpenGL's terms (depth and stencil apart: see SplitDepthStencil)
    VkFormat plain = VK_FORMAT_UNDEFINED;  // the same without sRGB
    bool noAlpha = false;        // OpenGL has no alpha there: it reads as 1
    bool color = false, storage = false, linear = false, blend = false;  // what the device can do with it
};
const Format* FormatOf(GLenum internal);  // null: unknown, or not possible here
bool Compatible(const Format& a, const Format& b);  // may a view of one read the other?

size_t TexelBytes(GLenum format, GLenum type);
// count texels from one format and type to another. False: unknown ones
bool Convert(GLenum fromFormat, GLenum fromType, const void* from, GLenum toFormat, GLenum toType, void* to, size_t count);

// Depth with stencil: Vulkan copies the two apart. depth: as a copy of VK_IMAGE_ASPECT_DEPTH_BIT of `f` has it
bool SplitDepthStencil(const Format& f, GLenum format, GLenum type, const void* from, void* depth, uint8_t* stencil, size_t count);
bool MergeDepthStencil(const Format& f, const void* depth, const uint8_t* stencil, GLenum format, GLenum type, void* to, size_t count);

struct Attrib {
    VkFormat vk;
    uint32_t bytes;
};
Attrib AttribFormat(int size, GLenum type, bool normalized, bool integer);  // UNDEFINED: none

VkCompareOp Compare(GLenum f);

}  // namespace port::vk
