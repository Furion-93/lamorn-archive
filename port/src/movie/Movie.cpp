// movie:: on the host (include/movie/Movie.h): Buffer, MediaData, Extractor and Decoder with the SDK's
// layouts and behaviour (subsdk0: movie::Buffer, NnMediaData, NnExtractor over NuMediaExtractor,
// DecoderImpl over MediaCodec). The container and codec work is in the backend (Backend.h).
#include "movie/Movie.h"

#include "Backend.h"
#include "nn/fs.h"
#include "nn/os.h"
#include "nvn/nvn_port.h"
#include "port/FilmRest.h"
#include "port/Port.h"
#include "port/Settings.h"
#include "port/TitleFilm.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

// ================================================================================================ globals

#if defined(__SSE2__) || defined(_M_X64)
#include <emmintrin.h>
#define MP4_MOVIE_SSE2 1
#endif

static std::atomic<int64_t> gFilmNs{-1};  // SteadyNs

static int64_t SteadyNs() {
    return nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).nanoseconds;  // stands still while the game does
}

double port::SecondsSinceFilm() {
    const int64_t last = gFilmNs.load(std::memory_order_relaxed);
    return last < 0 ? 1e9 : (double)(SteadyNs() - last) / 1e9;
}

namespace movie {

namespace {
struct Allocator {
    void* (*allocate)(size_t, size_t, void*) = nullptr;
    void (*free)(void*, void*) = nullptr;
    void* (*reallocate)(void*, size_t, void*) = nullptr;
    void* user = nullptr;
};
std::mutex gGlobalsMutex;
Allocator gAllocator;
uint64_t gCoreMask = 0;
std::atomic<int> gThreadPriority{16};  // nn::os default priority

// Owned Buffer memory (Buffer(size_t)): through the allocator the game set, like mm_internal_malloc
void* Allocate(size_t size) {
    std::lock_guard<std::mutex> lock(gGlobalsMutex);
    if (gAllocator.allocate) return port::GameCall(gAllocator.allocate)(size, 16, gAllocator.user);
    return std::malloc(size);
}
void Release(void* p) {
    if (!p) return;
    std::lock_guard<std::mutex> lock(gGlobalsMutex);
    if (gAllocator.free) port::GameCall(gAllocator.free)(p, gAllocator.user);
    else std::free(p);
}
}  // namespace

void SetAllocator(void* (*allocate)(size_t, size_t, void*), void (*free)(void*, void*),
                  void* (*reallocate)(void*, size_t, void*), void* user) {
    std::lock_guard<std::mutex> lock(gGlobalsMutex);
    gAllocator = Allocator{allocate, free, reallocate, user};
}
void SetCoreMask(uint64_t mask) {
    std::lock_guard<std::mutex> lock(gGlobalsMutex);
    gCoreMask = mask;  // the host scheduler places the decoder threads
}
void SetThreadPriority(int priority) { gThreadPriority = priority & 0xFF; }
int GetThreadPriority() { return gThreadPriority.load(); }

const char* StatusToString(Status status) {
    static const char* const k1000[] = {"Status_UnknownError", "Status_InvalidRange", "Status_OutOfMemory",
        "Status_OperationFailed", "Status_OperationDenied", "Status_BufferTooSmall", "Status_NotSupported",
        "Status_NotImplemented", "Status_NotFound", "Status_IoError", "Status_ErrorTimeOut", "Status_ErrorBadValue",
        "Status_FailedToConfigure", "Status_FailedToCreateThread", "Status_OutputBufferNotAvailable",
        "Status_InvalidStateTransition", "Status_OutputBuffersChanged", "Status_InputBufferNotAvailable"};
    static const char* const k2000[] = {"Status_EndOfStream", "Status_InvalidConfiguration", "Status_FailedToStart",
        "Status_FailedToStop", "Status_NullDecoder", "Status_FailedToInitialize", "Status_FailedToPrepare",
        "Status_FailedToCancelSetDataSource", "Status_SetDataSourceCancelled", "Status_PauseNotAllowed",
        "Status_SeekNotAllowed"};
    static const char* const k3000[] = {"Status_TrackNotFound", "Status_UnknownTrackType", "Status_InvalidSequence",
        "Status_NullExtractor"};
    static const char* const k4000[] = {"Status_UnsupportedMediaType", "Status_UnsupportedSampleRate",
        "Status_UnsupportedBitRate", "Status_UnsupportedProfile", "Status_FormatChanged", "Status_InvalidDimensions"};
    static const char* const k5000[] = {"Status_NotConnected", "Status_AlreadyConnected", "Status_UnknownHost",
        "Status_NotEnoughData", "Status_Malformed", "Status_Discontinuity", "Status_CanNotConnect",
        "Status_ConnectionLost", "Status_OutOfRange"};
    static const char* const k6000[] = {"Status_NullArgument", "Status_EncoderNotConfigured",
        "Status_FailedToRegisterHandler", "Status_AudioSampleRateNotSupported", "Status_AudioChannelCountNotSupported",
        "Status_AudioBitRateNotSupported", "Status_EncoderTypeNotSupported", "Status_AudioEncoderProfileNotSupported",
        "Status_EncoderCorrupted", "Status_InvalidBufferIndex", "Status_OutOfResource", "Status_AlreadyInitialized"};
    struct Range {
        int base;
        const char* const* names;
        int count;
    } ranges[] = {{0x1000, k1000, 18}, {0x2000, k2000, 11}, {0x3000, k3000, 4},
                  {0x4000, k4000, 6},  {0x5000, k5000, 9},  {0x6000, k6000, 12}};
    if (status == Status_Success) return "Status_Success";
    for (const Range& r : ranges)
        if (status >= r.base && status < r.base + r.count) return r.names[status - r.base];
    return "Unknown_Error";
}

// ================================================================================================= Buffer

Buffer::Buffer()
    : mOffset(0), mSize(0), mInt32Data(0), mUint32Data(0), mOwnsData(false), mCapacity(0), mInt64Data(0),
      mBase(nullptr), mNvnDev(nullptr), mNvnSync(nullptr) {}

Buffer::Buffer(size_t capacity) : Buffer() {
    mSize = (int32_t)capacity;
    mOwnsData = true;
    mCapacity = capacity;
    mBase = Allocate(capacity);
}

Buffer::Buffer(void* data, size_t capacity) : Buffer() {
    mSize = (int32_t)capacity;
    mCapacity = capacity;
    mBase = data;
}

Buffer::Buffer(const Buffer& other) : Buffer() { *this = other; }

Buffer& Buffer::operator=(const Buffer& other) {
    if (this == &other) return *this;
    if (mOwnsData) Release(mBase);
    mOffset = other.mOffset;
    mSize = other.mSize;
    mInt32Data = other.mInt32Data;
    mUint32Data = other.mUint32Data;
    mInt64Data = other.mInt64Data;
    mCapacity = other.mCapacity;
    mNvnDev = other.mNvnDev;
    mNvnSync = other.mNvnSync;
    mOwnsData = other.mOwnsData;
    if (other.mOwnsData) {  // a copy of owned memory owns a copy
        mBase = Allocate(other.mCapacity);
        if (mBase && other.mBase) std::memcpy(mBase, other.mBase, other.mCapacity);
    } else {
        mBase = other.mBase;
    }
    return *this;
}

Buffer::~Buffer() {
    if (mOwnsData) Release(mBase);
    mBase = nullptr;
}

void Buffer::SetRange(int offset, int size) {
    mOffset = offset;
    mSize = size;
}
void* Buffer::Base() const { return mBase; }
void* Buffer::Data() const { return static_cast<uint8_t*>(mBase) + mOffset; }
size_t Buffer::Capacity() const { return mCapacity; }
int Buffer::Size() const { return mSize; }
int Buffer::Offset() const { return mOffset; }
void Buffer::Swap(Buffer& other) { std::swap(*reinterpret_cast<uint8_t(*)[sizeof(Buffer)]>(this), *reinterpret_cast<uint8_t(*)[sizeof(Buffer)]>(&other)); }
void Buffer::SetDataAndCapacity(void* data, size_t capacity) {
    if (mOwnsData) {
        Release(mBase);
        mOwnsData = false;
    }
    mBase = data;
    mCapacity = capacity;
}
void Buffer::SetCapacity(size_t capacity) { mCapacity = capacity; }
int Buffer::GetInt32Data() const { return mInt32Data; }
void Buffer::SetInt32Data(int value) { mInt32Data = value; }
int64_t Buffer::GetInt64Data() const { return mInt64Data; }
void Buffer::SetInt64Data(int64_t value) { mInt64Data = value; }
uint32_t Buffer::GetUint32Data() const { return mUint32Data; }
void Buffer::SetUint32Data(uint32_t value) { mUint32Data = value; }
void Buffer::SetNvnDev(void* device) { mNvnDev = device; }
void Buffer::SetNvnSync(void* sync) { mNvnSync = sync; }
void* Buffer::GetNvnDev() const { return mNvnDev; }
void* Buffer::GetNvnSync() const { return mNvnSync; }

// ============================================================================================== MediaData

// Locked: the game reads a MediaData without its own lock while another thread has the decoder replace it (the output
// thread's 0x7100E7183C against GetOutputFormat in the format thread 0x7100E71760, both woken by the first picture).
// A replacement comes into force at once, so that a reader never sees half of the entries. The locks stay in here:
// functions with the game's calling convention must not hold any under MinGW.
class NnMediaData {
public:
    struct Item {
        std::string name;
        MediaData::Type type;
        union {
            int32_t i32;
            int64_t i64;
            size_t size;
            float f;
            double d;
            void* p;
            int rect[4];
        };
        std::string str;
        std::vector<uint8_t> bytes;
        std::unique_ptr<Buffer> buffer;  // over `bytes`, what FindBuffer hands out
    };

