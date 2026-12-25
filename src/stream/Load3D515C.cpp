// Stream loader: a header long, a value, a list of three-long entries, then a flag that picks which
// of two sub-objects is read. Names are guesses.
#include "game/InputStream.h"
#include "game/PropertyStream.h"
#include "util/Heap.h"

void* operator new[](u64 size, const char* name, void* heap);

template <u64 Size>
struct PodElem {
    u8 mBytes[Size];
};

template <u64 Size>
struct PodElemArray {
    s32 mCount;
    s32 mCapacity;
    PodElem<Size>* mData;
};

void ReservePodElems3D59F4(PodElemArray<0xC>* a, u64 count);  // 0x71003D59F4
void Fn_7100101D14(void* self, CInputStream* s) __asm__("Fn_7100101D14");
void Fn_7100537770(void* self, CInputStream* s) __asm__("Fn_7100537770");

struct Triple3D515C {
    u32 a, b, c;
};

struct Sub3D515C {
    u64 m0;
    u64 m8;
};

struct Obj3D515C {
    u32 mValue;                   // 0x00
    PodElemArray<0xC> mEntries;   // 0x08
    Sub3D515C mFirst;             // 0x18
    Sub3D515C mSecond;            // 0x28
    bool mUseSecond;              // 0x38
};

void Load3D515C(Obj3D515C* self, CInputStream* s) __asm__("fn_71003D515C");

// 0x71003D515C
void Load3D515C(Obj3D515C* self, CInputStream* s) {
    self->mValue = 0;  // hot
    self->mEntries.mCount = 0;
    self->mEntries.mCapacity = 0;
    self->mEntries.mData = nullptr;
    self->mFirst.m0 = 0;
    self->mFirst.m8 = 0;
    self->mSecond.m0 = 0;
    self->mSecond.m8 = 0;
    self->mUseSecond = false;

    {
        u32 buf = 0;
        if (s->mInMemory) {
            s->mPos += 4;
            s->mTotalRead += 4;
        } else {
            s->Read(&buf, 4, 0);  // cold
        }
    }
    u32 value = ReadLongSwapLoaded(*s);  // inline ReadLongSwapLoaded
    self->mValue = value;
    u32 count = ReadLongSwapLoaded(*s);  // inline ReadLongSwapLoaded
    s32 n = count;
    PodElemArray<0xC>* arr = &self->mEntries;
    s64 need = (s64)arr->mCount + n;
    if ((u32)arr->mCapacity < (u32)need) {
        PodElem<0xC>* data = (PodElem<0xC>*)operator new[](need * 0xC, "NA(0)", nullptr);
        PodElem<0xC>* src = arr->mData;
        if (arr->mCount != 0) {
            PodElem<0xC>* dst = data;  // cold
#pragma clang loop unroll(disable)
            for (s64 left = arr->mCount * 0xC; left != 0; left -= 0xC)
                *dst++ = *src++;  // cold
            src = arr->mData;  // cold
        }
        if (src)
            HeapFree(src);  // cold
        arr->mData = data;
        arr->mCapacity = need;
    }
#pragma nounroll
    for (; n > 0; n--) {
        u32 a = ReadLongSwapLoaded(*s);  // inline ReadLongSwapLoaded
        u32 b = ReadLongSwapLoaded(*s);  // inline ReadLongSwapLoaded
        u32 c = ReadLongSwapLoaded(*s);  // inline ReadLongSwapLoaded
        if (arr->mCount >= arr->mCapacity)
            ReservePodElems3D59F4(arr, arr->mCapacity ? arr->mCapacity * 2 : 4);  // cold
        Triple3D515C* e = (Triple3D515C*)&arr->mData[arr->mCount++];
        e->a = a;
        e->b = b;
        e->c = c;
    }
    bool flag = s->ReadBoolInline();
    self->mUseSecond = flag;
    if (flag)
        Fn_7100101D14(&self->mSecond, s);
    else
        Fn_7100537770(&self->mFirst, s);
}
