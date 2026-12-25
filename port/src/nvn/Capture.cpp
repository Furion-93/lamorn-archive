// Frame capture and replay (see Capture.h and docs/claude/port.md).
//
// Capture (MP4_CAPTURE=<file>, MP4_CAPTURE_AT=<s after the first present>, MP4_CAPTURE_FRAMES=<n>; or, any number of
// times, MP4_CAPTURE_WHEN=<trigger>: whenever that file appears it is removed and <file>.1, .2, ... are written): right after
// a present, GPU-newer textures go to memory (GlWriteBackAll), then the file gets
//   - the regions to map: the reserved game heap, the executable's writable segments (with the game's data
//     block), memory pools outside them;
//   - every non-zero page of them (heap and pool pages that are not resident are zero and skipped);
//   - memory pools (virtual page maps), programs (stage addresses + control sections), texture / sampler pool
//     tables, each queue's executor state;
// then per submit the pages that changed since the last one (hash per 4 KB page), objects that changed, and the
// command handles; a present ends a frame. The replay maps the regions at the same addresses (the replay tool is
// position independent, the game is not), so every pointer in the commands and objects stays valid, rebuilds the
// port's own heap objects (program translations, pool tables), and runs the handles through the same Execute.
#include "Capture.h"

#include "nvn/nvn_port.h"
#include "port/Port.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <mutex>
#include <set>
#include <string>
#include <vector>

#ifndef _WIN32
#include <sys/mman.h>
#include <unistd.h>
#endif
#ifdef MP4PORT_HAVE_ZLIB
#include <zlib.h>
#endif

