// Written by hand from the original (a draft of tools/gen_ctor.py came out at almost twice its size). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor3D1C44.py (320, all count), 77 % / 78 %
// covered (most of the rest copies old array contents, but every array is emptied first); --mutate 24: 18 caught, 5 not
// executed, 1 executed without effect: +0xFD8 (with an empty array the loop that makes room runs once and writes only
// places that the copy after it fills).
//   tools/synthsnap.py 0x71003D1C44 tools/synth/Ctor3D1C44.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71003D1C44 --real --no-step-in --max-insns 200000 --max-calls 900
//   MP4_EQUIV_ARITY=0x710011F49C=2:0,0x71003D3F18=2:0,0x71003D4128=3:0,0x71003D48E4=2:0,0x71003D515C=2:0,0x71003D4670=2:0,0x710005F5FC=2:0,0x71001C6F2C=2:0,0x71003D4DCC=2:0,0x71003D5558=2:0,0x71003D5620=2:0,0x71003D5728=2:0,0x71005523C4=1:0,0x7100647B74=2:0,0x710069FA00=2:0,0x71000D4AC0=4:0,0x71000227C0=1:0,0x710001B840=1:0,0x7100002A38=1:0,0x710012DBF0=1:0,0x7100D4C614=2:0
#include "types.h"

#define INLINE [[gnu::always_inline]] static inline

