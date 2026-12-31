// The window's pictures. See VkDevice.h.
#include <cstdlib>
#include <SDL.h>
#include <SDL_vulkan.h>

#include <algorithm>
#include <vector>

#include "VkDevice.h"
#include "VkGl.h"
#include "port/Port.h"
#include "port/Settings.h"

namespace port::vk {
namespace {
VkSwapchainKHR gChain = VK_NULL_HANDLE;
std::vector<VkImage> gImages;
std::vector<VkSemaphore> gReady;  // per picture: drawn, may be shown
std::vector<VkSemaphore> gAcquired;
size_t gTurn = 0;
int gWidth = 0, gHeight = 0, gInterval = -100;
bool gHdr = false;  // the chain
int gKind = -1;     // HdrKind, -1: not asked yet
uint64_t gShown[2] = {};  // batches of the last two pictures: the CPU stays at most that far ahead

VkPresentModeKHR PresentMode(int interval) {
    uint32_t n = 0;
    vk.GetPhysicalDeviceSurfacePresentModesKHR(gDev.physical, gDev.surface, &n, nullptr);
    std::vector<VkPresentModeKHR> modes(n);
    vk.GetPhysicalDeviceSurfacePresentModesKHR(gDev.physical, gDev.surface, &n, modes.data());
    auto has = [&](VkPresentModeKHR m) { return std::find(modes.begin(), modes.end(), m) != modes.end(); };
    if (interval == 0) {
        if (has(VK_PRESENT_MODE_IMMEDIATE_KHR)) return VK_PRESENT_MODE_IMMEDIATE_KHR;
        if (has(VK_PRESENT_MODE_MAILBOX_KHR)) return VK_PRESENT_MODE_MAILBOX_KHR;
    }
    if (interval < 0 && has(VK_PRESENT_MODE_FIFO_RELAXED_KHR)) return VK_PRESENT_MODE_FIFO_RELAXED_KHR;
    return VK_PRESENT_MODE_FIFO_KHR;
}

std::vector<VkSurfaceFormatKHR> Formats() {
    uint32_t n = 0;
    vk.GetPhysicalDeviceSurfaceFormatsKHR(gDev.physical, gDev.surface, &n, nullptr);
    std::vector<VkSurfaceFormatKHR> formats(n);
    vk.GetPhysicalDeviceSurfaceFormatsKHR(gDev.physical, gDev.surface, &n, formats.data());
    formats.resize(n);
    return formats;
}
bool CopiesInto(VkFormat f) {
    VkFormatProperties2 p{VK_STRUCTURE_TYPE_FORMAT_PROPERTIES_2};
    vk.GetPhysicalDeviceFormatProperties2(gDev.physical, f, &p);
    return p.formatProperties.optimalTilingFeatures & VK_FORMAT_FEATURE_BLIT_DST_BIT;
}
int HdrFormat(const std::vector<VkSurfaceFormatKHR>& formats, VkSurfaceFormatKHR* out) {
    static constexpr struct {
        int kind;
        VkFormat format;
        VkColorSpaceKHR space;
    } kWanted[] = {{1, VK_FORMAT_A2B10G10R10_UNORM_PACK32, VK_COLOR_SPACE_HDR10_ST2084_EXT}, {1, VK_FORMAT_A2R10G10B10_UNORM_PACK32, VK_COLOR_SPACE_HDR10_ST2084_EXT},
                   {2, VK_FORMAT_R16G16B16A16_SFLOAT, VK_COLOR_SPACE_EXTENDED_SRGB_LINEAR_EXT}};
    for (const auto& w : kWanted)
        for (const auto& f : formats)
            if (f.format == w.format && f.colorSpace == w.space && CopiesInto(f.format)) return *out = f, w.kind;
    return 0;
}

bool MakeChain(int interval, bool hdr) {
    WaitForGpu();
    vk.QueueWaitIdle(gDev.queue);  // presents have no fence
    VkSurfaceCapabilitiesKHR caps;
    if (!Ok(vk.GetPhysicalDeviceSurfaceCapabilitiesKHR(gDev.physical, gDev.surface, &caps), "surface capabilities")) return false;
    WindowSize(&gWidth, &gHeight);
    VkExtent2D size = caps.currentExtent;
    if (size.width == UINT32_MAX)
        size = {std::clamp((uint32_t)gWidth, caps.minImageExtent.width, caps.maxImageExtent.width),
                std::clamp((uint32_t)gHeight, caps.minImageExtent.height, caps.maxImageExtent.height)};
    if (!size.width || !size.height) return false;  // minimized
    gWidth = (int)size.width, gHeight = (int)size.height, gInterval = interval, gHdr = hdr;
    uint32_t n = 0;
    const std::vector<VkSurfaceFormatKHR> formats = Formats();
    if (formats.empty()) return false;
    VkSurfaceFormatKHR format = formats[0];
    for (const auto& f : formats)  // the picture holds the values as the screen wants them
        if ((f.format == VK_FORMAT_B8G8R8A8_UNORM || f.format == VK_FORMAT_R8G8B8A8_UNORM) && f.colorSpace == VK_COLOR_SPACE_SRGB_NONLINEAR_KHR) {
            format = f;
            break;
        }
    // The screen may have changed since: then this image has the wrong values, the next one the right ones
    VkSurfaceFormatKHR other;
    const int kind = gDev.colorSpaces ? HdrFormat(formats, &other) : 0;
    if (gKind != kind) port::SetHdrPossible(kind > 0);
    gKind = kind;
    if (hdr && kind) format = other;
    VkSwapchainCreateInfoKHR ci{VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR};
    ci.surface = gDev.surface;
    ci.minImageCount = std::max(caps.minImageCount, 3u);
    if (caps.maxImageCount) ci.minImageCount = std::min(ci.minImageCount, caps.maxImageCount);
    ci.imageFormat = format.format, ci.imageColorSpace = format.colorSpace, ci.imageExtent = size, ci.imageArrayLayers = 1;
    ci.imageUsage = VK_IMAGE_USAGE_TRANSFER_DST_BIT, ci.preTransform = caps.currentTransform;
    ci.compositeAlpha = (caps.supportedCompositeAlpha & VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR) ? VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR
                                                                                          : VK_COMPOSITE_ALPHA_INHERIT_BIT_KHR;
    ci.presentMode = PresentMode(interval), ci.clipped = VK_TRUE, ci.oldSwapchain = gChain;
    VkSwapchainKHR chain = VK_NULL_HANDLE;
    const bool ok = Ok(vk.CreateSwapchainKHR(gDev.device, &ci, nullptr, &chain), "vkCreateSwapchainKHR");
    if (gChain) vk.DestroySwapchainKHR(gDev.device, gChain, nullptr);
    gChain = chain;
    if (!ok) return false;
    if (hdr && kind && gDev.hdrMetadata && vk.SetHdrMetadataEXT) {
        VkHdrMetadataEXT m{VK_STRUCTURE_TYPE_HDR_METADATA_EXT};
        m.displayPrimaryRed = {0.708f, 0.292f}, m.displayPrimaryGreen = {0.170f, 0.797f}, m.displayPrimaryBlue = {0.131f, 0.046f}, m.whitePoint = {0.3127f, 0.3290f};
        m.maxLuminance = m.maxContentLightLevel = (float)port::settings::Value(port::settings::HdrPeak);
        m.maxFrameAverageLightLevel = (float)port::settings::Value(port::settings::HdrWhite);
        vk.SetHdrMetadataEXT(gDev.device, 1, &gChain, &m);
    }
    if (static int last = -1; last != (hdr ? kind : 0)) last = hdr ? kind : 0, port::Log("vk: the window shows %s", last == 1 ? "HDR10" : last == 2 ? "HDR (scRGB)" : "the usual colors");
    vk.GetSwapchainImagesKHR(gDev.device, gChain, &n, nullptr);
    gImages.resize(n);
    vk.GetSwapchainImagesKHR(gDev.device, gChain, &n, gImages.data());
    for (auto* list : {&gReady, &gAcquired}) {  // new ones: an unused signal may be left in an old one
        for (VkSemaphore s : *list) vk.DestroySemaphore(gDev.device, s, nullptr);
        list->assign(n + 1, VK_NULL_HANDLE);
        for (VkSemaphore& s : *list) {
            VkSemaphoreCreateInfo si{VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO};
            Ok(vk.CreateSemaphore(gDev.device, &si, nullptr, &s), "vkCreateSemaphore");
        }
    }
    gTurn = 0;
    return true;
}

void Layout(VkCommandBuffer cmd, VkImage image, VkImageLayout from, VkImageLayout to) {
    VkImageMemoryBarrier2 b{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER_2};
    b.srcStageMask = b.dstStageMask = VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT;
    b.srcAccessMask = b.dstAccessMask = VK_ACCESS_2_MEMORY_WRITE_BIT | VK_ACCESS_2_MEMORY_READ_BIT;
    b.oldLayout = from, b.newLayout = to, b.srcQueueFamilyIndex = b.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    b.image = image, b.subresourceRange = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1};
    VkDependencyInfo d{VK_STRUCTURE_TYPE_DEPENDENCY_INFO};
    d.imageMemoryBarrierCount = 1, d.pImageMemoryBarriers = &b;
    vk.CmdPipelineBarrier2(cmd, &d);
}
}  // namespace

