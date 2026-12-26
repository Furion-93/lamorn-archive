// Small helpers (work2, round 3). Names are guesses.
#include "types.h"
#include "util/SharedPtr.h"

// --- a 16-bit mode that may only change while two pointers are unset
struct ModeHolder56D690 {
    u8 mUnk00[0x30];
    void* mUnk30;  // 0x30
    u8 mUnk38[0x48 - 0x38];
    void* mUnk48;  // 0x48
    u8 mUnk50[0x78 - 0x50];
    u16 mMode;     // 0x78

    bool SetMode(u16 mode);  // 0x710056D690
};

// 0x710056D690
bool ModeHolder56D690::SetMode(u16 mode) {
    if (mMode == mode)
        return true;
    if (mUnk30 || mUnk48)
        return false;
    mMode = mode;
    return true;
}

// --- a 0x14-byte block copied from the shared default, followed by a zero word
const void* GetDefaultBlock1CFE90() __asm__("Fn_71001CFE90");  // 0x71001CFE90, 0x14 bytes

struct DefaultBlock6EA480 {
    u8 mBlock[0x14];
    u32 mUnk14;

    DefaultBlock6EA480();  // 0x71006EA480
};

// 0x71006EA480
DefaultBlock6EA480::DefaultBlock6EA480() {
    __builtin_memcpy(mBlock, GetDefaultBlock1CFE90(), 0x14);
    mUnk14 = 0;
}

// --- an empty shared pointer and six flags set
struct SharedFlags82545C {
    TSharedPtr<void> mPtr;  // 0x00
    bool mFlags[6];         // 0x10

    SharedFlags82545C();  // 0x710082545C
};

// 0x710082545C
SharedFlags82545C::SharedFlags82545C() {
    for (int i = 0; i < 6; i++)
        mFlags[i] = true;
}

// --- the same block followed by 1.0f
struct DefaultBlock94BA74 {
    u8 mBlock[0x14];
    f32 mUnk14;

    DefaultBlock94BA74();  // 0x710094BA74
};

// 0x710094BA74
DefaultBlock94BA74::DefaultBlock94BA74() {
    __builtin_memcpy(mBlock, GetDefaultBlock1CFE90(), 0x14);
    mUnk14 = 1.0f;
}

// --- reset of an array of 8-byte entries {limit 1000, two zero fields}
struct LimitEntry595784 {
    f32 mLimit;
    u16 mUnk04;
    u8 mUnk06;
};

struct LimitList595784 {
    u8 mUnk00[0x10];
    s32 mCount;                  // 0x10
    LimitEntry595784* mEntries;  // 0x18
    u8 mUnk20[0x28 - 0x20];
    u32 mUnk28;                  // 0x28

    void Reset();  // 0x7100595784
};

// 0x7100595784
void LimitList595784::Reset() {
    mUnk28 = 0;
#pragma nounroll
    for (LimitEntry595784 *it = mEntries, *end = it + mCount; it != end; ++it) {
        it->mLimit = 1000.0f;
        it->mUnk04 = 0;
        it->mUnk06 = 0;
    }
}

// --- callback members assigned (main/Module.h)
#include "main/Module.h"

struct CallbackHolder596118 {
    u8 mUnk00[0x1E8];
    StoredCallback<void()> mCallback;  // 0x1E8

    void SetCallback(const Callback<void()>& cb);  // 0x7100596118
};

// 0x7100596118
void CallbackHolder596118::SetCallback(const Callback<void()>& cb) {  // hot
    if (&mCallback == &cb)
        return;
    mCallback.mSelf = cb.mSelf;
    __builtin_memcpy(&mCallback.mInvoke, &cb.mInvoke, sizeof(cb.mInvoke) + sizeof(cb.mUnk10));
    mCallback.mFn = cb.mFn;
    if (mCallback.mFn)
        mCallback.mSelf = &mCallback;  // cold
}

struct CallbackHolder819960 {
    u8 mUnk00[0x180];
    StoredCallback<void()> mCallback;  // 0x180

    void SetCallback(const Callback<void()>& cb);  // 0x7100819960
};

