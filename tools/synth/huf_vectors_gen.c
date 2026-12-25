/* test vectors for the HUF decoders: own synthetic data compressed by zstd's HUF encoder */
#define HUF_STATIC_LINKING_ONLY
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "huf.h"
static unsigned long long rng = 88172645463325252ULL;
static unsigned rnd(void) { rng ^= rng << 13; rng ^= rng >> 7; rng ^= rng << 17; return (unsigned)rng; }
static void hexdump(const char* name, const void* p, size_t n) {
    const unsigned char* b = p; printf("'%s': '", name);
    for (size_t i = 0; i < n; i++) printf("%02x", b[i]); printf("',\n");
}
int main(int argc, char** argv) {
    int cases = atoi(argv[1]);
    static unsigned wksp[HUF_WORKSPACE_SIZE_U64 * 8];
    for (int c = 0; c < cases; c++) {
        size_t n = 16 + rnd() % (c < 4 ? 64 : c % 5 == 2 ? 20000 : 3000);
        int alpha = 2 + rnd() % (c % 3 == 0 ? 8 : 200);
        unsigned char* src = malloc(n); unsigned char* dst = malloc(n + 1024);
        for (size_t i = 0; i < n; i++) { unsigned r = rnd(); if (c % 5 == 2) { src[i] = (unsigned char)(__builtin_ctz(r | 1u << 22) * 3 + rnd() % 3 + 1); continue; } src[i] = (unsigned char)((r % alpha) * (r % 7 == 0 ? 1 : (r >> 8) % 3 + 1) % alpha + 'A'); }
        int four = c % 4 != 1;
        HUF_repeat rep = HUF_repeat_none;
        static HUF_CElt ctable[HUF_CTABLE_SIZE_ST(255)];
        size_t cs = four ? HUF_compress4X_repeat(dst, n + 1024, src, n, 255, c % 2 ? 12 : 11, wksp, sizeof(wksp), ctable, &rep, 0)
                         : HUF_compress1X_repeat(dst, n + 1024, src, n, 255, c % 2 ? 12 : 11, wksp, sizeof(wksp), ctable, &rep, 0);
        if (HUF_isError(cs) || cs <= 1) { fprintf(stderr, "case %d: cs %zu\n", c, cs); continue; }
        for (int x2 = 0; x2 < 2; x2++) {
            HUF_DTable dt[HUF_DTABLE_SIZE(12)];
            dt[0] = 12 * 0x1000001;
            size_t h = x2 ? HUF_readDTableX2_wksp(dt, dst, cs, wksp, sizeof(wksp), 0)
                          : HUF_readDTableX1_wksp(dt, dst, cs, wksp, sizeof(wksp), 0);
            if (HUF_isError(h)) { fprintf(stderr, "case %d x2 %d: %s\n", c, x2, HUF_getErrorName(h)); continue; }
            unsigned char* out = malloc(n);
            size_t r = four ? HUF_decompress4X_usingDTable(out, n, dst + h, cs - h, dt, 0)
                            : HUF_decompress1X_usingDTable(out, n, dst + h, cs - h, dt, 0);
            printf("{'n': %zu, 'four': %d, 'x2': %d, 'hsize': %zu, 'ok': %d, ", n, four, x2, h, r == n && !memcmp(out, src, n));
            hexdump("c", dst, cs);
            printf("'dtable': '"); for (size_t i = 0; i < sizeof(dt); i++) printf("%02x", ((unsigned char*)dt)[i]); printf("'},\n");
            free(out);
        }
        free(src); free(dst);
    }
    return 0;
}
