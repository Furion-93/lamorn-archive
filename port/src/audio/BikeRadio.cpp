// More music for the bike's radio: port/BikeRadio.h. The game's own music is read out of the player's packages: CSMP assets, stereo DSP-ADPCM in
// blocks. Nothing of it is in the port: the table below only names assets.
#include "port/BikeRadio.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <chrono>
#include <cmath>
#include <condition_variable>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <optional>
#include <set>
#include <thread>

#include "../pcmenu/Package.h"
#include "Music.h"
#include "port/Port.h"

namespace port::bikeradio {
namespace {

using pcmenu::Bytes;
using pcmenu::Get;

struct GameRow {
    const char* key;
    const char* package;
    const char* guid;
};
constexpr char kGreen[] = "Worlds/Suits/Fury Green/zone_furyGreen.pak", kForge[] = "Worlds/Suits/Volt Forge/zone_voltForge.pak",
               kIce[] = "Worlds/Suits/Ice Belt/zone_iceBelt.pak", kFlare[] = "Worlds/Suits/Flare Pool/zone_flarePool.pak",
               kMine[] = "Worlds/Suits/Great Mine/zone_greatMine.pak", kSol[] = "Worlds/Suits/Sol Valley/zone_solValley.pak",
               kTower[] = "Worlds/Suits/Chrono Tower/zone_chronoTower.pak", kStart[] = "Worlds/Suits/Gal Fed/zone_galFed.pak",
               kEverywhere[] = "Worlds/Suits/universeRoom.pak", kShared[] = "Preload/DuplicateData.pak";
// Pieces that play in an area and last a while; those of fights, scenes and finds are too short, or belong together with others. They have no
// names in the game: the area and a number. The last two are what the places without a title play in the game itself.
constexpr GameRow kGame[] = {
    {"Zone_1", kGreen, "3f277ebe9ed3ad4296564c95ffc64851"},      {"Zone_1", kGreen, "25f596620314684e8a2e8a9ea27c2610"},
    {"Zone_1", kGreen, "0ee6fdaf3e58934ebb754f10235c59ec"},      {"Zone_1", kGreen, "75b2974347fd9e44815ca7e5035e56ac"},
    {"Zone_1", kGreen, "319e17d069b926428d14d767779b6359"},      {"Zone_2", kForge, "874e6eae78a06f439f3526225294fc29"},
    {"Zone_2", kForge, "2c998aae8fba054285015490e225b7a5"},      {"Zone_3", kFlare, "0415e439b8724b43a08b769231be8aa2"},
    {"Zone_3", kFlare, "b371c5647394b84db1802a4db2610977"},      {"Zone_3", kFlare, "6f323ed2f88f4f4d9094e72c4bb8d6db"},
    {"Zone_3", kFlare, "d1dbd54f7fafbc4ab8c41fecfcbe3f37"},      {"Zone_3", kEverywhere, "ba6d5b5319e1c148ba5817f25f0db1cc"},
    {"Zone_4", kIce, "f0cbb4bdcfad5f47b2508ee77f71e30d"},        {"Zone_4", kIce, "31e74edc92527b45a4df63da5517dcee"},
    {"Zone_4", kIce, "06bc524b9bb96245951ba424bf0540d9"},        {"Zone_4", kIce, "5e0fb924155c4146a73540af2dd85ab6"},
    {"Zone_4", kIce, "f4af579da15b24479cd95f713401dcb6"},        {"Zone_5", kMine, "ef941a2ac3587a45b5d0eeaf9643fd55"},
    {"Zone_5", kMine, "67e0ca36af11dc4a8f2a1f7fd01f4418"},       {"Zone_5", kMine, "569df1f832eb25438356bce5300d4999"},
    {"Zone_6", kSol, "d4a09fcbea10c442913a1d82c06a6a80"},        {"Zone_6", kSol, "e5ac116590b5b8499185b816a2400173"},
    {"Zone_0", kTower, "e6a41dd4a897134e89775c339efea1d0"},      {"Zone_0", kShared, "c56ec956ebcc4c4cb0478b2fcf9ab7d0"},
    {"Zone_0", kTower, "d9dfb1b7e89a594ead835e7be5352306"},      {"Zone_0", kShared, "5650a62f3ca3fa428fe0fffa442fec6d"},
    {"Zone_0", kEverywhere, "7b1964f9cc5a9744a4a0b2f2e151abbf"}, {"Zone_7", kStart, "767cd804a5d59949a83d834df2a3fba1"},
    {"Zone_7", kTower, "a61bb906c45e9f44af397bc135d0598d"},      {"R_Bonus", kEverywhere, "fcab69d18a8f4e48b17ffeb66bbfdad9"},
    {"R_Bonus", kEverywhere, "001e01499d5a4a469873c3e9349b8b67"},
};

// The coefficients of the sounds of the two places, left and right (64 bit FNV-1a of 32 bytes)
constexpr uint64_t kVoices[kPlaces * 2] = {0xd76c7f760b84e287, 0x8edfb7c84638dc41, 0xb8d425e1a6252253, 0xe3006e26157d8ef2};
uint64_t Hash(const void* p, size_t size) {
    uint64_t h = 0xcbf29ce484222325;
    for (size_t i = 0; i < size; i++) h = (h ^ ((const uint8_t*)p)[i]) * 0x100000001b3;
    return h;
}

Bytes FromHex(const char* s) {
    Bytes out;
    for (; s[0] && s[1]; s += 2) out += (char)std::stoi(std::string(s, 2), nullptr, 16);
    return out;
}

// ---- a piece of the game: FMTA (channels), RAS3 (blocks and the loop), DATA (a DSP header of 0x80 bytes per channel, then the blocks: one part per
// channel in each)
class GamePiece final : public Music {
public:
    GamePiece(const GameRow& row, bool loop) : mFile(HostPath(GetConfig().romPath) / row.package, std::ios::binary) {
        const Bytes contents = pcmenu::ReadContents(mFile), guid = FromHex(row.guid);
        uint64_t at = 0, size = 0;
        for (const pcmenu::Asset& a : pcmenu::Assets(contents))
            if (a.type == "CSMP" && a.guid == guid && a.size == a.stored) at = a.offset, size = a.size;
        pcmenu::Require(at != 0, "the music is not in the package");
        const Bytes head = pcmenu::ReadPart(mFile, at, 32);
        pcmenu::Require(!head.compare(0, 4, "RFRM") && !head.compare(20, 4, "CSMP"), "no sound");
        int channels = 0;
        for (uint64_t p = 32; p + 24 <= size;) {
            const Bytes chunk = pcmenu::ReadPart(mFile, at + p, 24), name = chunk.substr(0, 4);
            const uint64_t length = Get<uint64_t>(chunk, 4), data = at + p + 24;
            pcmenu::Require(length <= size - p - 24, "size of a chunk");
            if (name == "FMTA") {
                channels = (uint8_t)pcmenu::ReadPart(mFile, data, 4)[2];
            } else if (name == "RAS3") {
                const Bytes b = pcmenu::ReadPart(mFile, data, 36);
                mBlock = Get<uint32_t>(b, 0), mBlocks = Get<uint32_t>(b, 4), mPerBlock = Get<uint32_t>(b, 8);
                mLoopStart = (int64_t)Get<uint32_t>(b, 20) * mPerBlock + Get<uint32_t>(b, 24);
                mLoopEnd = (int64_t)Get<uint32_t>(b, 28) * mPerBlock + Get<uint32_t>(b, 32) + 1;  // the last one of the loop; without one: 0
            } else if (name == "DATA") {
                pcmenu::Require(length > 0x100, "size of the sound");
                const Bytes b = pcmenu::ReadPart(mFile, data, 0x100);
                mLength = Get<uint32_t>(b, 0), mRate = (int)Get<uint32_t>(b, 8);
                for (int c = 0; c < 2; c++) std::memcpy(mFactors[c], b.data() + 0x80 * c + 0x1C, 32);
                mData = data + 0x100, mSize = length - 0x100;
            }
            p += 24 + length;
        }
        pcmenu::Require(channels == 2 && mBlock && mBlock <= 1u << 20 && mPerBlock == mBlock / 16 * 14 && mRate >= 8000 && mRate <= 48000 &&
                            (uint64_t)mBlock * mBlocks <= mSize && mLength > 0 && mLength <= (int64_t)mBlocks * mPerBlock,
                        "an unknown kind of sound");
        if (mLoopEnd <= mLoopStart + mRate || mLoopEnd > (int64_t)mBlocks * mPerBlock) mLoopStart = 0, mLoopEnd = mLength;
        mLength = std::max(mLength, mLoopEnd);  // the header counts without what stands before the first beat
        if (!loop) mLoopEnd = -1;
    }
    int Rate() const override { return mRate; }
    bool Rewind() override { return mPosition = 0, mLast = {}, mFade = mFaded = 0, true; }
    int Read(float* stereo, int frames) override {
        int done = 0;
        while (done < frames) {
            if (mPosition == mLoopEnd) {  // what goes on behind the loop fades out over its start: some pieces would click there
                mFade = (int)std::min<int64_t>(kFade, (int64_t)mBlocks * mPerBlock - mLoopEnd);
                Take(mBehind, mFade);
                mPosition = mLoopStart, mLast = mAtLoop, mFaded = 0;
            }
            if (mPosition >= mLength) break;
            if (mPosition == mLoopStart) mAtLoop = mLast;
            const int64_t end = mPosition < mLoopStart ? mLoopStart : mLoopEnd >= 0 ? mLoopEnd : mLength;
            const int run = (int)std::min<int64_t>(frames - done, end - mPosition);
            float* const out = stereo + done * 2;
            Take(out, run);
            for (int i = 0; i < run && mFaded < mFade; i++, mFaded++) {
                const float in = ((float)mFaded + 0.5f) / (float)mFade;
                for (int c = 0; c < 2; c++) out[i * 2 + c] = out[i * 2 + c] * in + mBehind[mFaded * 2 + c] * (1 - in);
            }
            done += run;
        }
        return done;
    }

private:
    struct Last {
        int before[2][2] = {};
    };
    void Take(float* stereo, int frames) {
        for (int done = 0; done < frames;) {
            const int64_t block = mPosition / mPerBlock, in = mPosition % mPerBlock;
            const int run = (int)std::min<int64_t>(frames - done, mPerBlock - in);
            if (block != mLoaded) mBuffer = pcmenu::ReadPart(mFile, mData + (uint64_t)block * mBlock, mBlock), mLoaded = block;
            for (int c = 0; c < 2; c++) Decode(c, (int)in, run, stereo + done * 2 + c);
            mPosition += run, done += run;
        }
    }
    void Decode(int channel, int at, int run, float* out) {
        const uint8_t* data = (const uint8_t*)mBuffer.data() + mBlock / 2 * (uint32_t)channel;
        int a = mLast.before[channel][0], b = mLast.before[channel][1];
        for (int i = at; i < at + run; i++, out += 2) {
            const uint8_t* frame = data + i / 14 * 8;
            const int n = i % 14, half = n & 1 ? frame[1 + n / 2] & 15 : frame[1 + n / 2] >> 4;
            const int16_t* f = mFactors[channel] + (frame[0] >> 4 & 7) * 2;
            const int s = std::clamp((((half >= 8 ? half - 16 : half) * (1 << (frame[0] & 15)) * 2048) + 1024 + f[0] * a + f[1] * b) >> 11, -32768, 32767);
            b = a, a = s;
            *out = (float)s / 32768;
        }
        mLast.before[channel][0] = a, mLast.before[channel][1] = b;
    }

