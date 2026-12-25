// Reads a counted list of tagged objects into a new {count, capacity, data} vector of pointers: each
// element starts with a u32 type id that picks its reader; an unknown id gives a null entry. Names are
// guesses.
#include "game/InputStream.h"
#include "util/Heap.h"

struct PtrVec6930C8 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    void** mData;   // 0x08
};

s32 ReadCount5523C4(CInputStream& in) __asm__("fn_71005523C4");               // 0x71005523C4
void Reserve693340(PtrVec6930C8* vec, s64 capacity) __asm__("fn_7100693340");  // 0x7100693340
void* Read6933C4(CInputStream& in) __asm__("Fn_71006933C4");                   // 0x71006933C4
void* Read6938F4(CInputStream& in) __asm__("_Z10Init6938F4P9Obj6938F4");       // 0x71006938F4
void* Read693DD0(CInputStream& in) __asm__("Fn_7100693DD0");                   // 0x7100693DD0
void* Read693520(CInputStream& in) __asm__("Fn_7100693520");                   // 0x7100693520
void* Read6932EC(CInputStream& in) __asm__("Fn_71006932EC");                   // 0x71006932EC
void* Read693FC4(CInputStream& in) __asm__("Fn_7100693FC4");                   // 0x7100693FC4
void* Read6940A8(CInputStream& in) __asm__("Fn_71006940A8");                   // 0x71006940A8
void* Read694194(CInputStream& in) __asm__("Fn_7100694194");                   // 0x7100694194

PtrVec6930C8* ReadObjectList6930C8(CInputStream& in) __asm__("fn_71006930C8");  // 0x71006930C8

// 0x71006930C8
PtrVec6930C8* ReadObjectList6930C8(CInputStream& in) {
    s32 n = ReadCount5523C4(in);
    PtrVec6930C8* vec = (PtrVec6930C8*)operator new(sizeof(PtrVec6930C8), "NA(0)", nullptr);
    vec->mCount = 0;
    vec->mCapacity = 0;
    vec->mData = nullptr;
    Reserve693340(vec, n);
    for (; n > 0; n--) {
        void* obj;
        switch ((s32)in.ReadLongInline()) {  // inline ReadLongInline
        case (s32)0x92973FBD:
            obj = Read6933C4(in);
            break;
        case (s32)0x2543199D:
            obj = Read6938F4(in);
            break;
        case (s32)0xC5BB2903:
            obj = Read693DD0(in);
            break;
        case (s32)0x704064A0:
            obj = Read693520(in);
            break;
        case (s32)0x3A771B80:
            obj = Read6932EC(in);
            break;
        case (s32)0xF1D9A313:
            obj = Read693FC4(in);
            break;
        case (s32)0x8F0CFD08:
            obj = Read6940A8(in);
            break;
        case (s32)0xA76646E9:
            obj = Read694194(in);
            break;
        default:
            obj = nullptr;
            break;
        }
        s32 count = vec->mCount;
        if (count >= vec->mCapacity) {
            s32 cap = vec->mCapacity;
            Reserve693340(vec, cap == 0 ? 4 : cap * 2);
            count = vec->mCount;
        }
        vec->mCount = count + 1;
        vec->mData[count] = obj;
    }
    return vec;
}
