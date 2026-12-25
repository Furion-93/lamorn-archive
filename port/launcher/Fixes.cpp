// Functions whose src/ version behaves differently from the original, replaced until src/ is fixed. src/ is
// not edited for x86, so the right version stands here: the launcher's objects come before the game's in the
// link and the first definition wins (tools/x86link.py). Remove an entry once its fix is on master.
// At the end: library functions that src/ lacks (LAUNCHER_FUNCTIONS in tools/x86link.py).
#include <cstddef>
#include <cstdint>

#define GAME extern "C" __attribute__((sysv_abi))

// 0x710036DE54 ReadRecord0036DE54 (src/props/Read0036DE54.cpp). The original writes the first two fields of an
// entry as one 64-bit value, so the byte read from the stream becomes a whole u32; src/ declares it u8 and
// leaves three bytes of padding unset. Init36BA80 tests the u32: with garbage there it does not wait for the
// texture's header and parses a buffer that has not been read yet.
struct InputStream {
    uint8_t _00[8];
    uint64_t mPos;          // 0x08
    uint8_t _10[0x10];
    const uint8_t* mData;   // 0x20
    uint8_t _28;
    uint8_t mInMemory;      // 0x29
    uint8_t _2A[6];
    uint64_t mTotalRead;    // 0x30
    uint32_t mNativeOrder;  // 0x38
};
GAME uint64_t ReadStream(InputStream* in, void* dst, size_t size, int32_t mode) __asm__("_ZN12CInputStream4ReadEPvmi");

static uint32_t ReadField(InputStream& in, size_t size) {
    uint32_t value = 0;
    if (in.mInMemory) {
        __builtin_memcpy(&value, in.mData + in.mPos, size);
        in.mPos += size;
        in.mTotalRead += size;
    } else {
        ReadStream(&in, &value, size, 0);
    }
    return size == 4 && in.mNativeOrder == 0 ? __builtin_bswap32(value) : value;
}

struct Record0036DE54 {
    uint32_t mUnk00[6];         // 0x00
    int32_t mCount;             // 0x18
    uint32_t mEntries[3][3];    // 0x1C, the first field is one byte in the stream
    uint32_t mUnk40[12];        // 0x40
};
static_assert(sizeof(Record0036DE54) == 0x70);
GAME Record0036DE54* ReadRecord0036DE54(Record0036DE54* out, InputStream& in) __asm__(
    "_Z18ReadRecord0036DE54P14Record0036DE54R12CInputStream");
GAME Record0036DE54* ReadRecord0036DE54(Record0036DE54* out, InputStream& in) {
    for (uint32_t& field : out->mUnk00)
        field = ReadField(in, 4);
    out->mCount = static_cast<int32_t>(ReadField(in, 4));
    for (int64_t i = 0; i < out->mCount; ++i) {
        out->mEntries[i][0] = ReadField(in, 1);
        out->mEntries[i][1] = ReadField(in, 4);
        out->mEntries[i][2] = ReadField(in, 4);
    }
    for (uint32_t& field : out->mUnk40)
        field = ReadField(in, 4);
    return out;
}

// 0x710039333C ReadObjects39333C (src/res/ReadObjects39333C.cpp). The record header Fn_710036D114 writes is 0x24
// bytes long; src/ declared 0x20, and on x86 the last field overwrote the saved stream next to it. src/ has the room now
// (equiv.py: no difference); remove this version once the one from src/ has loaded a level in the native build.
struct MemoryStream39333C {
    const void* const* mVtable;
    uint64_t mPos = 0;          // 0x08
    uint64_t mSize;             // 0x10
    uint64_t mCapacity;         // 0x18
    const uint8_t* mData;       // 0x20
    uint8_t mOwned = 0;         // 0x28, not owned: the destructor has nothing to free
    uint8_t mInMemory = 1;      // 0x29
    uint8_t mPooled = 0;        // 0x2A
    uint64_t mTotalRead = 0;    // 0x30
    int32_t mNativeOrder = 1;   // 0x38
    int32_t mNoDirect = 0;      // 0x3C
};
static_assert(sizeof(MemoryStream39333C) == 0x40);
struct Header39333C {
    uint64_t mTag;
    uint64_t mSize;             // 0x08
    uint8_t _10[0x18];          // written up to +0x23
};
struct Object39333C {
    uint8_t _00[0xD0];
    uint64_t mKey[2];           // 0xD0
};
struct Key39333C {
    uint64_t mWords[2];
};
template <typename T> struct Vec39333C {
    int32_t mCount;
    int32_t mCapacity;
    T* mData;
};
struct AssetRef39333C {
    void* mObj;
    uint8_t mLocked;
};
struct Objects39333C {
    Vec39333C<Object39333C*> mObjects;  // 0x00
    Vec39333C<Key39333C> mKeys;         // 0x10
    AssetRef39333C mAsset;              // 0x20
};
extern "C" const void* const MemoryInStreamVtable[] __asm__("g_7101774F80");
GAME void* AssetRefCopy(AssetRef39333C* self, const AssetRef39333C* other) __asm__("_ZN8AssetRefC1ERKS_");
GAME const uint8_t* AssetRefGet(AssetRef39333C* self) __asm__("_ZN8AssetRef3GetEv");
GAME void AssetRefDestroy(AssetRef39333C* self) __asm__("Fn_7100019F00");
// include/audio/AudioSlot.h declares this destructor without a definition; it is the same code
GAME void SlotSourceRefDestroy(AssetRef39333C* self) __asm__("_ZN13SlotSourceRefD1Ev");
GAME void SlotSourceRefDestroy(AssetRef39333C* self) { AssetRefDestroy(self); }
GAME void ReadHeader36D114(Header39333C* out, MemoryStream39333C* in) __asm__("Fn_710036D114");
GAME void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap) __asm__(
    "_Z11AllocTaggedmiimPKcPKv");
