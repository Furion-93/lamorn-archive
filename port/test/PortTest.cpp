// Smoke test for the replacement layer: file access, input, audio rendering and the NVN CPU
// backend (driven through nvnBootstrapLoader like the game's nvnLoadCProcs).
#include "../src/vk/Awake.h"
#include "../launcher/SceneClock.h"
#include "nn/account.h"
#include "nn/audio.h"
#include "nn/misc.h"
#include "nn/oe.h"
#include "nn/settings.h"
#include "nn/fs.h"
#include "nn/hid.h"
#include "nn/nfp.h"
#include "nv/graphics.h"
#include "nn/vi.h"
#include "nvn/nvn_port.h"
#include "port/Port.h"

#define SDL_MAIN_HANDLED
#include <SDL.h>

#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <thread>
#include <vector>

static int gFailures = 0;

// A folder of this process: Release and Debug tests may run at the same time
static const std::filesystem::path& TestRoot() {
    static const std::filesystem::path root =
        std::filesystem::temp_directory_path() /
        ("mp4port_test_" + std::to_string(std::chrono::steady_clock::now().time_since_epoch().count()));
    return root;
}

static void SetEnv(const char* name, const char* value) {
#ifdef _WIN32
    _putenv_s(name, value ? value : "");
#else
    if (value) setenv(name, value, 1);
    else unsetenv(name);
#endif
}
#define CHECK(x)                                                         \
    do {                                                                 \
        if (!(x)) {                                                      \
            std::fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #x); \
            gFailures++;                                                 \
        }                                                                \
    } while (0)

static void TestFs(const std::filesystem::path& root) {
    std::filesystem::create_directories(root / "romfs" / "Data");
    std::ofstream(root / "romfs" / "Data" / "hello.txt") << "Samus";
    CHECK(nn::fs::MountRom("rom", 0, nullptr, 0).IsSuccess());
    CHECK(nn::fs::MountSaveDataForDebug("save").IsSuccess());

    nn::fs::FileHandle f;
    CHECK(nn::fs::OpenFile(&f, "rom:/Data/hello.txt", nn::fs::OpenMode_Read).IsSuccess());
    int64_t size = 0;
    CHECK(nn::fs::GetFileSize(&size, f).IsSuccess() && size == 5);
    char buf[8] = {};
    CHECK(nn::fs::ReadFile(f, 0, buf, 5).IsSuccess() && std::memcmp(buf, "Samus", 5) == 0);
    CHECK(nn::fs::ReadFile(f, 2, buf, 5).IsFailure());  // past the end
    size_t read = 0;
    CHECK(nn::fs::ReadFile(&read, f, 2, buf, 5).IsSuccess() && read == 3);
    nn::fs::CloseFile(f);

    CHECK(nn::fs::OpenFile(&f, "rom:/../outside", nn::fs::OpenMode_Read).IsFailure());
    CHECK(nn::fs::OpenFile(&f, "rom:/Data/hello.txt", nn::fs::OpenMode_Write).IsFailure());  // read only

    CHECK(nn::fs::CreateDirectory("save:/slot0").IsSuccess());
    CHECK(nn::fs::CreateFile("save:/slot0/game.sav", 4).IsSuccess());
    CHECK(nn::fs::OpenFile(&f, "save:/slot0/game.sav", nn::fs::OpenMode_Write | nn::fs::OpenMode_AllowAppend).IsSuccess());
    CHECK(nn::fs::WriteFile(f, 0, "PRIME4", 6, nn::fs::WriteOption::MakeValue(nn::fs::WriteOptionFlag_Flush)).IsSuccess());
    CHECK(nn::fs::SetFileSize(f, 3).IsSuccess());
    CHECK(nn::fs::GetFileSize(&size, f).IsSuccess() && size == 3);
    nn::fs::CloseFile(f);
    CHECK(nn::fs::CommitSaveData("save").IsSuccess());

    nn::fs::DirectoryEntryType type;
    CHECK(nn::fs::GetEntryType(&type, "save:/slot0").IsSuccess() && type == nn::fs::DirectoryEntryType_Directory);
    nn::fs::DirectoryHandle d;
    CHECK(nn::fs::OpenDirectory(&d, "save:/slot0", nn::fs::OpenDirectoryMode_All).IsSuccess());
    int64_t count = 0;
    nn::fs::DirectoryEntry entries[4];
    CHECK(nn::fs::ReadDirectory(&count, entries, d, 4).IsSuccess() && count == 1);
    CHECK(std::strcmp(entries[0].name, "game.sav") == 0 && entries[0].fileSize == 3);
    nn::fs::CloseDirectory(d);
    CHECK(nn::fs::DeleteDirectoryRecursively("save:/slot0").IsSuccess());
    nn::fs::Unmount("rom");
    nn::fs::Unmount("save");
}

static void TestHid() {
    nn::hid::InitializeNpad();
    nn::hid::SetSupportedNpadStyleSet({{nn::hid::NpadStyleFullKey | nn::hid::NpadStyleHandheld}});
    CHECK(nn::hid::GetNpadStyleSet(nn::hid::NpadId::No1).Test(nn::hid::NpadStyleFullKey));
    nn::hid::NpadFullKeyState a, b;
    nn::hid::GetNpadState(&a, nn::hid::NpadId::No1);
    nn::hid::GetNpadState(&b, nn::hid::NpadId::No1);
    CHECK(b.samplingNumber > a.samplingNumber);
    CHECK(a.attributes.bits & nn::hid::NpadAttribute_IsConnected);

    nn::hid::InitializeTouchScreen();
    nn::hid::TouchScreenState<16> touch;
    CHECK(nn::hid::GetTouchScreenStates(&touch, 1) == 1 && touch.count == 0);

    nn::hid::VibrationDeviceHandle handles[2];
    CHECK(nn::hid::GetVibrationDeviceHandles(handles, 2, nn::hid::NpadId::No1, {{nn::hid::NpadStyleFullKey}}) == 2);
    nn::hid::VibrationWriter writer;
    nn::hid::VibrationTarget target;
    target.SetVibrationDeviceHandle(handles[0]);
    nn::hid::VibrationNodeConnection link(&writer, &target);
    nn::hid::VibrationValue v = nn::hid::VibrationValue::Make();
    v.amplitudeLow = 0.5f;
    writer.Write(v);
    nn::hid::VibrationNode::Update();
    nn::hid::VibrationValue actual;
    nn::hid::GetActualVibrationValue(&actual, handles[0]);
    CHECK(std::fabs(actual.amplitudeLow - 0.5f) < 1e-6f);
}

