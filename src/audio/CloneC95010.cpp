// Copy of a parameter object (type 0x6FC9F089): the object and its control block come from one allocation, the name
// gets a buffer of its own, the four records (an id and a curve each) are assigned. Returns the copy as a shared
// pointer. Names are guesses.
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

extern const char kEmpty[] __asm__("g_71013A57F2");  // 0x71013A57F2, ""
extern u8 vt_Block[] __asm__("g_7101802EE8");
extern u8 vt_CurveParams[] __asm__("g_7101802E48");

struct Curve;
void CopyCurve(Curve* dst, const Curve* src) __asm__("Fn_710013FF44");  // 0x710013FF44

// the curve of CopyCurvePair323390.cpp (keys with a small inline buffer, value range)
struct Curve {
    u64 m00;        // 0x00
    void* mInline;  // 0x08, this when the keys use the inline buffer
    u32 mCount;     // 0x10
    s32 mCapacity;  // 0x14
    void* mKeys;    // 0x18
    f32 mMin;       // 0x20
    f32 mMax;       // 0x24
    u16 mFlags;     // 0x28
    u8 mMode;       // 0x2A

    Curve()
        : m00(0), mInline(nullptr), mCount(0), mCapacity(0), mKeys(nullptr), mMin(-__FLT_MAX__),
          mMax(__FLT_MAX__), mFlags(0), mMode(0) {}
    Curve& operator=(const Curve& other) {
        if (mInline != mKeys)
            HeapFree(mKeys);  // cold
        mInline = this;
        CopyCurve(this, &other);
        return *this;
    }
};
static_assert(sizeof(Curve) == 0x30);

struct Record {
    DefaultId20 mId;  // 0x00
    u8 _14[4];
    Curve mCurve;     // 0x18

    Record() : mId(kDefaultId20) {}
};
static_assert(sizeof(Record) == 0x48);

struct CurveParams {
    u8* mVtbl;           // 0x00
    String mName;        // 0x08
    Record mRecords[4];  // 0x20
};
static_assert(sizeof(CurveParams) == 0x140);

struct Block {
    u8* mVtbl;            // 0x00
    s32 mRefCount;        // 0x08
    CurveParams mObject;  // 0x10
};
static_assert(sizeof(Block) == 0x150);

TSharedPtr<void> Clone(const CurveParams* src) __asm__("_Z11CloneC95010PK9ObjC95010");

// 0x7100C95010
TSharedPtr<void> Clone(const CurveParams* src) {
    Block* b = (Block*)operator new(0x150, "NA(0)", nullptr);  // hot
    b->mRefCount = 1;
    b->mVtbl = vt_Block;
    CurveParams* o = &b->mObject;
    o->mVtbl = vt_CurveParams;
    o->mName.mData = kEmpty;
    o->mName.mBuffer = nullptr;
    o->mName.mLength = 0;
    for (Record& r : o->mRecords)
        new (&r) Record();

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
        Curve& c = o->mRecords[i].mCurve;
        // the original stores the inline pointer only when the keys were inline
        if (c.mInline != c.mKeys)
            HeapFree(c.mKeys);  // cold
        else
            c.mInline = &c;
        CopyCurve(&c, &src->mRecords[i].mCurve);
    }
    TSharedPtr<CurveParams> sp(o, (RefCounted*)b, TSharedPtr<CurveParams>::AdoptTag());
    return TSharedPtr<CurveParams>(sp);
}
