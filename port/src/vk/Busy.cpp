// How long the card works: a timestamp where a batch begins and one where it ends (VkDevice.cpp), and two around the upscaling. Time in which
// the card has nothing to do lies between batches and does not count. For the performance display and the fps: lines of the log.
#include <atomic>
#include <algorithm>
#include <cstdlib>
#include <cstring>
#include <utility>
#include <vector>

#include "VkGl.h"
#include "VkState.h"

namespace port::vk {
namespace {
struct Stamp {
    VkQueryPool pool = VK_NULL_HANDLE;
    uint32_t index = 0;
};
std::vector<Stamp> gUnused;  // under gLock
std::atomic<uint64_t> gBusy{0}, gUpscale{0};
uint64_t gLastEnd = 0;       // under gLock; ticks
Stamp gStart[2], gUpscaleStart;
bool gSkip = false, gFailed = false;

uint64_t Mask() {  // the bits of a timestamp that count; 0: this queue has none
    static const uint64_t mask = []() -> uint64_t {
        if (const char* v = std::getenv("MP4_VKTIMES"); v && !std::strcmp(v, "0")) return 0;
        uint32_t n = 0;
        vk.GetPhysicalDeviceQueueFamilyProperties(gDev.physical, &n, nullptr);
        std::vector<VkQueueFamilyProperties> f(n);
        vk.GetPhysicalDeviceQueueFamilyProperties(gDev.physical, &n, f.data());
        const uint32_t bits = gDev.family < n ? f[gDev.family].timestampValidBits : 0;
        return bits >= 64 ? ~0ull : (1ull << bits) - 1;
    }();
    return mask;
}
Stamp Write(VkCommandBuffer cmd) {
    if (gFailed || !Mask()) return {};
    std::lock_guard<std::recursive_mutex> lock(gLock);
    if (gUnused.empty()) {
        VkQueryPoolCreateInfo ci{VK_STRUCTURE_TYPE_QUERY_POOL_CREATE_INFO};
        ci.queryType = VK_QUERY_TYPE_TIMESTAMP, ci.queryCount = 64;
        VkQueryPool pool;
        if ((gFailed = !Ok(vk.CreateQueryPool(gDev.device, &ci, nullptr, &pool), "vkCreateQueryPool"))) return {};
        for (uint32_t i = 0; i < ci.queryCount; i++) gUnused.push_back({pool, i});
    }
    const Stamp s = gUnused.back();
    gUnused.pop_back();
    vk.ResetQueryPool(gDev.device, s.pool, s.index, 1);
    vk.CmdWriteTimestamp2(cmd, VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT, s.pool, s.index);
    return s;
}
uint64_t Take(Stamp s) {
    uint64_t at = 0;
    vk.GetQueryPoolResults(gDev.device, s.pool, s.index, 1, sizeof(at), &at, sizeof(at), VK_QUERY_RESULT_64_BIT);
    gUnused.push_back(s);
    return at & Mask();
}
uint64_t Ns(uint64_t ticks) { return (uint64_t)((double)ticks * gDev.props.limits.timestampPeriod); }
}  // namespace

void BusyFrom(VkCommandBuffer cmd, bool early) { gStart[early ? 0 : 1] = Write(cmd); }
void BusyTo(VkCommandBuffer cmd) {
    const Stamp early = std::exchange(gStart[0], {}), main = std::exchange(gStart[1], {}), end = Write(cmd);
    const bool skip = std::exchange(gSkip, false);
    if (!early.pool && !main.pool && !end.pool) return;
    Later([early, main, end, skip] {  // in the order of the batches
        uint64_t from = 0;
        if (main.pool) from = Take(main);
        if (early.pool) from = Take(early);  // it runs first
        if (!end.pool) return;
        const uint64_t to = Take(end);
        if (!skip && from && to > from) gBusy += Ns(to - std::max(from, std::min(gLastEnd, to)));
        gLastEnd = to;
    });
}
void SkipBusy() { gSkip = true; }

void MarkUpscale(bool begin) {
    if (!Running()) return;
    EndPass();
    const Stamp now = Write(Main());
    if (begin) return void(gUpscaleStart = now);
    const Stamp from = std::exchange(gUpscaleStart, {});
    if (!from.pool && !now.pool) return;
    Later([from, now] {
        const uint64_t a = from.pool ? Take(from) : 0, b = now.pool ? Take(now) : 0;
        if (a && b > a) gUpscale += Ns(b - a);
    });
}
WorkTimes Times() { return {gBusy, gUpscale}; }

}  // namespace port::vk
