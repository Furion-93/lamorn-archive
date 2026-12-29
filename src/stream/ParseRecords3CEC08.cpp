// build-flags: -fno-builtin-memcpy
// Reads an animation in its older packed form. A header says how long everything is and where the bits start; these
// describe up to 15 tracks: where the data of each one is, which groups of channels it has and places with a rotation
// and a position that belong to it. The tracks are built in a table on the stack and then copied behind the result, and the
// data of the file follows as it is: it is unpacked while the animation plays. Names are guesses.
#include "anim/BitReader.h"
#include "game/InputStream.h"
#include "util/Atomic.h"
#include "util/Heap.h"

extern "C" void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap)
    __asm__("_Z11AllocTaggedmiimPKcPKv");

// what a stream can be asked for by a key of 128 bits
struct SharedTracks {
    struct List {
        u8 _00[8];
        u8** mTracks;  // 0x08
    };

    u8 _00[0xB0];
    List* mList;  // 0xB0
};

struct StreamContext {
    u8 _00[8];
    u64 mKey[2];           // 0x08
    u8 _18[8];
    StreamContext* mNext;  // 0x20
    SharedTracks* mData;   // 0x28
};

// a stream over a part of a file that is shared: CInputStream with an owner of the memory and what comes with it
struct SharedStream {
    CInputStream* AsStream() { return (CInputStream*)this; }

    const void* mVtable;      // 0x00
    u64 mPos;                 // 0x08
    u64 mSize;                // 0x10
    u64 mCapacity;            // 0x18
    const u8* mData;          // 0x20
    u8 mOwned;                // 0x28
    u8 mInMemory;             // 0x29
    u8 mPooled;               // 0x2A
    u64 mTotalRead;           // 0x30
    s32 mNativeOrder;         // 0x38
    s32 mNoDirect;            // 0x3C
    u64 mEnd;                 // 0x40, how long all of it is
    u64 mUnk48;               // 0x48, the same number
    void* mOwner;             // 0x50
    u8* mOwnerRefs;           // 0x58, the number of references is at +8
    StreamContext* mContext;  // 0x60
    u64 mUnk68;               // 0x68
};

struct AnimationHeader {
    u32 mUnk00;
    u16 mTrackCount;  // 0x04
    u16 mFrameCount;  // 0x06
    u64 mUnk08;
    u16 mUnk10;
};

// some channels that are packed the same way
struct ChannelGroup {
    static constexpr u32 kKindWithExtra = 3;

    u16 mCount : 10;  // 0x00
    u16 mKind : 3;
    u16 mUnk00_13 : 1;
    u16 mRest : 2;
    u16 mFirst : 10;     // 0x02, how many channels the groups before it have
    u16 mExtra : 6;      // only for kKindWithExtra
    u16 mStateOffset;    // 0x04, where its part of the memory for unpacking starts
};
static_assert(sizeof(ChannelGroup) == 6);

// the numbers are floats, copied as they are
struct Transform {
    u32 mRotation[4];  // 0x00
    u32 mPosition[3];  // 0x10
};
static_assert(sizeof(Transform) == 0x1C);

struct TrackPlace {
    enum : u8 {
        kHasRotation = 1,
        kHasPosition = 4,
    };

    u16 mUnk00;
    u8 mFlags;         // 0x02
    u32 mUnk04;
    Transform mTransform;  // 0x08
};
static_assert(sizeof(TrackPlace) == 0x24);

struct Track {
    u8 mGroupCount;         // 0x00
    u8 mUnk01_0 : 1;        // 0x01
    u8 mHasPlaces : 1;
    u8 mStepsPerFrame : 4;
    u8 mRest : 2;
    u16 mStepCount;         // 0x02, from the first frame to the last one
    u16 mPlacesOffset;      // 0x04, from the start of the track; 0: none
    u8 mUnk06;
    u8 mSharedIndex : 4;    // 0x07
    u8 mPlaceCount : 4;
    u32 mDataA;             // 0x08, two places in the data; in the end they count from the start of the track
    u32 mDataB;             // 0x0C
    u8* mShared;            // 0x10, from the StreamContext
    ChannelGroup mGroups[];  // 0x18
};
static_assert(sizeof(Track) == 0x18);

