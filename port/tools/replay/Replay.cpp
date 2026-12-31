// mp4port_replay: plays a frame capture (MP4_CAPTURE, port/src/nvn/Capture.cpp) through the port's NVN executor
// and GL backend without the game.
//
//   mp4port_replay <capture> [--out <dir>] [--draws] [--compare <ref-dir>] [--tolerance <n>]
//                  [--skip-draw N[,M-K..]] [--only-draws A-B[,..]] [--override-texture <poolid>=<r,g,b,a>]..
//
// Writes <dir>/frame<n>.ppm for every present (default: next to the capture).
//   --window <w>x<h>  shown in a window of this size (default: the picture's), for Upscaling and Scaling of MP4_SETTINGS
//   --draws         frame 0 is traced (as MP4_GLTRACE): <dir>/draws/d<n>.ppm is target 0 after draw or color clear n
//                   (scaled to at most 480 wide), the gltrace: log lines name the same numbers
//   --compare <ref> --draws, then each d<n>.ppm against <ref>/d<n>.ppm (an earlier replay's draws/ folder or a game
//                   trace, MP4_GLTRACE_DIR): PSNR, largest channel difference, pixels that differ by more than
//                   --tolerance (default 0); names the first draw that differs. Exit code 3 when one does. Draws
//                   without a reference image are counted, not compared (tools/refmatch.py references from
//                   another renderer leave out draws they found no match for).
//   --skip-draw     these draws / color clears are not executed (in every frame; numbers as in the trace)
//   --only-draws    only these are executed
//   --probe d x,y   after draw / color clear d (first frame that reaches it), the raw value of texel x,y of color
//                   target 0: floats unclamped with their bits (d<n>.ppm clamps HDR to 0..1), integers as integers.
//                   x,y count from the top left of d<n>.ppm at the target's full size. Repeatable.
//   --override-texture  every texel of texture pool entry <poolid> reads r,g,b,a (integers for integer textures);
//                   the stand-in keeps the texture's size, so fetches inside it see the value. Repeatable. The port's switches work as in the
// game: MP4_GLTRACE=1 (+ MP4_GLTRACE_DIR, MP4_GLTRACE_VALUES), MP4_GLNAN=1, MP4_SHADER_DUMP, MP4_GLDBG ...; with
// MP4_GLSLCACHE=0 every shader is translated again by this build. The capture holds game memory: keep it local.
//   --dump-buffer a:s  no replay: game memory [a, a + s) (hex address as gltrace prints it, size decimal or 0x..)
//                   from the capture's memory records, nothing mapped: at the start of frame 0, then the rows that
//                   changed before each submit (changed words marked *), "constant over the capture" if none.
//                   Repeatable. --against <b.cap>: also the same range in another capture at its frame 0 start,
//                   differing words marked; exit code 3 when it differs.
//   --repeat n      afterwards the last captured frame n more times with the memory it left (<dir>/repeat.ppm: the last of them): the drawing thread's CPU time per
//                   round (median, least) and the time with its waiting for the GPU and other threads. With LP_NO_RAST=1 Mesa's software renderers draw nothing: what is left is the
//                   backend and the driver's front. MP4_GLPROFILE splits it by phase.
// When an address the capture needs is already in use here (a library or the stack, by address randomization),
// the replay runs itself again, up to 3 times, the last time without address randomization.
#include "GlContext.h"

#include "nvn/nvn_port.h"
#include "port/Port.h"

#include <algorithm>
#include <array>
#include <cerrno>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <cstdio>
#include <cstring>
#include <ctime>
#include <filesystem>
#include <map>
#include <string>
#include <vector>

#include <sys/personality.h>
#include <unistd.h>