// 0x7100819960
void CallbackHolder819960::SetCallback(const Callback<void()>& cb) {  // hot
    if (&mCallback == &cb)
        return;
    mCallback.mSelf = cb.mSelf;
    __builtin_memcpy(&mCallback.mInvoke, &cb.mInvoke, sizeof(cb.mInvoke) + sizeof(cb.mUnk10));
    mCallback.mFn = cb.mFn;
    if (mCallback.mFn)
        mCallback.mSelf = &mCallback;  // cold
}

// --- a component flag that sends one of two states when it changes
#include "ui/Component.h"

struct FlagComponent7AD57C : CEntityComponent {
    u8 mUnk28[0xA8 - 0x28];
    bool mOn;  // 0xA8

    void SetOn(void* unused, StateContext* ctx, bool on);  // 0x71007AD57C
};

// the original selects the state id with a 64-bit csel (barrier keeps it 64-bit)
// 0x71007AD57C
void FlagComponent7AD57C::SetOn(void* unused, StateContext* ctx, bool on) {
    if (mOn == on)
        return;
    mOn = on;
    u64 id = on ? 0x7D95C12Bull : 0x4F9F6E31ull;
    asm("" : "+r"(id));
    SendState(id, ctx);
}

// --- a third callback holder, the two middle words copied one by one
struct CallbackHolder70A6D0 {
    u8 mUnk00[0xB90];
    Callback<void()> mCallback;  // 0xB90

    void SetCallback(const Callback<void()>& cb);  // 0x710070A6D0
};

// 0x710070A6D0
void CallbackHolder70A6D0::SetCallback(const Callback<void()>& cb) {  // hot
    if (&mCallback == &cb)
        return;
    mCallback.mSelf = cb.mSelf;
    auto invoke = cb.mInvoke;
    u64 unk10 = cb.mUnk10;
    mCallback.mInvoke = invoke;
    mCallback.mUnk10 = unk10;
    mCallback.mFn = cb.mFn;
    if (mCallback.mFn)
        mCallback.mSelf = &mCallback;  // cold
}

// --- two counted float arrays filled with one value
struct FloatArrays6ADB90 {
    u8 mUnk00[0x4C];
    s32 mCountA;     // 0x4C
    f32 mA[10];      // 0x50
    s32 mCountB;     // 0x78
    f32 mB[10];      // 0x7C

    void Fill(f32 value);  // 0x71006ADB90
};

// 0x71006ADB90
void FloatArrays6ADB90::Fill(f32 value) {
#pragma nounroll
    for (s32 i = 0; i < mCountA; i++)
        mA[i] = value;
#pragma nounroll
    for (s32 i = 0; i < mCountB; i++)
        mB[i] = value;
}

// --- scale, default id and flags
#include "util/DefaultId20.h"

struct Settings76BBA4 {
    f32 mScale[4];      // 0x00
    DefaultId20 mId;    // 0x10
    u8 mUnk24[0x10];    // 0x24
    f32 mWeight;        // 0x34
    bool mFlagA;        // 0x38
    bool mFlagB;        // 0x39
    bool mFlagC;        // 0x3A
    bool mFlagD;        // 0x3B

    void Reset();  // 0x710076BBA4
};

// 0x710076BBA4
void Settings76BBA4::Reset() {
    mScale[0] = 1.0f;
    mScale[1] = 1.0f;
    mScale[2] = 1.0f;
    mScale[3] = 1.0f;
    mId = kDefaultId20;
    __builtin_memset(mUnk24, 0, sizeof(mUnk24));
    mWeight = 1.0f;
    mFlagA = false;
    mFlagB = true;
    mFlagC = true;
    mFlagD = false;
}

// --- a word and a moved shared pointer
struct WordShared9FD0FC {
    u32 mWord;
    TSharedPtr<void> mPtr;  // 0x08

    WordShared9FD0FC(const u32* word, TSharedPtr<void>* ptr);  // 0x71009FD0FC
};

// 0x71009FD0FC
WordShared9FD0FC::WordShared9FD0FC(const u32* word, TSharedPtr<void>* ptr)
    : mWord(*word), mPtr(static_cast<TSharedPtr<void>&&>(*ptr)) {}

// --- an enum read through a table of 0x15 entries
#include "game/InputStream.h"

