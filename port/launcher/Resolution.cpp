// The size the game draws at follows the window or the setting "Internal Resolution" (port::PictureSize). The game has a table
// {TV, handheld} x {two modes} of sizes, read for every image, and render targets of 1920x1080 that hold it: it makes them again
// (Fn_7100A1D1B0) as soon as their size at 0x710182E4DC is another one. Both get the port's size here.
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>

#include "nvn/nvn_port.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME extern "C" __attribute__((sysv_abi))

extern "C" uint32_t mp4x_modes[2][2][4] __asm__("g_7101832940");  // [mode][handheld, TV]: DisplayMode {u32 w, h, w, h}
extern "C" uint8_t mp4x_target_mode __asm__("g_710182E4C8");      // s8, then the row of the size table at +8, a scale at +0xC, the size at +0x14
extern "C" volatile uint32_t mp4x_target_row __asm__("g_710182E4D0");
extern "C" volatile uint32_t mp4x_target_size[2] __asm__("g_710182E4DC");

struct Pair {
    uint64_t a, b;
};
GAME uint8_t* ScaleCell(void* grid, int8_t mode, int32_t row) __asm__("_ZN9Grid1D22C2AtEai");
GAME Pair ScaledSizes(const uint8_t* cell, const float* scale, const uint32_t* size) __asm__("Fn_7100A1D280");
GAME uint32_t ResizeTargets(void* self, void* device, const uint64_t* sizes) __asm__("Fn_7100A1D440");
GAME void SetMaxSize(void* self, void* device, uint64_t mode, uint64_t row, const uint64_t* sizes) __asm__("Fn_7100A1D240");

static std::atomic<uint64_t> sTargets{1920ull | 1080ull << 32};

// 0x7100A1D1B0, on the render thread: the size is the port's instead of the one in the table
GAME void SizeTargets(void* self, void* device) __asm__("Fn_7100A1D1B0");
GAME void SizeTargets(void* self, void* device) {
    const uint64_t wanted = sTargets.load();
    const uint32_t size[2] = {(uint32_t)wanted, (uint32_t)(wanted >> 32)};
    const uint8_t mode = mp4x_target_mode;
    const uint32_t row = mp4x_target_row;
    std::memcpy(static_cast<uint8_t*>(self) + 8, mp4x_modes, sizeof(mp4x_modes));  // RenderSetup::mModes, copied at the start
    // TV mode's cell also in handheld mode, whose smaller picture fits into the same targets
    const Pair p = ScaledSizes(ScaleCell(self, 1, (int32_t)row), (const float*)(&mp4x_target_mode + 0xC), size);
    const uint64_t sizes[2] = {p.a, p.b};
    ResizeTargets(self, device, sizes);
    SetMaxSize(self, device, mode, row, sizes);
    std::fprintf(stderr, "[mp4x] render targets: %u x %u\n", (uint32_t)p.a, (uint32_t)(p.a >> 32));
}

// 0x7100DA3AF4: the size textures for a copy of the picture are made with; parts of them are used
GAME Pair CopySize(uint32_t depth) __asm__("Fn_7100DA3AF4");
GAME Pair CopySize(uint32_t depth) {
    const uint64_t t = sTargets.load();
    const uint32_t w = (uint32_t)t, h = (uint32_t)(t >> 32);
    return {(w > 1600 ? w : 1600) | (uint64_t)(h > 900 ? h : 900) << 32, depth};
}

