#pragma once
#include "port/GameAbi.h"
// movie:: replacement (on the console in subsdk0): the extractor/decoder API the game's FMV player
// (RetroFMV, 0x7100E6B4E0 ..) drives. Class sizes, field offsets, vtable order and enum values are the
// SDK's; the media work is done on the host with FFmpeg (src/movie/Ffmpeg.cpp) when it is available.
//
// The API follows Android's NuMediaExtractor / MediaCodec: the extractor hands out compressed samples
// of the selected tracks in time order, the decoder takes them through input buffer indices and gives
// decoded frames back through output buffer indices, with nn::os events for "input free",
// "output ready", "format changed" and "error".
#include <cstddef>
#include <cstdint>

namespace nn::os {
struct EventType;
}

namespace movie {

enum Status : int {
    Status_Success = 0,
    Status_UnknownError = 0x1000,
    Status_InvalidRange,
    Status_OutOfMemory,
    Status_OperationFailed,
    Status_OperationDenied,
    Status_BufferTooSmall,
    Status_NotSupported,
    Status_NotImplemented,
    Status_NotFound,
    Status_IoError,
    Status_ErrorTimeOut,
    Status_ErrorBadValue,
    Status_FailedToConfigure,
    Status_FailedToCreateThread,
    Status_OutputBufferNotAvailable,
    Status_InvalidStateTransition,
    Status_OutputBuffersChanged,
    Status_InputBufferNotAvailable,
    Status_EndOfStream = 0x2000,
    Status_InvalidConfiguration,
    Status_FailedToStart,
    Status_FailedToStop,
    Status_NullDecoder,
    Status_FailedToInitialize,
    Status_FailedToPrepare,
    Status_FailedToCancelSetDataSource,
    Status_SetDataSourceCancelled,
    Status_PauseNotAllowed,
    Status_SeekNotAllowed,
    Status_TrackNotFound = 0x3000,
    Status_UnknownTrackType,
    Status_InvalidSequence,
    Status_NullExtractor,
    Status_UnsupportedMediaType = 0x4000,
    Status_UnsupportedSampleRate,
    Status_UnsupportedBitRate,
    Status_UnsupportedProfile,
    Status_FormatChanged,
    Status_InvalidDimensions,
    Status_NotConnected = 0x5000,
    Status_AlreadyConnected,
    Status_UnknownHost,
    Status_NotEnoughData,
    Status_Malformed,
    Status_Discontinuity,
    Status_CanNotConnect,
    Status_ConnectionLost,
    Status_OutOfRange,
    Status_NullArgument = 0x6000,
    Status_EncoderNotConfigured,
    Status_FailedToRegisterHandler,
    Status_AudioSampleRateNotSupported,
    Status_AudioChannelCountNotSupported,
    Status_AudioBitRateNotSupported,
    Status_EncoderTypeNotSupported,
    Status_AudioEncoderProfileNotSupported,
    Status_EncoderCorrupted,
    Status_InvalidBufferIndex,
    Status_OutOfResource,
    Status_AlreadyInitialized,
};
const char* StatusToString(Status status);  // "Status_EndOfStream", as the SDK names them

// DecoderImpl::DecoderTypeToMime
enum DecoderType : int {
    DecoderType_Unknown = 0,
    DecoderType_VideoAvc = 1,     // video/avc
    DecoderType_VideoVp8 = 2,     // video/x-vnd.on2.vp8
    DecoderType_VideoVp9 = 3,     // video/x-vnd.on2.vp9
    DecoderType_AudioAac = 4,     // audio/mp4a-latm
    DecoderType_AudioVorbis = 5,  // audio/vorbis
};
// DecoderImpl::IsOutputFormatSupported / ConvertDecoderOutputFormat
enum DecoderOutputFormat : int {
    DecoderOutputFormat_AudioPcm16 = 1,    // interleaved 16 bit, mode Cpu
    DecoderOutputFormat_VideoArgb = 2,     // bytes A, R, G, B per pixel, mode Cpu
    DecoderOutputFormat_VideoTexture = 3,  // into the NVN texture the output buffer names, mode NativeTexture
    DecoderOutputFormat_VideoNv12 = 4,     // Y plane, then interleaved UV, no row padding, mode Cpu
};
enum DecoderMode : int {
    DecoderMode_Cpu = 1,
    DecoderMode_NativeTexture = 2,
};
// Values 1..4 all open the same content-sniffing extractor (Extractor::Init); others give none.
enum ContainerType : int {};
enum CacheSize : int {};

// Buffer flags (MediaCodec): SendInputBufferForDecode, AcquireOutputBufferIndex
enum BufferFlags : uint32_t {
    BufferFlag_SyncFrame = 1,
    BufferFlag_CodecConfig = 2,
    BufferFlag_EndOfStream = 4,
};

class Buffer {
public:
    Buffer();
    explicit Buffer(size_t capacity);    // owns its memory
    Buffer(void* data, size_t capacity);  // does not
    Buffer(const Buffer& other);
    Buffer& operator=(const Buffer& other);
    ~Buffer();