template <class T>
[[gnu::always_inline]] inline T& At(const void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

struct Stream3D1C44;
struct Level3D1C44;

extern "C" void* memset(void*, int, size_t);
extern "C" void* memcpy(void*, const void*, size_t);

extern const char G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");          // the identity matrix
extern u64 G_71013C2E70[] __asm__("g_71013C2E70");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338") __attribute__((aligned(8)));  // the shared empty object
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern void** G_710182C368 __asm__("g_710182C368");
void Fn_FreeTree(void*, void*) __asm__("_ZN14NodePool4341E48FreeTreeEP14TreeNode4341E4");
void Fn_Read(void*, void*, int, int) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
void Fn_ReadU32x6(void*, void*) __asm__("_Z9ReadU32x6PjR12CInputStream");
void Fn_ReadRecord(void*, void*) __asm__("_Z16ReadRecord3D4DCCP12Record3D4DCCR12CInputStream");
void Fn_ReadKey(void*, void*) __asm__("Fn_71003D3F18");
void Fn_ReadShape(void*, void*, void*) __asm__("Fn_71003D4128");
void Fn_ReadTable(void*, void*) __asm__("fn_71003D48E4");
void Fn_ReadGrid(void*, void*) __asm__("fn_71003D515C");
int Fn_ReadCount(void*) __asm__("Fn_71005523C4");
void Fn_DestroyTable(void*) __asm__("Fn_71008763C4");
void Fn_DestroyGrid(void*) __asm__("_ZN2b510Dtor3D5058D1Ev");
void Fn_CopyShape(void*, void*) __asm__("Fn_71003D5A90");
void Fn_DestroyShape(void*) __asm__("Fn_710087611C");
void Fn_AddCorner(void*, void*) __asm__("Fn_71001C6F2C");
void Fn_MakePairs(void*, u32) __asm__("Fn_71003D5558");
void Fn_TakePairs(void*, void*) __asm__("Fn_71003D5620");
void* Fn_NewArray(s64, const char*, void*) __asm__("_ZnamPKcPv");
void* Fn_New(u64, const char*, void*) __asm__("_ZnwmPKcPv");
void Fn_Free(void*) __asm__("_Z4FreePv");
void Fn_ReserveSpots(void*, s64) __asm__("_Z20ReserveCachedRecordsP12PolicyVectorI14CachedRecord2810HeapPolicyEm");
void Fn_ReserveTimes(void*, s64) __asm__("Fn_71003D5B2C");
void Fn_ReserveKeys(void*, s64) __asm__("_Z21ReservePodElems3D5888P12PodElemArrayILm20EEm");
void Fn_ReserveShapes(void*, s64) __asm__("Fn_7100876A70");
void Fn_ReserveLinks(void*, s64) __asm__("_Z19ReserveU64HeapArrayP9HeapArrayImEm");
void Fn_ReserveNodes(void*, s64) __asm__("Fn_7100876DFC");
void Fn_ReserveUsed(void*, s64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
void Fn_ReserveRecords(void*, s64) __asm__("_Z21ReservePodElems3D5728P12PodElemArrayILm56EEm");
void Fn_ReserveInts(void*, s64) __asm__("_ZN11ConfigArray7ReserveEm");
void Fn_ReserveParams(void*, s64) __asm__("_ZN10SlotParams7ReserveEl");
void Fn_ReserveCorners(void*, s64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");

struct Stream3D1C44 {
    u64 m0;
    u64 mAt;          // 0x08
    u64 m10[2];
    u8* mBuffer;      // 0x20
    u8 m28, mFilled;  // 0x28
    u8 m2A[6];
    u64 mRead;        // 0x30
    u32 mNative;      // 0x38, 0: the numbers are big endian
};

template <class T>
struct Array {
    s32 mCount, mRoom;
    T* mData;
};

template <class T>
struct View {
    s32 mCount;
    T* mData;
};

struct Vec3D1C44 {
    f32 x, y, z;
};

struct Time3D1C44;

struct [[gnu::packed, gnu::aligned(4)]] Word8 {
    u64 v;
};

struct Spot3D1C44 {
    Vec3D1C44 mFrom, mTo;
    u32 mTime;           // the index of its time, the highest bit: none
    Time3D1C44* mTimed;  // 0x20
};

struct Time3D1C44 {
    Spot3D1C44* mFirst;
    f32 mLength;
    u32 mC[2];
    u16 m14;
};

struct Key3D1C44 {
    u32 m[5];
};

struct Corner3D1C44 {
    u32 m[3];
};

struct Ref3D1C44 {
    void (**mTable)(Ref3D1C44*);
    s32 mRefs;
};

struct Corners3D1C44 {
    s32 mSize;                    // 0x00
    bool mOnHeap;                 // 0x04
    s32 mCount;                   // 0x08
    Corner3D1C44 mInline[12];     // 0x0C
    u32 m9C;
    Array<Corner3D1C44> mHeap;    // 0xA0
    Corner3D1C44* mData;          // 0xB0
};

struct Shape3D1C44 {
    u64 m0[4];
    void* m20;
    Ref3D1C44* mRef;          // 0x28
    u8 m30[0x60];             // 0x58: a number, 0x8A..0x90: not copied
    Corners3D1C44 mCorners;   // 0x90
    u64 m148, m150;
};

struct Node3D1C44 {
    s32 mKind;
    u32 m4[6];
    Vec3D1C44 mAt;        // 0x1C
    Node3D1C44* mKids[4]; // 0x28
    s32 mLinks;           // 0x48
    Shape3D1C44** mLink;  // 0x50
};

struct Slot3D1C44 {
    u64 m0, m8;
    u32 m10;
    s32 m14;
    u64 m18[7];
    u64 m50;
};

struct Record3D1C44 {
    u8 m0[0x1C];
    u32 mAny;         // 0x1C
    s64 m20, m28;     // an index, later the address
    u64 m30;
};

struct Frame {
    union {
        u32 mNumber;
        Vec3D1C44 mVec;
        Key3D1C44 mKey;
        Node3D1C44 mNode;
        Record3D1C44 mRecord;
        Shape3D1C44 mShape;
        u8 mBytes[0x158];
    };
    u64 m158[2];
    u64 mSlotRest[7];     // what a new slot gets
    u64 mSlot[2];
    u32 mSlotFlag;
    u32 mNumber2;
};

INLINE u32 ReadNumber(Stream3D1C44* s, u32* spare) {
    u32 v;
    *spare = 0;
    if (s->mFilled) {
        v = At<u32>(s->mBuffer, s->mAt);
        s->mAt += 4;
        s->mRead += 4;
    } else {
        Fn_Read(s, spare, 4, 0);
        v = *spare;
    }
    return s->mNative ? v : __builtin_bswap32(v);
}

INLINE void HeapFree(void* p) {
    if (!p)
        return;
    u64 page = ((u64)p - At<u64>(G_710182C348, 0)) >> 20;
    void** heap = At<void***>(G_710182C348, 0x10)[page];
    if (!heap)
        heap = G_710182C368;
    if (heap)
        At<void (*)(void*, void*)>(*heap, 0x30)(heap, p);
}

INLINE void* NewArray(s64 size) {
    return Fn_NewArray(size, G_71013B3A56, nullptr);
}

INLINE void* New(u64 size) {
    return Fn_New(size, G_71013B3A56, nullptr);
}

template <class T>
INLINE T& Push(Array<T>& a, void (*reserve)(void*, s64)) {
    s32 n = a.mCount;
    if (n >= a.mRoom) {
        reserve(&a, a.mRoom ? (s32)((u32)a.mRoom * 2) : 4);
        n = a.mCount;
    }
    a.mCount = n + 1;
    return a.mData[n];
}

template <class T>
INLINE void Look(View<T>& view, const Array<T>& a) {
    s32 n = a.mCount;
    view.mCount = n;
    view.mData = n ? a.mData : nullptr;
}

// a list of blocks: {table of 0x80, .., first, last, .., how many}
template <int Size, int Count>
INLINE void InitPool(void* head, void* nodes) {
    u8* node = (u8*)nodes;
    At<void*>(head, 0) = node;
    At<void*>(head, 8) = node;
    At<u64>(head, 0x14) = 0;
    At<u64>(head, 0x1C) = 0;
    At<u64>(head, 0x24) = 0;
    At<u32>(head, 0x2C) = 0;
    for (u32 k = Count - 1; k; k--) {
        At<void*>(node, 0) = node + Size;
        node += Size;
    }
    At<void*>(node, 0) = nullptr;
}

INLINE void CopyNode(Node3D1C44* to, const Node3D1C44* from) {
    s32 kind = from->mKind;
    to->mKind = kind;
    for (int k = 0; k < 3; k++)
        At<Word8>(to, 4 + 8 * k) = At<Word8>(from, 4 + 8 * k);
    to->mAt = from->mAt;
    At<u64>(to, 0x48) = At<u64>(from, 0x48);
    to->mLink = from->mLink;
    if (kind > 0) {
        to->mKids[0] = from->mKids[0];
        to->mKids[1] = from->mKids[1];
        to->mKids[2] = from->mKids[2];
        to->mKids[3] = from->mKids[3];
    } else {
        to->mKids[0] = to->mKids[1] = to->mKids[2] = to->mKids[3] = nullptr;
    }
}

struct Level3D1C44 {
    u8 m0[0x1B0];
    Array<Spot3D1C44> mSpots;      // 0x1B0
    Array<Time3D1C44> mTimes;      // 0x1C0
    Array<Key3D1C44> mKeys;        // 0x1D0
    Array<Shape3D1C44> mShapes;    // 0x1E0
    Array<Node3D1C44> mNodes;      // 0x1F0
    Array<Shape3D1C44*> mLinks;    // 0x200
    View<Spot3D1C44> mSpotView;    // 0x210
    View<Time3D1C44> mTimeView;    // 0x220
    View<Key3D1C44> mKeyView;      // 0x230
    View<Shape3D1C44> mShapeView;  // 0x240
    View<Node3D1C44> mNodeView;    // 0x250
    View<Shape3D1C44*> mLinkView;  // 0x260
    void* mTables[3];              // 0x270
    void* mGrid;                   // 0x288
    Array<Slot3D1C44> mSlots;      // 0x290
    f32 mLongest;                  // 0x2A0
    u32 m2A4;                      // 0x2A4
};

struct Used3D1C44 {
    s32 mCount, mRoom;
    s32* mData;
};

struct Tail3D1C44 {
    s32 m0, m4, m8;
    u64 m10[2];
    s32 m20;
    Array<Record3D1C44> mRecords;   // 0x28
    Array<u32> mFirst;              // 0x38
    Array<u32> mSecond;             // 0x48
    Array<u32> mPairs;              // 0x58
    View<Record3D1C44> mRecordView; // 0x68
    View<u32> mFirstView;           // 0x78
    View<u32> mSecondView;          // 0x88
    View<u32> mPairView;            // 0x98
    void* mMade;                    // 0xA8
};

INLINE void InitLevel(u8* self, Level3D1C44* level) {
    At<u32>(level, 0) = 0;
    At<u64>(level, 8) = 0;
    At<u32>(level, 0x10) = 0;
    At<u64>(level, 0x18) = 0;
    At<u64>(level, 0x20) = 0;
    At<void*>(level, 0x28) = G_7101825338;
    __atomic_add_fetch((s32*)(G_7101825338 + 8), 1, __ATOMIC_ACQ_REL);
    u64 a = G_71013C2E70[0], b = G_71013C2E70[1], c = G_71013C2E70[2];
    At<u32>(level, 0x30) = 0;
    At<u32>(level, 0x90) = 0;
    At<u8>(level, 0x94) = 0;
    At<u32>(level, 0x98) = 0;
    At<s32>(level, 0x148) = -1;
    At<s32>(level, 0x16C) = -1;
    At<Word8>(level, 0x6C).v = a;
    At<Word8>(level, 0x74).v = b;
    At<Word8>(level, 0x7C).v = c;
    At<void*>(level, 0x140) = (u8*)level + 0x9C;
    At<u32>(level, 0x68) = 0;
    At<u32>(level, 0x84) = 0;
    At<u16>(level, 0x88) = 0;
    At<u8>(level, 0x168) = 0;
    At<u64>(level, 0x190) = 0;
    At<void*>(level, 0x150) = (u8*)level + 0x158;
    At<void*>(level, 0x198) = level;
    constexpr int kEmpty[] = {0x38, 0x40, 0x48, 0x50, 0x58, 0x60, 0x130, 0x138, 0x158, 0x160, 0x170, 0x178, 0x180, 0x188};
    for (int off : kEmpty)
        At<u64>(level, off) = 0;
    At<void*>(level, 0x1A0) = level;
    At<u64>(level, 0x1A8) = 0xFFFFFFFF;
}

// the corners of a shape go into the shape itself or, from 13 on, onto the heap
INLINE void InsertCorners(Corners3D1C44& c, Corner3D1C44* from, s64 n) {
    Array<Corner3D1C44>& heap = c.mHeap;
    s32 count = heap.mCount;
    Corner3D1C44* at = c.mData;
    s32 room = heap.mRoom;
    u64 need = (s64)count + n;
    if (need > (u64)(s64)room) {
        s64 more = room ? (s32)((u32)room * 2) : 4;
        while ((u64)more < need)
            more *= 2;
        Corner3D1C44* data = more * 12 ? (Corner3D1C44*)NewArray(more * 12) : nullptr;
        s64 before = at - heap.mData, done = 0;
        if (before >= 1)
            for (; done < before; done++)
                data[done] = heap.mData[done];
        Corner3D1C44* to = data + done;
        for (s64 k = 0; k < n; k++)
            to[k] = from[k];
        for (u64 k = before; k < (u64)(s64)heap.mCount; k++)
            to[n + (k - before)] = heap.mData[k];
        Fn_Free(heap.mData);
        heap.mRoom = (s32)more;
        heap.mData = data;
    } else {
        for (s64 k = (s64)count - 1; k >= 0; k--)
            at[n + k] = heap.mData[k];
        for (s64 k = 0; k < n; k++)
            at[k] = from[k];
    }
    heap.mCount += (s32)n;
    c.mData = heap.mData;
}

INLINE void CopyCorners(Corners3D1C44& c, const Corners3D1C44& from) {
    c.mSize = 0;
    c.mOnHeap = false;
    c.mCount = 0;
    At<u64>(&c.mHeap, 0) = 0;
    c.mHeap.mData = nullptr;
    c.mData = c.mInline;
    s64 n = from.mSize;
    Corner3D1C44* corners = from.mData;
    c.mSize = (s32)n;
    if ((u32)n >= 13) {
        c.mOnHeap = true;
        Fn_ReserveCorners(&c.mHeap, n);
        c.mData = c.mHeap.mData;
        InsertCorners(c, corners, n);
    } else if (n) {
        for (s64 k = 0; k < n; k++)
            c.mInline[k] = corners[k];
        c.mCount += (s32)n;
    }
}

INLINE void DestroyShape(Shape3D1C44& shape) {
    if (shape.m20 && At<s32>(&shape, 0x58) <= -10000) {
        HeapFree((void*)shape.m150);
        shape.m150 = 0;
    }
    HeapFree(shape.mCorners.mHeap.mData);
    Ref3D1C44* ref = shape.mRef;
    if (__atomic_sub_fetch(&ref->mRefs, 1, __ATOMIC_ACQ_REL) <= 0)
        ref->mTable[1](ref);
}

INLINE void ReadShapes(u8* self, Level3D1C44* level, Stream3D1C44* s, Frame& frame) {
    u32 count = ReadNumber(s, &frame.mNumber);
    if ((u32)level->mShapes.mRoom < count) {
        Shape3D1C44* data = (Shape3D1C44*)NewArray((s64)(s32)count * (s64)sizeof(Shape3D1C44));
        Shape3D1C44* old = level->mShapes.mData;
        for (s64 k = 0; k < level->mShapes.mCount; k++)
            Fn_CopyShape(data + k, old + k);
        old = level->mShapes.mData;
        for (s64 k = 0; k < level->mShapes.mCount; k++)
            Fn_DestroyShape(old + k);
        HeapFree(level->mShapes.mData);
        level->mShapes.mData = data;
        level->mShapes.mRoom = count;
    }
    Array<Slot3D1C44>& slots = level->mSlots;
    auto reserve = [&] {
        Slot3D1C44* data = (Slot3D1C44*)NewArray((s64)(s32)count * (s64)sizeof(Slot3D1C44));
        Slot3D1C44* old = slots.mData;
        for (s64 k = 0; k < slots.mCount; k++)
            memcpy(data + k, old + k, sizeof(Slot3D1C44));
        Fn_Free(slots.mData);
        slots.mData = data;
        slots.mRoom = count;
    };
    if ((u32)slots.mRoom < count)
        reserve();
    frame.mSlot[0] = frame.mSlot[1] = 0;
    At<u8>(&frame.mSlotFlag, 0) = 0;
    for (u64& v : frame.mSlotRest)
        v = 0;
    s32 have = slots.mCount;
    if (have != (s32)count) {
        if ((u32)have < count) {
            Slot3D1C44* slot = slots.mData + have;
            for (s64 k = (s64)(s32)count - have; k >= 1; k--, slot++) {
                slot->m0 = frame.mSlot[0];
                slot->m8 = frame.mSlot[1];
                slot->m10 = frame.mSlotFlag;
                slot->m14 = -1;
                memcpy(slot->m18, frame.mSlotRest, 0x38);
                slot->m50 = 0xFFFFFFFF;
            }
        }
        slots.mCount = count;
    }
    for (s32 left = count, k = 0; k < left; k++) {
        Shape3D1C44& read = frame.mShape;
        Fn_ReadShape(&read, self, s);
        Shape3D1C44& shape = Push(level->mShapes, Fn_ReserveShapes);
        for (int w = 0; w < 4; w++)
            shape.m0[w] = read.m0[w];
        shape.m20 = read.m20;
        shape.mRef = read.mRef;
        __atomic_add_fetch(&read.mRef->mRefs, 1, __ATOMIC_ACQ_REL);
        memcpy(shape.m30, read.m30, 0x5A);
        CopyCorners(shape.mCorners, read.mCorners);
        shape.m148 = read.m148;
        shape.m150 = read.m150;
        DestroyShape(read);
    }
}

INLINE void DestroyTable(void* table) {
    if (void* inner = At<void*>(table, 0x10)) {
        At<void*>(table, 0x10) = nullptr;
        (*(void (***)(void*))inner)[1](inner);
    }
    Fn_Free(At<void*>(table, 8));
    HeapFree(table);
}

INLINE void ReadNodes(Level3D1C44* level, Stream3D1C44* s, Frame& frame) {
    Array<Node3D1C44>& nodes = level->mNodes;
    s32 count = ReadNumber(s, &frame.mNumber);
    if ((u32)nodes.mRoom < (u32)count) {
        Node3D1C44* data = (Node3D1C44*)NewArray((s64)count * (s64)sizeof(Node3D1C44));
        Node3D1C44* old = nodes.mData;
        for (s64 k = 0, n = nodes.mCount; k != n; k++)
            CopyNode(data + k, old + k);
        HeapFree(nodes.mData);
        nodes.mData = data;
        nodes.mRoom = count;
    }
    auto kid = [&](int k) {
        s32 index = ReadNumber(s, &frame.mNumber2);
        frame.mNode.mKids[k] = nodes.mData + index;
    };
    for (; count >= 1; count--) {
        Node3D1C44& node = frame.mNode;
        node.mKind = ReadNumber(s, &frame.mNumber2);
        Fn_ReadU32x6(node.m4, s);
        Fn_ReadVector3(&node.mAt, s);
        node.mLinks = 0;
        node.mLink = nullptr;
        int k = 0;
        if (node.mKind > 0) {
            kid(k++);
            if (node.mKind > 1) {
                kid(k++);
                if (node.mKind > 2) {
                    kid(k++);
                    if (node.mKind > 3)
                        kid(k++);
                }
            }
        }
        for (; k < 4; k++)
            node.mKids[k] = nullptr;
        node.mLinks = ReadNumber(s, &frame.mNumber2);
        s32 link = ReadNumber(s, &frame.mNumber2);
        node.mLink = !node.mKind && level->mShapeView.mCount && node.mLinks ? level->mLinks.mData + link : nullptr;
        CopyNode(&Push(nodes, Fn_ReserveNodes), &node);
    }
}

// the array gets its room, then its numbers
INLINE void ReadNumbers(Array<u32>& a, s64 count, void (*reserve)(void*, s64), Stream3D1C44* s, Frame& frame) {
    for (; count >= 1; count--) {
        u32 v = ReadNumber(s, &frame.mNumber);
        Push(a, reserve) = v;
    }
}

void Fn_71003D1C44(u8* self, Stream3D1C44* s) __asm__("Fn_71003D1C44");
void Fn_71003D1C44(u8* self, Stream3D1C44* s) {
    At<u32>(self, 0) = 0x7F7FFFFF;
    At<Word8>(self, 4).v = 0;
    At<Word8>(self, 0xC).v = 0;
    At<Word8>(self, 0x14).v = 0;
    At<Word8>(self, 0x1C).v = 0;
    At<u8>(self, 0x24) = 0;
    At<u32>(self, 0x28) = 0;
    memset(self + 0x30, 0, 0x400);
    InitPool<0x28, 0x400>(self + 0x430, self + 0x460);
    memset(self + 0xA460, 0, 0x400);
    InitPool<0x28, 0x400>(self + 0xA860, self + 0xA890);
    Level3D1C44* level = (Level3D1C44*)(self + 0x14890);
    InitLevel(self, level);
    memset(self + 0xA460, 0, 0x400);
    if (void* tree = At<void*>(self, 0xA888))
        Fn_FreeTree(self + 0xA860, tree);
    At<Word8>(self, 0xA874).v = 0;
    At<Word8>(self, 0xA87C).v = 0;
    At<Word8>(self, 0xA884).v = 0;
    At<u32>(self, 0xA88C) = 0;

    Frame frame;
    // the spots
    At<u64>(&level->mSpots, 0) = 0;
    level->mSpots.mData = nullptr;
    s32 count = ReadNumber(s, &frame.mNumber);
    {
        Array<Spot3D1C44>& a = level->mSpots;
        s64 room = (s64)a.mCount + count;
        if ((u32)a.mRoom < (u32)room) {
            Spot3D1C44* data = (Spot3D1C44*)NewArray(room * (s64)sizeof(Spot3D1C44));
            Spot3D1C44* old = a.mData;
            for (s64 k = 0, n = a.mCount; k != n; k++) {
                data[k].mFrom = old[k].mFrom;
                data[k].mTo = old[k].mTo;
                data[k].mTime = old[k].mTime;
                data[k].mTimed = nullptr;
            }
            HeapFree(a.mData);
            a.mData = data;
            a.mRoom = (s32)room;
        }
        for (; count >= 1; count--) {
            Fn_ReadVector3(&frame.mVec, s);
            Vec3D1C44 from = frame.mVec;
            Fn_ReadVector3(&frame.mVec, s);
            Vec3D1C44 to = frame.mVec;
            u32 time = ReadNumber(s, &frame.mNumber);
            Spot3D1C44& spot = Push(a, Fn_ReserveSpots);
            spot.mFrom = from;
            spot.mTo = to;
            spot.mTime = time;
            spot.mTimed = nullptr;
        }
    }
    // the times
    At<u64>(&level->mTimes, 0) = 0;
    level->mTimes.mData = nullptr;
    count = ReadNumber(s, &frame.mNumber);
    {
        Array<Time3D1C44>& a = level->mTimes;
        s64 room = (s64)a.mCount + count;
        auto set = [](Time3D1C44& time, f32 length) {
            time.mFirst = nullptr;
            time.mLength = length;
            time.mC[0] = 0xFFFFFFFF;
            time.mC[1] = 0;
            time.m14 = 0;
        };
        if ((u32)a.mRoom < (u32)room) {
            Time3D1C44* data = (Time3D1C44*)NewArray(room * (s64)sizeof(Time3D1C44));
            Time3D1C44* old = a.mData;
            for (s64 k = 0, n = a.mCount; k != n; k++) {
                data[k].mFirst = nullptr;
                data[k].mLength = old[k].mLength;
                data[k].mC[0] = 0xFFFFFFFF;
                data[k].mC[1] = 0;
                data[k].m14 = 0;
            }
            HeapFree(a.mData);
            a.mData = data;
            a.mRoom = (s32)room;
        }
        for (; count >= 1; count--) {
            u32 bits = ReadNumber(s, &frame.mNumber);
            f32 length = __builtin_bit_cast(f32, bits);
            if (length == 3.40282347e+38f || (bits & 0x7F800000) == 0x7F800000)
                length = 1000.0f;
            set(Push(a, Fn_ReserveTimes), length);
        }
    }
    // the keys
    At<u64>(&level->mKeys, 0) = 0;
    level->mKeys.mData = nullptr;
    count = ReadNumber(s, &frame.mNumber);
    {
        Array<Key3D1C44>& a = level->mKeys;
        s64 room = (s64)a.mCount + count;
        if ((u32)a.mRoom < (u32)room) {
            Key3D1C44* data = (Key3D1C44*)NewArray(room * (s64)sizeof(Key3D1C44));
            Key3D1C44* old = a.mData;
            for (s64 k = 0, n = a.mCount; k != n; k++)
                data[k] = old[k];
            HeapFree(a.mData);
            a.mData = data;
            a.mRoom = (s32)room;
        }
        for (; count >= 1; count--) {
            Fn_ReadKey(&frame.mKey, s);
            Push(a, Fn_ReserveKeys) = frame.mKey;
        }
    }
    // everything else is emptied
    for (int off = 0x1E0; off < 0x210; off += 8)
        At<u64>(level, off) = 0;
    for (int off = 0x210; off < 0x270; off += 0x10) {
        At<u32>(level, off) = 0;
        if (off < 0x260)
            At<u64>(level, off + 8) = 0;
    }
    memset((u8*)level + 0x268, 0, 0x50);
    Used3D1C44* used = (Used3D1C44*)(self + 0x14B38);
    InitPool<0x50, 32>((u8*)used + 0x10, (u8*)used + 0x40);
    InitPool<0x38, 0x400>(self + 0x15578, self + 0x155A8);
    memset(self + 0x235A8, 0, 0x48);
    memcpy(self + 0x235F0, G_71013C0168, 0x30);
    Tail3D1C44* tail = (Tail3D1C44*)(self + 0x23620);
    tail->m0 = 0;
    tail->m4 = -1;
    tail->m8 = -1;
    tail->mRecordView.mData = nullptr;
    tail->mFirstView.mCount = 0;
    tail->mFirstView.mData = nullptr;
    tail->mSecondView.mCount = 0;
    tail->mSecondView.mData = nullptr;
    tail->mPairView.mCount = 0;
    tail->m10[0] = tail->m10[1] = 0;
    tail->m20 = -10000;
    memset((u8*)tail + 0x28, 0, 0x44);
    tail->mPairView.mData = nullptr;
    tail->mMade = nullptr;

    ReadShapes(self, level, s, frame);
    for (int k = 0; k < 3; k++) {
        void* table = New(0x18);
        Fn_ReadTable(table, s);
        void* old = level->mTables[k];
        if (old == table)
            continue;
        level->mTables[k] = table;
        if (!old)
            continue;
        if (k) {
            DestroyTable(old);
        } else {
            Fn_DestroyTable(old);
            HeapFree(old);
        }
    }
    {
        void* grid = New(0x40);
        Fn_ReadGrid(grid, s);
        void* old = level->mGrid;
        if (old != grid) {
            level->mGrid = grid;
            if (old) {
                Fn_DestroyGrid(old);
                HeapFree(old);
            }
        }
    }
    // which shapes the nodes hold
    count = ReadNumber(s, &frame.mNumber);
    {
        Array<Shape3D1C44*>& a = level->mLinks;
        if ((u32)a.mRoom < (u32)count) {
            Shape3D1C44** data = (Shape3D1C44**)NewArray((s64)count * 8);
            Shape3D1C44** old = a.mData;
            for (s64 k = 0, n = a.mCount; k != n; k++)
                data[k] = old[k];
            Fn_Free(a.mData);
            a.mData = data;
            a.mRoom = count;
        }
        for (; count >= 1; count--) {
            s32 index = ReadNumber(s, &frame.mNumber);
            Shape3D1C44* shapes = level->mShapes.mData;
            Push(a, Fn_ReserveLinks) = shapes + index;
        }
    }
    Look(level->mSpotView, level->mSpots);
    Look(level->mTimeView, level->mTimes);
    Look(level->mKeyView, level->mKeys);
    Look(level->mShapeView, level->mShapes);
    ReadNodes(level, s, frame);
    level->m2A4 = ReadNumber(s, &frame.mNumber);
    Look(level->mLinkView, level->mLinks);
    Look(level->mNodeView, level->mNodes);

    // how many times are in use
    constexpr f32 kShort = 1.1920929e-07f;
    u32 want = 0;
    for (s64 k = 0; k < level->mSpotView.mCount; k++) {
        Spot3D1C44* spot = level->mSpotView.mData + k;
        if ((s32)spot->mTime < 0)
            continue;
        Time3D1C44* time = level->mTimeView.mData + spot->mTime;
        spot->mTimed = time;
        f32 length = time->mLength, longest = level->mLongest;
        level->mLongest = length - longest >= 0.0f ? length : longest;
        if (time->mFirst)
            continue;
        time->mFirst = spot;
        time = spot->mTimed;
        if (time && time->mLength > kShort)
            want++;
    }
    f32 longest = level->mLongest;
    level->mLongest = 10.0f - longest >= 0.0f ? longest : 10.0f;
    if ((u32)used->mRoom < want) {
        s32* data = (s32*)NewArray((s64)(s32)want * 4);
        s32* old = used->mData;
        for (s64 k = 0, n = used->mCount; k != n; k++)
            data[k] = old[k];
        Fn_Free(used->mData);
        used->mData = data;
        used->mRoom = want;
    }
    for (s64 k = 0; k < level->mTimeView.mCount; k++) {
        Time3D1C44* time = level->mTimeView.mData + k;
        if (time->mFirst && time->mLength > kShort)
            Push(*(Array<s32>*)used, Fn_ReserveUsed) = (s32)k;
    }

    // the records that belong together
    s32 records = ReadNumber(s, &frame.mNumber);
    if (records <= 0)
        return;
    Fn_ReserveRecords(&tail->mRecords, (u32)records);
    for (s32 k = records; k; k--) {
        Fn_ReadRecord(&frame.mRecord, s);
        memcpy(&Push(tail->mRecords, Fn_ReserveRecords), &frame.mRecord, sizeof(Record3D1C44));
    }
    count = Fn_ReadCount(s);
    Fn_ReserveInts(&tail->mFirst, count);
    ReadNumbers(tail->mFirst, count, Fn_ReserveInts, s, frame);
    count = Fn_ReadCount(s);
    Fn_ReserveParams(&tail->mSecond, count);
    ReadNumbers(tail->mSecond, count, Fn_ReserveParams, s, frame);
    s32 bits = (s32)((u32)(records - 1) * (u32)records);
    s32 words = (s32)((u32)(bits / 2) + 31) / 32;
    Fn_ReserveInts(&tail->mPairs, words);
    if (bits > 1)
        ReadNumbers(tail->mPairs, words > 1 ? words : 1, Fn_ReserveInts, s, frame);
    Look(tail->mRecordView, tail->mRecords);
    Look(tail->mPairView, tail->mPairs);
    Look(tail->mFirstView, tail->mFirst);
    Look(tail->mSecondView, tail->mSecond);
    for (u64 k = 0; k != (u64)(u32)records; k++) {
        Record3D1C44& record = tail->mRecordView.mData[k];
        u32* second = nullptr;
        if (record.mAny) {
            s32 at = (s32)record.m28;
            record.m20 = (s64)(tail->mFirstView.mData + (s32)record.m20);
            second = tail->mSecondView.mData + at;
        } else {
            record.m20 = 0;
        }
        record.m28 = (s64)second;
    }
    void* made = New(0x28);
    Fn_MakePairs(made, records);
    Fn_TakePairs((u8*)tail + 0xA8, made);
}
