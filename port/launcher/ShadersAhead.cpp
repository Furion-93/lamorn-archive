// The first play of a level waits for the graphics driver, which compiles every program the moment the game first uses it. This reads the programs
// of ShadersAhead.inc from the player's own files while the game starts and hands them to port/ (port/ShadersAhead.h), which compiles them
// behind everything the game itself asks for. So far the title and the first level. Done once per driver; MP4_SHADERS_AHEAD=0: not at all.
// A material (MTRL of a .pak, or an entry of MaterialArchive.arc) keeps its programs in zstd frames: code of all stages, then their control
// sections. In a .pak all of it is packed once more. The game's own zstd (src/zstd) unpacks them.
#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <map>
#include <memory>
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

std::atomic<size_t> gNext{0};
std::atomic<int> gRunning{0};
std::vector<size_t> gFirst;  // of kPrograms, per asset

void Work() {
    const std::unique_ptr<uint8_t[]> context(new uint8_t[kContext]());
    bool go = true;
    for (size_t a; go && (a = gNext++) < std::size(kAssets);) {
        const Asset& asset = kAssets[a];
        std::vector<uint8_t> packed(asset.size), plain(asset.plain);
        std::ifstream in(port::HostPath(port::GetConfig().romPath) / kFiles[asset.file], std::ios::binary);
        in.seekg((std::streamoff)asset.offset);
        in.read(reinterpret_cast<char*>(packed.data()), (std::streamsize)packed.size());
        if (!in || Unpack(context.get(), plain, packed.data(), packed.size()) != asset.plain) plain.clear();  // its programs count as wrong
        std::map<uint32_t, std::vector<uint8_t>> frames;
        for (size_t p = gFirst[a]; go && p < gFirst[a] + asset.programs; p++) {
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
            go = port::ahead::Add(stages, count, program.variant, program.intTextures, program.raster);
        }
    }
    if (!--gRunning && go) port::ahead::End();
}

}  // namespace

void mp4x_start_shaders() {
    if (!kList) return;
    size_t first = 0;
    for (const Asset& a : kAssets) gFirst.push_back(first), first += a.programs;
    std::thread([first] {
        if (!port::ahead::Begin(kList, (int)first)) return;
        const int threads = std::max(1, std::min(4, (int)std::thread::hardware_concurrency() / 3));  // translating takes 5 ms per shader
        gRunning = threads;
        for (int i = 0; i < threads; i++) std::thread(Work).detach();
    }).detach();
}