// 0x71011DD400: the layer "Dynamic Resolution" hands its values to the renderer, for every image. The game draws the 3D scene with
// fewer pixels than the picture (`share`: 0.8 of them, 1436 x 808 of 1600 x 900) and enlarges it; "Full 3D Resolution" makes that
// all of them. But not a share of 1: then the scene is drawn into the window's own textures, which hold 3840 x 2160 here, and what
// reads the depth by the place in the picture (smoke, sparks: soft where they meet the ground) assumes one as large as the picture.
// Dark rectangles with edges at 1/3 and 2/3 of a 1280 x 720 picture were the result. Init3312B8 takes 1 within 0.00001 and rounds
// the size up to a multiple of 4, so kWhole gives the scene textures of its own in the full size.
struct SceneScale {
    uint8_t kind;  // 0 none, 1 follows the load, 2 fixed
    uint8_t _01[3];
    uint8_t flag;
    uint8_t _05[3];
    float share;
    float limits[5];
};
static_assert(sizeof(SceneScale) == 0x20);
GAME void HandOverScale(uint8_t* layer) __asm__("Fn_71011DD400");
// The least share Init3312B8 takes (port/tools/x86_src.py): the game's is 0.71 of each side, and every smaller step of FSR 3.1 ended there
GAME float mp4x_least_share() { return port::Fsr3Share() || port::DynamicSide() < 100 ? 0.1f : 0x1.02e85cp-1f; }
GAME void HandOverScale(uint8_t* layer) {
    const uint8_t flags = layer[0x48];
    uint8_t* const out = *reinterpret_cast<uint8_t**>(layer + 0x50);
    if (!(flags & 2)) {
        out[0xA] = 0;
        return;
    }
    out[0xA] = flags & 1;
    if (flags & 1) {
        std::memcpy(out + 8, layer + 0x60, 2);
        out[0xB] = (*reinterpret_cast<uint8_t**>(layer + 0x28))[0x61];
    }
    static constexpr float kWhole = 1.0f - 0x1p-15f;
    SceneScale s;
    std::memcpy(&s, layer + 0x64, sizeof(s));
    if (s.kind == 0 || port::settings::Value(port::settings::FullScale) || port::Fsr3Share()) s = {2, {}, 0, {}, kWhole, {0.0f, 1.0f, 0x1.02e85cp-1f, 1.0f, 0.2f}};
    if (const int percent = port::Fsr3Share()) {
        int w, h;
        port::PictureSize(&w, &h);
        s.share = port::WorldShare(percent, h);
    }
    if (const int side = port::DynamicSide(); side < 100) {  // at once (flag 0), and not below a third of a side
        const float most = s.kind == 2 ? s.share : 1.0f;
        s = {2, {}, 0, {}, std::max(most * (float)(side * side) / 10000.0f, std::min(most, 0.33f * 0.33f)), {0.0f, 1.0f, 0x1.02e85cp-1f, 1.0f, 0.2f}};
    }
    s.share = std::min(s.share, kWhole);
    s.limits[1] = std::min(s.limits[1], kWhole);  // the most kind 1 takes
    std::memcpy(out + 0xC, &s, sizeof(s));
}

static void SetModes(int w, int h) {
    for (auto& mode : mp4x_modes) {
        for (int i = 0; i < 4; i += 2) {
            mode[0][i] = (uint32_t)w * 16 / 25, mode[0][i + 1] = (uint32_t)h * 16 / 25;  // 1024x576 of 1600x900
            mode[1][i] = (uint32_t)w, mode[1][i + 1] = (uint32_t)h;
        }
    }
}

static int sSize[2], sShrinkIn = 0;

// after the static initializers, which fill the table. The game makes the window's textures once, for the largest size in it, and
// later shows a part of them: they have to hold every size the player can choose. The first step puts the real size there.
void mp4x_start_resolution() {
    int w, h;
    port::PictureSize(&w, &h);
    sTargets = (uint32_t)w | (uint64_t)h << 32;
    port::PictureSizeFor(1 << 16, 0, 0, &sSize[0], &sSize[1]);
    SetModes(sSize[0], sSize[1]);
}

// InitDA2870 (0x7100DA2870) makes a small copy of a picture with all its levels. What breaks the light on the visor (drops of rain)
// gets one of the window's texture, whole: on the console the picture fills it, here only a corner, and the drops were black at
// every size below 3840 x 2160. The game's object of that texture has the size of the picture, the NVN texture in it its own.
// Before and after the first pass (PORT in port/tools/x86_src.py).
GAME void mp4x_copy_of_picture(uint8_t* context, const uint8_t* object, bool start) {
    uint32_t picture[2];  // +0x14
    std::memcpy(picture, object + 0x14, sizeof(picture));
    const auto* const texture = *reinterpret_cast<const NVNtexture* const*>(object + 0x38);
    uint8_t* const buffer = *reinterpret_cast<uint8_t**>(context + 0x978);
    if (!texture || !buffer || !picture[0] || !picture[1]) return;
    int w, h;
    port::nvn::TextureSize(texture, &w, &h);
    if (w <= (int)picture[0] && h <= (int)picture[1]) return;
    auto* const commands = reinterpret_cast<NVNcommandBuffer*>(buffer + 0x28);
    if (start) port::nvn::ReadSourcePart(commands, (float)w / (float)picture[0], (float)h / (float)picture[1]);
    else port::nvn::ReadSourcePart(commands, 1, 1);
}

