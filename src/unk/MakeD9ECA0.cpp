// build-flags: -fno-builtin-memcpy
// Creates a 0xE8-byte node of kind 0x57 and fills it from a source (a1) and a context (a2): a small
// array of up to four 16-byte entries, a 64-byte block, a pointer and an optional 64-byte block.
// Returns {true, node}. Names are guesses.
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct EntryD9ECA0 {
    u32 w[4];
};
struct ArrayD9ECA0 {
    s32 mCount;               // 0x00
    EntryD9ECA0 mItems[4];    // 0x04

    ArrayD9ECA0& operator=(const ArrayD9ECA0& other) {
        if (this != &other) {
            s64 count = other.mCount;
            mCount = count;
            const EntryD9ECA0* from = other.mItems;
            EntryD9ECA0* to = mItems;
            if (count != 0) {
                const EntryD9ECA0* end = from + count;  // cold
#pragma clang loop unroll(disable)
                do {
                    *to++ = *from++;  // cold
                } while (from != end);  // cold
            }
        }
        return *this;
    }
};
struct BlockD9ECA0 {
    u32 w[16];

    BlockD9ECA0() = default;
    BlockD9ECA0(const BlockD9ECA0&) = default;
    BlockD9ECA0& operator=(const BlockD9ECA0& other) {
        memcpy(this, &other, sizeof(*this));
        return *this;
    }
};
struct OptBlockD9ECA0 {
    BlockD9ECA0 mValue;  // 0x00
    bool mHas;           // 0x40

    OptBlockD9ECA0& operator=(const OptBlockD9ECA0& other) {
        if (this != &other) {
            if (other.mHas) {
                bool had = mHas;
                memcpy(&mValue, &other.mValue, sizeof(mValue));
                if (!had)
                    mHas = true;
            } else {
                mHas = false;
            }
        }
        return *this;
    }
};
struct DataD9ECA0 {
    BlockD9ECA0 mBlock;    // 0x00
    OptBlockD9ECA0 mOpt;   // 0x40
    void* mPtr;            // 0x88
};

struct NodeD9ECA0;
void InitNodeD9ECA0(NodeD9ECA0* self, u32 kind) __asm__("Fn_7100D8DB98");
ArrayD9ECA0* ArrayOfD9ECA0(NodeD9ECA0* self) __asm__("Fn_7100D8DC54");
DataD9ECA0* DataOfD9ECA0(NodeD9ECA0* self) __asm__("Fn_7100D8DC64");
ArrayD9ECA0 ReadArrayD9ECA0(void* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100D8BF70");
BlockD9ECA0 ReadBlockD9ECA0(u8* src, u8* ctx) __asm__("Fn_7100D9E9C0");
void* PtrOfD9ECA0(u8* ctx) __asm__("Fn_7100B8256C");
OptBlockD9ECA0 ReadOptD9ECA0(u8* ctx) __asm__("Fn_7100DA009C");

struct ResultD9ECA0 {
    bool mOk;            // 0x00
    NodeD9ECA0* mNode;   // 0x08
    ~ResultD9ECA0();
};

ResultD9ECA0 MakeD9ECA0(void* self, u8* src, u8* ctx) __asm__("fn_7100D9ECA0");

// m: only the registers of the cold entry copy loop differ (the original takes the source from
// x24, the saved temporary address). equiv covers 100 %/100 % in 33 inputs; the 4 different ones
// differ only in temporary stack words that the stubbed ReadBlockD9ECA0 leaves unwritten.
// 0x7100D9ECA0
ResultD9ECA0 MakeD9ECA0(void* self, u8* src, u8* ctx) {  // hot
    NodeD9ECA0* node = (NodeD9ECA0*)operator new(0xE8, "NA(0)", nullptr);
    InitNodeD9ECA0(node, 0x57);
    *ArrayOfD9ECA0(node) = ReadArrayD9ECA0(self, src + 0x48, src + 0x18, ctx + 0xB4);  // inline operator=
    DataD9ECA0* data = DataOfD9ECA0(node);
    data->mBlock = ReadBlockD9ECA0(src + 0x18, ctx);
    data->mPtr = PtrOfD9ECA0(ctx);
    data->mOpt = ReadOptD9ECA0(ctx);
    return {true, node};
}
