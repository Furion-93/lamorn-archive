// Reads the header of a sound file: chunks (four letters and a size, ChunkHeader) up to 'DATA', which holds the
// samples.
//   'FMTA'  the format, one of two kinds: a number, a byte and how many channels there are
//   'FMT '  the other kind, with a block of its own behind it (mCodec); 'LOOP' says where that one repeats
//   'RAS3'  how the samples are cut into blocks (Read003EA1A8.cpp)
//   'LABL'  labels of 16 bytes each
//   'CRMS'  the levels of a channel over time; read once and copied for the other channels
// All others are skipped. That it is about sound is a guess from the letters and from the byte levels that become f32
// with powf (Init3E915C). Names are guesses.
// Status M (tools/synth/ChunkedHeader3E8C5C.py, equiv --real --no-step-in --native 0x71000FE854): no difference, 87 %
// covered. Not reached: the short and byte reads from a stream that is not in memory, and a move of something onto
// itself.
#include "game/MemoryStream.h"
#include "util/Heap.h"
#include "util/VectorInsert.h"

template <typename T, typename Policy>
struct PolicyVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};
struct TaggedUncheckedPolicy;

// the levels of a channel: a vector of f32 (OwnedBlockTriple3EA910 where it is only moved)
struct Obj3E915C {
    u32 mCount;     // 0x00
    u32 mCapacity;  // 0x04
    void* mLevels;  // 0x08
    u32 mUnk10;     // 0x10, perhaps the number of samples per level

    Obj3E915C& operator=(Obj3E915C&& other) {
        if (this != &other) {
            mCount = 0;
            HeapFree(mLevels);
            mCount = other.mCount;
            mCapacity = other.mCapacity;
            mLevels = other.mLevels;
            u32 last = other.mUnk10;
            other.mCount = 0;
            other.mCapacity = 0;
            other.mLevels = nullptr;
            mUnk10 = last;
        }
        return *this;
    }

    ~Obj3E915C() { HeapFree(mLevels); }
};
static_assert(sizeof(Obj3E915C) == 0x18);

void Init3E915C(Obj3E915C* out, u8* in);  // 0x71003E915C

struct OwnedBlockTriple3EA910;
void ReserveOwnedBlockTriples3EA910(PolicyVector<OwnedBlockTriple3EA910, TaggedUncheckedPolicy>* list,
                                    u64 capacity);  // 0x71003EA910

struct Record003EA1A8;  // src/props/Read003EA1A8.cpp
static constexpr u64 kBlocksSize = 0x30;
void ReadRecord003EA1A8(Record003EA1A8* out, CInputStream& in);  // 0x71003EA1A8

// what 'FMT ' reads behind the format, returned with its ownership
struct CodecRef {
    void* mPtr;
    ~CodecRef() { HeapFree(mPtr); }
};

CodecRef ReadCodec(CInputStream* in) __asm__("Fn_71003EAAD0");  // 0x71003EAAD0
void ReadCodecLoop(void* codec, CInputStream* in) __asm__("Fn_71003EAA84");  // 0x71003EAA84
void ReserveLabels(void* list, u64 capacity) __asm__("Fn_71003EA870");  // 0x71003EA870
void PushLabel(void* list, CInputStream* in) __asm__("Fn_71003EA648");  // 0x71003EA648
void PushLevels(void* list, Obj3E915C* value) __asm__("Fn_71003EA9FC");  // 0x71003EA9FC

struct LevelsList;
void AddLevels(LevelsList* list, Obj3E915C* value) __asm__("Fn_71003EA6FC");  // 0x71003EA6FC

struct LabelList {
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

// the levels of all channels: one fits in here, more go onto the heap
struct LevelsList {
    s32 mCount;                                                         // 0x00
    bool mOnHeap;                                                       // 0x04
    s32 mInlineCount;                                                   // 0x08
    Obj3E915C mInline[1];                                               // 0x10
    PolicyVector<OwnedBlockTriple3EA910, TaggedUncheckedPolicy> mHeap;  // 0x28
    Obj3E915C* mItems;                                                  // 0x38