static void TestAudio() {
    using namespace nn::audio;
    AudioRendererParameter p;
    InitializeAudioRendererParameter(&p);
    p.subMixCount = 2;
    p.voiceCount = 4;
    AudioRendererHandle handle;
    nn::os::SystemEvent event;
    CHECK(OpenAudioRenderer(&handle, &event, p, nullptr, 0).IsSuccess());
    AudioRendererConfig config;
    InitializeAudioRendererConfig(&config, p, nullptr, 0);

    FinalMixType fin;
    CHECK(AcquireFinalMix(&config, &fin, 2));
    SubMixType sub;
    CHECK(AcquireSubMix(&config, &sub, 48000, 2));
    SetSubMixDestination(&config, &sub, &fin);
    SetSubMixMixVolume(&sub, &fin, 1.0f, 0, 0);
    SetSubMixMixVolume(&sub, &fin, 1.0f, 1, 1);
    DeviceSinkType sink;
    const int8_t inputs[2] = {0, 1};
    CHECK(AddDeviceSink(&config, &sink, &fin, inputs, 2, "MainAudioOut").IsSuccess());

    static int16_t samples[4800];
    for (int i = 0; i < 4800; i++) samples[i] = (int16_t)(std::sin(i * 2 * 3.14159265 * 440 / 48000) * 12000);
    MemoryPoolType pool;
    CHECK(AcquireMemoryPool(&config, &pool, samples, sizeof(samples)));
    CHECK(RequestAttachMemoryPool(&pool));
    CHECK(GetMemoryPoolState(&pool) == MemoryPoolType::State_RequestAttach);

    VoiceType voice;
    CHECK(AcquireVoiceSlot(&config, &voice, 48000, 1, SampleFormat_PcmInt16, 0, nullptr, 0));
    SetVoiceDestination(&config, &voice, &sub);
    SetVoiceMixVolume(&voice, &sub, 1.0f, 0, 0);
    SetVoiceMixVolume(&voice, &sub, 1.0f, 0, 1);
    WaveBuffer wb = {};
    wb.buffer = samples;
    wb.size = sizeof(samples);
    wb.endSampleOffset = 4800;
    CHECK(AppendWaveBuffer(&voice, &wb));
    SetVoicePlayState(&voice, VoiceType::PlayState_Started);
    CHECK(RequestUpdateAudioRenderer(handle, &config).IsSuccess());
    CHECK(GetMemoryPoolState(&pool) == MemoryPoolType::State_Attached);
    CHECK(StartAudioRenderer(handle).IsSuccess());

    // 4800 samples = 100 ms = 20 frames; the renderer signals the event per frame.
    const WaveBuffer* released = nullptr;
    for (int frame = 0; frame < 200 && !released; frame++) {
        nn::os::WaitSystemEvent(event.GetBase());
        RequestUpdateAudioRenderer(handle, &config);
        released = GetReleasedWaveBuffer(&voice);
    }
    CHECK(released == &wb);
    CHECK(GetVoicePlayedSampleCount(&voice) == 4800);
    CHECK(GetWaveBufferCount(&voice) == 0);

    // ADPCM: one frame of silence-coded data decodes without crashing
    int16_t adpcm[16] = {};
    VoiceType v2;
    CHECK(AcquireVoiceSlot(&config, &v2, 32000, 1, SampleFormat_Adpcm, 0, adpcm, sizeof(adpcm)));
    static uint8_t adpcmData[16] = {0x00, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x00};
    WaveBuffer wb2 = {};
    wb2.buffer = adpcmData;
    wb2.size = sizeof(adpcmData);
    wb2.endSampleOffset = 28;
    CHECK(AppendWaveBuffer(&v2, &wb2));
    SetVoiceDestination(&config, &v2, &fin);
    SetVoicePlayState(&v2, VoiceType::PlayState_Started);
    RequestUpdateAudioRenderer(handle, &config);
    for (int frame = 0; frame < 10; frame++) nn::os::WaitSystemEvent(event.GetBase());
    RequestUpdateAudioRenderer(handle, &config);
    CHECK(GetReleasedWaveBuffer(&v2) == &wb2);

    SetVoicePlayState(&voice, VoiceType::PlayState_Stopped);
    ReleaseVoiceSlot(&config, &voice);
    ReleaseVoiceSlot(&config, &v2);
    CHECK(RequestDetachMemoryPool(&pool));
    RequestUpdateAudioRenderer(handle, &config);
    CHECK(GetMemoryPoolState(&pool) == MemoryPoolType::State_Detached);
    ReleaseMemoryPool(&config, &pool);
    RemoveDeviceSink(&config, &sink, &fin);
    ReleaseSubMix(&config, &sub);
    ReleaseFinalMix(&config, &fin);
    StopAudioRenderer(handle);
    CloseAudioRenderer(handle);

    AudioDeviceName name;
    GetActiveAudioOutputDeviceName(&name);
    CHECK(std::strcmp(name.name, "AudioTvOutput") == 0);
}

// ---- NVN through the proc table, like the game ----
struct alignas(16) Obj {
    uint8_t storage[0x3000];
};
struct CopyRegion {
    int x, y, z, w, h, d;
};

template <typename F>
static F Proc(const char* name) {
    auto p = reinterpret_cast<F>(nvnBootstrapLoader(name));
    if (!p) std::fprintf(stderr, "missing proc %s\n", name);
    return p;
}