    NnMediaData() = default;
    NnMediaData(const NnMediaData& other) : mItems(other.CopyItems()) {}
    NnMediaData& operator=(const NnMediaData& other) {
        if (this == &other) return *this;
        Items items = other.CopyItems();  // never both locks at once
        std::lock_guard<std::mutex> lock(mMutex);
        mItems.swap(items);
        return *this;
    }

    template <class T>
    bool Get(const char* name, MediaData::Type type, T Item::*field, T* value) const {
        std::lock_guard<std::mutex> lock(mMutex);
        const Item* it = Find(name, type);
        if (it && value) *value = it->*field;
        return it != nullptr;
    }
    template <class T>
    void Put(const char* name, MediaData::Type type, T Item::*field, T value) {
        std::lock_guard<std::mutex> lock(mMutex);
        Set(name, type).*field = value;
    }
    bool GetString(const char* name, const char** value) const {
        std::lock_guard<std::mutex> lock(mMutex);
        const Item* it = Find(name, MediaData::Type_String);
        if (it && value) *value = it->str.c_str();
        return it != nullptr;
    }
    void PutString(const char* name, const char* value) {
        std::lock_guard<std::mutex> lock(mMutex);
        Set(name, MediaData::Type_String).str = value;
    }
    bool GetBuffer(const char* name, Buffer** value) const {
        std::lock_guard<std::mutex> lock(mMutex);
        const Item* it = Find(name, MediaData::Type_Buffer);
        if (it && value) *value = it->buffer.get();
        return it != nullptr;
    }
    void PutBuffer(const char* name, const void* data, size_t size) {
        std::lock_guard<std::mutex> lock(mMutex);
        SetBytes(Set(name, MediaData::Type_Buffer), data, size);
    }
    bool GetRect(const char* name, int (&rect)[4]) const {
        std::lock_guard<std::mutex> lock(mMutex);
        const Item* it = Find(name, MediaData::Type_Rect);
        if (it) std::memcpy(rect, it->rect, sizeof(rect));
        return it != nullptr;
    }
    void PutRect(const char* name, const int (&rect)[4]) {
        std::lock_guard<std::mutex> lock(mMutex);
        std::memcpy(Set(name, MediaData::Type_Rect).rect, rect, sizeof(rect));
    }
    bool Contains(const char* name) const {
        std::lock_guard<std::mutex> lock(mMutex);
        for (const auto& it : mItems)
            if (it->name == name) return true;
        return false;
    }
    void Clear() {
        std::lock_guard<std::mutex> lock(mMutex);
        mItems.clear();
    }
    size_t Count() const {
        std::lock_guard<std::mutex> lock(mMutex);
        return mItems.size();
    }
    const char* NameAt(size_t i, MediaData::Type* type) const {
        std::lock_guard<std::mutex> lock(mMutex);
        if (i >= mItems.size()) return nullptr;
        if (type) *type = mItems[i]->type;
        return mItems[i]->name.c_str();
    }

private:
    using Items = std::vector<std::unique_ptr<Item>>;  // stable addresses for FindString / FindBuffer

    // mMutex is held by the caller of these
    Item* Find(const char* name, MediaData::Type type) const {
        for (const auto& it : mItems)
            if (it->name == name) return it->type == type ? it.get() : nullptr;
        return nullptr;
    }
    Item& Set(const char* name, MediaData::Type type) {
        for (auto& it : mItems)
            if (it->name == name) {
                it->type = type;
                it->str.clear();
                it->bytes.clear();
                it->buffer.reset();
                return *it;
            }
        return Add(mItems, name, type);
    }

    static void SetBytes(Item& it, const void* data, size_t size) {
        it.bytes.assign(static_cast<const uint8_t*>(data), static_cast<const uint8_t*>(data) + size);
        it.buffer = std::make_unique<Buffer>(it.bytes.data(), it.bytes.size());
        it.buffer->SetRange(0, (int)size);
    }
    static Item& Add(Items& items, const char* name, MediaData::Type type) {
        auto it = std::make_unique<Item>();
        it->name = name;
        it->type = type;
        std::memset(it->rect, 0, sizeof(it->rect));
        items.push_back(std::move(it));
        return *items.back();
    }
    Items CopyItems() const {
        std::lock_guard<std::mutex> lock(mMutex);
        Items items;
        for (const auto& o : mItems) {
            Item& it = Add(items, o->name.c_str(), o->type);
            std::memcpy(it.rect, o->rect, sizeof(it.rect));
            it.str = o->str;
            if (o->type == MediaData::Type_Buffer) SetBytes(it, o->bytes.data(), o->bytes.size());
        }
        return items;
    }

    mutable std::mutex mMutex;
    Items mItems;
};

MediaData::MediaData() : mImpl(new NnMediaData) {}
MediaData::MediaData(const MediaData& other) : mImpl(new NnMediaData(*other.mImpl)) {}
MediaData& MediaData::operator=(const MediaData& other) {
    *mImpl = *other.mImpl;
    return *this;
}
MediaData::~MediaData() { delete mImpl; }

void MediaData::Clear() { mImpl->Clear(); }
bool MediaData::Contains(const char* name) const { return mImpl->Contains(name); }

#define MP4_MEDIADATA_SCALAR(Name, Type, Tag, field)                       \
    void MediaData::Set##Name(const char* name, Type value) { mImpl->Put(name, Tag, &NnMediaData::Item::field, value); } \
    bool MediaData::Find##Name(const char* name, Type* value) const {      \
        return mImpl->Get(name, Tag, &NnMediaData::Item::field, value);    \
    }
MP4_MEDIADATA_SCALAR(Int32, int, Type_Int32, i32)
MP4_MEDIADATA_SCALAR(Int64, int64_t, Type_Int64, i64)
MP4_MEDIADATA_SCALAR(Size, size_t, Type_Size, size)
MP4_MEDIADATA_SCALAR(Float, float, Type_Float, f)
MP4_MEDIADATA_SCALAR(Double, double, Type_Double, d)
MP4_MEDIADATA_SCALAR(Pointer, void*, Type_Pointer, p)
#undef MP4_MEDIADATA_SCALAR

