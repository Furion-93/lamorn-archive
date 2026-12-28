// Builds a parameter set from eight parameter objects on the stack: an int (id 0x3E, type 4, value 6),
// two 16-byte values (ids 0x2E / 0x2F, type 2: a copy of *value and {*scalar, 0, 0, 0}) and five object
// references (ids 0x18..0x1C, type 1) that each resolve their source once (vfunc +0x28) into a second
// keyed pointer. The set's constructor (0x71001E9F08) gets a function-local named static (0x7101831B90).
// Caller 0x71001E6338. Names are guesses.
#include "types.h"
#include "util/KeyedSharedPtr.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
void StaticNamedInit(void* obj, const char* name, s32 a, s32 b, void* extra) __asm__("Fn_710011235C");

extern u8 gNamedGuard[] __asm__("g_7101831BB0");
extern u8 gNamed[] __asm__("g_7101831B90");
extern u8 gNamedName[] __asm__("g_71013C3A00");
extern void* const gNamedExtra __asm__("g_7101822FD0");  // GOT entry

// the GOT entries of the parameter classes (their vtables are 0x10 bytes in)
extern u8* const gIntParamClass __asm__("g_71018231A0");
extern u8* const gValueParamClass __asm__("g_7101822F90");
extern u8* const gObjectParamClass __asm__("g_7101822FA0");

// four floats, copied as {u64, f32, f32}
struct Value {
    union {
        f32 mXY[2];
        u64 mXYBits;
    };
    f32 mZ, mW;
};

enum ParamType : u32 { kObject = 1, kValue = 2, kInt = 4 };

struct ParamObj {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual const TKeyedPtr<ParamObj>& Resolve();  // +0x28
};
typedef TKeyedPtr<ParamObj> ParamRef;

struct IntParam {
    u8* mVtbl;   // 0x00
    u32 mId;     // 0x08
    u32 mType;   // 0x0C
    s32 mValue;  // 0x10

    IntParam(u32 id, s32 value) : mVtbl(gIntParamClass + 0x10), mId(id), mType(kInt), mValue(value) {}
};

struct ValueParam {
    u8* mVtbl;     // 0x00
    u32 mId;       // 0x08
    u32 mType;     // 0x0C
    Value mValue;  // 0x10

    ValueParam(u32 id, const Value& value)
        : mVtbl(gValueParamClass + 0x10), mId(id), mType(kValue) {
        mValue.mXYBits = value.mXYBits;
        mValue.mZ = value.mZ;
        mValue.mW = value.mW;
    }
    ValueParam(u32 id, f32 scalar) : mVtbl(gValueParamClass + 0x10), mId(id), mType(kValue) {
        mValue.mXY[0] = scalar;
        mValue.mXY[1] = 0.0f;
        mValue.mZ = 0.0f;
        mValue.mW = 0.0f;
    }
};

struct ObjectParam {
    u8* mVtbl;           // 0x00
    u32 mId;             // 0x08
    u32 mType;           // 0x0C
    ParamRef mSource;    // 0x10
    ParamRef mResolved;  // 0x20
    u32 mUnk30;          // 0x30

    ObjectParam(u32 id, const ParamRef& src)
        : mVtbl(gObjectParamClass + 0x10), mId(id), mType(kObject), mSource(src), mUnk30(0) {
        if (mSource.mPtr) {
            const ParamRef& r = mSource.mPtr->Resolve();
            if (mResolved.mPtr != r.mPtr) {
                if (__atomic_sub_fetch(&mResolved.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    mResolved.mOwner->Destroy();  // cold
                mResolved.mPtr = r.mPtr;
                mResolved.mOwner = r.mOwner;
                mResolved.mOwner->AddRef();
            }
        }
    }
    ~ObjectParam() { mVtbl = gObjectParamClass + 0x10; }
};

struct ParamSet {
    u8 mData[0x40];

    ParamSet(void* named, const void* zero, const IntParam& a, const ValueParam& b,
             const ValueParam& c, const ObjectParam& d, const ObjectParam& e,
             const ObjectParam& f, const ObjectParam& g, const ObjectParam& h)
        __asm__("Fn_71001E9F08");
};

ParamSet BuildParams(const Value* value, const f32* scalar, const ParamRef* object18,
                     const ParamRef* object19, const ParamRef* object1A, const ParamRef* object1B,
                     const ParamRef* object1C) __asm__("fn_71001E9780");

// M: equiv EQUAL, 100 % covered, no note at all; broken lines show only as weak notes (the parameters are
// stack buffers the constructor reads, the guard is an acquire load). The original keeps x0..x2 in argument
// registers outside the cold guard path (frame 0x10 smaller); coldsearch --hot finds nothing
// 0x71001E9780
ParamSet BuildParams(const Value* value, const f32* scalar, const ParamRef* object18,
                     const ParamRef* object19, const ParamRef* object1A, const ParamRef* object1B,
                     const ParamRef* object1C) {  // hot
    if (!(__atomic_load_n(gNamedGuard, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire((u64*)gNamedGuard)) {  // cold
            StaticNamedInit(gNamed, (const char*)gNamedName, 1, 0, gNamedExtra);  // cold
            __cxa_guard_release((u64*)gNamedGuard);  // cold
        }
    }
    return ParamSet(gNamed, nullptr, IntParam(0x3E, 6), ValueParam(0x2E, *value),
                    ValueParam(0x2F, *scalar), ObjectParam(0x18, *object18),
                    ObjectParam(0x19, *object19), ObjectParam(0x1A, *object1A),
                    ObjectParam(0x1B, *object1B), ObjectParam(0x1C, *object1C));
}
