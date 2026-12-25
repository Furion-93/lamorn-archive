#pragma once
#include <cstdio>
#include <cstdlib>

inline int gFailed, gChecks;
#define CHECK(x)                                              \
    do {                                                      \
        ++gChecks;                                            \
        if (!(x)) {                                           \
            ++gFailed;                                        \
            printf("%s:%d: %s\n", __FILE__, __LINE__, #x);    \
        }                                                     \
    } while (0)
#define CHECK_NEAR(a, b, eps)                                                                   \
    do {                                                                                        \
        ++gChecks;                                                                              \
        double va = (double)(a), vb = (double)(b);                                              \
        if (!(va - vb <= (eps) && vb - va <= (eps))) {                                          \
            ++gFailed;                                                                          \
            printf("%s:%d: %s = %g, expected %g\n", __FILE__, __LINE__, #a, va, vb);            \
        }                                                                                       \
    } while (0)
inline int Done() {
    printf("%d checks, %d failed\n", gChecks, gFailed);
    fflush(stdout);
    return gFailed != 0;
}