void MediaData::SetString(const char* name, const char* value) { mImpl->PutString(name, value ? value : ""); }
bool MediaData::FindString(const char* name, const char** value) const { return mImpl->GetString(name, value); }
void MediaData::SetBuffer(const char* name, Buffer* value) {
    if (value && value->Base()) mImpl->PutBuffer(name, value->Data(), (size_t)std::max(0, value->Size()));
    else mImpl->PutBuffer(name, nullptr, 0);
}
bool MediaData::FindBuffer(const char* name, Buffer** value) const { return mImpl->GetBuffer(name, value); }
void MediaData::SetRect(const char* name, int left, int top, int right, int bottom) {
    mImpl->PutRect(name, {left, top, right, bottom});
}
bool MediaData::FindRect(const char* name, int* left, int* top, int* right, int* bottom) const {
    int rect[4];
    if (!mImpl->GetRect(name, rect)) return false;
    if (left) *left = rect[0];
    if (top) *top = rect[1];
    if (right) *right = rect[2];
    if (bottom) *bottom = rect[3];
    return true;
}
size_t MediaData::CountEntries() const { return mImpl->Count(); }
const char* MediaData::GetEntryNameAt(size_t index, Type* type) const { return mImpl->NameAt(index, type); }

// ============================================================================================== Extractor

namespace {

class MemorySource final : public host::Source {
public:
    MemorySource(const void* data, size_t size) : mData(static_cast<const uint8_t*>(data)), mSize(size) {}
    int64_t Size() override { return (int64_t)mSize; }
    int64_t ReadAt(int64_t offset, void* buffer, size_t size) override {
        if (offset < 0) return -1;
        if ((size_t)offset >= mSize) return 0;
        size_t n = std::min(size, mSize - (size_t)offset);
        std::memcpy(buffer, mData + offset, n);
        return (int64_t)n;
    }

private:
    const uint8_t* mData;
    size_t mSize;
};

class FileSource final : public host::Source {
public:
    ~FileSource() override {
        if (mOpen) nn::fs::CloseFile(mFile);
    }
    bool Open(const char* path) {
        mOpen = nn::fs::OpenFile(&mFile, path, nn::fs::OpenMode_Read).IsSuccess();
        if (mOpen) nn::fs::GetFileSize(&mSize, mFile);
        return mOpen;
    }
    int64_t Size() override { return mSize; }
    int64_t ReadAt(int64_t offset, void* buffer, size_t size) override {
        size_t read = 0;
        if (nn::fs::ReadFile(&read, mFile, offset, buffer, size).IsFailure()) return offset >= mSize ? 0 : -1;
        return (int64_t)read;
    }

private:
    nn::fs::FileHandle mFile{};
    bool mOpen = false;
    int64_t mSize = 0;
};

class ReaderSource final : public host::Source {
public:
    ReaderSource(ClientStreamReader* reader, void* handle) : mReader(reader), mHandle(handle) {}
    int64_t Size() override {
        int64_t size = -1;
        mReader->GetSize(mHandle, &size);
        return size;
    }
    int64_t ReadAt(int64_t offset, void* buffer, size_t size) override { return mReader->ReadAt(mHandle, offset, buffer, size); }

private:
    ClientStreamReader* mReader;
    void* mHandle;
};

}  // namespace

class ExtractorImpl {
public:
    ~ExtractorImpl() { CloseReader(); }

    Status Open(std::unique_ptr<host::Source> source) {
        std::lock_guard<std::mutex> lock(mMutex);
        if (mDemuxer) return Status_InvalidStateTransition;  // one data source per extractor
        Status s = Status_Success;
        mDemuxer = host::OpenDemuxer(std::move(source), &s);
        if (!mDemuxer) return s;
        const int64_t length = mDemuxer->DurationUs();
        mCut = std::abs(length - port::filmrest::kFilmUs) < 20000 && port::settings::Value(port::settings::IntroFlight);
        if (mCut) port::filmrest::Begin();
        port::Log("film: %.3f s%s", (double)length / 1e6, mCut ? ", without its end" : "");
        size_t n = (size_t)mDemuxer->TrackCount();
        mSelected.assign(n, false);
        mQueues.assign(n, {});
        return Status_Success;
    }

    Status OpenReader(ClientStreamReader* reader, const char* path) {
        if (!reader) return Status_NullArgument;
        void* handle = nullptr;
        static const bool log = std::getenv("MP4_FSLOG") != nullptr;
        const bool opened = reader->Open(path, &handle) && handle;
        if (log) port::Log("movie: open %s%s", path ? path : "?", opened ? "" : " FAILED");
        if (!opened) return Status_IoError;
        {
            std::lock_guard<std::mutex> lock(mMutex);
            CloseReader();
            mReader = reader;
            mReaderHandle = handle;
        }
        return Open(std::make_unique<ReaderSource>(reader, handle));
    }

    Status TrackCount(int* count) {
        if (!count) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> lock(mMutex);
        if (!mDemuxer) return Status_NullExtractor;
        *count = mDemuxer->TrackCount();
        return Status_Success;
    }

    Status TrackConfiguration(int index, MediaData* format) {
        if (!format) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> lock(mMutex);
        if (!mDemuxer) return Status_NullExtractor;
        if (index < 0 || index >= mDemuxer->TrackCount()) return Status_TrackNotFound;
        const host::TrackInfo& t = mDemuxer->Track(index);
        format->Clear();
        format->SetString("mime", t.mime.c_str());
        if (t.durationUs >= 0) format->SetInt64("durationUs", t.durationUs);
        if (t.bitrate > 0) format->SetInt32("bitrate", t.bitrate);
        if (t.video) {
            format->SetInt32("width", t.width);
            format->SetInt32("height", t.height);
            if (t.frameRate > 0) format->SetInt32("frame-rate", t.frameRate);
        }
        if (t.audio) {
            format->SetInt32("channel-count", t.channels);
            format->SetInt32("sample-rate", t.sampleRate);
        }
        if (t.maxInputSize > 0) format->SetInt32("max-input-size", t.maxInputSize);
        if (!t.codecSetup.empty()) {
            Buffer setup(const_cast<uint8_t*>(t.codecSetup.data()), t.codecSetup.size());
            setup.SetRange(0, (int)t.codecSetup.size());
            format->SetBuffer("csd-0", &setup);
        }
        return Status_Success;
    }

    Status Select(int index, bool on) {
        std::lock_guard<std::mutex> lock(mMutex);
        if (!mDemuxer) return Status_NullExtractor;
        if (index < 0 || index >= mDemuxer->TrackCount()) return Status_TrackNotFound;
        mSelected[(size_t)index] = on;
        if (!on) mQueues[(size_t)index].clear();
        return Status_Success;
    }

    Status Seek(int64_t timeUs) {
        std::lock_guard<std::mutex> lock(mMutex);
        if (!mDemuxer) return Status_NullExtractor;
        if (!mDemuxer->Seek(timeUs)) return Status_SeekNotAllowed;
        for (auto& q : mQueues) q.clear();
        mEnd = false;
        return Status_Success;
    }

    Status CurrentTrack(size_t* index) {
        if (!index) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> lock(mMutex);
        host::Packet* p = nullptr;
        if (Status s = Current(&p); s != Status_Success) return s;
        *index = (size_t)p->track;
        return Status_Success;
    }

    Status Read(Buffer* buffer) {
        if (!buffer) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> lock(mMutex);
        host::Packet* p = nullptr;
        if (Status s = Current(&p); s != Status_Success) return s;
        size_t offset = (size_t)std::max(0, buffer->Offset());
        if (!buffer->Base() || buffer->Capacity() < offset + p->data.size()) return Status_BufferTooSmall;
        std::memcpy(static_cast<uint8_t*>(buffer->Base()) + offset, p->data.data(), p->data.size());
        buffer->SetRange((int)offset, (int)p->data.size());
        buffer->SetInt32Data(0);
        buffer->SetUint32Data(0);
        buffer->SetInt64Data(0);
        return Status_Success;
    }

