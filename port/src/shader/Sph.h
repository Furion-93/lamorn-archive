#pragma once
// Shader program header (SPH) of Maxwell graphics programs: 0x50 bytes before the code.
// Field positions from NVIDIA's cla097sph.h (MIT) and Mesa's NAK (sph.rs).
#include <cstdint>
#include <cstring>

namespace port::shader {

struct Sph {
    uint32_t words[20];

    uint32_t Bits(int lo, int len) const {
        uint32_t v = 0;
        for (int i = 0; i < len; i++) {
            int b = lo + i;
            v |= ((words[b / 32] >> (b % 32)) & 1u) << i;
        }
        return v;
    }
    bool Bit(int b) const { return (words[b / 32] >> (b % 32)) & 1u; }

    int SphType() const { return (int)Bits(0, 5); }      // 1 VTG, 2 PS
    int Version() const { return (int)Bits(5, 5); }      // 3
    int ShaderType() const { return (int)Bits(10, 4); }  // 1 VS, 2 TCS, 3 TES, 4 GS, 5 PS
    bool GeometryPassthrough() const { return ShaderType() == 4 && Bit(24); }  // the input primitive goes on as it is
    bool KillsPixels() const { return Bit(15); }
    uint32_t LocalMemorySize() const { return Bits(32, 24); }
    uint32_t MaxOutputVertices() const { return Bits(128, 12); }
    int OutputTopology() const { return (int)Bits(120, 4); }

    bool Valid() const {
        int st = ShaderType();
        if (Version() != 3) return false;
        if (SphType() == 2) return st == 5;
        if (SphType() == 1) return st >= 1 && st <= 4;
        return false;
    }

    // VTG: one bit per generic component, inputs at 192, outputs at 432
    bool VtgInput(int vec, int comp) const { return Bit(192 + vec * 4 + comp); }
    bool VtgOutput(int vec, int comp) const { return Bit(432 + vec * 4 + comp); }
    // PS: two bits per generic component at 192: 0 unused, 1 constant, 2 perspective, 3 linear
    int PsInputMode(int vec, int comp) const { return (int)Bits(192 + (vec * 4 + comp) * 2, 2); }
    // PS outputs: 4 bits per render target at 576, sample mask 608, depth 609
    uint32_t PsTargetMask() const { return Bits(576, 32); }
    bool PsWritesSampleMask() const { return Bit(608); }
    bool PsWritesDepth() const { return Bit(609); }
};
static_assert(sizeof(Sph) == 0x50, "SPH size");

}  // namespace port::shader
