// build-flags: -fno-builtin-memcpy
// Creates a 0xE8-byte node of kind 0x57 and fills it from a source (a1) and a context (a2): a small
// array of up to four 16-byte entries, a 64-byte block, a pointer and an optional 64-byte block.
// Returns {true, node}. Names are guesses.
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct Entry {
    u32 w[4];
};
struct Array {
    s32 mCount;       // 0x00
    Entry mItems[4];  // 0x04

    Array& operator=(const Array& other) {
        if (this != &other) {
            s64 count = other.mCount;
            mCount = count;
            const Entry* from = other.mItems;
            Entry* to = mItems;
            if (count != 0) {
                const Entry* end = from + count;  // cold
#pragma clang loop unroll(disable)
                do {
                    *to++ = *from++;  // cold
                } while (from != end);  // cold
            }
        }
        return *this;
    }
};
struct Block {
    u32 w[16];

    Block() = default;
    Block(const Block&) = default;
    Block& operator=(const Block& other) {
        memcpy(this, &other, sizeof(*this));
        return *this;
    }
};
struct OptBlock {
    Block mValue;  // 0x00
    bool mHas;     // 0x40

    OptBlock& operator=(const OptBlock& other) {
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
struct Data {
    Block mBlock;   // 0x00
    OptBlock mOpt;  // 0x40
    void* mPtr;     // 0x88
};

struct Node;
void InitNode(Node* self, u32 kind) __asm__("Fn_7100D8DB98");
Array* ArrayOf(Node* self) __asm__("Fn_7100D8DC54");
Data* DataOf(Node* self) __asm__("Fn_7100D8DC64");
Array ReadArray(void* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100D8BF70");
Block ReadBlock(u8* src, u8* ctx) __asm__("Fn_7100D9E9C0");
void* PtrOf(u8* ctx) __asm__("Fn_7100B8256C");
OptBlock ReadOpt(u8* ctx) __asm__("Fn_7100DA009C");

struct Result {
    bool mOk;     // 0x00
    Node* mNode;  // 0x08
    ~Result();
};

Result Make(void* self, u8* src, u8* ctx) __asm__("fn_7100D9ECA0");

// m: only the registers of the cold entry copy loop differ (the original takes the source from
// x24, the saved temporary address). equiv covers 100 %/100 % in 33 inputs; the 4 different ones
// differ only in temporary stack words that the stubbed ReadBlock leaves unwritten.
// 0x7100D9ECA0
Result Make(void* self, u8* src, u8* ctx) {  // hot
    Node* node = (Node*)operator new(0xE8, "NA(0)", nullptr);
    InitNode(node, 0x57);
    *ArrayOf(node) = ReadArray(self, src + 0x48, src + 0x18, ctx + 0xB4);  // inline operator=
    Data* data = DataOf(node);
    data->mBlock = ReadBlock(src + 0x18, ctx);
    data->mPtr = PtrOf(ctx);
    data->mOpt = ReadOpt(ctx);
    return {true, node};
}
