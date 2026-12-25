// Copy of an object made with its control block in one allocation (0x150 bytes, block vtable 0x7101802EE8,
// object vtable 0x7101802E48 at +0x10): the name is copied into a buffer of its own, then the four records
// (a 20-byte id and a curve each) are assigned from the source. Returns the copy as a shared pointer. Names
// are guesses.
// Status M: equiv REAL-EQUAL 100/100 % (tools/synth/CloneC95010.py, --real --no-step-in; the new[] stub
// leaves an old name buffer and heap keys in the fresh object to reach the paths a fresh object cannot);
// breaks of the buffer header, an id source, the release test and the first count are DIFFERENT. The
// original keeps the field addresses from construction in registers and on the stack (frame 0xa0).
#include "util/DefaultId20.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"
#include "util/String.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

void* operator new[](size_t size, const char* tag, void* heap);

extern const char kEmptyC95010[] __asm__("g_71013A57F2");  // 0x71013A57F2, ""
extern u8 vt_BlockC95010[] __asm__("g_7101802EE8");
extern u8 vt_ObjC95010[] __asm__("g_7101802E48");

struct CurveC95010;
void CopyCurveC95010(CurveC95010* dst, const CurveC95010* src) __asm__("Fn_710013FF44");  // 0x710013FF44

// the curve of CopyCurvePair323390.cpp (keys with a small inline buffer, value range)
struct CurveC95010 {
    u64 m00;        // 0x00
    void* mInline;  // 0x08, this when the keys use the inline buffer
    u32 mCount;     // 0x10
    s32 mCapacity;  // 0x14
    void* mKeys;    // 0x18
    f32 mMin;       // 0x20
    f32 mMax;       // 0x24
    u16 mFlags;     // 0x28
    u8 mMode;       // 0x2A

    CurveC95010()
        : m00(0), mInline(nullptr), mCount(0), mCapacity(0), mKeys(nullptr), mMin(-__FLT_MAX__),
          mMax(__FLT_MAX__), mFlags(0), mMode(0) {}
    CurveC95010& operator=(const CurveC95010& other) {
        if (mInline != mKeys)
            HeapFree(mKeys);  // cold
        mInline = this;
        CopyCurveC95010(this, &other);
        return *this;
    }
};
static_assert(sizeof(CurveC95010) == 0x30);

struct RecordC95010 {
    DefaultId20 mId;      // 0x00
    u8 _14[4];
    CurveC95010 mCurve;   // 0x18

    RecordC95010() : mId(kDefaultId20) {}
};
static_assert(sizeof(RecordC95010) == 0x48);

struct ObjC95010 {
    u8* mVtbl;                // 0x00
    String mName;             // 0x08
    RecordC95010 mRecords[4]; // 0x20
};
static_assert(sizeof(ObjC95010) == 0x140);

struct BlockC95010 {
    u8* mVtbl;        // 0x00
    s32 mRefCount;    // 0x08
    ObjC95010 mObj;   // 0x10
};
static_assert(sizeof(BlockC95010) == 0x150);

TSharedPtr<void> CloneC95010(const ObjC95010* src);

// 0x7100C95010
TSharedPtr<void> CloneC95010(const ObjC95010* src) {
    BlockC95010* b = (BlockC95010*)operator new(0x150, "NA(0)", nullptr);  // hot
    b->mRefCount = 1;
    b->mVtbl = vt_BlockC95010;
    ObjC95010* o = &b->mObj;
    o->mVtbl = vt_ObjC95010;
    o->mName.mData = kEmptyC95010;
    o->mName.mBuffer = nullptr;
    o->mName.mLength = 0;
    for (RecordC95010& r : o->mRecords)
        new (&r) RecordC95010();

    // the name, copied into a buffer of its own
    const char* name = src->mName.mData;
    size_t len = 0;
    if (*name == 0) {
        len = 0;  // cold
    } else {
#pragma clang loop unroll(disable)
        for (const char* p = name; *p; ++p)
            ++len;
    }
    u64* buf = (u64*)operator new[](len + 1 + 0x10, "NA(0)", nullptr);
    buf[0] = len + 1;
    ((StringBuffer*)buf)->refCount = 1;
    char* dst = (char*)(buf + 2);
    {
        char* d = dst;
        const char* p = name;
#pragma nounroll
        for (size_t i = len; i != 0; i--)
            *d++ = *p++;
    }
    dst[len] = 0;
    if (StringBuffer* old = o->mName.mBuffer) {
        if (__atomic_sub_fetch(&old->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            Free(old);  // cold
    }
    o->mName.mData = dst;
    o->mName.mBuffer = (StringBuffer*)buf;
    o->mName.mLength = len;

    for (int i = 0; i < 4; i++) {
        o->mRecords[i].mId = src->mRecords[i].mId;
        CurveC95010& c = o->mRecords[i].mCurve;
        // the original stores the inline pointer only when the keys were inline
        if (c.mInline != c.mKeys)
            HeapFree(c.mKeys);  // cold
        else
            c.mInline = &c;
        CopyCurveC95010(&c, &src->mRecords[i].mCurve);
    }
    TSharedPtr<ObjC95010> sp(o, (RefCounted*)b, TSharedPtr<ObjC95010>::AdoptTag());
    return TSharedPtr<ObjC95010>(sp);
}