bool MapEnumValue(u32* out, u32 value, const void* table, s32 count) __asm__("_Z12MapEnumValuePjjPK12EnumMapEntryi");
extern u8 kEnumTable5B99A0[] __asm__("g_71013D2A4C");

u32 ReadEnum5B99A0(CInputStream& in);  // 0x71005B99A0

// m: the original sets the count before the out pointer
// 0x71005B99A0
u32 ReadEnum5B99A0(CInputStream& in) {
    u32 mapped;
    u32 value = in.ReadLong();
    bool found = MapEnumValue(&mapped, value, kEnumTable5B99A0, 0x15);
    return found ? mapped : 0;
}

// --- a chain of nodes reset from the end: id -1, scale 1, flag cleared
struct ChainNode6BF1A0 {
    s64 mId;                 // 0x00
    ChainNode6BF1A0* mNext;  // 0x08
    f32 mUnk10;              // 0x10
    f32 mScale;              // 0x14
    bool mFlag;              // 0x18

    static void Reset(void* ctx, ChainNode6BF1A0* node);  // 0x71006BF1A0
};

// 0x71006BF1A0
[[gnu::cold]] void ChainNode6BF1A0::Reset(void* ctx, ChainNode6BF1A0* node) {
    if (node->mNext)
        Reset(ctx, node->mNext);
    node->mFlag = false;
    node->mId = -1;
    node->mNext = nullptr;
    node->mUnk10 = 0.0f;
    node->mScale = 1.0f;
}

// --- a value read as an integer or as a fraction of a count
struct Amount9BFB0C {
    s32 mKind;      // 0: absolute, 1: fraction
    s32 mAbsolute;  // 0x04
    f32 mFraction;  // 0x08
};

struct AmountOwner9BFB0C {
    u8 mUnk00[0x1C0];
    s32 mCount;  // 0x1C0

    s32 Resolve(const Amount9BFB0C* a) const;  // 0x71009BFB0C
};

// 0x71009BFB0C
s32 AmountOwner9BFB0C::Resolve(const Amount9BFB0C* a) const {  // hot
    s32 kind = a->mKind;
    if (kind == 1) {
        f32 v = a->mFraction * (f32)mCount;
        return (s32)__builtin_floorf(v + 0.5f);
    }
    if (kind != 0)
        return 0;  // cold
    return a->mAbsolute;
}

// --- reset of a state block
struct State6D3758 {
    u8 mUnk00[8];
    u32 mUnk08;      // 0x08
    u32 mUnk0C;      // 0x0C
    u32 mUnk10;      // 0x10
    u32 mUnk14;      // 0x14
    u8 mUnk18[0x38 - 0x18];
    u64 mUnk38;      // 0x38
    u32 mUnk40;      // 0x40
    u8 mUnk44[0xB0 - 0x44];
    u8 mUnkB0;       // 0xB0
    u8 mUnkB1[0xE4 - 0xB1];
    u8 mUnkE4;       // 0xE4
    u8 mUnkE5[0x100 - 0xE5];
    u32 mUnk100;     // 0x100
    u32 mUnk104;     // 0x104
    u8 mUnk108[0x110 - 0x108];
    s32 mUnk110;     // 0x110
    u8 mUnk114[0x10];  // 0x114
    u8 mUnk124;
    u8 mUnk125;      // 0x125

    void Reset();  // 0x71006D3758
};

// 0x71006D3758
void State6D3758::Reset() {
    mUnk40 = 0;
    mUnk38 = 0;
    mUnk0C = 0xFFFFFFFF;
    mUnk10 = 0xFFFFFFFF;
    mUnk125 = 0;
    mUnk100 = 0;
    mUnk104 = 0xFFFFFFFF;
    mUnkB0 = 0;
    mUnkE4 = 0;
    mUnk08 = mUnk14;
    mUnk110 = -1;
    __builtin_memset(mUnk114, 0, sizeof(mUnk114));
}

// --- a vector rotated by the transpose of a 3x4 matrix's rotation part
struct Vec3_598838 {
    f32 x, y, z;
};

struct Mtx34_598838 {
    f32 m[3][4];

    Vec3_598838 MultiplyTransposed(const Vec3_598838& v) const;  // 0x7100598838
};