namespace {

using GenFn = void (*)(int, unsigned*);
using BindFn = void (*)(unsigned, unsigned);
using StorageFn = void (*)(unsigned, unsigned, int, int);
using AttachFn = void (*)(unsigned, unsigned, unsigned, unsigned);
using ReadFn = void (*)(int, int, int, int, unsigned, unsigned, void*);
using DeleteFn = void (*)(int, const unsigned*);

template <typename T>
T Gl(const char* name) {
    return reinterpret_cast<T>(GlProc(name));
}

unsigned gFbo = 0, gColor = 0;
int gW = 0, gH = 0;

void Target(int w, int h) {
    if (gFbo && w == gW && h == gH) return;
    static auto createFramebuffers = Gl<GenFn>("glCreateFramebuffers");
    static auto createRenderbuffers = Gl<GenFn>("glCreateRenderbuffers");
    static auto storage = Gl<StorageFn>("glNamedRenderbufferStorage");
    static auto attach = Gl<AttachFn>("glNamedFramebufferRenderbuffer");
    static auto deleteFramebuffers = Gl<DeleteFn>("glDeleteFramebuffers");
    static auto deleteRenderbuffers = Gl<DeleteFn>("glDeleteRenderbuffers");
    if (gFbo) deleteFramebuffers(1, &gFbo), deleteRenderbuffers(1, &gColor);
    createFramebuffers(1, &gFbo);
    createRenderbuffers(1, &gColor);
    storage(gColor, 0x8058 /*GL_RGBA8*/, w, h);
    attach(gFbo, 0x8CE0 /*GL_COLOR_ATTACHMENT0*/, 0x8D41 /*GL_RENDERBUFFER*/, gColor);
    gW = w, gH = h;
    port::nvn::gl::SetPresentTarget(gFbo, w, h);
}

bool WritePpm(const std::filesystem::path& path, int w, int h) {
    static auto bind = Gl<BindFn>("glBindFramebuffer");
    static auto read = Gl<ReadFn>("glReadPixels");
    std::vector<uint8_t> px((size_t)w * h * 4);
    bind(0x8CA8 /*GL_READ_FRAMEBUFFER*/, gFbo);
    read(0, 0, w, h, 0x1908 /*GL_RGBA*/, 0x1401 /*GL_UNSIGNED_BYTE*/, px.data());
    bind(0x8CA8, 0);
    FILE* f = std::fopen(path.string().c_str(), "wb");
    if (!f) return false;
    std::fprintf(f, "P6\n%d %d\n255\n", w, h);
    std::vector<uint8_t> row((size_t)w * 3);
    for (int y = h - 1; y >= 0; y--) {  // GL row 0 is the bottom
        for (int x = 0; x < w; x++) std::memcpy(&row[(size_t)x * 3], &px[((size_t)y * w + x) * 4], 3);
        std::fwrite(row.data(), 1, row.size(), f);
    }
    std::fclose(f);
    return true;
}

// "5,7-9" -> sorted ranges; false on a malformed list
bool ParseRanges(const std::string& text, std::vector<std::pair<int, int>>* out) {
    size_t at = 0;
    while (at < text.size()) {
        size_t end = text.find(',', at);
        if (end == std::string::npos) end = text.size();
        std::string part = text.substr(at, end - at);
        char* rest = nullptr;
        long lo = std::strtol(part.c_str(), &rest, 10), hi = lo;
        if (rest == part.c_str()) return false;
        if (*rest == '-') {
            const char* h = rest + 1;
            hi = std::strtol(h, &rest, 10);
            if (rest == h) return false;
        }
        if (*rest || hi < lo || lo < 0) return false;
        out->push_back({(int)lo, (int)hi});
        at = end + 1;
    }
    return !out->empty();
}

bool InRanges(const std::vector<std::pair<int, int>>& r, int n) {
    for (const auto& [lo, hi] : r)
        if (n >= lo && n <= hi) return true;
    return false;
}

struct Image {
    int w = 0, h = 0;
    std::vector<uint8_t> rgb;
};

// binary PPM (P6, maxval 255) as this tool and the GL trace write it
bool ReadPpm(const std::filesystem::path& path, Image* img) {
    FILE* f = std::fopen(path.string().c_str(), "rb");
    if (!f) return false;
    int max = 0;
    bool ok = std::fscanf(f, "P6 %d %d %d", &img->w, &img->h, &max) == 3 && max == 255 && img->w > 0 && img->h > 0 &&
              std::fgetc(f) != EOF;
    if (ok) {
        img->rgb.resize((size_t)img->w * img->h * 3);
        ok = std::fread(img->rgb.data(), 1, img->rgb.size(), f) == img->rgb.size();
    }
    std::fclose(f);
    return ok;
}

// d<n>.ppm in `dir`, by n
std::vector<std::pair<int, std::filesystem::path>> DrawImages(const std::filesystem::path& dir) {
    std::vector<std::pair<int, std::filesystem::path>> out;
    std::error_code ec;
    for (const auto& e : std::filesystem::directory_iterator(dir, ec)) {
        std::string name = e.path().filename().string();
        if (name.size() < 6 || name[0] != 'd' || e.path().extension() != ".ppm") continue;
        char* rest = nullptr;
        long n = std::strtol(name.c_str() + 1, &rest, 10);
        if (rest == name.c_str() + 1 || std::string(rest) != ".ppm") continue;
        out.push_back({(int)n, e.path()});
    }
    std::sort(out.begin(), out.end());
    return out;
}

// --compare: returns the number of draws that differ (or -1 when nothing could be compared)
int Compare(const std::filesystem::path& mine, const std::filesystem::path& ref, int tolerance) {
    auto ours = DrawImages(mine), theirs = DrawImages(ref);
    if (ours.empty() || theirs.empty()) {
        std::fprintf(stderr, "compare: no d<n>.ppm in %s\n", (ours.empty() ? mine : ref).string().c_str());
        return -1;
    }
    std::map<int, std::filesystem::path> refs(theirs.begin(), theirs.end());
    int differing = 0, compared = 0, first = -1, shown = 0;
    for (const auto& [n, path] : ours) {
        auto r = refs.find(n);
        if (r == refs.end()) continue;
        Image a, b;
        if (!ReadPpm(path, &a) || !ReadPpm(r->second, &b)) {
            std::printf("compare: d%04d unreadable\n", n);
            continue;
        }
        compared++;
        if (a.w != b.w || a.h != b.h) {
            std::printf("compare: d%04d size %dx%d, reference %dx%d\n", n, a.w, a.h, b.w, b.h);
            differing++;
            if (first < 0) first = n;
            continue;
        }
        double sq = 0;
        int maxDiff = 0;
        size_t pixels = 0;
        for (size_t i = 0; i < a.rgb.size(); i += 3) {
            int px = 0;
            for (int c = 0; c < 3; c++) {
                int d = std::abs((int)a.rgb[i + c] - (int)b.rgb[i + c]);
                sq += (double)d * d;
                px = std::max(px, d);
            }
            maxDiff = std::max(maxDiff, px);
            if (px > tolerance) pixels++;
        }
        if (!pixels) continue;
        differing++;
        if (first < 0) first = n;
        double mse = sq / (double)a.rgb.size();
        double psnr = 10.0 * std::log10(255.0 * 255.0 / mse);
        if (shown++ < 40)
            std::printf("compare: d%04d differs: PSNR %.1f dB, max diff %d, %zu of %d pixels (%.2f%%)\n", n, psnr, maxDiff, pixels,
                        a.w * a.h, 100.0 * (double)pixels / (double)(a.w * a.h));
    }
    std::map<int, std::filesystem::path> mineByNumber(ours.begin(), ours.end());
    for (const auto& [n, path] : theirs) {
        if (mineByNumber.count(n)) continue;
        std::printf("compare: d%04d only in the reference\n", n);
        differing++;
        if (first < 0 || n < first) first = n;
    }
    int unmatched = 0;  // a reference from another renderer (tools/refmatch.py) lacks draws it has no match for
    for (const auto& [n, path] : ours) unmatched += refs.count(n) ? 0 : 1;
    if (unmatched) std::printf("compare: %d draws have no reference image (not compared)\n", unmatched);
    if (differing)
        std::printf("compare: %d of %d draws differ (tolerance %d), the first is d%04d\n", differing, compared, tolerance, first);
    else
        std::printf("compare: all %d draws match (tolerance %d)\n", compared, tolerance);
    return differing;
}

// --dump-buffer: rows of 16 bytes, "  +off  address:  w0 w1 w2 w3  | floats"; a word that differs from `base` gets a
// '*'. `onlyChanged`: rows without a differing word are left out.
void PrintRows(uint64_t address, const std::vector<uint8_t>& b, const std::vector<uint8_t>* base, bool onlyChanged) {
    for (size_t row = 0; row < b.size(); row += 16) {
        std::string hex, flt;
        bool any = false;
        for (size_t w = row; w < row + 16 && w < b.size(); w += 4) {
            uint32_t v = 0;
            std::memcpy(&v, b.data() + w, std::min<size_t>(4, b.size() - w));
            bool diff = base && std::memcmp(b.data() + w, base->data() + w, std::min<size_t>(4, b.size() - w)) != 0;
            any |= diff;
            char t[32];
            std::snprintf(t, sizeof(t), " %08x%c", v, diff ? '*' : ' ');
            hex += t;
            float f;
            std::memcpy(&f, &v, 4);
            std::snprintf(t, sizeof(t), " %.6g", f);
            flt += t;
        }
        if (onlyChanged && !any) continue;
        std::printf("  +0x%04zx  %llx:%s |%s\n", row, (unsigned long long)(address + row), hex.c_str(), flt.c_str());
    }
}

// The byte ranges in which a and b differ, as "+0x10-0x18, +0x40-0x44" (4-byte words)
std::string ChangedRanges(const std::vector<uint8_t>& a, const std::vector<uint8_t>& b) {
    std::string out;
    size_t start = SIZE_MAX;
    for (size_t w = 0; w <= a.size(); w += 4) {
        bool diff = w < a.size() && std::memcmp(a.data() + w, b.data() + w, std::min<size_t>(4, a.size() - w)) != 0;
        if (diff && start == SIZE_MAX) start = w;
        if (!diff && start != SIZE_MAX) {
            char t[48];
            std::snprintf(t, sizeof(t), "%s+0x%zx-0x%zx", out.empty() ? "" : ", ", start, std::min(w, a.size()));
            out += t;
            start = SIZE_MAX;
        }
    }
    return out;
}

// --dump-buffer <address>:<size> [--against <b.cap>]: no GL, nothing mapped. Exit code 3 when --against differs.
int DumpBuffers(const char* capture, const char* against, const std::vector<std::pair<uint64_t, uint64_t>>& ranges) {
    namespace cap = port::nvn::capture;
    bool differs = false;
    for (const auto& [address, size] : ranges) {
        std::vector<cap::MemoryState> states, other;
        std::string error;
        if (!cap::ReadMemory(capture, address, size, &states, &error) ||
            (against && !cap::ReadMemory(against, address, size, &other, &error))) {
            std::fprintf(stderr, "replay: %s\n", error.c_str());
            return 1;
        }
        std::printf("dump %llx size 0x%llx (%s)%s\n", (unsigned long long)address, (unsigned long long)size, capture,
                    states[0].mapped ? "" : ": not in a recorded region, reads as zero");
        std::printf("at the start of frame 0:\n");
        PrintRows(address, states[0].bytes, nullptr, false);
        for (size_t i = 1; i < states.size(); i++) {
            const cap::MemoryState& s = states[i];
            std::printf("submit %d (frame %d) sees other bytes: %s\n", s.submit, s.frame,
                        ChangedRanges(s.bytes, states[i - 1].bytes).c_str());
            PrintRows(address, s.bytes, &states[i - 1].bytes, true);
        }
        if (states.size() == 1) std::printf("constant over the capture\n");
        else std::printf("changed before %zu submits\n", states.size() - 1);
        if (against) {
            // the same point in both: the start of frame 0
            std::string diff = ChangedRanges(other[0].bytes, states[0].bytes);
            std::printf("against %s at the start of frame 0%s: %s\n", against,
                        other[0].mapped ? "" : " (not in a recorded region there)", diff.empty() ? "identical" : diff.c_str());
            if (!diff.empty()) {
                differs = true;
                PrintRows(address, other[0].bytes, &states[0].bytes, true);
            }
        }
    }
    return differs ? 3 : 0;
}

}  // namespace

