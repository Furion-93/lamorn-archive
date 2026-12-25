// build-flags: -fno-builtin-memcpy
// The sound source a slot voice plays from: made from the voice's resource (a sample cache 'CSMP', a
// wave 'WAVE' or a 'PAUD' stream), each in a shared block, and kept in the players' list. Names are
// guesses.
#include "audio/AudioSlot.h"
#include "audio/SharedArray.h"
#include "game/AssetRef.h"
#include "util/SharedHandle.h"
#include "memory/Alloc.h"

// a shared object with its count: the control block at 0, the object at 0x10
template <typename T>
struct TSharedBlock : RefCounted {
    template <typename... A>
    TSharedBlock(A&... args) : mObject(args...) {}
    virtual void Unk10();
    T mObject;  // 0x10
};

// TSharedPtr with the operations used here
template <typename T>
struct SourcePtr {
    SourcePtr() : mPtr(nullptr), mOwner(&gNullResource) { mOwner->AddRef(); }
    SourcePtr(T* ptr, RefCounted* owner) : mPtr(ptr), mOwner(owner) {}
    ~SourcePtr() { mOwner->Release(); }
    template <typename U>
    void Take(SourcePtr<U>& other) {
        if ((void*)mPtr != (void*)other.mPtr) {
            mOwner->Release();
            mPtr = (T*)other.mPtr;
            mOwner = other.mOwner;
            other.mPtr = nullptr;
            other.mOwner = &gNullResource;
            other.mOwner->AddRef();
        }
    }
    T* mPtr;
    RefCounted* mOwner;
};

template <typename T, typename... A>
static inline SourcePtr<T> MakeShared(A&... args) {
    TSharedBlock<T>* block = new ("NA(0)", nullptr) TSharedBlock<T>(args...);
    return SourcePtr<T>(&block->mObject, block);
}

struct SoundCacheInfo {
    u8 unk00[4];
    u32 mChannels;  // 0x04
    u8 unk08[0x1D];
    u8 mStreamed;   // 0x25
    u8 unk26[0xA];
};
static_assert(sizeof(SoundCacheInfo) == 0x30);
struct SoundCacheData {
    u8 unk00[8];
    u32 mMagic;     // 0x08
    u8 unk0C[0x3C];
    SoundCacheInfo* mInfo;  // 0x48
};
struct SoundCacheAsset {
    u8 unk00[8];
    SoundCacheData* mData;
};

// the resource and its loaded data
struct SoundAsset {
    SoundAsset(const AssetRef& ref) : mRef(ref) { mData = ((SoundCacheAsset*)mRef.Get())->mData; }
    AssetRef mRef;
    SoundCacheData* mData;
};
// the same for waves and streams, constructed out of line
struct WaveAsset : SoundAsset {
    [[gnu::noinline]] WaveAsset(const AssetRef& ref);  // 0x7100DD1EDC
};
struct PaudAsset : SoundAsset {
    [[gnu::noinline]] PaudAsset(const AssetRef& ref);  // 0x7100DD1F88
};

// 0x7100DD1EDC
WaveAsset::WaveAsset(const AssetRef& ref) : SoundAsset(ref) {}

// 0x7100DD1F88
PaudAsset::PaudAsset(const AssetRef& ref) : SoundAsset(ref) {}

