// The films of the gallery's tab "Cutscenes" (Gallery.h). The game keeps 27 cutscenes as films; its gallery shows 17 of them, the other ten are in the packages of
// their places. The patch package gets entries for them that are read from there while the game runs. Their pictures are frames of the films.
// Cutscenes that the game draws itself need their place: for those with `watch` the game goes there (launcher/SceneViewer.cpp). Until better ones are
// there, their pictures are some of the gallery's own.
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <mutex>
#include <set>
#include <thread>

#include "../movie/Backend.h"
#include "../nvn/NvnInternal.h"
#include "Crystals.h"
#include "Font.h"
#include "Gallery.h"
#include "port/Port.h"

namespace port::pcmenu {
namespace {

constexpr const char* kFrontEnd = "Worlds/FrontEnd/FrontEnd.pak";
constexpr const char* kSmallLike = "27c50863688f5e4890e12950d40f4a31";  // the pictures of the game's first film: ours have their sizes
constexpr const char* kLargeLike = "0c8eb3790f56af4db70a1720d509baff";
constexpr int kSmall = 80, kLargeWidth = 2048, kLargeHeight = 1152;
constexpr int kRgba8Srgb = 13, kBc1Srgb = 21;  // formats of TXTR

Bytes Hex(const char* s) {
    Bytes out;
    for (; s[0] && s[1]; s += 2) out += (char)std::strtol(Bytes(s, 2).c_str(), nullptr, 16);
    return out;
}
Bytes Own(Bytes guid, uint32_t kind) {  // of our copies
    guid.replace(12, 4, Pack(0x50540010u + kind));
    return guid;
}

struct Stored {
    Bytes entry, about, data;
    uint64_t from = 0;
};
// data: also read it, unpacked
Stored Take(std::ifstream& f, const Bytes& contents, const char* type, const Bytes& guid, bool data) {
    for (const Asset& a : Assets(contents)) {
        if (a.guid != guid || a.type != type) continue;
        Stored s{contents.substr(a.entry, 60), {}, {}, a.offset};
        if (const size_t at = FindAbout(contents, guid)) s.about = contents.substr(at, 4 + (size_t)Get<uint32_t>(contents, at));
        if (data) {
            Require(a.size < (64u << 20) && a.stored <= a.size, "size of a picture");
            s.data = ReadPart(f, a.offset, a.stored);
            if (a.stored != a.size) s.data = Unpack(s.data, a.size, CodeTables());
        } else {
            Require(a.size == a.stored && !Get<uint64_t>(contents, a.entry + 52), "the film is stored compressed");
        }
        return s;
    }
    throw SceneError("a film or a picture is not where it was");
}

class Part final : public ::movie::host::Source {  // a film inside its package
public:
    Part(const std::filesystem::path& file, uint64_t from, uint64_t size) : mStream(file, std::ios::binary), mFrom((int64_t)from), mSize((int64_t)size) {}
    int64_t Size() override { return mSize; }
    int64_t ReadAt(int64_t offset, void* buffer, size_t size) override {
        if (offset < 0 || offset >= mSize) return 0;
        mStream.clear();
        mStream.seekg(mFrom + offset);
        mStream.read((char*)buffer, std::min((int64_t)size, mSize - offset));
        return mStream.gcount();
    }

private:
    std::ifstream mStream;
    int64_t mFrom, mSize;
};

// An FMV0 asset: a header, then the file of the film
uint64_t FilmAt(std::ifstream& f, uint64_t from) {
    const Bytes top = ReadPart(f, from, 4096);
    for (const Bytes& mark : {Bytes("ftyp"), Bytes("\x1A\x45\xDF\xA3")})  // MP4 (with the length before it), WebM
        if (const size_t at = top.find(mark); at != Bytes::npos) return mark[0] == 'f' ? at - 4 : at;
    throw SceneError("unknown kind of film");
}

struct Picture {
    int width = 0, height = 0;
    std::vector<uint8_t> rgba;
};
Picture FrameOf(const std::filesystem::path& file, uint64_t from, uint64_t size, double second) {
    using namespace ::movie;
    Status status = Status_Success;
    const auto film = host::OpenDemuxer(std::make_unique<Part>(file, from, size), &status);
    Require(film && status == Status_Success, "the film cannot be read");
    int track = 0;
    while (track < film->TrackCount() && !film->Track(track).video) track++;
    Require(track < film->TrackCount(), "the film has no picture");
    const host::TrackInfo& t = film->Track(track);
    MediaData format;
    format.SetInt32("width", t.width), format.SetInt32("height", t.height);
    if (!t.codecSetup.empty()) {
        Buffer setup(const_cast<uint8_t*>(t.codecSetup.data()), t.codecSetup.size());
        setup.SetRange(0, (int)t.codecSetup.size());
        format.SetBuffer("csd-0", &setup);
    }
    const auto codec = host::CreateCodec(t.mime == "video/avc" ? DecoderType_VideoAvc : t.mime == "video/x-vnd.on2.vp8" ? DecoderType_VideoVp8 : DecoderType_VideoVp9, format, &status);
    Require(codec && status == Status_Success, "no decoder for the film");
    const int64_t wanted = (int64_t)(second * 1e6);
    film->Seek(wanted);
    host::Packet packet;
    host::Frame frame;
    for (bool more = true;;) {
        if (codec->Receive(&frame) == Status_Success) {
            if (frame.timeUs < wanted && more) continue;
            Picture p{frame.width, frame.height, std::vector<uint8_t>((size_t)frame.width * frame.height * 4)};
            constexpr int kOrder[4] = {0, 1, 2, 3};
            host::FrameToRgb32(frame, p.width, p.height, p.rgba.data(), kOrder);
            return p;
        }
        Require(more, "the film ends before its picture");
        do more = film->ReadPacket(&packet);
        while (more && packet.track != track);
        codec->Send(more ? packet.data.data() : nullptr, more ? packet.data.size() : 0, packet.timeUs, !more);
    }
}

// The part (x, y, w, h) of the picture in another size, each point the mean of what it covers
std::vector<uint8_t> Scaled(const Picture& p, float x, float y, float w, float h, int width, int height) {
    std::vector<uint8_t> out((size_t)width * height * 4, 255);
    const int n = std::max(1, (int)std::ceil(w / (float)width));
    for (int j = 0; j < height; j++)
        for (int i = 0; i < width; i++)
            for (int c = 0; c < 3; c++) {
                float sum = 0;
                for (int v = 0; v < n; v++)
                    for (int u = 0; u < n; u++) {
                        const float sx = std::clamp(x + ((float)i + ((float)u + 0.5f) / (float)n) * w / (float)width - 0.5f, 0.0f, (float)p.width - 1);
                        const float sy = std::clamp(y + ((float)j + ((float)v + 0.5f) / (float)n) * h / (float)height - 0.5f, 0.0f, (float)p.height - 1);
                        const int ax = (int)sx, ay = (int)sy, bx = std::min(ax + 1, p.width - 1), by = std::min(ay + 1, p.height - 1);
                        const float fx = sx - (float)ax, fy = sy - (float)ay;
                        auto at = [&](int px, int py) { return (float)p.rgba[((size_t)py * p.width + px) * 4 + c]; };
                        sum += (at(ax, ay) * (1 - fx) + at(bx, ay) * fx) * (1 - fy) + (at(ax, by) * (1 - fx) + at(bx, by) * fx) * fy;
                    }
                out[((size_t)j * width + i) * 4 + c] = (uint8_t)std::lround(sum / (float)(n * n));
            }
    return out;
}

// The sign "play" over the picture, as the game's own have it: left edge, right corner and half its height as parts of the width. Then the rows from
// the lowest on, as the game stores what its menus show.
void Finish(std::vector<uint8_t>* picture, int width, int height, float left, float right, float half) {
    std::vector<uint8_t>& p = *picture;
    const float w = (float)width, round = 0.012f * w * half / 0.12f;
    const float x[3] = {left * w + round, left * w + round, right * w - 1.8f * round}, y[3] = {-half * w + 1.6f * round, half * w - 1.6f * round, 0};
    for (int j = 0; j < height; j++)
        for (int i = 0; i < width; i++) {
            const float px = (float)i + 0.5f, py = (float)j + 0.5f - (float)height / 2;
            float d = 1e9f;
            bool in = true;
            for (int a = 0; a < 3; a++) {
                const int b = (a + 1) % 3;
                const float ex = x[b] - x[a], ey = y[b] - y[a], qx = px - x[a], qy = py - y[a], along = std::clamp((qx * ex + qy * ey) / (ex * ex + ey * ey), 0.0f, 1.0f);
                d = std::min(d, std::hypot(qx - along * ex, qy - along * ey));
                in = in && ex * qy - ey * qx <= 0;
            }
            const float much = 0.55f * std::clamp(round + 0.5f - (in ? -d : d), 0.0f, 1.0f);
            for (int c = 0; much > 0 && c < 3; c++) {
                uint8_t& v = p[((size_t)j * width + i) * 4 + c];
                v = (uint8_t)std::lround((float)v + (225 - (float)v) * much);
            }
        }
    const size_t row = (size_t)width * 4;
    for (int j = 0; j < height / 2; j++) std::swap_ranges(p.begin() + j * (ptrdiff_t)row, p.begin() + (j + 1) * (ptrdiff_t)row, p.begin() + (height - 1 - j) * (ptrdiff_t)row);
}

Bytes Tiled(const Bytes& rows, int width, int height, int format) {  // as the console lays it out in memory
    nvn::TextureDesc d{};
    d.target = nvn::kTarget2D, d.width = width, d.height = height, d.depth = 1, d.levels = 1, d.format = format, d.samples = 1;
    Bytes out(nvn::TextureStorageSize(d), '\0');
    nvn::CopyLevel(nvn::LayoutOf(d, (uint8_t*)out.data(), 0), (uint8_t*)const_cast<char*>(rows.data()), true);
    return out;
}
NewAsset Texture(const Stored& like, const Bytes& guid, int width, int height, int format, int nvnFormat, const Bytes& rows) {
    NewAsset a{like.entry, like.about, like.data};
    Bytes& t = a.data;
    Require(!t.compare(20, 4, "TXTR") && !t.compare(32, 4, "HEAD") && a.about.size() >= 32 && Get<uint32_t>(t, 56) == 1 && Get<int>(t, 64) == width && Get<int>(t, 68) == height &&
                Get<uint32_t>(t, 72) == 1 && Get<int>(t, 80) == 1,
            "picture of the game's first film");
    Set(t, 84, (uint32_t)rows.size());
    Store(&t, &a.about, format, Tiled(rows, width, height, nvnFormat), CodeTables());
    a.entry.replace(4, 16, guid);
    Set(a.entry, 36, (uint64_t)t.size()), Set(a.entry, 44, (uint64_t)t.size()), Set(a.entry, 52, (uint64_t)0);
    return a;
}

// The two pictures: from the cache, else made and put there
void Pictures(const Film& film, const std::filesystem::path& file, uint64_t from, uint64_t size, const std::filesystem::path& cache, Bytes* small, Bytes* large) {
    constexpr size_t kSmallSize = (size_t)kSmall * kSmall * 4, kLargeSize = (size_t)kLargeWidth * kLargeHeight / 2;
    char name[64];
    std::snprintf(name, sizeof name, "%.8s_%d_%d_2.bin", film.movie, (int)std::lround(film.second * 100), (int)std::lround(film.middle * 100));
    std::ifstream had(cache / name, std::ios::binary);
    Bytes both(kSmallSize + kLargeSize, '\0');
    if (!had || !had.read(both.data(), (std::streamsize)both.size()) || had.peek() != EOF) {
        const Picture p = FrameOf(file, from, size, film.second);
        const float w = (float)p.width, h = (float)p.height, side = w / 2.4f;  // the films are wider than the screen, with black above and below
        auto a = Scaled(p, std::clamp(film.middle * w - side / 2, 0.0f, w - side), (h - side) / 2, side, side, kSmall, kSmall);
        Finish(&a, kSmall, kSmall, 0.29f, 0.73f, 0.27f);
        both.assign((const char*)a.data(), a.size());
        auto b = Scaled(p, 0, 0, w, h, kLargeWidth, kLargeHeight);
        Finish(&b, kLargeWidth, kLargeHeight, 0.412f, 0.588f, 0.119f);
        both += Bc1(b.data(), kLargeWidth, kLargeHeight);
        std::error_code none;
        std::filesystem::create_directories(cache, none);
        std::ofstream out(cache / name, std::ios::binary);
        out.write(both.data(), (std::streamsize)both.size());
        out.close();
        if (!out) std::filesystem::remove(cache / name, none);
    }
    *small = both.substr(0, kSmallSize), *large = both.substr(kSmallSize);
}

}  // namespace

const std::vector<Film>& Films() {
    static const std::vector<Film> films{
        {"27c50863"},
        {nullptr, "00b7402c22cdb347b8489062e5bdb6c7", "Gal Fed/gf_1080_hangar.pak", -6, "de2a9658c4f6680bb6048f5cb9a92d80", 10.7},
        {"c2fd57c7"},
        {"c07fb4fb"},
        {"fe7aa5ea"},
        {"9afa23d5"},
        {nullptr, "f27d82f7368fb343a9c3c1d68e9421af", "Sol Valley/sv_1030_furyGreenExterior.pak", -5, "5bf1f5c4ae496301af027ebd5647484b", 32.1, 0.55f},
        {"27b392b3"},
        {"46501ef9"},
        {"ee1d5027"},
        {"79126f1f"},
        {nullptr, "1ccb347517726748a94627370bb8f74a", "Flare Pool/fp_3140_controlRoom.pak", -5, "8b035aa4e4352001930d012aa7d7d78f", 24.6, 0.42f},
        {"bf8496e9"},
        {nullptr, "d05a95c98b42e84abb5b7581b00a9dcb", "Sol Valley/sv_5000_greatMine_troopers_00.pak", -6, "358773f16af0f90daf0b1efd2aadbe9c", 27.9, 0.5f},
        {nullptr, "912ec16b1c83f5428d3087fec688aa0c", "ZoneTransitions/sv_1080_gm_1010_1st.pak", -5, "18a5eb94dd2c580a880edaaec23bb67a", 65.7, 0.25f},
        {nullptr, "96f2d39cdf57fc44bca17789a260f5de", "ZoneTransitions/gm_3070_sv_1080.pak", -5, "b3178f1fa943d00f9b0ef925d3c9296c", 37.5},
        {nullptr, "df2a62b516e0b440b18051aed1851838", "Fury Green/fg_3040_baseCamp.pak", -4, "e3c593b05d1cda079e04a47adb871a97", 66.1},
        {nullptr, "9dc042246c208d479a0a42f0efb3cc94", "Chrono Tower/ct_3010_vestibule.pak", -8, "531f370cae5e52098f02148d959a362b", 9.7},
        {"2ed20143"},
        {nullptr, "050c0a98645beb42bc7dea7f9f6d5f95", "Chrono Tower/ct_2010_pinnacle.pak", -8, "ce1cf8bdb04d5d098604193b3e9d94ab", 64.1},
        {"e4ec82bc"},
        {nullptr, "89f05dc68538784cbd703d2521df4031", "Chrono Tower/ct_2020_bossArena.pak", -5, "db20a3dbe0421207b20e0adcbedbb2be", 22.6, 0.3f},
        {"d29b76c8"},
        {"cdf9d8f1"},
        {"8e5e110f"},
        {"c863068b"},
        {"9efd03dd"},
        // drawn by the game itself; the numbers of those before stay
        {"7aec995de18b0b4fb2542331b318a0d1", nullptr, nullptr, 0, "8185d41b4616e50db0051f20b960e1bb", 0, 0.5f, "aberax", "269f113bf586d14cb0198d9c97ce253f"},
        {"8e608dffcfb7c14794a0513b25704882", nullptr, nullptr, 0, "86e1af3d1f7d9e0db4039cfc38bed07f", 0, 0.5f, "rescue", "598712a0adb9e3489e1806b29351cede"},
        {nullptr, "00b7402c22cdb347b8489062e5bdb6c7", "Gal Fed/gf_1080_hangar.pak", 0, "de2a9658c4f6680bb6048f5cb9a92d80", 32, 0.45f, "ending"},
    };
    return films;
}
const std::vector<int>& FilmOrder() {  // as the story tells them
    static const std::vector<int> order = [] {
        std::vector<int> all;
        for (int n = 0; n < (int)Films().size(); n++)
            if (!Films()[(size_t)n].watch) all.push_back(n);
        const auto before = [&](int film, int live) { all.insert(std::find(all.begin(), all.end(), film), live); };
        before(1, 27), before(2, 29), before(3, 28);
        return all;
    }();
    return order;
}

bool Seen(int film, const std::filesystem::path& save) {
    if (film < 0 || film >= (int)Films().size() || !Films()[(size_t)film].scene) return false;
    // the part of the save that all slots share: 'SYST', the last slot, how many scenes, their GUIDs
    std::ifstream f(save / "save.bin", std::ios::binary);
    Bytes d(64 << 10, '\0');
    f.read(d.data(), (std::streamsize)d.size());
    d.resize((size_t)f.gcount());
    const size_t at = d.find("SYST");
    if (at == Bytes::npos || at + 12 > d.size()) return false;
    const Bytes scene = Hex(Films()[(size_t)film].scene);
    const size_t n = std::min<size_t>(Get<uint32_t>(d, at + 8), (d.size() - at - 12) / 16);
    for (size_t i = 0; i < n; i++)
        if (!d.compare(at + 12 + 16 * i, 16, scene)) return true;
    return false;
}

Bytes Bc1(const uint8_t* rgba, int width, int height) {
    Bytes out((size_t)((width + 3) / 4) * ((height + 3) / 4) * 8, '\0');
    size_t at = 0;
    for (int by = 0; by < height; by += 4)
        for (int bx = 0; bx < width; bx += 4, at += 8) {
            float t[16][3], mean[3] = {}, m[3][3] = {};
            for (int i = 0; i < 16; i++)
                for (int c = 0; c < 3; c++) {
                    t[i][c] = rgba[((size_t)std::min(by + i / 4, height - 1) * width + std::min(bx + i % 4, width - 1)) * 4 + c];
                    mean[c] += t[i][c] / 16;
                }
            for (const auto& p : t)
                for (int a = 0; a < 3; a++)
                    for (int b = 0; b < 3; b++) m[a][b] += (p[a] - mean[a]) * (p[b] - mean[b]);
            float axis[3] = {1, 1, 1};  // the direction the colours spread in most
            for (int n = 0; n < 6; n++) {
                float next[3] = {}, most = 0;
                for (int a = 0; a < 3; a++) {
                    for (int b = 0; b < 3; b++) next[a] += m[a][b] * axis[b];
                    most = std::max(most, std::fabs(next[a]));
                }
                if (most < 1e-3f) break;
                for (int a = 0; a < 3; a++) axis[a] = next[a] / most;
            }
            const float length = axis[0] * axis[0] + axis[1] * axis[1] + axis[2] * axis[2];
            float low = 0, high = 0;
            for (const auto& p : t) {
                const float d = ((p[0] - mean[0]) * axis[0] + (p[1] - mean[1]) * axis[1] + (p[2] - mean[2]) * axis[2]) / length;
                low = std::min(low, d), high = std::max(high, d);
            }
            const float inset = (high - low) / 32;
            auto pack = [&](float d) {
                const float r = mean[0] + axis[0] * d, g = mean[1] + axis[1] * d, b = mean[2] + axis[2] * d;
                auto bits = [](float v, int most) { return (uint32_t)std::clamp((int)std::lround(v * (float)most / 255), 0, most); };
                return (uint16_t)(bits(r, 31) << 11 | bits(g, 63) << 5 | bits(b, 31));
            };
            uint16_t c0 = pack(high - inset), c1 = pack(low + inset);
            if (c0 < c1) std::swap(c0, c1);
            uint32_t which = 0;
            if (c0 != c1) {  // the larger number first: four colours
                float palette[4][3];
                for (int k = 0; k < 2; k++) {
                    const uint16_t v = k ? c1 : c0;
                    palette[k][0] = (float)(v >> 11) * 255 / 31, palette[k][1] = (float)(v >> 5 & 63) * 255 / 63, palette[k][2] = (float)(v & 31) * 255 / 31;
                }
                for (int c = 0; c < 3; c++) palette[2][c] = (2 * palette[0][c] + palette[1][c]) / 3, palette[3][c] = (palette[0][c] + 2 * palette[1][c]) / 3;
                for (int i = 0; i < 16; i++) {
                    float best = 1e9f;
                    uint32_t k = 0;
                    for (uint32_t j = 0; j < 4; j++) {
                        float d = 0;
                        for (int c = 0; c < 3; c++) d += (t[i][c] - palette[j][c]) * (t[i][c] - palette[j][c]);
                        if (d < best) best = d, k = j;
                    }
                    which |= k << (2 * i);
                }
            }
            Set(out, at, c0), Set(out, at + 2, c1), Set(out, at + 4, which);
        }
    return out;
}

std::vector<GalleryFilm> MakeFilms(const std::filesystem::path& romfs, const std::filesystem::path& cache, const std::vector<std::string>& watch) {
    std::ifstream f(romfs / kFrontEnd, std::ios::binary);
    const Bytes contents = ReadContents(f);
    const Stored smallLike = Take(f, contents, "TXTR", Hex(kSmallLike), true), largeLike = Take(f, contents, "TXTR", Hex(kLargeLike), true);
    std::vector<int> wanted;
    for (int n = 0; n < (int)Films().size(); n++)
        if (const Film& film = Films()[(size_t)n]; film.watch ? std::find(watch.begin(), watch.end(), film.watch) != watch.end() : film.movie != nullptr) wanted.push_back(n);
    std::vector<GalleryFilm> made(wanted.size());
    std::atomic<size_t> next{0};
    auto work = [&] {
        for (size_t i; (i = next++) < wanted.size();) {
            const Film& film = Films()[(size_t)wanted[i]];
            if (!film.movie) {  // with pictures of the gallery's own
                made[i] = {wanted[i], {}, Hex(film.picture), Hex(film.large), {}};
                continue;
            }
            const Bytes of = Hex(film.watch ? film.scene : film.movie);
            GalleryFilm g{wanted[i], film.watch ? Bytes() : Own(of, 0), Own(of, 1), Own(of, 2), {}};
            try {
                const std::filesystem::path file = romfs / "Worlds/Suits" / film.package;
                std::ifstream p(file, std::ios::binary);
                Stored movie = Take(p, ReadContents(p), "FMV0", Hex(film.movie), false);
                const uint64_t size = Get<uint64_t>(movie.entry, 44), skip = FilmAt(p, movie.from);
                Bytes small, large;
                Pictures(film, file, movie.from + skip, size - skip, cache, &small, &large);
                g.assets.push_back(Texture(smallLike, g.small, kSmall, kSmall, kRgba8Srgb, nvn::kFormatRGBA8_SRGB, small));
                g.assets.push_back(Texture(largeLike, g.large, kLargeWidth, kLargeHeight, kBc1Srgb, nvn::kFormatBC1_RGB + 5, large));
                if (!film.watch) {
                    NewAsset a{movie.entry, movie.about, {}, Utf8Path(file), movie.from};
                    a.entry.replace(4, 16, g.movie);
                    g.assets.push_back(std::move(a));
                }
                made[i] = std::move(g);
            } catch (const std::exception& e) {
                Log("gallery: without the film %.8s: %s", film.movie, e.what());
            }
        }
    };
    std::vector<std::thread> threads;
    for (unsigned n = std::clamp(std::thread::hardware_concurrency() / 2, 1u, 4u); n > 1; n--) threads.emplace_back(work);
    work();
    for (std::thread& t : threads) t.join();
    std::erase_if(made, [](const GalleryFilm& g) { return g.small.empty(); });
    return made;
}

}  // namespace port::pcmenu
