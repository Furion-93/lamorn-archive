// Hand-written from tools/gen_ctor.py output: control flow rebuilt after the original. Names are guesses.
#include "types.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_7100099FEC(void*, s64) __asm__("Fn_7100099FEC");
u64* Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Allocator98290 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void Free(void* p);  // 0x30
};

struct Obj98290 {
    u32 mSize;           // 0x00
    u8 mHeap;            // 0x04
    u8 mPad5[0x3];
    s32 mInlineCount;    // 0x08
    u8 mInline[0x24];    // 0x0C, 8 byte items (unaligned)
    s32 mCount;          // 0x30
    s32 mCapacity;       // 0x34
    u64* mData;          // 0x38
    u64* mCur;           // 0x40
};

[[gnu::always_inline]] static inline void Free98290(u64* p) {
    if (p != nullptr) {
        u64 base = *(u64*)G_710182C348;
        u64 table = *(u64*)(G_710182C348 + 0x10);
        Allocator98290* a = *(Allocator98290**)(table + ((((u64)p - base) >> 17) & 0x7FFFFFFFFFF8ull));
        if (a == nullptr)
            a = *(Allocator98290**)(G_710182C348 + 0x20);
        if (a != nullptr)
            a->Free(p);
    }
}

[[gnu::always_inline]] static inline void Reserve98290(Obj98290* self, s64 cap) {
    u64 bytes = (u64)cap << 3;
    u64* nd = bytes != 0 ? Fn__ZnamPKcPv(bytes, G_71013B3A56, 0) : nullptr;
    s32 n = self->mCount;
    if (n != 0) {
        u64* src = self->mData;
        u64* dst = nd;
        for (u64 k = (u64)(s64)n << 3; k != 0; k -= 8)
            *dst++ = *src++;
    }
    Free98290(self->mData);
    self->mData = nd;
    self->mCapacity = (s32)cap;
}

[[gnu::always_inline]] static inline void MoveInline98290(Obj98290* self) {
    s32 n = self->mInlineCount;
    if (n != 0) {
        u8* src = self->mInline;
        for (u64 k = (u64)(s64)n << 3; k != 0; k -= 8) {
            s32 c = self->mCount;
            if (c >= self->mCapacity) {
                s32 cap = self->mCapacity;
                Fn_7100099FEC(&self->mCount, (s64)(s32)(cap == 0 ? 4u : (u32)cap << 1));
                c = self->mCount;
            }
            u64* d = self->mData;
            self->mCount = c + 1;
            d[c] = *(u64*)src;
            src += 8;
        }
    }
}

void Fn_7100098290(Obj98290* self, u8* a1) __asm__("Fn_7100098290");

// 0x7100098290
void Fn_7100098290(Obj98290* self, u8* a1) {
    u32 lo = *(u32*)a1;
    u32 hi = *(u32*)(a1 + 4);
    if (lo == 0xFFFFFFFFu || hi - lo == 0xFFFFFFFFu)
        return;
    u32 size;
    u64* d;
    if (self->mHeap) {
        s64 need = (s64)self->mCount + 1;
        if ((u64)need > (u64)(s64)self->mCapacity) {
            u32 c2 = (u32)self->mCapacity << 1;
            s64 cap = (s64)(s32)(c2 > 1 ? c2 : 1);
            while ((u64)cap < (u64)need)
                cap <<= 1;
            Reserve98290(self, cap);
        }
        goto moved;
    }
    size = self->mSize;
    if (size == 4) {
        self->mHeap = 1;
        if ((u32)self->mCapacity <= 7)
            Reserve98290(self, 8);
        MoveInline98290(self);
        goto moved;
    }
check:
    if (size + 1 >= 5) {
        self->mHeap = 1;
        if ((u32)self->mCapacity < size + 1)
            Reserve98290(self, (s64)(s32)(size + 1));
        MoveInline98290(self);
        d = self->mData;
        self->mCur = d;
        if (!self->mHeap)
            goto inline_push;
        goto heap_push;
    }
inline_push:
    {
        s32 i = self->mInlineCount;
        *(u64*)(self->mInline + (s64)i * 8) = *(u64*)a1;
        self->mInlineCount = self->mInlineCount + 1;
    }
    goto done;
moved:
    d = self->mData;
    self->mCur = d;
    if (!self->mHeap) {
        size = self->mSize;
        goto check;
    }
heap_push:
    {
        s32 c = self->mCount;
        if (c >= self->mCapacity) {
            s32 cap = self->mCapacity;
            Fn_7100099FEC(&self->mCount, (s64)(s32)(cap == 0 ? 4u : (u32)cap << 1));
            c = self->mCount;
            d = self->mData;
        }
        self->mCount = c + 1;
        d[c] = *(u64*)a1;
        self->mCur = self->mData;
    }
done:
    self->mSize = self->mSize + 1;
}