    void Reserve(u64 n) {
        if (n >= 2 && !mOnHeap) {
            mOnHeap = true;
            ReserveOwnedBlockTriples3EA910(&mHeap, n);
            for (Obj3E915C *it = mInline, *end = mInline + mInlineCount; it != end; ++it)
                PushLevels(&mHeap, it);
            mItems = (Obj3E915C*)mHeap.mData;
        }
        if (mOnHeap) {
            ReserveOwnedBlockTriples3EA910(&mHeap, n);
            mItems = (Obj3E915C*)mHeap.mData;
        }
    }
};

struct SoundHeader {
    u8 mFormat;               // 0x00, 0 'FMTA', 1 'FMT ', 0xFF none
    u8 _01;
    u16 mUnk02;               // 0x02
    u8 mUnk04;                // 0x04
    u8 mChannels;             // 0x05
    u8 _06[2];
    LabelList mLabels;        // 0x08
    void* mCodec;             // 0x18
    Record003EA1A8* mBlocks;  // 0x20
    LevelsList mLevels;       // 0x28
};
static_assert(sizeof(SoundHeader) == 0x68);

void ReadSoundHeader(SoundHeader* header, CInputStream* in) __asm__("fn_71003E8C5C");

// 0x71003E8C5C
void ReadSoundHeader(SoundHeader* header, CInputStream* in) {
    header->mFormat = 0xFF;
    header->mUnk02 = 0;
    header->mUnk04 = 0;
    header->mChannels = 0;
    header->mLabels.mCount = 0;
    header->mLabels.mCapacity = 0;
    header->mLabels.mData = nullptr;
    header->mCodec = nullptr;
    header->mBlocks = nullptr;
    LevelsList* levels = &header->mLevels;
    levels->mCount = 0;
    levels->mOnHeap = false;
    levels->mInlineCount = 0;
    levels->mHeap.mCount = 0;
    levels->mHeap.mCapacity = 0;
    levels->mHeap.mData = nullptr;
    levels->mItems = levels->mInline;
    new (&levels->mInline[0]) Obj3E915C();
    levels->mInlineCount = 1;
    levels->mCount = 1;
    bool done = false;
    while (!done) {
        ChunkHeader chunk;
        ReadChunkHeader(&chunk, in);
        u32 size = chunk.mSize;
        switch (__builtin_bswap32(chunk.mTag)) {
        case 'DATA':
            done = true;
            break;
        case 'CRMS': {
            levels->Reserve(header->mChannels);
            Obj3E915C first;
            Init3E915C(&first, (u8*)in);
            *levels->mItems = static_cast<Obj3E915C&&>(first);
            for (u32 i = 1; i < header->mChannels; i++)
                AddLevels(levels, levels->mItems);
            break;
        }
        case 'FMTA':
            header->mFormat = 0;
            header->mUnk02 = in->ReadShortInline();
            header->mUnk04 = in->ReadByteInline();
            header->mChannels = in->ReadByteInline();
            break;
        case 'FMT ': {
            header->mFormat = 1;
            header->mUnk02 = in->ReadShort();
            header->mUnk04 = in->ReadByte();
            header->mChannels = in->ReadByte();
            CodecRef read = ReadCodec(in);
            void* codec = read.mPtr;
            read.mPtr = nullptr;
            void* old = header->mCodec;
            if (old != codec) {
                header->mCodec = codec;
                HeapFree(old);
            }
            break;
        }
        case 'RAS3': {
            Record003EA1A8* blocks = (Record003EA1A8*)operator new(kBlocksSize, "NA(0)", nullptr);
            ReadRecord003EA1A8(blocks, *in);
            Record003EA1A8* old = header->mBlocks;
            if (old != blocks) {
                header->mBlocks = blocks;
                HeapFree(old);
            }
            break;
        }
        case 'LABL': {
            u32 count = size / 16;
            ReserveLabels(&header->mLabels, count);
            for (u32 i = 0; i < count; i++)
                PushLabel(&header->mLabels, in);
            break;
        }
        case 'LOOP':
            ReadCodecLoop(header->mCodec, in);
            break;
        default:
            in->Skip(size);
            break;
        }
    }
}
static_assert(sizeof(LevelsList) == 0x40);
static_assert(__builtin_offsetof(SoundHeader, mLevels) == 0x28);
static_assert(__builtin_offsetof(LevelsList, mHeap) == 0x28);