// the result (vtable 0x71017B2F68); the table of the tracks, the tracks and the data follow it
struct PackedAnimation {
    const void* mVtable;  // 0x00
    u8 _08[0x1C];
    u16 mTrackCount;      // 0x24
    u8 _26[2];
    Track** mTracks;      // 0x28
    u64 mUnk30;
    u64 mUnk38;
    u64 mUnk40;
    u64 mUnk48;           // AnimationHeader::mUnk08
    u32 mUnk50;           // AnimationHeader::mUnk10
    u32 mPartA;           // 0x54, two places in the data, from the start of this object
    u32 mPartB;           // 0x58
    u32 mDataOffset;      // 0x5C, the same for the data itself
    u32 mDataSize;        // 0x60
    u8 _64[4];
};
static_assert(sizeof(PackedAnimation) == 0x68);

// a BitReader and the memory it may own
struct OwningBitReader {
    BitReader mReader;  // 0x00
    u64 mUnk20;
    void* mBuffer;      // 0x28
};

// how much memory unpacking a group takes
struct ChannelKind {
    u8 mUnk00;
    u8 mFixedSize;
    u8 mChannelSize;
};

extern const u8 kSharedStreamVtable[] __asm__("g_71017B3148");
extern const u8 kPackedAnimationVtable[] __asm__("g_71017B2F68");
extern const u64 kSharedKey0 __asm__("g_7101875C50");
extern const u64 kSharedKey1 __asm__("g_7101875C58");
extern const ChannelKind kChannelKinds[] __asm__("g_71013CF1C6");        // 0x71013CF1C6
extern const Transform kIdentityTransform __asm__("g_7101874618");  // 0x7101874618, that it is this is a guess

void DestroySharedStream(SharedStream* stream) __asm__("Fn_71003CE2F4");                              // 0x71003CE2F4
void ReadRotation(OwningBitReader* bits, u32* out) __asm__("_Z10Init3D07CCP9Obj3D07CCPh");         // 0x71003D07CC
void ConstructPackedAnimation(PackedAnimation* animation, AnimationHeader* header,
                              void* owner) __asm__("Fn_71003D06CC");  // 0x71003D06CC

PackedAnimation* ReadPackedAnimation(SharedStream* stream, void* owner) __asm__("fn_71003CEC08");

[[gnu::always_inline]] inline u16 SwapBytes(u16 v) { return __builtin_bswap16(v); }
[[gnu::always_inline]] inline u32 SwapBytes(u32 v) { return __builtin_bswap32(v); }
[[gnu::always_inline]] inline u64 SwapBytes(u64 v) { return __builtin_bswap64(v); }

template <class T>
[[gnu::always_inline]] inline T ReadNumber(SharedStream* stream) {
    T value = 0;
    if (stream->mInMemory) {
        value = *(const T*)(stream->mData + stream->mPos);
        stream->mPos += sizeof(T);
        stream->mTotalRead += sizeof(T);
    } else {
        stream->AsStream()->Read(&value, sizeof(T), 0);
    }
    return stream->mNativeOrder == 0 ? SwapBytes(value) : value;
}

[[gnu::always_inline]] inline u32 ReadBits(OwningBitReader* bits, s32 count) {
    u32 value = (u32)bits->mReader.Read(count);
    return count < 32 ? value & ((1u << count) - 1) : value;
}

[[gnu::always_inline]] inline void CopyBytes(u8* dst, const u8* src, u32 count) {
    for (u32 i = 0; i < count; i++)
        dst[i] = src[i];
}

// what the stream's context has under the key, picked by the number of the track
[[gnu::always_inline]] inline u8* FindShared(const SharedStream* stream, u32 index) {
    for (StreamContext* context = stream->mContext; context; context = context->mNext) {
        if (context->mKey[0] == kSharedKey0 && context->mKey[1] == kSharedKey1) {
            SharedTracks::List* list = context->mData->mList;
            return list ? list->mTracks[index] + 4 : nullptr;
        }
    }
    return nullptr;
}