namespace port::nvn {

namespace {

constexpr char kMagic[8] = {'M', 'P', '4', 'C', 'A', 'P', 0, 1};
constexpr size_t kPage = 4096;
constexpr size_t kChunk = 4 << 20;  // bytes per memory record

enum Record : uint32_t {
    RecRegion = 1,     // u64 base, u64 size, u32 anonymous
    RecMemory,         // u64 address, u64 size, u32 compressed, then the bytes (zlib when compressed)
    RecPool,           // u64 storage, u64 size, u32 virtual, u64 pages, pages x u64
    RecProgram,        // u64 object, u32 stages, per stage: u64 code, u32 has control, [0x800 bytes]
    RecTexturePool,    // u64 object, PoolObjectState, u32 entries, entries x (i32 id, TextureEntry)
    RecSamplerPool,    // u64 object, PoolObjectState, u32 entries, entries x (i32 id, SamplerDescState)
    RecGpuState,       // u64 queue, u64 program object, GpuState
    RecSnapshotEnd,
    RecSubmit,         // u64 queue, u32 count, count x u64 handles
    RecPresent,        // u64 texture object, i32 crop[4], i32 interval, i32 width, i32 height
    RecEnd,
    RecLayout,         // u32 n, command layout (CommandLayout, n chars), then the GpuState table: u32 size, u32 fields,
                       // per field u8 n, name, u32 offset, u32 size (since 2026-12-21; older captures have none)
};

struct Header {
    char magic[8];
    uint32_t gpuState, textureEntry, samplerDesc, poolObject, textureState;
    uint32_t pad;
};
Header MakeHeader() {
    Header h{};
    std::memcpy(h.magic, kMagic, 8);
    h.gpuState = sizeof(GpuState);
    h.textureEntry = sizeof(TextureEntry);
    h.samplerDesc = sizeof(SamplerDescState);
    h.poolObject = sizeof(PoolObjectState);
    h.textureState = sizeof(TextureState);
    return h;
}

struct Buffer {
    std::vector<uint8_t> b;
    template <typename T>
    void Put(const T& v) {
        const auto* p = reinterpret_cast<const uint8_t*>(&v);
        b.insert(b.end(), p, p + sizeof(T));
    }
    void Bytes(const void* p, size_t n) {
        const auto* q = static_cast<const uint8_t*>(p);
        b.insert(b.end(), q, q + n);
    }
};

// GpuState as the capture stores it: its members with name, offset and size (MP4_GPUSTATE_FIELDS)
struct Field {
    std::string name;
    uint32_t offset, size;
};
std::vector<Field> GpuStateFields() {
    std::vector<Field> f;
#define MP4_FIELD(m) f.push_back({#m, (uint32_t)offsetof(GpuState, m), (uint32_t)sizeof(GpuState::m)});
    MP4_GPUSTATE_FIELDS(MP4_FIELD)
#undef MP4_FIELD
    return f;
}
// The list must name every member: a member left out would be lost in every replay of a capture from another build.
// Members in order, each where the one before it ends rounded up to its alignment, and the struct ends after the
// last one (a small member that fits into padding is the only one this cannot see).
constexpr bool GpuStateFieldsCover() {
    struct R {
        size_t offset, size, align;
    };
    const R r[] = {
#define MP4_FIELD(m) R{offsetof(GpuState, m), sizeof(GpuState::m), alignof(decltype(GpuState::m))},
        MP4_GPUSTATE_FIELDS(MP4_FIELD)
#undef MP4_FIELD
    };
    auto up = [](size_t v, size_t a) { return (v + a - 1) / a * a; };
    size_t end = 0;
    for (const R& x : r) {
        if (x.offset != up(end, x.align)) return false;
        end = x.offset + x.size;
    }
    return sizeof(GpuState) == up(end, alignof(GpuState));
}
static_assert(GpuStateFieldsCover(), "MP4_GPUSTATE_FIELDS (NvnExec.h) must list every GpuState member in order");

// Pages of the running game's memory: other threads may write them meanwhile (the next submit writes such a page again)
#if defined(__GNUC__)
__attribute__((no_sanitize_thread))
#endif
uint64_t HashPage(const uint8_t* p) {
    const auto mix = [](uint64_t& h, uint64_t w) {
        h = (h ^ w) * 0x9E3779B97F4A7C15ull;  // 2^64 / golden ratio
        h ^= h >> 29;                         // the upper bits count for the lower ones, too
    };
    const uint64_t* word = reinterpret_cast<const uint64_t*>(p);
    uint64_t a = 1, b = 2, c = 3, d = 4;  // side by side, so that not every word waits for the one before it
    for (const uint64_t* const end = word + kPage / 8; word != end; word += 4) {
        mix(a, word[0]);
        mix(b, word[1]);
        mix(c, word[2]);
        mix(d, word[3]);
    }
    uint64_t hash = 0;
    for (const uint64_t lane : {a, b, c, d}) mix(hash, lane);
    return hash;
}
const uint64_t kZeroHash = [] {
    static const uint8_t zero[kPage] = {};
    return HashPage(zero);
}();

#ifndef _WIN32

// ============================================================================ capture

struct Tracked {
    uintptr_t base = 0;
    size_t size = 0;
    bool anonymous = true;        // pages that are not resident read as zero (mincore)
    uintptr_t pool = 0;           // the memory pool it was tracked for (its memory may go away)
    std::vector<uint64_t> hash;   // per page, as last written to the file
};

std::mutex gMutex;
std::atomic<bool> gActive{false};
FILE* gOut = nullptr;
std::vector<Tracked> gTracked;
std::set<NVNprogram*> gDirtyPrograms;
std::set<const NVNtexturePool*> gDirtyTexturePools;
std::set<const NVNsamplerPool*> gDirtySamplerPools;
std::set<uintptr_t> gDirtyPools;
int gFramesLeft = 0;
uint64_t gBytesOut = 0, gPagesOut = 0, gSubmitsOut = 0;
bool gDone = false;

void Write(uint32_t type, const Buffer& payload) {
    if (!gOut) return;
    uint64_t size = payload.b.size();
    std::fwrite(&type, 4, 1, gOut);
    std::fwrite(&size, 8, 1, gOut);
    if (size) std::fwrite(payload.b.data(), 1, size, gOut);
    gBytesOut += 12 + size;
}

void WriteMemory(uintptr_t address, size_t size) {
    for (size_t at = 0; at < size; at += kChunk) {
        size_t n = std::min(kChunk, size - at);
        const auto* src = reinterpret_cast<const uint8_t*>(address + at);
        Buffer b;
        b.Put<uint64_t>(address + at);
        b.Put<uint64_t>(n);
#ifdef MP4PORT_HAVE_ZLIB
        uLongf packed = compressBound((uLong)n);
        std::vector<uint8_t> z(packed);
        if (compress2(z.data(), &packed, src, (uLong)n, 1) == Z_OK && packed < n) {
            b.Put<uint32_t>(1);
            b.Bytes(z.data(), packed);
            Write(RecMemory, b);
            continue;
        }
#endif
        b.Put<uint32_t>(0);
        b.Bytes(src, n);
        Write(RecMemory, b);
    }
    gPagesOut += size / kPage;
}

// Writes the pages of `t` whose content differs from the hash on record (all non-zero ones the first time).
void WriteChanged(Tracked& t) {
    const size_t pages = t.size / kPage;
    std::vector<unsigned char> resident;
    if (t.anonymous) {
        resident.assign(pages, 1);
        if (mincore(reinterpret_cast<void*>(t.base), t.size, resident.data()) != 0) resident.assign(pages, 1);
    }
    size_t runStart = 0, runLength = 0;
    auto flush = [&] {
        if (runLength) WriteMemory(t.base + runStart * kPage, runLength * kPage);
        runLength = 0;
    };
    for (size_t i = 0; i < pages; i++) {
        uint64_t h = (t.anonymous && !(resident[i] & 1)) ? kZeroHash : HashPage(reinterpret_cast<const uint8_t*>(t.base + i * kPage));
        if (h == t.hash[i]) {
            flush();
            continue;
        }
        t.hash[i] = h;
        if (!runLength) runStart = i;
        runLength++;
    }
    flush();
}

bool Covered(uintptr_t a, size_t n) {
    for (const Tracked& t : gTracked)
        if (a >= t.base && a + n <= t.base + t.size) return true;
    return false;
}

void Track(uintptr_t base, size_t size, bool anonymous, uintptr_t pool = 0) {
    uintptr_t b = base & ~(uintptr_t)(kPage - 1), e = (base + size + kPage - 1) & ~(uintptr_t)(kPage - 1);
    if (e <= b || Covered(b, e - b)) return;
    Tracked t;
    t.base = b;
    t.size = e - b;
    t.anonymous = anonymous;
    t.pool = pool;
    t.hash.assign(t.size / kPage, kZeroHash);  // zero pages need not be written: the replay maps them zeroed
    Buffer r;
    r.Put<uint64_t>(t.base);
    r.Put<uint64_t>(t.size);
    r.Put<uint32_t>(anonymous ? 1 : 0);
    Write(RecRegion, r);
    gTracked.push_back(std::move(t));
}

// The executable's writable segments (with .bss and the game's data block): file-backed mappings of /proc/self/exe
// and the anonymous mapping right after the last of them.
void TrackExecutable() {
    char exe[4096];
    ssize_t n = readlink("/proc/self/exe", exe, sizeof(exe) - 1);
    if (n <= 0) return;
    exe[n] = 0;
    FILE* maps = std::fopen("/proc/self/maps", "r");
    if (!maps) return;
    char line[8192];
    uintptr_t lastExeEnd = 0;
    while (std::fgets(line, sizeof(line), maps)) {
        unsigned long long lo, hi;
        char perms[8] = {};
        int path = 0;
        if (std::sscanf(line, "%llx-%llx %7s %*s %*s %*s %n", &lo, &hi, perms, &path) < 3) continue;
        std::string name = path ? std::string(line + path) : std::string();
        while (!name.empty() && (name.back() == '\n' || name.back() == ' ')) name.pop_back();
        const bool writable = perms[1] == 'w';
        if (name == exe) {
            if (writable) Track((uintptr_t)lo, (size_t)(hi - lo), false);
            lastExeEnd = (uintptr_t)hi;
        } else if (name.empty() && lo == lastExeEnd && writable) {
            Track((uintptr_t)lo, (size_t)(hi - lo), true);  // .bss beyond the file
            lastExeEnd = 0;
        } else {
            lastExeEnd = 0;
        }
    }
    std::fclose(maps);
}

void WritePool(const PoolInfo& p) {
    Buffer b;
    b.Put<uint64_t>(p.storage);
    b.Put<uint64_t>(p.size);
    b.Put<uint32_t>(p.isVirtual ? 1 : 0);
    b.Put<uint64_t>(p.pages.size());
    for (uint8_t* page : p.pages) b.Put<uint64_t>((uint64_t)(uintptr_t)page);
    Write(RecPool, b);
}

void WriteProgram(NVNprogram* object, const ProgramImpl* impl) {
    if (!impl) return;
    Buffer b;
    b.Put<uint64_t>((uint64_t)(uintptr_t)object);
    b.Put<uint32_t>((uint32_t)impl->sources.size());
    for (const ShaderSource& s : impl->sources) {
        b.Put<uint64_t>(s.code);
        b.Put<uint32_t>(s.control ? 1 : 0);
        if (s.control) b.Bytes(s.control, 0x800);
    }
    Write(RecProgram, b);
}

void WriteTexturePool(const NVNtexturePool* object, const PoolObjectState* s) {
    Buffer b;
    b.Put<uint64_t>((uint64_t)(uintptr_t)object);
    b.Put(*s);
    std::vector<std::pair<int32_t, TextureEntry>> used;
    if (const auto* table = static_cast<const std::vector<TextureEntry>*>(s->table))
        for (size_t i = 0; i < table->size(); i++)
            if ((*table)[i].texture) used.push_back({(int32_t)i, (*table)[i]});
    b.Put<uint32_t>((uint32_t)used.size());
    for (const auto& [id, e] : used) {
        b.Put(id);
        b.Put(e);
    }
    Write(RecTexturePool, b);
}

void WriteSamplerPool(const NVNsamplerPool* object, const PoolObjectState* s) {
    Buffer b;
    b.Put<uint64_t>((uint64_t)(uintptr_t)object);
    b.Put(*s);
    static const SamplerDescState empty{};
    std::vector<std::pair<int32_t, SamplerDescState>> used;
    if (const auto* table = static_cast<const std::vector<SamplerDescState>*>(s->table))
        for (size_t i = 0; i < table->size(); i++)
            if (std::memcmp(&(*table)[i], &empty, sizeof(empty)) != 0) used.push_back({(int32_t)i, (*table)[i]});
    b.Put<uint32_t>((uint32_t)used.size());
    for (const auto& [id, e] : used) {
        b.Put(id);
        b.Put(e);
    }
    Write(RecSamplerPool, b);
}

NVNprogram* OwnerOf(const ProgramImpl* impl) {
    NVNprogram* owner = nullptr;
    if (impl) EachProgram([&](NVNprogram* p, ProgramImpl* i) {
        if (i == impl) owner = p;
    });
    return owner;
}

// The GpuState table this capture writes (RecLayout) and its size. Test hooks (CaptureReplay.cmake),
// MP4_CAPTURE_TEST_LAYOUT=1: a GpuState of another build (an unknown 8-byte member first, every other member 8 bytes
// further on, conservativeDilate missing); 2: an op renamed; 3: the last op left out.
std::vector<Field> gOutFields;
uint32_t gOutSize = 0;

void WriteLayout() {
    gOutFields = GpuStateFields();
    gOutSize = sizeof(GpuState);
    if (const char* t = std::getenv("MP4_CAPTURE_TEST_LAYOUT"); t && *t == '1') {
        std::vector<Field> f{{"testOnlyMember", 0, 8}};
        for (Field x : gOutFields)
            if (x.name != "conservativeDilate") f.push_back({x.name, x.offset + 8, x.size});
        gOutFields = f;
        gOutSize += 8;
    }
    Buffer b;
    std::string commands = CommandLayout();
    if (const char* t = std::getenv("MP4_CAPTURE_TEST_LAYOUT"); t && *t == '2') {
        // test hook: commands of another build (op 0 renamed) and one with fewer ops (the last left out), which
        // still means the same here
        commands.replace(4, 3, "Ended");
    } else if (t && *t == '3') {
        size_t opsEnd = commands.find(';'), lastComma = commands.rfind(',', opsEnd);
        commands.erase(lastComma, opsEnd - lastComma);
    }
    b.Put<uint32_t>((uint32_t)commands.size());
    b.Bytes(commands.data(), commands.size());
    b.Put<uint32_t>(gOutSize);
    b.Put<uint32_t>((uint32_t)gOutFields.size());
    for (const Field& x : gOutFields) {
        b.Put<uint8_t>((uint8_t)x.name.size());
        b.Bytes(x.name.data(), x.name.size());
        b.Put<uint32_t>(x.offset);
        b.Put<uint32_t>(x.size);
    }
    Write(RecLayout, b);
}

void WriteGpuState(NVNqueue* queue, const GpuState* g) {
    Buffer b;
    b.Put<uint64_t>((uint64_t)(uintptr_t)queue);
    b.Put<uint64_t>((uint64_t)(uintptr_t)OwnerOf(g->program));
    GpuState copy = *g;
    copy.program = nullptr;
    std::vector<uint8_t> out(gOutSize);
    const std::vector<Field> current = GpuStateFields();
    for (const Field& x : gOutFields)
        for (const Field& c : current)
            if (c.name == x.name) std::memcpy(out.data() + x.offset, reinterpret_cast<const uint8_t*>(&copy) + c.offset, c.size);
    b.Bytes(out.data(), out.size());
    Write(RecGpuState, b);
}

// Objects that changed since the last record (pools created or remapped, programs, pool tables), then memory.
void FlushChanges() {
    if (!gDirtyPools.empty()) {
        for (const PoolInfo& p : CapturePools()) {
            if (!gDirtyPools.count(p.storage)) continue;
            Track(p.storage, p.size, true, p.storage);
            WritePool(p);
        }
        gDirtyPools.clear();
    }
    if (!gDirtyPrograms.empty()) {
        EachProgram([](NVNprogram* p, ProgramImpl* impl) {
            if (gDirtyPrograms.count(p)) WriteProgram(p, impl);
        });
        gDirtyPrograms.clear();
    }
    if (!gDirtyTexturePools.empty()) {
        EachTexturePool([](const NVNtexturePool* p, const PoolObjectState* s) {
            if (gDirtyTexturePools.count(p)) WriteTexturePool(p, s);
        });
        gDirtyTexturePools.clear();
    }
    if (!gDirtySamplerPools.empty()) {
        EachSamplerPool([](const NVNsamplerPool* p, const PoolObjectState* s) {
            if (gDirtySamplerPools.count(p)) WriteSamplerPool(p, s);
        });
        gDirtySamplerPools.clear();
    }
    for (Tracked& t : gTracked) WriteChanged(t);
}

void Begin(const char* path) {
    gOut = std::fopen(path, "wb");
    if (!gOut) {
        port::Log("capture: cannot write %s", path);
        gDone = true;
        return;
    }
    const auto start = std::chrono::steady_clock::now();
    GlWriteBackAll();
    Header h = MakeHeader();
    std::fwrite(&h, sizeof(h), 1, gOut);
    gBytesOut = sizeof(h);
    WriteLayout();
    uint8_t* heap = nullptr;
    size_t heapSize = 0;
    GameHeapRange(&heap, &heapSize);
    if (heap) Track((uintptr_t)heap, heapSize, true);
    TrackExecutable();
    std::vector<PoolInfo> pools = CapturePools();
    for (const PoolInfo& p : pools) Track(p.storage, p.size, true, p.storage);
    for (const PoolInfo& p : pools) WritePool(p);
    for (Tracked& t : gTracked) WriteChanged(t);
    EachProgram([](NVNprogram* p, ProgramImpl* impl) { WriteProgram(p, impl); });
    EachTexturePool([](const NVNtexturePool* p, const PoolObjectState* s) { WriteTexturePool(p, s); });
    EachSamplerPool([](const NVNsamplerPool* p, const PoolObjectState* s) { WriteSamplerPool(p, s); });
    EachQueue([](NVNqueue* q, GpuState* g) { WriteGpuState(q, g); });
    Write(RecSnapshotEnd, Buffer{});
    double s = std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count();
    size_t regionBytes = 0;
    for (const Tracked& t : gTracked) regionBytes += t.size;
    port::Log("capture: snapshot of %zu regions (%.1f MB reserved), %llu pages, %.1f MB written in %.1f s -> %s", gTracked.size(),
              regionBytes / 1048576.0, (unsigned long long)gPagesOut, gBytesOut / 1048576.0, s, path);
    gActive = true;
}

void Finish() {
    Write(RecEnd, Buffer{});
    std::fclose(gOut);
    gOut = nullptr;
    gActive = false;
    gDone = !std::getenv("MP4_CAPTURE_WHEN");
    gTracked.clear();
    port::Log("capture: done, %llu submits, %llu pages, %.1f MB", (unsigned long long)gSubmitsOut,
              (unsigned long long)gPagesOut, gBytesOut / 1048576.0);
}

// ============================================================================ replay

struct Reader {
    FILE* f = nullptr;
    std::vector<uint8_t> payload;
    size_t at = 0;
    bool Next(uint32_t* type) {
        uint64_t size = 0;
        if (std::fread(type, 4, 1, f) != 1 || std::fread(&size, 8, 1, f) != 1) return false;
        payload.resize(size);
        at = 0;
        return !size || std::fread(payload.data(), 1, size, f) == size;
    }
    template <typename T>
    T Get() {
        T v{};
        if (at + sizeof(T) <= payload.size()) std::memcpy(&v, payload.data() + at, sizeof(T));
        at += sizeof(T);
        return v;
    }
    const uint8_t* Bytes(size_t n) {
        const uint8_t* p = at + n <= payload.size() ? payload.data() + at : nullptr;
        at += n;
        return p;
    }
    size_t Left() const { return at < payload.size() ? payload.size() - at : 0; }
};

Reader gReader;
std::map<uint64_t, GpuState*> gQueues;            // captured queue -> executor state
std::vector<std::vector<uint8_t>> gControls;      // control sections the replayed programs point at
std::map<uintptr_t, uintptr_t> gMapped;           // start -> end
int gReplayFrame = 0;
size_t gSlotsFixed = 0;                           // port pointers that memory records overwrote (ReplayRestoreSlots)
bool gAddressInUse = false;                       // a region's address was taken (ReplayAddressInUse)
bool gHaveLayout = false;                         // the capture has a layout record
std::vector<Field> gInFields;                     // its GpuState table (empty: stored as this build's GpuState)
uint32_t gInSize = 0;                             // bytes per stored GpuState
bool gInSame = true;                              // stored exactly as this build's GpuState

// The capture's command layout against this build's: empty when the commands it holds mean the same here (its ops
// are a prefix of ours, every struct it names has the same size), else what differs.
std::string CommandDifference(const std::string& theirs, const std::string& ours) {
    auto split = [](const std::string& s, char sep) {
        std::vector<std::string> v;
        size_t at = 0;
        for (;;) {
            size_t e = s.find(sep, at);
            v.push_back(s.substr(at, e == std::string::npos ? std::string::npos : e - at));
            if (e == std::string::npos) return v;
            at = e + 1;
        }
    };
    std::vector<std::string> a = split(theirs, ';'), b = split(ours, ';');
    if (a.empty() || b.empty() || a[0].rfind("ops ", 0) != 0) return "unreadable command layout";
    std::vector<std::string> opsA = split(a[0].substr(4), ','), opsB = split(b[0].substr(4), ',');
    for (size_t i = 0; i < opsA.size(); i++)
        if (i >= opsB.size() || opsA[i] != opsB[i])
            return "op " + std::to_string(i) + " is " + opsA[i] + " there, " + (i < opsB.size() ? opsB[i] : "unknown") + " here";
    for (size_t i = 1; i < a.size(); i++) {
        std::string name = a[i].substr(0, a[i].find(' '));
        auto it = std::find_if(b.begin() + 1, b.end(), [&](const std::string& x) { return x.substr(0, x.find(' ')) == name; });
        if (it == b.end()) return name + " is not known here";
        if (*it != a[i]) return name + " has " + a[i].substr(a[i].find(' ') + 1) + " bytes there, " +
                                it->substr(it->find(' ') + 1) + " here";
    }
    return "";
}

bool ReadLayout(std::string* error) {
    Reader& r = gReader;
    uint32_t n = r.Get<uint32_t>();
    const uint8_t* c = r.Bytes(n);
    if (!c) {
        *error = "damaged layout record";
        return false;
    }
    std::string diff = CommandDifference(std::string(reinterpret_cast<const char*>(c), n), CommandLayout());
    if (!diff.empty()) {
        *error = "the capture's command buffers come from a port/ with other commands (" + diff +
                 "): replay with a build of that revision";
        return false;
    }
    gInSize = r.Get<uint32_t>();
    uint32_t fields = r.Get<uint32_t>();
    gInFields.clear();
    for (uint32_t i = 0; i < fields; i++) {
        uint8_t len = r.Get<uint8_t>();
        const uint8_t* name = r.Bytes(len);
        Field f{name ? std::string(reinterpret_cast<const char*>(name), len) : std::string(), r.Get<uint32_t>(), r.Get<uint32_t>()};
        if (!name || (uint64_t)f.offset + f.size > gInSize) {
            *error = "damaged layout record";
            return false;
        }
        gInFields.push_back(f);
    }
    std::vector<Field> ours = GpuStateFields();
    gInSame = gInSize == sizeof(GpuState) && gInFields.size() == ours.size() &&
              std::equal(ours.begin(), ours.end(), gInFields.begin(), [](const Field& x, const Field& y) {
                  return x.name == y.name && x.offset == y.offset && x.size == y.size;
              });
    if (!gInSame) {
        std::string missing, ignored;
        for (const Field& o : ours) {
            auto it = std::find_if(gInFields.begin(), gInFields.end(), [&](const Field& x) { return x.name == o.name; });
            if (it == gInFields.end() || it->size != o.size) missing += " " + o.name;
        }
        for (const Field& x : gInFields) {
            auto it = std::find_if(ours.begin(), ours.end(), [&](const Field& o) { return o.name == x.name; });
            if (it == ours.end() || it->size != x.size) ignored += " " + x.name;
        }
        port::Log("replay: the capture's GpuState comes from another build: copied by member name; default here:%s; "
                  "not used:%s", missing.empty() ? " none" : missing.c_str(), ignored.empty() ? " none" : ignored.c_str());
    }
    gHaveLayout = true;
    return true;
}

// A stored GpuState as this build's
bool ReadGpuState(GpuState* g, std::string* error) {
    Reader& r = gReader;
    const uint8_t* p = r.Bytes(gInSize);
    if (!p) {
        *error = "damaged GpuState record";
        return false;
    }
    *g = GpuState{};
    if (gInSame) {
        std::memcpy(static_cast<void*>(g), p, sizeof(GpuState));
        return true;
    }
    for (const Field& o : GpuStateFields())
        for (const Field& x : gInFields)
            if (x.name == o.name && x.size == o.size) std::memcpy(reinterpret_cast<uint8_t*>(g) + o.offset, p + x.offset, o.size);
    return true;
}

// What the replay process has at [lo, hi): the first /proc/self/maps line that overlaps it.
std::string MappingAt(uintptr_t lo, uintptr_t hi) {
    FILE* maps = std::fopen("/proc/self/maps", "r");
    if (!maps) return "";
    char line[4096];
    std::string found;
    while (std::fgets(line, sizeof(line), maps)) {
        unsigned long long a, b;
        if (std::sscanf(line, "%llx-%llx", &a, &b) != 2 || b <= lo || a >= hi) continue;
        found = line;
        while (!found.empty() && (found.back() == '\n' || found.back() == ' ')) found.pop_back();
        break;
    }
    std::fclose(maps);
    return found;
}

// Maps [base, base + size) where it is not mapped yet, at exactly that address.
bool MapRegion(uintptr_t base, size_t size, std::string* error) {
    uintptr_t at = base, end = base + size;
    while (at < end) {
        auto it = gMapped.upper_bound(at);
        if (it != gMapped.begin() && std::prev(it)->second > at) {
            at = std::prev(it)->second;
            continue;
        }
        uintptr_t stop = it != gMapped.end() ? std::min(end, it->first) : end;
        void* want = reinterpret_cast<void*>(at);
        int flags = MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE;
#ifdef MAP_FIXED_NOREPLACE
        flags |= MAP_FIXED_NOREPLACE;  // Linux 4.17: fails with EEXIST instead of mapping elsewhere (older kernels ignore it)
#endif
        void* got = mmap(want, stop - at, PROT_READ | PROT_WRITE, flags, -1, 0);
        if (got != want) {
            if (got != MAP_FAILED) munmap(got, stop - at);
            std::string owner = MappingAt(at, stop);
            char msg[160];
            std::snprintf(msg, sizeof(msg), "cannot map 0x%llx-0x%llx at its address: the replay process uses it",
                          (unsigned long long)at, (unsigned long long)stop);
            *error = msg;
            if (!owner.empty()) *error += " (" + owner + ")";
            gAddressInUse = true;
            return false;
        }
        gMapped[at] = stop;
        at = stop;
    }
    return true;
}

bool Mapped(uintptr_t a, size_t n) {
    auto it = gMapped.upper_bound(a);
    if (it == gMapped.begin()) return false;
    --it;
    return a >= it->first && a + n <= it->second;
}

// Maps the regions of every region record in the file, also those the capture only met during its frames,
// before anything else in this process maps memory (the zlib and payload buffers, the GL driver). Leaves the file at
// `start`.
bool ReserveRegions(long start, std::string* error) {
    FILE* f = gReader.f;
    if (const char* t = std::getenv("MP4_REPLAY_TEST_COLLIDE"); t && *t == '1') {
        // test hook (CaptureReplay.cmake): take the first region's first page, as a library would
        uint32_t type;
        uint64_t size, base;
        while (std::fread(&type, 4, 1, f) == 1 && std::fread(&size, 8, 1, f) == 1) {
            if (type == RecRegion) {
                if (std::fread(&base, 8, 1, f) == 1)
                    mmap(reinterpret_cast<void*>((uintptr_t)base), kPage, PROT_READ, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
                break;
            }
            if (std::fseek(f, (long)size, SEEK_CUR) != 0) break;
        }
        std::fseek(f, start, SEEK_SET);
    }
    size_t regions = 0, bytes = 0;
    for (;;) {
        uint32_t type;
        uint64_t size;
        if (std::fread(&type, 4, 1, f) != 1 || std::fread(&size, 8, 1, f) != 1) break;
        if (type == RecRegion && size >= 16) {
            uint64_t r[2];
            if (std::fread(r, 8, 2, f) != 2) break;
            if (!MapRegion((uintptr_t)r[0], (size_t)r[1], error)) return false;
            regions++;
            bytes += (size_t)r[1];
            size -= 16;
        }
        if (type == RecEnd || std::fseek(f, (long)size, SEEK_CUR) != 0) break;
    }
    std::fseek(f, start, SEEK_SET);
    port::Log("replay: %zu regions (%.1f MB) reserved up front", regions, bytes / 1048576.0);
    return true;
}

// One record of any kind. `running`: the snapshot is restored and GL is up (memory writes reach the GL mirrors).
bool Apply(uint32_t type, bool running, std::string* error) {
    Reader& r = gReader;
    switch (type) {
    case RecRegion: {
        uint64_t base = r.Get<uint64_t>(), size = r.Get<uint64_t>();
        return MapRegion((uintptr_t)base, (size_t)size, error);
    }
    case RecMemory: {
        uint64_t address = r.Get<uint64_t>(), size = r.Get<uint64_t>();
        uint32_t compressed = r.Get<uint32_t>();
        if (!Mapped((uintptr_t)address, (size_t)size)) {
            *error = "memory record outside the mapped regions";
            return false;
        }
        auto* dst = reinterpret_cast<uint8_t*>((uintptr_t)address);
        size_t n = r.Left();
        const uint8_t* src = r.Bytes(n);
        if (compressed) {
#ifdef MP4PORT_HAVE_ZLIB
            uLongf out = (uLongf)size;
            if (uncompress(dst, &out, src, (uLong)n) != Z_OK || out != size) {
                *error = "damaged memory record";
                return false;
            }
#else
            *error = "the capture is compressed and this build has no zlib";
            return false;
#endif
        } else {
            std::memcpy(dst, src, std::min<size_t>(n, (size_t)size));
        }
        gSlotsFixed += ReplayRestoreSlots(dst, (size_t)size);
        if (running) PoolMemoryWritten(dst, (size_t)size);
        return true;
    }
    case RecPool: {
        PoolInfo p;
        p.storage = (uintptr_t)r.Get<uint64_t>();
        p.size = (size_t)r.Get<uint64_t>();
        p.isVirtual = r.Get<uint32_t>() != 0;
        uint64_t pages = r.Get<uint64_t>();
        for (uint64_t i = 0; i < pages; i++) p.pages.push_back(reinterpret_cast<uint8_t*>((uintptr_t)r.Get<uint64_t>()));
        ReplayPool(p);
        return true;
    }
    case RecProgram: {
        auto* object = reinterpret_cast<NVNprogram*>((uintptr_t)r.Get<uint64_t>());
        uint32_t n = r.Get<uint32_t>();
        std::vector<ShaderSource> stages;
        for (uint32_t i = 0; i < n; i++) {
            ShaderSource s{r.Get<uint64_t>(), nullptr};
            if (r.Get<uint32_t>()) {
                const uint8_t* c = r.Bytes(0x800);
                if (c) {
                    gControls.emplace_back(c, c + 0x800);
                    s.control = gControls.back().data();
                }
            }
            stages.push_back(s);
        }
        if (!Mapped((uintptr_t)object, sizeof(void*))) {
            *error = "program object outside the mapped regions";
            return false;
        }
        ReplayProgram(object, stages);
        return true;
    }
    case RecTexturePool:
    case RecSamplerPool: {
        uint64_t object = r.Get<uint64_t>();
        PoolObjectState s = r.Get<PoolObjectState>();
        uint32_t n = r.Get<uint32_t>();
        if (!Mapped((uintptr_t)object, sizeof(PoolObjectState))) {
            *error = "pool object outside the mapped regions";
            return false;
        }
        if (type == RecTexturePool) {
            std::vector<std::pair<int, TextureEntry>> e;
            for (uint32_t i = 0; i < n; i++) {
                int32_t id = r.Get<int32_t>();
                e.push_back({id, r.Get<TextureEntry>()});
            }
            ReplayTexturePool(reinterpret_cast<NVNtexturePool*>((uintptr_t)object), s, e);
        } else {
            std::vector<std::pair<int, SamplerDescState>> e;
            for (uint32_t i = 0; i < n; i++) {
                int32_t id = r.Get<int32_t>();
                e.push_back({id, r.Get<SamplerDescState>()});
            }
            ReplaySamplerPool(reinterpret_cast<NVNsamplerPool*>((uintptr_t)object), s, e);
        }
        return true;
    }
    case RecLayout:
        return ReadLayout(error);
    case RecGpuState: {
        uint64_t queue = r.Get<uint64_t>(), owner = r.Get<uint64_t>();
        GpuState*& g = gQueues[queue];
        if (!g) g = new GpuState;
        if (!ReadGpuState(g, error)) return false;
        g->program = owner ? HeapPtr<ProgramImpl>(reinterpret_cast<NVNprogram*>((uintptr_t)owner)) : nullptr;
        return true;
    }
    default:
        return true;
    }
}

#endif  // !_WIN32

}  // namespace

namespace capture {

#ifndef _WIN32

bool Active() { return gActive.load(std::memory_order_relaxed); }

void OnPresent(const TextureState* t, const NVNtexture* object, const int crop[4], int interval) {
    static const char* path = std::getenv("MP4_CAPTURE");
    if (!path || !*path) return;
    std::lock_guard<std::mutex> lock(gMutex);
    if (gDone) return;
    if (gActive) {
        Buffer b;
        b.Put<uint64_t>((uint64_t)(uintptr_t)object);
        for (int i = 0; i < 4; i++) b.Put<int32_t>(crop[i]);
        b.Put<int32_t>(interval);
        b.Put<int32_t>(t->desc.width);
        b.Put<int32_t>(t->desc.height);
        Write(RecPresent, b);
        if (--gFramesLeft <= 0) Finish();
        return;
    }
    const char* frames = std::getenv("MP4_CAPTURE_FRAMES");
    static const char* when = std::getenv("MP4_CAPTURE_WHEN");
    if (when && *when) {
        if (std::remove(when) != 0) return;
        static int count = 0;
        gFramesLeft = std::max(1, frames ? std::atoi(frames) : 1);
        gBytesOut = gPagesOut = gSubmitsOut = 0;
        Begin((std::string(path) + "." + std::to_string(++count)).c_str());
        return;
    }
    static const auto first = std::chrono::steady_clock::now();
    static const char* atText = std::getenv("MP4_CAPTURE_AT");
    const double at = atText ? std::atof(atText) : 0.0;
    if (std::chrono::duration<double>(std::chrono::steady_clock::now() - first).count() < at) return;
    gFramesLeft = std::max(1, frames ? std::atoi(frames) : 1);
    Begin(path);
}

void OnSubmit(NVNqueue* queue, GpuState&, int count, const NVNcommandHandle* handles) {
    std::lock_guard<std::mutex> lock(gMutex);
    if (!gActive) return;
    FlushChanges();
    Buffer b;
    b.Put<uint64_t>((uint64_t)(uintptr_t)queue);
    b.Put<uint32_t>((uint32_t)std::max(count, 0));
    for (int i = 0; i < count; i++) b.Put<uint64_t>(handles[i]);
    Write(RecSubmit, b);
    gSubmitsOut++;
}

void OnProgram(NVNprogram* program) {
    if (!Active()) return;
    std::lock_guard<std::mutex> lock(gMutex);
    gDirtyPrograms.insert(program);
}
void OnTexturePool(const NVNtexturePool* pool) {
    if (!Active()) return;
    std::lock_guard<std::mutex> lock(gMutex);
    gDirtyTexturePools.insert(pool);
}
void OnSamplerPool(const NVNsamplerPool* pool) {
    if (!Active()) return;
    std::lock_guard<std::mutex> lock(gMutex);
    gDirtySamplerPools.insert(pool);
}
void OnPool(uintptr_t storage) {
    if (!Active()) return;
    std::lock_guard<std::mutex> lock(gMutex);
    gDirtyPools.insert(storage);
}
void OnPoolGone(uintptr_t storage) {
    if (!Active()) return;
    std::lock_guard<std::mutex> lock(gMutex);  // not while a submit hashes it
    gDirtyPools.erase(storage);
    gTracked.erase(std::remove_if(gTracked.begin(), gTracked.end(), [&](const Tracked& t) { return t.pool == storage; }),
                   gTracked.end());
}

bool ReplayLoad(const char* path, std::string* error) {
    gReader.f = std::fopen(path, "rb");
    if (!gReader.f) {
        *error = std::string("cannot open ") + path;
        return false;
    }
    Header h{}, want = MakeHeader();
    if (std::fread(&h, sizeof(h), 1, gReader.f) != 1 || std::memcmp(h.magic, want.magic, 8) != 0) {
        *error = "not a capture of this format";
        return false;
    }
    if (h.textureEntry != want.textureEntry || h.samplerDesc != want.samplerDesc || h.poolObject != want.poolObject ||
        h.textureState != want.textureState) {
        *error = "the capture comes from a port/ with other structure sizes: build the replay from the same revision";
        return false;
    }
    // GpuState: as the layout record says (it comes first); a capture without one stores this build's GpuState
    gHaveLayout = false;
    gInFields.clear();
    gInSize = h.gpuState;
    gInSame = true;
    gAddressInUse = false;
    if (!ReserveRegions(std::ftell(gReader.f), error)) return false;
    uint32_t type;
    while (gReader.Next(&type)) {
        if (type == RecSnapshotEnd) {
            if (!gHaveLayout) port::Log("replay: a capture without layout record (before 2026-12-21): commands are not checked");
            return true;
        }
        if (!gHaveLayout && type == RecGpuState && gInSize != sizeof(GpuState)) {
            *error = "the capture comes from a port/ with another GpuState and has no layout record: build the replay "
                     "from the same revision";
            return false;
        }
        if (!Apply(type, false, error)) return false;
    }
    *error = "the capture ends inside its snapshot";
    return false;
}

bool ReplayAddressInUse() { return gAddressInUse; }

bool ReadMemory(const char* path, uint64_t address, uint64_t size, std::vector<MemoryState>* states, std::string* error) {
    states->clear();
    Reader r;
    r.f = std::fopen(path, "rb");
    if (!r.f) {
        *error = std::string("cannot open ") + path;
        return false;
    }
    struct Close {
        FILE* f;
        ~Close() { std::fclose(f); }
    } close{r.f};
    Header h{};
    if (std::fread(&h, sizeof(h), 1, r.f) != 1 || std::memcmp(h.magic, kMagic, 8) != 0) {
        *error = std::string(path) + " is not a capture of this format";
        return false;
    }
    const uint64_t end = address + size;
    MemoryState cur{-1, 0, false, std::vector<uint8_t>(size)};  // regions start zeroed
    bool changed = false;
    int submit = 0, frame = 0;
    std::vector<uint8_t> chunk;
    uint32_t type;
    while (r.Next(&type)) {
        switch (type) {
        case RecRegion: {
            uint64_t base = r.Get<uint64_t>(), n = r.Get<uint64_t>();
            if (base <= address && end <= base + n) cur.mapped = true;
            break;
        }
        case RecMemory: {
            uint64_t at = r.Get<uint64_t>(), n = r.Get<uint64_t>();
            uint32_t compressed = r.Get<uint32_t>();
            if (at >= end || at + n <= address) break;
            size_t left = r.Left();
            const uint8_t* src = r.Bytes(left);
            if (compressed) {
#ifdef MP4PORT_HAVE_ZLIB
                chunk.resize((size_t)n);
                uLongf out = (uLongf)n;
                if (uncompress(chunk.data(), &out, src, (uLong)left) != Z_OK || out != n) {
                    *error = "damaged memory record";
                    return false;
                }
                src = chunk.data();
#else
                *error = "the capture is compressed and this build has no zlib";
                return false;
#endif
            } else if (left < n) {
                *error = "damaged memory record";
                return false;
            }
            uint64_t lo = std::max(at, address), hi = std::min(at + n, end);
            if (std::memcmp(cur.bytes.data() + (lo - address), src + (lo - at), (size_t)(hi - lo)) != 0) {
                std::memcpy(cur.bytes.data() + (lo - address), src + (lo - at), (size_t)(hi - lo));
                changed = true;
            }
            break;
        }
        case RecSnapshotEnd:
            states->push_back(cur);  // the state at the first frame's start
            changed = false;
            break;
        case RecSubmit:
            if (changed) {  // what this submit saw
                cur.submit = submit;
                cur.frame = frame;
                states->push_back(cur);
                changed = false;
            }
            submit++;
            break;
        case RecPresent:
            frame++;
            break;
        case RecEnd:
            return true;
        default:
            break;
        }
    }
    if (states->empty()) {
        *error = "the capture ends inside its snapshot";
        return false;
    }
    return true;  // ends without its end record: what it has
}

struct Step {  // what ReplayRun did, for ReplayAgain
    GpuState* queue;  // null: a present
    std::vector<uint64_t> handles;
    const NVNtexture* object;
    int crop[4], interval;
    ReplayPresent present;
};
std::vector<Step> gSteps;

bool ReplayRun(const std::function<void(const ReplayPresent&)>& before, const std::function<void(const ReplayPresent&)>& after,
               std::string* error) {
    uint32_t type;
    while (gReader.Next(&type)) {
        Reader& r = gReader;
        if (type == RecEnd) {
            if (gSlotsFixed) port::Log("replay: %zu port pointers in game objects restored after memory records", gSlotsFixed);
            return true;
        }
        if (type == RecSubmit) {
            uint64_t queue = r.Get<uint64_t>();
            uint32_t n = r.Get<uint32_t>();
            std::vector<uint64_t> handles;
            for (uint32_t i = 0; i < n; i++) handles.push_back(r.Get<uint64_t>());
            GpuState*& g = gQueues[queue];
            if (!g) g = new GpuState;
            ReplaySubmit(*g, (int)handles.size(), handles.data());
            gSteps.push_back({g, std::move(handles), nullptr, {}, 0, {}});
            continue;
        }
        if (type == RecPresent) {
            auto* object = reinterpret_cast<const NVNtexture*>((uintptr_t)r.Get<uint64_t>());
            int crop[4];
            for (int& c : crop) c = r.Get<int32_t>();
            int interval = r.Get<int32_t>();
            ReplayPresent p{gReplayFrame, r.Get<int32_t>(), r.Get<int32_t>()};
            if (crop[2] > 0) p.width = crop[2];
            if (crop[3] > 0) p.height = crop[3];
            if (before) before(p);
            gl::Present(TextureOf(object), crop, interval);
            if (after) after(p);
            gSteps.push_back({nullptr, {}, object, {crop[0], crop[1], crop[2], crop[3]}, interval, p});
            gReplayFrame++;
            continue;
        }
        if (!Apply(type, true, error)) return false;
    }
    *error = "the capture ends without its end record (the game stopped while capturing?)";
    return false;
}

// The last frame only: the game writes a frame's commands over those of an earlier one
void ReplayAgain(const std::function<void(const ReplayPresent&)>& before) {
    size_t from = gSteps.empty() ? 0 : gSteps.size() - 1;
    while (from > 0 && gSteps[from - 1].queue) from--;
    for (size_t i = from; i < gSteps.size(); i++) {
        Step& s = gSteps[i];
        if (s.queue) {
            ReplaySubmit(*s.queue, (int)s.handles.size(), s.handles.data());
            continue;
        }
        if (before) before(s.present);
        gl::Present(TextureOf(s.object), s.crop, s.interval);
    }
}

#else  // _WIN32: capture and replay need fixed mappings (mmap); not on Windows yet

bool Active() { return false; }
void OnPresent(const TextureState*, const NVNtexture*, const int*, int) {
    if (const char* p = std::getenv("MP4_CAPTURE"); p && *p) port::LogOnce("capture-win", "capture: not supported on Windows");
}
void OnSubmit(NVNqueue*, GpuState&, int, const NVNcommandHandle*) {}
void OnProgram(NVNprogram*) {}
void OnTexturePool(const NVNtexturePool*) {}
void OnSamplerPool(const NVNsamplerPool*) {}
void OnPool(uintptr_t) {}
void OnPoolGone(uintptr_t) {}
bool ReplayLoad(const char*, std::string* error) {
    *error = "replay is not supported on Windows";
    return false;
}
bool ReplayAddressInUse() { return false; }
bool ReadMemory(const char*, uint64_t, uint64_t, std::vector<MemoryState>*, std::string* error) {
    *error = "replay is not supported on Windows";
    return false;
}
void ReplayAgain(const std::function<void(const ReplayPresent&)>&) {}
bool ReplayRun(const std::function<void(const ReplayPresent&)>&, const std::function<void(const ReplayPresent&)>&,
               std::string* error) {
    *error = "replay is not supported on Windows";
    return false;
}

#endif

}  // namespace capture
}  // namespace port::nvn
