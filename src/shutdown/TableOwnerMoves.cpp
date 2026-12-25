// gTableOwner = move(other), member by member (the caller 0x710064D260 is the move assignment
// specialized for the global): every member move is a function of its own, specialized for its
// address in gTableOwner. Names are guesses.
#include "shutdown/Tables.h"
#include "util/Heap.h"

extern TableOwner gTableOwner;  // 0x7101882800

// the {count, capacity, data} view of a member
struct OwnerArray {
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

// {count, capacity, references}
struct OwnerRefList {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;
};

template <int Offset, typename T>
[[gnu::always_inline]] inline T& OwnerMember() {
    return *reinterpret_cast<T*>(reinterpret_cast<u8*>(&gTableOwner) + Offset);
}

void DestroyTableOwnerUnkA8Items(u8* begin, u8* end) __asm__("Fn_710088C000");  // 0x710088C000, 0x50 byte items

void ClearOwnerUnk80Items();                 // 0x7100EC28F4
void SetOwnerUnk80(OwnerRefList* value);     // 0x7100EC28A0
void ClearOwnerUnk138Items();                // 0x7100EC2B04
void SetOwnerUnk138(OwnerRefList* value);    // 0x7100EC2630
void SetOwnerUnkA8(OwnerArray* value);       // 0x7100EC2970
void SetOwnerArrayD0(OwnerArray* value);     // 0x7100EC29D8
void SetOwnerArray70(OwnerArray* value);     // 0x7100EC2428
void SetOwnerArray98(OwnerArray* value);     // 0x7100EC24C0
void SetOwnerArrayC0(OwnerArray* value);     // 0x7100EC2558

template <int Offset>
[[gnu::always_inline]] inline void ClearOwnerRefList() {
    OwnerRefList& list = OwnerMember<Offset, OwnerRefList>();
    for (TSharedPtr<void>*item = list.mData, *end = list.mData + list.mCount; item != end; ++item)
        item->~TSharedPtr();
    list.mCount = 0;
}

[[gnu::always_inline]] inline void TakeOwnerArray(void* dstArg, void* valueArg) {
    OwnerArray* dst = (OwnerArray*)dstArg;
    OwnerArray* value = (OwnerArray*)valueArg;
    dst->mCount = value->mCount;
    dst->mCapacity = value->mCapacity;
    dst->mData = value->mData;
    value->mCount = 0;
    value->mCapacity = 0;
    value->mData = nullptr;
}

template <int Offset, void (*Clear)()>
[[gnu::always_inline]] inline void SetOwnerRefList(OwnerRefList* value) {
    OwnerRefList& list = OwnerMember<Offset, OwnerRefList>();
    if (value == &list)
        return;
    Clear();
    Free(list.mData);
    TakeOwnerArray(&list, value);
}

// move with the heap free inline (the original's source saw an inline Free here); near match: clang
// keeps value in x0 and saves it around the free, the original keeps it in x19
template <int Offset>
[[gnu::always_inline]] inline void MoveOwnerArrayInline(OwnerArray* value) {
    OwnerArray& a = OwnerMember<Offset, OwnerArray>();
    if (value == &a)
        return;
    a.mCount = 0;
    HeapFree(a.mData);
    TakeOwnerArray(&a, value);
}

// 0x7100EC28F4
[[gnu::noinline]] void ClearOwnerUnk80Items() {
    ClearOwnerRefList<0x80>();
}

// 0x7100EC28A0
[[gnu::noinline]] void SetOwnerUnk80(OwnerRefList* value) {
    SetOwnerRefList<0x80, ClearOwnerUnk80Items>(value);
}

// 0x7100EC2B04
[[gnu::noinline]] void ClearOwnerUnk138Items() {  // hot 1
    ClearOwnerRefList<0x138>();
}

// 0x7100EC2630
[[gnu::noinline]] void SetOwnerUnk138(OwnerRefList* value) {
    SetOwnerRefList<0x138, ClearOwnerUnk138Items>(value);
}

// 0x7100EC2970
[[gnu::noinline]] void SetOwnerUnkA8(OwnerArray* value) {
    OwnerArray& a = OwnerMember<0xA8, OwnerArray>();
    if (value == &a)
        return;
    DestroyTableOwnerUnkA8Items((u8*)a.mData, (u8*)a.mData + (s64)a.mCount * 0x50);
    a.mCount = 0;
    Free(a.mData);
    TakeOwnerArray(&a, value);
}

// 0x7100EC29D8
[[gnu::noinline]] void SetOwnerArrayD0(OwnerArray* value) {
    OwnerArray& a = OwnerMember<0xD0, OwnerArray>();
    if (value == &a)
        return;
    a.mCount = 0;
    Free(a.mData);
    TakeOwnerArray(&a, value);
}

// 0x7100EC2428
[[gnu::noinline]] void SetOwnerArray70(OwnerArray* value) {  // hot
    MoveOwnerArrayInline<0x70>(value);
    SetOwnerUnk80((OwnerRefList*)(value + 1));
}

// 0x7100EC24C0
[[gnu::noinline]] void SetOwnerArray98(OwnerArray* value) {  // hot
    MoveOwnerArrayInline<0x98>(value);
    SetOwnerUnkA8(value + 1);
}

// 0x7100EC2558
[[gnu::noinline]] void SetOwnerArrayC0(OwnerArray* value) {  // hot
    MoveOwnerArrayInline<0xC0>(value);
    SetOwnerArrayD0(value + 1);
}

void MoveOwnerUnk00Item(void* value) __asm__("Fn_7100EC27B4");                 // 0x7100EC27B4
// members moved with a move assignment; near match: the original computes the source address first
struct OwnerUnk00Member {
    OwnerUnk00Member& operator=(OwnerUnk00Member&& other) __asm__("Fn_710064C70C");  // 0x710064C70C
};
struct OwnerPodArray {
    OwnerPodArray& operator=(OwnerPodArray&& other) __asm__("Fn_7100837BC0");  // 0x7100837BC0
};
void MoveOwnerUnkE8Unk08(void* value) __asm__("Fn_7100EC2A2C");                  // 0x7100EC2A2C

void SetOwnerUnk00(u8* value);  // 0x7100EC23D8
void SetOwnerUnkE8(u8* value);  // 0x7100EC25F0

struct OwnerUnk00Head {
    u32 v[5];
};

// 0x7100EC23D8
[[gnu::noinline]] void SetOwnerUnk00(u8* value) {
    u8* dst = reinterpret_cast<u8*>(&gTableOwner);
    *(OwnerUnk00Head*)dst = *(OwnerUnk00Head*)value;
    MoveOwnerUnk00Item(value + 0x18);
    *(OwnerUnk00Member*)(dst + 0x38) = static_cast<OwnerUnk00Member&&>(*(OwnerUnk00Member*)(value + 0x38));
    *(u16*)(dst + 0x58) = *(u16*)(value + 0x58);
}

// 0x7100EC25F0
[[gnu::noinline]] void SetOwnerUnkE8(u8* value) {
    MoveOwnerUnkE8Unk08(value + 8);
    u8* dst = reinterpret_cast<u8*>(&gTableOwner) + 0x100;
    *(OwnerPodArray*)dst = static_cast<OwnerPodArray&&>(*(OwnerPodArray*)(value + 0x18));
    *(OwnerPodArray*)(dst + 0x10) = static_cast<OwnerPodArray&&>(*(OwnerPodArray*)(value + 0x28));
}

// a list head that points at itself when empty (+0x08) and an owned buffer (+0x18) that is freed
// unless the head still points at it
struct OwnerUnk00Item {
    void* mFirst;          // 0x00
    OwnerUnk00Item* mSelf; // 0x08
    u32 mA;                // 0x10
    u32 mB;                // 0x14
    void* mBuffer;         // 0x18
};

// M: the original tests the buffer against the head and null with two branches (no ccmp); equiv 100 % covered,
// 0 different, only a '? overlap' note
// 0x7100EC27B4
[[gnu::noinline]] void MoveOwnerUnk00Item(void* value) {
    OwnerUnk00Item* src = (OwnerUnk00Item*)value;
    OwnerUnk00Item* dst = (OwnerUnk00Item*)(reinterpret_cast<u8*>(&gTableOwner) + 0x18);
    if (src == dst)
        return;
    dst->mA = 0;
    void* buf = dst->mBuffer;
    if ((void*)dst->mSelf != buf)
        HeapFree(buf);  // warm 1
    dst->mSelf = dst;
    dst->mFirst = src->mFirst;
    dst->mSelf = nullptr;
    OwnerUnk00Item* next = src->mSelf;
    if (!next) {
        src->mSelf = src;
    } else if (next == src) {
        dst->mSelf = dst;  // cold
    } else {
        src->mSelf = src;  // cold
        dst->mSelf = next;  // cold
    }
    dst->mA = src->mA;
    dst->mB = src->mB;
    dst->mBuffer = src->mBuffer;
    src->mA = 0;
    src->mB = 0;
    src->mBuffer = nullptr;
}
