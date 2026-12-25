// build-flags: -falign-loops=16 -fno-vectorize
// zstd (lib/decompress/zstd_decompress_block.c, 1.5.5): ZSTD_safecopy for overlapping matches near
// the end of the output buffer.
#include <arm_neon.h>


#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

typedef enum { ZSTD_no_overlap, ZSTD_overlap_src_before_dst } ZSTD_overlap_e;

#define WILDCOPY_VECLEN 16

extern const u32 dec32table[8];  // 0x71013BFCB0, { 0, 1, 2, 1, 4, 4, 4, 4 }
extern const s32 dec64table[8];  // 0x71013BFB30, { 8, 8, 8, 7, 8, 9, 10, 11 }

static inline void ZSTD_copy4(void* dst, const void* src) { memcpy(dst, src, 4); }
static inline void ZSTD_copy8(void* dst, const void* src) { vst1_u8((u8*)dst, vld1_u8((const u8*)src)); }
#define COPY8(d, s) \
    {                    \
        ZSTD_copy8(d, s); \
        d += 8;          \
        s += 8;          \
    }
static inline void ZSTD_copy16(void* dst, const void* src) { vst1q_u8((u8*)dst, vld1q_u8((const u8*)src)); }
#define COPY16(d, s) \
    {                     \
        ZSTD_copy16(d, s); \
        d += 16;          \
        s += 16;          \
    }

[[gnu::always_inline]] static inline void ZSTD_wildcopy(void* dst, const void* src, s64 length, ZSTD_overlap_e const ovtype) {
    s64 diff = (u8*)dst - (const u8*)src;
    const u8* ip = (const u8*)src;
    u8* op = (u8*)dst;
    u8* const oend = op + length;

    if (ovtype == ZSTD_overlap_src_before_dst && diff < WILDCOPY_VECLEN) {
        do {
            COPY8(op, ip)
        } while (op < oend);
    } else {
        ZSTD_copy16(op, ip);
        if (16 >= length)
            return;
        op += 16;
        ip += 16;
        do {
            COPY16(op, ip);
            COPY16(op, ip);
        } while (op < oend);
    }
}

[[gnu::always_inline]] static inline void ZSTD_overlapCopy8(u8** op, const u8** ip, u64 offset) {
    if (offset < 8) {
        int const sub2 = dec64table[offset];
        (*op)[0] = (*ip)[0];
        (*op)[1] = (*ip)[1];
        (*op)[2] = (*ip)[2];
        (*op)[3] = (*ip)[3];
        *ip += dec32table[offset];
        ZSTD_copy4(*op + 4, *ip);
        *ip -= sub2;
    } else {
        ZSTD_copy8(*op, *ip);
    }
    *ip += 8;
    *op += 8;
}

// ZSTD_safecopy with ovtype ZSTD_overlap_src_before_dst (the only value its callers pass; the original
// has the argument removed)
void ZSTD_safecopy(u8* op, u8* const oend_w, const u8* ip, s64 length);  // 0x710138CD50

// M: the original scales the table index once and does not tail-duplicate the join after
// ZSTD_overlapCopy8
// 0x710138CD50
void ZSTD_safecopy(u8* op, u8* const oend_w, const u8* ip, s64 length) {
    ZSTD_overlap_e const ovtype = ZSTD_overlap_src_before_dst;
    s64 const diff = op - ip;
    u8* const oend = op + length;

    if (length < 8) {
        while (op < oend)
            *op++ = *ip++;
        return;
    }
    if (ovtype == ZSTD_overlap_src_before_dst) {
        ZSTD_overlapCopy8(&op, &ip, diff);
        length -= 8;
    }

    if (oend <= oend_w) {
        ZSTD_wildcopy(op, ip, length, ovtype);
        return;
    }
    if (op <= oend_w) {
        ZSTD_wildcopy(op, ip, oend_w - op, ovtype);
        ip += oend_w - op;
        op += oend_w - op;
    }
    while (op < oend)
        *op++ = *ip++;
}
