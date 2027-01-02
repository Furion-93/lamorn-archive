#pragma once
// Device, memory, command buffers and the order of the GPU's work, used by VkGl.cpp.
#define VK_NO_PROTOTYPES
#include <vulkan/vulkan.h>

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <mutex>
#include <vector>

struct SDL_Window;

namespace port::vk {

#define VK_INSTANCE_FUNCS(X)                                                                                         \
    X(DestroyInstance) X(EnumeratePhysicalDevices) X(GetPhysicalDeviceProperties2) X(GetPhysicalDeviceFeatures2)     \
    X(GetPhysicalDeviceQueueFamilyProperties) X(GetPhysicalDeviceMemoryProperties2)                                  \
    X(GetPhysicalDeviceFormatProperties2) X(GetPhysicalDeviceImageFormatProperties2)                                 \
    X(EnumerateDeviceExtensionProperties) X(CreateDevice) X(GetDeviceProcAddr)                                         \
    X(GetPhysicalDeviceSparseImageFormatProperties)
#define VK_SURFACE_FUNCS(X)                                                                                          \
    X(DestroySurfaceKHR) X(GetPhysicalDeviceSurfaceSupportKHR) X(GetPhysicalDeviceSurfaceCapabilitiesKHR)            \
    X(GetPhysicalDeviceSurfaceFormatsKHR) X(GetPhysicalDeviceSurfacePresentModesKHR)
#define VK_DEVICE_FUNCS(X)                                                                                           \
    X(GetDeviceQueue) X(DeviceWaitIdle) X(AllocateMemory) X(FreeMemory) X(MapMemory) X(CreateBuffer)                 \
    X(DestroyBuffer) X(GetBufferMemoryRequirements) X(BindBufferMemory) X(CreateImage) X(DestroyImage)               \
    X(GetImageMemoryRequirements) X(BindImageMemory) X(CreateImageView) X(DestroyImageView) X(CreateSampler)         \
    X(DestroySampler) X(CreateShaderModule) X(DestroyShaderModule) X(CreatePipelineLayout)                           \
    X(CreateDescriptorSetLayout) X(CreateDescriptorPool) X(DestroyDescriptorPool) X(ResetDescriptorPool)             \
    X(AllocateDescriptorSets) X(UpdateDescriptorSets) X(CreatePipelineCache) X(GetPipelineCacheData)                 \
    X(CreateGraphicsPipelines) X(CreateComputePipelines) X(DestroyPipeline) X(CreateCommandPool)                     \
    X(ResetCommandPool) X(AllocateCommandBuffers) X(BeginCommandBuffer) X(EndCommandBuffer) X(CreateSemaphore)       \
    X(DestroySemaphore) X(WaitSemaphores) X(GetSemaphoreCounterValue) X(QueueSubmit2) X(QueueWaitIdle)               \
    X(CreateQueryPool) X(DestroyQueryPool) X(ResetQueryPool) X(GetQueryPoolResults) X(CmdBeginQuery) X(CmdEndQuery)  \
    X(CmdWriteTimestamp2) X(CmdPipelineBarrier2) X(CmdCopyBuffer) X(CmdFillBuffer) X(CmdCopyBufferToImage) X(CmdCopyImageToBuffer)    \
    X(CmdCopyImage) X(CmdBlitImage) X(CmdResolveImage) X(CmdClearColorImage) X(CmdClearDepthStencilImage)            \
    X(CmdClearAttachments) X(CmdBeginRendering) X(CmdEndRendering) X(CmdBindPipeline) X(CmdBindDescriptorSets)       \
    X(CmdPushConstants) X(CmdBindVertexBuffers2) X(CmdBindIndexBuffer) X(CmdDraw) X(CmdDrawIndirect) X(CmdDrawIndexed) X(CmdDispatch)   \
    X(CmdSetViewportWithCount) X(CmdSetScissorWithCount) X(CmdSetLineWidth) X(CmdSetDepthBias)                       \
    X(CmdSetBlendConstants) X(CmdSetDepthBounds) X(CmdSetStencilCompareMask) X(CmdSetStencilWriteMask)               \
    X(CmdSetStencilReference) X(CmdSetCullMode) X(CmdSetFrontFace) X(CmdSetPrimitiveTopology)                        \
    X(CmdSetDepthTestEnable) X(CmdSetDepthWriteEnable) X(CmdSetDepthCompareOp) X(CmdSetDepthBoundsTestEnable)        \
    X(CmdSetStencilTestEnable) X(CmdSetStencilOp) X(CmdSetRasterizerDiscardEnable) X(CmdSetDepthBiasEnable)          \
    X(CmdSetPrimitiveRestartEnable)
#define VK_OPTIONAL_FUNCS(X)                                                                                         \
    X(CmdPushDescriptorSetKHR) X(CreateSwapchainKHR) X(DestroySwapchainKHR) X(GetSwapchainImagesKHR)                 \
    X(AcquireNextImageKHR) X(QueuePresentKHR) X(CmdBindTransformFeedbackBuffersEXT) X(CmdBeginTransformFeedbackEXT)  \
    X(CmdEndTransformFeedbackEXT) X(CmdBeginQueryIndexedEXT) X(CmdEndQueryIndexedEXT) X(QueueBindSparse)             \
    X(GetImageSparseMemoryRequirements) X(CmdSetDepthClampEnableEXT) X(SetHdrMetadataEXT)

struct Funcs {
#define X(name) PFN_vk##name name = nullptr;
    VK_INSTANCE_FUNCS(X) VK_SURFACE_FUNCS(X) VK_DEVICE_FUNCS(X) VK_OPTIONAL_FUNCS(X)
#undef X
};
extern Funcs vk;

struct Device {
    VkInstance instance = VK_NULL_HANDLE;
    VkPhysicalDevice physical = VK_NULL_HANDLE;
    VkDevice device = VK_NULL_HANDLE;
    VkQueue queue = VK_NULL_HANDLE;
    uint32_t family = 0;
    VkQueue sideQueue = VK_NULL_HANDLE;  // for the first use of new memory; may be null
    uint32_t sideFamily = 0;
    VkSurfaceKHR surface = VK_NULL_HANDLE;
    VkPhysicalDeviceProperties props{};
    VkPhysicalDeviceFeatures features{};  // those that are on
    VkPhysicalDeviceMemoryProperties memory{};
    VkPipelineCache cache = VK_NULL_HANDLE;
    char driver[VK_MAX_DRIVER_INFO_SIZE + VK_MAX_DRIVER_NAME_SIZE + 4] = "";
    uint32_t maxPushDescriptors = 0;  // 0: no VK_KHR_push_descriptor
    uint32_t maxDivisor = 1;          // 1: no divisors but 0 and 1
    bool mirrorClamp = false, minmax = false, outputLayer = false, drawParameters = false;
    bool nullDescriptor = false, customBorder = false, clipControl = false, clampState = false /*depth clamp is set by the draw*/, indexUint8 = false, listRestart = false;
    bool feedback = false, primitivesGenerated = false, memoryBudget = false, pointSizeInTessGeom = false;
    bool cacheControl = false, provokingLast = false, preserveNan = false, library = false, depthClampZeroOne = false, lavapipe = false;
    bool allCached = false;  // MP4_VKALLCACHED=1: as if the driver had every pipeline in its cache (lavapipe always says no)
    bool colorSpaces = false, hdrMetadata = false;  // the window may have others than sRGB; may tell the screen what comes
    int slowCompile = 0;  // ms per shader (MP4_VKSLOWCOMPILE)
    bool sparse3D = false;  // volumes with memory only where it is bound, the rest reads 0
};
extern Device gDev;

bool CreateDevice(SDL_Window* window, bool noSoftware);
bool Ok(VkResult r, const char* what);  // logs failures; a lost device ends the program
void StorePipelineCache();

// ---- memory. Allocations share blocks; host visible blocks stay mapped
enum class Mem { Device, Upload, ReadBack };
struct Allocation {
    VkDeviceMemory memory = VK_NULL_HANDLE;
    VkDeviceSize offset = 0, size = 0;
    uint8_t* map = nullptr;  // host visible
    void* block = nullptr;   // null: memory of its own
    uint8_t part = 0;        // of MemoryUse
};
bool Allocate(const VkMemoryRequirements& need, Mem kind, bool image, Allocation* out);
void Free(const Allocation& a);
// A part of a sparse image gets memory (or loses it: at null) before the batch being recorded runs and after all before it are
// done. Drawing thread only.
void BindPages(VkImage image, VkOffset3D offset, VkExtent3D extent, const Allocation* at);
struct MemoryUse {
    enum { kImages, kBuffers, kUpload, kReadBack, kParts };
    uint64_t used[kParts] = {}, count[kParts] = {};
    uint64_t own = 0;     // of `used`: allocations without a block
    uint64_t blocks = 0;  // what the shared blocks take, their holes included
    uint64_t kept = 0;    // free, neither in `own` nor in `blocks`: for what comes next
};
MemoryUse MemoryInUse();
void StopReserve();
void MemoryBudget(uint64_t* total, uint64_t* available);  // of the device's own memory, in bytes

// ---- what the GPU did last with a resource. All work goes through one queue, and one kind of barrier (everything
// before, everything after) starts a new epoch: a resource needs one if it was used in the present epoch in a way that
// conflicts with what comes next.
struct Track {
    uint64_t wrote = 0;       // epoch of the last write
    uint64_t read = 0;        // of the last read by a shader or a copy
    uint64_t attached = 0;    // of the last pass it was a render target of
    uint64_t stored = 0;      // gStores at the last write if a shader did it, else 0
    uint64_t batch = 0;       // last batch that uses it in Main
    uint64_t early = 0;       // last batch that uses it in Early
    uint64_t earlyEpoch = 0;  // and after which of the barriers there
    uint64_t used = 0;        // last batch that uses it at all
    uint64_t writeBatch = 0;  // last batch that writes it
    uint64_t mainWrite = 0;   // last batch that writes it in Main
};
extern uint64_t gEpoch;
extern uint64_t gStores;  // counts glMemoryBarrier: OpenGL orders what shaders write only there

struct Buffer {
    VkBuffer buffer = VK_NULL_HANDLE;
    VkDeviceSize size = 0;
    Allocation at;
    Track track;
    ~Buffer();  // once the GPU is done with it
};
std::shared_ptr<Buffer> MakeBuffer(VkDeviceSize size, Mem kind);

// ---- batches: what goes to the queue in one submit. `Early` runs before `Main` and takes uploads to resources Main has
// not used yet, so they do not interrupt its render passes. Drawing thread only, unless noted.
VkCommandBuffer Main();
VkCommandBuffer Early();
bool Recording();         // is there anything to submit?
uint64_t BatchNumber();   // of the batch being recorded: what the timeline reaches when the GPU is done with it
uint64_t BatchesDone();   // any thread
// Busy.cpp: at the begin of a batch's command buffers, at the end of the last one; SkipBusy: this batch does not count
void BusyFrom(VkCommandBuffer cmd, bool early);
void BusyTo(VkCommandBuffer cmd);
void SkipBusy();
void Submit(VkSemaphore wait = VK_NULL_HANDLE, VkSemaphore signal = VK_NULL_HANDLE);
bool WaitBatch(uint64_t number, uint64_t ns);  // any thread; true: done, and its Later calls ran
void WaitForGpu();                             // submits and waits
void Later(std::function<void()> f);           // any thread; when the GPU is done with the present batch
void EndWithProgram();                        // from Start: Later does nothing once the program's globals go
void EveryBatch(void (*begin)());              // called when a new Main starts
void BeforeSubmit(void (*end)());              // called before Main ends
VkDescriptorSet MakeSet(VkDescriptorSetLayout layout);  // lives as long as the batch

std::shared_ptr<Buffer> Reusable(VkDeviceSize size, Mem kind);  // a new or a used one of at least that size
void Reuse(std::shared_ptr<Buffer> b, Mem kind);                // hands it back; it waits for the GPU

struct Staging {
    VkBuffer buffer;
    VkDeviceSize offset;
    uint8_t* map;
};
Staging Stage(size_t size);  // for writing; lives as long as the batch

void Barrier(VkCommandBuffer cmd);  // everything before it is done and visible for everything after it

// the window's pictures. image: in the layout GENERAL, its first row at the bottom of the window. False: no window to show it in
bool Show(VkImage image, int width, int height, int interval, bool hdr = false);
void WindowSize(int* w, int* h);

extern std::recursive_mutex gLock;  // batches, memory, programs

}  // namespace port::vk
