/* Host generator of tools/synth/_seq_vectors.py: entry states of ZSTD_decompressSequencesLong_default and
 * ZSTD_decompressSequencesSplitLitBuffer_default (src/zstd/DecompressBlock.cpp) from synthetic data (own random
 * text, no game data) compressed with zstd v1.5.6.
 *
 * Every zstd block is decoded by upstream's ZSTD_decompressBlock_internal; a hook in front of the three
 * ZSTD_decompressSequences bodies records what they read: the FSE tables, the sequence bitstream, rep[], and
 * where literals, prefix, extDict and output sit (as offsets into the output buffer, the dict or the DCtx).
 * The literal and history bytes are not recorded: their values only get copied, so the spec fills them with a
 * pattern. Every frame is decoded back and compared.
 *
 *   Z=<zstd v1.5.6 checkout>/lib
 *   gcc -O1 -DDYNAMIC_BMI2=0 -DZSTD_DISABLE_ASM -DZSTD_STATIC_LINKING_ONLY -I$Z -I$Z/common -I$Z/decompress \
 *       -o seqgen tools/synth/seq_vectors_gen.c $Z/common/*.c $Z/compress/*.c $Z/decompress/huf_decompress.c \
 *       $Z/decompress/zstd_ddict.c $Z/decompress/zstd_decompress.c
 *   ./seqgen > seq.json      (then: python tools/synth/_seq_vectors.py --pack seq.json)
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "zstd.h"
#include "zstd_decompress_internal.h"

static size_t hook(int kind, ZSTD_DCtx* dctx, void* dst, size_t maxDstSize, const void* seqStart, size_t seqSize,
                   int nbSeq, int isLongOffset);

/* ZSTD_decompressSequences*_body(dctx, ...) calls go to hook(); their definitions keep a _real name */
#define ZSTD_decompressSequences_body(first, ...) NB_##first, __VA_ARGS__)
#define NB_ZSTD_DCtx body_real(ZSTD_DCtx
#define NB_dctx hook(0, dctx
#define ZSTD_decompressSequences_bodySplitLitBuffer(first, ...) SB_##first, __VA_ARGS__)
#define SB_ZSTD_DCtx split_real(ZSTD_DCtx
#define SB_dctx hook(1, dctx
#define ZSTD_decompressSequencesLong_body(first, ...) LB_##first, __VA_ARGS__)
#define LB_ZSTD_DCtx long_real(ZSTD_DCtx
#define LB_dctx hook(2, dctx
#include "zstd_decompress_block.c"

static const BYTE* g_out;   /* output buffer of the frame being decoded */
static size_t g_outCap;
static const BYTE* g_dict;
static size_t g_dictSize;
static const BYTE* g_src;   /* compressed frame: raw literals stay there */
static size_t g_srcSize;
static int g_frame, g_block, g_count;

static void hex(const void* p, size_t n) {
    const BYTE* b = (const BYTE*)p;
    putchar('"');
    for (size_t i = 0; i < n; i++) printf("%02x", b[i]);
    putchar('"');
}

/* a pointer as [base, offset]: 'o' output buffer, 'x' dict, 's' compressed input, 'd' DCtx */
static void ptr(const char* name, const void* p, ZSTD_DCtx* dctx) {
    const BYTE* b = (const BYTE*)p;
    const BYTE* d = (const BYTE*)dctx;
    if (b >= d && b <= d + sizeof(*dctx))
        printf("\"%s\": [\"d\", %ld], ", name, (long)(b - d));
    else if (b >= g_src && b <= g_src + g_srcSize)
        printf("\"%s\": [\"s\", %ld], ", name, (long)(b - g_src));
    else if (g_dict && b >= g_dict && b <= g_dict + g_dictSize)
        printf("\"%s\": [\"x\", %ld], ", name, (long)(b - g_dict));
    else
        printf("\"%s\": [\"o\", %ld], ", name, (long)(b - g_out));
}

static void table(const char* name, const ZSTD_seqSymbol* t) {
    const ZSTD_seqSymbol_header* h = (const ZSTD_seqSymbol_header*)(const void*)t;
    printf("\"%s\": ", name);
    hex(t, sizeof(ZSTD_seqSymbol) * (1 + ((size_t)1 << h->tableLog)));
    printf(", ");
}