// After an address collision in ReplayLoad: runs this program again in a new process, whose libraries and stack
// get other random addresses. The last of kAttempts runs without address randomization
// (personality ADDR_NO_RANDOMIZE), which puts them at fixed addresses near the top instead. Returns only when
// no attempt is left or exec fails.
void Reexecute(char** argv) {
    constexpr int kAttempts = 4;
    const char* was = std::getenv("MP4_REPLAY_ATTEMPT");
    int attempt = was ? std::atoi(was) : 0;
    if (++attempt >= kAttempts) {
        std::fprintf(stderr, "replay: the addresses were in use in %d processes; giving up\n", kAttempts);
        return;
    }
    setenv("MP4_REPLAY_ATTEMPT", std::to_string(attempt).c_str(), 1);
    unsetenv("MP4_REPLAY_TEST_COLLIDE");  // the test hook takes the address in the first process only
    const bool fixed = attempt == kAttempts - 1;
    if (fixed) personality(personality(0xffffffff) | ADDR_NO_RANDOMIZE);
    std::fprintf(stderr, "replay: starting again (attempt %d of %d%s)\n", attempt + 1, kAttempts,
                 fixed ? ", without address randomization" : "");
    std::fflush(nullptr);
    execv("/proc/self/exe", argv);
    std::fprintf(stderr, "replay: cannot run /proc/self/exe again: %s\n", std::strerror(errno));
}