GAME void GameFree(void* ptr) __asm__("_Z4FreePv");

// fn_7100ECA324 returns an owning pointer through x8, which is r10 here (x86_ir.py)
static Object39333C* ReadObjectECA324(MemoryStream39333C* in) {
    Object39333C* result = nullptr;
    register void* out __asm__("r10") = &result;
    void* stream = in;
    uint64_t unused = 0;
    __asm__ volatile("movq %%rsp, %%rbx\n\tandq $-16, %%rsp\n\tcall fn_7100ECA324\n\tmovq %%rbx, %%rsp"
                     : "+r"(out), "+D"(stream), "+S"(unused)
                     :
                     : "rax", "rbx", "rcx", "rdx", "r8", "r9", "r11", "xmm0", "xmm1", "xmm2", "xmm3", "xmm4", "xmm5", "xmm6",
                       "xmm7", "xmm8", "xmm9", "xmm10", "xmm11", "xmm12", "xmm13", "xmm14", "xmm15", "memory", "cc");
    return result;
}

// the elements are plain words here: moving them leaves nothing to destroy
template <typename T> static void Reserve(Vec39333C<T>& vec, uint64_t cap) {
    if (cap <= static_cast<uint64_t>(static_cast<int64_t>(vec.mCapacity)))
        return;
    auto* data = static_cast<T*>(AllocTagged(cap * sizeof(T), 2, 1, 8, "NA(0)", "uint8"));
    for (int32_t i = 0; i < vec.mCount; ++i)
        data[i] = vec.mData[i];
    if (vec.mData)
        GameFree(vec.mData);
    vec.mData = data;
    vec.mCapacity = static_cast<int32_t>(cap);
}
template <typename T> static void PushBack(Vec39333C<T>& vec, const T& value) {
    if (vec.mCount >= vec.mCapacity)
        Reserve(vec, vec.mCapacity ? vec.mCapacity * 2 : 4);
    vec.mData[vec.mCount++] = value;
}

static void Skip(MemoryStream39333C& in, uint64_t count) {
    uint64_t pos = in.mPos;
    for (uint64_t left = count; left != 0;) {
        uint64_t avail = in.mSize - pos;
        uint64_t step = left < avail ? left : avail;
        if (step == 0) {
            using SkipUnbuffered = bool(__attribute__((sysv_abi)) *)(MemoryStream39333C*, uint64_t);
            if (!reinterpret_cast<SkipUnbuffered>(in.mVtable[4])(&in, left))
                return;
            break;
        }
        pos += step;
        left -= step;
    }
    in.mPos = pos;
    in.mTotalRead += count;
}

GAME void ReadObjects39333C(Objects39333C* self) __asm__("fn_710039333C");
GAME void ReadObjects39333C(Objects39333C* self) {
    AssetRef39333C ref;
    AssetRefCopy(&ref, &self->mAsset);
    const uint8_t* data = *reinterpret_cast<const uint8_t* const*>(AssetRefGet(&ref) + 8);
    const uint64_t size = static_cast<int64_t>(*reinterpret_cast<const int32_t*>(data + 0x268));
    const uint8_t* bytes = *reinterpret_cast<const uint8_t* const*>(data + 0x270);
    if (size != 0) {
        uint64_t count = 0;
        MemoryStream39333C counting{.mVtable = MemoryInStreamVtable, .mSize = size, .mCapacity = size, .mData = bytes};
        do {
            Header39333C header;
            ReadHeader36D114(&header, &counting);
            Skip(counting, header.mSize);
            ++count;
        } while (counting.mTotalRead < size);
        Reserve(self->mObjects, count);
        MemoryStream39333C in{.mVtable = MemoryInStreamVtable, .mSize = size, .mCapacity = size, .mData = bytes};
        do {
            Header39333C header;
            ReadHeader36D114(&header, &in);
            Object39333C* object = ReadObjectECA324(&in);
            const Key39333C key{{object->mKey[0], object->mKey[1]}};
            if (key.mWords[0] != 0 || key.mWords[1] != 0) {
                bool known = false;
                for (int32_t i = 0; i < self->mKeys.mCount && !known; ++i)
                    known = self->mKeys.mData[i].mWords[0] == key.mWords[0] &&
                            self->mKeys.mData[i].mWords[1] == key.mWords[1];
                if (!known) {
                    Reserve(self->mKeys, static_cast<uint64_t>(static_cast<int64_t>(self->mKeys.mCount * 2 + 1)));
                    PushBack(self->mKeys, key);
                }
            }
            PushBack(self->mObjects, object);
        } while (in.mTotalRead < size);
    }
    AssetRefDestroy(&ref);
}

// 0x71003A0340 operator new(size_t): the thread's allocator with its flags, 8 byte alignment; that is AllocTagged
// with no flags of its own. The original then tries std::get_new_handler(), which src/ never sets (no set_new_handler).
GAME void* OperatorNew(size_t size) __asm__("mp4g__Znwm");
GAME void* OperatorNew(size_t size) { return AllocTagged(size, 0, 0, 8, nullptr, nullptr); }

// 0x710040E150 operator delete(void*): the same code as Free (0x7100002A38)
GAME void OperatorDelete(void* ptr) __asm__("mp4g__ZdlPv");
GAME void OperatorDelete(void* ptr) { GameFree(ptr); }