    Status Advance() {
        std::lock_guard<std::mutex> lock(mMutex);
        host::Packet* p = nullptr;
        if (Status s = Current(&p); s != Status_Success) return s;
        mQueues[(size_t)p->track].pop_front();
        return Status_Success;
    }

    Status SampleTime(int64_t* timeUs) {
        if (!timeUs) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> lock(mMutex);
        host::Packet* p = nullptr;
        if (Status s = Current(&p); s != Status_Success) return s;
        *timeUs = p->timeUs;
        return Status_Success;
    }

    Status SampleMeta(MediaData* meta) {
        if (!meta) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> lock(mMutex);
        host::Packet* p = nullptr;
        if (Status s = Current(&p); s != Status_Success) return s;
        meta->Clear();
        meta->SetInt64("timeUs", p->timeUs);
        meta->SetInt32("is-sync-frame", p->sync ? 1 : 0);
        return Status_Success;
    }

    Status BufferedRange(int64_t* start, int64_t* end) {
        if (!start || !end) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> lock(mMutex);
        if (!mDemuxer) return Status_NullExtractor;
        *start = 0;  // the whole source is at hand (memory, file, reader)
        *end = std::max<int64_t>(0, mDemuxer->DurationUs());
        return Status_Success;
    }

private:
    // The selected tracks' next sample with the lowest time (NuMediaExtractor::fetchTrackSamples)
    Status Current(host::Packet** out) {
        if (!mDemuxer) return Status_NullExtractor;
        bool any = false;
        for (size_t t = 0; t < mSelected.size(); t++) any |= mSelected[t];
        if (!any) return Status_EndOfStream;
        for (;;) {
            bool missing = false;
            for (size_t t = 0; t < mSelected.size(); t++)
                if (mSelected[t] && mQueues[t].empty()) missing = true;
            if (!missing || mEnd) break;
            host::Packet p;
            if (!mDemuxer->ReadPacket(&p)) {
                mEnd = true;
                if (mCut) KeepRest();
                break;
            }
            if (mCut && p.timeUs >= port::filmrest::kCutUs) {  // the flight in real time comes in its place (port/FilmRest.h)
                if (p.track >= 0 && mDemuxer->Track(p.track).audio) mRest.push_back(std::move(p));
                continue;
            }
            if (p.track >= 0 && (size_t)p.track < mSelected.size() && mSelected[(size_t)p.track])
                mQueues[(size_t)p.track].push_back(std::move(p));
        }
        host::Packet* best = nullptr;
        for (size_t t = 0; t < mSelected.size(); t++)
            if (mSelected[t] && !mQueues[t].empty() && (!best || mQueues[t].front().timeUs < best->timeUs))
                best = &mQueues[t].front();
        if (!best) return Status_EndOfStream;
        *out = best;
        return Status_Success;
    }
    void KeepRest() {
        mCut = false;
        std::unique_ptr<host::Codec> codec;
        if (!mRest.empty()) {
            const host::TrackInfo& t = mDemuxer->Track(mRest[0].track);
            MediaData format;
            format.SetInt32("channel-count", t.channels), format.SetInt32("sample-rate", t.sampleRate);
            Buffer setup(const_cast<uint8_t*>(t.codecSetup.data()), t.codecSetup.size());
            setup.SetRange(0, (int)t.codecSetup.size());
            if (!t.codecSetup.empty()) format.SetBuffer("csd-0", &setup);
            Status s = Status_Success;
            if (t.mime == "audio/mp4a-latm") codec = host::CreateCodec(DecoderType_AudioAac, format, &s);
        }
        port::filmrest::Decode(std::move(codec), mRest.data(), mRest.size());
        mRest.clear();
    }
    void CloseReader() {
        if (mReader && mReaderHandle) mReader->Close(mReaderHandle);
        mReader = nullptr;
        mReaderHandle = nullptr;
    }

    std::mutex mMutex;
    std::unique_ptr<host::Demuxer> mDemuxer;
    std::vector<bool> mSelected;
    std::vector<std::deque<host::Packet>> mQueues;
    bool mEnd = false, mCut = false;
    std::vector<host::Packet> mRest;  // the sound after the cut
    ClientStreamReader* mReader = nullptr;
    void* mReaderHandle = nullptr;
};

Extractor::Extractor(ContainerType type) : mImpl(nullptr) { Init(type, CacheSize(0)); }
Extractor::Extractor(ContainerType type, CacheSize cacheSize) : mImpl(nullptr) { Init(type, cacheSize); }
void Extractor::Init(ContainerType type, CacheSize) {
    // 1..4 make the (content-sniffing) extractor, other types none: every call then fails
    mImpl = (int)type >= 1 && (int)type <= 4 ? new ExtractorImpl : nullptr;
}
Extractor::~Extractor() { delete mImpl; }

Status Extractor::SetDataSource(const char* path) {
    if (!mImpl) return Status_UnknownError;
    if (!path) return Status_NullArgument;
    auto file = std::make_unique<FileSource>();
    if (!file->Open(path)) return Status_NotFound;
    return mImpl->Open(std::move(file));
}
Status Extractor::SetDataSource(const void* data, int size) {
    if (!mImpl) return Status_UnknownError;
    if (!data || size <= 0) return Status_ErrorBadValue;
    return mImpl->Open(std::make_unique<MemorySource>(data, (size_t)size));
}
Status Extractor::SetDataSource(ClientStreamReader* reader, const char* path) {
    return mImpl ? mImpl->OpenReader(reader, path) : Status_UnknownError;
}
Status Extractor::GetTrackCount(int* count) { return mImpl ? mImpl->TrackCount(count) : Status_UnknownError; }
Status Extractor::GetTrackConfiguration(int index, MediaData* format) {
    return mImpl ? mImpl->TrackConfiguration(index, format) : Status_UnknownError;
}
Status Extractor::SelectTrack(int index) { return mImpl ? mImpl->Select(index, true) : Status_UnknownError; }
Status Extractor::UnselectTrack(int index) { return mImpl ? mImpl->Select(index, false) : Status_UnknownError; }
Status Extractor::SeekTo(int64_t timeUs) { return mImpl ? mImpl->Seek(timeUs) : Status_UnknownError; }
Status Extractor::GetTrackIndexForAvailableData(size_t* index) {
    return mImpl ? mImpl->CurrentTrack(index) : Status_UnknownError;
}
Status Extractor::Read(Buffer* buffer) { return mImpl ? mImpl->Read(buffer) : Status_UnknownError; }
Status Extractor::Advance() { return mImpl ? mImpl->Advance() : Status_UnknownError; }
Status Extractor::GetSampleTime(int64_t* timeUs) { return mImpl ? mImpl->SampleTime(timeUs) : Status_UnknownError; }
Status Extractor::GetSampleMetaData(MediaData* meta) { return mImpl ? mImpl->SampleMeta(meta) : Status_UnknownError; }
Status Extractor::GetBufferedRange(int64_t* startUs, int64_t* endUs) {
    return mImpl ? mImpl->BufferedRange(startUs, endUs) : Status_UnknownError;
}

// ================================================================================================ Decoder

