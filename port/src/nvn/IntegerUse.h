#pragma once
// Which vertex inputs and textures of a translated shader hold integers. OpenGL and Vulkan compile a program for that, but nobody says it before
// the first draw: the formats are those of the mesh and of the textures bound then. The shader's own code tells: what it reads is used as bits
// (masked, shifted, an index) or as a number. In Sol Valley right for all 195 programs drawn (2026-12-30), where 0 was right for 89.
#include "port/MaxwellShader.h"

namespace port::nvn {

struct IntegerUse {
    uint32_t inputs = 0;    // vertex shader: 2 bits per location, 1: unsigned integers
    uint64_t textures = 0;  // bit n: Translation::textures[n]
};
IntegerUse FindIntegers(const port::shader::Translation& t);

}  // namespace port::nvn