static size_t hook(int kind, ZSTD_DCtx* dctx, void* dst, size_t maxDstSize, const void* seqStart, size_t seqSize,
                   int nbSeq, int isLongOffset) {
    /* blocks with little sequence data only (it is incompressible): up to 6 KB, 20 KB with split literals */
    if (nbSeq > 0 && seqSize <= (dctx->litBufferLocation == ZSTD_split ? 20000u : 6000u)) {
        printf("%s{\"frame\": %d, \"block\": %d, \"kind\": %d, \"nbSeq\": %d, \"isLongOffset\": %d, "
               "\"maxDstSize\": %zu, \"outCap\": %zu, \"dictSize\": %zu, \"srcSize\": %zu, \"loc\": %d, ",
               g_count++ ? ",\n" : "", g_frame, g_block, kind, nbSeq, isLongOffset, maxDstSize, g_outCap,
               g_dictSize, g_srcSize, (int)dctx->litBufferLocation);
        ptr("dst", dst, dctx);
        ptr("litPtr", dctx->litPtr, dctx);
        ptr("litBuffer", dctx->litBuffer, dctx);
        ptr("litBufferEnd", dctx->litBufferEnd, dctx);
        ptr("prefixStart", dctx->prefixStart, dctx);
        ptr("virtualStart", dctx->virtualStart, dctx);
        ptr("dictEnd", dctx->dictEnd, dctx);
        printf("\"rep\": [%u, %u, %u], ", dctx->entropy.rep[0], dctx->entropy.rep[1], dctx->entropy.rep[2]);
        table("LL", dctx->LLTptr);
        table("OF", dctx->OFTptr);
        table("ML", dctx->MLTptr);
        printf("\"seq\": ");
        hex(seqStart, seqSize);
        printf("}");
    }
    g_block++;
    if (kind == 0) return body_real(dctx, dst, maxDstSize, seqStart, seqSize, nbSeq, (ZSTD_longOffset_e)isLongOffset);
    if (kind == 1) return split_real(dctx, dst, maxDstSize, seqStart, seqSize, nbSeq, (ZSTD_longOffset_e)isLongOffset);
    return long_real(dctx, dst, maxDstSize, seqStart, seqSize, nbSeq, (ZSTD_longOffset_e)isLongOffset);
}

static unsigned g_rng = 12345;
static unsigned rnd(void) {
    g_rng ^= g_rng << 13;
    g_rng ^= g_rng >> 17;
    g_rng ^= g_rng << 5;
    return g_rng;
}

/* words from a small vocabulary, some runs with short periods (offsets < 16), copies of far parts and,
 * with lowEntropy, long stretches of random bytes from 16 symbols (big literal sections); lowEntropy 2: more
 * short periods, 3: mostly such literals with a few sequences between them */
static void text(BYTE* p, size_t n, int lowEntropy) {
    static const char* words[] = {"zstd ", "frame ", "block ", "sequence ", "literal ", "offset ", "match ",
                                  "table ", "state ", "window ", "a ", "of ", "the ", "dictionary ", "huffman "};
    size_t i = 0;
    while (i < n) {
        unsigned r = rnd() % 100;
        if (lowEntropy == 3) {      /* mostly literals with few sequences: short periods, far copies */
            if (r < 75 || i < 64) {
                size_t len = 200 + rnd() % 3000;   /* 64 symbols: too random for chance matches */
                for (size_t k = 0; k < len && i < n; k++) p[i++] = (BYTE)('0' + rnd() % 64);
            } else if (r < 90 || i < 66000) {
                size_t period = 1 + rnd() % 15, len = 8 + rnd() % 300;
                for (size_t k = 0; k < len && i < n; k++, i++) p[i] = p[i - period];
            } else {
                size_t from = rnd() % (i - 66000), len = 20 + rnd() % 2000;
                for (size_t k = 0; k < len && i < n; k++) p[i++] = p[from + k];
            }
            continue;
        }
        if (lowEntropy && r < 30) {
            size_t len = 2000 + rnd() % 30000;
            for (size_t k = 0; k < len && i < n; k++) p[i++] = (BYTE)('A' + rnd() % 16);
        } else if (r < (lowEntropy == 2 ? 30 : 10) && i > 64) {
            size_t period = 1 + rnd() % 15, len = 8 + rnd() % 300;
            for (size_t k = 0; k < len && i < n; k++, i++) p[i] = (i >= period) ? p[i - period] : 'x';
        } else if (r < 18 && i > 70000) {
            size_t from = rnd() % (i - 66000), len = 20 + rnd() % 2000;
            for (size_t k = 0; k < len && i < n; k++) p[i++] = p[from + k];
        } else {
            const char* w = words[rnd() % 15];
            while (*w && i < n) p[i++] = (BYTE)*w++;
            if (rnd() % 7 == 0 && i < n) p[i++] = (BYTE)('0' + rnd() % 10);
        }
    }
}