int HdrKind() {
    static const char* const as = std::getenv("MP4_HDRKIND");  // as if the screen took it: the way to the window, with wrong colors
    if (as && *as) return std::atoi(as);
    if (gKind < 0) {
        VkSurfaceFormatKHR format;
        gKind = gDev.surface && gDev.colorSpaces ? HdrFormat(Formats(), &format) : 0;
        port::SetHdrPossible(gKind > 0);
        if (gKind) port::Log("vk: the screen takes %s", gKind == 1 ? "HDR10" : "HDR (scRGB)");
    }
    return gKind;
}

void WindowSize(int* w, int* h) {
    *w = *h = 0;
    if (gDev.surface) SDL_Vulkan_GetDrawableSize(port::GetWindow(), w, h);
}

bool Show(VkImage image, int width, int height, int interval, bool hdr) {
    if (!gDev.surface) return false;
    int w, h;
    WindowSize(&w, &h);
    if (w <= 0 || h <= 0) return false;
    if ((!gChain || w != gWidth || h != gHeight || interval != gInterval || hdr != gHdr) && !MakeChain(interval, hdr)) return false;
    // The picture itself goes to the GPU now and only the copy into the window's picture waits for one that is free: with both in
    // one batch the GPU stood still until the screen had let go of an old picture
    if (Recording()) Submit();
    if (gShown[0]) WaitBatch(gShown[0], ~0ull);
    uint32_t i = 0;
    VkSemaphore acquired = gAcquired[gTurn];
    VkResult r = vk.AcquireNextImageKHR(gDev.device, gChain, ~0ull, acquired, VK_NULL_HANDLE, &i);
    if (r == VK_ERROR_OUT_OF_DATE_KHR) {
        if (!MakeChain(interval, hdr)) return false;
        acquired = gAcquired[gTurn];
        r = vk.AcquireNextImageKHR(gDev.device, gChain, ~0ull, acquired, VK_NULL_HANDLE, &i);
    }
    if (r != VK_SUCCESS && r != VK_SUBOPTIMAL_KHR) return r == VK_ERROR_OUT_OF_DATE_KHR ? false : Ok(r, "vkAcquireNextImageKHR");
    gTurn = (gTurn + 1) % gAcquired.size();
    VkCommandBuffer cmd = Main();
    Barrier(cmd), gEpoch++;
    Layout(cmd, gImages[i], VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    VkImageBlit b{};
    b.srcSubresource = b.dstSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    b.srcOffsets[0] = {0, height, 0}, b.srcOffsets[1] = {width, 0, 1};
    b.dstOffsets[1] = {gWidth, gHeight, 1};
    vk.CmdBlitImage(cmd, image, VK_IMAGE_LAYOUT_GENERAL, gImages[i], VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &b,
                    width == gWidth && height == gHeight ? VK_FILTER_NEAREST : VK_FILTER_LINEAR);
    Layout(cmd, gImages[i], VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_PRESENT_SRC_KHR);
    gShown[0] = gShown[1], gShown[1] = BatchNumber();
    Submit(acquired, gReady[i]);
    VkPresentInfoKHR pi{VK_STRUCTURE_TYPE_PRESENT_INFO_KHR};
    pi.waitSemaphoreCount = 1, pi.pWaitSemaphores = &gReady[i], pi.swapchainCount = 1, pi.pSwapchains = &gChain, pi.pImageIndices = &i;
    r = vk.QueuePresentKHR(gDev.queue, &pi);
    static Uint32 last = 0;  // "suboptimal" may stay true with a new chain, which costs a wait for the GPU: once a second
    const Uint32 now = SDL_GetTicks();
    if (r == VK_ERROR_OUT_OF_DATE_KHR || (r == VK_SUBOPTIMAL_KHR && now - last > 1000)) gInterval = -100, last = now;  // a new chain next time
    else if (r == VK_SUBOPTIMAL_KHR) return true;
    else Ok(r, "vkQueuePresentKHR");
    return true;
}

}  // namespace port::vk
