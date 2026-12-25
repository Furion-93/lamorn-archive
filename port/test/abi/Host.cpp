// The Win64 side of `tools/x86check.py --abi-test` (see Game.cpp)
#include <cstdint>
#include <cstdio>
#include "port/GameAbi.h"

struct Pair2 { uint64_t a, b; };
struct V2 { float x, y; };
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct Big { uint64_t v[5]; };

extern "C" MP4_GAME_CALL uint64_t GameTest();
extern "C" Pair2 mp4h_HostPair(uint64_t a, V3 v, int b) { return {a + (uint64_t)(v.x + v.y + v.z), (uint64_t)b}; }
extern "C" V3 mp4h_HostVec(V2 a, bool b) { return {a.y, a.x, b ? 1.0f : 0.0f}; }
extern "C" Big mp4h_HostBig(const uint64_t* p) { return {{p[0], 0, 0, 0, p[1]}}; }
extern "C" int mp4h_HostCallback(Pair2 (*f)(uint64_t), void*) {
    Pair2 p = port::GameCall(f)(5);
    return p.a == 5 && p.b == 10 ? 0 : 1;
}

int main() {
    unsigned long long bad = GameTest();
    std::printf("game ABI test: %s (failed checks %#llx)\n", bad ? "FAILED" : "ok", bad);
    return bad != 0;
}
