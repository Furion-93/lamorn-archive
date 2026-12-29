// The first play of a level waits for the graphics driver, which compiles every program the moment the game first uses it. This reads the programs
// of ShadersAhead.inc from the player's own files while the game starts and hands them to port/ (port/ShadersAhead.h), which compiles them
// behind everything the game itself asks for. Done once per driver; MP4_SHADERS_AHEAD=0: not at all.
// The first list (title and first level) begins with the game. Each other one is for one level and holds only what the first does not. Levels
// share programs, and those a list before has made are passed over. It begins when she is in one of its rooms or its neighbours' (kRooms), a little
// at a time, the level she is in before the neighbours. The lists of the last room are written down, and the next start takes them at once.
// A material (MTRL of a .pak, or an entry of MaterialArchive.arc) keeps its programs in zstd frames: code of all stages, then their control
// sections. In a .pak all of it is packed once more. The game's own zstd (src/zstd) unpacks them.
#include <algorithm>
#include <atomic>
#include <bit>
#include <condition_variable>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <map>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

#include "port/Port.h"
#include "port/ShadersAhead.h"

#define GAME __attribute__((sysv_abi))

// ZSTD_decompress_usingDDict; the context may be zeros: no dictionary, the plain format
extern "C" GAME size_t _Z26ZSTD_decompress_usingDDictP11ZSTD_DCtx_sPvmPKvmPK12ZSTD_DDict_s(void* dctx, void* dst, size_t room, const void* src,
                                                                                            size_t size, const void* dictionary);

