// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101825360[] __asm__("g_7101825360") __attribute__((aligned(8)));
u64 Fn_7100941FA4(u64) __asm__("Fn_7100941FA4");
void Fn_710094206C(void*, u64, u64, u64, u64) __asm__("Fn_710094206C");
void Fn_71009420D8(void*) __asm__("Fn_71009420D8");
void Fn_7100942164(void*) __asm__("Fn_7100942164");
void Fn_7100942204(void*) __asm__("Fn_7100942204");
u64 Fn_71009423FC(void*, u64, u64) __asm__("Fn_71009423FC");
void Init941FB8() __asm__("_Z10Init941FB8P9Obj941FB8");

struct Obj941EB8;

u32 Init941EB8(Obj941EB8* self);

// 0x7100941EB8
u32 Init941EB8(Obj941EB8* self) {
    Init941FB8();
    u64 v0 = At<u64>(G_7101825360, 0);
    u64 t0 = At<u64>(G_7101825360, 0x8) - v0;
    u64 r1 = Fn_7100941FA4(t0);
    u64 r2 = Fn_71009423FC(G_7101825360, r1, 8);
    At<u32>(G_7101825360, 0x20) = At<u32>(G_7101825360, 0x20) + 1;
    void* m2;
    if (r2 == 0) {
        m2 = self;
    } else {
        u64 v3 = At<u64>(G_7101825360, 0);
        u64 v4 = At<u64>(G_7101825360, 0x8);
        Fn_710094206C((u8*)self + 0x90, v3, v4 - v3, r2, r1);
        m2 = self;
    }
    Fn_7100942164((u8*)m2 + 0x88);
    Fn_71009420D8(m2);
    Fn_7100942204(m2);
    u64 v5 = At<u64>(m2, 0x50);
    if (v5 != 0) {
        ((void (*)(u64))VtableEntry(v5, 0x10))(v5);
    }
    u64 v8 = At<u64>(m2, 0x58);
    if (v8 != 0) {
        ((void (*)(u64))VtableEntry(v8, 0x10))(v8);
    }
    u64 v11 = At<u64>(m2, 0x60);
    if (v11 != 0) {
        u64 v12 = At<u64>(v11, 0);
        ((void (*)(u64))At<u64>(v12, 0x10))(v11);
    }
    u64 v14 = At<u64>(m2, 0x68);
    if (v14 != 0) {
        u64 v16 = At<u64>(At<u64>(v14, 0), 0x10);
        ((void (*)(u64))v16)(v14);
    }
    At<u8>(m2, 0x8) = 1;
    return 1;
}

void FillPattern9EC87C(u8* dst, u64 size, const void* pattern, u64 patternSize);  // 0x71009EC87C

struct PageRange941EB8 {
    u64 mBegin;
    u64 mEnd;
};

// 0x7100942164
void AllocPageMap942164(u8** out) {
    PageRange941EB8* range = (PageRange941EB8*)G_7101825360;
    u64 begin = range->mBegin;
    u64 end = range->mEnd;
    u64 size = end - begin;
    if (*out == nullptr && end != begin && begin != 0 && (begin & 0xFFFFF) == 0 &&
        (size & 0xFFFFF) == 0) {  // hot
        u64 pages = (end - begin + 0xFFFFF) >> 20;
        u8* p = (u8*)Fn_71009423FC(G_7101825360, pages, 8);
        At<u32>(G_7101825360, 0x20) += 1;
        if (p != nullptr) {
            *out = p;
            u8 fill = 0xFF;
            FillPattern9EC87C(p, pages, &fill, 1);
        }
    }
}