namespace {

bool IsVideo(DecoderType t) { return t >= DecoderType_VideoAvc && t <= DecoderType_VideoVp9; }
bool IsAudio(DecoderType t) { return t == DecoderType_AudioAac || t == DecoderType_AudioVorbis; }
const char* MimeOf(DecoderType t) {
    switch (t) {
    case DecoderType_VideoAvc: return "video/avc";
    case DecoderType_VideoVp8: return "video/x-vnd.on2.vp8";
    case DecoderType_VideoVp9: return "video/x-vnd.on2.vp9";
    case DecoderType_AudioAac: return "audio/mp4a-latm";
    case DecoderType_AudioVorbis: return "audio/vorbis";
    default: return "unknown";
    }
}
// DecoderImpl::IsOutputFormatSupported
bool Supported(DecoderType t, DecoderMode m, DecoderOutputFormat f) {
    if (m == DecoderMode_Cpu)
        return (IsVideo(t) && (f == DecoderOutputFormat_VideoArgb || f == DecoderOutputFormat_VideoNv12)) ||
               (IsAudio(t) && f == DecoderOutputFormat_AudioPcm16);
    if (m == DecoderMode_NativeTexture) return IsVideo(t) && f == DecoderOutputFormat_VideoTexture;
    return false;
}

// NV12 -> one pixel as DecoderImpl::ConvertToArgb computes it (full-range luma, float, truncated)
inline void YuvToRgb(int y, int u, int v, uint8_t* r, uint8_t* g, uint8_t* b) {
    float fy = (float)y, fu = (float)(u - 128), fv = (float)(v - 128);
    auto clip = [](float x) { int i = (int)x; return (uint8_t)(i < 0 ? 0 : i > 255 ? 255 : i); };
    *r = clip(fv * 1.28033f + fy);
    *g = clip(fv * -0.38059f + (fu * -0.21482f + fy));
    *b = clip(fu * 2.12798f + fy);
}

// order: byte positions of R, G, B, A in a pixel
void ToRgb32(const host::Frame& f, uint8_t* out, size_t rowBytes, const int order[4]) {
    int cw2 = 2 * ((f.width + 1) / 2);
    const uint8_t* uvPlane = f.nv12.data() + (size_t)f.width * f.height;
    for (int y = 0; y < f.height; y++) {
        const uint8_t* yr = f.nv12.data() + (size_t)y * f.width;
        const uint8_t* uv = uvPlane + (size_t)(y / 2) * cw2;
        uint8_t* d = out + rowBytes * y;
        for (int x = 0; x < f.width; x++, d += 4) {
            YuvToRgb(yr[x], uv[x & ~1], uv[x | 1], &d[order[0]], &d[order[1]], &d[order[2]]);
            d[order[3]] = 0xFF;
        }
    }
}

struct NvnProcs {
    int (MP4_GAME_CALL* getWidth)(const void*);
    int (MP4_GAME_CALL* getHeight)(const void*);
    int (MP4_GAME_CALL* getFormat)(const void*);
    void (MP4_GAME_CALL* writeTexels)(const void*, const void*, const void*, const void*);
};
const NvnProcs& Nvn() {
    static NvnProcs procs = [] {
        NvnProcs p{};
        p.getWidth = reinterpret_cast<int (MP4_GAME_CALL*)(const void*)>(nvnBootstrapLoader("nvnTextureGetWidth"));
        p.getHeight = reinterpret_cast<int (MP4_GAME_CALL*)(const void*)>(nvnBootstrapLoader("nvnTextureGetHeight"));
        p.getFormat = reinterpret_cast<int (MP4_GAME_CALL*)(const void*)>(nvnBootstrapLoader("nvnTextureGetFormat"));
        p.writeTexels = reinterpret_cast<void (MP4_GAME_CALL*)(const void*, const void*, const void*, const void*)>(
            nvnBootstrapLoader("nvnTextureWriteTexels"));
        return p;
    }();
    return procs;
}

}  // namespace

class DecoderImpl {
public:
    DecoderImpl(DecoderType type, DecoderOutputFormat format, DecoderMode mode, int priority)
        : mType(type), mFormat(format), mMode(mode), mPriority(priority) {}
    ~DecoderImpl() { StopWorker(); }

    Status Configure(MediaData* format) {
        if (!format) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> api(mApi);
        if (mRunning) return Status_InvalidStateTransition;
        if (!Supported(mType, mMode, mFormat)) {
            port::Log("movie: decoder type %d cannot output format %d in mode %d", (int)mType, (int)mFormat, (int)mMode);
            return Status_InvalidConfiguration;
        }
        Status s = Status_Success;
        mCodec = host::CreateCodec(mType, *format, &s);
        if (!mCodec) return SetError(s);
        mConfig = *format;
        int w = 0, h = 0, maxInput = 0;
        mConfig.FindInt32("width", &w);
        mConfig.FindInt32("height", &h);
        mConfig.FindInt32("max-input-size", &maxInput);
        mInputCapacity = (size_t)std::max({maxInput, IsVideo(mType) ? std::max(w * h * 3 / 2, 1 << 20) : 64 << 10, 4096});
        mWidth = w;
        mHeight = h;
        mHaveOutputFormat = false;
        return Status_Success;
    }

    Status RegisterEvents(DecoderEvents* events) {
        std::lock_guard<std::mutex> lock(mMutex);
        mEvents = events;
        return Status_Success;
    }

    Status Start() {
        std::lock_guard<std::mutex> api(mApi);
        if (!mCodec) return Status_FailedToStart;
        if (mRunning) return Status_Success;
        ResetBuffers();
        mRunning = true;
        StartWorker();
        Signal(&DecoderEvents::inputBufferAvailable);
        return Status_Success;
    }

    Status Stop() {
        std::lock_guard<std::mutex> api(mApi);
        StopWorker();
        mRunning = false;
        return Status_Success;
    }

    Status Reset() {
        std::lock_guard<std::mutex> api(mApi);
        StopWorker();
        mRunning = false;
        mCodec.reset();
        mConfig.Clear();
        mHaveOutputFormat = false;
        mLastError = Status_Success;
        return Status_Success;
    }

    Status Flush() {
        std::lock_guard<std::mutex> api(mApi);
        if (!mRunning) return Status_InvalidStateTransition;
        StopWorker();
        mCodec->Flush();
        ResetBuffers();
        StartWorker();
        Signal(&DecoderEvents::inputBufferAvailable);
        return Status_Success;
    }

    Status AcquireInput(int* index, int* remaining) {
        if (!index || !remaining) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> lock(mMutex);
        *index = -1;
        *remaining = 0;
        if (!mRunning || mFreeInputs.empty()) return Status_InputBufferNotAvailable;
        *index = mFreeInputs.front();
        mFreeInputs.pop_front();
        *remaining = (int)mFreeInputs.size();
        mInputs[(size_t)*index].state = Input::Client;
        return Status_Success;
    }

    Status InputBuffer(int index, Buffer* buffer) {
        if (!buffer) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> lock(mMutex);
        if (!ValidInput(index)) return Status_InvalidBufferIndex;
        Input& in = mInputs[(size_t)index];
        buffer->SetRange(0, (int)in.memory.size());
        buffer->SetDataAndCapacity(in.memory.data(), in.memory.size());
        return Status_Success;
    }

    Status QueueInput(int index, int offset, int size, int64_t timeUs, uint32_t flags) {
        std::lock_guard<std::mutex> lock(mMutex);
        if (!ValidInput(index)) return Status_InvalidBufferIndex;
        Input& in = mInputs[(size_t)index];
        if (offset < 0 || size < 0 || (size_t)offset + (size_t)size > in.memory.size()) return Status_InvalidRange;
        in.offset = offset;
        in.size = size;
        in.timeUs = timeUs;
        in.flags = flags;
        in.state = Input::Queued;
        mQueued.push_back(index);
        mWake.notify_all();
        return Status_Success;
    }

    Status AcquireOutput(int* index, int64_t* timeUs, uint32_t* flags, int* remaining) {
        if (!index || !timeUs || !flags || !remaining) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> lock(mMutex);
        *index = -1;
        *remaining = 0;
        if (mReady.empty()) return Status_OutputBufferNotAvailable;
        *index = mReady.front();
        mReady.pop_front();
        *remaining = (int)mReady.size();
        Output& o = mOutputs[(size_t)*index];
        o.state = Output::Client;
        *timeUs = o.frame.timeUs;
        *flags = o.flags;
        gFilmNs.store(SteadyNs(), std::memory_order_relaxed);
        return Status_Success;
    }

