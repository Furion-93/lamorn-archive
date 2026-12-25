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

extern u8 gNamedGuard1E9780[] __asm__("g_7101831BB0");
extern u8 gNamed1E9780[] __asm__("g_7101831B90");
extern u8 gNamedName1E9780[] __asm__("g_71013C3A00");
extern void* const gNamedExtra1E9780 __asm__("g_7101822FD0");  // GOT entry

// the GOT entries of the parameter classes (their vtables are 0x10 bytes in)
extern u8* const gIntParamClass1E9780 __asm__("g_71018231A0");
extern u8* const gValueParamClass1E9780 __asm__("g_7101822F90");
extern u8* const gObjectParamClass1E9780 __asm__("g_7101822FA0");

struct Value1E9780 {
    u64 mLo;
    f32 mC, mD;
};

struct ParamObj1E9780 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual const TKeyedPtr<ParamObj1E9780>& Resolve();  // +0x28
};
typedef TKeyedPtr<ParamObj1E9780> ParamRef1E9780;

struct IntParam1E9780 {
    u8* mVtbl;   // 0x00
    u32 mId;     // 0x08
    u32 mType;   // 0x0C
    s32 mValue;  // 0x10

    IntParam1E9780(u32 id, s32 value) : mVtbl(gIntParamClass1E9780 + 0x10), mId(id), mType(4), mValue(value) {}
};

struct ValueParam1E9780 {
    u8* mVtbl;           // 0x00
    u32 mId;             // 0x08
    u32 mType;           // 0x0C
    Value1E9780 mValue;  // 0x10

    ValueParam1E9780(u32 id, const Value1E9780& value)
        : mVtbl(gValueParamClass1E9780 + 0x10), mId(id), mType(2) {
        mValue.mLo = value.mLo;
        mValue.mC = value.mC;
        mValue.mD = value.mD;
    }
    ValueParam1E9780(u32 id, f32 scalar) : mVtbl(gValueParamClass1E9780 + 0x10), mId(id), mType(2) {
        *(f32*)&mValue = scalar;
        *(u64*)((u8*)&mValue + 4) = 0;
        *(u32*)((u8*)&mValue + 0xC) = 0;
    }
};

struct ObjectParam1E9780 {
    u8* mVtbl;                 // 0x00
    u32 mId;                   // 0x08
    u32 mType;                 // 0x0C
    ParamRef1E9780 mSource;    // 0x10
    ParamRef1E9780 mResolved;  // 0x20
    u32 mUnk30;                // 0x30

    ObjectParam1E9780(u32 id, const ParamRef1E9780& src)
        : mVtbl(gObjectParamClass1E9780 + 0x10), mId(id), mType(1), mSource(src), mUnk30(0) {
        if (mSource.mPtr) {
            const ParamRef1E9780& r = mSource.mPtr->Resolve();
            if (mResolved.mPtr != r.mPtr) {
                if (__atomic_sub_fetch(&mResolved.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    mResolved.mOwner->Destroy();  // cold
                mResolved.mPtr = r.mPtr;
                mResolved.mOwner = r.mOwner;
                mResolved.mOwner->AddRef();
            }
        }
    }
    ~ObjectParam1E9780() { mVtbl = gObjectParamClass1E9780 + 0x10; }
};

struct ParamSet1E9780 {
    u8 mData[0x40];

    ParamSet1E9780(void* named, const void* zero, const IntParam1E9780& a, const ValueParam1E9780& b,
                   const ValueParam1E9780& c, const ObjectParam1E9780& d, const ObjectParam1E9780& e,
                   const ObjectParam1E9780& f, const ObjectParam1E9780& g, const ObjectParam1E9780& h)
        __asm__("Fn_71001E9F08");
};

ParamSet1E9780 BuildParams1E9780(const Value1E9780* value, const f32* scalar, const ParamRef1E9780* r18,
                                 const ParamRef1E9780* r19, const ParamRef1E9780* r1A, const ParamRef1E9780* r1B,
                                 const ParamRef1E9780* r1C) __asm__("fn_71001E9780");

// M: equiv EQUAL, 100 % covered, no note at all; broken lines show only as weak notes (the parameters are
// stack buffers the constructor reads, the guard is an acquire load). The original keeps x0..x2 in argument
// registers outside the cold guard path (frame 0x10 smaller); coldsearch --hot finds nothing
// 0x71001E9780
ParamSet1E9780 BuildParams1E9780(const Value1E9780* value, const f32* scalar, const ParamRef1E9780* r18,
                                 const ParamRef1E9780* r19, const ParamRef1E9780* r1A, const ParamRef1E9780* r1B,
                                 const ParamRef1E9780* r1C) {  // hot
    if (!(__atomic_load_n(gNamedGuard1E9780, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire((u64*)gNamedGuard1E9780)) {  // cold
            StaticNamedInit(gNamed1E9780, (const char*)gNamedName1E9780, 1, 0, gNamedExtra1E9780);  // cold
            __cxa_guard_release((u64*)gNamedGuard1E9780);  // cold
        }
    }
    return ParamSet1E9780(gNamed1E9780, nullptr, IntParam1E9780(0x3E, 6), ValueParam1E9780(0x2E, *value),
                          ValueParam1E9780(0x2F, *scalar), ObjectParam1E9780(0x18, *r18),
                          ObjectParam1E9780(0x19, *r19), ObjectParam1E9780(0x1A, *r1A),
                          ObjectParam1E9780(0x1B, *r1B), ObjectParam1E9780(0x1C, *r1C));
}
