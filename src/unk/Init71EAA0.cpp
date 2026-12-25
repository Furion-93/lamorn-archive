// Constructor of the same 0x81C30-byte object as Init8F7AE4.cpp, from a shared reference (only caller
// Fn_710071E9A4): an empty id with tag "INVL", the shared reference copied to +0x81C08, then
// Fn_710071F59C loads it; unless that marked the object done, the id is reset to the tag's key and
// Fn_710071EE0C/Fn_71002CA574 finish it. Names are guesses.
#include "util/KeyedSharedPtr.h"

extern "C" void* memset(void* dst, int c, size_t n);
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Key71EAA0 {
    u32 mWords[4];
};

struct Id71EAA0 {
    Key71EAA0 mKey;
    u32 mExtra;
};

// an id with a shared reference
struct RefId71EAA0 {
    Id71EAA0 mId;          // 0x00
    TKeyedPtr<void> mRef;  // 0x18
};

struct Name71EAA0 {
    const void* mText;  // 0x00
    u64 mData[4];       // 0x08
    Name71EAA0(const void* text) : mText(text), mData() {}
};

struct State71EAA0 {
    u8 mUnk0;
    bool mDone;  // 0x01
    u16 mUnk2;
};

// what Get8F7DF0 gives in Init8F7AE4.cpp, with the state behind it
struct Found71EAA0 {
    bool mHas;           // 0x00
    void* mSource;       // 0x08
    State71EAA0 mState;  // 0x10
};

struct Self71EAA0 {
    u32 mSize;                 // 0x00000
    u8 mBlock[0x7F54F];        // 0x00004
    u32 mVersion;              // 0x7F554
    RefId71EAA0 mId;           // 0x7F558
    Key71EAA0 mKey;            // 0x7F580
    u32 mTag;                  // 0x7F590
    Key71EAA0 mTagKey;         // 0x7F594
    Name71EAA0 mName;          // 0x7F5A8
    void* mOwner;              // 0x7F5D0
    u8 mLink[0x18];            // 0x7F5D8
    void* mChild;              // 0x7F5F0
    u64 mChildData[2];         // 0x7F5F8
    Id71EAA0 mCurrentId;       // 0x7F608
    Id71EAA0 mBaseId;          // 0x7F61C
    Name71EAA0 mList;          // 0x7F630
    u8 mTable[0x25B0];         // 0x7F658
    TKeyedPtr<void> mShared;   // 0x81C08
    Found71EAA0 mFound;        // 0x81C18
};
static_assert(__builtin_offsetof(Self71EAA0, mOwner) == 0x7F5D0);
static_assert(__builtin_offsetof(Self71EAA0, mFound) == 0x81C18);

u32 Version2CA6C8() __asm__("Fn_71002CA6C8");
void InitLink71ED6C(void* link, void* arg) __asm__("Fn_710071ED6C");
void InitTable71ED48(void* table) __asm__("Fn_710071ED48");
void Load71F59C(Self71EAA0* self, void* source, u32 mode) __asm__("Fn_710071F59C");
void Refresh71EE0C(Self71EAA0* self) __asm__("Fn_710071EE0C");
void Finish2CA574(Self71EAA0* self) __asm__("Fn_71002CA574");

extern const u8 g_71013BF994[] __asm__("g_71013BF994");
extern const Id71EAA0 g_71013CB294 __asm__("g_71013CB294");

static constexpr u32 kInvalidTag71EAA0 = 0x4C564E49;  // "INVL"

void Init71EAA0(Self71EAA0* self, void* source, void* link, u32 mode, const TKeyedPtr<void>& shared);

// 0x710071EAA0
void Init71EAA0(Self71EAA0* self, void* source, void* link, u32 mode, const TKeyedPtr<void>& shared) {  // hot 10000
    self->mSize = sizeof(self->mBlock);
    memset(self->mBlock, 0, sizeof(self->mBlock));
    self->mVersion = Version2CA6C8();
    self->mId.mId.mKey = {};
    self->mId.mId.mExtra = -1;
    new (&self->mId.mRef) TKeyedPtr<void>();
    self->mKey = {};
    self->mTag = kInvalidTag71EAA0;
    self->mTagKey = {};
    new (&self->mName) Name71EAA0(g_71013BF994);
    self->mOwner = nullptr;
    InitLink71ED6C(self->mLink, link);
    self->mChild = nullptr;
    self->mChildData[0] = 0;
    self->mChildData[1] = 0;
    self->mCurrentId = g_71013CB294;
    self->mBaseId = g_71013CB294;
    new (&self->mList) Name71EAA0(nullptr);
    InitTable71ED48(self->mTable);
    new (&self->mShared) TKeyedPtr<void>(shared);
    self->mFound.mHas = false;
    self->mFound.mSource = nullptr;
    self->mFound.mState = {};
    Load71F59C(self, source, mode);
    if (self->mFound.mState.mDone)
        return;  // cold
    {
        RefId71EAA0 id{{self->mTagKey, (u32)-1}, TKeyedPtr<void>()};
        self->mId.mId = id.mId;
        TKeyedPtr<void>& ref = self->mId.mRef;
        if (ref.mPtr != id.mRef.mPtr) {
            if (__atomic_sub_fetch(&ref.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 100
                ref.mOwner->Destroy();  // cold
            ref.mPtr = id.mRef.mPtr;  // cold
            ref.mOwner = id.mRef.mOwner;  // cold
            id.mRef.mPtr = nullptr;  // cold
            id.mRef.mOwner = &gEmptyKeyedObject;  // cold
            id.mRef.mOwner->AddRef();  // cold
        }
    }
    self->mKey = self->mTagKey;
    Refresh71EE0C(self);
    Finish2CA574(self);
}
