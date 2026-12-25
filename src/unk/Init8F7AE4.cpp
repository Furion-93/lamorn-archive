// Constructor of a 0x81C30-byte object (only caller Fn_71008F79FC): clears a 0x7F550-byte block with a
// size header, copies a 20-byte id and a shared reference from the description, asks
// Fn_71008F7D3C for the tag of its key, builds owner/shared members and finally takes a 20-byte id
// from the object Get8F7DF0 found. Names are guesses.
#include "types.h"

extern "C" void* memset(void* dst, int c, size_t n);
void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

struct Key8F7AE4 {
    u32 mWords[4];
};

struct Id8F7AE4 {
    Key8F7AE4 mKey;
    u32 mExtra;
};

struct RefCtrl8F7AE4 {
    void* mVtbl;
    s32 mCount;  // 0x08
};

struct Desc8F7AE4 {
    Id8F7AE4 mId;          // 0x00
    void* mObj;            // 0x18
    RefCtrl8F7AE4* mCtrl;  // 0x20
};

struct IdSource8F7AE4 {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual void _28();
    virtual void _30();
    virtual void _38();
    virtual const Id8F7AE4* GetId();  // 0x40
};

struct Releasable8F7AE4 {
    virtual void _00();
    virtual void Release();  // 0x08
};

// the same type QueryModuleA71EF10 returns (src/main/ModuleQuery71EF10.cpp); here it releases its value
struct ModuleValue71EF10 {
    bool mHas;                  // 0x00
    Releasable8F7AE4* mValue;  // 0x08
    ~ModuleValue71EF10() {
        if (mHas && mValue)
            mValue->Release();
    }
};
ModuleValue71EF10 QueryModuleA71EF10(u64 tag) __asm__("_Z18QueryModuleA71EF10j");
ModuleValue71EF10 QueryModuleB71EF10(u64 tag) __asm__("_Z18QueryModuleB71EF80j");

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// these three are returned through x8 in the original, so they are not plain aggregates
struct MadeOwner8F7AE4 {
    void* mObj;
    ~MadeOwner8F7AE4();
};
MadeOwner8F7AE4 MakeOwner8F7AE4(ModuleValue71EF10* a, ModuleValue71EF10* b) __asm__("Fn_710071EEB0");

struct Shared8F7AE4 {
    void* mObj;
    void* mCtrl;
    ~Shared8F7AE4();
};
Shared8F7AE4 NewShared8F7AE4() __asm__("Fn_710071E820");

struct Found8F7AE4 {
    bool mHas;                 // 0x00
    IdSource8F7AE4* mSource;  // 0x08
    ~Found8F7AE4();
};
struct Obj8F7DF0;
Found8F7AE4 Get8F7DF0(Obj8F7DF0* tag) __asm__("_Z9Get8F7DF0P9Obj8F7DF0");

struct Name8F7AE4 {
    const void* mText;  // 0x00
    u64 mData[4];       // 0x08
    Name8F7AE4(const void* text) : mText(text), mData() {}
};

struct Self8F7AE4 {
    u32 mSize;                 // 0x00000
    u8 mBlock[0x7F54F];        // 0x00004
    u32 mVersion;              // 0x7F554
    Id8F7AE4 mId;              // 0x7F558
    void* mObj;                // 0x7F570
    RefCtrl8F7AE4* mCtrl;      // 0x7F578
    Key8F7AE4 mKey;            // 0x7F580
    u32 mTag;                  // 0x7F590
    Key8F7AE4 mTagKey;         // 0x7F594
    Name8F7AE4 mName;          // 0x7F5A8
    MadeOwner8F7AE4 mOwner;    // 0x7F5D0
    u8 mLink[0x18];            // 0x7F5D8
    void* mChild;              // 0x7F5F0
    u64 mChildData[2];         // 0x7F5F8
    Id8F7AE4 mCurrentId;       // 0x7F608
    Id8F7AE4 mBaseId;          // 0x7F61C
    Name8F7AE4 mList;          // 0x7F630
    u8 mTable[0x25B0];         // 0x7F658
    Shared8F7AE4 mShared;      // 0x81C08
    Found8F7AE4 mFound;        // 0x81C18
    u32 mState;                // 0x81C28
};
static_assert(__builtin_offsetof(Self8F7AE4, mOwner) == 0x7F5D0);
static_assert(__builtin_offsetof(Self8F7AE4, mState) == 0x81C28);

[[gnu::always_inline]] inline MadeOwner8F7AE4 OwnerForTag8F7AE4(const u32& tag) {
    ModuleValue71EF10 a = QueryModuleA71EF10(tag);
    ModuleValue71EF10 b = QueryModuleB71EF10(tag);
    return MakeOwner8F7AE4(&a, &b);
}

u32 Version2CA6C8() __asm__("Fn_71002CA6C8");
u32 TagOfKey8F7D3C(void* registry, Key8F7AE4* key) __asm__("Fn_71008F7D3C");
void InitLink71ED6C(void* link, void* arg) __asm__("Fn_710071ED6C");
void InitTable71ED48(void* table) __asm__("Fn_710071ED48");
void InitChild8F7DA0(void* child) __asm__("Fn_71008F7DA0");
void* SetChild8F7E5C(void** slot, void* child) __asm__("Fn_71008F7E5C");
void Finish2CA574(Self8F7AE4* self) __asm__("Fn_71002CA574");

extern void* g_7101874DF8 __asm__("g_7101874DF8");
extern const u8 g_71013BF994[] __asm__("g_71013BF994");
extern const Id8F7AE4 g_71013CB294 __asm__("g_71013CB294");

// 0x71008F7AE4
void Init8F7AE4(Self8F7AE4* self, void* arg, Desc8F7AE4* desc) {
    self->mSize = sizeof(self->mBlock);
    memset(self->mBlock, 0, sizeof(self->mBlock));
    self->mVersion = Version2CA6C8();
    self->mId = desc->mId;
    self->mObj = desc->mObj;
    self->mCtrl = desc->mCtrl;
    __atomic_add_fetch(&self->mCtrl->mCount, 1, __ATOMIC_SEQ_CST);
    self->mKey = desc->mId.mKey;
    self->mTag = TagOfKey8F7D3C(g_7101874DF8, &self->mKey);
    self->mTagKey = self->mKey;
    new (&self->mName) Name8F7AE4(g_71013BF994);
    new (&self->mOwner) MadeOwner8F7AE4(OwnerForTag8F7AE4(self->mTag));
    InitLink71ED6C(self->mLink, arg);
    self->mChild = nullptr;
    self->mChildData[0] = 0;
    self->mChildData[1] = 0;
    self->mCurrentId = g_71013CB294;
    self->mBaseId = g_71013CB294;
    new (&self->mList) Name8F7AE4(nullptr);
    InitTable71ED48(self->mTable);
    new (&self->mShared) Shared8F7AE4(NewShared8F7AE4());
    new (&self->mFound) Found8F7AE4(Get8F7DF0((Obj8F7DF0*)(u64)self->mTag));
    self->mState = 0;
    void* child = operator new(0xE0, "NA(0)", nullptr);
    InitChild8F7DA0(child);
    SetChild8F7E5C(&self->mChild, child);
    if (IdSource8F7AE4* src = self->mFound.mSource) {
        const Id8F7AE4* id = src->GetId();
        self->mCurrentId = *id;
        self->mBaseId = *id;
    }
    Finish2CA574(self);
}
