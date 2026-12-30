// The first play of a level waits for the graphics driver, which compiles every program the moment the game first uses it. This reads the programs
// of ShadersAhead.inc from the player's own files while the game starts and hands them to port/ (port/ShadersAhead.h), which compiles them
// behind everything the game itself asks for. Done once per driver; MP4_SHADERS_AHEAD=0: not at all.
// The first list is for the title and the first level. Each other one is for one level and holds only what the first does not. Levels share
// programs, and those a list before has made are passed over. All of them begin at the title: the first, those of the room of the last time, the
// others. Once she is in a room (kRooms) only its lists go on, a little at a time: the level she is in, the first, its neighbours. What was not
// done by then waits for the next start.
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
    uint16_t stages[3];  // kShaders + 1, 0: none, kEmptyPixel
    uint32_t raster;
    uint64_t variant, intTextures;
};
#include "ShadersAhead.inc"

// Draws that only write depth have a pixel shader that does nothing. No file holds it: a header without outputs and one instruction, EXIT
constexpr uint16_t kEmptyPixel = 0xFFFF;
constexpr uint32_t kEmptyLength = 0x90;
constexpr uint64_t kEmptyHash = 0x9c5daf7643bc6a16;
constexpr uint64_t kEmptyCode[28] = {0x12345678, 0, 0, 0, 0, 0, 0x65462, 0, 1ull << 63, 0, 0, 0, 0, 0, 0, 0, 0x001F8000FFE007FF, 0xE30000000007000F};

constexpr size_t kContext = 0x40000;    // more than ZSTD_DCtx has
constexpr uint32_t kFrameRoom = 1 << 20;  // the largest frame unpacks to a quarter of it

size_t Unpack(void* context, std::vector<uint8_t>& to, const uint8_t* from, size_t size) {
    const size_t n = _Z26ZSTD_decompress_usingDDictP11ZSTD_DCtx_sPvmPKvmPK12ZSTD_DDict_s(context, to.data(), to.size(), from, size, nullptr);
    return n <= to.size() ? n : 0;  // an error is a small negative number
}

std::atomic<size_t> gNext{0}, gEnd{0};
std::atomic<bool> gGo{true}, gOther{false};  // gOther: another list is wanted first
std::vector<size_t> gFirst;  // of kPrograms, per asset

void Work() {  // a thread: the assets up to gEnd
    const std::unique_ptr<uint8_t[]> context(new uint8_t[kContext]());
    for (size_t a; gGo && !gOther && (a = gNext++) < gEnd;) {
        const Asset& asset = kAssets[a];
        std::vector<uint8_t> packed(asset.size), plain(asset.plain);
        std::ifstream in(port::HostPath(port::GetConfig().romPath) / kFiles[asset.file], std::ios::binary);
        in.seekg((std::streamoff)asset.offset);
        in.read(reinterpret_cast<char*>(packed.data()), (std::streamsize)packed.size());
        if (!in || Unpack(context.get(), plain, packed.data(), packed.size()) != asset.plain) plain.clear();  // its programs count as wrong
        std::map<uint32_t, std::vector<uint8_t>> frames;
        for (size_t p = gFirst[a]; gGo && !gOther && p < gFirst[a] + asset.programs; p++) {
            const Program& program = kPrograms[p];
            port::ahead::Stage stages[3];
            int count = 0;
            for (const uint16_t s : program.stages) {
                if (!s) break;
                if (s == kEmptyPixel) {
                    stages[count++] = {reinterpret_cast<const uint8_t*>(kEmptyCode), sizeof(kEmptyCode), nullptr, kEmptyLength, kEmptyHash};
                    continue;
                }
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

struct Wanted {
    std::mutex mutex;
    std::condition_variable changed;
    uint32_t open = 0;           // lists that are not done
    std::vector<uint32_t> last;  // of the last time she played, the most wanted first
    bool plays = false;          // since she was in a room:
    uint32_t lists = 0, own = 0;
    uint32_t now = ~0u;          // the one that runs
    uint32_t Next() const {      // ~0: none
        const auto isOpen = [&](uint32_t i) { return open >> i & 1; };
        if (plays) {
            if (isOpen(own)) return own;
            const uint32_t left = open & (lists | 1);
            return left ? (uint32_t)std::countr_zero(left) : ~0u;
        }
        if (isOpen(0)) return 0;
        for (uint32_t i : last)
            if (isOpen(i)) return i;
        return open ? (uint32_t)std::countr_zero(open) : ~0u;
    }
};
Wanted& gWanted = *new Wanted;  // never destroyed: the thread outlives main

void Prepare(const List& list, bool plays) {
    if (!port::ahead::Begin(list.id, (int)list.programs)) return;
    port::Log("shaders: %s, %u programs%s", list.level, list.programs, plays ? ", while she plays" : "");
    gNext = list.first, gEnd = list.first + list.assets;
    std::vector<std::thread> threads;
    const int n = plays ? 1 : std::max(1, std::min(4, (int)std::thread::hardware_concurrency() / 3));  // translating takes 5 ms per shader
    for (int i = 0; i < n; i++) threads.emplace_back(Work);
    for (auto& thread : threads) thread.join();
    if (gOther) port::ahead::Cancel();
    else if (gGo) port::ahead::End();
}

std::filesystem::path LastFile() { return port::HostPath(port::GetConfig().shaderCachePath) / "last_level.txt"; }

void Run() {
    size_t first = 0;
    for (const Asset& a : kAssets) gFirst.push_back(first), first += a.programs;
    uint32_t open = 0;
    int programs = 0;
    for (size_t i = 0; i < std::size(kLists); i++)
        if (port::ahead::Open(kLists[i].id)) open |= 1u << i, programs += (int)kLists[i].programs;
    if (!open) return;
    port::ahead::Plan(programs);
    std::unique_lock<std::mutex> lock(gWanted.mutex);
    std::string level;
    for (std::ifstream last(LastFile()); std::getline(last, level);)
        for (size_t i = 0; i < std::size(kLists); i++)
            if (level == kLists[i].level) gWanted.last.push_back((uint32_t)i);
    gWanted.open = open;
    while (gGo && gWanted.open && port::ahead::Runs()) {
        const uint32_t next = gWanted.Next();
        if (next == ~0u) {
            gWanted.changed.wait(lock);
            continue;
        }
        gWanted.now = next, gOther = false;
        const bool plays = gWanted.plays;
        lock.unlock();
        Prepare(kLists[next], plays);
        lock.lock();
        gWanted.now = ~0u;
        if (!gOther) gWanted.open &= ~(1u << next);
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
    if (!known) return;
    std::lock_guard<std::mutex> lock(gWanted.mutex);
    if (!gWanted.plays) port::ahead::InPlay();
    gWanted.plays = true, gWanted.lists = lists, gWanted.own = own;
    if (gWanted.now != ~0u && gWanted.now != gWanted.Next()) gOther = true, port::ahead::Cancel();  // also for a thread that waits in Add
    gWanted.changed.notify_all();
}