// 0x7100598838
Vec3_598838 Mtx34_598838::MultiplyTransposed(const Vec3_598838& v) const {
    f32 vx = v.x, vy = v.y, vz = v.z;
    Vec3_598838 r;
    r.x = m[0][0] * vx + vy * m[1][0] + m[2][0] * vz;
    r.y = m[0][1] * vx + vy * m[1][1] + m[2][1] * vz;
    r.z = m[0][2] * vx + vy * m[1][2] + m[2][2] * vz;
    return r;
}

// --- two arrays of 16-byte slots whose objects are told to stop (vtable +0x20)
struct Stoppable734220 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Stop();  // +0x20
};

struct SlotB734220 {
    u64 mUnk00;
    Stoppable734220* mObj;  // 0x08
};

struct SlotsB734220 {
    s32 mCount;
    SlotB734220* mSlots;  // 0x08

    void StopAll();  // 0x7100734220
};

// 0x7100734220
void SlotsB734220::StopAll() {  // hot 2
#pragma nounroll
    for (SlotB734220 *it = mSlots, *end = it + mCount; it != end; ++it)  // count 10000
        if (it->mObj)  // count 10000
            it->mObj->Stop();  // count 10000
}

struct SlotA79BAB0 {
    Stoppable734220* mObj;
    u64 mUnk08;
};

struct SlotsA79BAB0 {
    s32 mCount;
    SlotA79BAB0* mSlots;  // 0x08

    void StopAll();  // 0x710079BAB0
};

// 0x710079BAB0
void SlotsA79BAB0::StopAll() {
    if (mCount == 0)
        return;  // hot
    SlotA79BAB0* it = mSlots;  // warm 10
#pragma nounroll
    for (SlotA79BAB0* end = it + mCount; it != end; ++it)  // warm 10
        if (it->mObj)  // warm 10
            it->mObj->Stop();  // warm 10
}

// --- a flag whose clearing resets the limit entries (see LimitList595784)
struct LimitOwner756944 {
    u8 mUnk00[0xB8];
    s32 mCount;                  // 0xB8
    LimitEntry595784* mEntries;  // 0xC0
    u8 mUnkC8[0x386 - 0xC8];
    bool mOn;                    // 0x386
    bool mUnk387;                // 0x387

    void SetOn(bool on);  // 0x7100756944
};

// 0x7100756944
void LimitOwner756944::SetOn(bool on) {
    if (mOn == on)
        return;
    mOn = on;
    if (on)
        return;
#pragma nounroll
    for (LimitEntry595784 *it = mEntries, *end = it + mCount; it != end; ++it) {
        it->mLimit = 1000.0f;
        it->mUnk06 = 0;
        it->mUnk04 = 0;
    }
    mUnk387 = false;
}

// --- exact lookup in a tree keyed by s32 (key at +0x1C)
struct TreeNode77D260 {
    TreeNode77D260* mLeft;   // 0x00
    TreeNode77D260* mRight;  // 0x08
    u8 mUnk10[0x1C - 0x10];
    s32 mKey;                // 0x1C
};

struct Tree77D260;

struct TreeIter77D260 {
    TreeNode77D260* mNode;
    void* mEnd;
};

struct Tree77D260 {
    u8 mUnk00[8];
    u8 mEnd[0x10];          // 0x08
    TreeNode77D260* mRoot;  // 0x18

    TreeIter77D260 Find(s32 key);  // 0x710077D260
};

// 0x710077D260
TreeIter77D260 Tree77D260::Find(s32 key) {
    TreeNode77D260* result = nullptr;
    TreeNode77D260* n = mRoot;
    while (n) {  // count 100000
        bool less = n->mKey < key;  // count 100000
        // an integer: as a pointer, clang computes it after the compare
        u64 right = (u64)n + 8;  // count 100000
        TreeNode77D260* found = less ? result : n;  // count 100000
        TreeNode77D260** next = less ? (TreeNode77D260**)right : &n->mLeft;  // count 100000
        result = found;  // count 100000
        n = *next;  // count 100000
    }  // count 100000
    if (result && key < result->mKey)
        result = nullptr;
    return {result, mEnd};
}