static void frame(size_t n, int level, int lowEntropy, size_t dictSize, int maxBlock, int windowLog, size_t extra) {
    BYTE* src = malloc(n);
    BYTE* dict = dictSize ? malloc(dictSize) : NULL;
    size_t cap = ZSTD_compressBound(n);
    BYTE* c = malloc(cap);
    BYTE* out = malloc(n + extra + 64);
    text(src, n, lowEntropy);
    if (dict) {
        text(dict, dictSize, 0);
        for (size_t k = 0; k + 4000 < n && k < dictSize; k += 9000) memcpy(src + k, dict + k / 2, 3000);
    }
    ZSTD_CCtx* cc = ZSTD_createCCtx();
    ZSTD_CCtx_setParameter(cc, ZSTD_c_compressionLevel, level);
    if (maxBlock) ZSTD_CCtx_setParameter(cc, ZSTD_c_maxBlockSize, maxBlock);
    if (windowLog) ZSTD_CCtx_setParameter(cc, ZSTD_c_windowLog, windowLog);
    if (dict) ZSTD_CCtx_refPrefix(cc, dict, dictSize);
    size_t cs = ZSTD_compress2(cc, c, cap, src, n);
    if (ZSTD_isError(cs)) { fprintf(stderr, "compress: %s\n", ZSTD_getErrorName(cs)); exit(1); }
    ZSTD_freeCCtx(cc);

    ZSTD_DCtx* dc = ZSTD_createDCtx();
    g_out = out, g_outCap = n + extra, g_src = c, g_srcSize = cs, g_dict = dict, g_dictSize = dictSize, g_block = 0;
    size_t ds = dict ? ZSTD_decompress_usingDict(dc, out, n + extra, c, cs, dict, dictSize)
                     : ZSTD_decompressDCtx(dc, out, n + extra, c, cs);
    if (ds != n || memcmp(out, src, n)) { fprintf(stderr, "frame %d: decode mismatch\n", g_frame); exit(1); }
    ZSTD_freeDCtx(dc);
    free(src), free(dict), free(c), free(out);
    g_frame++;
}

int main(void) {
    printf("[\n");
    frame(40000, 3, 0, 0, 4096, 0, 0);          /* small blocks, literals in litExtraBuffer */
    frame(30000, 19, 0, 0, 8192, 0, 0);         /* strong parse: long matches, rep codes */
    frame(26000, 1, 0, 0, 2048, 0, 0);
    frame(30000, 9, 0, 20000, 4096, 0, 0);      /* raw-content dict: extDict matches */
    frame(24000, 19, 0, 30000, 6000, 0, 0);
    frame(20000, 5, 0, 0, 3000, 0, 400000);     /* room behind the output: literals in dst */
    frame(16000, 19, 0, 12000, 4000, 0, 400000);
    frame(300000, 3, 1, 0, 0, 0, 0);            /* 128 KB blocks with > 64 KB literals: split literal buffer */
    frame(280000, 12, 1, 0, 0, 0, 0);
    frame(200000, 6, 1, 0, 0, 17, 0);
    frame(260000, 1, 1, 0, 0, 0, 0);
    frame(240000, 19, 1, 0, 0, 0, 0);
    frame(220000, 3, 1, 60000, 0, 0, 0);        /* split literals with extDict matches */
    frame(200000, 9, 2, 50000, 0, 0, 0);        /* ... and many short offsets */
    frame(180000, 19, 2, 40000, 0, 0, 0);
    frame(260000, 5, 2, 0, 0, 0, 0);
    frame(230000, 1, 2, 30000, 0, 0, 0);
    frame(210000, 15, 1, 64000, 0, 0, 0);
    frame(250000, 3, 3, 0, 0, 0, 0);            /* few sequences between big literal sections */
    frame(240000, 9, 3, 60000, 0, 0, 0);
    frame(260000, 1, 3, 50000, 0, 0, 0);
    frame(230000, 19, 3, 64000, 0, 0, 0);
    frame(270000, 6, 3, 0, 0, 0, 0);
    frame(250000, 12, 3, 40000, 0, 0, 0);
    frame(200000, 3, 3, 30000, 0, 0, 0);
    frame(220000, 5, 3, 64000, 0, 0, 0);
    frame(60000, 3, 3, 20000, 8192, 0, 400000); /* the same in small blocks with room: literals in dst */
    frame(50000, 19, 3, 0, 6000, 0, 400000);
    frame(70000, 9, 3, 30000, 16384, 0, 400000);
    printf("\n]\n");
    return 0;
}