// the sources (vtables at 0x7101787150 and the derived ones)
struct OutOfLine {};
class AssetSoundSource : public SoundSource {
public:
    AssetSoundSource(SoundAsset& asset) : mRef(asset.mRef), mData(asset.mData) { mRef.Lock(); }
    [[gnu::noinline]] AssetSoundSource(SoundAsset& asset, OutOfLine);  // 0x71000BA358, with Lock inline
    virtual void UnkC0();
    AssetRef mRef;          // 0x08
    SoundCacheData* mData;  // 0x18
};
// a whole sample in memory (0x7101787358)
class SampleSource : public AssetSoundSource {
public:
    SampleSource(SoundAsset& asset) : AssetSoundSource(asset) {}
    virtual void UnkC8();
    u16 mUnk20 = 0;
    u8 mUnk22 = 0;
    u32 mUnk24 = 0;
};
static_assert(sizeof(SampleSource) == 0x28);
// a sample streamed through the device's buffers (0xA8-byte block, 0x7101786F88)
class BufferedSource : public AssetSoundSource {
public:
    [[gnu::noinline]] BufferedSource(SoundAsset& asset);  // 0x71000BA2D8
    bool Init(AudioDevice* device, u64 buffers, u32 mode);  // 0x71000BA3AC
    virtual void UnkC8();
    u64 mUnk20[2] = {};             // 0x20
    TSharedPtr<SoundSource> mUnk30;  // 0x30
    SoundCacheInfo mInfo;           // 0x40
    s32 mUnk70 = -1;                // 0x70
    u8 mUnk74[0x24] = {};           // 0x74
};
// the source info at +0x58 (returned in memory)
struct SourceInfo {
    SourceInfo(u64 value) : mValue(value) {}
    SourceInfo(const SourceInfo& other);
    u64 mValue;
};
// a sample streamed by the engine (0x7101787250)
class StreamedSource : public AssetSoundSource {
public:
    StreamedSource(SoundAsset& asset, AudioDevice* device)
        : AssetSoundSource(asset), mDevice(device), mInfo(MakeInfo()) {}
    SourceInfo MakeInfo();  // 0x71000BA01C
    virtual void UnkC8();
    AudioDevice* mDevice;     // 0x20
    s32 mUnk28 = -1;          // 0x28
    u8 mUnk2C = 0;            // 0x2C
    u64 mUnk30[3] = {};       // 0x30
    TSharedPtr<SoundSource> mUnk48;  // 0x48
    SourceInfo mInfo;         // 0x58
    TSharedPtr<SoundSource> mUnk60;  // 0x60
    u64 mUnk70 = 0;
    u32 mUnk78 = 0;
    u64 mUnk80 = 0;
    u32 mUnk88 = 0;
    u64 mUnk90 = 0;
    u32 mUnk98 = 0;
    u64 mUnkA0[4] = {};
};
static_assert(sizeof(StreamedSource) == 0xC0);

// the stream description an asset source gives for an asset key (virtuals +0x60 of the source, then +0x10)
class StreamInfoMaker {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u64 Make(const AssetKey* key);  // +0x10
};
class StreamAssetSource {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual StreamInfoMaker* GetInfoMaker();  // +0x60
};
WeakHandle FindAssetSource(s32 slot);  // 0x710001A3BC

// WeakHandle::~WeakHandle, out of line
void DestroyWeakHandleBA01C(WeakHandle* weak) __asm__("Fn_710014D814");  // 0x710014D814
union WeakStorageBA01C {
    WeakHandle mWeak;
    WeakStorageBA01C() {}
    ~WeakStorageBA01C() {}
};
struct WeakGuardBA01C {
    WeakHandle* mWeak;
    ~WeakGuardBA01C() { mWeak->~WeakHandle(); }
};

// M: equiv with hand-made states (tools/synth/StreamedSourceMakeInfo.py, --real --no-step-in --max-insns 300000):
// REAL-EQUAL 70 %/68 % (the rest: spin lock back-off steps); --mutate 20: 10 different, 5 inconclusive, 5 not
// caught (2 never executed, the others in the back-off thresholds). The weak handle dies out of line where the
// original does (Fn_710014D814) and inline after the strong handle on the success path.
// 0x71000BA01C
SourceInfo StreamedSource::MakeInfo() {
    AssetObject* asset = mRef.mObj;
    if (!asset)
        return 0;
    WeakStorageBA01C storage;
    WeakHandle& weak = *new (&storage.mWeak) WeakHandle(FindAssetSource(asset->mPoolSlot));
    // WeakHandle::Lock with the object read before the lock is taken
    SharedControl* control = weak.mControl;
    void* object = weak.mObject;
    control->mLock.Lock();
    if (control->mStrongCount >= 1) {
        control->mWeakCount++;
        control->mStrongCount++;
        control->mLock.Unlock();
        if (StreamAssetSource* source = (StreamAssetSource*)object) {
            WeakGuardBA01C guard{&weak};  // the inline destructor, after the strong handle's
            SharedHandle handle(control, object);
            return source->GetInfoMaker()->Make(&asset->mKey);
        }
        SharedHandle handle(control, nullptr);
    } else {
        control->mLock.Unlock();
        SharedHandle handle(gNullSharedControl.Ref(), nullptr);
    }
    DestroyWeakHandleBA01C(&weak);
    return 0;
}
// 0x71000BA358
AssetSoundSource::AssetSoundSource(SoundAsset& asset, OutOfLine) : mRef(asset.mRef), mData(asset.mData) {  // hot 1000
    if (!mRef.mLocked) {
        AcquireAsset(mRef.mObj);
        mRef.mLocked = 1;
    }
}