[[gnu::always_inline]] inline void ReadPlace(OwningBitReader* bits, TrackPlace* place) {
    place->mUnk00 = ReadBits(bits, 16);
    place->mFlags = 0;
    place->mUnk04 = ReadBits(bits, 32);
    place->mTransform = kIdentityTransform;
    if (ReadBits(bits, 1)) {
        place->mFlags |= TrackPlace::kHasRotation;
        ReadRotation(bits, place->mTransform.mRotation);
    }
    if (ReadBits(bits, 1)) {
        place->mFlags |= TrackPlace::kHasPosition;
        place->mTransform.mPosition[0] = ReadBits(bits, 32);
        place->mTransform.mPosition[1] = ReadBits(bits, 32);
        place->mTransform.mPosition[2] = ReadBits(bits, 32);
    }
}

// returns where the next track starts
[[gnu::always_inline]] inline u8* ReadTrack(OwningBitReader* bits, Track* track, const SharedStream* stream,
                                            u32 frameCount) {
    track->mDataA = ReadBits(bits, 21);
    track->mDataB = ReadBits(bits, 21);
    track->mGroupCount = ReadBits(bits, 4);
    track->mHasPlaces = ReadBits(bits, 1);
    track->mUnk01_0 = ReadBits(bits, 1);
    u32 stepsPerFrame = ReadBits(bits, 4);
    track->mPlacesOffset = 0;
    track->mStepsPerFrame = stepsPerFrame;
    track->mRest = 0;
    track->mStepCount = (frameCount - 1) * stepsPerFrame;
    track->mUnk06 = ReadBits(bits, 4);
    u32 sharedIndex = ReadBits(bits, 4);
    track->mSharedIndex = sharedIndex;
    track->mPlaceCount = 0;
    track->mShared = FindShared(stream, sharedIndex);

    u32 groupCount = track->mGroupCount;
    u32 channels = 0;
    u32 stateSize = 0;
    for (u32 i = 0; i < groupCount; i++) {
        ChannelGroup& group = track->mGroups[i];
        group.mCount = ReadBits(bits, 10);
        group.mKind = ReadBits(bits, 3);
        group.mUnk00_13 = ReadBits(bits, 1);
        group.mStateOffset = stateSize;
        group.mFirst = channels;
        group.mExtra = 0;
        if (group.mKind == ChannelGroup::kKindWithExtra)
            group.mExtra = ReadBits(bits, 6);
        const ChannelKind& kind = kChannelKinds[group.mKind];
        channels += group.mCount;
        stateSize += kind.mFixedSize + kind.mChannelSize * group.mCount;
        if (group.mKind == ChannelGroup::kKindWithExtra)
            stateSize += group.mExtra * 8;
    }

    u8* end = (u8*)&track->mGroups[groupCount];
    if (!track->mHasPlaces)
        return end;
    u32 placeCount = ReadBits(bits, 4);
    track->mPlaceCount = placeCount;
    track->mPlacesOffset = (u16)(end - (u8*)track);
    TrackPlace* places = (TrackPlace*)end;
    for (u32 i = 0; i < placeCount; i++)
        ReadPlace(bits, &places[i]);
    return (u8*)&places[placeCount];
}