    Status OutputBuffer(int index, Buffer* buffer, MediaData* format) {
        if (!buffer) return Status_ErrorBadValue;
        std::unique_lock<std::mutex> lock(mMutex);
        if (index < 0 || (size_t)index >= mOutputs.size() || mOutputs[(size_t)index].state != Output::Client)
            return Status_InvalidBufferIndex;
        Output& o = mOutputs[(size_t)index];
        if (format) Describe(o.frame, format);
        if (o.flags & BufferFlag_EndOfStream) {
            buffer->SetRange(0, 0);
            return Status_Success;
        }
        if (mMode == DecoderMode_NativeTexture) {
            // CopyOutputBufferToClientTextureAndRelease, without the lock: the decoder thread goes on meanwhile
            host::Frame frame = std::move(o.frame);
            o.state = Output::Copying;
            unsigned generation = mGeneration;
            lock.unlock();
            Status s = ToTexture(frame, buffer->Base());
            lock.lock();
            if (generation == mGeneration) FreeOutput(index);  // else Flush has freed it
            return s;
        }
        if (IsAudio(mType)) {
            size_t bytes = o.frame.pcm.size() * sizeof(int16_t);
            if (!buffer->Base() || buffer->Capacity() < bytes) return Status_BufferTooSmall;
            std::memcpy(buffer->Base(), o.frame.pcm.data(), bytes);
            buffer->SetRange(0, (int)bytes);
            return Status_Success;
        }
        const host::Frame& f = o.frame;
        if (mFormat == DecoderOutputFormat_VideoNv12) {
            int w = f.width, h = f.height;
            size_t bytes = (size_t)w * h + 2 * (size_t)(w / 2) * (size_t)(h / 2);
            if (!buffer->Base() || buffer->Capacity() < bytes) {
                buffer->SetRange(0, 0);
                return Status_BufferTooSmall;
            }
            auto* d = static_cast<uint8_t*>(buffer->Base());
            std::memcpy(d, f.nv12.data(), (size_t)w * h);
            size_t uvRow = 2 * (size_t)(w / 2), srcRow = 2 * (size_t)((w + 1) / 2);
            for (int y = 0; y < h / 2; y++)
                std::memcpy(d + (size_t)w * h + uvRow * y, f.nv12.data() + (size_t)w * h + srcRow * y, uvRow);
            buffer->SetRange(0, (int)bytes);
            return Status_Success;
        }
        size_t bytes = (size_t)f.width * f.height * 4;  // ARGB
        if (!buffer->Base() || buffer->Capacity() < bytes) {
            buffer->SetRange(0, 0);
            return Status_BufferTooSmall;
        }
        static const int kArgb[4] = {1, 2, 3, 0};
        ToRgb32(f, static_cast<uint8_t*>(buffer->Base()), (size_t)f.width * 4, kArgb);
        buffer->SetRange(0, (int)bytes);
        return Status_Success;
    }

    Status OutputBufferFormat(int index, MediaData* format) {
        if (!format) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> lock(mMutex);
        if (index < 0 || (size_t)index >= mOutputs.size() || mOutputs[(size_t)index].state == Output::Free)
            return Status_InvalidBufferIndex;
        Describe(mOutputs[(size_t)index].frame, format);
        return Status_Success;
    }

    Status OutputSize(int* size, int* count) {
        if (!size || !count) return Status_ErrorBadValue;
        if (mMode != DecoderMode_Cpu) return Status_NotSupported;
        *count = 1;
        std::lock_guard<std::mutex> lock(mMutex);
        int w = mWidth, h = mHeight;
        switch (mFormat) {
        case DecoderOutputFormat_VideoNv12:
            if (w && h) *size = w * h + 2 * ((w / 2) * (h / 2));
            else *size = 1920 * 1080 + 2 * ((w ? w / 2 : 960) * (h ? h / 2 : 540));
            break;
        case DecoderOutputFormat_VideoArgb: *size = w && h ? w * h * 4 : 1920 * 1080 * 4; break;
        case DecoderOutputFormat_AudioPcm16: {
            int channels = 2;
            if (mHaveOutputFormat) mOutputFormat.FindInt32("channel-count", &channels);
            else mConfig.FindInt32("channel-count", &channels);
            *size = channels << 12;
            break;
        }
        default: *size = 0x2000;
        }
        return Status_Success;
    }

    Status Release(int index) {
        std::lock_guard<std::mutex> lock(mMutex);
        if (index < 0 || (size_t)index >= mOutputs.size()) return Status_InvalidBufferIndex;
        Output& o = mOutputs[(size_t)index];
        if (o.state != Output::Client)  // texture mode released it already, and the slot may hold a new picture
            return o.state == Output::Free || mMode == DecoderMode_NativeTexture ? Status_Success : Status_InvalidBufferIndex;
        FreeOutput(index);
        return Status_Success;
    }

    Status OutputFormat(MediaData* format) {
        if (!format) return Status_ErrorBadValue;
        std::lock_guard<std::mutex> lock(mMutex);
        if (mHaveOutputFormat) {
            *format = mOutputFormat;
            return Status_Success;
        }
        MediaData made;  // whole into *format: another thread of the game may be reading that
        made.SetString("mime", MimeOf(mType));
        int v = 0;
        for (const char* key : {"width", "height", "frame-rate", "channel-count", "sample-rate"})
            if (mConfig.FindInt32(key, &v)) made.SetInt32(key, v);
        *format = made;
        return Status_Success;
    }

    Status LastError() {
        std::lock_guard<std::mutex> lock(mMutex);
        return mLastError;
    }

private:
    static constexpr int kInputs = 8;
    static constexpr int kOutputs = 8;
    static constexpr int kAudioFramesPerOutput = 2048;  // GetOutputBufferSize: channels << 12 bytes

    struct Input {
        enum State { Free, Client, Queued } state = Free;
        std::vector<uint8_t> memory;
        int offset = 0, size = 0;
        int64_t timeUs = 0;
        uint32_t flags = 0;
    };
    struct Output {
        enum State { Free, Ready, Client, Copying } state = Free;
        host::Frame frame;
        uint32_t flags = 0;
    };

    bool ValidInput(int index) const {
        return index >= 0 && (size_t)index < mInputs.size() && mInputs[(size_t)index].state == Input::Client;
    }

    void ResetBuffers() {
        std::lock_guard<std::mutex> lock(mMutex);
        mGeneration++;
        mInputs.resize(kInputs);
        mOutputs.resize(kOutputs);
        mFreeInputs.clear();
        mQueued.clear();
        mFreeOutputs.clear();
        mReady.clear();
        for (int i = 0; i < kInputs; i++) {
            mInputs[(size_t)i] = Input{};
            mInputs[(size_t)i].memory.resize(mInputCapacity);
            mFreeInputs.push_back(i);
        }
        for (int i = 0; i < kOutputs; i++) {
            mOutputs[(size_t)i] = Output{};
            mFreeOutputs.push_back(i);
        }
    }

    void StartWorker() {
        mStop = false;
        mWorker = std::thread([this] { Run(); });
    }
    void StopWorker() {
        {
            std::lock_guard<std::mutex> lock(mMutex);
            mStop = true;
            mWake.notify_all();
        }
        if (mWorker.joinable()) mWorker.join();
    }

    void Signal(nn::os::EventType* DecoderEvents::*which) {
        DecoderEvents* events = mEvents;
        if (events && events->*which) nn::os::SignalEvent(events->*which);
    }
    Status SetError(Status s) {
        mLastError = s;
        Signal(&DecoderEvents::error);
        return s;
    }
    void FreeOutput(int index) {
        mOutputs[(size_t)index] = Output{};
        mFreeOutputs.push_back(index);
        mWake.notify_all();
    }

    void Describe(const host::Frame& f, MediaData* format) const {
        MediaData made;  // whole into *format, as in OutputFormat
        made.SetString("mime", MimeOf(mType));
        if (IsVideo(mType)) {
            int w = f.width ? f.width : mWidth, h = f.height ? f.height : mHeight;
            int rate = 0;
            made.SetInt32("width", w);
            made.SetInt32("height", h);
            if (mConfig.FindInt32("frame-rate", &rate)) made.SetInt32("frame-rate", rate);
            made.SetInt32("stride", w);
            made.SetInt32("slice-height", h);
            made.SetRect("crop", 0, 0, w - 1, h - 1);
            // the layout GetOutputBuffer writes (NV12, no padding)
            made.SetInt32("nv12-y-offset", 0);
            made.SetInt32("nv12-uv-offset", w * h);
            made.SetInt32("nv12-y-stride", w);
            made.SetInt32("nv12-uv-stride", w);
        } else {
            int channels = f.channels, rate = f.sampleRate;
            if (!channels) mConfig.FindInt32("channel-count", &channels);
            if (!rate) mConfig.FindInt32("sample-rate", &rate);
            made.SetInt32("channel-count", channels);
            made.SetInt32("sample-rate", rate);
        }
        *format = made;
    }

