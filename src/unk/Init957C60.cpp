// Builds an optional-record list: for each of 8 table entries (16 bytes each at 0x7101876140) three
// points from a constant table (copied to the stack with memcpy), each followed by Fn_7100957F40 with the
// entry; the finished list is built in place at self. Names are guesses.
#include "unk/OptionalRecord.h"

void Free(void* ptr);                                         // 0x7100002A38
void Memcpy957C60(void* dst, const void* src, u64 size) __asm__("memcpy");

struct Block29AE18 {
    alignas(8) u8 mData[0x118];
    Block29AE18();  // 0x710029AE18
};

struct Item957C60 {
    u8 mData[0x10];
};

// a result built where the caller says (x8)
struct Result957C60 {
    u8 mData[0x40];
};

// layout in src/unk/OptionalRecordBuilder.cpp; Block29AE18 sets it up
struct OptionalRecordBuilder {
    Block29AE18 mBlock;

    ~OptionalRecordBuilder() {
        Free(*(void**)(mBlock.mData + 0xF8));
        Free(*(void**)(mBlock.mData + 0x10));
    }
    void Begin(const optrec::Vec3f& value);  // 0x7100159B34
};

void Add957F40(OptionalRecordBuilder* builder, const Item957C60* item) __asm__("Fn_7100957F40");
Result957C60 Finish15A42C(OptionalRecordBuilder* builder, u32 a1) __asm__("Fn_710015A42C");

extern const optrec::Vec3f g_71013CF2A8[3] __asm__("g_71013CF2A8");
extern const Item957C60 g_7101876140[8] __asm__("g_7101876140");

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Obj957C60;
void Init957C60(Obj957C60* self);

// 0x7100957C60
void Init957C60(Obj957C60* self) {
    optrec::Vec3f points[3];
    Memcpy957C60(points, g_71013CF2A8, sizeof(points));
    OptionalRecordBuilder builder;
    const optrec::Vec3f* p1 = &points[1];
    const optrec::Vec3f* p2 = &points[2];
    for (s32 i = 0; i < 8; i++) {
        builder.Begin(points[0]);
        Add957F40(&builder, &g_7101876140[i]);
        builder.Begin(*p1);
        Add957F40(&builder, &g_7101876140[i]);
        builder.Begin(*p2);
        Add957F40(&builder, &g_7101876140[i]);
    }
    new (self) Result957C60(Finish15A42C(&builder, 0));
}
