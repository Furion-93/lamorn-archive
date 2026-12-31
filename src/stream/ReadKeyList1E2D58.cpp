// Reads a curve (math/KeyedCurve.h) from a stream: its keys, the range of its values and three modes. The
// keys go into an arena when there is one. A curve can jump: then two of its keys have the same x, and the first
// one of them becomes a step; more than two are not kept. Names are guesses.
#include "game/InputStream.h"
#include "math/KeyedCurve.h"
#include "util/ArenaArray.h"
#include "util/AtOffset.h"
#include "util/CopyItems.h"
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

// KeyedCurve with its owner of memory
struct CurveInArena : ArenaArray<CurveKeyWords> {
    u32 mMin;               // 0x20
    u32 mMax;               // 0x24
    u8 mPreMode;            // 0x28
    u8 mPostMode;           // 0x29
    u8 mOutMode;            // 0x2A
};
static_assert(sizeof(CurveInArena) == sizeof(KeyedCurve));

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
    if (!curve->mArenaData && (arena = curve->mArena) && HasRoom(arena, bytes)) {
        keys = (CurveKeyWords*)TakeFromArena<4>(arena, bytes);
        curve->mArenaData = keys;
    } else {
        keys = (CurveKeyWords*)HeapAllocArray(bytes);
    }
    CurveKeyWords* old = curve->mData;
    if (curve->mCount != 0)
        old = CopyItemRangeTo(curve, keys);
    if (curve->mArenaData == old)
        curve->mArenaData = curve;
    else
        HeapFree(old);
    curve->mData = keys;
    curve->mCapacity = capacity;
}

void ReadCurve(CurveInArena* curve, CInputStream* in, ShapeArena* arena)
    __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");  // 0x71001E2D58

// M: 0x54C vs 0x4C8 bytes; the original keeps the end of the key array in registers across the
// clean-up loop and lays the reads out differently
// 0x71001E2D58
void ReadCurve(CurveInArena* curve, CInputStream* in, ShapeArena* arena) {
    curve->mArena = arena;
    curve->mArenaData = nullptr;
    curve->mCount = 0;
    curve->mCapacity = 0;
    curve->mData = nullptr;
    s32 left = in->ReadLongInline();
    s64 total = (s64)curve->mCount + left;
    if ((u32)curve->mCapacity < (u32)total)
        ReserveKeysInline(curve, total);
    for (; left > 0; left--) {
        CurveKeyWords key;
        ReadCurveKey(&key, in);
        if (curve->mCount >= curve->mCapacity)
            ReserveKeys(curve, DoubledCapacity(curve->mCapacity));
        curve->mData[curve->mCount++] = key;
    }
    curve->mMin = in->ReadLongInline();
    curve->mMax = in->ReadLongInline();
    curve->mPreMode = in->ReadByteInline();
    curve->mPostMode = in->ReadByteInline();
    curve->mOutMode = in->ReadByteInline();
    if (curve->mCount < 2)
        return;
    f32 sameX = kSameX;
    for (CurveKeyWords* key = curve->mData; key + 1 != curve->mData + curve->mCount;) {
        CurveKeyWords* next = key + 1;
        if (next->GetX() - key->GetX() < sameX) {
            key->MakeStep();
            while (next + 1 != curve->mData + curve->mCount && (next + 1)->GetX() - next->GetX() < sameX)
                next = EraseKeys(curve, next, next + 1);
        }
        key = next;
    }
}