// Init138890 (0x7100138890) bends a picture like a lens: it draws the picture bent into a spare texture and copies that back. The
// picture is the window's texture, read whole and bent around its middle: with the picture in a corner of it the screen was black
// but for that corner (Aberax holding Samus). So below 3840 x 2160 the two passes change places: first the copy, of the picture's
// part alone, into the spare texture, which has the size of the picture; then the bent one back (PORT in port/tools/x86_src.py).
// Here the first of the two. False: the picture fills its texture, nothing is done.
struct TextureRef {
    uint8_t* texture;
    uint8_t* owner;  // a count at +8, "delete" at +8 of its vtable
};
template <class R, class... Args>
static R CallVirtual(void* object, int offset, Args... args) {
    using Function = R(__attribute__((sysv_abi)) *)(void*, Args...);
    return (*reinterpret_cast<Function*>(*reinterpret_cast<uint8_t**>(object) + offset))(object, args...);
}
static TextureRef ViewOf(void* texture) {  // its first view, with a count
    TextureRef ref;
    register void* out __asm__("r10") = &ref;  // the place of the result, x8 on the console (port/tools/x86_ir.py)
    void* function = *reinterpret_cast<void**>(*static_cast<uint8_t**>(texture) + 0x20);
    void* self = texture;
    uint64_t index = 0;
    __asm__ volatile("movq %%rsp, %%rbx\n\tandq $-16, %%rsp\n\tcall *%%rax\n\tmovq %%rbx, %%rsp"
                     : "+r"(out), "+a"(function), "+D"(self), "+S"(index)
                     :
                     : "rbx", "rcx", "rdx", "r8", "r9", "r11", "xmm0", "xmm1", "xmm2", "xmm3", "xmm4", "xmm5", "xmm6",
                       "xmm7", "xmm8", "xmm9", "xmm10", "xmm11", "xmm12", "xmm13", "xmm14", "xmm15", "memory", "cc");
    return ref;
}
static void Release(uint8_t* owner) {
    if (__atomic_sub_fetch(reinterpret_cast<int32_t*>(owner + 8), 1, __ATOMIC_ACQ_REL) <= 0) CallVirtual<void>(owner, 8);
}
static const NVNtexture* NvnTextureOf(const uint8_t* texture) { return *reinterpret_cast<const NVNtexture* const*>(texture + 0x38); }
// whether the picture (its size to `picture`) is only a corner of this texture
static bool OnlyCorner(const uint8_t* texture, uint32_t (&picture)[2]) {
    if (!texture) return false;
    std::memcpy(picture, texture + 0x14, sizeof(picture));
    int w = 0, h = 0;
    if (const NVNtexture* const made = NvnTextureOf(texture)) port::nvn::TextureSize(made, &w, &h);
    return picture[0] && picture[1] && (w > (int)picture[0] || h > (int)picture[1]);
}
GAME void DrawWhole(void* context, void* target, void* material) __asm__("Fn_71000A2CA0");
GAME bool mp4x_lens_copy(uint8_t* context, void* material, void* source, void* spare) {
    const TextureRef ref = ViewOf(source);
    uint32_t picture[2] = {};
    if (!OnlyCorner(ref.texture, picture)) {
        Release(ref.owner);
        return false;
    }
    auto* const slot = CallVirtual<uint8_t*>(material, 0x18, (uint64_t)0x18);  // the texture the copy reads
    uint8_t* const old = *reinterpret_cast<uint8_t**>(slot + 0x18);
    std::memcpy(slot + 0x10, &ref, sizeof(ref));
    Release(old);
    mp4x_copy_of_picture(context, ref.texture, true);
    DrawWhole(context, spare, material);
    mp4x_copy_of_picture(context, ref.texture, false);
    return true;
}

// InitB46A00 (0x7100B46A00) puts the glow over the picture while the visor is dirty or poisoned (Fury Green's venom): its shader
// mixes the glow with the picture, which it reads from the target itself, both at the same place 0..1. With the picture in a corner
// of the window's texture the screen was black but for that corner. `view` is what it reads: here it becomes a copy of the picture
// alone, in a texture of the picture's size as the game makes them for its other steps (Init136E94).
struct TexturePair {
    TextureRef source, spare;
    uint8_t* current;
    uint8_t* other;
};
GAME void MakeSpare(TexturePair* pair) __asm__("_Z10Init136E94P9Obj136E94");
extern "C" uint8_t mp4x_no_owner[] __asm__("g_7101825338");  // the owner of an empty reference, its count at +8
GAME void mp4x_read_picture(uint8_t* context, uint8_t* target, TextureRef* view) {
    uint32_t picture[2] = {};
    uint8_t* const buffer = *reinterpret_cast<uint8_t**>(context + 0x978);
    if (!buffer || !OnlyCorner(view->texture, picture)) return;
    __atomic_add_fetch(reinterpret_cast<int32_t*>(mp4x_no_owner + 8), 1, __ATOMIC_ACQ_REL);
    TexturePair pair{{target, nullptr}, {nullptr, mp4x_no_owner}, target, nullptr};
    MakeSpare(&pair);
    if (pair.spare.texture) {
        const TextureRef copy = ViewOf(pair.spare.texture);
        int w = 0, h = 0;
        if (copy.texture && NvnTextureOf(copy.texture)) port::nvn::TextureSize(NvnTextureOf(copy.texture), &w, &h);
        if (w == (int)picture[0] && h == (int)picture[1]) {
            port::nvn::CopyCorner(reinterpret_cast<NVNcommandBuffer*>(buffer + 0x28), NvnTextureOf(view->texture), NvnTextureOf(copy.texture), w, h);
            Release(view->owner);
            *view = copy;
        } else {
            Release(copy.owner);
        }
    }
    Release(pair.spare.owner);  // the view keeps the texture until the pass is recorded
}

