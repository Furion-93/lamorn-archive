// What a draw changes in the text of a translated shader before it is compiled (NvnGl.cpp Link). The texts have 20 to 60 KB and the drawing
// thread does this, so each goes over the text once.
#pragma once
#include <cstdint>
#include <string>
#include <vector>

#include "port/MaxwellShader.h"

namespace port::nvn {

// Pixel shader inputs the previous stage does not write: the Switch reads a default there, Mesa links it, NVIDIA
// refuses the program ("in_attr0 not declared as an output from the previous stage"). Such an input becomes a
// constant (0, 0, 0, 1). Matched by location, as the hardware does.
// The same for single components: where the previous stage writes only y, z and w of a location, x is undefined in GL and Vulkan.
// NVIDIA and an AMD card we tried give 0, as the game expects, Intel (Iris Xe) does not: the ground of Sol Valley takes its
// material from such an x, and became black along every border between two.
std::string MissingInputsToConstants(std::string src, const std::string& previous);

// An integer texture (R32UI light grid, RGBA32UI...) needs a usampler / isampler: GL leaves a float sampler on
// it undefined (llvmpipe and most drivers return 0). The variant declares it so and passes the texel bits on
// as floats, which the translation reads back with U(). key: 2 bits per texture in the order of all
// stages' TextureBinding lists (1 unsigned, 2 signed), the first of `list` is number `first`.
std::string PatchIntegerTextures(std::string src, const std::vector<port::shader::TextureBinding>& list, uint64_t key, int first);

}  // namespace port::nvn