    Status ToTexture(const host::Frame& f, void* texture) {
        const NvnProcs& nvn = Nvn();
        if (!texture || !nvn.writeTexels) return Status_ErrorBadValue;
        int format = nvn.getFormat(texture);
        static const int kRgba[4] = {0, 1, 2, 3}, kBgra[4] = {2, 1, 0, 3};
        const int* order;
        if (format == 0x24 || format == 0x25 || format == 0x37 || format == 0x38) order = kRgba;  // RGBX8/RGBA8 (+sRGB)
        else if (format >= 0x99 && format <= 0x9C) order = kBgra;  // BGRX8/BGRA8 (+sRGB)
        else {
            port::LogOnce("movie-texfmt", "movie: video texture format 0x%x not supported", format);
            return Status_NotSupported;
        }
        int w = std::min(f.width, nvn.getWidth(texture)), h = std::min(f.height, nvn.getHeight(texture));
        if (w <= 0 || h <= 0) return Status_InvalidDimensions;
        std::lock_guard<std::mutex> lock(mTextureMutex);
        size_t bytes = (size_t)w * h * 4;
        if (mTexels.size() < bytes) mTexels.resize(bytes);
        host::FrameToRgb32(f, w, h, mTexels.data(), order);
        port::titlefilm::Take(mTexels.data(), w, h, order == kBgra, f.timeUs);
        struct {
            int xoffset, yoffset, zoffset, width, height, depth;
        } region = {0, 0, 0, w, h, 1};
        nvn.writeTexels(texture, nullptr, &region, mTexels.data());
        return Status_Success;
    }

    // ---- decoder thread: queued inputs -> codec -> output slots

    void Run() {
        for (;;) {
            Input in;
            int index;
            {
                std::unique_lock<std::mutex> lock(mMutex);
                mWake.wait(lock, [this] { return mStop || !mQueued.empty(); });
                if (mStop) return;
                index = mQueued.front();
                const Input& q = mInputs[(size_t)index];
                in.offset = q.offset;
                in.size = q.size;
                in.timeUs = q.timeUs;
                in.flags = q.flags;
                in.memory.assign(q.memory.begin() + q.offset, q.memory.begin() + q.offset + q.size);
            }
            if (!Process(in)) return;  // stopped
            std::lock_guard<std::mutex> lock(mMutex);
            mQueued.pop_front();
            // The buffer with the end is not given out again before Flush. MovieDecoderMain (0x7100E6FCF4) reads the flags of its chunk only after
            // it has queued it: with the same buffer back at once, the input thread had cleared them by then, and the decoder never closed.
            if (in.flags & BufferFlag_EndOfStream) continue;
            mInputs[(size_t)index].state = Input::Free;
            mFreeInputs.push_back(index);
            Signal(&DecoderEvents::inputBufferAvailable);
        }
    }

    // false: stopped while waiting for an output slot
    bool Process(const Input& in) {
        bool eos = (in.flags & BufferFlag_EndOfStream) != 0;
        if ((in.flags & BufferFlag_CodecConfig) && !eos) return true;  // setup comes with Configure (csd-0)
        for (;;) {
            Status s = mCodec->Send(in.memory.data(), in.memory.size(), in.timeUs, eos);
            if (s == Status_InputBufferNotAvailable) {
                if (!Drain(false)) return false;
                continue;
            }
            if (s != Status_Success) {
                std::lock_guard<std::mutex> lock(mMutex);
                SetError(s);
            }
            break;
        }
        return Drain(eos);
    }

    bool Drain(bool eos) {
        for (;;) {
            host::Frame f;
            Status s = mCodec->Receive(&f);
            if (s == Status_OutputBufferNotAvailable) return true;
            if (s == Status_EndOfStream || (s != Status_Success && eos)) {
                if (!eos) return true;
                host::Frame end;
                return Emit(std::move(end), BufferFlag_EndOfStream);
            }
            if (s != Status_Success) {
                std::lock_guard<std::mutex> lock(mMutex);
                SetError(s);
                return true;
            }
            if (IsAudio(mType) && f.channels > 0 && f.pcm.size() > (size_t)kAudioFramesPerOutput * f.channels) {
                size_t chunk = (size_t)kAudioFramesPerOutput * f.channels;
                for (size_t at = 0; at < f.pcm.size(); at += chunk) {
                    host::Frame part;
                    part.channels = f.channels;
                    part.sampleRate = f.sampleRate;
                    part.timeUs = f.timeUs + (int64_t)(at / f.channels) * 1000000 / std::max(1, f.sampleRate);
                    part.pcm.assign(f.pcm.begin() + (ptrdiff_t)at, f.pcm.begin() + (ptrdiff_t)std::min(f.pcm.size(), at + chunk));
                    if (!Emit(std::move(part), 0)) return false;
                }
                continue;
            }
            if (!Emit(std::move(f), 0)) return false;
        }
    }

    bool Emit(host::Frame&& f, uint32_t flags) {
        std::unique_lock<std::mutex> lock(mMutex);
        mWake.wait(lock, [this] { return mStop || !mFreeOutputs.empty(); });
        if (mStop) return false;
        if (!(flags & BufferFlag_EndOfStream)) UpdateFormat(f);
        int index = mFreeOutputs.front();
        mFreeOutputs.pop_front();
        Output& o = mOutputs[(size_t)index];
        o.frame = std::move(f);
        o.flags = flags;
        o.state = Output::Ready;
        mReady.push_back(index);
        Signal(&DecoderEvents::outputBufferAvailable);
        return true;
    }

    // First frame or new dimensions / channel layout: the output format changes (MediaCodec
    // INFO_OUTPUT_FORMAT_CHANGED); signalled before the frame
    void UpdateFormat(const host::Frame& f) {
        bool changed = !mHaveOutputFormat || f.width != mFormatWidth || f.height != mFormatHeight ||
                       f.channels != mFormatChannels || f.sampleRate != mFormatRate;
        if (!changed) return;
        Describe(f, &mOutputFormat);
        mHaveOutputFormat = true;
        mFormatWidth = f.width;
        mFormatHeight = f.height;
        mFormatChannels = f.channels;
        mFormatRate = f.sampleRate;
        if (f.width && f.height) {
            mWidth = f.width;
            mHeight = f.height;
        }
        Signal(&DecoderEvents::formatChanged);
    }

    const DecoderType mType;
    const DecoderOutputFormat mFormat;
    const DecoderMode mMode;
    int mPriority;

    std::mutex mApi;    // Configure/Start/Stop/Flush/Reset against each other
    std::mutex mMutex;  // buffer lists, formats, events
    std::condition_variable mWake;
    std::mutex mTextureMutex;  // mTexels: the converted picture, kept so that no frame allocates it
    std::vector<uint8_t> mTexels;
    std::thread mWorker;
    bool mStop = false;
    bool mRunning = false;

    std::unique_ptr<host::Codec> mCodec;
    MediaData mConfig;
    DecoderEvents* mEvents = nullptr;
    Status mLastError = Status_Success;
    size_t mInputCapacity = 1 << 20;
    int mWidth = 0, mHeight = 0;

    std::vector<Input> mInputs;
    std::vector<Output> mOutputs;
    unsigned mGeneration = 0;  // counts ResetBuffers
    std::deque<int> mFreeInputs, mQueued, mFreeOutputs, mReady;

    MediaData mOutputFormat;
    bool mHaveOutputFormat = false;
    int mFormatWidth = 0, mFormatHeight = 0, mFormatChannels = 0, mFormatRate = 0;
};