// main thread, before each step. The picture is never larger than the targets: larger targets come before the larger picture (the
// game itself limits it until they are there), smaller ones after the images still under way.
void mp4x_follow_resolution() {
    if (sShrinkIn > 0 && --sShrinkIn == 0) {
        sTargets = (uint32_t)sSize[0] | (uint64_t)sSize[1] << 32;
        mp4x_target_size[0] = 0;
    }
    int w, h;
    port::PictureSize(&w, &h);
    if (w == sSize[0] && h == sSize[1]) return;
    const uint64_t now = sTargets.load();
    const int oldW = (int)(uint32_t)now, oldH = (int)(now >> 32);
    const int holdW = w > oldW ? w : oldW, holdH = h > oldH ? h : oldH;  // both pictures, if the shape changes
    const bool larger = holdW > oldW || holdH > oldH;
    sSize[0] = w, sSize[1] = h;
    sTargets = (uint32_t)holdW | (uint64_t)holdH << 32;
    SetModes(w, h);
    if (larger) mp4x_target_size[0] = 0;
    sShrinkIn = holdW > w || holdH > h ? 10 : 0;
}

// The scan visor finds its target in a small copy of the scene's stencil (the ids of the objects): Fn_71003323E4 takes 120 x 100
// pixels around the aim out of a scene of up to 1600 x 900 and reads them back; the game makes fewer cells of them in a smaller one.
// In a larger scene, which the console never has, it left the copy out, and nothing could be scanned with supersampling or a large
// picture. Here such a scene counts as one of 1600 x 900: the copy takes the same part of the picture with more pixels, and the game
// gets the one in the middle of each cell (PORT in port/tools/x86_src.py).
static constexpr uint32_t kScanScene[2] = {1600, 900}, kScanCells[2] = {120, 100};

static double ScanScale(const uint32_t* size) {
    return std::max({1.0, (double)size[0] / kScanScene[0], (double)size[1] / kScanScene[1]});
}

// `texture`: the game's object of the scene's depth, its size at +0x14
GAME uint32_t mp4x_scan_size(const uint8_t* texture, uint32_t axis) {
    uint32_t size[2];
    std::memcpy(size, texture + 0x14, sizeof(size));
    return (uint32_t)(size[axis] / ScanScale(size) + 1e-6);
}

// `region`: x, y, z, width, height, depth of the copy, in pixels of the scene the game counts with
GAME void mp4x_scan_region(const uint8_t* texture, uint32_t* region) {
    uint32_t size[2];
    std::memcpy(size, texture + 0x14, sizeof(size));
    const double scale = ScanScale(size);
    if (scale == 1.0) return;
    for (int i = 0; i < 2; i++) {
        const uint32_t length = std::min((uint32_t)std::ceil(kScanCells[i] * scale), size[i]);
        region[i] = std::min((uint32_t)(region[i] * scale), size[i] - length);
        region[3 + i] = length;
    }
}

// `copy`: the object that was read back, the size of its region at +0x18; `mapped`: +0x10 its memory, +0x18 the bytes of a row
GAME void mp4x_scan_cells(const uint8_t* copy, uint8_t* mapped) {
    static uint32_t sCells[kScanCells[1]][kScanCells[0]];  // the render thread's
    uint32_t size[2], pitch;
    const uint8_t* from;
    std::memcpy(size, copy + 0x18, sizeof(size));
    std::memcpy(&from, mapped + 0x10, sizeof(from));
    std::memcpy(&pitch, mapped + 0x18, sizeof(pitch));
    if (!from || (size[0] <= kScanCells[0] && size[1] <= kScanCells[1])) return;
    for (uint32_t y = 0; y < kScanCells[1]; y++) {
        const uint8_t* const row = from + (size_t)((2 * y + 1) * size[1] / (2 * kScanCells[1])) * pitch;
        for (uint32_t x = 0; x < kScanCells[0]; x++) std::memcpy(&sCells[y][x], row + (size_t)((2 * x + 1) * size[0] / (2 * kScanCells[0])) * 4, 4);
    }
    const uint32_t* const cells = sCells[0];
    pitch = sizeof(sCells[0]);
    std::memcpy(mapped + 0x10, &cells, sizeof(cells));
    std::memcpy(mapped + 0x18, &pitch, sizeof(pitch));
}
