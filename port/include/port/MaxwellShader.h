#pragma once
// Maxwell (SM 5.x, Tegra X1 = SM 5.3) shader translator: GPU binary -> GLSL 4.50.
//
// The game's shaders are compiled NVIDIA GPU code. This turns one program (optional shader program
// header + instructions) into GLSL that an OpenGL 4.5 backend can compile. Bit layouts follow
// Mesa's open Maxwell encoder (src/gallium/drivers/nouveau/codegen/nv50_ir_emit_gm107.cpp) and
// NVIDIA's open SPH header (cla097sph.h), and Ryujinx's instruction table (all MIT,
// THIRD_PARTY.md); layouts that only come from public documentation are
// marked "unverified" in the decoder table.
#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace port::shader {

enum class Stage { Vertex, TessControl, TessEval, Geometry, Fragment, Compute };

struct TextureBinding {
    uint32_t handleIndex;  // word index into the bound texture constant buffer (TEX "tex.r")
    bool bindless;         // handle came from a register (indirect TEX), handleIndex unused
    // bindless: the constant buffer word(s) the handle register was loaded from (bank -1: not found). The
    // handle is word(bank, offset) | word(bank2, offset2); with a stride the first word is element 0 of an array.
    int handleBank = -1, handleBank2 = -1;
    uint32_t handleOffset = 0, handleOffset2 = 0, handleStride = 0;  // bytes
    // An array has more than one binding: the first (0) stands for any element, binding n > 0 is element n - 1 alone
    // (handleOffset is its word, no stride). The shader compares its handle with those words and samples the match.
    int arrayElement = 0;
    int dim;               // 1, 2, 3, or 4 = cube
    bool array, shadow, multisample;
    int binding;           // GLSL sampler binding
    std::string name;
};

// An image the shader stores to (SUST). The handle is the 64-bit word at handleOffset in the texture handle
// constant buffer, as for bound textures; dim 1-3, array as in the instruction's type.
struct ImageBinding {
    uint32_t handleOffset;  // bytes
    int dim;
    bool array;
    int binding;            // GLSL image unit as declared
    std::string name;
    bool read = false;      // SULD (imageLoad)
    bool written = true;    // SUST (imageStore)
};

// Every field is also in the translation cache (port/src/nvn/NvnObjects.cpp, WriteTranslation /
// ReadTranslation): add new ones there and bump kCacheFormat.
// A text that its copies share: the translation cache and every program object of the game with the same shader have it, 20 to 60 KB each
class SharedText {
public:
    SharedText& operator=(std::string s) {
        mText = std::make_shared<const std::string>(std::move(s));
        return *this;
    }
    const std::string& str() const {
        static const std::string none;
        return mText ? *mText : none;
    }
    operator const std::string&() const { return str(); }
    const char* data() const { return str().data(); }
    const char* c_str() const { return str().c_str(); }
    size_t size() const { return str().size(); }
    bool empty() const { return str().empty(); }
    template <typename... A>
    size_t find(const A&... a) const { return str().find(a...); }
    std::string substr(size_t at, size_t n = std::string::npos) const { return str().substr(at, n); }

private:
    std::shared_ptr<const std::string> mText;
};

struct Translation {
    bool ok = false;
    Stage stage = Stage::Compute;
    SharedText glsl;
    std::vector<int> constantBuffers;      // banks used; GLSL block "<prefix>CB<N>" at binding N
    std::vector<uint32_t> constantBufferSizes;  // bytes each block declares (65536 when read at a register offset)
    std::vector<TextureBinding> textures;
    std::vector<ImageBinding> images;      // SUST / SULD (imageStore / imageLoad)
    uint32_t inputMask = 0;                // generic attribute locations read
    uint32_t outputMask = 0;               // generic attribute locations written
    uint32_t colorTargets = 0;             // fragment: render targets written
    bool usesGlobalMemory = false;         // LD/ST/LDG/STG through the "gmem" window
    bool writesGlobalMemory = false;       // stores or atomics there (the backend writes back)
    size_t codeSize = 0;                   // bytes of instructions decoded (without header)
    std::vector<std::string> warnings;     // unsupported instructions / fields
};

struct Options {
    Stage computeFallback = Stage::Compute;  // stage when the program has no valid header
    int localSizeX = 1, localSizeY = 1, localSizeZ = 1;
    size_t maxCodeBytes = 1 << 20;
    // Prefix for uniform block and sampler names ("vs_", "fs_"): stages linked into one GL program
    // must not share these names. Empty: the names as documented (CB<n>, tex<index>). "*": a prefix
    // from the stage found in the header (vs_, tcs_, tes_, gs_, fs_, cs_).
    std::string namePrefix;
    // if / else and loops instead of the switch (pc) dispatch loop where the control flow allows it
    bool structured = true;
    // Contents of the constant bank that holds the program's own constants (NVN: bank 1, the compiled constants of
    // the program): BRX jump tables are read from it, so their targets can become structured code.
    std::vector<uint8_t> constants;
    int constantsBank = 1;
};

// `program` points at the program as stored in GPU memory: SPH (graphics) followed by code, or
// code only (compute). A header at offset 0 or 0x30 is found automatically, as is compute code behind a prefix.
Translation Translate(const void* program, size_t size, const Options& options = {});

// Bytes before the first instruction (prefix and SPH): the pcs in warnings, GLSL comments and Disassemble(program +
// CodeOffset, ...) count from there.
size_t CodeOffset(const void* program, size_t size);

// A hash of the translator's source files (cmake/TranslatorId.cmake): the translation cache keys on it, so a changed
// translator never reuses older GLSL, and a new build with the same one does.
std::string TranslatorBuildId();

// One line per instruction ("0x0008: FFMA R0, R1, c[0x3][0x10], R2"), for dumps and debugging.
std::string Disassemble(const void* code, size_t size);

}  // namespace port::shader