// 0x71000BA2D8
[[gnu::cold]] BufferedSource::BufferedSource(SoundAsset& asset) : AssetSoundSource(asset, OutOfLine()), mInfo(*mData->mInfo) {}

// a wave file (0x188-byte block, 0x7101787018)
class WaveSource : public SoundSource {
public:
    WaveSource(WaveAsset& asset, AudioDevice* device);  // 0x7100DD3490
    u8 unk08[0x170];
};
static_assert(sizeof(WaveSource) == 0x178);
// a PAUD stream (0xB0-byte block, 0x7101787048)
// the asset reference of a source, taken and locked out of line (a copy of AssetSoundSource's members)
struct LockedSoundAsset {
    [[gnu::noinline]] LockedSoundAsset(SoundAsset& asset) __asm__("fn_7100DD4240");
    AssetRef mRef;          // 0x00
    SoundCacheData* mData;  // 0x10
};
class PaudSource : public SoundSource {
public:
    [[gnu::noinline]] PaudSource(PaudAsset& asset, AudioDevice* device);  // 0x7100DD41C8
    AudioDevice* mDevice;     // 0x08
    LockedSoundAsset mAsset;  // 0x10
    bool mUnk28;              // 0x28
    u32 mUnk2C[5];            // 0x2C
    u32 mFrames;              // 0x40
    struct State {
        u8 unk00[0x18];
        u32 mFrames;   // 0x5C
        u32 mSamples;  // 0x60
        u16 mUnk64;    // 0x64
        u8 unk22[0x3A];
    } mState;                 // 0x44
};
static_assert(sizeof(PaudSource) == 0xA0);
static_assert(sizeof(BufferedSource) == 0x98);

// the out-of-line MakeShared copies
[[gnu::noinline]] SourcePtr<BufferedSource> MakeSharedBuffered(SoundAsset& asset);                // 0x71000BA270
[[gnu::noinline]] SourcePtr<WaveSource> MakeSharedWave(WaveAsset& asset, AudioDevice*& device);   // 0x7100DD1F10
[[gnu::noinline]] SourcePtr<PaudSource> MakeSharedPaud(PaudAsset& asset, AudioDevice*& device);   // 0x7100DD1FC0
[[gnu::noinline]] u64 GetDeviceBufferBytes(void* buffers);                                        // 0x71000BA4DC

// 0x71000BA270
SourcePtr<BufferedSource> MakeSharedBuffered(SoundAsset& asset) {
    return MakeShared<BufferedSource>(asset);
}

// 0x7100DD1F10
SourcePtr<WaveSource> MakeSharedWave(WaveAsset& asset, AudioDevice*& device) {
    return MakeShared<WaveSource>(asset, device);
}

// 0x7100DD1FC0
SourcePtr<PaudSource> MakeSharedPaud(PaudAsset& asset, AudioDevice*& device) {
    return MakeShared<PaudSource>(asset, device);
}

// the bytes between two pointers of the device's buffer list
struct DeviceBuffers {
    u8 unk00[0x38];
    u8* mBegin;  // 0x38
    u8* mEnd;    // 0x40
};
// 0x71000BA4DC
u64 GetDeviceBufferBytes(void* buffers) {
    DeviceBuffers* b = (DeviceBuffers*)buffers;
    return b->mEnd - b->mBegin;
}