Decoder::Decoder(DecoderType type, DecoderOutputFormat format, DecoderMode mode, int priority)
    : mImpl(new DecoderImpl(type, format, mode, priority)) {}
Decoder::~Decoder() { delete mImpl; }

Status Decoder::Configure(MediaData* format) { return mImpl ? mImpl->Configure(format) : Status_UnknownError; }
Status Decoder::RegisterClientEvents(DecoderEvents* events) { return mImpl ? mImpl->RegisterEvents(events) : Status_UnknownError; }
Status Decoder::GetOutputFormat(MediaData* format) { return mImpl ? mImpl->OutputFormat(format) : Status_UnknownError; }
Status Decoder::Start() { return mImpl ? mImpl->Start() : Status_FailedToStart; }
Status Decoder::Stop() { return mImpl ? mImpl->Stop() : Status_FailedToStop; }
Status Decoder::Reset() { return mImpl ? mImpl->Reset() : Status_UnknownError; }
Status Decoder::Flush() { return mImpl ? mImpl->Flush() : Status_UnknownError; }
Status Decoder::AcquireInputBufferIndex(int* index, int* remaining) {
    return mImpl ? mImpl->AcquireInput(index, remaining) : Status_UnknownError;
}
Status Decoder::GetInputBuffer(int index, Buffer* buffer) { return mImpl ? mImpl->InputBuffer(index, buffer) : Status_UnknownError; }
Status Decoder::SendInputBufferForDecode(int index, int offset, int size, int64_t timeUs, uint32_t flags) {
    return mImpl ? mImpl->QueueInput(index, offset, size, timeUs, flags) : Status_UnknownError;
}
Status Decoder::AcquireOutputBufferIndex(int* index, int64_t* timeUs, uint32_t* flags, int* remaining) {
    return mImpl ? mImpl->AcquireOutput(index, timeUs, flags, remaining) : Status_UnknownError;
}
Status Decoder::GetOutputBuffer(int index, Buffer* buffer) {
    return mImpl ? mImpl->OutputBuffer(index, buffer, nullptr) : Status_UnknownError;
}
Status Decoder::GetOutputBufferSize(int* size, int* count) { return mImpl ? mImpl->OutputSize(size, count) : Status_UnknownError; }
Status Decoder::ReleaseOutputBufferIndex(int index) { return mImpl ? mImpl->Release(index) : Status_UnknownError; }
Status Decoder::GetLastError() { return mImpl ? mImpl->LastError() : Status_UnknownError; }
Status Decoder::GetOutputBuffer(int index, Buffer* buffer, MediaData* format) {
    return mImpl ? mImpl->OutputBuffer(index, buffer, format) : Status_UnknownError;
}
Status Decoder::GetOutputBufferFormat(int index, MediaData* format) {
    return mImpl ? mImpl->OutputBufferFormat(index, format) : Status_UnknownError;
}

namespace host {

// The game draws the texture of DecoderMode_NativeTexture as finished RGB, so the range and the matrix of the
// stream are applied here: fixed point with 13 fraction bits (the coefficients fit 16 bits for pmaddwd), the same
// matrices as the game's own NV12 path (Init6E810).
void FrameToRgb32(const Frame& f, int width, int height, uint8_t* out, const int order[4]) {
    struct Matrix {
        int16_t offset, y, rv, gu, gv, bu;
    };
    static const Matrix kMatrices[2][2] = {
        {{16, 9539, 14686, -1747, -4366, 17305},   // BT.709, 16..235
         {16, 9539, 13075, -3209, -6660, 16525}},  // BT.601, 16..235
        {{0, 8192, 12901, -1535, -3835, 15201},    // BT.709, 0..255
         {0, 8192, 11485, -2819, -5850, 14516}},   // BT.601, 0..255
    };
    const Matrix& m = kMatrices[f.fullRange][f.bt601];
    constexpr int kRound = 1 << 12;
    auto clip = [](int x) { return (uint8_t)std::clamp(x >> 13, 0, 255); };
    const size_t uvRow = 2 * (size_t)((f.width + 1) / 2);
    const uint8_t* uvPlane = f.nv12.data() + (size_t)f.width * f.height;
    for (int row = 0; row < height; row++) {
        const uint8_t* yr = f.nv12.data() + (size_t)row * f.width;
        const uint8_t* uv = uvPlane + (size_t)(row / 2) * uvRow;
        uint8_t* d = out + (size_t)row * width * 4;
        int x = 0;
#ifdef MP4_MOVIE_SSE2
        const __m128i zero = _mm_setzero_si128(), offset = _mm_set1_epi16(m.offset), bias = _mm_set1_epi16(128);
        const __m128i round = _mm_set1_epi32(kRound);
        auto pair = [](int16_t a, int16_t b) { return _mm_set1_epi32((int)((uint32_t)(uint16_t)b << 16 | (uint16_t)a)); };
        const __m128i yRv = pair(m.y, m.rv), yGu = pair(m.y, m.gu), yBu = pair(m.y, m.bu), gvRound = pair(m.gv, kRound);
        const __m128i one = _mm_set1_epi16(1);
        auto pack = [](__m128i lo, __m128i hi) { return _mm_packs_epi32(_mm_srai_epi32(lo, 13), _mm_srai_epi32(hi, 13)); };
        for (; x + 8 <= width; x += 8) {
            __m128i y = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(yr + x));
            __m128i c = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(uv + x));
            y = _mm_sub_epi16(_mm_unpacklo_epi8(y, zero), offset);
            c = _mm_sub_epi16(_mm_unpacklo_epi8(c, zero), bias);
            // each chroma sample for two pixels
            __m128i u = _mm_shufflehi_epi16(_mm_shufflelo_epi16(c, 0xA0), 0xA0);
            __m128i v = _mm_shufflehi_epi16(_mm_shufflelo_epi16(c, 0xF5), 0xF5);
            __m128i yvLo = _mm_unpacklo_epi16(y, v), yvHi = _mm_unpackhi_epi16(y, v);
            __m128i yuLo = _mm_unpacklo_epi16(y, u), yuHi = _mm_unpackhi_epi16(y, u);
            __m128i ch[4];
            ch[order[0]] = pack(_mm_add_epi32(_mm_madd_epi16(yvLo, yRv), round), _mm_add_epi32(_mm_madd_epi16(yvHi, yRv), round));
            ch[order[1]] = pack(_mm_add_epi32(_mm_madd_epi16(yuLo, yGu), _mm_madd_epi16(_mm_unpacklo_epi16(v, one), gvRound)),
                                _mm_add_epi32(_mm_madd_epi16(yuHi, yGu), _mm_madd_epi16(_mm_unpackhi_epi16(v, one), gvRound)));
            ch[order[2]] = pack(_mm_add_epi32(_mm_madd_epi16(yuLo, yBu), round), _mm_add_epi32(_mm_madd_epi16(yuHi, yBu), round));
            ch[order[3]] = _mm_set1_epi16(255);
            __m128i c02 = _mm_packus_epi16(ch[0], ch[2]), c13 = _mm_packus_epi16(ch[1], ch[3]);
            __m128i c01 = _mm_unpacklo_epi8(c02, c13), c23 = _mm_unpackhi_epi8(c02, c13);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(d + 4 * x), _mm_unpacklo_epi16(c01, c23));
            _mm_storeu_si128(reinterpret_cast<__m128i*>(d + 4 * x + 16), _mm_unpackhi_epi16(c01, c23));
        }
#endif
        for (; x < width; x++) {
            const int y = (yr[x] - m.offset) * m.y + kRound, u = uv[x & ~1] - 128, v = uv[x | 1] - 128;
            uint8_t* p = d + 4 * x;
            p[order[0]] = clip(y + m.rv * v);
            p[order[1]] = clip(y + m.gu * u + m.gv * v);
            p[order[2]] = clip(y + m.bu * u);
            p[order[3]] = 0xFF;
        }
    }
}

}  // namespace host
}  // namespace movie

namespace port::movie {
bool HasBackend() { return ::movie::host::Available(); }
}  // namespace port::movie
