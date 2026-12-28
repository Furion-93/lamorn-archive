#include "Font.h"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <fstream>

#include "port/Port.h"

namespace port::pcmenu {
namespace {

Bytes Hex(const char* s) {
    Bytes out;
    for (; s[0] && s[1]; s += 2) out += (char)std::strtol(Bytes(s, 2).c_str(), nullptr, 16);
    return out;
}
Bytes ReadPart(std::ifstream& f, uint64_t at, uint64_t size) {
    Bytes b(size, '\0');
    f.seekg((std::streamoff)at);
    f.read(b.data(), (std::streamsize)size);
    Require((uint64_t)f.gcount() == size, "the package ends early");
    return b;
}

// Canonical Huffman codes as a table over the next kBits bits: symbol, length of its code (0: no code)
struct Codes {
    static constexpr int kBits = 18;  // the longest one
    std::vector<uint16_t> at = std::vector<uint16_t>(1 << kBits);
    explicit Codes(const uint8_t* table) {
        uint32_t code = 0;
        int before = 0;
        for (int i = 0; i < 256; i++) {
            const int length = table[8 * i] | table[8 * i + 1] << 8;
            Require(length >= 1 && length <= kBits && length >= before, "code tables");
            if (i) code = (code + 1) << (length - before);
            before = length;
            Require(code >> length == 0, "code tables");
            const uint32_t first = code << (kBits - length);
            std::fill_n(at.begin() + first, 1u << (kBits - length), (uint16_t)(table[8 * i + 3] | length << 8));
        }
    }
};

struct Bits {  // most significant bit first
    const Bytes& in;
    size_t at;
    uint64_t held = 0;
    int count = 0;
    void Fill(int n) {
        while (count < n) {
            Require(at < in.size() + 8, "compressed data ends early");
            held = held << 8 | (at < in.size() ? (uint8_t)in[at] : 0);
            at++, count += 8;
        }
    }
    uint32_t Take(int n) {
        Fill(n);
        count -= n;
        return (uint32_t)(held >> count & ((1ull << n) - 1));
    }
    uint32_t Symbol(const Codes& c) {
        Fill(Codes::kBits);
        const uint16_t e = c.at[held >> (count - Codes::kBits) & ((1u << Codes::kBits) - 1)];
        Require(e >> 8 != 0, "compressed data");
        count -= e >> 8;
        return e & 0xFF;
    }
};

// The texture's memory layout: blocks of 64 x 128 bytes, each 16 pieces of 64 x 8 with the bytes of a row in 16 byte runs
std::vector<uint8_t> Untile(const Bytes& in, int w, int h) {
    const int across = (w + 63) / 64;
    std::vector<uint8_t> out((size_t)w * h);
    for (int y = 0; y < h; y++)
        for (int x = 0; x < w; x++) {
            const size_t piece = ((size_t)(y / 128) * across + x / 64) * 16 + y / 8 % 16;
            const int px = x & 63, py = y & 7;
            out[(size_t)y * w + x] = (uint8_t)in[piece * 512 + ((px & 32) << 3 | (py & 6) << 5 | (px & 16) << 1 | (py & 1) << 4 | (px & 15))];
        }
    return out;
}

struct Asset {
    uint64_t offset, size, stored;
};
Asset Find(const Bytes& toc, const char* type, const Bytes& guid) {
    for (size_t p = 64; p + 28 <= toc.size(); p += 24 + Get<uint64_t>(toc, p + 4)) {
        if (toc.compare(p, 4, "ADIR")) continue;
        for (uint32_t i = 0, n = Get<uint32_t>(toc, p + 24); i < n; i++) {
            const size_t q = p + 28 + 60 * (size_t)i;
            Require(q + 60 <= toc.size(), "table of contents");
            if (toc.compare(q, 4, type) || toc.compare(q + 4, 16, guid)) continue;
            const Asset a{Get<uint64_t>(toc, q + 28), Get<uint64_t>(toc, q + 36), Get<uint64_t>(toc, q + 44)};
            Require(a.size < (64u << 20) && a.stored <= a.size, "size of an asset");
            return a;
        }
    }
    throw SceneError("the font is not in the package");
}

}  // namespace

Bytes Unpack(const Bytes& stored, size_t size, const uint8_t* tables) {
    const uint32_t kind = Get<uint32_t>(stored, 0);
    if (kind == 1) {  // bytes and repeats, a bit for each says which
        Bytes out;
        for (size_t p = 4; out.size() < size;) {
            const uint8_t bits = Get<uint8_t>(stored, p++);
            for (int bit = 0x80; bit && out.size() < size; bit >>= 1) {
                const uint8_t b = Get<uint8_t>(stored, p++);
                if (!(bits & bit)) {
                    out += (char)b;
                    continue;
                }
                const size_t back = (size_t)(b & 15) << 8 | Get<uint8_t>(stored, p++);
                Require(back && back <= out.size(), "compressed data");
                for (int i = 0; i < (b >> 4) + 3; i++) out += out[out.size() - back];
            }
        }
        out.resize(size);
        return out;
    }
    Require(kind >= 12 && kind <= 14, "unknown compression");
    Require(tables != nullptr, "no code tables");
    const Codes length(tables), low(tables + 2048), high(tables + 4096);
    const int unit = 1 << (kind - 12), least = 15 - (int)kind;
    Bytes out;
    out.reserve(size + 1024);
    Bits in{stored, 4};
    while (out.size() < size) {
        if (!in.Take(1)) {
            for (int i = 0; i < unit; i++) out += (char)in.Take(8);
            continue;
        }
        const size_t n = (in.Symbol(length) + (size_t)least) * unit;
        const size_t l = in.Symbol(low), back = (in.Symbol(high) << 8 | l) * (size_t)unit;
        Require(back && back <= out.size(), "compressed data");
        for (size_t i = 0; i < n; i++) out += out[out.size() - back];  // may reach into itself
    }
    out.resize(size);
    return out;
}

Bytes Repack(const Bytes& data, const uint8_t* tables, uint32_t* margin) {
    Require(tables != nullptr && data.size() % 4 == 0, "no code tables");
    struct Code {
        uint32_t bits = 0;
        int count = 0;
    };
    Code codes[3][256];  // length, low and high byte of the distance
    for (int t = 0; t < 3; t++) {
        const uint8_t* const table = tables + 2048 * t;
        uint32_t code = 0;
        for (int i = 0, before = 0; i < 256; i++) {
            const int length = table[8 * i] | table[8 * i + 1] << 8;
            Require(length >= 1 && length <= Codes::kBits && length >= before, "code tables");
            if (i) code = (code + 1) << (length - before);
            before = length;
            codes[t][table[8 * i + 3]] = {code, length};
        }
    }
    Bytes out = Pack((uint32_t)14);
    uint64_t held = 0;
    int count = 0;
    int64_t lead = 0;  // written so far less read so far
    auto put = [&](uint32_t bits, int n) {
        held = held << n | bits, count += n;
        for (; count >= 8; count -= 8) out += (char)(held >> (count - 8));
    };
    const size_t units = data.size() / 4;
    std::vector<uint32_t> in(units);
    std::memcpy(in.data(), data.data(), data.size());
    std::vector<int> last(1 << 16, -1);  // where a pair of units was seen
    auto slot = [&](size_t i) { return (in[i] * 0x9E3779B1u ^ in[i + 1] * 0x85EBCA6Bu) >> 16; };
    for (size_t i = 0; i < units;) {
        size_t best = 0, back = 0;
        auto look = [&](size_t from) {
            size_t n = 0;
            while (n < 256 && i + n < units && in[from + n] == in[i + n]) n++;
            if (n > best) best = n, back = i - from;
        };
        if (i) look(i - 1);
        if (i + 1 < units)
            if (const int from = last[slot(i)]; from >= 0 && i - (size_t)from < 65536) look((size_t)from);
        if (best >= 2) {
            put(1, 1);
            for (const Code c : {codes[0][best - 1], codes[1][back & 0xFF], codes[2][back >> 8]}) put(c.bits, c.count);
        } else {
            put(0, 1);
            for (size_t k = 0; k < 4; k++) put((uint8_t)data[4 * i + k], 8);
            best = 1;
        }
        for (const size_t end = i + best; i < end; i++)
            if (i + 1 < units) last[slot(i)] = (int)i;
        lead = std::max(lead, (int64_t)(4 * i) - (int64_t)out.size());
    }
    if (count) put(0, 8 - count);
    if (margin) *margin = (uint32_t)std::max<int64_t>(0, lead - (int64_t)data.size() + (int64_t)out.size()) + 16;
    return out;
}

float Font::Width(const std::u16string& text) const {
    float w = 0;
    for (char16_t c : text)
        if (const auto it = signs.find(c); it != signs.end()) w += it->second.advance;
    return w;
}

void Font::Draw(const std::u16string& text, float size, float x, float y, int w, int h, std::vector<uint8_t>* out) const {
    const float scale = size / kLine;
    auto texel = [&](int tx, int ty) { return (float)picture[(size_t)std::clamp(ty, 0, height - 1) * width + std::clamp(tx, 0, width - 1)]; };
    for (char16_t c : text) {
        const auto it = signs.find(c);
        if (it == signs.end()) continue;
        const Sign& s = it->second;
        const float left = x + s.x * scale, top = y + (kAscent - s.y) * scale, sw = s.w * scale, sh = s.h * scale;
        x += s.advance * scale;
        if (sw <= 0 || sh <= 0) continue;
        for (int py = std::max(0, (int)std::floor(top)); py < std::min(h, (int)std::ceil(top + sh)); py++)
            for (int px = std::max(0, (int)std::floor(left)); px < std::min(w, (int)std::ceil(left + sw)); px++) {
                int inside = 0;
                for (int k = 0; k < 16; k++) {  // smooth edges at any size: 4 x 4 places per pixel
                    const float fx = ((float)px + ((float)(k & 3) + 0.5f) / 4 - left) / sw, fy = ((float)py + ((float)(k >> 2) + 0.5f) / 4 - top) / sh;
                    if (fx < 0 || fx > 1 || fy < 0 || fy > 1) continue;
                    const float u = (s.u0 + (s.u1 - s.u0) * fx) * (float)width - 0.5f, v = (s.v0 + (s.v1 - s.v0) * fy) * (float)height - 0.5f;
                    const int iu = (int)std::floor(u), iv = (int)std::floor(v);
                    const float a = u - (float)iu, b = v - (float)iv;
                    const float d = (texel(iu, iv) * (1 - a) + texel(iu + 1, iv) * a) * (1 - b) + (texel(iu, iv + 1) * (1 - a) + texel(iu + 1, iv + 1) * a) * b;
                    inside += d >= 128;
                }
                uint8_t& o = (*out)[(size_t)py * w + px];
                o = (uint8_t)std::max<int>(o, inside * 255 / 16);
            }
    }
}

Font LoadFont(const std::string& package, int set, const uint8_t* tables) {
    std::ifstream f(HostPath(package), std::ios::binary);
    Require((bool)f, "the package cannot be opened");
    const Bytes top = ReadPart(f, 0, 64);
    Require(!top.compare(0, 4, "RFRM") && !top.compare(20, 4, "PACK") && !top.compare(32, 4, "RFRM"), "no package");
    const uint64_t tocSize = Get<uint64_t>(top, 36);
    Require(tocSize < (16u << 20), "table of contents");
    const Bytes toc = ReadPart(f, 0, 64 + tocSize);
    auto read = [&](const char* type, const Bytes& guid) {
        const Asset a = Find(toc, type, guid);
        const Bytes b = ReadPart(f, a.offset, a.stored);
        return a.stored == a.size ? b : Unpack(b, a.size, tables);
    };

    Font font;
    const Bytes d = read("FONT", Hex("5df2615cb47cf748b33dda4345abcd3f"));
    Require(!d.compare(0, 4, "RFRM") && !d.compare(20, 4, "FONT"), "no font");
    const uint32_t sets = Get<uint32_t>(d, 32);
    constexpr size_t kSigns = 0x330, kSign = 46;
    Require(sets == 5 && set >= 0 && set < 5 && Get<uint32_t>(d, kSigns - 8) == (d.size() - kSigns) / kSign, "signs of the font");
    for (size_t p = kSigns; p + kSign <= d.size(); p += kSign) {
        if (Get<uint16_t>(d, p + 2) != set) continue;
        float v[9];
        std::memcpy(v, d.data() + p + 6, sizeof(v));
        font.signs[(char16_t)Get<uint16_t>(d, p)] = {v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7], v[8]};
    }
    Require(!font.signs.empty(), "signs of the font");

    const Bytes t = read("TXTR", d.substr(36 + 16 * (size_t)set, 16));
    Require(!t.compare(20, 4, "TXTR") && !t.compare(32, 4, "HEAD"), "picture of the font");
    const size_t gpu = 56 + Get<uint64_t>(t, 36);
    font.width = Get<int>(t, 64), font.height = Get<int>(t, 68);
    Require(!t.compare(gpu, 4, "GPU ") && font.width > 0 && font.width <= 8192 && font.height > 0 && font.height <= 8192, "picture of the font");
    const size_t size = (size_t)((font.width + 63) / 64 * 64) * ((font.height + 127) / 128 * 128);
    font.picture = Untile(Unpack(t.substr(gpu + 24), size, tables), font.width, font.height);
    return font;
}

}  // namespace port::pcmenu
