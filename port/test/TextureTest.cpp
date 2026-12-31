// Texture layout and ASTC tests.
//  - storage sizes of block linear surfaces against tegra_swizzle's expected values (taken from
//    Smash Ultimate nutexb footers and its own tests; MIT: licenses/tegra_swizzle-MIT.txt)
//  - sizes, level offsets, layer strides and texel addresses against a port of Ryujinx's
//    SizeCalculator / BlockLinearLayout
//  - texel writes / reads through the block linear layout against a byte-wise reference
//  - the ASTC decoder against Mesa's (llvmpipe through EGL, when available) on random blocks
//  - the ASTC compute shader against the decoder, on whatever driver there is
#include "NvnInternal.h"

#include "GlContext.h"

#ifdef MP4_TEST_EGL
#include <GL/gl.h>
#include <GL/glext.h>
#else
#include <SDL_opengl.h>
#define glPixelStorei pglPixelStorei  // opengl32 declares these itself
#define glGetError pglGetError
#define glGetString pglGetString
#define glGetIntegerv pglGetIntegerv
#define glGenTextures pglGenTextures
#endif

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

using namespace port::nvn;

namespace {

int gFailures = 0;
#define CHECK(x)                                                              \
    do {                                                                      \
        if (!(x)) {                                                           \
            std::printf("%s:%d: check failed: %s\n", __FILE__, __LINE__, #x); \
            gFailures++;                                                      \
        }                                                                     \
    } while (0)

struct Lcg {
    uint64_t s;
    uint32_t Next() {
        s = s * 6364136223846793005ull + 1442695040888963407ull;
        return (uint32_t)(s >> 33);
    }
};

TextureDesc Desc(int target, int w, int h, int d, int levels, int format) {
    TextureDesc desc{};
    desc.target = target;
    desc.width = w, desc.height = h, desc.depth = d;
    desc.levels = levels;
    desc.format = format;
    return desc;
}

constexpr int kTarget2D_ = 1, kTarget3D_ = 2, kTargetCube_ = 8;

void StorageSizes() {
    // {width, height, compressed, bytes per pixel / block, mips, layers, expected}
    struct Case {
        int w, h;
        bool bc;
        int bpp, mips, layers;
        size_t size;
    } cases[] = {
        {16, 16, false, 4, 1, 6, 6144},        {16, 16, true, 8, 1, 6, 3072},
        {2048, 2048, true, 16, 1, 6, 25165824}, {256, 256, false, 4, 1, 6, 1572864},
        {64, 64, false, 4, 1, 6, 98304},       {64, 64, false, 16, 1, 6, 393216},
        {128, 128, true, 16, 8, 6, 147456},    {16, 16, true, 16, 5, 6, 15360},
        {256, 256, true, 16, 9, 6, 540672},    {288, 288, true, 16, 9, 6, 1204224},
        {512, 512, true, 16, 10, 6, 2113536},  {64, 64, true, 16, 7, 6, 49152},
        {100, 100, true, 8, 7, 1, 12800},      {1028, 256, true, 16, 11, 1, 360960},
        {128, 32, false, 4, 8, 1, 24064},      {1536, 1024, true, 16, 11, 1, 2099712},
        {180, 180, true, 8, 8, 1, 35328},      {2048, 1344, true, 16, 12, 1, 4546048},
        {256, 32, true, 16, 9, 1, 17920},      {320, 128, true, 16, 9, 1, 58368},
        {340, 340, true, 8, 9, 1, 125440},     {400, 400, true, 8, 9, 1, 147968},
        {4, 24, false, 4, 1, 1, 2048},         {512, 384, true, 16, 10, 1, 351744},
        {640, 640, true, 8, 10, 1, 440832},    {64, 512, true, 8, 10, 1, 26624},
        {800, 400, true, 8, 10, 1, 280064},    {8192, 2048, true, 16, 1, 1, 16777216},
    };
    for (const Case& c : cases) {
        int format = c.bc ? (c.bpp == 8 ? 0x41 /*BC1*/ : 0x4D /*BC7*/) : (c.bpp == 4 ? 0x25 /*RGBA8*/ : 0x2E /*RGBA32F*/);
        TextureDesc d = Desc(c.layers == 6 ? kTargetCube_ : kTarget2D_, c.w, c.h, 1, c.mips, format);
        size_t got = TextureStorageSize(d);
        if (got != c.size) std::printf("size %dx%d bpp %d mips %d layers %d: %zu, expected %zu\n", c.w, c.h, c.bpp,
                                       c.mips, c.layers, got, c.size);
        CHECK(got == c.size);
    }
    CHECK(TextureStorageSize(Desc(kTarget3D_, 16, 16, 16, 1, 0x25)) == 16384);
    CHECK(TextureStorageSize(Desc(kTarget3D_, 33, 33, 33, 1, 0x25)) == 368640);
    // block heights (tegra_swizzle's tests)
    CHECK(tegra::BlockHeightMip0(36 / 4) == 1 && tegra::BlockHeightMip0(48 / 4) == 2 &&
          tegra::BlockHeightMip0(128 / 4) == 4 && tegra::BlockHeightMip0(256) == 16);
    CHECK(tegra::MipBlockDepth(16 / 2, 16) == 8 && tegra::MipBlockDepth(33 / 2, 16) == 16);
    // GOB swizzle: rows of 16 bytes, two 32-byte halves
    CHECK(tegra::GobOffset(0, 1) == 16 && tegra::GobOffset(16, 0) == 32 && tegra::GobOffset(32, 0) == 256 &&
          tegra::GobOffset(0, 2) == 64 && tegra::GobOffset(63, 7) == 511);
}

// Byte-wise block linear address, written independently of TextureLayout.cpp's row copies
size_t ReferenceAddress(const LevelLayout& l, int layer, size_t byteX, int y) {
    size_t block = 512 * (size_t)l.gobsHigh * l.gobsDeep;
    size_t rows = 8 * (size_t)l.gobsHigh;
    return l.offset + l.layerStride * layer + (y / rows) * block * l.widthGobs + ((y % rows) / 8) * 512 +
           (byteX / 64) * block + tegra::GobOffset((uint32_t)(byteX % 64), (uint32_t)y);
}

void RowCopies() {
    Lcg rng{7};
    const int formats[] = {0x01, 0x05, 0x25, 0x16, 0x2E, 0x22 /*RGB32F, 12 bytes*/, 0x41, 0x4D, 0x79, 0x7E, 0x86};
    for (int i = 0; i < 60; i++) {
        int format = formats[i % (sizeof(formats) / sizeof(formats[0]))];
        bool cube = rng.Next() % 3 == 0;
        int w = 1 + (int)(rng.Next() % 300), h = cube ? w : 1 + (int)(rng.Next() % 300);
        int levels = 1 + (int)(rng.Next() % 5);
        TextureDesc d = Desc(cube ? kTargetCube_ : kTarget2D_, w, h, 1, levels, format);
        std::vector<uint8_t> mem(TextureStorageSize(d));
        for (int lv = 0; lv < levels; lv++) {
            LevelLayout l = LayoutOf(d, mem.data(), lv);
            size_t rowBytes = (size_t)l.widthBlocks * l.bytes;
            std::vector<uint8_t> linear(rowBytes * l.heightBlocks * l.layers);
            for (auto& b : linear) b = (uint8_t)rng.Next();
            CopyLevel(l, linear.data(), true);
            bool ok = true;
            for (int layer = 0; layer < l.layers && ok; layer++)
                for (int y = 0; y < l.heightBlocks && ok; y++)
                    for (size_t x = 0; x < rowBytes; x++) {
                        size_t a = ReferenceAddress(l, layer, x, y);
                        if (a >= mem.size() ||
                            mem[a] != linear[(layer * (size_t)l.heightBlocks + y) * rowBytes + x]) {
                            ok = false;
                            break;
                        }
                    }
            if (!ok) std::printf("row copy: format 0x%X %dx%d level %d\n", format, w, h, lv);
            CHECK(ok);
            // and back, all of it, nothing past the end
            std::vector<uint8_t> back(linear.size() + 1, 0x5A);
            CopyLevel(l, back.data(), false);
            CHECK(back.back() == 0x5A && std::memcmp(back.data(), linear.data(), linear.size()) == 0);
            // a partial row read lands at the same bytes
            if (l.widthBlocks > 3) {
                std::vector<uint8_t> part(2 * (size_t)l.bytes);
                CopyRow(l, l.layers - 1, 1, l.heightBlocks - 1, 2, part.data(), false);
                size_t row = ((size_t)(l.layers - 1) * l.heightBlocks + l.heightBlocks - 1) * rowBytes;
                CHECK(std::memcmp(part.data(), &linear[row + l.bytes], part.size()) == 0);
            }
        }
    }
    // linear textures keep pitch layout
    TextureDesc d = Desc(kTarget2D_, 10, 4, 1, 1, 0x25);
    d.flags = kTextureFlagLinear;
    d.stride = 64;
    CHECK(TextureStorageSize(d) == 512);
    CHECK(BlockOffset(LayoutOf(d, nullptr, 0), 0, 3, 2) == 2 * 64 + 12);
}

// ---- ASTC against Mesa ---------------------------------------------------------------------

#define GLX(ret, name, args) ret(APIENTRY* gl##name) args = nullptr;
GLX(void, CreateTextures, (GLenum, GLsizei, GLuint*))
GLX(void, TextureStorage2D, (GLuint, GLsizei, GLenum, GLsizei, GLsizei))
GLX(void, CompressedTextureSubImage2D, (GLuint, GLint, GLint, GLint, GLsizei, GLsizei, GLenum, GLsizei, const void*))
GLX(void, GetTextureImage, (GLuint, GLint, GLenum, GLenum, GLsizei, void*))
GLX(void, DeleteTextures, (GLsizei, const GLuint*))
GLX(void, PixelStorei, (GLenum, GLint))
GLX(GLenum, GetError, (void))
GLX(const GLubyte*, GetString, (GLenum))
GLX(const GLubyte*, GetStringi, (GLenum, GLuint))
GLX(void, GetIntegerv, (GLenum, GLint*))
GLX(void, TextureStorage3D, (GLuint, GLsizei, GLenum, GLsizei, GLsizei, GLsizei))
GLX(void, GenTextures, (GLsizei, GLuint*))
GLX(void, TextureView, (GLuint, GLenum, GLuint, GLenum, GLuint, GLuint, GLuint, GLuint))
GLX(GLuint, CreateShader, (GLenum))
GLX(void, ShaderSource, (GLuint, GLsizei, const GLchar* const*, const GLint*))
GLX(void, CompileShader, (GLuint))
GLX(GLuint, CreateProgram, (void))
GLX(void, AttachShader, (GLuint, GLuint))
GLX(void, LinkProgram, (GLuint))
GLX(void, GetProgramiv, (GLuint, GLenum, GLint*))
GLX(void, GetProgramInfoLog, (GLuint, GLsizei, GLsizei*, GLchar*))
GLX(void, UseProgram, (GLuint))
GLX(void, ProgramUniform2ui, (GLuint, GLint, GLuint, GLuint))
GLX(void, CreateBuffers, (GLsizei, GLuint*))
GLX(void, TextureSubImage2D, (GLuint, GLint, GLint, GLint, GLsizei, GLsizei, GLenum, GLenum, const void*))
GLX(void, NamedBufferData, (GLuint, GLsizeiptr, const void*, GLenum))
GLX(void, BindBufferBase, (GLenum, GLuint, GLuint))
GLX(void, BindImageTexture, (GLuint, GLuint, GLint, GLboolean, GLint, GLenum, GLenum))
GLX(void, DispatchCompute, (GLuint, GLuint, GLuint))
GLX(void, MemoryBarrier, (GLbitfield))
GLX(void, ProgramUniform1ui, (GLuint, GLint, GLuint))
GLX(void, BindBuffer, (GLenum, GLuint))
GLX(void, CompressedTextureSubImage3D, (GLuint, GLint, GLint, GLint, GLint, GLsizei, GLsizei, GLsizei, GLenum, GLsizei, const void*))
#undef GLX

bool LoadGl() {
    bool ok = true;
#define L(name) ok &= (gl##name = reinterpret_cast<decltype(gl##name)>(GlProc("gl" #name))) != nullptr;
    L(CreateTextures) L(TextureStorage2D) L(CompressedTextureSubImage2D) L(GetTextureImage) L(DeleteTextures) L(PixelStorei)
    L(GetError) L(GetString) L(GetStringi) L(GetIntegerv) L(TextureStorage3D) L(GenTextures) L(TextureView) L(CreateShader)
    L(ShaderSource) L(CompileShader) L(CreateProgram) L(AttachShader) L(LinkProgram) L(GetProgramiv) L(GetProgramInfoLog)
    L(UseProgram) L(ProgramUniform2ui) L(CreateBuffers) L(NamedBufferData) L(BindBufferBase) L(BindImageTexture)
    L(TextureSubImage2D) L(DispatchCompute) L(MemoryBarrier) L(ProgramUniform1ui) L(BindBuffer) L(CompressedTextureSubImage3D)
#undef L
    return ok;
}

bool HasAstc() {
    GLint n = 0;
    glGetIntegerv(GL_NUM_EXTENSIONS, &n);
    for (GLint i = 0; i < n; i++)
        if (!std::strcmp((const char*)glGetStringi(GL_EXTENSIONS, (GLuint)i), "GL_KHR_texture_compression_astc_ldr")) return true;
    return false;
}

const int kFoot[14][2] = {{4, 4}, {5, 4}, {5, 5}, {6, 5}, {6, 6}, {8, 5}, {8, 6},
                          {8, 8}, {10, 5}, {10, 6}, {10, 8}, {10, 10}, {12, 10}, {12, 12}};

// Random blocks; some get a plausible block mode / partition count so more of them are legal
void RandomBlocks(Lcg& rng, uint8_t* out, int count) {
    for (int i = 0; i < count; i++) {
        uint8_t* b = out + 16 * i;
        for (int j = 0; j < 16; j++) b[j] = (uint8_t)rng.Next();
        switch (rng.Next() % 4) {
        case 0: {  // void extent with "no extent"
            uint64_t lo = 0x1FC | (3u << 10) | (0xFFFFFFFFFFFFFull << 12);
            std::memcpy(b, &lo, 8);
            break;
        }
        case 1: {  // small weight grids are legal more often
            uint32_t mode = (rng.Next() & 0x1F3) | 0x003;
            mode &= ~(1u << 10);  // single plane
            b[0] = (uint8_t)mode;
            b[1] = (uint8_t)((b[1] & ~7) | (mode >> 8));
            break;
        }
        default: break;
        }
    }
}

void AstcAgainstMesa() {
    if (!HasAstc()) {
        std::printf("no GL with ASTC (llvmpipe): ASTC comparison skipped\n");
        return;
    }
    Lcg rng{1234};
    int mismatches = 0, legal = 0, total = 0, hdr = 0;
    for (int srgb = 0; srgb < 2; srgb++)
        for (int f = 0; f < 14; f++) {
            int bw = kFoot[f][0], bh = kFoot[f][1];
            const int bx = 32, by = 32;  // blocks
            int w = bx * bw, h = by * bh;
            std::vector<uint8_t> blocks(16 * bx * by), mine((size_t)w * h * 4), mesa((size_t)w * h * 4);
            RandomBlocks(rng, blocks.data(), bx * by);
            DecodeAstc(blocks.data(), w, h, 1, bw, bh, srgb != 0, mine.data());
            GLuint tex;
            GLenum internal = (GLenum)((srgb ? 0x93D0 : 0x93B0) + f);
            glCreateTextures(GL_TEXTURE_2D, 1, &tex);
            glTextureStorage2D(tex, 1, internal, w, h);
            glCompressedTextureSubImage2D(tex, 0, 0, 0, w, h, internal, (GLsizei)blocks.size(), blocks.data());
            glPixelStorei(GL_PACK_ALIGNMENT, 1);
            glGetTextureImage(tex, 0, GL_RGBA, GL_UNSIGNED_BYTE, (GLsizei)mesa.size(), mesa.data());
            glDeleteTextures(1, &tex);
            CHECK(glGetError() == GL_NO_ERROR);
            for (int b = 0; b < bx * by; b++) {
                int x0 = (b % bx) * bw, y0 = (b / bx) * bh;
                uint8_t scratch[12 * 12 * 4];
                if (DecodeAstcBlock(&blocks[16 * b], bw, bh, srgb != 0, scratch, (size_t)bw * 4) == 2) {
                    hdr++;  // Mesa decodes HDR endpoints; the LDR profile makes them errors
                    continue;
                }
                bool same = true, error = true;
                for (int y = 0; y < bh; y++)
                    for (int x = 0; x < bw; x++) {
                        const uint8_t* p = &mine[((size_t)(y0 + y) * w + x0 + x) * 4];
                        const uint8_t* q = &mesa[((size_t)(y0 + y) * w + x0 + x) * 4];
                        same &= std::memcmp(p, q, 4) == 0;
                        error &= p[0] == 0xFF && p[1] == 0 && p[2] == 0xFF && p[3] == 0xFF;
                    }
                total++;
                legal += !error;
                if (!same) {
                    if (mismatches < 8) {
                        const uint8_t* p = &mine[((size_t)y0 * w + x0) * 4];
                        const uint8_t* q = &mesa[((size_t)y0 * w + x0) * 4];
                        std::printf("astc %dx%d%s block %d: mine %02X%02X%02X%02X mesa %02X%02X%02X%02X bits", bw, bh,
                                    srgb ? " srgb" : "", b, p[0], p[1], p[2], p[3], q[0], q[1], q[2], q[3]);
                        for (int j = 15; j >= 0; j--) std::printf("%02X", blocks[16 * b + j]);
                        std::printf("\n");
                    }
                    mismatches++;
                }
            }
        }
    std::printf("astc: %d blocks (%d legal, %d HDR skipped), %d differ from Mesa\n", total, legal, hdr, mismatches);
    CHECK(mismatches == 0);
}

// The compute shader against DecodeAstc on this driver: every block size, UNORM and sRGB, two layers, an image that
// ends inside its last blocks, written as the backend does (a view of level 1, blocks not at the buffer's start)
void AstcShaderAgainstCpu() {
    const GLuint shader = glCreateShader(GL_COMPUTE_SHADER), program = glCreateProgram();
    const char* source = AstcShader();
    glShaderSource(shader, 1, &source, nullptr);
    glCompileShader(shader);
    glAttachShader(program, shader);
    glLinkProgram(program);
    GLint ok = 0;
    glGetProgramiv(program, GL_LINK_STATUS, &ok);
    if (!ok) {
        char log[2000] = "";
        glGetProgramInfoLog(program, sizeof(log), nullptr, log);
        std::printf("astc shader: %s\n", log);
    }
    CHECK(ok);
    if (!ok) return;
    const std::vector<uint32_t> tables = AstcShaderTables();
    GLuint buffers[2];
    glCreateBuffers(2, buffers);
    glNamedBufferData(buffers[0], (GLsizeiptr)(tables.size() * 4), tables.data(), GL_STATIC_DRAW);
    glUseProgram(program);
    glBindBufferBase(GL_SHADER_STORAGE_BUFFER, kAstcTablesBinding, buffers[0]);
    glPixelStorei(GL_PACK_ALIGNMENT, 1);
    Lcg rng{4321};
    int differ = 0, total = 0, legal = 0;
    for (int srgb = 0; srgb < 2; srgb++)
        for (const auto& foot : kFoot) {
            const int bw = foot[0], bh = foot[1], bx = 37, by = 27, layers = 2, before = 5;
            const int w = bx * bw - 3, h = by * bh - 1;
            std::vector<uint8_t> blocks((size_t)16 * (before + bx * by * layers)), cpu((size_t)w * h * layers * 4), gpu(cpu.size());
            RandomBlocks(rng, blocks.data(), before + bx * by * layers);
            DecodeAstc(&blocks[16 * before], w, h, layers, bw, bh, srgb != 0, cpu.data());
            GLuint tex, view;
            glCreateTextures(GL_TEXTURE_2D_ARRAY, 1, &tex);
            glTextureStorage3D(tex, 2, srgb ? GL_SRGB8_ALPHA8 : GL_RGBA8, 2 * w, 2 * h, layers);
            glGenTextures(1, &view);
            glTextureView(view, GL_TEXTURE_2D_ARRAY, tex, GL_RGBA8UI, 0, 2, 0, layers);
            glNamedBufferData(buffers[1], (GLsizeiptr)blocks.size(), blocks.data(), GL_STREAM_DRAW);
            glBindBufferBase(GL_SHADER_STORAGE_BUFFER, kAstcBlocksBinding, buffers[1]);
            glBindImageTexture(kAstcImageUnit, view, 1, GL_TRUE, 0, GL_WRITE_ONLY, GL_RGBA8UI);
            glProgramUniform2ui(program, 0, (GLuint)w, (GLuint)h);
            glProgramUniform2ui(program, 1, (GLuint)(bw | bh << 8 | srgb << 16), before);
            glDispatchCompute((bx + kAstcGroup - 1) / kAstcGroup, (by + kAstcGroup - 1) / kAstcGroup, layers);
            glMemoryBarrier(GL_TEXTURE_UPDATE_BARRIER_BIT);
            glGetTextureImage(tex, 1, GL_RGBA, GL_UNSIGNED_BYTE, (GLsizei)gpu.size(), gpu.data());
            glDeleteTextures(1, &view);
            glDeleteTextures(1, &tex);
            CHECK(glGetError() == GL_NO_ERROR);
            for (int b = 0; b < bx * by * layers; b++) {
                const int x0 = b % bx * bw, y0 = b / bx % by * bh, layer = b / (bx * by);
                bool same = true;
                for (int y = y0; y < std::min(h, y0 + bh); y++) {
                    const size_t at = (((size_t)layer * h + y) * w + x0) * 4;
                    same &= std::memcmp(&cpu[at], &gpu[at], (size_t)std::min(bw, w - x0) * 4) == 0;
                }
                uint8_t scratch[12 * 12 * 4];
                total++;
                legal += DecodeAstcBlock(&blocks[16 * (before + b)], bw, bh, srgb != 0, scratch, (size_t)bw * 4) == 0;
                if (same) continue;
                if (differ++ < 8) {
                    std::printf("astc shader %dx%d%s block %d differs: bits ", bw, bh, srgb ? " srgb" : "", b);
                    for (int j = 15; j >= 0; j--) std::printf("%02X", blocks[16 * (before + b) + j]);
                    std::printf("\n");
                }
            }
        }
    std::printf("astc shader (%s): %d blocks (%d legal), %d differ from the CPU decoder\n", (const char*)glGetString(GL_RENDERER),
                total, legal, differ);
    CHECK(differ == 0 && legal > total / 5);
}

// Packs an image as BC7 and BC5 with the shader of "Texture Memory" and has the driver unpack it: slopes, edges, noise, a channel
// that goes its own way, a size that ends inside a block, two layers, neither the first texel nor the first block at the buffer's start
void PackedAgainstDriver() {
    if (TestVulkan()) return;  // the renderer does not unpack textures for the CPU
    const GLuint shader = glCreateShader(GL_COMPUTE_SHADER), program = glCreateProgram();
    const char* source = BcShader();
    glShaderSource(shader, 1, &source, nullptr);
    glCompileShader(shader);
    glAttachShader(program, shader);
    glLinkProgram(program);
    GLint ok = 0;
    glGetProgramiv(program, GL_LINK_STATUS, &ok);
    if (!ok) {
        char log[2000] = "";
        glGetProgramInfoLog(program, sizeof(log), nullptr, log);
        std::printf("bc shader: %s\n", log);
    }
    CHECK(ok);
    if (!ok) return;
    constexpr int w = 125, h = 62, layers = 2, before = 7, bx = (w + 3) / 4, by = (h + 3) / 4;
    GLuint buffers[2];
    glCreateBuffers(2, buffers);
    glPixelStorei(GL_PACK_ALIGNMENT, 1);
    glUseProgram(program);
    Lcg rng{99};
    // picture, format, the largest mean squared error of a texel's channels
    const struct { const char* what; int kind; double most; } cases[] = {{"one colour", 7, 0.3}, {"slopes", 7, 1}, {"edges without alpha", 7, 3}, {"alpha on its own", 7, 12},
                                                                           {"red and alpha", 5, 3}};
    for (int c = 0; c < 5; c++) {
        std::vector<uint8_t> in((size_t)4 * (before + w * h * layers)), out(in.size() - 4 * before);
        for (int i = 0; i < w * h * layers; i++) {
            const int x = i % w, y = i / w % h, z = i / (w * h);
            uint8_t* p = &in[4 * (size_t)(before + i)];
            const int noise = (int)(rng.Next() >> 8 & 3), edge = x + y > 90 ? 120 : 0;
            const int v[5][4] = {{17, 200, 91, 255},
                                 {x * 2, 40 + y, 250 - x, 255 - y},
                                 {20 + edge + noise, 200 - edge + noise, 60 + z * 50 + noise, 255},
                                 {60 + x + noise, 50 + x + noise, 40 + x + noise, y * 4},
                                 {x + y, x + y, x + y, 255 - 2 * y + noise}};
            for (int k = 0; k < 4; k++) p[k] = (uint8_t)std::clamp(v[c][k], 0, 255);
        }
        glNamedBufferData(buffers[0], (GLsizeiptr)in.size(), in.data(), GL_STREAM_DRAW);
        glNamedBufferData(buffers[1], 16 * (before + bx * by * layers), nullptr, GL_STREAM_DRAW);
        glBindBufferBase(GL_SHADER_STORAGE_BUFFER, kTexelsBinding, buffers[0]);
        glBindBufferBase(GL_SHADER_STORAGE_BUFFER, kPackedBinding, buffers[1]);
        glProgramUniform2ui(program, 0, w, h);
        glProgramUniform2ui(program, 1, (GLuint)cases[c].kind, before);
        glProgramUniform1ui(program, 2, before);
        glDispatchCompute((bx + kAstcGroup - 1) / kAstcGroup, (by + kAstcGroup - 1) / kAstcGroup, layers);
        glMemoryBarrier(GL_PIXEL_BUFFER_BARRIER_BIT);
        GLuint tex;
        glCreateTextures(GL_TEXTURE_2D_ARRAY, 1, &tex);
        const GLenum format = cases[c].kind == 5 ? GL_COMPRESSED_RG_RGTC2 : GL_COMPRESSED_RGBA_BPTC_UNORM;
        glTextureStorage3D(tex, 1, format, w, h, layers);
        glBindBuffer(GL_PIXEL_UNPACK_BUFFER, buffers[1]);
        glCompressedTextureSubImage3D(tex, 0, 0, 0, 0, w, h, layers, format, 16 * bx * by * layers, reinterpret_cast<const void*>((size_t)16 * before));
        glBindBuffer(GL_PIXEL_UNPACK_BUFFER, 0);
        glGetTextureImage(tex, 0, GL_RGBA, GL_UNSIGNED_BYTE, (GLsizei)out.size(), out.data());
        glDeleteTextures(1, &tex);
        CHECK(glGetError() == GL_NO_ERROR);
        double sum = 0;
        bool solid = true;
        for (size_t i = 0; i < out.size(); i++) {
            const size_t k = i % 4, from = cases[c].kind == 5 ? i - k + (k == 3) : i;
            const double e = (double)in[4 * before + i] - out[from];
            sum += e * e;
            solid &= k != 3 || in[4 * before + i] != 255 || cases[c].kind == 5 || out[i] == 255 || c == 1 || c == 3;
        }
        std::printf("packed, %s: mean squared error %.2f\n", cases[c].what, sum / (double)out.size());
        CHECK(sum / (double)out.size() <= cases[c].most && solid);  // solid: without alpha it stays exactly 255
    }
}

// ---------------------------------------------------------------------------- Ryujinx reference
// Ryujinx.Graphics.Texture SizeCalculator.GetBlockLinearTextureSize and BlockLinearLayout.GetOffset
// (MIT: licenses/Ryujinx-MIT.txt), ported line by line.
// gobBlocksInY / Z are what the texture header holds; Ryujinx reads them
// from the TIC, so the level 0 choice (tegra_swizzle's rules) is not checked by this.
// zRuleWhile: Ryujinx halves the per-level block depth at most once per level (`if`); tegra_swizzle,
// deko3d (adjustTileSize), Mesa's nouveau (nv50_tex_choose_tile_dims_helper) and NIL (Tiling::clamp)
// pick the smallest block depth >= the level's depth, i.e. `while`. They differ only for 3D textures whose depth falls
// faster than the block depth (depth 6: blocks 8, 4, then 2 vs 1); the port follows the majority.
struct RyuSize {
    std::vector<size_t> mipOffsets, levelSizes;
    std::vector<int> mipGobsY, mipGobsZ, wAligned;
    size_t layerSizeAligned = 0, totalSize = 0;
};

size_t DivUp(size_t a, size_t b) { return (a + b - 1) / b; }

RyuSize RyujinxSize(int width, int height, int depth, int levels, int layers, int blockWidth, int blockHeight,
                    int bpp, int gobBlocksInY, int gobBlocksInZ, bool zRuleWhile) {
    const int GobStride = 64, GobHeight = 8, GobSize = 512, gobBlocksInTileX = 1;
    RyuSize r;
    size_t layerSize = 0, layerSizeAligned = 0;
    int mipY = gobBlocksInY, mipZ = gobBlocksInZ;
    int gobWidth = (GobStride / bpp) * gobBlocksInTileX, gobHeight = gobBlocksInY * GobHeight;
    for (int level = 0; level < levels; level++) {
        int w = std::max(1, width >> level), h = std::max(1, height >> level), d = std::max(1, depth >> level);
        w = (int)DivUp(w, blockWidth);
        h = (int)DivUp(h, blockHeight);
        while (h <= (mipY >> 1) * GobHeight && mipY != 1) mipY >>= 1;
        if (zRuleWhile) {
            while (d <= (mipZ >> 1) && mipZ != 1) mipZ >>= 1;
        } else if (level > 0 && d <= (mipZ >> 1) && mipZ != 1) {
            mipZ >>= 1;
        }
        int widthInGobs = (int)DivUp((size_t)w * bpp, GobStride);
        int alignment = gobBlocksInTileX;
        if (d < gobBlocksInZ || w <= gobWidth || h <= gobHeight) alignment = 1;
        widthInGobs = (int)(DivUp(widthInGobs, alignment) * alignment);
        size_t totalZ = DivUp(d, mipZ), totalY = DivUp(DivUp(h, GobHeight), mipY);
        size_t robSize = (size_t)widthInGobs * mipY * mipZ * GobSize;
        r.mipOffsets.push_back(layerSize);
        r.levelSizes.push_back(totalZ * totalY * robSize);
        r.mipGobsY.push_back(mipY);
        r.mipGobsZ.push_back(mipZ);
        // LayoutConverter aligns w to GobStride / bpp texels, which for 12-byte texels (5 per GOB)
        // can add a GOB its own SizeCalculator does not count (41 texels: 9 vs 8 GOBs); the size wins
        r.wAligned.push_back(w);
        layerSizeAligned += r.levelSizes.back();
        layerSize += r.levelSizes.back();  // (the 3D partial-view trim of the last level is left out)
    }
    if (layers > 1) {
        // AlignLayerSize, gobBlocksInTileX < 2
        int hh = (int)DivUp(height, blockHeight), y = gobBlocksInY, z = gobBlocksInZ;
        while (hh <= (y >> 1) * GobHeight && y != 1) y >>= 1;
        while (depth <= (z >> 1) && z != 1) z >>= 1;
        size_t block = (size_t)y * z * GobSize;
        layerSizeAligned = DivUp(layerSizeAligned, block) * block;
        r.totalSize = layerSizeAligned * layers;
    } else {
        r.totalSize = layerSize;
    }
    r.layerSizeAligned = layerSizeAligned;
    return r;
}

// BlockLinearLayout(width, height, gobBlocksInY, gobBlocksInZ, bpp).GetOffsetWithLineOffset(x bytes, y, z)
size_t RyujinxOffset(int width, int height, int gobBlocksInY, int gobBlocksInZ, int bpp, size_t x, int y, int z) {
    auto tz = [](int v) { int n = 0; while (!(v & 1)) v >>= 1, n++; return n; };
    int bhShift = tz(gobBlocksInY), bdShift = tz(gobBlocksInZ), xShift = tz(512 * gobBlocksInY * gobBlocksInZ);
    size_t widthInGobs = DivUp((size_t)width * bpp, 64);
    size_t robSize = 512 * (size_t)gobBlocksInY * gobBlocksInZ * widthInGobs;
    size_t sliceSize = DivUp(height, gobBlocksInY * 8) * robSize;
    int yh = y / 8;
    size_t offset = (size_t)(z >> bdShift) * sliceSize + (size_t)(yh >> bhShift) * robSize;
    offset += (x / 64) << xShift;
    offset += (size_t)(yh & (gobBlocksInY - 1)) * 512;
    offset += ((size_t)(z & (gobBlocksInZ - 1)) * 512) << bhShift;
    offset += ((x & 0x3f) >> 5) << 8;
    offset += (size_t)((y & 0x07) >> 1) << 6;
    offset += ((x & 0x1f) >> 4) << 5;
    offset += (size_t)(y & 0x01) << 4;
    offset += x & 0x0f;
    return offset;
}

constexpr int kTarget1DArray_ = 3, kTarget2DArray_ = 4, kTarget2DMS_ = 5, kTarget2DMSArray_ = 6,
              kTargetCubeArray_ = 9;

// Sizes, level offsets, layer strides and texel addresses of every case against the reference.
void AgainstRyujinx() {
    struct Case {
        int target, w, h, d, levels, format, samples;
    } cases[] = {
        // 2D, odd sizes, full chains, compressed
        {kTarget2D_, 1, 1, 1, 1, 0x25, 0},          {kTarget2D_, 300, 17, 1, 9, 0x25, 0},
        {kTarget2D_, 1024, 1024, 1, 11, 0x41, 0},   {kTarget2D_, 1000, 600, 1, 10, 0x4D, 0},
        {kTarget2D_, 129, 65, 1, 8, 0x2E, 0},       {kTarget2D_, 333, 77, 1, 4, 0x22 /*RGB32F*/, 0},
        {kTarget2D_, 512, 512, 1, 10, 0x79 /*ASTC 4x4*/, 0},
        {kTarget2D_, 500, 300, 1, 9, 0x84 /*ASTC 10x10*/, 0},
        {kTarget2D_, 256, 256, 1, 9, 0x86 /*ASTC 12x12*/, 0},
        {kTarget2D_, 4096, 16, 1, 13, 0x05, 0},     {kTarget2D_, 16, 4096, 1, 13, 0x01, 0},
        // arrays and cube maps: the layer stride is the aligned mip chain
        {kTarget2DArray_, 100, 100, 7, 7, 0x25, 0}, {kTarget2DArray_, 37, 300, 3, 9, 0x41, 0},
        {kTarget2DArray_, 64, 8, 4, 1, 0x01, 0},    {kTarget1DArray_, 200, 5, 1, 8, 0x25, 0},
        {kTargetCube_, 128, 128, 1, 8, 0x25, 0},    {kTargetCube_, 96, 96, 1, 7, 0x4D, 0},
        {kTargetCube_, 20, 20, 1, 5, 0x29, 0},      {kTargetCubeArray_, 64, 64, 12, 7, 0x4D, 0},
        // 3D: block depth from the depth, shrinking per level; block height one GOB
        {kTarget3D_, 16, 16, 16, 5, 0x25, 0},       {kTarget3D_, 33, 33, 33, 6, 0x25, 0},
        {kTarget3D_, 64, 32, 8, 7, 0x41, 0},        {kTarget3D_, 128, 128, 2, 8, 0x01, 0},
        {kTarget3D_, 32, 32, 64, 7, 0x29, 0},       {kTarget3D_, 17, 9, 5, 4, 0x2E, 0},
        {kTarget3D_, 160, 90, 64, 1, 0x29, 0},      {kTarget3D_, 8, 8, 6, 3, 0x25, 0},
        {kTarget3D_, 64, 100, 1, 7, 0x25, 0},
        // multisample: samples as a 2x1 / 2x2 / 4x2 / 4x4 grid
        {kTarget2DMS_, 1280, 720, 1, 1, 0x25, 2},   {kTarget2DMS_, 1280, 720, 1, 1, 0x25, 4},
        {kTarget2DMS_, 100, 30, 1, 1, 0x29, 8},     {kTarget2DMS_, 64, 64, 1, 1, 0x01, 16},
        {kTarget2DMSArray_, 320, 180, 2, 1, 0x25, 4},
    };
    for (const Case& c : cases) {
        TextureDesc d = Desc(c.target, c.w, c.h, c.d, c.levels, c.format);
        d.samples = c.samples;
        FormatInfo fi = GetFormatInfo(c.format);
        int sx = c.samples >= 8 ? 4 : c.samples >= 2 ? 2 : 1, sy = c.samples >= 16 ? 4 : c.samples >= 4 ? 2 : 1;
        bool is3D = c.target == kTarget3D_;
        int width = c.w * sx;
        int height = (c.target == kTarget1DArray_ ? 1 : c.h) * sy;
        int depth = is3D ? c.d : 1;
        int layers = is3D ? 1 : LayerCount(d, 0);
        uint32_t gobsY = is3D ? 1 : tegra::BlockHeightMip0((uint32_t)DivUp(height, fi.blockHeight));
        uint32_t gobsZ = is3D ? tegra::BlockDepth((uint32_t)depth) : 1;
        RyuSize ref = RyujinxSize(width, height, depth, c.levels, layers, fi.blockWidth, fi.blockHeight, fi.blockBytes,
                                  (int)gobsY, (int)gobsZ, true);
        RyuSize ryu = RyujinxSize(width, height, depth, c.levels, layers, fi.blockWidth, fi.blockHeight, fi.blockBytes,
                                  (int)gobsY, (int)gobsZ, false);
        bool sameZ = ref.mipGobsZ == ryu.mipGobsZ;
        if (sameZ) CHECK(ref.totalSize == ryu.totalSize && ref.mipOffsets == ryu.mipOffsets);
        bool ok = TextureStorageSize(d) == ((ref.totalSize + 511) & ~(size_t)511);
        std::vector<uint8_t> mem(c.samples ? 0 : TextureStorageSize(d));
        for (int lv = 0; lv < c.levels; lv++) {
            LevelLayout l = LayoutOf(d, mem.empty() ? nullptr : mem.data(), lv);
            ok &= l.offset == ref.mipOffsets[lv];
            ok &= (int)l.gobsHigh == ref.mipGobsY[lv] && (int)l.gobsDeep == ref.mipGobsZ[lv];
            if (layers > 1) ok &= l.layerStride == ref.layerSizeAligned;
            if (c.samples) continue;  // no CPU copies of multisample textures
            // texel addresses: corners, GOB / block edges and a few inner points of every layer / slice
            int wb = l.widthBlocks, hb = l.heightBlocks;
            int xs[] = {0, 1, 3, 15, 16, 63, 64, 65, wb / 2, wb - 1};
            int ys[] = {0, 1, 7, 8, 9, 63, 64, 127, 128, hb / 2, hb - 1};
            for (int layer = 0; layer < l.layers; layer++)
                for (int y : ys)
                    for (int x : xs) {
                        if (x >= wb || y >= hb) continue;
                        size_t want = RyujinxOffset(ref.wAligned[lv], hb, ref.mipGobsY[lv], ref.mipGobsZ[lv],
                                                    (int)fi.blockBytes, (size_t)x * fi.blockBytes, y,
                                                    is3D ? layer : 0) +
                                      ref.mipOffsets[lv] + (is3D ? 0 : layer * ref.layerSizeAligned);
                        size_t got = BlockOffset(l, layer, x, y);
                        if (got != want && ok) std::printf("  level %d layer %d (%d, %d): %zu, expected %zu\n", lv,
                                                            layer, x, y, got, want);
                        ok &= got == want;
                        // a one-block row copy reads the same bytes (a 12-byte texel can span two 16-byte runs)
                        if (!mem.empty()) {
                            for (uint32_t b = 0; b < fi.blockBytes; b++) {
                                size_t a = want - RyujinxOffset(ref.wAligned[lv], hb, ref.mipGobsY[lv],
                                                                ref.mipGobsZ[lv], (int)fi.blockBytes,
                                                                (size_t)x * fi.blockBytes, y, is3D ? layer : 0) +
                                           RyujinxOffset(ref.wAligned[lv], hb, ref.mipGobsY[lv], ref.mipGobsZ[lv],
                                                         (int)fi.blockBytes, (size_t)x * fi.blockBytes + b, y,
                                                         is3D ? layer : 0);
                                if (a < mem.size()) mem[a] = (uint8_t)(x * 7 + y * 3 + b);
                            }
                            uint8_t out[16];
                            CopyRow(l, layer, x, y, 1, out, false);
                            for (uint32_t b = 0; b < fi.blockBytes; b++) ok &= out[b] == (uint8_t)(x * 7 + y * 3 + b);
                        }
                    }
        }
        if (!ok)
            std::printf("ryujinx layout: target %d %dx%dx%d levels %d format 0x%X samples %d: size %zu, expected %zu\n",
                        c.target, c.w, c.h, c.d, c.levels, c.format, c.samples, TextureStorageSize(d), ref.totalSize);
        CHECK(ok);
    }
    // the one rule where Ryujinx and the others (see zRuleWhile) part: depth 6, 3 levels
    RyuSize hw = RyujinxSize(8, 8, 6, 3, 1, 1, 1, 4, 1, 8, true), ryu = RyujinxSize(8, 8, 6, 3, 1, 1, 1, 4, 1, 8, false);
    CHECK(hw.mipGobsZ == (std::vector<int>{8, 4, 1}) && ryu.mipGobsZ == (std::vector<int>{8, 4, 2}));
    CHECK(LayoutOf(Desc(kTarget3D_, 8, 8, 6, 3, 0x25), nullptr, 2).gobsDeep == 1);
}

}  // namespace

// A small upload right after a large one: both reach their textures (the Vulkan renderer's staging memory)
void UploadsInARow() {
    const int side = 3072;
    std::vector<uint32_t> large((size_t)side * side), got(large.size());
    for (size_t i = 0; i < large.size(); i++) large[i] = (uint32_t)(i * 2654435761u);
    const std::vector<uint32_t> small(64 * 64, 0x11223344u);
    GLuint t[2];
    glCreateTextures(GL_TEXTURE_2D, 2, t);
    glTextureStorage2D(t[0], 1, GL_RGBA8, side, side);
    glTextureStorage2D(t[1], 1, GL_RGBA8, 64, 64);
    glTextureSubImage2D(t[0], 0, 0, 0, side, side, GL_RGBA, GL_UNSIGNED_BYTE, large.data());
    glTextureSubImage2D(t[1], 0, 0, 0, 64, 64, GL_RGBA, GL_UNSIGNED_BYTE, small.data());
    glGetTextureImage(t[0], 0, GL_RGBA, GL_UNSIGNED_BYTE, (GLsizei)(got.size() * 4), got.data());
    CHECK(got == large);
}

int main() {
    StorageSizes();
    RowCopies();
    AgainstRyujinx();
    if (!MakeGlContext() || !LoadGl()) std::printf("no GL 4.5: ASTC comparisons skipped\n");
    else UploadsInARow(), AstcAgainstMesa(), AstcShaderAgainstCpu(), PackedAgainstDriver();
    std::printf(gFailures ? "%d check(s) failed\n" : "all checks passed\n", gFailures);
    return gFailures ? 1 : 0;
}
