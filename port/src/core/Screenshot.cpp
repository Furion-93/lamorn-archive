#include "port/Screenshot.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdio>
#include <cstdlib>
#include <ctime>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <thread>

#include "port/Message.h"
#include "port/Port.h"

namespace port::screenshot {
namespace {

std::atomic<bool> gAsked{false};
std::mutex gLock;
std::condition_variable gDone;
int gRunning = 0;

// Deflate with the fixed code: no library for it in the Windows build, and a file some percent larger does not matter
class Deflate {
public:
    std::vector<uint8_t> out;
    explicit Deflate(const std::vector<uint8_t>& in) {
        out = {0x78, 0x01};
        Put(1, 1), Put(1, 2);  // one block, fixed code
        const int n = (int)in.size();
        std::vector<int> head(1 << 15, -1), before(1 << 15, -1);
        auto hash = [&](int i) { return ((in[i] | in[i + 1] << 8 | in[i + 2] << 16) * 2654435761u) >> 17; };
        auto note = [&](int i) {
            if (i + 3 > n) return;
            const uint32_t h = hash(i);
            before[i & 0x7FFF] = head[h], head[h] = i;
        };
        for (int i = 0; i < n;) {
            int best = 0, from = 0;
            if (i + 3 <= n) {
                const int most = std::min(258, n - i);
                int at = head[hash(i)];
                for (int tries = 0; tries < 12 && at >= 0 && i - at <= 32768 - 300 && best < most; tries++) {
                    if (in[at + best] == in[i + best]) {
                        int k = 0;
                        while (k < most && in[at + k] == in[i + k]) k++;
                        if (k > best) best = k, from = i - at;
                    }
                    const int next = before[at & 0x7FFF];
                    if (next >= at) break;  // overwritten by a later place
                    at = next;
                }
            }
            if (best >= 3) {
                Match(best, from);
                for (int k = 0; k < best; k++) note(i + k);
                i += best;
            } else {
                Symbol(in[i]);
                note(i++);
            }
        }
        Symbol(256);
        if (count) Put(0, 8 - count);
        uint32_t a = 1, b = 0;
        for (uint8_t v : in) a = (a + v) % 65521, b = (b + a) % 65521;
        for (uint32_t v : {b >> 8, b & 255, a >> 8, a & 255}) out.push_back((uint8_t)v);
    }

private:
    uint32_t held = 0;
    int count = 0;
    void Put(uint32_t v, int n) {  // lowest bit first
        held |= v << count, count += n;
        for (; count >= 8; count -= 8, held >>= 8) out.push_back((uint8_t)held);
    }
    void Code(uint32_t v, int n) {  // Huffman codes: highest bit first
        uint32_t r = 0;
        for (int i = 0; i < n; i++) r |= (v >> i & 1) << (n - 1 - i);
        Put(r, n);
    }
    void Symbol(int s) {
        if (s < 144) Code(0x30 + s, 8);
        else if (s < 256) Code(0x190 + s - 144, 9);
        else if (s < 280) Code(s - 256, 7);
        else Code(0xC0 + s - 280, 8);
    }
    void Match(int length, int distance) {
        if (length == 258) {
            Symbol(285);
        } else {
            int v = length - 3, extra = 0;
            while (v >> extra >= 8) extra++;  // groups of four from length 11 on
            Symbol(257 + extra * 4 + (v >> extra));
            Put(v & ((1 << extra) - 1), extra);
        }
        int v = distance - 1, extra = 0;
        while (v >> extra >= 4) extra++;
        Code(extra * 2 + (v >> extra), 5);
        Put(v & ((1 << extra) - 1), extra);
    }
};

void Chunk(std::vector<uint8_t>* out, const char* name, const std::vector<uint8_t>& data) {
    static const std::vector<uint32_t> kTable = [] {
        std::vector<uint32_t> t(256);
        for (uint32_t i = 0; i < 256; i++) {
            t[i] = i;
            for (int k = 0; k < 8; k++) t[i] = t[i] >> 1 ^ (t[i] & 1 ? 0xEDB88320u : 0);
        }
        return t;
    }();
    auto number = [&](uint32_t v) {
        for (int s = 24; s >= 0; s -= 8) out->push_back((uint8_t)(v >> s));
    };
    number((uint32_t)data.size());
    const size_t start = out->size();
    out->insert(out->end(), name, name + 4);
    out->insert(out->end(), data.begin(), data.end());
    uint32_t crc = ~0u;
    for (size_t i = start; i < out->size(); i++) crc = kTable[(crc ^ (*out)[i]) & 255] ^ crc >> 8;
    number(~crc);
}

void Write(int width, int height, const std::vector<uint8_t>& rgba) {
    std::vector<uint8_t> rgb((size_t)width * height * 3);
    for (int y = 0; y < height; y++)
        for (int x = 0; x < width; x++)
            std::copy_n(&rgba[((size_t)(height - 1 - y) * width + x) * 4], 3, &rgb[((size_t)y * width + x) * 3]);
    const std::vector<uint8_t> png = Png(width, height, rgb);
    static std::mutex naming;  // two within a second
    std::lock_guard one(naming);
    const std::time_t now = std::time(nullptr);
    std::tm local{};
#ifdef _WIN32
    localtime_s(&local, &now);
#else
    localtime_r(&now, &local);
#endif
    char stamp[40];
    std::strftime(stamp, sizeof(stamp), "%Y-%m-%d %H-%M-%S", &local);
    std::error_code ec;
    std::filesystem::create_directories(HostPath(Folder()), ec);
    std::string name = std::string("MP4 ") + stamp + ".png";
    for (int i = 2; std::filesystem::exists(HostPath(Folder() + "/" + name), ec); i++) name = std::string("MP4 ") + stamp + " " + std::to_string(i) + ".png";
    const std::string path = Folder() + "/" + name;
    {
        std::ofstream out(HostPath(path + ".part"), std::ios::binary | std::ios::trunc);
        out.write(reinterpret_cast<const char*>(png.data()), (std::streamsize)png.size());
        if (!out.flush()) ec = std::make_error_code(std::errc::io_error);
        else ec.clear();
    }
    if (!ec) std::filesystem::rename(HostPath(path + ".part"), HostPath(path), ec);  // whole files only
    if (ec) {
        std::error_code ignored;
        std::filesystem::remove(HostPath(path + ".part"), ignored);
        Log("screenshot: cannot write %s: %s", path.c_str(), ec.message().c_str());
        message::Show("R_MsgNoShot");
    } else {
        Log("screenshot: %s, %d x %d, %zu KiB", path.c_str(), width, height, png.size() / 1024);
        message::Show("R_MsgShot", name);
    }
}

}  // namespace

void Ask() { gAsked = true; }
bool Asked() { return gAsked.exchange(false); }

std::string Folder() {
    std::string save = GetConfig().savePath;
    while (save.size() > 1 && (save.back() == '/' || save.back() == '\\')) save.pop_back();
    const size_t cut = save.find_last_of("/\\");
    return cut == save.npos ? "screenshots" : save.substr(0, cut + 1) + "screenshots";
}

void Save(int width, int height, std::vector<uint8_t> rgba) {
    if (width <= 0 || height <= 0 || rgba.size() < (size_t)width * height * 4) return;
    {
        std::lock_guard lock(gLock);
        if (gRunning >= 3) return;  // someone holds the key down
        gRunning++;
    }
    std::thread([width, height, rgba = std::move(rgba)] {
        Write(width, height, rgba);
        std::lock_guard lock(gLock);
        gRunning--;
        gDone.notify_all();
    }).detach();
}

void Finish(double seconds) {
    std::unique_lock lock(gLock);
    gDone.wait_for(lock, std::chrono::duration<double>(seconds), [] { return !gRunning; });
}

std::vector<uint8_t> Png(int width, int height, const std::vector<uint8_t>& rgb) {
    const size_t row = (size_t)width * 3;
    std::vector<uint8_t> lines, tried(row), best(row);
    lines.reserve((row + 1) * height);
    for (int y = 0; y < height; y++) {
        const uint8_t *now = &rgb[y * row], *up = y ? now - row : nullptr;
        long least = -1;
        uint8_t kind = 0;
        for (uint8_t f : {1, 2, 4}) {  // left, above, Paeth: whichever leaves the smallest numbers
            long sum = 0;
            for (size_t x = 0; x < row; x++) {
                const int a = x >= 3 ? now[x - 3] : 0, b = up ? up[x] : 0, c = up && x >= 3 ? up[x - 3] : 0;
                int guess = f == 1 ? a : b;
                if (f == 4) {
                    const int pa = std::abs(b - c), pb = std::abs(a - c), pc = std::abs(a + b - 2 * c);
                    guess = pa <= pb && pa <= pc ? a : pb <= pc ? b : c;
                }
                tried[x] = (uint8_t)(now[x] - guess);
                sum += std::abs((int8_t)tried[x]);
            }
            if (least < 0 || sum < least) least = sum, kind = f, best.swap(tried);
        }
        lines.push_back(kind);
        lines.insert(lines.end(), best.begin(), best.end());
    }
    std::vector<uint8_t> out = {0x89, 'P', 'N', 'G', 13, 10, 26, 10};
    std::vector<uint8_t> head;
    for (int v : {width, height})
        for (int s = 24; s >= 0; s -= 8) head.push_back((uint8_t)(v >> s));
    for (int v : {8, 2, 0, 0, 0}) head.push_back((uint8_t)v);  // 8 bits, RGB
    Chunk(&out, "IHDR", head);
    Chunk(&out, "sRGB", {0});
    Chunk(&out, "IDAT", Deflate(lines).out);
    Chunk(&out, "IEND", {});
    return out;
}

}  // namespace port::screenshot
