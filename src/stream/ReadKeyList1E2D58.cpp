// Reads a curve (SoundCurve, audio/Curve.h) from a stream: its keys, the range of its values and three modes. The
// keys go into an arena when there is one. A curve can jump: then two of its keys have the same x, and the first
// one of them becomes a step; more than two are not kept. Names are guesses.
#include "audio/Curve.h"
#include "game/InputStream.h"
#include "shapes/ArenaNew.h"
#include "util/AtOffset.h"
#include "util/DoubledCapacity.h"
#include "util/Heap.h"

// a CurveKey that is copied in words, as the original does
struct CurveKeyWords {
    typedef u64 Word8 __attribute__((aligned(4)));

    f32 GetX() const { return *(const f32*)this; }
    void MakeStep() {
        u32* modes = AtOffset<u32>(this, offsetof(CurveKey, mInMode));
        *modes = (*modes & ~0x1FF00u) | kStepMode << 8 | kNeedsTangents << 16;
    }

    static constexpr u32 kStepMode = 3;       // CurveKey::mType
    static constexpr u32 kNeedsTangents = 1;  // CurveKey::mFlags

    Word8 mWords[3];  // 0x00
    u32 mTail;        // 0x18
};
static_assert(sizeof(CurveKeyWords) == sizeof(CurveKey));

// SoundCurve with its owner of memory
struct CurveInArena {
    ShapeArena* mArena;     // 0x00, null: the keys go onto the heap
    void* mArenaBuffer;     // 0x08, the keys if they are in the arena; this object itself once they have moved out
    s32 mCount;             // 0x10
    s32 mCapacity;          // 0x14
    CurveKeyWords* mKeys;   // 0x18
    u32 mMin;               // 0x20
    u32 mMax;               // 0x24
    u8 mPreMode;            // 0x28
    u8 mPostMode;           // 0x29
    u8 mOutMode;            // 0x2A
};
static_assert(sizeof(CurveInArena) == sizeof(SoundCurve));

void ReadCurveKey(CurveKeyWords* key, CInputStream* in)
    __asm__("_Z19ReadStreamValueDescP15StreamValueDescP12CInputStream");  // 0x71001E3220
void ReserveKeys(CurveInArena* curve,
                 u64 capacity) __asm__("_Z18ReserveArena7632CCP16ArenaArray7632CCm");  // 0x71007632CC
CurveKeyWords* EraseKeys(CurveInArena* curve, CurveKeyWords* first,
                         CurveKeyWords* last) __asm__("Fn_71001408E4");  // 0x71001408E4

extern const f32 kSameX __asm__("g_71013BE530");  // 0x71013BE530, 0.002

[[gnu::always_inline]] inline void ReserveKeysInline(CurveInArena* curve, u64 capacity) {
    u64 bytes = capacity * sizeof(CurveKeyWords);
    CurveKeyWords* keys;
    ShapeArena* arena;
    if (!curve->mArenaBuffer && (arena = curve->mArena) && arena->capacity - arena->used >= bytes) {
        u8* top = arena->base + arena->used;
        keys = (CurveKeyWords*)(((uintptr_t)top + 3) & ~(uintptr_t)3);
        arena->used = (uintptr_t)((u8*)keys + bytes) + (arena->used - (uintptr_t)top);
        curve->mArenaBuffer = keys;
    } else {
        keys = (CurveKeyWords*)HeapAllocArray(bytes);
    }
    CurveKeyWords* old = curve->mKeys;
    if (curve->mCount != 0) {
        CurveKeyWords* end = old + curve->mCount;
        CurveKeyWords* to = keys;
        for (CurveKeyWords* from = old; from != end; from++, to++)
            *to = *from;
        old = curve->mKeys;
    }
    if (curve->mArenaBuffer == old)
        curve->mArenaBuffer = curve;
    else
        HeapFree(old);
    curve->mKeys = keys;
    curve->mCapacity = capacity;
}

void ReadCurve(CurveInArena* curve, CInputStream* in, ShapeArena* arena)
    __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");  // 0x71001E2D58

// M: 0x54C vs 0x4C8 bytes; the original keeps the end of the key array in registers across the
// clean-up loop and lays the reads out differently
// 0x71001E2D58
void ReadCurve(CurveInArena* curve, CInputStream* in, ShapeArena* arena) {
    curve->mArena = arena;
    curve->mArenaBuffer = nullptr;
    curve->mCount = 0;
    curve->mCapacity = 0;
    curve->mKeys = nullptr;
    s32 left = in->ReadLongInline();
    s64 total = (s64)curve->mCount + left;
    if ((u32)curve->mCapacity < (u32)total)
        ReserveKeysInline(curve, total);
    for (; left > 0; left--) {
        CurveKeyWords key;
        ReadCurveKey(&key, in);
        if (curve->mCount >= curve->mCapacity)
            ReserveKeys(curve, DoubledCapacity(curve->mCapacity));
        curve->mKeys[curve->mCount++] = key;
    }
    curve->mMin = in->ReadLongInline();
    curve->mMax = in->ReadLongInline();
    curve->mPreMode = in->ReadByteInline();
    curve->mPostMode = in->ReadByteInline();
    curve->mOutMode = in->ReadByteInline();
    if (curve->mCount < 2)
        return;
    f32 sameX = kSameX;
    for (CurveKeyWords* key = curve->mKeys; key + 1 != curve->mKeys + curve->mCount;) {
        CurveKeyWords* next = key + 1;
        if (next->GetX() - key->GetX() < sameX) {
            key->MakeStep();
            while (next + 1 != curve->mKeys + curve->mCount && (next + 1)->GetX() - next->GetX() < sameX)
                next = EraseKeys(curve, next, next + 1);
        }
        key = next;
    }
}