// 0x71003CEC08
PackedAnimation* ReadPackedAnimation(SharedStream* stream, void* owner) {
    u32 dataSize;
    u16 bitsOffset;
    u32 partA, partB;
    AnimationHeader header;
    const u8* data = stream->mData + stream->mTotalRead;
    {
        SharedStream in;
        in.mVtable = kSharedStreamVtable;
        in.mPos = 0;
        in.mSize = in.mCapacity = stream->mEnd - stream->mTotalRead;
        in.mData = data;
        in.mOwned = 0;
        in.mInMemory = 1;
        in.mPooled = 0;
        in.mTotalRead = 0;
        in.mNativeOrder = 1;
        in.mNoDirect = 0;
        in.mEnd = in.mUnk48 = in.mCapacity;
        in.mOwner = stream->mOwner;
        in.mOwnerRefs = stream->mOwnerRefs;
        AddCount((s32*)(in.mOwnerRefs + 8));
        in.mContext = stream->mContext;
        in.mUnk68 = 0;
        header.mUnk00 = 0;
        dataSize = ReadNumber<u32>(&in);
        bitsOffset = ReadNumber<u16>(&in);
        partA = ReadNumber<u16>(&in);
        partB = ReadNumber<u32>(&in);
        header.mUnk00 = ReadNumber<u32>(&in);
        header.mFrameCount = ReadNumber<u16>(&in);
        header.mUnk08 = ReadNumber<u64>(&in);
        header.mUnk10 = ReadNumber<u16>(&in);
        DestroySharedStream(&in);
    }
    stream->AsStream()->SkipInline(dataSize);

    OwningBitReader bits;
    bits.mReader.mData = (u8*)data + bitsOffset;
    bits.mReader.mBits = 0;
    bits.mReader.mCount = 0;
    bits.mReader.mPos = 0;
    bits.mReader.unk18 = 0;
    bits.mReader.mSize = dataSize - bitsOffset;
    bits.mUnk20 = 0;
    bits.mBuffer = nullptr;
    u32 trackCount = ReadBits(&bits, 4);
    header.mTrackCount = trackCount;
    u32 groupTotal = ReadBits(&bits, 10);
    u32 placeTotal = ReadBits(&bits, 4);
    // pointers to the tracks and to their end, then the tracks
    u64 tableSize = (u32)(groupTotal * sizeof(ChannelGroup) + trackCount * (sizeof(Track*) + sizeof(Track)) +
                          placeTotal * sizeof(TrackPlace) + sizeof(Track*));
    u8** table = (u8**)__builtin_alloca((tableSize + 0xF) & 0x1FFFFFFF0);
    u32 size = sizeof(PackedAnimation);
    if (trackCount != 0) {
        u8* next = (u8*)(table + trackCount + 1);
        for (u32 i = 0; i < trackCount; i++) {
            table[i] = next;
            next = ReadTrack(&bits, (Track*)next, stream, header.mFrameCount);
        }
        table[trackCount] = next;
        // 8 bytes more, so that the data can start at a multiple of 8
        size = trackCount * sizeof(Track*) + (u32)(next - table[0]) + sizeof(PackedAnimation) + 8;
    }

    PackedAnimation* animation = (PackedAnimation*)AllocTagged((s32)(dataSize + size), 0, 1, 8, "NA(0)", "uint8");
    ConstructPackedAnimation(animation, &header, owner);
    animation->mVtable = kPackedAnimationVtable;
    animation->mPartA = 0;
    animation->mPartB = 0;
    animation->mUnk30 = animation->mUnk38 = 0;
    animation->mTracks = nullptr;
    animation->mDataOffset = 0;
    animation->mDataSize = dataSize;
    animation->mUnk50 = header.mUnk10;
    animation->mUnk40 = 0;
    animation->mUnk48 = header.mUnk08;
    u8* end = (u8*)(animation + 1);
    if (trackCount != 0) {
        animation->mTracks = (Track**)end;
        end += header.mTrackCount * sizeof(Track*);
        CopyBytes(end, table[0], (u32)(table[header.mTrackCount] - table[0]));
        for (u32 i = 0; i < header.mTrackCount; i++) {
            animation->mTracks[i] = (Track*)end;
            end += (s32)(table[i + 1] - table[i]);
        }
    }
    u32 dataOffset = (((u32)(u64)end + 7) & ~7u) - (u32)(u64)animation;
    animation->mPartA = partA + dataOffset;
    animation->mPartB = partB + dataOffset;
    animation->mDataOffset = dataOffset;
    for (u32 i = 0; i < animation->mTrackCount; i++) {
        Track* track = animation->mTracks[i];
        u32 fromTrack = (u32)(u64)animation + animation->mDataOffset - (u32)(u64)track;
        track->mDataA += fromTrack;
        track->mDataB += fromTrack;
    }
    CopyBytes((u8*)animation + animation->mDataOffset, data, dataSize);
    HeapFree(bits.mBuffer);
    return animation;
}