namespace {

struct Asset {
    uint64_t offset;  // of the zstd frame in the file
    uint32_t size;    // packed
    uint32_t plain;   // unpacked
    uint16_t file;    // kFiles
    uint16_t programs;  // so many of kPrograms, in the same order
};
struct Shader {
    uint32_t frame, frameSize;  // the frame in the unpacked asset; 0, 0: the asset is the frame
    uint32_t code, control;     // in the unpacked frame
    uint32_t length;
    uint64_t hash;
};
struct List {
    uint64_t id;
    const char* level;
    uint32_t first, assets, programs;  // of kAssets; all their kPrograms
};
struct Room {
    uint64_t name;   // the first half of its GUID
    uint32_t lists;  // bits: these are wanted there
    uint32_t own;    // the one of its level, first
};
struct Program {
    uint16_t stages[3];  // kShaders + 1, 0: none
    uint32_t raster;
    uint64_t variant, intTextures;
};
#include "ShadersAhead.inc"

constexpr size_t kContext = 0x40000;    // more than ZSTD_DCtx has
constexpr uint32_t kFrameRoom = 1 << 20;  // the largest frame unpacks to a quarter of it

size_t Unpack(void* context, std::vector<uint8_t>& to, const uint8_t* from, size_t size) {
    const size_t n = _Z26ZSTD_decompress_usingDDictP11ZSTD_DCtx_sPvmPKvmPK12ZSTD_DDict_s(context, to.data(), to.size(), from, size, nullptr);
    return n <= to.size() ? n : 0;  // an error is a small negative number
}

std::atomic<size_t> gNext{0}, gEnd{0};
std::atomic<bool> gGo{true};
std::vector<size_t> gFirst;  // of kPrograms, per asset

void Work() {  // a thread: the assets up to gEnd
    const std::unique_ptr<uint8_t[]> context(new uint8_t[kContext]());
    for (size_t a; gGo && (a = gNext++) < gEnd;) {
        const Asset& asset = kAssets[a];
        std::vector<uint8_t> packed(asset.size), plain(asset.plain);
        std::ifstream in(port::HostPath(port::GetConfig().romPath) / kFiles[asset.file], std::ios::binary);
        in.seekg((std::streamoff)asset.offset);
        in.read(reinterpret_cast<char*>(packed.data()), (std::streamsize)packed.size());
        if (!in || Unpack(context.get(), plain, packed.data(), packed.size()) != asset.plain) plain.clear();  // its programs count as wrong
        std::map<uint32_t, std::vector<uint8_t>> frames;
        for (size_t p = gFirst[a]; gGo && p < gFirst[a] + asset.programs; p++) {
            const Program& program = kPrograms[p];
            port::ahead::Stage stages[3];
            int count = 0;
            for (const uint16_t s : program.stages) {
                if (!s) break;
                const Shader& shader = kShaders[s - 1];
                const std::vector<uint8_t>* from = &plain;
                if (shader.frameSize) {
                    std::vector<uint8_t>& frame = frames[shader.frame];
                    if (frame.empty() && shader.frame < plain.size() && shader.frameSize <= plain.size() - shader.frame) {
                        frame.resize(kFrameRoom);
                        frame.resize(Unpack(context.get(), frame, plain.data() + shader.frame, shader.frameSize));
                    }
                    from = &frame;
                }
                const bool fits = shader.control < from->size() && from->size() - shader.control >= 0x800 && shader.code < shader.control;
                stages[count++] = fits ? port::ahead::Stage{from->data() + shader.code, from->size() - shader.code, from->data() + shader.control, shader.length, shader.hash}
                                       : port::ahead::Stage{nullptr, 0, nullptr, 1, 0};
            }
            if (!port::ahead::Add(stages, count, program.variant, program.intTextures, program.raster)) gGo = false;
        }
    }
}

void Prepare(const List& list, bool inPlay) {
    if (!port::ahead::Begin(list.id, (int)list.programs, inPlay)) return;
    port::Log("shaders: %s, %u programs%s", list.level, list.programs, inPlay ? ", while she plays" : "");
    gNext = list.first, gEnd = list.first + list.assets;
    std::vector<std::thread> threads;
    const int n = inPlay ? 1 : std::max(1, std::min(4, (int)std::thread::hardware_concurrency() / 3));  // translating takes 5 ms per shader
    for (int i = 0; i < n; i++) threads.emplace_back(Work);
    for (auto& thread : threads) thread.join();
    if (gGo) port::ahead::End();
}

struct Wanted {
    std::mutex mutex;
    std::condition_variable changed;
    uint32_t lists = 0, own = 0;
};
Wanted& gWanted = *new Wanted;  // never destroyed: the thread outlives main

std::filesystem::path LastFile() { return port::HostPath(port::GetConfig().shaderCachePath) / "last_level.txt"; }

void Run() {
    size_t first = 0;
    for (const Asset& a : kAssets) gFirst.push_back(first), first += a.programs;
    uint32_t done = 1;
    Prepare(kLists[0], false);
    std::string level;
    for (std::ifstream last(LastFile()); std::getline(last, level);)
        for (size_t i = 1; i < std::size(kLists); i++)
            if (level == kLists[i].level && !(done >> i & 1)) done |= 1u << i, Prepare(kLists[i], false);
    while (gGo && port::ahead::Runs()) {
        uint32_t next;
        {
            std::unique_lock<std::mutex> lock(gWanted.mutex);
            gWanted.changed.wait(lock, [&] { return gWanted.lists & ~done; });
            next = done >> gWanted.own & 1 ? (uint32_t)std::countr_zero(gWanted.lists & ~done) : gWanted.own;
        }
        done |= 1u << next;
        Prepare(kLists[next], true);
    }
}

}  // namespace

void mp4x_start_shaders() { std::thread(Run).detach(); }

// Every frame, with the room she is in or null
extern "C" void mp4x_shaders_room(const uint8_t* room) {
    static uint64_t was = 0;
    uint64_t name = 0;
    if (room) std::memcpy(&name, room, 8);
    if (!name || name == was) return;
    was = name;
    const auto found = std::lower_bound(std::begin(kRooms), std::end(kRooms), name, [](const Room& r, uint64_t n) { return r.name < n; });
    const bool known = found != std::end(kRooms) && found->name == name;
    const uint32_t lists = known ? found->lists : 0, own = known ? found->own : 0;
    static uint64_t written = ~0ull;
    if (const uint64_t now = (uint64_t)own << 32 | lists; now != written) {
        written = now;
        std::error_code ec;
        std::filesystem::create_directories(LastFile().parent_path(), ec);
        std::ofstream out(LastFile());
        if (own) out << kLists[own].level << "\n";
        for (size_t i = 1; i < std::size(kLists); i++)
            if (i != own && lists >> i & 1) out << kLists[i].level << "\n";
    }
    std::lock_guard<std::mutex> lock(gWanted.mutex);
    gWanted.lists = lists, gWanted.own = own;
    gWanted.changed.notify_all();
}
