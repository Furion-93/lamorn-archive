// Vulkan device, memory and submission. See VkDevice.h.
#include "VkDevice.h"

#include "CopyThreads.h"

#include <SDL.h>
#include <SDL_vulkan.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <filesystem>
#include <map>
#include <mutex>
#include <set>
#include <string>
#include <system_error>
#include <thread>
#include <tuple>
#include <utility>

#include "Hitch.h"
#include "port/Port.h"

namespace port::vk {

Funcs vk;
Device gDev;
uint64_t gEpoch = 1, gStores = 1;
std::recursive_mutex gLock;

namespace {

const char* ResultName(VkResult r) {
    switch (r) {
    case VK_ERROR_OUT_OF_HOST_MEMORY: return "out of host memory";
    case VK_ERROR_OUT_OF_DEVICE_MEMORY: return "out of device memory";
    case VK_ERROR_INITIALIZATION_FAILED: return "initialization failed";
    case VK_ERROR_DEVICE_LOST: return "device lost";
    case VK_ERROR_LAYER_NOT_PRESENT: return "layer not present";
    case VK_ERROR_EXTENSION_NOT_PRESENT: return "extension not present";
    case VK_ERROR_FEATURE_NOT_PRESENT: return "feature not present";
    case VK_ERROR_INCOMPATIBLE_DRIVER: return "incompatible driver";
    case VK_ERROR_FORMAT_NOT_SUPPORTED: return "format not supported";
    case VK_ERROR_SURFACE_LOST_KHR: return "surface lost";
    default: return "error";
    }
}

VKAPI_ATTR VkBool32 VKAPI_CALL DebugMessage(VkDebugUtilsMessageSeverityFlagBitsEXT, VkDebugUtilsMessageTypeFlagsEXT,
                                            const VkDebugUtilsMessengerCallbackDataEXT* data, void*) {
    // five of each kind; a hazard's kind is also what accessed what: the text behind the message's number, without its numbers
    std::string id = data->pMessageIdName ? data->pMessageIdName : "message";
    if (id.starts_with("SYNC-HAZARD") && data->pMessage)
        if (const char* text = std::strrchr(data->pMessage, '|'))
            for (; *text; text++) {
                if (*text == '0' && text[1] == 'x') while (std::isxdigit((unsigned char)text[1]) || text[1] == 'x') text++;
                else if (!std::isdigit((unsigned char)*text)) id += *text;
            }
    static std::mutex mutex;
    static std::map<std::string, int> seen;
    std::lock_guard<std::mutex> lock(mutex);
    if (seen[id]++ < 5) port::Log("vk: %s", data->pMessage);
    return VK_FALSE;
}

bool EnvOn(const char* name) {
    const char* v = std::getenv(name);
    return v && *v && std::strcmp(v, "0") != 0;
}

PFN_vkGetInstanceProcAddr LoadLoader(SDL_Window* window) {
    if (window) {
        if (SDL_Vulkan_LoadLibrary(nullptr) != 0) {
            port::Log("vk: %s", SDL_GetError());
            return nullptr;
        }
        return reinterpret_cast<PFN_vkGetInstanceProcAddr>(SDL_Vulkan_GetVkGetInstanceProcAddr());
    }
#ifdef _WIN32
    const char* const names[] = {"vulkan-1.dll"};
#else
    const char* const names[] = {"libvulkan.so.1", "libvulkan.so"};
#endif
    for (const char* name : names)
        if (void* lib = SDL_LoadObject(name))
            if (void* f = SDL_LoadFunction(lib, "vkGetInstanceProcAddr")) return reinterpret_cast<PFN_vkGetInstanceProcAddr>(f);
    port::Log("vk: no Vulkan loader on this PC");
    return nullptr;
}

std::string CacheFile() { return port::Utf8Path(port::HostPath(port::GetConfig().shaderCachePath) / "vkpipelines.bin"); }

bool gFresh = true;
void LoadPipelineCache() {
    std::vector<char> data;
    if (std::FILE* f = std::fopen(CacheFile().c_str(), "rb")) {
        std::fseek(f, 0, SEEK_END);
        const long size = std::ftell(f);
        std::fseek(f, 0, SEEK_SET);
        if (size > 0) data.resize((size_t)size);
        if (std::fread(data.data(), 1, data.size(), f) != data.size()) data.clear();
        std::fclose(f);
    }
    VkPipelineCacheCreateInfo ci{VK_STRUCTURE_TYPE_PIPELINE_CACHE_CREATE_INFO};
    ci.initialDataSize = data.size(), ci.pInitialData = data.data();  // the driver ignores the data of another one
    if (vk.CreatePipelineCache(gDev.device, &ci, nullptr, &gDev.cache) != VK_SUCCESS) {
        ci.initialDataSize = 0;
        vk.CreatePipelineCache(gDev.device, &ci, nullptr, &gDev.cache);
    }
    size_t taken = 0;
    gFresh = !gDev.cache || vk.GetPipelineCacheData(gDev.device, gDev.cache, &taken, nullptr) != VK_SUCCESS || taken < 4096;  // little more than its header
}

}  // namespace

bool DriverFresh() { return gFresh; }
void StorePipelineCache() {
    size_t size = 0;
    if (!gDev.cache || vk.GetPipelineCacheData(gDev.device, gDev.cache, &size, nullptr) != VK_SUCCESS || !size) return;
    std::vector<char> data(size);
    if (vk.GetPipelineCacheData(gDev.device, gDev.cache, &size, data.data()) != VK_SUCCESS) return;
    std::error_code ec;
    std::filesystem::create_directories(port::HostPath(port::GetConfig().shaderCachePath), ec);
    const std::string file = CacheFile(), made = file + ".new";  // whole or not at all
    std::FILE* f = std::fopen(made.c_str(), "wb");
    if (!f) return;
    const bool ok = std::fwrite(data.data(), 1, size, f) == size;
    if (std::fclose(f) == 0 && ok) std::filesystem::rename(port::HostPath(made), port::HostPath(file), ec);
}

bool Ok(VkResult r, const char* what) {
    if (r >= 0) return true;
    port::Log("vk: %s: %s (%d)", what, ResultName(r), (int)r);
    if (r == VK_ERROR_DEVICE_LOST) {
        port::Log("vk: the graphics driver stopped working, the game cannot go on (OpenGL: PC settings, Graphics, Renderer)");
        std::fflush(nullptr);
        std::_Exit(3);
    }
    return false;
}

bool CreateDevice(SDL_Window* window, bool noSoftware) {
    const auto getInstanceProc = LoadLoader(window);
    if (!getInstanceProc) return false;
    const auto enumerateVersion = (PFN_vkEnumerateInstanceVersion)getInstanceProc(nullptr, "vkEnumerateInstanceVersion");
    uint32_t version = VK_API_VERSION_1_0;
    if (enumerateVersion) enumerateVersion(&version);
    if (version < VK_API_VERSION_1_3) {
        port::Log("vk: the Vulkan loader is older than 1.3");
        return false;
    }
    std::vector<const char*> instanceExt, layers;
    if (window) {
        unsigned n = 0;
        SDL_Vulkan_GetInstanceExtensions(window, &n, nullptr);
        instanceExt.resize(n);
        if (!SDL_Vulkan_GetInstanceExtensions(window, &n, instanceExt.data())) {
            port::Log("vk: %s", SDL_GetError());
            return false;
        }
        const auto enumerate = (PFN_vkEnumerateInstanceExtensionProperties)getInstanceProc(nullptr, "vkEnumerateInstanceExtensionProperties");
        if (enumerate) enumerate(nullptr, &n, nullptr);
        std::vector<VkExtensionProperties> there(enumerate ? n : 0);
        if (!there.empty()) enumerate(nullptr, &n, there.data());
        for (const auto& e : there)
            if (!std::strcmp(e.extensionName, VK_EXT_SWAPCHAIN_COLOR_SPACE_EXTENSION_NAME) && !gDev.colorSpaces) instanceExt.push_back(VK_EXT_SWAPCHAIN_COLOR_SPACE_EXTENSION_NAME), gDev.colorSpaces = true;
    }
    // MP4_VKVALIDATE=1: the validation layer, each kind of message up to five times in the log
    bool validate = EnvOn("MP4_VKVALIDATE");
    if (validate) {
        const auto enumerateLayers = (PFN_vkEnumerateInstanceLayerProperties)getInstanceProc(nullptr, "vkEnumerateInstanceLayerProperties");
        uint32_t n = 0;
        if (enumerateLayers) enumerateLayers(&n, nullptr);
        std::vector<VkLayerProperties> all(n);
        if (n) enumerateLayers(&n, all.data());
        validate = std::any_of(all.begin(), all.end(), [](const VkLayerProperties& l) { return !std::strcmp(l.layerName, "VK_LAYER_KHRONOS_validation"); });
        if (!validate) port::Log("vk: MP4_VKVALIDATE=1, but the validation layer is not installed: going on without it");
    }
    VkDebugUtilsMessengerCreateInfoEXT debug{VK_STRUCTURE_TYPE_DEBUG_UTILS_MESSENGER_CREATE_INFO_EXT};
    if (validate) {
        layers.push_back("VK_LAYER_KHRONOS_validation");
        instanceExt.push_back(VK_EXT_DEBUG_UTILS_EXTENSION_NAME);
        debug.messageSeverity = VK_DEBUG_UTILS_MESSAGE_SEVERITY_ERROR_BIT_EXT | VK_DEBUG_UTILS_MESSAGE_SEVERITY_WARNING_BIT_EXT;
        debug.messageType = VK_DEBUG_UTILS_MESSAGE_TYPE_VALIDATION_BIT_EXT;
        debug.pfnUserCallback = DebugMessage;
    }
    VkApplicationInfo app{VK_STRUCTURE_TYPE_APPLICATION_INFO};
    app.pApplicationName = "mp4port", app.apiVersion = VK_API_VERSION_1_3;
    VkInstanceCreateInfo ici{VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO};
    ici.pApplicationInfo = &app;
    ici.enabledExtensionCount = (uint32_t)instanceExt.size(), ici.ppEnabledExtensionNames = instanceExt.data();
    ici.enabledLayerCount = (uint32_t)layers.size(), ici.ppEnabledLayerNames = layers.data();
    if (validate) ici.pNext = &debug;
    const auto createInstance = (PFN_vkCreateInstance)getInstanceProc(nullptr, "vkCreateInstance");
    if (!createInstance || !Ok(createInstance(&ici, nullptr, &gDev.instance), "vkCreateInstance")) return false;
#define X(name) vk.name = (PFN_vk##name)getInstanceProc(gDev.instance, "vk" #name);
    VK_INSTANCE_FUNCS(X)
    VK_SURFACE_FUNCS(X)
#undef X
    if (validate) {
        static VkDebugUtilsMessengerEXT messenger;
        if (auto f = (PFN_vkCreateDebugUtilsMessengerEXT)getInstanceProc(gDev.instance, "vkCreateDebugUtilsMessengerEXT"))
            f(gDev.instance, &debug, nullptr, &messenger);
    }
    if (window && !SDL_Vulkan_CreateSurface(window, gDev.instance, &gDev.surface)) {
        port::Log("vk: no surface for the window: %s", SDL_GetError());
        return false;
    }

    // the device: MP4_VKDEVICE=<part of its name>, else the first discrete one, else the first
    uint32_t n = 0;
    vk.EnumeratePhysicalDevices(gDev.instance, &n, nullptr);
    std::vector<VkPhysicalDevice> devices(n);
    vk.EnumeratePhysicalDevices(gDev.instance, &n, devices.data());
    const char* wanted = std::getenv("MP4_VKDEVICE");
    int best = -1;
    for (VkPhysicalDevice d : devices) {
        VkPhysicalDeviceDriverProperties driver{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DRIVER_PROPERTIES};
        VkPhysicalDeviceProperties2 p{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2, &driver};
        vk.GetPhysicalDeviceProperties2(d, &p);
        if (p.properties.apiVersion < VK_API_VERSION_1_3) continue;
        uint32_t families = 0;
        vk.GetPhysicalDeviceQueueFamilyProperties(d, &families, nullptr);
        std::vector<VkQueueFamilyProperties> fam(families);
        vk.GetPhysicalDeviceQueueFamilyProperties(d, &families, fam.data());
        for (uint32_t f = 0; f < families; f++) {
            if ((fam[f].queueFlags & (VK_QUEUE_GRAPHICS_BIT | VK_QUEUE_COMPUTE_BIT)) != (VK_QUEUE_GRAPHICS_BIT | VK_QUEUE_COMPUTE_BIT)) continue;
            VkBool32 shows = VK_TRUE;
            if (gDev.surface) vk.GetPhysicalDeviceSurfaceSupportKHR(d, f, gDev.surface, &shows);
            if (!shows) continue;
            const auto type = p.properties.deviceType;
            const int score = wanted && std::strstr(p.properties.deviceName, wanted)      ? 4
                              : type == VK_PHYSICAL_DEVICE_TYPE_DISCRETE_GPU               ? 3
                              : type == VK_PHYSICAL_DEVICE_TYPE_INTEGRATED_GPU             ? 2
                              : type == VK_PHYSICAL_DEVICE_TYPE_CPU                        ? 0
                                                                                           : 1;
            if (score > best) {
                best = score;
                gDev.physical = d, gDev.family = f, gDev.props = p.properties;
                std::snprintf(gDev.driver, sizeof(gDev.driver), "%s %s", driver.driverName, driver.driverInfo);
                gDev.lavapipe = driver.driverID == VK_DRIVER_ID_MESA_LLVMPIPE;
            }
            break;
        }
    }
    if (best < 0) {
        port::Log("vk: no device with Vulkan 1.3");
        return false;
    }
    if (noSoftware && best == 0) {
        port::Log("vk: only a software renderer (%s)", gDev.props.deviceName);
        return false;
    }
    VkPhysicalDeviceMemoryProperties2 mem{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MEMORY_PROPERTIES_2};
    vk.GetPhysicalDeviceMemoryProperties2(gDev.physical, &mem);
    gDev.memory = mem.memoryProperties;

    vk.EnumerateDeviceExtensionProperties(gDev.physical, nullptr, &n, nullptr);
    std::vector<VkExtensionProperties> have(n);
    vk.EnumerateDeviceExtensionProperties(gDev.physical, nullptr, &n, have.data());
    std::vector<const char*> ext;
    auto use = [&](const char* name) {
        for (const auto& e : have)
            if (!std::strcmp(e.extensionName, name)) return ext.push_back(name), true;
        return false;
    };
    if (gDev.surface && !use(VK_KHR_SWAPCHAIN_EXTENSION_NAME)) {
        port::Log("vk: the device cannot show pictures in a window");
        return false;
    }
    // what is there, then all of it is asked for
    VkPhysicalDeviceFeatures2 f{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2};
    VkPhysicalDeviceVulkan11Features f11{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_1_FEATURES};
    VkPhysicalDeviceVulkan12Features f12{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_2_FEATURES};
    VkPhysicalDeviceVulkan13Features f13{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_3_FEATURES};
    void** next = &f.pNext;
    auto chain = [&](auto& s) { *next = &s, next = &s.pNext; };
    chain(f11), chain(f12), chain(f13);
    VkPhysicalDeviceVertexAttributeDivisorFeaturesEXT divisor{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VERTEX_ATTRIBUTE_DIVISOR_FEATURES_EXT};
    VkPhysicalDeviceRobustness2FeaturesEXT robust{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_ROBUSTNESS_2_FEATURES_EXT};
    VkPhysicalDeviceCustomBorderColorFeaturesEXT border{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_CUSTOM_BORDER_COLOR_FEATURES_EXT};
    VkPhysicalDeviceDepthClipControlFeaturesEXT clip{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DEPTH_CLIP_CONTROL_FEATURES_EXT};
    VkPhysicalDeviceTransformFeedbackFeaturesEXT feedback{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_TRANSFORM_FEEDBACK_FEATURES_EXT};
    VkPhysicalDevicePrimitivesGeneratedQueryFeaturesEXT generated{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PRIMITIVES_GENERATED_QUERY_FEATURES_EXT};
    VkPhysicalDeviceIndexTypeUint8FeaturesEXT index8{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_INDEX_TYPE_UINT8_FEATURES_EXT};
    VkPhysicalDevicePrimitiveTopologyListRestartFeaturesEXT restart{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PRIMITIVE_TOPOLOGY_LIST_RESTART_FEATURES_EXT};
    if (use(VK_EXT_VERTEX_ATTRIBUTE_DIVISOR_EXTENSION_NAME)) chain(divisor);
    if (use(VK_EXT_ROBUSTNESS_2_EXTENSION_NAME)) chain(robust);
    if (use(VK_EXT_CUSTOM_BORDER_COLOR_EXTENSION_NAME)) chain(border);
    if (use(VK_EXT_DEPTH_CLIP_CONTROL_EXTENSION_NAME)) chain(clip);
    if (use(VK_EXT_TRANSFORM_FEEDBACK_EXTENSION_NAME)) chain(feedback);
    if (use(VK_EXT_PRIMITIVES_GENERATED_QUERY_EXTENSION_NAME)) chain(generated);
    if (use(VK_EXT_INDEX_TYPE_UINT8_EXTENSION_NAME)) chain(index8);
    if (use(VK_EXT_PRIMITIVE_TOPOLOGY_LIST_RESTART_EXTENSION_NAME)) chain(restart);
    VkPhysicalDeviceProvokingVertexFeaturesEXT provoking{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROVOKING_VERTEX_FEATURES_EXT};
    if (use(VK_EXT_PROVOKING_VERTEX_EXTENSION_NAME)) chain(provoking);
    // Depth clamp as state of the draw: the game draws a program with and without it, and the driver would compile the vertex shader for each.
    // MP4_VKCLAMPPIPELINE=1: it does
    VkPhysicalDeviceExtendedDynamicState3FeaturesEXT dynamic3{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTENDED_DYNAMIC_STATE_3_FEATURES_EXT};
    if (!EnvOn("MP4_VKCLAMPPIPELINE") && use(VK_EXT_EXTENDED_DYNAMIC_STATE_3_EXTENSION_NAME)) chain(dynamic3);
    VkPhysicalDeviceGraphicsPipelineLibraryFeaturesEXT library{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_GRAPHICS_PIPELINE_LIBRARY_FEATURES_EXT};
    // MP4_VKNOLIBRARY=1: whole pipelines only. So on a software renderer (but MP4_VKLIBRARY=1, tests): it keeps the machine code of all
    // parts in this process, and a level needs 12 GB as it is
    const bool software = gDev.props.deviceType == VK_PHYSICAL_DEVICE_TYPE_CPU;
    if (!EnvOn("MP4_VKNOLIBRARY") && (!software || EnvOn("MP4_VKLIBRARY")) && use(VK_KHR_PIPELINE_LIBRARY_EXTENSION_NAME) && use(VK_EXT_GRAPHICS_PIPELINE_LIBRARY_EXTENSION_NAME)) chain(library);
    use(VK_EXT_DEPTH_RANGE_UNRESTRICTED_EXTENSION_NAME);
    gDev.memoryBudget = use(VK_EXT_MEMORY_BUDGET_EXTENSION_NAME);
    gDev.hdrMetadata = window && gDev.colorSpaces && use(VK_EXT_HDR_METADATA_EXTENSION_NAME);
    const bool push = use(VK_KHR_PUSH_DESCRIPTOR_EXTENSION_NAME);
    vk.GetPhysicalDeviceFeatures2(gDev.physical, &f);
    if (!f12.timelineSemaphore || !f12.hostQueryReset || !f13.dynamicRendering || !f13.synchronization2 || !f.features.independentBlend) {
        port::Log("vk: %s misses a feature the renderer needs", gDev.props.deviceName);
        return false;
    }
    // costs speed and serves nothing here
    f11.protectedMemory = VK_FALSE, f12.bufferDeviceAddressCaptureReplay = f12.bufferDeviceAddressMultiDevice = VK_FALSE;
    f12.bufferDeviceAddress = VK_FALSE;
    gDev.features = f.features;
    gDev.clampState = dynamic3.extendedDynamicState3DepthClampEnable && f.features.depthClamp;
    {
        void* const after = dynamic3.pNext;  // nothing else of it is used
        dynamic3 = {VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTENDED_DYNAMIC_STATE_3_FEATURES_EXT, after};
        dynamic3.extendedDynamicState3DepthClampEnable = gDev.clampState;
    }
    gDev.mirrorClamp = f12.samplerMirrorClampToEdge, gDev.minmax = f12.samplerFilterMinmax, gDev.outputLayer = f12.shaderOutputLayer;
    gDev.drawParameters = f11.shaderDrawParameters;
    gDev.nullDescriptor = robust.nullDescriptor;
    gDev.customBorder = border.customBorderColors && border.customBorderColorWithoutFormat;
    gDev.clipControl = clip.depthClipControl;
    gDev.feedback = feedback.transformFeedback;
    gDev.primitivesGenerated = generated.primitivesGeneratedQuery;
    gDev.indexUint8 = index8.indexTypeUint8;
    gDev.listRestart = restart.primitiveTopologyListRestart;
    gDev.pointSizeInTessGeom = f.features.shaderTessellationAndGeometryPointSize;
    // MP4_VKNOCACHECONTROL=1: every pipeline a draw may do without for a moment goes to a thread (lavapipe has all at once)
    if (const char* slow = std::getenv("MP4_VKSLOWCOMPILE")) gDev.slowCompile = std::atoi(slow);
    gDev.cacheControl = f13.pipelineCreationCacheControl && !EnvOn("MP4_VKNOCACHECONTROL") && !gDev.slowCompile;
    gDev.allCached = EnvOn("MP4_VKALLCACHED");
    gDev.provokingLast = provoking.provokingVertexLast;
    {
        VkPhysicalDeviceVulkan12Properties p12{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_2_PROPERTIES};
        VkPhysicalDeviceProperties2 p{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2, &p12};
        vk.GetPhysicalDeviceProperties2(gDev.physical, &p);
        VkPhysicalDeviceGraphicsPipelineLibraryPropertiesEXT lp{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_GRAPHICS_PIPELINE_LIBRARY_PROPERTIES_EXT};
        if (library.graphicsPipelineLibrary) {
            VkPhysicalDeviceProperties2 q{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2, &lp};
            vk.GetPhysicalDeviceProperties2(gDev.physical, &q);
        }
        gDev.library = lp.graphicsPipelineLibraryFastLinking;
        gDev.preserveNan = p12.shaderSignedZeroInfNanPreserveFloat32;
    }
    // MP4_VKNOSPARSE=1: the light volumes take all of their memory. lavapipe reads 0 as well, although it does not promise it (GlTest)
    uint32_t families = 0;
    vk.GetPhysicalDeviceQueueFamilyProperties(gDev.physical, &families, nullptr);
    std::vector<VkQueueFamilyProperties> fam(families);
    vk.GetPhysicalDeviceQueueFamilyProperties(gDev.physical, &families, fam.data());
    gDev.sparse3D = f.features.sparseBinding && f.features.sparseResidencyImage3D && (fam[gDev.family].queueFlags & VK_QUEUE_SPARSE_BINDING_BIT) &&
                    (gDev.props.sparseProperties.residencyNonResidentStrict || gDev.lavapipe) && !EnvOn("MP4_VKNOSPARSE");
    if (divisor.vertexAttributeInstanceRateDivisor) {
        VkPhysicalDeviceVertexAttributeDivisorPropertiesEXT dp{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VERTEX_ATTRIBUTE_DIVISOR_PROPERTIES_EXT};
        VkPhysicalDeviceProperties2 p{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2, &dp};
        vk.GetPhysicalDeviceProperties2(gDev.physical, &p);
        gDev.maxDivisor = dp.maxVertexAttribDivisor;
    }
    if (push && !EnvOn("MP4_VKNOPUSH")) {
        VkPhysicalDevicePushDescriptorPropertiesKHR pp{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PUSH_DESCRIPTOR_PROPERTIES_KHR};
        VkPhysicalDeviceProperties2 p{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2, &pp};
        vk.GetPhysicalDeviceProperties2(gDev.physical, &p);
        gDev.maxPushDescriptors = pp.maxPushDescriptors;
    }
    const float priority = 1;
    VkDeviceQueueCreateInfo qci[2] = {{VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO}, {VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO}};
    qci[0].queueFamilyIndex = gDev.family, qci[0].queueCount = 1, qci[0].pQueuePriorities = &priority;
    // a queue that only copies, for the first use of new memory (UseOnce); MP4_VKSIDEQUEUE=0: none, 1: the usual one (tests)
    const char* side = std::getenv("MP4_VKSIDEQUEUE");
    gDev.sideFamily = side ? gDev.family : VK_QUEUE_FAMILY_IGNORED;
    for (uint32_t i = 0; i < families && !side; i++)
        if (i != gDev.family && fam[i].queueCount && (fam[i].queueFlags & VK_QUEUE_TRANSFER_BIT) && !(fam[i].queueFlags & (VK_QUEUE_GRAPHICS_BIT | VK_QUEUE_COMPUTE_BIT | 0x60 /*video*/)) &&
            gDev.sideFamily == VK_QUEUE_FAMILY_IGNORED)
            gDev.sideFamily = i;
    const bool ownQueue = !side && gDev.sideFamily != VK_QUEUE_FAMILY_IGNORED;
    qci[1] = qci[0], qci[1].queueFamilyIndex = gDev.sideFamily;
    VkDeviceCreateInfo dci{VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO, &f};
    dci.queueCreateInfoCount = ownQueue ? 2 : 1, dci.pQueueCreateInfos = qci;
    dci.enabledExtensionCount = (uint32_t)ext.size(), dci.ppEnabledExtensionNames = ext.data();
    if (!Ok(vk.CreateDevice(gDev.physical, &dci, nullptr, &gDev.device), "vkCreateDevice")) return false;
    bool all = true;
#define X(name)                                                                      \
    vk.name = (PFN_vk##name)vk.GetDeviceProcAddr(gDev.device, "vk" #name);           \
    if (!vk.name) port::Log("vk: missing vk" #name), all = false;
    VK_DEVICE_FUNCS(X)
#undef X
#define X(name) vk.name = (PFN_vk##name)vk.GetDeviceProcAddr(gDev.device, "vk" #name);
    VK_OPTIONAL_FUNCS(X)
#undef X
    if (!all) return false;
    if (!vk.CmdSetDepthClampEnableEXT) gDev.clampState = false;
    if (!vk.QueueBindSparse || !vk.GetImageSparseMemoryRequirements) gDev.sparse3D = false;
    vk.GetDeviceQueue(gDev.device, gDev.family, 0, &gDev.queue);
    if (ownQueue) vk.GetDeviceQueue(gDev.device, gDev.sideFamily, 0, &gDev.sideQueue);
    else if (side && *side == '1') gDev.sideQueue = gDev.queue;
    LoadPipelineCache();
    return true;
}

// ============================================================================ memory

namespace {
constexpr VkDeviceSize kBlock = 64 << 20;
struct Block {
    VkDeviceMemory memory;
    VkDeviceSize size;  // kBlock, or kAheadBlock if the thread below made it
    uint8_t* map;
    std::map<VkDeviceSize, VkDeviceSize> holes;  // offset -> size
};
// by memory type and by what lies in it (buffers and images may need a distance between them otherwise)
using BlockKind = std::tuple<uint32_t, bool, bool>;  // memory type, for images, mapped
std::map<BlockKind, std::vector<std::unique_ptr<Block>>> gBlocks;
MemoryUse gUse;  // without `blocks`
uint64_t gAsked = 0;

// The next room needs what the last one gave back: about the same number of targets and textures. A new piece of video memory costs far
// more than its vkAllocateMemory: Windows clears it and maps it when the card first uses it, and with 576 MiB of it the first image of a room
// took 0.6 s (RTX 4080 SUPER). So free pieces stay for a while instead of going back and being asked for again.
struct Kept {
    VkDeviceMemory memory;
    VkDeviceSize size;
    uint32_t type;
};
std::vector<Kept> gKept;               // of allocations of their own, the oldest first
std::map<VkDeviceMemory, uint32_t> gOwnTypes;  // of those in use

VkDeviceSize MostKept() {  // 1/8 of the card's memory; what the processor's own graphics take is missing elsewhere
    static const VkDeviceSize most = [] {
        if (const char* v = std::getenv("MP4_VK_KEEP"); v && *v) return (VkDeviceSize)std::max(0, std::atoi(v)) << 20;
        VkDeviceSize heap = 0;
        for (uint32_t i = 0; i < gDev.memory.memoryHeapCount && gDev.props.deviceType == VK_PHYSICAL_DEVICE_TYPE_DISCRETE_GPU; i++)
            if (gDev.memory.memoryHeaps[i].flags & VK_MEMORY_HEAP_DEVICE_LOCAL_BIT) heap = std::max(heap, gDev.memory.memoryHeaps[i].size);
        return std::min<VkDeviceSize>(heap / 8, 1536ull << 20);
    }();
    return most;
}
bool IsLocal(uint32_t type) { return gDev.memory.memoryTypes[type].propertyFlags & VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT; }
bool Empty(const Block& b) { return b.holes.size() == 1 && b.holes.begin()->second == b.size; }
void GiveBack(VkDeviceMemory memory, VkDeviceSize size) {
    nvn::HitchTimer hitch(nvn::gl::kHitchMemory, 1, size);
    vk.FreeMemory(gDev.device, memory, nullptr);
}
VkDeviceSize Spare() {  // in empty blocks
    VkDeviceSize spare = 0;
    for (auto& [key, blocks] : gBlocks)
        for (const auto& b : blocks)
            if (IsLocal(std::get<0>(key)) && Empty(*b)) spare += b->size;
    return spare;
}
// Down to `most`, the oldest first; of the empty blocks one per kind stays, as it is about to be used
bool TrimKept(VkDeviceSize most) {
    bool any = false;
    VkDeviceSize spare = Spare();
    while (!gKept.empty() && gUse.kept + spare > most) {
        GiveBack(gKept[0].memory, gKept[0].size), any = true;
        gUse.kept -= gKept[0].size, gKept.erase(gKept.begin());
    }
    for (auto& [key, blocks] : gBlocks)
        for (size_t i = blocks.size(); i-- > 0 && IsLocal(std::get<0>(key)) && blocks.size() > 1 && spare > most;)
            if (Empty(*blocks[i])) GiveBack(blocks[i]->memory, blocks[i]->size), spare -= blocks[i]->size, blocks.erase(blocks.begin() + (ptrdiff_t)i), any = true;
    return any;
}

int MemoryType(uint32_t bits, VkMemoryPropertyFlags must, VkMemoryPropertyFlags want, VkMemoryPropertyFlags avoid) {
    int best = -1, bestScore = -1;
    for (uint32_t i = 0; i < gDev.memory.memoryTypeCount; i++) {
        const VkMemoryPropertyFlags f = gDev.memory.memoryTypes[i].propertyFlags;
        if (!(bits >> i & 1) || (f & must) != must) continue;
        int score = ((f & want) == want ? 2 : 0) + ((f & avoid) ? 0 : 1);
        // the 256 MiB window into video memory of a PC without resizable BAR is too small for our buffers
        if ((must & VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT) && (f & VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT) &&
            gDev.memory.memoryHeaps[gDev.memory.memoryTypes[i].heapIndex].size <= (512ull << 20))
            score = 0;
        if (score > bestScore) best = (int)i, bestScore = score;
    }
    return best;
}

// MP4_VKSLOWMEMORY=<ms>: that much longer per 64 MiB, as some drivers take (tests, measurements)
void SlowMemory(VkDeviceSize size) {
    static const int ms = [] { const char* v = std::getenv("MP4_VKSLOWMEMORY"); return v ? std::max(0, std::atoi(v)) : 0; }();
    if (ms) std::this_thread::sleep_for(std::chrono::microseconds((uint64_t)ms * 1000 * size / kBlock));
}

void HeapBudget(uint64_t* total, uint64_t* available) {  // of the device's own memory, as the driver tells it
    VkPhysicalDeviceMemoryBudgetPropertiesEXT budget{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MEMORY_BUDGET_PROPERTIES_EXT};
    VkPhysicalDeviceMemoryProperties2 p{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MEMORY_PROPERTIES_2};
    if (gDev.memoryBudget) p.pNext = &budget;
    vk.GetPhysicalDeviceMemoryProperties2(gDev.physical, &p);
    *total = *available = 0;
    for (uint32_t i = 0; i < p.memoryProperties.memoryHeapCount; i++) {
        const VkMemoryHeap& h = p.memoryProperties.memoryHeaps[i];
        if (!(h.flags & VK_MEMORY_HEAP_DEVICE_LOCAL_BIT) || h.size <= *total) continue;
        *total = h.size;
        *available = gDev.memoryBudget ? budget.heapBudget[i] - std::min(budget.heapBudget[i], budget.heapUsage[i]) : h.size;
    }
}

bool NewMemory(VkDeviceSize size, uint32_t type, bool host, VkDeviceMemory* memory, uint8_t** map) {
    nvn::HitchTimer hitch(nvn::gl::kHitchMemory, 1, size);
    VkMemoryAllocateInfo ai{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
    ai.allocationSize = size, ai.memoryTypeIndex = type;
    *map = nullptr;
    gAsked++;
    SlowMemory(size);
    if (vk.AllocateMemory(gDev.device, &ai, nullptr, memory) != VK_SUCCESS) return false;
    return !host || Ok(vk.MapMemory(gDev.device, *memory, 0, VK_WHOLE_SIZE, 0, reinterpret_cast<void**>(map)), "vkMapMemory");
}

// ---- memory ahead. In logs of players a new 64 MiB took the driver 2 to 200 ms, in the middle of an image, and its first use as long
// again. So a thread asks for video memory in large blocks before a room needs it, and fills them once on a queue of their own: Windows
// clears and maps memory for the first queue that uses it, and that one waits.
constexpr VkDeviceSize kAheadBlock = 256 << 20;
struct Ahead {  // never destroyed: the thread may still wait there when the program ends without Stop
    std::mutex mutex;
    std::condition_variable work;
    std::set<BlockKind> wanted;
    std::thread thread;
    bool stop = false;
    std::atomic<VkDeviceSize> want{~0ull};  // bytes free for images; ~0: not decided
    VkCommandPool pool = VK_NULL_HANDLE;
    VkCommandBuffer cmd = VK_NULL_HANDLE;
};
Ahead& gAhead = *new Ahead;

VkDeviceSize WantAhead(bool image) {  // a sixteenth of the card for images, a quarter of that for buffers; none where nothing is kept
    VkDeviceSize want = gAhead.want.load(std::memory_order_relaxed);
    if (want == ~0ull) {
        const char* v = std::getenv("MP4_VK_RESERVE");
        want = v && *v ? (VkDeviceSize)std::max(0, std::atoi(v)) << 20 : std::min<VkDeviceSize>(MostKept() / 2, 1024 << 20);
        gAhead.want = want;
    }
    return image ? want : want / 4;
}

bool EnoughAhead(const BlockKind& kind) {  // gLock held
    const VkDeviceSize want = WantAhead(std::get<1>(kind));
    VkDeviceSize free = 0;
    if (const auto it = gBlocks.find(kind); it != gBlocks.end())
        for (const auto& b : it->second)
            for (const auto& [at, size] : b->holes)
                if (b->size > kBlock && size >= kBlock / 4) free += size;
    return free >= want;
}

// The first use of new memory, where no draw waits for it
void UseOnce(VkDeviceMemory memory, VkDeviceSize size, uint32_t type) {
    if (!gDev.sideQueue) return;
    VkBufferCreateInfo ci{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};
    ci.size = size, ci.usage = VK_BUFFER_USAGE_TRANSFER_DST_BIT;
    VkBuffer buffer;
    if (vk.CreateBuffer(gDev.device, &ci, nullptr, &buffer) != VK_SUCCESS) return;
    VkMemoryRequirements need;
    vk.GetBufferMemoryRequirements(gDev.device, buffer, &need);
    if ((need.memoryTypeBits >> type & 1) && need.size <= size && vk.BindBufferMemory(gDev.device, buffer, memory, 0) == VK_SUCCESS) {
        if (!gAhead.pool) {
            VkCommandPoolCreateInfo pi{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};
            pi.flags = VK_COMMAND_POOL_CREATE_TRANSIENT_BIT, pi.queueFamilyIndex = gDev.sideFamily;
            Ok(vk.CreateCommandPool(gDev.device, &pi, nullptr, &gAhead.pool), "vkCreateCommandPool");
            VkCommandBufferAllocateInfo ai{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};
            ai.commandPool = gAhead.pool, ai.level = VK_COMMAND_BUFFER_LEVEL_PRIMARY, ai.commandBufferCount = 1;
            Ok(vk.AllocateCommandBuffers(gDev.device, &ai, &gAhead.cmd), "vkAllocateCommandBuffers");
        }
        vk.ResetCommandPool(gDev.device, gAhead.pool, 0);
        VkCommandBufferBeginInfo bi{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};
        bi.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
        vk.BeginCommandBuffer(gAhead.cmd, &bi);
        vk.CmdFillBuffer(gAhead.cmd, buffer, 0, VK_WHOLE_SIZE, 0);
        vk.EndCommandBuffer(gAhead.cmd);
        VkCommandBufferSubmitInfo c{VK_STRUCTURE_TYPE_COMMAND_BUFFER_SUBMIT_INFO};
        c.commandBuffer = gAhead.cmd;
        VkSubmitInfo2 si{VK_STRUCTURE_TYPE_SUBMIT_INFO_2};
        si.commandBufferInfoCount = 1, si.pCommandBufferInfos = &c;
        std::unique_lock<std::recursive_mutex> lock(gLock, std::defer_lock);
        if (gDev.sideQueue == gDev.queue) lock.lock();  // tests only: every other use of that queue holds it, too
        if (Ok(vk.QueueSubmit2(gDev.sideQueue, 1, &si, VK_NULL_HANDLE), "vkQueueSubmit2")) vk.QueueWaitIdle(gDev.sideQueue);
    }
    vk.DestroyBuffer(gDev.device, buffer, nullptr);
}

void AheadThread() {
    std::unique_lock<std::mutex> lock(gAhead.mutex);
    for (;;) {
        gAhead.work.wait(lock, [] { return gAhead.stop || !gAhead.wanted.empty(); });
        if (gAhead.stop) return;
        const BlockKind kind = *gAhead.wanted.begin();
        lock.unlock();
        const uint32_t type = std::get<0>(kind);
        bool made = false;
        uint64_t total, free;
        if (HeapBudget(&total, &free); free > total / 4 + kAheadBlock) {  // else the game's own textures need it
            nvn::HitchTimer hitch(nvn::gl::kHitchMemory, 1, kAheadBlock);
            VkMemoryAllocateInfo ai{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
            ai.allocationSize = kAheadBlock, ai.memoryTypeIndex = type;
            VkDeviceMemory memory = VK_NULL_HANDLE;
            SlowMemory(kAheadBlock);
            if (vk.AllocateMemory(gDev.device, &ai, nullptr, &memory) == VK_SUCCESS) {
                UseOnce(memory, kAheadBlock, type);
                std::lock_guard<std::recursive_mutex> all(gLock);
                auto b = std::make_unique<Block>();
                b->memory = memory, b->size = kAheadBlock, b->map = nullptr, b->holes[0] = kAheadBlock;
                gBlocks[kind].push_back(std::move(b));
                made = !EnoughAhead(kind);
            }
        }
        lock.lock();
        if (made) continue;  // one more
        // not again at once where the card is full: the next allocation asks
        gAhead.work.wait_for(lock, std::chrono::milliseconds(200), [] { return gAhead.stop; });
        gAhead.wanted.erase(kind);
    }
}

void AskAhead(const BlockKind& kind) {  // gLock held; after every allocation in video memory
    if (!WantAhead(true) || !IsLocal(std::get<0>(kind)) || EnoughAhead(kind)) return;
    std::lock_guard<std::mutex> lock(gAhead.mutex);
    if (gAhead.stop || !gAhead.wanted.insert(kind).second) return;
    if (!gAhead.thread.joinable()) gAhead.thread = std::thread(AheadThread);
    gAhead.work.notify_one();
}

bool FindHole(std::vector<std::unique_ptr<Block>>& blocks, const VkMemoryRequirements& need, VkDeviceSize size, Allocation* out) {
    for (auto& b : blocks)
        for (auto it = b->holes.begin(); it != b->holes.end(); ++it) {
            const VkDeviceSize at = (it->first + need.alignment - 1) / need.alignment * need.alignment;
            const VkDeviceSize end = it->first + it->second;
            if (at + size > end) continue;
            const VkDeviceSize from = it->first;
            b->holes.erase(it);
            if (at > from) b->holes[from] = at - from;
            if (end > at + size) b->holes[at + size] = end - at - size;
            *out = {b->memory, at, size, b->map ? b->map + at : nullptr, b.get()};
            return true;
        }
    return false;
}
}  // namespace

void ReserveMemory(uint64_t bytes) {
    gAhead.want = bytes;
}
uint64_t MemoryAhead() {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    return Spare();
}
void StopReserve() {
    {
        std::lock_guard<std::mutex> lock(gAhead.mutex);
        gAhead.stop = true;
    }
    gAhead.work.notify_all();
    if (gAhead.thread.joinable()) gAhead.thread.join();
    gAhead.stop = false, gAhead.wanted.clear();
}

static bool Find(const VkMemoryRequirements& need, Mem kind, bool image, Allocation* out);

bool Allocate(const VkMemoryRequirements& need, Mem kind, bool image, Allocation* out) {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    if (!Find(need, kind, image, out)) return false;
    out->part = image ? MemoryUse::kImages : (uint8_t)(MemoryUse::kBuffers + (int)kind);
    gUse.used[out->part] += out->size, gUse.count[out->part]++;
    if (!out->block) gUse.own += out->size;
    return true;
}

void MemoryTaken(uint64_t* kept, uint64_t* asked) {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    *kept = gUse.kept, *asked = gAsked;
}

MemoryUse MemoryInUse() {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    MemoryUse u = gUse;
    for (const auto& [key, blocks] : gBlocks)
        for (const auto& b : blocks) u.blocks += b->size;
    return u;
}

static bool Find(const VkMemoryRequirements& need, Mem kind, bool image, Allocation* out) {  // gLock held
    constexpr VkMemoryPropertyFlags kLocal = VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, kCached = VK_MEMORY_PROPERTY_HOST_CACHED_BIT,
                                    kHost = VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT;
    const bool host = kind != Mem::Device;
    // What the CPU writes for the GPU lies in the PC's memory. In the card's (MP4_VK_UPLOAD=video) every write goes over the bus, and that is
    // slow while the card saves power: 4 ms instead of 0.6 ms per image in Sol Valley, 76 instead of 90 images per second.
    static const bool system = [] { const char* v = std::getenv("MP4_VK_UPLOAD"); return !v || std::strcmp(v, "video"); }();
    uint32_t bits = need.memoryTypeBits;
    const VkDeviceSize size = std::max<VkDeviceSize>(need.size, 1);
    for (int attempt = 0; attempt < 4; attempt++) {  // a full heap: the next type
        const int type = kind == Mem::Device     ? MemoryType(bits, attempt ? 0 : kLocal, kLocal, VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT)
                         : kind == Mem::Upload   ? MemoryType(bits, kHost, system ? 0 : kLocal, system ? kLocal : 0)
                                                 : MemoryType(bits, kHost, kCached, kLocal);
        if (type < 0) break;
        if (size >= kBlock / 2) {
            *out = Allocation{};
            auto best = gKept.end();  // the smallest that is large enough and not much too large
            for (auto it = gKept.begin(); it != gKept.end() && !host; ++it)
                if (it->type == (uint32_t)type && it->size >= size && it->size <= size + size / 4 && (best == gKept.end() || it->size < best->size)) best = it;
            if (best != gKept.end()) {
                out->memory = best->memory, out->size = best->size;
                gUse.kept -= best->size, gKept.erase(best);
                gOwnTypes[out->memory] = (uint32_t)type;
                return true;
            }
            if (!host && FindHole(gBlocks[{(uint32_t)type, image, host}], need, size, out)) return AskAhead({(uint32_t)type, image, host}), true;
            out->size = size;
            if (NewMemory(size, (uint32_t)type, host, &out->memory, &out->map) ||
                (TrimKept(0) && NewMemory(size, (uint32_t)type, host, &out->memory, &out->map))) {
                if (!host) gOwnTypes[out->memory] = (uint32_t)type, AskAhead({(uint32_t)type, image, host});
                return true;
            }
        } else {
            auto& blocks = gBlocks[{(uint32_t)type, image, host}];
            for (int round = 0; round < 2; round++) {
                if (FindHole(blocks, need, size, out)) {
                    if (!host) AskAhead({(uint32_t)type, image, host});
                    return true;
                }
                if (round) break;
                auto b = std::make_unique<Block>();
                if (!NewMemory(kBlock, (uint32_t)type, host, &b->memory, &b->map) &&
                    !(TrimKept(0) && NewMemory(kBlock, (uint32_t)type, host, &b->memory, &b->map)))
                    break;
                b->size = kBlock, b->holes[0] = kBlock;
                blocks.push_back(std::move(b));
            }
        }
        bits &= ~(1u << type);
    }
    port::Log("vk: no memory for %llu KiB", (unsigned long long)(size >> 10));
    return false;
}

void Free(const Allocation& a) {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    if (!a.memory) return;
    gUse.used[a.part] -= a.size, gUse.count[a.part]--;
    if (!a.block) gUse.own -= a.size;
    if (!a.block) {
        const auto type = gOwnTypes.find(a.memory);
        if (type == gOwnTypes.end()) return GiveBack(a.memory, a.size);
        if (IsLocal(type->second) && MostKept()) {
            gKept.push_back({a.memory, a.size, type->second}), gUse.kept += a.size;
            TrimKept(MostKept());
        } else {
            GiveBack(a.memory, a.size);
        }
        gOwnTypes.erase(type);
        return;
    }
    auto& holes = static_cast<Block*>(a.block)->holes;
    auto it = holes.emplace(a.offset, a.size).first;
    if (auto after = std::next(it); after != holes.end() && it->first + it->second == after->first)
        it->second += after->second, holes.erase(after);
    if (it != holes.begin())
        if (auto before = std::prev(it); before->first + before->second == it->first) before->second += it->second, holes.erase(it), it = before;
    if (it->second != static_cast<Block*>(a.block)->size) return;
    for (auto& [key, blocks] : gBlocks)  // empty: one block per kind stays, and those in video memory as long as they are not too many
        if (IsLocal(std::get<0>(key)) && MostKept()) {
            if (std::any_of(blocks.begin(), blocks.end(), [&](const auto& b) { return b.get() == a.block; })) return void(TrimKept(MostKept()));
        } else if (blocks.size() > 1)
            for (size_t i = 0; i < blocks.size(); i++)
                if (blocks[i].get() == a.block) {
                    vk.FreeMemory(gDev.device, blocks[i]->memory, nullptr);
                    blocks.erase(blocks.begin() + (ptrdiff_t)i);
                    return;
                }
}

void MemoryBudget(uint64_t* total, uint64_t* available) {
    HeapBudget(total, available);
    {
        std::lock_guard<std::recursive_mutex> lock(gLock);
        if (*available < *total / 10) TrimKept(0);  // another program or the game needs it more; seen as free the next time
        else *available += gUse.kept + Spare();
    }
    // MP4_GPUMEM_MAX=<MiB>: as if the card had only that much (tests)
    static const uint64_t most = [] { const char* v = std::getenv("MP4_GPUMEM_MAX"); return v ? (uint64_t)std::max(0, std::atoi(v)) << 20 : 0; }();
    if (most && most < *total) {
        const MemoryUse u = MemoryInUse();
        *total = most, *available = std::min(*available, most - std::min(most, u.blocks + u.own));
    }
}

std::shared_ptr<Buffer> MakeBuffer(VkDeviceSize size, Mem kind) {
    auto b = std::make_shared<Buffer>();
    b->size = std::max<VkDeviceSize>(size, 16);
    VkBufferCreateInfo ci{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};
    ci.size = b->size;
    ci.usage = VK_BUFFER_USAGE_TRANSFER_SRC_BIT | VK_BUFFER_USAGE_TRANSFER_DST_BIT | VK_BUFFER_USAGE_UNIFORM_BUFFER_BIT |
               VK_BUFFER_USAGE_STORAGE_BUFFER_BIT | VK_BUFFER_USAGE_INDEX_BUFFER_BIT | VK_BUFFER_USAGE_VERTEX_BUFFER_BIT;
    if (gDev.feedback) ci.usage |= VK_BUFFER_USAGE_TRANSFORM_FEEDBACK_BUFFER_BIT_EXT | VK_BUFFER_USAGE_TRANSFORM_FEEDBACK_COUNTER_BUFFER_BIT_EXT;
    if (!Ok(vk.CreateBuffer(gDev.device, &ci, nullptr, &b->buffer), "vkCreateBuffer")) return nullptr;
    VkMemoryRequirements need;
    vk.GetBufferMemoryRequirements(gDev.device, b->buffer, &need);
    if (!Allocate(need, kind, false, &b->at)) return nullptr;
    if (!Ok(vk.BindBufferMemory(gDev.device, b->buffer, b->at.memory, b->at.offset), "vkBindBufferMemory")) return nullptr;
    return b;
}

Buffer::~Buffer() {
    if (!buffer) return;
    Later([buffer = buffer, at = at] {
        vk.DestroyBuffer(gDev.device, buffer, nullptr);
        Free(at);
    });
}

// ============================================================================ batches

namespace {
struct Chunk {
    std::shared_ptr<Buffer> buffer;
    size_t used = 0;
};
struct Batch {
    VkCommandPool pool = VK_NULL_HANDLE;
    VkCommandBuffer cmd[2] = {};  // early, main
    bool begun[2] = {};
    uint64_t number = 0;
    std::vector<std::function<void()>> later;
    std::vector<Chunk> chunks;
    std::vector<VkDescriptorPool> sets;
    size_t setPool = 0;  // the one in use
    int clock = -1;      // of gClocks
};
constexpr size_t kChunk = 8 << 20;
VkSemaphore gTimeline = VK_NULL_HANDLE;
uint64_t gNumber = 1;                      // of gBatch
std::atomic<Batch*> gBatch{nullptr};       // being recorded; made by any thread (Later), under gLock
std::deque<std::unique_ptr<Batch>> gRunning;
std::vector<std::unique_ptr<Batch>> gFree;
std::vector<Chunk> gChunks;                // free
std::vector<Chunk> gLargeChunks;           // free, of more than kChunk: the textures of a room come in several images
constexpr size_t kMostLarge = 256 << 20;   // bytes of those
void (*gBegin)() = nullptr;
struct PageBind {
    VkImage image;
    VkSparseImageMemoryBind bind;
};
std::vector<PageBind> gPageBinds;          // for the batch being recorded
VkSemaphore gBound = VK_NULL_HANDLE;       // timeline: the calls of vkQueueBindSparse that are done
uint64_t gBinds = 0;
void (*gEnd)() = nullptr;

// ---- "Dynamic Resolution": how long the card works on the batches. Each has three times: the start of Early, of Main, and the end. A time is
// taken when all before it is done, so the waiting between two batches is in none of them
constexpr int kClocks = 128;
VkQueryPool gClocks = VK_NULL_HANDLE;
bool gClockOn = false;
int gNextClock = 0;
uint64_t gLastEnd = 0;
double gWorked = 0;
void ClockAt(Batch& b, VkCommandBuffer cmd, int which) {
    if (b.clock < 0) {
        if (!gClockOn || which == 2 || gRunning.size() + 8 > kClocks) return;
        b.clock = gNextClock++ % kClocks;
        vk.ResetQueryPool(gDev.device, gClocks, (uint32_t)b.clock * 3, 3);
    }
    vk.CmdWriteTimestamp2(cmd, VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT, gClocks, (uint32_t)(b.clock * 3 + which));
}
void ReadClock(Batch& b) {  // done
    const int c = std::exchange(b.clock, -1);
    if (c < 0) return;
    uint64_t at[3][2] = {};
    vk.GetQueryPoolResults(gDev.device, gClocks, (uint32_t)c * 3, 3, sizeof(at), at, 16, VK_QUERY_RESULT_64_BIT | VK_QUERY_RESULT_WITH_AVAILABILITY_BIT);
    if (!at[2][1] || !(at[0][1] | at[1][1])) return;
    const uint64_t start = std::max(at[0][1] ? at[0][0] : at[1][0], gLastEnd), end = at[2][0];
    if (end > start) gWorked += (double)(end - start) * gDev.props.limits.timestampPeriod / 1e6;
    gLastEnd = end;
}

Batch& Now() {
    if (Batch* b = gBatch.load(std::memory_order_acquire)) return *b;
    std::lock_guard<std::recursive_mutex> lock(gLock);
    if (Batch* b = gBatch.load()) return *b;
    if (!gTimeline) {
        VkSemaphoreTypeCreateInfo type{VK_STRUCTURE_TYPE_SEMAPHORE_TYPE_CREATE_INFO};
        type.semaphoreType = VK_SEMAPHORE_TYPE_TIMELINE;
        VkSemaphoreCreateInfo ci{VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO, &type};
        Ok(vk.CreateSemaphore(gDev.device, &ci, nullptr, &gTimeline), "vkCreateSemaphore");
    }
    std::unique_ptr<Batch> b;
    if (gFree.empty()) {
        b = std::make_unique<Batch>();
        VkCommandPoolCreateInfo ci{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};
        ci.flags = VK_COMMAND_POOL_CREATE_TRANSIENT_BIT, ci.queueFamilyIndex = gDev.family;
        Ok(vk.CreateCommandPool(gDev.device, &ci, nullptr, &b->pool), "vkCreateCommandPool");
        VkCommandBufferAllocateInfo ai{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};
        ai.commandPool = b->pool, ai.level = VK_COMMAND_BUFFER_LEVEL_PRIMARY, ai.commandBufferCount = 2;
        Ok(vk.AllocateCommandBuffers(gDev.device, &ai, b->cmd), "vkAllocateCommandBuffers");
    } else {
        b = std::move(gFree.back());
        gFree.pop_back();
    }
    b->number = gNumber;
    gBatch.store(b.get(), std::memory_order_release);
    return *b.release();
}

void Begin(VkCommandBuffer cmd) {
    VkCommandBufferBeginInfo bi{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};
    bi.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
    Ok(vk.BeginCommandBuffer(cmd, &bi), "vkBeginCommandBuffer");
}

void Retire() {  // gLock held
    const uint64_t done = BatchesDone();
    while (!gRunning.empty() && gRunning.front()->number <= done) {
        std::unique_ptr<Batch> b = std::move(gRunning.front());
        gRunning.pop_front();
        ReadClock(*b);
        for (auto& f : b->later) f();
        b->later.clear();
        for (Chunk& c : b->chunks)
            if (c.buffer->size == kChunk && gChunks.size() < 16) c.used = 0, gChunks.push_back(std::move(c));
            else if (c.buffer->size > kChunk) c.used = 0, gLargeChunks.push_back(std::move(c));
        for (size_t bytes = 0, i = gLargeChunks.size(); i-- > 0;)  // the newest stay
            if ((bytes += gLargeChunks[i].buffer->size) > kMostLarge) bytes -= gLargeChunks[i].buffer->size, gLargeChunks.erase(gLargeChunks.begin() + (ptrdiff_t)i);
        b->chunks.clear();
        for (size_t i = 0; i < b->sets.size() && i <= b->setPool; i++) vk.ResetDescriptorPool(gDev.device, b->sets[i], 0);
        b->setPool = 0;
        vk.ResetCommandPool(gDev.device, b->pool, 0);
        b->begun[0] = b->begun[1] = false;
        gFree.push_back(std::move(b));
    }
}
}  // namespace

void Barrier(VkCommandBuffer cmd) {
    VkMemoryBarrier2 m{VK_STRUCTURE_TYPE_MEMORY_BARRIER_2};
    m.srcStageMask = m.dstStageMask = VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT;
    m.srcAccessMask = VK_ACCESS_2_MEMORY_WRITE_BIT;
    m.dstAccessMask = VK_ACCESS_2_MEMORY_READ_BIT | VK_ACCESS_2_MEMORY_WRITE_BIT;
    VkDependencyInfo d{VK_STRUCTURE_TYPE_DEPENDENCY_INFO};
    d.memoryBarrierCount = 1, d.pMemoryBarriers = &m;
    vk.CmdPipelineBarrier2(cmd, &d);
}

VkCommandBuffer Main() {
    Batch& b = Now();
    if (!b.begun[1]) {
        b.begun[1] = true;
        Begin(b.cmd[1]);
        ClockAt(b, b.cmd[1], 1);
        if (gBegin) gBegin();
    }
    return b.cmd[1];
}

VkCommandBuffer Early() {
    Batch& b = Now();
    if (!b.begun[0]) {
        b.begun[0] = true;
        Begin(b.cmd[0]);
        ClockAt(b, b.cmd[0], 0);
        Barrier(b.cmd[0]);
    }
    return b.cmd[0];
}

bool Recording() {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    const Batch* b = gBatch.load();
    return b && (b->begun[0] || b->begun[1] || !b->later.empty());
}
uint64_t BatchNumber() { return gNumber; }
void MeterWork(bool on) {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    if (on && !gClocks) {
        VkQueryPoolCreateInfo ci{VK_STRUCTURE_TYPE_QUERY_POOL_CREATE_INFO};
        ci.queryType = VK_QUERY_TYPE_TIMESTAMP, ci.queryCount = kClocks * 3;
        if (!Ok(vk.CreateQueryPool(gDev.device, &ci, nullptr, &gClocks), "vkCreateQueryPool")) return;
    }
    gClockOn = on, gWorked = 0;
}
double WorkTaken() {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    return std::exchange(gWorked, 0);
}
void EveryBatch(void (*begin)()) { gBegin = begin; }
void BeforeSubmit(void (*end)()) { gEnd = end; }

uint64_t BatchesDone() {
    uint64_t v = 0;
    if (gTimeline) vk.GetSemaphoreCounterValue(gDev.device, gTimeline, &v);
    return v;
}

void BindPages(VkImage image, VkOffset3D offset, VkExtent3D extent, const Allocation* at) {
    Early();  // a batch to go with
    PageBind p{image, {}};
    p.bind.subresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0}, p.bind.offset = offset, p.bind.extent = extent;
    if (at) p.bind.memory = at->memory, p.bind.memoryOffset = at->offset;
    for (PageBind& o : gPageBinds)  // unbound and bound again: only the last counts, their order within one call is open
        if (o.image == image && !std::memcmp(&o.bind.offset, &offset, sizeof(offset))) return void(o = p);
    gPageBinds.push_back(p);
}

// The queue runs binding and drawing side by side unless semaphores order them: it waits for the batches before `number`
static void SubmitPages(uint64_t number) {  // gLock held
    if (!gBound) {
        VkSemaphoreTypeCreateInfo type{VK_STRUCTURE_TYPE_SEMAPHORE_TYPE_CREATE_INFO};
        type.semaphoreType = VK_SEMAPHORE_TYPE_TIMELINE;
        VkSemaphoreCreateInfo ci{VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO, &type};
        Ok(vk.CreateSemaphore(gDev.device, &ci, nullptr, &gBound), "vkCreateSemaphore");
    }
    std::stable_sort(gPageBinds.begin(), gPageBinds.end(), [](const PageBind& a, const PageBind& b) { return a.image < b.image; });
    std::vector<VkSparseImageMemoryBind> binds;
    for (const PageBind& p : gPageBinds) binds.push_back(p.bind);
    std::vector<VkSparseImageMemoryBindInfo> images;
    for (size_t i = 0; i < gPageBinds.size(); i++) {
        if (images.empty() || images.back().image != gPageBinds[i].image) images.push_back({gPageBinds[i].image, 0, &binds[i]});
        images.back().bindCount++;
    }
    const uint64_t before = number - 1, after = ++gBinds;
    VkTimelineSemaphoreSubmitInfo values{VK_STRUCTURE_TYPE_TIMELINE_SEMAPHORE_SUBMIT_INFO};
    values.waitSemaphoreValueCount = 1, values.pWaitSemaphoreValues = &before;
    values.signalSemaphoreValueCount = 1, values.pSignalSemaphoreValues = &after;
    VkBindSparseInfo bi{VK_STRUCTURE_TYPE_BIND_SPARSE_INFO, &values};
    bi.waitSemaphoreCount = 1, bi.pWaitSemaphores = &gTimeline;
    bi.imageBindCount = (uint32_t)images.size(), bi.pImageBinds = images.data();
    bi.signalSemaphoreCount = 1, bi.pSignalSemaphores = &gBound;
    nvn::HitchTimer hitch(nvn::gl::kHitchSubmit);
    Ok(vk.QueueBindSparse(gDev.queue, 1, &bi, VK_NULL_HANDLE), "vkQueueBindSparse");
    gPageBinds.clear();
}

void Submit(VkSemaphore wait, VkSemaphore signal) {
    Batch& b = Now();
    if (b.begun[1] && gEnd) gEnd();
    nvn::copies::Finish();  // the commands read them
    std::lock_guard<std::recursive_mutex> lock(gLock);
    VkCommandBufferSubmitInfo cmds[2];
    uint32_t n = 0;
    for (int i = 0; i < 2; i++) {
        if (!b.begun[i]) continue;
        VkMemoryBarrier2 m{VK_STRUCTURE_TYPE_MEMORY_BARRIER_2};  // for the next buffer, and for the CPU
        m.srcStageMask = VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT, m.srcAccessMask = VK_ACCESS_2_MEMORY_WRITE_BIT;
        m.dstStageMask = VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT | VK_PIPELINE_STAGE_2_HOST_BIT;
        m.dstAccessMask = VK_ACCESS_2_MEMORY_READ_BIT | VK_ACCESS_2_MEMORY_WRITE_BIT | VK_ACCESS_2_HOST_READ_BIT;
        VkDependencyInfo d{VK_STRUCTURE_TYPE_DEPENDENCY_INFO};
        d.memoryBarrierCount = 1, d.pMemoryBarriers = &m;
        vk.CmdPipelineBarrier2(b.cmd[i], &d);
        if (i || !b.begun[1]) ClockAt(b, b.cmd[i], 2);
        if (i) gEpoch++;
        Ok(vk.EndCommandBuffer(b.cmd[i]), "vkEndCommandBuffer");
        cmds[n] = {VK_STRUCTURE_TYPE_COMMAND_BUFFER_SUBMIT_INFO};
        cmds[n++].commandBuffer = b.cmd[i];
    }
    VkSemaphoreSubmitInfo in[2], out[2];
    uint32_t waits = 0;
    in[0] = in[1] = {VK_STRUCTURE_TYPE_SEMAPHORE_SUBMIT_INFO};
    in[0].stageMask = in[1].stageMask = VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT;
    if (wait) in[waits++].semaphore = wait;
    if (!gPageBinds.empty()) {
        SubmitPages(b.number);
        in[waits].semaphore = gBound, in[waits++].value = gBinds;
    }
    out[0] = out[1] = {VK_STRUCTURE_TYPE_SEMAPHORE_SUBMIT_INFO};
    out[0].semaphore = gTimeline, out[0].value = b.number, out[0].stageMask = VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT;
    out[1].semaphore = signal, out[1].stageMask = VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT;
    VkSubmitInfo2 si{VK_STRUCTURE_TYPE_SUBMIT_INFO_2};
    si.waitSemaphoreInfoCount = waits, si.pWaitSemaphoreInfos = in;
    si.commandBufferInfoCount = n, si.pCommandBufferInfos = cmds;
    si.signalSemaphoreInfoCount = signal ? 2 : 1, si.pSignalSemaphoreInfos = out;
    {
        nvn::HitchTimer hitch(nvn::gl::kHitchSubmit);
        Ok(vk.QueueSubmit2(gDev.queue, 1, &si, VK_NULL_HANDLE), "vkQueueSubmit2");
    }
    gRunning.emplace_back(gBatch.exchange(nullptr));
    gNumber++;
    Retire();
}

bool WaitBatch(uint64_t number, uint64_t ns) {
    if (BatchesDone() < number) {
        VkSemaphoreWaitInfo wi{VK_STRUCTURE_TYPE_SEMAPHORE_WAIT_INFO};
        wi.semaphoreCount = 1, wi.pSemaphores = &gTimeline, wi.pValues = &number;
        const VkResult r = vk.WaitSemaphores(gDev.device, &wi, ns);
        if (r == VK_TIMEOUT || !Ok(r, "vkWaitSemaphores")) return false;
    }
    std::lock_guard<std::recursive_mutex> lock(gLock);
    Retire();
    return true;
}

void WaitForGpu() {
    if (Recording()) Submit();
    if (gNumber <= 1 || BatchesDone() >= gNumber - 1) return;
    nvn::HitchTimer hitch(nvn::gl::kHitchGpuWait);
    WaitBatch(gNumber - 1, ~0ull);
}

// The globals that hold buffers, pictures and programs are destroyed in any order at the end of the program, also after gLock and
// the batches: from then on nothing is handed in, the driver frees all with the process. (Windows crashes in a destroyed mutex.)
static std::atomic<bool> gEnding{false};
void EndWithProgram() {
    std::atexit([] { gEnding = true; });
}

void Later(std::function<void()> f) {
    if (gEnding) return;
    std::lock_guard<std::recursive_mutex> lock(gLock);
    Now().later.push_back(std::move(f));
}

VkDescriptorSet MakeSet(VkDescriptorSetLayout layout) {
    Batch& b = Now();
    for (;;) {
        if (b.setPool == b.sets.size()) {
            const VkDescriptorPoolSize sizes[] = {{VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER, 8192},
                                                  {VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 16384},
                                                  {VK_DESCRIPTOR_TYPE_STORAGE_IMAGE, 1024},
                                                  {VK_DESCRIPTOR_TYPE_STORAGE_BUFFER, 1024}};
            VkDescriptorPoolCreateInfo ci{VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO};
            ci.maxSets = 1024, ci.poolSizeCount = 4, ci.pPoolSizes = sizes;
            VkDescriptorPool pool;
            if (!Ok(vk.CreateDescriptorPool(gDev.device, &ci, nullptr, &pool), "vkCreateDescriptorPool")) return VK_NULL_HANDLE;
            b.sets.push_back(pool);
        }
        VkDescriptorSetAllocateInfo ai{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO};
        ai.descriptorPool = b.sets[b.setPool], ai.descriptorSetCount = 1, ai.pSetLayouts = &layout;
        VkDescriptorSet set;
        if (vk.AllocateDescriptorSets(gDev.device, &ai, &set) == VK_SUCCESS) return set;
        b.setPool++;
    }
}

namespace {
std::multimap<VkDeviceSize, std::shared_ptr<Buffer>> gReusable[3];
}

std::shared_ptr<Buffer> Reusable(VkDeviceSize size, Mem kind) {
    VkDeviceSize room = 256;
    while (room < size && room < (1 << 20)) room *= 2;
    if (size > room) room = (size + (1 << 20) - 1) >> 20 << 20;
    {
        std::lock_guard<std::recursive_mutex> lock(gLock);
        auto& pool = gReusable[(int)kind];
        if (auto it = pool.find(room); it != pool.end()) {
            std::shared_ptr<Buffer> b = std::move(it->second);
            pool.erase(it);
            return b;
        }
    }
    return MakeBuffer(room, kind);
}

void Reuse(std::shared_ptr<Buffer> b, Mem kind) {
    if (!b) return;
    Later([b = std::move(b), kind] {
        auto& pool = gReusable[(int)kind];
        if (pool.count(b->size) >= (b->size > (8 << 20) ? 1u : 64u)) return;
        b->track = {};
        pool.emplace(b->size, b);
    });
}

Staging Stage(size_t size) {
    Batch& b = Now();
    if (b.chunks.empty() || b.chunks.back().used + size > b.chunks.back().buffer->size) {
        std::lock_guard<std::recursive_mutex> lock(gLock);
        if (size <= kChunk && !gChunks.empty()) {
            b.chunks.push_back(std::move(gChunks.back()));
            gChunks.pop_back();
        } else {
            Chunk c;
            auto best = gLargeChunks.end();
            for (auto it = gLargeChunks.begin(); it != gLargeChunks.end(); ++it)
                if (size > kChunk && it->buffer->size >= size && (best == gLargeChunks.end() || it->buffer->size < best->buffer->size)) best = it;
            if (best != gLargeChunks.end()) c = std::move(*best), gLargeChunks.erase(best);
            else c.buffer = MakeBuffer(size > kChunk ? (size + kChunk - 1) / kChunk * kChunk : kChunk, Mem::Upload);  // rounded: serves others, too
            if (size > kChunk) c.used = size;
            if (size > kChunk && !b.chunks.empty()) b.chunks.insert(b.chunks.begin(), c);  // the last one still has room
            else b.chunks.push_back(c);
            if (size > kChunk) return {c.buffer->buffer, 0, c.buffer->at.map};
        }
    }
    Chunk& c = b.chunks.back();
    const Staging s{c.buffer->buffer, c.used, c.buffer->at.map + c.used};
    c.used = (c.used + size + 63) & ~(size_t)63;
    return s;
}

}  // namespace port::vk