int main(int argc, char** argv) {
    const char* usage = "usage: mp4port_replay <capture> [--out <dir>] [--draws] [--compare <ref-dir>] [--tolerance <n>]\n"
                        "       [--skip-draw N[,M-K..]] [--only-draws A-B[,..]] [--override-texture <poolid>=<r,g,b,a>].. [--repeat <n>]\n"
                        "       mp4port_replay <capture> --dump-buffer <address>:<size>.. [--against <other capture>]\n";
    const char* capture = nullptr;
    std::filesystem::path out, compare;
    bool draws = false;
    int windowW = 0, windowH = 0;
    int tolerance = 0, repeat = 0;
    std::vector<std::pair<int, int>> skip, only;
    std::vector<std::pair<int, std::array<float, 4>>> overrides;
    std::vector<std::array<int, 3>> probes;
    std::vector<std::pair<uint64_t, uint64_t>> dumps;
    const char* against = nullptr;
    for (int i = 1; i < argc; i++) {
        std::string a = argv[i];
        const bool more = i + 1 < argc;
        if (a == "--out" && more) out = argv[++i];
        else if (a == "--draws") draws = true;
        else if (a == "--compare" && more) compare = argv[++i], draws = true;
        else if (a == "--repeat" && more) repeat = std::atoi(argv[++i]);
        else if (a == "--tolerance" && more) tolerance = std::atoi(argv[++i]);
        else if ((a == "--skip-draw" || a == "--only-draws") && more) {
            if (!ParseRanges(argv[++i], a == "--skip-draw" ? &skip : &only)) {
                std::fprintf(stderr, "replay: %s wants numbers and ranges like 5,7-9\n", a.c_str());
                return 2;
            }
        } else if (a == "--override-texture" && more) {
            std::array<float, 4> v{};
            int id = -1, used = 0;
            if (std::sscanf(argv[++i], "%d=%f,%f,%f,%f%n", &id, &v[0], &v[1], &v[2], &v[3], &used) != 5 || argv[i][used] ||
                id < 0) {
                std::fprintf(stderr, "replay: --override-texture wants <poolid>=<r,g,b,a>, e.g. 2176=1,0,0,0\n");
                return 2;
            }
            overrides.push_back({id, v});
        } else if (a == "--window" && more) {
            if (std::sscanf(argv[++i], "%dx%d", &windowW, &windowH) != 2 || windowW < 1 || windowH < 1 || windowW > 16384 || windowH > 16384) {
                std::fprintf(stderr, "replay: --window needs <width>x<height>\n");
                return 2;
            }
        } else if (a == "--dump-buffer" && more) {
            unsigned long long at = 0, n = 0;
            int used = 0;
            if (std::sscanf(argv[++i], "%llx:%lli%n", &at, &n, &used) != 2 || argv[i][used] || !n || n > (64ull << 20)) {
                std::fprintf(stderr, "replay: --dump-buffer wants <hex address>:<size> (size up to 64 MB, 0x.. for hex), "
                                     "e.g. 7f12a4c01000:256\n");
                return 2;
            }
            dumps.push_back({at, n});
        } else if (a == "--against" && more) {
            against = argv[++i];
        } else if (a == "--probe" && i + 2 < argc) {
            std::array<int, 3> p{};
            int used = 0;
            const char* draw = argv[++i];
            const char* at = argv[++i];
            char* end = nullptr;
            p[0] = (int)std::strtol(draw, &end, 10);
            if (end == draw || *end || p[0] < 0 || std::sscanf(at, "%d,%d%n", &p[1], &p[2], &used) != 2 || at[used]) {
                std::fprintf(stderr, "replay: --probe wants <draw> <x>,<y>, e.g. --probe 12 640,360\n");
                return 2;
            }
            probes.push_back(p);
        } else if (a == "-h" || a == "--help") return std::printf("%s", usage), 0;
        else if (a.size() > 1 && a[0] == '-') return std::fprintf(stderr, "replay: unknown option %s\n%s", a.c_str(), usage), 2;
        else capture = argv[i];
    }
    if (!capture) {
        std::printf("%s", usage);
        return 2;
    }
    if (against && dumps.empty()) {
        std::fprintf(stderr, "replay: --against goes with --dump-buffer\n");
        return 2;
    }
    if (!dumps.empty()) return DumpBuffers(capture, against, dumps);
    if (out.empty()) out = std::filesystem::path(capture).parent_path();
    if (out.empty()) out = ".";
    std::filesystem::create_directories(out);
    const std::filesystem::path drawDir = out / "draws";
    if (draws) {
        std::error_code ec;
        for (const auto& [n, path] : DrawImages(drawDir)) std::filesystem::remove(path, ec);  // none from an earlier run
        std::filesystem::create_directories(drawDir);
        setenv("MP4_GLTRACE_DIR", drawDir.string().c_str(), 1);  // read when the trace writes its first image
    }

    // first: the capture's memory takes its addresses before the GL driver maps anything
    const auto t0 = std::chrono::steady_clock::now();
    std::string error;
    if (!port::nvn::capture::ReplayLoad(capture, &error)) {
        std::fprintf(stderr, "replay: %s\n", error.c_str());
        if (port::nvn::capture::ReplayAddressInUse()) Reexecute(argv);  // returns when it cannot
        return 1;
    }
    const auto t1 = std::chrono::steady_clock::now();
    if (!MakeGlContext()) {
        std::fprintf(stderr, "replay: no OpenGL 4.5 context\n");
        return 1;
    }
    port::Config config = port::ConfigFromEnvironment();
    config.video = false;
    config.audio = false;
    port::Initialize(config);
    if (!port::nvn::gl::UseCurrentContext(GlProc)) {
        std::fprintf(stderr, "replay: the GL backend did not start\n");
        return 1;
    }
    if (!std::getenv("MP4_GL_ASYNC")) port::nvn::gl::SetAsyncDraws(0);  // the pictures have to be complete
    if (draws) port::nvn::gl::SetTracing(true);  // frame 0
    if (!skip.empty() || !only.empty())
        port::nvn::gl::SetDrawFilter([skip, only](int n) { return !InRanges(skip, n) && (only.empty() || InRanges(only, n)); });
    for (const auto& [id, v] : overrides) port::nvn::gl::SetTextureOverride(id, v.data());
    for (const auto& p : probes) port::nvn::gl::AddProbe(p[0], p[1], p[2]);
    int frames = 0;
    bool ok = port::nvn::capture::ReplayRun(
        [&](const port::nvn::capture::ReplayPresent& p) { Target(windowW ? windowW : p.width, windowW ? windowH : p.height); },
        [&](const port::nvn::capture::ReplayPresent& p) {
            std::filesystem::path f = out / ("frame" + std::to_string(p.frame) + ".ppm");
            const int w = windowW ? windowW : p.width, h = windowW ? windowH : p.height;
            if (WritePpm(f, w, h)) std::printf("replay: frame %d %dx%d -> %s\n", p.frame, w, h, f.string().c_str());
            if (p.frame == 0 && draws) port::nvn::gl::SetTracing(false);
            frames++;
        },
        &error);
    const auto t2 = std::chrono::steady_clock::now();
    std::printf("replay: load %.2f s, %d frames in %.2f s, %llu GL draws\n", std::chrono::duration<double>(t1 - t0).count(), frames,
                std::chrono::duration<double>(t2 - t1).count(), (unsigned long long)port::nvn::gl::DrawCount());
    if (!ok) {
        std::fprintf(stderr, "replay: %s\n", error.c_str());
        return 1;
    }
    if (!frames) return 1;
    if (repeat > 0) {
        port::nvn::gl::SetReadBackContext(MakeSharedContext());  // as in the game: nobody waits for what shaders write
        std::vector<double> ms, wall;
        struct { int w = 0, h = 0; } rounds;
        const auto now = [] {
            timespec t;
            clock_gettime(CLOCK_THREAD_CPUTIME_ID, &t);
            return (double)t.tv_sec * 1e3 + (double)t.tv_nsec / 1e6;
        };
        const unsigned long long drawn = port::nvn::gl::DrawCount();
        const auto finish = reinterpret_cast<void (*)()>(GlProc("glFinish"));
        for (int i = 0; i < repeat; i++) {
            finish();  // a software renderer that still works takes the cores and the memory's time from this thread
            const double from = now();
            const auto start = std::chrono::steady_clock::now();
            port::nvn::capture::ReplayAgain([&](const port::nvn::capture::ReplayPresent& p) { Target(rounds.w = windowW ? windowW : p.width, rounds.h = windowW ? windowH : p.height); });
            ms.push_back(now() - from);
            wall.push_back(std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count());
        }
        if (rounds.w > 0) WritePpm(out / "repeat.ppm", rounds.w, rounds.h);  // effects that read the image before have built up by now
        std::sort(ms.begin(), ms.end()), std::sort(wall.begin(), wall.end());
        std::printf("replay: %d more rounds of %llu draws: %.2f ms of CPU time per round (least %.2f), %.2f ms with waiting (least %.2f)\n", repeat,
                    ((unsigned long long)port::nvn::gl::DrawCount() - drawn) / (unsigned)repeat, ms[ms.size() / 2], ms[0], wall[wall.size() / 2], wall[0]);
    }
    if (draws) std::printf("replay: draws of frame 0 -> %s\n", drawDir.string().c_str());
    std::vector<std::string> probed = port::nvn::gl::ProbeResults();
    for (const std::string& line : probed) std::printf("replay: %s\n", line.c_str());
    if (probed.size() < probes.size()) std::printf("replay: %zu probes name a draw the frames do not reach\n", probes.size() - probed.size());
    if (!compare.empty()) {
        int differing = Compare(drawDir, compare, tolerance);
        if (differing < 0) return 1;
        if (differing > 0) return 3;
    }
    std::fflush(stdout), std::fflush(stderr);
    std::_Exit(0);  // threads that still compile must not meet main's destructors
}
