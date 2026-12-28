// The gradients some of the bike's materials take their glow from (launcher/BikeTune.cpp): textures of 512 x 1 texels, one for each colour a design
// glows in, used by nothing else. They are known by their contents and can be painted while the game runs, from what they had at first.
#include <algorithm>
#include <cstring>
#include <mutex>
#include <vector>

#include "NvnInternal.h"
#include "nvn/nvn_port.h"

namespace port::nvn {
namespace {

constexpr uint32_t kRamps[] = {0xCB02EA45, 0xE939700F, 0xB80371CD, 0xD2285A42};  // Sum of the largest level: violet, turquoise, yellow, red
constexpr int kLevels = 10;
struct Ramp {
    TextureState state;
    std::vector<uint8_t> own;  // texels of all levels, empty: not looked at yet
    uint32_t sum = 0;          // of what is in the memory now
};
std::mutex gLock;
std::vector<Ramp> gRamps;

uint32_t Sum(const uint8_t* p, size_t n) {
    uint32_t h = 2166136261u;
    for (; n--; p++) h = (h ^ *p) * 16777619u;
    return h;
}
size_t Width(int level) { return (size_t)std::max(512 >> level, 1); }
void Copy(const Ramp& r, std::vector<uint8_t>* texels, bool back) {
    uint8_t* p = texels->data();
    for (int i = 0; i < kLevels; p += Width(i++) * 4) CopyLevel(LayoutOf(r.state.desc, r.state.data, i), p, back);
}

}  // namespace

void RampSeen(const TextureState& s) {
    if (s.desc.width != 512 || s.desc.height != 1 || s.desc.levels != kLevels || s.desc.format != kFormatRGBA8_SRGB || !s.data) return;
    std::lock_guard lock(gLock);
    std::erase_if(gRamps, [&](const Ramp& r) { return r.state.data == s.data; });
    if (gRamps.size() >= 64) gRamps.erase(gRamps.begin());
    gRamps.push_back({s, {}, 0});
}

int PaintRamps(const float* rgb) {
    std::lock_guard lock(gLock);
    int n = 0;
    for (Ramp& r : gRamps) {
        size_t size = 0;
        for (int i = 0; i < kLevels; i++) size += Width(i) * 4;
        std::vector<uint8_t> now(size);
        Copy(r, &now, false);
        const uint32_t sum = Sum(now.data(), 512 * 4);
        if (std::find(std::begin(kRamps), std::end(kRamps), sum) != std::end(kRamps)) r.own = now;
        else if (r.own.empty() || sum != r.sum) {  // something else, or not filled yet
            r.own.clear();
            continue;
        }
        std::vector<uint8_t> to = r.own;
        if (rgb)
            for (size_t i = 0; i < size; i += 4) {  // the white stays where the colour of the game's is pale
                const uint8_t* const p = &r.own[i];
                const float low = std::min({p[0], p[1], p[2]}), high = std::max({p[0], p[1], p[2]});
                for (int k = 0; k < 3; k++) to[i + (size_t)k] = (uint8_t)(low + (high - low) * rgb[k]);
            }
        n++;
        if (to == now) continue;
        Copy(r, &to, true);
        r.sum = Sum(to.data(), 512 * 4);
        GlCpuWrote(r.state.data, r.state.storageSize, "ramp");
    }
    return n;
}

}  // namespace port::nvn