static void TestNvn() {
    using B = uint8_t;
    auto getProc = Proc<PFNNVNGENERICFUNCPTRPROC (*)(const NVNdevice*, const char*)>("nvnDeviceGetProcAddress");
    CHECK(getProc != nullptr);
#define P(type, name) auto name = reinterpret_cast<type>(getProc(nullptr, #name))
    P(void (*)(void*), nvnDeviceBuilderSetDefaults);
    P(B (*)(void*, void*), nvnDeviceInitialize);
    P(void (*)(void*, int, int*), nvnDeviceGetInteger);
    P(void (*)(void*), nvnMemoryPoolBuilderSetDefaults);
    P(void (*)(void*, void*), nvnMemoryPoolBuilderSetDevice);
    P(void (*)(void*, void*, size_t), nvnMemoryPoolBuilderSetStorage);
    P(void (*)(void*, int), nvnMemoryPoolBuilderSetFlags);
    P(B (*)(void*, void*), nvnMemoryPoolInitialize);
    P(void* (*)(void*), nvnMemoryPoolMap);
    P(void (*)(void*), nvnTextureBuilderSetDefaults);
    P(void (*)(void*, void*), nvnTextureBuilderSetDevice);
    P(void (*)(void*, int, int), nvnTextureBuilderSetSize2D);
    P(void (*)(void*, int), nvnTextureBuilderSetFormat);
    P(void (*)(void*, int), nvnTextureBuilderSetTarget);
    P(size_t (*)(void*), nvnTextureBuilderGetStorageSize);
    P(void (*)(void*, void*, ptrdiff_t), nvnTextureBuilderSetStorage);
    P(B (*)(void*, void*), nvnTextureInitialize);
    P(void (*)(void*, void*, const CopyRegion*, void*), nvnTextureReadTexels);
    P(void (*)(void*, void*), nvnQueueBuilderSetDevice);
    P(void (*)(void*), nvnQueueBuilderSetDefaults);
    P(B (*)(void*, void*), nvnQueueInitialize);
    P(void (*)(void*, int, const uint64_t*), nvnQueueSubmitCommands);
    P(void (*)(void*, void*, int), nvnQueuePresentTexture);
    P(B (*)(void*, void*), nvnCommandBufferInitialize);
    P(void (*)(void*, void*, ptrdiff_t, size_t), nvnCommandBufferAddCommandMemory);
    P(void (*)(void*, void*, size_t), nvnCommandBufferAddControlMemory);
    P(void (*)(void*, void (*)(void*, int, size_t, void*)), nvnCommandBufferSetMemoryCallback);
    P(void (*)(void*, void*), nvnCommandBufferSetMemoryCallbackData);
    P(void (*)(void*), nvnCommandBufferBeginRecording);
    P(uint64_t (*)(void*), nvnCommandBufferEndRecording);
    P(void (*)(void*, int, void* const*, void* const*, void*, void*), nvnCommandBufferSetRenderTargets);
    P(void (*)(void*, int, const float*, int), nvnCommandBufferClearColor);
    P(void (*)(void*, int, int, int), nvnCommandBufferDrawArrays);
    P(void (*)(void*, void*, int, int), nvnCommandBufferFenceSync);
    P(void (*)(void*, uint64_t, uint64_t, size_t, int), nvnCommandBufferCopyBufferToBuffer);
    P(B (*)(void*, void*), nvnSyncInitialize);
    P(int (*)(void*, uint64_t), nvnSyncWait);
    P(void (*)(void*), nvnWindowBuilderSetDefaults);
    P(void (*)(void*, void*), nvnWindowBuilderSetDevice);
    P(void (*)(void*, void*), nvnWindowBuilderSetNativeWindow);
    P(void (*)(void*, int, void* const*), nvnWindowBuilderSetTextures);
    P(B (*)(void*, void*), nvnWindowInitialize);
    P(int (*)(void*, void*, int*), nvnWindowAcquireTexture);
    P(void (*)(void*, int, int), nvnCommandBufferBindBlendState);
#undef P
    CHECK(nvnCommandBufferBindBlendState != nullptr);

    static Obj device, devBuilder, poolBuilder, pool, cmdPool, texBuilder, tex[2], queueBuilder, queue, cb, sync,
        winBuilder, window;
    nvnDeviceBuilderSetDefaults(&devBuilder);
    CHECK(nvnDeviceInitialize(&device, &devBuilder));
    int align = 0;
    nvnDeviceGetInteger(&device, 4, &align);
    CHECK(align == 256);

    // texture memory
    std::vector<uint8_t> texMem(8 << 20), cmdMem(1 << 12);
    nvnMemoryPoolBuilderSetDefaults(&poolBuilder);
    nvnMemoryPoolBuilderSetDevice(&poolBuilder, &device);
    nvnMemoryPoolBuilderSetStorage(&poolBuilder, texMem.data(), texMem.size());
    nvnMemoryPoolBuilderSetFlags(&poolBuilder, 0);
    CHECK(nvnMemoryPoolInitialize(&pool, &poolBuilder));
    CHECK(nvnMemoryPoolMap(&pool) == texMem.data());
    nvnMemoryPoolBuilderSetStorage(&poolBuilder, cmdMem.data(), cmdMem.size());
    CHECK(nvnMemoryPoolInitialize(&cmdPool, &poolBuilder));

    // two 320x180 RGBA8 render targets
    nvnTextureBuilderSetDefaults(&texBuilder);
    nvnTextureBuilderSetDevice(&texBuilder, &device);
    nvnTextureBuilderSetTarget(&texBuilder, 1);
    nvnTextureBuilderSetSize2D(&texBuilder, 320, 180);
    nvnTextureBuilderSetFormat(&texBuilder, 0x25);
    size_t texSize = nvnTextureBuilderGetStorageSize(&texBuilder);
    CHECK(texSize >= 320 * 180 * 4);
    for (int i = 0; i < 2; i++) {
        nvnTextureBuilderSetStorage(&texBuilder, &pool, (ptrdiff_t)(texSize * i));
        CHECK(nvnTextureInitialize(&tex[i], &texBuilder));
    }

    nvnQueueBuilderSetDevice(&queueBuilder, &device);
    nvnQueueBuilderSetDefaults(&queueBuilder);
    CHECK(nvnQueueInitialize(&queue, &queueBuilder));

    // Command memory is tiny (4 KiB) so the callback has to add a second chunk mid-recording.
    static std::vector<uint8_t> extra(1 << 16);
    static Obj extraPool;
    nvnMemoryPoolBuilderSetStorage(&poolBuilder, extra.data(), extra.size());
    CHECK(nvnMemoryPoolInitialize(&extraPool, &poolBuilder));
    struct CallbackData {
        decltype(nvnCommandBufferAddCommandMemory) add;
        int calls;
    } cbData{nvnCommandBufferAddCommandMemory, 0};
    CHECK(nvnCommandBufferInitialize(&cb, &device));
    nvnCommandBufferSetMemoryCallback(&cb, [](void* buffer, int event, size_t, void* data) {
        auto* d = static_cast<CallbackData*>(data);
        if (event == 0 && d->calls++ == 0) d->add(buffer, &extraPool, 0, extra.size());
    });
    nvnCommandBufferSetMemoryCallbackData(&cb, &cbData);
    nvnCommandBufferAddCommandMemory(&cb, &cmdPool, 0, cmdMem.size());
    static uint8_t control[1024];
    nvnCommandBufferAddControlMemory(&cb, control, sizeof(control));
    CHECK(nvnSyncInitialize(&sync, &device));

    nvnWindowBuilderSetDefaults(&winBuilder);
    nvnWindowBuilderSetDevice(&winBuilder, &device);
    nn::vi::Display* display;
    nn::vi::Layer* layer;
    nn::vi::NativeWindowHandle native;
    nn::vi::OpenDefaultDisplay(&display);
    nn::vi::CreateLayer(&layer, display);
    nn::vi::GetNativeWindow(&native, layer);
    nvnWindowBuilderSetNativeWindow(&winBuilder, native);
    void* textures[2] = {&tex[0], &tex[1]};
    nvnWindowBuilderSetTextures(&winBuilder, 2, textures);
    CHECK(nvnWindowInitialize(&window, &winBuilder));

    int index = -1;
    CHECK(nvnWindowAcquireTexture(&window, &sync, &index) == 0 && index == 0);

    uint32_t src[4] = {1, 2, 3, 4}, dst[4] = {};
    nvnCommandBufferBeginRecording(&cb);
    void* targets[1] = {&tex[index]};
    nvnCommandBufferSetRenderTargets(&cb, 1, targets, nullptr, nullptr, nullptr);
    const float orange[4] = {1.0f, 0.5f, 0.0f, 1.0f};
    for (int i = 0; i < 200; i++) nvnCommandBufferClearColor(&cb, 0, orange, 0xF);  // forces a chunk switch
    nvnCommandBufferBindBlendState(&cb, 0, 0);
    nvnCommandBufferDrawArrays(&cb, 4, 0, 3);
    nvnCommandBufferCopyBufferToBuffer(&cb, (uint64_t)(uintptr_t)src, (uint64_t)(uintptr_t)dst, sizeof(src), 0);
    nvnCommandBufferFenceSync(&cb, &sync, 0, 0);
    uint64_t handle = nvnCommandBufferEndRecording(&cb);
    CHECK(cbData.calls >= 1);
    CHECK(nvnSyncWait(&sync, 0) == 2);  // not yet submitted
    nvnQueueSubmitCommands(&queue, 1, &handle);
    CHECK(nvnSyncWait(&sync, 0) == 0);
    CHECK(std::memcmp(src, dst, sizeof(src)) == 0);

    uint8_t px[4] = {};
    CopyRegion one{100, 100, 0, 1, 1, 1};
    nvnTextureReadTexels(&tex[index], nullptr, &one, px);
    CHECK(px[0] == 255 && px[1] == 128 && px[2] == 0 && px[3] == 255);
    nvnQueuePresentTexture(&queue, &window, index);

    // shader program: SPH-less code (compute) in a memory pool, translated on SetShaders
    {
        auto nvnProgramInitialize = reinterpret_cast<B (*)(void*, void*)>(getProc(nullptr, "nvnProgramInitialize"));
        auto nvnProgramSetShaders = reinterpret_cast<B (*)(void*, int, const void*)>(getProc(nullptr, "nvnProgramSetShaders"));
        const uint64_t words[4] = {0, (0xE3000000ull << 32) | (7ull << 16) | 0xF, 0, 0};  // EXIT
        uint8_t* code = texMem.data() + (4 << 20);
        std::memset(code, 0, 0x80);  // the prefix and header area in front of the code
        std::memcpy(code + 0x80, words, sizeof(words));
        static Obj program;
        CHECK(nvnProgramInitialize(&program, &device));
        struct {
            uint64_t data;
            const void* control;
        } stage{(uint64_t)(uintptr_t)code, nullptr};
        std::filesystem::path dumpDir = TestRoot() / "shaders";
        SetEnv("MP4_SHADER_DUMP", dumpDir.string().c_str());
        CHECK(nvnProgramSetShaders(&program, 1, &stage));
        SetEnv("MP4_SHADER_DUMP", nullptr);
        const auto* shaders = port::nvn::GetProgramShaders(reinterpret_cast<const NVNprogram*>(&program));
        CHECK(shaders && shaders->size() == 1 && (*shaders)[0].ok);
        CHECK(shaders && (*shaders)[0].glsl.find("void main()") != std::string::npos);
        CHECK(shaders && (*shaders)[0].warnings.empty());
        static Obj again;  // the same shader in another program: its text is in memory once
        CHECK(nvnProgramInitialize(&again, &device) && nvnProgramSetShaders(&again, 1, &stage));
        const auto* second = port::nvn::GetProgramShaders(reinterpret_cast<const NVNprogram*>(&again));
        CHECK(shaders && second && second->size() == 1 && !(*second)[0].glsl.empty() && (*second)[0].glsl.data() == (*shaders)[0].glsl.data());
        int dumped = 0;
        for (auto& e : std::filesystem::directory_iterator(dumpDir)) {
            dumped += e.path().extension() == ".glsl";
            if (e.path().extension() != ".txt") continue;
            std::ifstream in(e.path());
            std::string text((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
            CHECK(text.find("header: 0x80 bytes") != std::string::npos);
            CHECK(text.find("EXIT") != std::string::npos && text.find("INVALID") == std::string::npos);
        }
        CHECK(dumped == 1);
    }

    // an entry point without implementation: logging stub returning 0
    auto stub = reinterpret_cast<int (*)(void*)>(getProc(nullptr, "nvnDeviceWalkDebugDatabase"));
    CHECK(stub != nullptr && stub(nullptr) == 0);
    CHECK(getProc(nullptr, "nvnNoSuchFunction") == nullptr);

    port::nvn::Coverage cov = port::nvn::GetCoverage();
    std::printf("nvn: %d of %d entry points handled\n", cov.handled, cov.total);

    port::nvn::Stats s = port::nvn::GetStats();
    CHECK(s.submits == 1 && s.draws == 1 && s.clears == 200 && s.copies == 1 && s.presents == 1 && s.unimplementedCalls == 1);
    {  // one present per 1/60 s at most, however fast the images come
        const auto start = std::chrono::steady_clock::now();
        for (int i = 0; i < 12; i++) nvnQueuePresentTexture(&queue, &window, index);
        const double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count();
        std::printf("frame limit: 12 presents in %.1f ms\n", ms);
        CHECK(ms >= 11 * 1000.0 / 60 * 0.985 - 1);
    }
    std::printf("nvn: %llu commands, %llu clears, %llu draws skipped, %llu unimplemented calls\n",
                (unsigned long long)s.commands, (unsigned long long)s.clears, (unsigned long long)s.draws,
                (unsigned long long)s.unimplementedCalls);
}

static void TestApplet() {
    // account: one preselected user, the selector answers without UI
    CHECK(nn::account::Initialize().IsSuccess());
    nn::account::UserHandle handle;
    CHECK(nn::account::TryOpenPreselectedUser(&handle));
    nn::account::Uid uid = {}, listed[4] = {};
    CHECK(nn::account::GetUserId(&uid, handle).IsSuccess());
    int count = 0;
    CHECK(nn::account::ListAllUsers(&count, listed, 4).IsSuccess() && count == 1);
    CHECK(listed[0].value[0] == uid.value[0] && listed[0].value[1] == uid.value[1]);
    nn::account::Uid picked = {};
    CHECK(nn::account::ShowUserSelector(&picked, *reinterpret_cast<const nn::account::UserSelectionSettings*>(&uid)).IsSuccess());
    CHECK(picked.value[0] == uid.value[0]);
    nn::account::UserHandle h2;
    CHECK(nn::account::OpenUser(&h2, picked).IsSuccess());
    nn::account::CloseUser(h2);
    nn::account::Uid other = {{1, 2}};
    CHECK(nn::account::OpenUser(&h2, other).IsFailure());
    nn::account::Uid open[8] = {};
    CHECK(nn::account::ListOpenUsers(&count, open, 8).IsSuccess() && count == 1);  // `handle` is still open
    CHECK(open[0].value[0] == uid.value[0] && open[0].value[1] == uid.value[1]);
    nn::account::CloseUser(handle);
    CHECK(nn::account::ListOpenUsers(&count, open, 8).IsSuccess() && count == 0);
    CHECK(nn::account::TryOpenPreselectedUser(&handle));
    CHECK(nn::fs::MountSaveData("usersave", uid).IsSuccess());
    nn::fs::Unmount("usersave");

    // settings / language: the desired language must be one of the available codes (the game
    // falls back to en-US otherwise)
    int n = nn::settings::GetAvailableLanguageCodeCount();
    CHECK(n == 18);
    std::vector<nn::settings::LanguageCode> codes((size_t)n);
    CHECK(nn::settings::GetAvailableLanguageCodes(codes.data(), n) == n);
    auto available = [&](const nn::settings::LanguageCode& c) {
        for (auto& a : codes)
            if (std::strcmp(a.string, c.string) == 0) return true;
        return false;
    };
    CHECK(available(nn::oe::GetDesiredLanguage()));
    struct {
        const char* locale;
        const char* code;
    } cases[] = {{"de_DE.UTF-8", "de"}, {"en-GB", "en-GB"}, {"en_US", "en-US"}, {"fr_CA", "fr-CA"}, {"es_MX", "es-419"},
                 {"es_ES", "es"}, {"pt_BR", "pt-BR"}, {"zh_TW", "zh-Hant"}, {"zh_CN", "zh-Hans"}, {"ja_JP", "ja"},
                 {"xx", "en-US"}};
    port::Config saved = port::GetConfig();
    for (auto& c : cases) {
        port::Config cfg = saved;
        cfg.language = c.locale;
        port::Shutdown();
        port::Initialize(cfg);
        nn::settings::LanguageCode got = nn::oe::GetDesiredLanguage();
        if (std::strcmp(got.string, c.code) != 0) std::fprintf(stderr, "language %s -> %s\n", c.locale, got.string);
        CHECK(std::strcmp(got.string, c.code) == 0 && available(got));
    }

    // oe: modes, performance configuration, notifications only when enabled
    nn::oe::Initialize();
    CHECK(nn::oe::GetOperationMode() == nn::oe::OperationMode_Console);
    CHECK(nn::oe::GetPerformanceMode() == nn::oe::PerformanceMode_Boost);
    nn::oe::SetPerformanceConfiguration(nn::oe::PerformanceMode_Boost, 0x92220008);
    CHECK((uint32_t)nn::oe::GetPerformanceConfiguration(nn::oe::PerformanceMode_Boost) == 0x92220008u);
    uint32_t msg = 0;
    CHECK(!nn::oe::TryPopNotificationMessage(&msg));
    nn::oe::SetHostOperationMode(nn::oe::OperationMode_Handheld);  // notifications not enabled yet
    CHECK(!nn::oe::TryPopNotificationMessage(&msg));
    nn::oe::SetOperationModeChangedNotificationEnabled(true);
    nn::oe::SetPerformanceModeChangedNotificationEnabled(true);
    nn::oe::SetHostOperationMode(nn::oe::OperationMode_Console);
    CHECK(nn::oe::TryPopNotificationMessage(&msg) && msg == 30);
    CHECK(nn::oe::TryPopNotificationMessage(&msg) && msg == 31);
    CHECK(!nn::oe::TryPopNotificationMessage(&msg));
    int w = 0, h = 0;
    nn::oe::GetDefaultDisplayResolution(&w, &h);
    CHECK(w == 1920 && h == 1080);
    nn::oe::SetCpuBoostMode(nn::oe::CpuBoostMode_FastLoad);
    CHECK(nn::oe::GetHostCpuBoostMode() == nn::oe::CpuBoostMode_FastLoad);

    // time: the host clock in local time, as CurrentDateE808D8 / ToDateE80910 read it
    nn::time::Initialize();
    nn::time::PosixTime now = {};
    CHECK(nn::time::StandardUserSystemClock::GetCurrentTime(&now).IsSuccess() && now.value > 1700000000);
    nn::time::CalendarTime cal = {};
    nn::time::CalendarAdditionalInfo info = {};
    CHECK(nn::time::ToCalendarTime(&cal, &info, now).IsSuccess());
    CHECK(cal.year >= 2023 && cal.month >= 1 && cal.month <= 12 && cal.day >= 1 && cal.day <= 31);
    CHECK(info.dayOfWeek >= 0 && info.dayOfWeek <= 6 && info.dayOfYear >= 0 && info.dayOfYear <= 365);
    // a fixed time: the UTC offset of the zone turns it into the local calendar time
    nn::time::PosixTime fixed = {1700000000 - info.timeZone.utcOffsetSeconds};  // 2023-11-14 22:13:20 local
    CHECK(nn::time::ToCalendarTime(&cal, &info, fixed).IsSuccess());
    if (!info.timeZone.isDaylightSavingTime)
        CHECK(cal.year == 2023 && cal.month == 11 && cal.day == 14 && cal.hour == 22 && cal.minute == 13 &&
              cal.second == 20 && info.dayOfWeek == 2 && info.dayOfYear == 317);
    nn::time::Finalize();

    // err / result: the code the error applet shows
    char code[16];
    port::FormatErrorCode(nn::nfp::ResultNfcDeviceNotFound(), code, sizeof(code));
    CHECK(std::strcmp(code, "2115-0064") == 0);
    nn::ro::ProtectRelro(nullptr, nullptr, nullptr, nullptr, nullptr);
    nn::ec::ShowShopApplicationInformationForUpgrade(nn::ec::UpgradeEdition(1), handle);

    // nfp: initializes, finds no reader (AmiiboThreadMain 0x7100D33E10 then waits)
    nn::nfp::Initialize();
    nn::os::SystemEventType availability;
    nn::nfp::AttachAvailabilityChangeEvent(&availability);
    nn::os::ClearSystemEvent(&availability);
    CHECK(!nn::os::TryWaitSystemEvent(&availability));
    nn::nfp::DeviceHandle devices[9];
    int deviceCount = -1;
    nn::Result listed9 = nn::nfp::ListDevices(devices, &deviceCount, 9);
    CHECK(listed9.mValue == 0x8073 && deviceCount == 0);
    CHECK(nn::nfp::StartDetection(devices[0]).mValue == 0x8073);
    nn::nfp::ModelInfo model;
    std::memset(&model, 0xFF, sizeof(model));
    CHECK(nn::nfp::GetModelInfo(&model, devices[0]).IsFailure() && model.characterId == 0);
    nn::os::DestroySystemEvent(&availability);
    nn::nfp::Finalize();

    // nv: InitGraphics 0x710097C7B0 records its allocator and block
    static uint8_t graphicsMemory[64];
    nv::SetGraphicsAllocator([](size_t, size_t, void*) -> void* { return nullptr; }, [](void*, void*) {},
                             [](void*, size_t, void*) -> void* { return nullptr; }, nullptr);
    nv::InitializeGraphics(graphicsMemory, sizeof(graphicsMemory));
    port::GraphicsSetup setup = port::GetGraphicsSetup();
    CHECK(setup.initialized && setup.memory == graphicsMemory && setup.size == 64 && setup.allocate != nullptr);
    nv::FinalizeGraphics();
    CHECK(!port::GetGraphicsSetup().initialized);

    // pl / util
    CHECK(!nn::pl::IsRunningOnOunce());
    char buf[16];
    CHECK(nn::util::TSNPrintf(buf, sizeof(buf), "%s-%03d", "MP4", 7) == 7 && std::strcmp(buf, "MP4-007") == 0);
    CHECK(nn::util::TSNPrintf(buf, 4, "%d", 123456) == 6 && std::strcmp(buf, "123") == 0);
}

// Letterboxing for present, and the environment's window size and shader cache folder
// Shader cache cleaning: 3 days of use are kept, days without a start do not count
static void TestShaderCacheFiles(const std::filesystem::path& root) {
    using namespace port::nvn;
    namespace fs = std::filesystem;
    const fs::path dir = root / "prune";
    fs::create_directories(dir / "0123456789abcdef.bin.d");
    const int64_t day = 86400, now = CacheClock(), t0 = (now / day - 400) * day + day / 2;  // noon
    auto file = [&](const char* name, int64_t used) {
        std::ofstream(dir / name) << "x";
        fs::last_write_time(dir / name, fs::file_time_type::clock::now() - std::chrono::seconds(CacheClock() - used));
        return dir / name;
    };
    const fs::path old = file("00000000000000a1.bin", t0), kept = file("00000000000000a2.bin", t0);
    const fs::path left = file("00000000000000a3.bin.tmp", t0 - 2 * day), fresh = file("00000000000000a4.bin.tmp", t0);
    const fs::path other = file("notes.bin", t0 - 900 * day), text = file("00000000000000a5.txt", t0 - 900 * day);
    CHECK(PruneCacheFolder(dir, t0, 3) == 1 && !fs::exists(left) && fs::exists(fresh));  // a killed start's .tmp
    CHECK(PruneCacheFolder(dir, t0 + 60, 3) == 0);                   // the same day again
    CHECK(PruneCacheFolder(dir, t0 + 300 * day, 3) == 1);            // a long break: only the other .tmp goes
    CHECK(fs::exists(old) && fs::exists(kept));
    MarkCacheFileUsed(kept, t0 + 300 * day);
    CHECK(PruneCacheFolder(dir, t0 + 301 * day, 3) == 0);            // third day of use, `old` was used on the first
    CHECK(PruneCacheFolder(dir, t0 + 302 * day, 3) == 1);            // now not on any of the last three
    CHECK(!fs::exists(old) && fs::exists(kept));                     // `kept` was, on the first of them
    CHECK(PruneCacheFolder(dir, t0 + 303 * day, 0) == 0 && fs::exists(kept));  // 0: off
    CHECK(PruneCacheFolder(dir, t0 + 303 * day, 3) == 1 && !fs::exists(kept));
    CHECK(fs::exists(other) && fs::exists(text) && fs::exists(dir / "0123456789abcdef.bin.d"));
    // a days.txt from a wrong clock (future) or with junk removes nothing
    const fs::path safe = file("00000000000000a6.bin", t0);
    std::ofstream(dir / "days.txt") << now + 500 * day << "\n" << now + 501 * day << "\n" << now + 502 * day << "\njunk\n";
    CHECK(PruneCacheFolder(dir, now, 3) == 0 && fs::exists(safe));
}

static void TestFitRectAndConfig() {
    auto eq = [](port::Rect r, int x, int y, int w, int h) { return r.x == x && r.y == y && r.w == w && r.h == h; };
    CHECK(eq(port::FitRect(1920, 1080, 1920, 1080), 0, 0, 1920, 1080));
    CHECK(eq(port::FitRect(1920, 1080, 1280, 720), 0, 0, 1280, 720));
    CHECK(eq(port::FitRect(1920, 1080, 1000, 1000), 0, 218, 1000, 563));  // bars top/bottom, 562.5 rounds up
    CHECK(eq(port::FitRect(1920, 1080, 2560, 1080), 320, 0, 1920, 1080));  // bars left/right
    CHECK(eq(port::FitRect(1920, 1080, 1281, 721), 0, 0, 1281, 721));     // 16:9 within a pixel: no stray bar
    CHECK(eq(port::FitRect(1920, 1080, 101, 37), 17, 0, 66, 37));
    CHECK(eq(port::FitRect(1920, 1080, 1, 1), 0, 0, 1, 1));
    CHECK(eq(port::FitRect(1920, 1080, 0, 720), 0, 0, 0, 0));
    SetEnv("MP4_WIDTH", "1280");
    SetEnv("MP4_HEIGHT", "abc");
    SetEnv("MP4_CACHE", "/x/y/cache/");
    SetEnv("MP4_SHADERCACHE", nullptr);
    port::Config c = port::ConfigFromEnvironment();
    CHECK(c.windowWidth == 1280 && c.windowHeight == 1080);
    CHECK(std::filesystem::path(c.shaderCachePath) == std::filesystem::path("/x/y/shadercache"));
    SetEnv("MP4_WIDTH", nullptr);
    SetEnv("MP4_HEIGHT", nullptr);
    SetEnv("MP4_CACHE", nullptr);
    SetEnv("MP4_SAVE", "saves/slot");
    c = port::ConfigFromEnvironment();
    CHECK(std::filesystem::path(c.shaderCachePath) == std::filesystem::path("saves/shadercache"));
    SetEnv("MP4_SAVE", nullptr);
    SetEnv("MP4_GPU", nullptr);  // who asks for a renderer gets it, the others may get Vulkan
    CHECK(port::ConfigFromEnvironment().pickGpu && port::ConfigFromEnvironment().gpu == "gl");
    SetEnv("MP4_GPU", "gl");
    CHECK(!port::ConfigFromEnvironment().pickGpu);
    SetEnv("MP4_GPU", nullptr);
    // MP4_VSYNC over the game's present interval
    SetEnv("MP4_VSYNC", nullptr);
    CHECK(port::ConfigFromEnvironment().vsync == -1);
    for (auto [text, vsync] : {std::pair{"0", 0}, std::pair{"1", 1}, std::pair{"on", -1}}) {
        SetEnv("MP4_VSYNC", text);
        CHECK(port::ConfigFromEnvironment().vsync == vsync);
    }
    SetEnv("MP4_VSYNC", nullptr);
    SetEnv("MP4_FPS", nullptr);
    CHECK(port::ConfigFromEnvironment().fps == 60);
    for (auto [text, fps] : {std::pair{"0", 0}, std::pair{"30", 30}, std::pair{"40", 40}, std::pair{"60", 60}, std::pair{"120", 120}, std::pair{"90", 90}, std::pair{"144", 144}, std::pair{"75", 60}, std::pair{"abc", 60}, std::pair{"-5", 60}}) {
        SetEnv("MP4_FPS", text);
        CHECK(port::ConfigFromEnvironment().fps == fps);
    }
    SetEnv("MP4_FPS", nullptr);
    using port::nvn::gl::SwapInterval;
    for (auto [hz, interval] : {std::pair{0, 1}, std::pair{59, 1}, std::pair{60, 1}, std::pair{75, 1}, std::pair{119, 2}, std::pair{120, 2},
                                std::pair{144, 1}, std::pair{165, 1}, std::pair{180, 3}, std::pair{240, 4}, std::pair{360, 1}})
        CHECK(SwapInterval(-1, 1, hz, 60) == interval && SwapInterval(0, 1, hz, 60) == 0);
    CHECK(SwapInterval(-1, 1, 120, 0) == 1 && SwapInterval(-1, 1, 120, 120) == 1 && SwapInterval(-1, 1, 60, 120) == 1);
    CHECK(SwapInterval(-1, 1, 240, 120) == 2 && SwapInterval(-1, 1, 144, 120) == 1);
    CHECK(SwapInterval(-1, 1, 144, 144) == 1 && SwapInterval(-1, 1, 144, 90) == 1 && SwapInterval(-1, 1, 180, 90) == 2);
    CHECK(SwapInterval(-1, 1, 60, 30) == 2 && SwapInterval(-1, 1, 120, 40) == 3 && SwapInterval(-1, 1, 60, 40) == 1 && SwapInterval(-1, 1, 144, 40) == 1);
    CHECK(SwapInterval(-1, 0) == 0 && SwapInterval(-1, 1) == 1 && SwapInterval(-1, 2) == 1);
    CHECK(SwapInterval(0, 1) == 0 && SwapInterval(1, 0) == 1 && SwapInterval(1, 2) == 1);
    // config paths are UTF-8; HostPath / Utf8Path convert without the ANSI code page
    const std::string umlaut = "spiel/\xC3\xBC" "bung";  // "übung"
    CHECK(port::Utf8Path(port::HostPath(umlaut)) == umlaut);
    CHECK(port::HostPath(umlaut).filename().u8string() == std::u8string(u8"\u00FCbung"));
}

// The image rate, and with it the game's speed, on displays of every rate, with and without VSync
static void TestFrameLimit() {
    using namespace port::nvn::gl;
    const double work = 0.004;  // of the game per image: 250 images per second without a limit
    auto rate = [&](int hz, int vsync, bool driverObeys, double clock = 1.0, int fps = 60) {
        const int swap = SwapInterval(vsync, 1, hz, fps);
        FramePacer pacer;
        double now = 0, shown = 0;
        const double refresh = hz ? clock / hz : 0;
        int frames = 0, skipped = 0;
        for (double last = 0; now < 100; frames++) {
            now += work;
            if (swap && driverObeys && refresh > 0) {  // the swap returns at a refresh, `swap` after the last one
                now = std::max(std::ceil(now / refresh - 1e-6) * refresh, shown + swap * refresh);
                shown = now;
            }
            if (frames && now - last > 1.5 / fps) skipped++;
            last = now;
            now += pacer.Wait(now, PresentPeriod(fps, 1, swap, hz));
        }
        std::printf("frame limit %3d: %3d Hz, vsync %d%s: %.2f images per second, %d skipped refreshes\n", fps, hz, vsync,
                    driverObeys ? "" : " ignored", frames / 100.0, skipped);
        return std::pair{frames / 100.0, skipped};
    };
    for (int hz : {0, 60, 75, 120, 144, 165, 240, 360}) {
        CHECK(std::fabs(rate(hz, 0, true).first - 60) < 0.2);
        CHECK(std::fabs(rate(hz, 1, true).first - 60) < 0.2);
        CHECK(std::fabs(rate(hz, 1, false).first - 60) < 1.0);
    }
    CHECK(rate(60, 1, true, 1.001).second == 0 && rate(60, 1, true, 0.999).second == 0);  // the display's clock is not the PC's
    CHECK(rate(120, 1, true, 1.001).second == 0 && rate(120, 1, true, 0.999).second == 0);
    for (int fps : {90, 120, 144}) {
        for (int hz : {0, 60, 144, 240}) CHECK(std::fabs(rate(hz, 0, true, 1.0, fps).first - fps) < 0.5);
        CHECK(std::fabs(rate(144, 1, true, 1.0, fps).first - fps) < 1.0);
        CHECK(std::fabs(rate(60, 1, true, 1.0, fps).first - 60) < 0.2);  // the display is slower
    }
    for (int hz : {0, 60, 120, 144}) CHECK(std::fabs(rate(hz, 0, true, 1.0, 40).first - 40) < 0.5 && std::fabs(rate(hz, 0, true, 1.0, 30).first - 30) < 0.5);
    CHECK(std::fabs(rate(120, 1, true, 1.0, 40).first - 40) < 0.2 && std::fabs(rate(60, 1, true, 1.0, 30).first - 30) < 0.2);
    CHECK(rate(144, 1, true, 1.001, 144).second == 0 && rate(144, 1, true, 0.999, 144).second == 0);
    // a hitch of 0.5 s: no burst of images behind it
    FramePacer pacer;
    double now = 0;
    for (int i = 0; i < 10; i++) now += pacer.Wait(now, 0.01);
    now += 0.5;
    int burst = 0;
    for (const double end = now + 0.1; now < end; burst++) now += pacer.Wait(now, 0.01) + 0.0001;
    CHECK(burst <= 12);
    CHECK(pacer.Wait(now, 0) == 0);
}

// Game time against real time above 60 images per second and without a limit, on machines of every speed
static void TestGameStep() {
    using namespace port::nvn::gl;
    auto speed = [](int fps, double image, double jitter, float* step = nullptr) {
        StepClock clock;
        double real = 0, game = 0;
        for (int i = 0; real < 60; i++) {
            const double dt = image * (1 + jitter * ((i * 7919) % 201 - 100) / 100.0);
            const float s = clock.Next(dt, fps);
            CHECK(s >= 1.0f / StepClock::kFastest - 1e-9f && s <= 1.0f / 60 + 1e-9f);
            CHECK(clock.Steps() == (fps && fps < 60 ? std::clamp(clock.Steps(), 2, 3) : 1));
            real += dt, game += s * (float)clock.Steps();
            if (step) *step = s;
        }
        std::printf("game step: limit %3d, %5.1f images per second: game speed %.3f\n", fps, 1 / image, game / real);
        return game / real;
    };
    float step = 0;
    CHECK(std::fabs(speed(120, 1.0 / 120, 0, &step) - 1) < 0.001 && step == 1.0f / 120);
    CHECK(std::fabs(speed(120, 1.0 / 120, 0.3, &step) - 1) < 0.01);
    for (int fps : {90, 144}) {
        CHECK(std::fabs(speed(fps, 1.0 / fps, 0.3, &step) - 1) < 0.01 && step == 1.0f / fps);
        CHECK(std::fabs(speed(fps, 1.0 / 75, 0.2) - 1) < 0.045);
    }
    for (int hz : {118, 115, 112, 100, 90, 75, 61}) CHECK(std::fabs(speed(120, 1.0 / hz, 0.2) - 1) < 0.045);
    for (int hz : {61, 90, 144, 200, 239, 480, 950}) CHECK(std::fabs(speed(0, 1.0 / hz, 0.2) - 1) < 0.01);
    CHECK(speed(120, 1.0 / 30, 0) < 0.51 && speed(0, 1.0 / 2000, 0) > 1.9);  // out of the range of steps
    // limits below 60: some steps per image, none longer than the original's; a PC too slow for them keeps the speed down to 20
    CHECK(std::fabs(speed(40, 1.0 / 40, 0, &step) - 1) < 0.001 && step == 1.0f / 80);
    CHECK(std::fabs(speed(30, 1.0 / 30, 0.2, &step) - 1) < 0.01 && step == 1.0f / 60);
    for (int hz : {38, 35, 31, 28, 24, 21}) CHECK(std::fabs(speed(40, 1.0 / hz, 0.2) - 1) < 0.045 && (hz > 29 || std::fabs(speed(30, 1.0 / hz, 0.2) - 1) < 0.045));
    CHECK(speed(40, 1.0 / 10, 0) < 0.55);
    CHECK(speed(60, 1.0 / 30, 0, &step) < 0.51 && step == 1.0f / 60);
}

// A cutscene makes up what long images took from it, without steps of another length; nothing outside of one
static void TestSceneClock() {
    for (const double rate : {60.0, 90.0, 144.0}) {
        const float step = (float)(1 / rate);
        SceneClock clock;
        double real = 0, game = 0, worst = 0;
        float bank = 0;
        int done = 1;
        auto image = [&](bool scene, double took) {  // GameSystem::Update's loop
            const float more = clock.Next(scene ? done : 0, took, took, step);
            CHECK(more == 0 || (more >= step && more < 0.051f));
            real += took, worst = std::max(worst, real - game);
            bank += more + std::min(step, (float)took);
            for (bool last = done = 0; !last; done++) {
                const float left = std::max(bank - step, -step);
                last = left < step, bank = left, game += step;
            }
        };
        for (int i = 0; i < 200; i++) image(true, 1 / rate * (i & 1 ? 0.7 : 1.3));
        CHECK(std::fabs(real - game) < 0.03 && worst < 0.03);
        image(true, 0.9), image(true, 0.5);  // the first images of a scene
        CHECK(worst > 1.2);
        for (int i = 0; i < 1.6 * rate; i++) image(true, 1 / rate);
        CHECK(std::fabs(real - game) < 0.04);
        for (int i = 0; i < 100; i++) image(true, 1.5 / rate);  // too slow all the time
        CHECK(std::fabs(real - game) < 0.05);
        for (int i = 0; i < 100; i++) {  // 20 images per second
            image(true, 0.05);
            CHECK(i < 20 || std::fabs(real - game) < 0.1);
        }
        for (int i = 0; i < rate; i++) image(true, 1 / rate);
        for (int i = 0; i < 7; i++) image(true, 1.2);  // many long ones: nothing of them is lost
        CHECK(real - game > 7);
        for (int i = 0; i < 9 * rate; i++) image(true, 1 / rate);
        CHECK(std::fabs(real - game) < 0.04);
        image(true, 60);  // a load: at most 3 s of it
        const double before = game, start = real;
        for (int i = 0; i < 10 * rate; i++) image(true, 1 / rate);
        CHECK(std::fabs(game - before - (real - start) - 3) < 0.07);
        image(true, 0.5), image(false, 1 / rate);
        CHECK(clock.Behind() == 0 && clock.Next(0, 2, 2, step) == 0);
        CHECK(clock.Next(1, 3, 0.01, step) == 0 && clock.Behind() < 0.01);  // begins at the end of a load
        CHECK(clock.Next(1, 3, 3, step) >= step);
    }
}

// Loading screens: few draws while files are read; not a menu, not music alone, not a film
// When the graphics card gets work of its own: while a menu hides the world
static void TestAwakeRule() {
    port::vk::AwakeRule r;
    double now = 0;
    const auto run = [&](double seconds, int draws, bool menu) {
        int on = 0;
        for (double end = now + seconds; now < end; now += 1 / 90.0) on += r.Next(now, (uint64_t)draws, menu);
        return on;
    };
    CHECK(run(5, 40, true) == 0);         // a menu before anything was played
    CHECK(run(10, 205, false) == 0);      // the game, then the map: numbers of a save station
    CHECK(run(1, 215, true) == 0);        // it opens, the world is still there
    const int map = run(10, 108, true);
    CHECK(map >= 899 && map <= 901);
    CHECK(run(10, 100, false) == 0);      // an empty room is no menu
    CHECK(run(10, 300, false) == 0);
    const int left = run(200, 90, true);  // left in a menu: the card may sleep
    CHECK(left > 179 * 90 && left < 181 * 90);
}

static void TestLoadWatch() {
    using port::nvn::gl::LoadWatch;
    LoadWatch w;
    double now = 0;
    uint64_t draws = 1000, bytes = 1 << 30;
    int on = 0;
    auto run = [&](double seconds, int perImage, double mibPerSecond, double sinceFilm = 1e9) {
        on = 0;
        int images = 0;
        for (const double end = now + seconds; now < end; images++) {
            now += 1.0 / 60, draws += (uint64_t)perImage, bytes += (uint64_t)(mibPerSecond * 1048576 / 60);
            on += w.Next(now, draws, bytes, sinceFilm);
        }
        return images;
    };
    run(5, 2000, 100);  // walking while the level streams
    CHECK(on == 0);
    run(5, 1, 0.5);     // black with music
    CHECK(on == 0);
    run(5, 1, 100, 0.03);  // a film
    CHECK(on == 0);
    int images = run(5, 1, 100);  // a loading screen: noticed within a quarter of a second
    CHECK(on >= images - 15 && w.Loading());
    now += 6;  // one image of 6 s in which no file is read, but the next one reads again
    bytes += 1 << 20;
    CHECK(w.Next(now, draws += 1, bytes, 1e9));
    run(2, 1, 0);  // all files read, still building the level
    CHECK(w.Loading());
    draws += 500;  // the first image of the level
    CHECK(!w.Next(now += 0.016, draws, bytes, 1e9));
    run(5, 1, 100);
    CHECK(w.Loading());
    run(4, 1, 0);  // nothing is read any more: an empty picture for another reason
    CHECK(!w.Loading());

    // game time while loading and after it: right at any image rate, 1/60 s again at once
    port::nvn::gl::StepClock clock;
    for (auto [limit, rate] : {std::pair{240, 240}, std::pair{1000, 1000}, std::pair{1000, 700}, std::pair{1000, 150}}) {
        double real = 0, game = 0;
        for (int i = 0; i < 10 * rate; i++) real += 1.0 / rate, game += clock.Next(1.0 / rate, limit);
        CHECK(std::fabs(game / real - 1) < 0.02);
    }
    CHECK(clock.Next(1.0 / 240, 60) == 1.0f / 60.0f);

    CHECK(port::Config{}.loadFps == 1000);
    for (auto [text, fps] : {std::pair{"0", 0}, std::pair{"120", 120}, std::pair{"240", 240}, std::pair{"90", 1000}}) {
        SetEnv("MP4_LOAD_FPS", text);
        CHECK(port::ConfigFromEnvironment().loadFps == fps);
    }
    SetEnv("MP4_LOAD_FPS", nullptr);
}

// The size the game makes of a share (Init3312B8, src/ctor/Ctor3312B8.cpp)
static void WorldSize(float share, int width, int height, int* w, int* h) {
    *h = ((int)std::ceil(std::sqrt(share) * (float)height) + 3) & ~3;
    *w = ((int)((float)width / (float)height * (float)*h) + 3) & ~3;
}

static void TestWorldShare() {
    int w, h;
    WorldSize(1.0f - 0x1p-15f, 1760, 990, &w, &h);
    CHECK(w == 1764 && h == 992);  // what it did without WorldShare
    WorldSize(port::WorldShare(100, 990), 1760, 990, &w, &h);
    CHECK(w == 1756 && h == 988);
    WorldSize(port::WorldShare(67, 2160), 3840, 2160, &w, &h);
    CHECK(w == 2576 && h == 1448);
    for (int format : {port::kStandard, port::kWide, port::kAsWindow})
        for (int windowH = 360; windowH <= 2160; ++windowH) {
            int pw, ph;
            port::PictureSizeFor(0, windowH * 43 / 18, windowH, &pw, &ph, 100, format);
            for (int percent : {100, 99, 77, 67, 50, 33}) {
                WorldSize(port::WorldShare(percent, ph), pw, ph, &w, &h);
                CHECK(w <= pw && h <= ph && h >= ph * percent / 100 - 2);
                if (percent == 100) CHECK(ph % 4 || (w == pw && h == ph));
            }
        }
}

static void TestPictureSize() {
    struct {
        int setting, windowW, windowH, w, h;
    } const cases[] = {
        {0, 1920, 1080, 1920, 1080}, {0, 2560, 1440, 2560, 1440}, {0, 3440, 1440, 2560, 1440},  // bars left and right
        {0, 1600, 1200, 1600, 900},  {0, 7680, 4320, 3840, 2160}, {0, 200, 100, 640, 360},      // the limits
        {900, 2560, 1440, 1600, 900}, {2160, 1280, 720, 3840, 2160}, {720, 0, 0, 1280, 720},
    };
    int w, h;
    for (const auto& c : cases) {
        port::PictureSizeFor(c.setting, c.windowW, c.windowH, &w, &h);
        CHECK(w == c.w && h == c.h);
    }
    struct {
        int setting, windowW, windowH, percent, w, h;
    } const larger[] = {  // supersampling
        {0, 1920, 1080, 150, 2880, 1620}, {0, 1280, 720, 200, 2560, 1440}, {0, 2560, 1440, 200, 3840, 2160}, {900, 640, 360, 125, 2016, 1134},
        {1 << 16, 0, 0, 400, 3840, 2160},
    };
    for (const auto& c : larger) {
        port::PictureSizeFor(c.setting, c.windowW, c.windowH, &w, &h, c.percent);
        CHECK(w == c.w && h == c.h);
    }
    for (int width = 300; width < 3840; width += 7) {
        port::PictureSizeFor(0, width, 3000, &w, &h);
        CHECK(w * 9 == h * 16 && w % 2 == 0 && h % 2 == 0 && (std::abs(w - width) <= 18 || width < 640));
    }
    struct {
        int setting, windowW, windowH, format, w, h;
    } const wide[] = {
        {0, 3440, 1440, port::kWide, 3416, 1440},     {0, 3440, 1440, port::kAsWindow, 3440, 1440}, {0, 2560, 1080, port::kWide, 2560, 1080},
        {0, 1920, 1080, port::kWide, 1920, 810},      {0, 1920, 1080, port::kAsWindow, 1920, 1080}, {0, 1600, 1200, port::kAsWindow, 1600, 900},
        {0, 5120, 1440, port::kAsWindow, 3840, 1080}, {0, 9000, 1000, port::kAsWindow, 3552, 1000}, {2160, 2560, 1080, port::kWide, 3840, 1620},
        {720, 0, 0, port::kAsWindow, 1280, 720},
    };
    for (const auto& c : wide) {
        port::PictureSizeFor(c.setting, c.windowW, c.windowH, &w, &h, 100, c.format);
        CHECK(w == c.w && h == c.h);
        if (w != c.w || h != c.h) std::fprintf(stderr, "  %d x %d, format %d: %d x %d\n", c.windowW, c.windowH, c.format, w, h);
    }
    CHECK(port::Config{}.resolution == 0);
    for (auto [text, height] : {std::pair{"0", 0}, std::pair{"1440", 1440}, std::pair{"100", 0}, std::pair{"9000", 0}}) {
        SetEnv("MP4_RESOLUTION", text);
        CHECK(port::ConfigFromEnvironment().resolution == height);
    }
    SetEnv("MP4_RESOLUTION", nullptr);
    CHECK(port::Config{}.supersampling == 100 && port::Config{}.fullScale);
    for (auto [text, percent] : {std::pair{"150", 150}, std::pair{"50", 100}, std::pair{"1000", 100}}) {
        SetEnv("MP4_SUPERSAMPLING", text);
        CHECK(port::ConfigFromEnvironment().supersampling == percent);
    }
    SetEnv("MP4_SUPERSAMPLING", nullptr);
    for (auto [text, full] : {std::pair{"0", false}, std::pair{"1", true}, std::pair{"x", true}}) {
        SetEnv("MP4_FULLSCALE", text);
        CHECK(port::ConfigFromEnvironment().fullScale == full);
    }
    SetEnv("MP4_FULLSCALE", nullptr);
    CHECK(port::Config{}.fieldOfView == 86 && port::Config{}.shadows == 1);
    for (auto [text, degrees] : {std::pair{"100", 100}, std::pair{"60", 60}, std::pair{"20", 86}, std::pair{"wide", 86}}) {
        SetEnv("MP4_FOV", text);
        CHECK(port::ConfigFromEnvironment().fieldOfView == degrees);
    }
    SetEnv("MP4_FOV", nullptr);
    for (auto [text, times] : {std::pair{"4", 4}, std::pair{"2", 2}, std::pair{"3", 1}, std::pair{"16", 1}}) {
        SetEnv("MP4_SHADOWS", text);
        CHECK(port::ConfigFromEnvironment().shadows == times);
    }
    SetEnv("MP4_SHADOWS", nullptr);
    CHECK(port::Config{}.objectDetail == 1);
    for (auto [text, times] : {std::pair{"4", 4}, std::pair{"2", 2}, std::pair{"3", 1}, std::pair{"high", 1}}) {
        SetEnv("MP4_DETAIL", text);
        CHECK(port::ConfigFromEnvironment().objectDetail == times);
    }
    SetEnv("MP4_DETAIL", nullptr);

    constexpr float kDegree = 3.14159265f / 180.0f;
    CHECK(std::abs(port::WiderAngle(55 * kDegree, 86) / kDegree - 55.35f) < 0.05f);   // 85.6 degrees from left to right in the game
    CHECK(std::abs(port::WiderAngle(55 * kDegree, 106) / kDegree - 73.5f) < 0.2f);    // 2 atan(tan 53 * 9 / 16)
    CHECK(port::WiderAngle(53 * kDegree, 106) < port::WiderAngle(55 * kDegree, 106));  // zoom stays a zoom
    CHECK(port::WiderAngle(170 * kDegree, 130) <= 150.01f * kDegree);
}

int main(int, char**) {
    TestFitRectAndConfig();
    TestFrameLimit();
    TestPictureSize();
    TestWorldShare();
    TestGameStep();
    TestSceneClock();
    TestLoadWatch();
    TestAwakeRule();
    std::filesystem::path root = TestRoot();
    std::filesystem::remove_all(root);
    port::Config config = port::ConfigFromEnvironment();
    config.romPath = (root / "romfs").string();
    config.savePath = (root / "save").string();
    config.cachePath = (root / "cache").string();
    config.shaderCachePath = (root / "shadercache").string();
    config.windowWidth = 320;
    config.windowHeight = 180;
    if (!port::Initialize(config)) {
        std::fprintf(stderr, "port::Initialize failed\n");
        return 1;
    }
    TestFs(root);
    TestShaderCacheFiles(root);
    TestHid();
    TestAudio();
    TestNvn();
    TestApplet();
    port::Shutdown();
    std::filesystem::remove_all(root);
    std::printf(gFailures ? "%d check(s) failed\n" : "all checks passed\n", gFailures);
    return gFailures ? 1 : 0;
}