    static constexpr int kFade = 240;
    std::ifstream mFile;
    float mBehind[kFade * 2] = {};
    int mFade = 0, mFaded = 0;
    uint32_t mBlock = 0, mBlocks = 0, mPerBlock = 0;
    uint64_t mData = 0, mSize = 0;
    int64_t mLength = 0, mLoopStart = 0, mLoopEnd = 0, mPosition = 0, mLoaded = -1;
    int mRate = 0;
    int16_t mFactors[2][16] = {};
    Bytes mBuffer;
    Last mLast, mAtLoop;
};

// ---- to 48 kHz: 32 values around each place, Blackman window, with a lower limit when the source has more than the mixer
constexpr int kRate = 48000;
class ToMixer {
public:
    explicit ToMixer(int rate) : mStep((double)rate / kRate) {
        if (rate == kRate) return;
        const double pi = 3.14159265358979323846, limit = 0.95 * std::min(1.0, 1 / mStep);
        mTable.resize((kPhases + 1) * kTaps);
        for (int p = 0; p <= kPhases; p++) {
            double sum = 0;
            float* row = &mTable[(size_t)(p * kTaps)];
            for (int t = 0; t < kTaps; t++) {
                const double x = t - (kTaps / 2 - 1) - (double)p / kPhases, y = std::clamp(x / (kTaps / 2), -1.0, 1.0);
                const double v = (x == 0 ? limit : std::sin(pi * x * limit) / (pi * x)) * (0.42 + 0.5 * std::cos(pi * y) + 0.08 * std::cos(2 * pi * y));
                row[t] = (float)v, sum += v;
            }
            for (int t = 0; t < kTaps; t++) row[t] = (float)(row[t] / sum);
        }
        mIn.assign((size_t)(kTaps / 2 - 1) * 2, 0.0f);
    }
    void Put(const float* stereo, int frames, std::vector<float>* out) {
        if (mTable.empty()) return void(out->insert(out->end(), stereo, stereo + frames * 2));
        mIn.insert(mIn.end(), stereo, stereo + frames * 2);
        const int have = (int)(mIn.size() / 2);
        for (; (int)mAt + kTaps < have; mAt += mStep) {
            const int first = (int)mAt;
            const float* row = &mTable[(size_t)((int)((mAt - first) * kPhases + 0.5) * kTaps)];
            const float* in = &mIn[(size_t)first * 2];
            float left = 0, right = 0;
            for (int t = 0; t < kTaps; t++) left += in[t * 2] * row[t], right += in[t * 2 + 1] * row[t];
            out->push_back(left), out->push_back(right);
        }
        const int used = std::min((int)mAt, have);
        mIn.erase(mIn.begin(), mIn.begin() + used * 2), mAt -= used;
    }

private:
    static constexpr int kTaps = 32, kPhases = 512;
    double mStep, mAt = 0;
    std::vector<float> mTable, mIn;
};

// ---- a place of the radio: a thread reads ahead, the mixer takes from the ring
constexpr int64_t kRing = kRate * 2;

class Stream {
public:
    Stream(const Piece& piece, bool once) : mPiece(piece), mOnce(once), mRing((size_t)kRing * 2), mThread([this] { Run(); }) {}
    ~Stream() {
        {
            std::lock_guard lock(mLock);
            mStop = true;
        }
        mWake.notify_all();
        mThread.join();
    }
    const Piece& What() const { return mPiece; }
    bool Ended() const { return mDone && mRead >= mWritten; }
    bool Failed() const { return mFailed; }
    // only the mixer
    void Mix(int channel, float* out, int n) {
        if (!mUsed) mTill = mWritten.load(std::memory_order_acquire);  // once for both channels: the reader goes on meanwhile
        const int64_t from = mRead, have = std::clamp<int64_t>(mTill - from, 0, n);
        for (int64_t i = 0; i < have; i++) out[i] = mRing[(size_t)((from + i) % kRing * 2 + channel)];
        std::fill(out + have, out + n, 0.0f);
        mUsed = true;
    }
    void End(int n) {
        if (!mUsed) return;
        mUsed = false;
        mRead = std::min<int64_t>(mRead + n, mTill);
        mWake.notify_one();
    }

private:
    std::unique_ptr<Music> Open() const {
        if (mPiece.game >= 0) return std::make_unique<GamePiece>(kGame[mPiece.game], !mOnce);
        return OpenMusicFile(mPiece.file);
    }
    // As loud as the game's radio: its five pieces have about -17 dB on average. Measured on the first minutes; quiet stretches do not count.
    static float Gain(Music& music) {
        std::vector<float> b((size_t)music.Rate() / 5 * 2);
        double sum = 0;
        int parts = 0;
        float peak = 0;
        for (int i = 0; i < 5 * 120; i++) {
            const int n = music.Read(b.data(), (int)b.size() / 2);
            if (n <= 0) break;
            double part = 0;
            for (int k = 0; k < n * 2; k++) part += (double)b[(size_t)k] * b[(size_t)k], peak = std::max(peak, std::abs(b[(size_t)k]));
            part /= n * 2;
            if (part > 1e-5) sum += part, parts++;  // -50 dB
        }
        if (!parts || !music.Rewind()) return 1;
        const double wanted = std::pow(10.0, (-17 - 10 * std::log10(sum / parts)) / 20);
        return (float)std::clamp(std::min(wanted, 0.98 / std::max(peak, 0.01f)), 0.1, 4.0);
    }
    void Run() {
        try {
            std::unique_ptr<Music> music = Open();
            if (!music) throw pcmenu::SceneError("it cannot be opened");
            const float gain = Gain(*music) * 32767;
            ToMixer convert(music->Rate());
            std::vector<float> in(4096 * 2), out;
            int64_t written = 0;
            bool any = false;
            while (true) {
                const int n = music->Read(in.data(), (int)in.size() / 2);
                if (n <= 0) {
                    if (mOnce || !any) break;
                    any = false;  // a file without sound would turn forever
                    if (!music->Rewind()) break;
                    continue;
                }
                any = true;
                out.clear();
                convert.Put(in.data(), n, &out);
                const int64_t frames = (int64_t)out.size() / 2;
                {
                    std::unique_lock lock(mLock);
                    while (!mStop && written + frames - mRead > kRing) mWake.wait_for(lock, std::chrono::milliseconds(100));  // the mixer does not take the lock
                    if (mStop) return;
                }
                for (int64_t i = 0; i < frames * 2; i++) mRing[(size_t)((written * 2 + i) % (kRing * 2))] = out[(size_t)i] * gain;
                mWritten.store(written += frames, std::memory_order_release);
            }
            if (!written) throw pcmenu::SceneError("it has no sound");
        } catch (const std::exception& e) {
            Log("bike radio: %s is left out: %s", mPiece.file.empty() ? kGame[mPiece.game].guid : mPiece.file.c_str(), e.what());
            mFailed = true;
        }
        mDone = true;
    }