// 0x71008B673C
template <> [[gnu::noinline]] void TSharedArray<AudioPlayer>::Reserve(s64 capacity) {
    if ((u64)(s64)mCapacity >= (u64)capacity)
        return;
    size_t bytes = capacity * sizeof(TSharedPtr<AudioPlayer>);
    TSharedPtr<AudioPlayer>* data = nullptr;
    if (bytes != 0)
        data = (TSharedPtr<AudioPlayer>*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8");
    TSharedPtr<AudioPlayer>* old = mData;
    if (mCount != 0) {
        TSharedPtr<AudioPlayer>* out = data;
        #pragma nounroll
        for (TSharedPtr<AudioPlayer>*it = old, *end = old + mCount; it != end; ++it, ++out)
            new (out) TSharedPtr<AudioPlayer>(static_cast<TSharedPtr<AudioPlayer>&&>(*it));
        old = mData;
        if (mCount != 0) {
            #pragma nounroll
            for (TSharedPtr<AudioPlayer>*it = old, *end = old + mCount; it != end; ++it)
                it->~TSharedPtr();
            old = mData;
        }
    }
    Free(old);
    mData = data;
    mCapacity = capacity;
}

TSharedPtr<SoundSource> GetPlayerSource(AudioPlayerList* players, SlotVoice::Owner::Resource** res);  // 0x71000B8618

// 0x71000B8618
TSharedPtr<SoundSource> GetPlayerSource(AudioPlayerList* players, SlotVoice::Owner::Resource** res) {
    TSharedPtr<SoundSource> out;
    SourcePtr<SoundSource>& result = (SourcePtr<SoundSource>&)out;
    SoundAsset asset(*(const AssetRef*)res);
    if (asset.mData) {
        u32 magic = asset.mData->mMagic;
        if (magic == 'PMSC') {
            SoundAsset cache(asset.mRef);
            SoundCacheInfo* info = cache.mData->mInfo;
            if (!info) {
                SourcePtr<SampleSource> s = MakeShared<SampleSource>(cache);
                result.Take(s);
            } else {
                if (info->mStreamed) {
                    u64 n = GetDeviceBufferBytes((u8*)players->mDevice.mPtr + 0x68) >> 3;
                    SourcePtr<BufferedSource> s = MakeSharedBuffered(cache);
                    if (s.mPtr->Init(players->mDevice.mPtr, n, 3))
                        result.Take(s);
                } else if (info->mChannels <= 3) {
                    SourcePtr<BufferedSource> s = MakeSharedBuffered(cache);
                    if (s.mPtr->Init(players->mDevice.mPtr, 0, info->mChannels))
                        result.Take(s);
                }
                if (!result.mPtr) {
                    AudioDevice* device = players->mDevice.mPtr;
                    SourcePtr<StreamedSource> s = MakeShared<StreamedSource>(cache, device);
                    result.Take(s);
                }
            }
        } else if (magic == 'EVAW') {
            WaveAsset wave(asset.mRef);
            AudioDevice* device = players->mDevice.mPtr;
            SourcePtr<WaveSource> s = MakeSharedWave(wave, device);
            result.Take(s);
        } else if (magic == 'DUAP') {
            PaudAsset paud(asset.mRef);
            AudioDevice* device = players->mDevice.mPtr;
            SourcePtr<PaudSource> s = MakeSharedPaud(paud, device);
            result.Take(s);
        }
    }
    if (result.mPtr) {
        TSharedArray<AudioPlayer>& list = players->mPlayers;
        s64 need = (s64)list.mCount + 1;
        if ((u64)need > (u64)(s64)list.mCapacity) {
            u32 c = list.mCapacity * 2;
            s64 capacity = c > 1 ? (s32)c : 1;
            while (capacity < need)
                capacity *= 2;
            list.Reserve(capacity);
        }
        s32 count = list.mCount;
        if (count >= list.mCapacity) {
            list.Reserve(list.mCapacity != 0 ? list.mCapacity * 2 : 4);  // cold
            count = list.mCount;  // cold
        }
        list.mCount = count + 1;
        new (&list.mData[count]) TSharedPtr<AudioPlayer>((const TSharedPtr<AudioPlayer>&)out);
    }
    return out;
}

extern "C" void* memset(void* dst, int c, size_t n);

// the state is cleared by a memset call (not expanded inline)
// 0x7100DD41C8
__attribute__((no_builtin("memset"))) PaudSource::PaudSource(PaudAsset& asset, AudioDevice* device) : mDevice(device), mAsset(asset) {
    mUnk28 = true;
    for (u32& v : mUnk2C)
        v = 0;
    const SoundCacheData* data = mAsset.mData;
    u32 frames = *(const u32*)((const u8*)data + 0xC) / *(const u32*)((const u8*)data + 0x14);
    mFrames = frames;
    u32 samples = frames * 2;
    memset(&mState, 0, sizeof(mState));
    mState.mFrames = frames;
    mState.mSamples = samples;
    mState.mUnk64 = 0;
}