    void SetRange(int offset, int size);
    void* Base() const;
    void* Data() const;  // Base() + Offset()
    size_t Capacity() const;
    int Size() const;
    int Offset() const;
    void Swap(Buffer& other);
    void SetDataAndCapacity(void* data, size_t capacity);  // releases owned memory, then borrows
    void SetCapacity(size_t capacity);
    int GetInt32Data() const;
    void SetInt32Data(int value);
    int64_t GetInt64Data() const;
    void SetInt64Data(int64_t value);
    uint32_t GetUint32Data() const;
    void SetUint32Data(uint32_t value);
    void SetNvnDev(void* device);  // texture mode: the NVNdevice of the texture in Base()
    void SetNvnSync(void* sync);
    void* GetNvnDev() const;
    void* GetNvnSync() const;

private:
    int32_t mOffset;
    int32_t mSize;
    int32_t mInt32Data;
    uint32_t mUint32Data;
    bool mOwnsData;
    size_t mCapacity;
    int64_t mInt64Data;
    void* mBase;
    void* mNvnDev;
    void* mNvnSync;
};
static_assert(sizeof(Buffer) == 0x40, "movie::Buffer size");

class NnMediaData;

// Key/value list (Android AMessage): int32, int64, size, float, double, pointer, string, buffer, rect.
// Keys the decoder and extractor use: mime, durationUs, bitrate, width, height, frame-rate,
// channel-count, sample-rate, max-input-size, csd-0 (codec setup data), stride, slice-height, crop,
// nv12-y-offset, nv12-uv-offset, nv12-y-stride, nv12-uv-stride, timeUs, is-sync-frame.
// Every call may run beside others on the same object; what FindString, FindBuffer and GetEntryNameAt point to is
// gone once another thread replaces the entry.
class MediaData {
public:
    enum Type { Type_Int32, Type_Int64, Type_Size, Type_Float, Type_Double, Type_Pointer, Type_String,
                Type_Buffer, Type_Rect };
    MediaData();
    MediaData(const MediaData& other);
    MediaData& operator=(const MediaData& other);
    ~MediaData();