    const Piece mPiece;
    const bool mOnce;
    std::vector<float> mRing;
    std::atomic<int64_t> mWritten{0}, mRead{0};
    std::atomic<bool> mDone{false}, mFailed{false};
    bool mUsed = false, mStop = false;
    int64_t mTill = 0;  // only the mixer: what there was at the first of its two channels
    std::mutex mLock;
    std::condition_variable mWake;
    std::thread mThread;
};

std::mutex gLock;  // the mixer holds it for a block
std::unique_ptr<Stream> gStream[kPlaces];

void Put(int place, std::unique_ptr<Stream> next) {
    if (place < 0 || place >= kPlaces) return;
    {
        std::lock_guard lock(gLock);
        std::swap(gStream[place], next);
    }  // the old one ends its thread here, without the lock
}
template <class F>
bool Ask(int place, F f) {
    std::lock_guard lock(gLock);
    return place >= 0 && place < kPlaces && gStream[place] && f(*gStream[place]);
}

}  // namespace

std::vector<Piece> GameMusic() {
    std::vector<Piece> out;
    std::set<std::string> missing;
    for (int i = 0; i < (int)std::size(kGame); i++) {
        std::error_code ec;
        if (!std::filesystem::exists(HostPath(GetConfig().romPath) / kGame[i].package, ec)) {
            if (missing.insert(kGame[i].package).second) Log("bike radio: there is no package %s", kGame[i].package);
            continue;
        }
        Piece p;
        p.game = i, p.key = kGame[i].key, p.number = 1;
        for (int k = 0; k < i; k++) p.number += !std::strcmp(kGame[k].key, p.key);
        out.push_back(p);
    }
    return out;
}

std::string Folder() {
    std::filesystem::path p = HostPath(GetConfig().savePath).lexically_normal();
    if (!p.has_filename()) p = p.parent_path();
    return Utf8Path((p.parent_path() / "music").lexically_normal());
}

std::vector<Piece> OwnMusic() {
    namespace fs = std::filesystem;
    std::vector<Piece> out;
    std::error_code ec;
    const fs::path folder = HostPath(Folder());
    fs::create_directories(folder, ec);
    std::vector<fs::path> files;
    for (fs::recursive_directory_iterator i(folder, fs::directory_options::skip_permission_denied, ec), end; !ec && i != end; i.increment(ec)) {
        if (files.size() >= 500) break;
        std::error_code e;
        if (i->is_regular_file(e) && Utf8Path(i->path().filename())[0] != '.') files.push_back(i->path());
    }
    std::sort(files.begin(), files.end());
    int others = 0;
    for (const fs::path& f : files) {
        std::string ending = Utf8Path(f.extension());
        for (char& c : ending)
            if (c >= 'A' && c <= 'Z') c = (char)(c + 32);
        static const std::set<std::string> kMusic = {".mp3", ".ogg", ".oga", ".opus", ".flac", ".wav", ".m4a", ".aac", ".wma", ".aif", ".aiff", ".mka"};
        Piece p;
        p.file = Utf8Path(f);
        if (!kMusic.contains(ending) || !ReadMusicTitle(p.file, &p.text)) {
            others++;
            continue;
        }
        if (p.text.empty()) p.text = Utf8Path(f.stem());
        out.push_back(std::move(p));
    }
    Log("bike radio: %zu pieces in %s, %d other files", out.size(), Folder().c_str(), others);
    return out;
}

void Play(int place, const Piece& piece, bool once) { Put(place, std::make_unique<Stream>(piece, once)); }
void Stop(int place) { Put(place, nullptr); }
bool Playing(int place, Piece* piece) {
    return Ask(place, [&](const Stream& s) { return *piece = s.What(), true; });
}
bool Ended(int place) {
    return Ask(place, [](const Stream& s) { return s.Ended(); });
}
bool Failed(int place) {
    return Ask(place, [](const Stream& s) { return s.Failed(); });
}

int Voice(const void* adpcm, size_t size) {
    if (!adpcm || size < 32) return -1;
    const uint64_t h = Hash(adpcm, 32);
    for (int i = 0; i < kPlaces * 2; i++)
        if (kVoices[i] == h) return i;
    return -1;
}
void Begin() { gLock.lock(); }
bool Mix(int voice, float* out, int samples) {
    Stream* s = gStream[voice / 2].get();
    if (s) s->Mix(voice & 1, out, samples);
    return s != nullptr;
}
void End(int samples) {
    for (auto& s : gStream)
        if (s) s->End(samples);
    gLock.unlock();
}

}  // namespace port::bikeradio
