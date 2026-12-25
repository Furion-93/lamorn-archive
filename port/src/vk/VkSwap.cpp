// The window's pictures. See VkDevice.h.
#include <SDL.h>
#include <SDL_vulkan.h>

#include <algorithm>
#include <vector>

#include "VkDevice.h"
#include "port/Port.h"

namespace port::vk {
namespace {
VkSwapchainKHR gChain = VK_NULL_HANDLE;
std::vector<VkImage> gImages;
std::vector<VkSemaphore> gReady;  // per picture: drawn, may be shown
std::vector<VkSemaphore> gAcquired;
size_t gTurn = 0;
int gWidth = 0, gHeight = 0, gInterval = -100;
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

bool MakeChain(int interval) {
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
    gWidth = (int)size.width, gHeight = (int)size.height, gInterval = interval;
    uint32_t n = 0;
    vk.GetPhysicalDeviceSurfaceFormatsKHR(gDev.physical, gDev.surface, &n, nullptr);
    std::vector<VkSurfaceFormatKHR> formats(n);
    vk.GetPhysicalDeviceSurfaceFormatsKHR(gDev.physical, gDev.surface, &n, formats.data());
    if (formats.empty()) return false;
    VkSurfaceFormatKHR format = formats[0];
    for (const auto& f : formats)  // the picture holds the values as the screen wants them
        if ((f.format == VK_FORMAT_B8G8R8A8_UNORM || f.format == VK_FORMAT_R8G8B8A8_UNORM) && f.colorSpace == VK_COLOR_SPACE_SRGB_NONLINEAR_KHR) {
            format = f;
            break;
        }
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

void WindowSize(int* w, int* h) {
    *w = *h = 0;
    if (gDev.surface) SDL_Vulkan_GetDrawableSize(port::GetWindow(), w, h);
}

bool Show(VkImage image, int width, int height, int interval) {
    if (!gDev.surface) return false;
    int w, h;
    WindowSize(&w, &h);
    if (w <= 0 || h <= 0) return false;
    if ((!gChain || w != gWidth || h != gHeight || interval != gInterval) && !MakeChain(interval)) return false;
    // The picture itself goes to the GPU now and only the copy into the window's picture waits for one that is free: with both in
    // one batch the GPU stood still until the screen had let go of an old picture
    if (Recording()) Submit();
    if (gShown[0]) WaitBatch(gShown[0], ~0ull);
    uint32_t i = 0;
    VkSemaphore acquired = gAcquired[gTurn];
    VkResult r = vk.AcquireNextImageKHR(gDev.device, gChain, ~0ull, acquired, VK_NULL_HANDLE, &i);
    if (r == VK_ERROR_OUT_OF_DATE_KHR) {
        if (!MakeChain(interval)) return false;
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