    void Clear();
    bool Contains(const char* name) const;
    void SetInt32(const char* name, int value);
    bool FindInt32(const char* name, int* value) const;
    void SetInt64(const char* name, int64_t value);
    bool FindInt64(const char* name, int64_t* value) const;
    void SetSize(const char* name, size_t value);
    bool FindSize(const char* name, size_t* value) const;
    void SetFloat(const char* name, float value);
    bool FindFloat(const char* name, float* value) const;
    void SetDouble(const char* name, double value);
    bool FindDouble(const char* name, double* value) const;
    void SetPointer(const char* name, void* value);
    bool FindPointer(const char* name, void** value) const;
    void SetString(const char* name, const char* value);
    bool FindString(const char* name, const char** value) const;  // valid until the entry changes
    void SetBuffer(const char* name, Buffer* value);  // copies the buffer's bytes
    bool FindBuffer(const char* name, Buffer** value) const;
    void SetRect(const char* name, int left, int top, int right, int bottom);
    bool FindRect(const char* name, int* left, int* top, int* right, int* bottom) const;
    size_t CountEntries() const;
    const char* GetEntryNameAt(size_t index, Type* type) const;

private:
    NnMediaData* mImpl;
};
static_assert(sizeof(MediaData) == 8, "movie::MediaData size");

// Events the decoder signals (nn::os::SignalEvent); null entries are skipped
struct DecoderEvents {
    nn::os::EventType* inputBufferAvailable;
    nn::os::EventType* outputBufferAvailable;
    nn::os::EventType* formatChanged;
    nn::os::EventType* error;
};

// A data source the client implements (Extractor::SetDataSource(ClientStreamReader*, path));
// vtable as android::FileSource calls it.
class ClientStreamReader {
public:
    virtual ~ClientStreamReader() MP4_GAME_CALL = default;
    virtual bool Open(const char* path, void** handle) MP4_GAME_CALL = 0;
    virtual int64_t ReadAt(void* handle, int64_t offset, void* buffer, size_t size) MP4_GAME_CALL = 0;  // bytes read, < 0 error
    virtual bool Close(void* handle) MP4_GAME_CALL = 0;
    virtual bool GetSize(void* handle, int64_t* size) MP4_GAME_CALL = 0;
};

class ExtractorImpl;

class Extractor {
public:
    MP4_GAME_OBJECT
    explicit Extractor(ContainerType type);
    Extractor(ContainerType type, CacheSize cacheSize);
    virtual ~Extractor() MP4_GAME_CALL;
    virtual Status SetDataSource(const char* path) MP4_GAME_CALL;           // nn::fs path ("rom:/...")
    virtual Status SetDataSource(const void* data, int size) MP4_GAME_CALL;  // memory, not copied
    virtual Status GetTrackCount(int* count) MP4_GAME_CALL;
    virtual Status GetTrackConfiguration(int index, MediaData* format) MP4_GAME_CALL;
    virtual Status SelectTrack(int index) MP4_GAME_CALL;
    virtual Status UnselectTrack(int index) MP4_GAME_CALL;
    virtual Status SeekTo(int64_t timeUs) MP4_GAME_CALL;  // every selected track to the sync sample at or before
    virtual Status GetTrackIndexForAvailableData(size_t* index) MP4_GAME_CALL;  // track of the current sample
    virtual Status Read(Buffer* buffer) MP4_GAME_CALL;  // current sample to Base() + Offset(); SetRange(Offset(), size)
    virtual Status Advance() MP4_GAME_CALL;
    virtual Status GetSampleTime(int64_t* timeUs) MP4_GAME_CALL;
    virtual Status GetSampleMetaData(MediaData* meta) MP4_GAME_CALL;  // timeUs, is-sync-frame
    virtual Status GetBufferedRange(int64_t* startUs, int64_t* endUs) MP4_GAME_CALL;
    virtual Status SetDataSource(ClientStreamReader* reader, const char* path) MP4_GAME_CALL;

private:
    void Init(ContainerType type, CacheSize cacheSize);
    ExtractorImpl* mImpl;
};
static_assert(sizeof(Extractor) == 0x10, "movie::Extractor size");

class DecoderImpl;

class Decoder {
public:
    MP4_GAME_OBJECT
    // priority: of the decoder thread (GetThreadPriority())
    Decoder(DecoderType type, DecoderOutputFormat format, DecoderMode mode, int priority);
    virtual ~Decoder() MP4_GAME_CALL;
    virtual Status Configure(MediaData* format) MP4_GAME_CALL;  // a track configuration of the extractor
    virtual Status RegisterClientEvents(DecoderEvents* events) MP4_GAME_CALL;
    virtual Status GetOutputFormat(MediaData* format) MP4_GAME_CALL;
    virtual Status Start() MP4_GAME_CALL;
    virtual Status Stop() MP4_GAME_CALL;
    virtual Status Reset() MP4_GAME_CALL;
    virtual Status Flush() MP4_GAME_CALL;
    virtual Status AcquireInputBufferIndex(int* index, int* remaining) MP4_GAME_CALL;
    virtual Status GetInputBuffer(int index, Buffer* buffer) MP4_GAME_CALL;
    virtual Status SendInputBufferForDecode(int index, int offset, int size, int64_t timeUs, uint32_t flags) MP4_GAME_CALL;
    virtual Status AcquireOutputBufferIndex(int* index, int64_t* timeUs, uint32_t* flags, int* remaining) MP4_GAME_CALL;
    virtual Status GetOutputBuffer(int index, Buffer* buffer) MP4_GAME_CALL;  // copies/converts into buffer (Cpu) or the texture
    virtual Status GetOutputBufferSize(int* size, int* count) MP4_GAME_CALL;  // bytes one output needs (Cpu mode)
    virtual Status ReleaseOutputBufferIndex(int index) MP4_GAME_CALL;
    virtual Status GetLastError() MP4_GAME_CALL;
    virtual Status GetOutputBuffer(int index, Buffer* buffer, MediaData* format) MP4_GAME_CALL;
    virtual Status GetOutputBufferFormat(int index, MediaData* format) MP4_GAME_CALL;

private:
    DecoderImpl* mImpl;
};
static_assert(sizeof(Decoder) == 0x10, "movie::Decoder size");

// Library settings (movie::SetAllocator is nv::mm::SetAllocator on the console)
void SetAllocator(void* (*allocate)(size_t size, size_t alignment, void* user), void (*free)(void* address, void* user),
                  void* (*reallocate)(void* address, size_t size, void* user), void* user);
void SetCoreMask(uint64_t mask);
void SetThreadPriority(int priority);
int GetThreadPriority();

}  // namespace movie

namespace port::movie {
bool HasBackend();  // false: built without FFmpeg, every file is one black picture without sound
}
