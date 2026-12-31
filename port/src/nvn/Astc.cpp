// ASTC LDR decoder (2D blocks) after the Khronos Data Format Specification, "ASTC Compressed
// Texture Image Formats". Used when the GL driver has no GL_KHR_texture_compression_astc_ldr
// (desktop GPUs other than Intel). Illegal encodings and HDR endpoint modes decode to the error
// colour (magenta), as the LDR profile requires. A level load decodes hundreds of MiB while the game waits, so
// everything that depends only on a few bits of the block comes from tables (Tables, Footprint).
#include "NvnInternal.h"

#include <algorithm>
#include <atomic>
#include <cstring>
#include <mutex>
#include <thread>
#include <string>
#include <vector>

namespace port::nvn {

namespace {

// ---- bits -------------------------------------------------------------------------------------

struct Bits128 {
    uint64_t lo, hi;
    uint32_t Get(int start, int count) const {  // count <= 32
        if (count <= 0) return 0;
        uint64_t v;
        if (start >= 64) v = hi >> (start - 64);
        else if (start + count <= 64) v = lo >> start;
        else v = (lo >> start) | (hi << (64 - start));
        return (uint32_t)(v & ((count >= 32) ? 0xFFFFFFFFull : ((1ull << count) - 1)));
    }
    Bits128 Slice(int start, int count) const {  // the bits from `start`, zero past `count` (0..128)
        Bits128 r = *this;
        if (start >= 64) r = {hi >> (start - 64), 0};
        else if (start > 0) r = {(lo >> start) | (hi << (64 - start)), hi >> start};
        if (count < 64) r = {r.lo & ((1ull << count) - 1), 0};
        else if (count < 128) r.hi &= (1ull << (count - 64)) - 1;
        return r;
    }
    void Drop(int count) {  // 1..63
        lo = (lo >> count) | (hi << (64 - count));
        hi >>= count;
    }
};

uint64_t Reverse64(uint64_t v) {
    v = ((v >> 1) & 0x5555555555555555ull) | ((v & 0x5555555555555555ull) << 1);
    v = ((v >> 2) & 0x3333333333333333ull) | ((v & 0x3333333333333333ull) << 2);
    v = ((v >> 4) & 0x0F0F0F0F0F0F0F0Full) | ((v & 0x0F0F0F0F0F0F0F0Full) << 4);
    v = ((v >> 8) & 0x00FF00FF00FF00FFull) | ((v & 0x00FF00FF00FF00FFull) << 8);
    v = ((v >> 16) & 0x0000FFFF0000FFFFull) | ((v & 0x0000FFFF0000FFFFull) << 16);
    return (v >> 32) | (v << 32);
}

// ---- integer sequence encoding ----------------------------------------------------------------

struct Range {
    uint8_t trits, quints, bits;
};

// ranges in the order of the spec: 0..1 0..2 0..3 0..4 0..5 0..7 0..9 0..11 0..15 0..19 0..23 0..31
// 0..39 0..47 0..63 0..79 0..95 0..127 0..159 0..191 0..255
constexpr Range kRanges[21] = {{0, 0, 1}, {1, 0, 0}, {0, 0, 2}, {0, 1, 0}, {1, 0, 1}, {0, 0, 3}, {0, 1, 1},
                               {1, 0, 2}, {0, 0, 4}, {0, 1, 2}, {1, 0, 3}, {0, 0, 5}, {0, 1, 3}, {1, 0, 4},
                               {0, 0, 6}, {0, 1, 4}, {1, 0, 5}, {0, 0, 7}, {0, 1, 5}, {1, 0, 6}, {0, 0, 8}};

int SequenceBits(int count, const Range& r) {
    int b = count * r.bits;
    if (r.trits) b += (8 * count + 4) / 5;
    if (r.quints) b += (7 * count + 2) / 3;
    return b;
}

void DecodeTrits(uint32_t T, int t[5]) {
    uint32_t C;
    auto bit = [](uint32_t v, int i) { return (v >> i) & 1; };
    if (((T >> 2) & 7) == 7) {
        C = (((T >> 5) & 7) << 2) | (T & 3);
        t[4] = 2;
        t[3] = 2;
    } else {
        C = T & 0x1F;
        if (((T >> 5) & 3) == 3) {
            t[4] = 2;
            t[3] = (int)bit(T, 7);
        } else {
            t[4] = (int)bit(T, 7);
            t[3] = (int)((T >> 5) & 3);
        }
    }
    if ((C & 3) == 3) {
        t[2] = 2;
        t[1] = (int)bit(C, 4);
        t[0] = (int)((bit(C, 3) << 1) | (bit(C, 2) & ~bit(C, 3) & 1));
    } else if (((C >> 2) & 3) == 3) {
        t[2] = 2;
        t[1] = 2;
        t[0] = (int)(C & 3);
    } else {
        t[2] = (int)bit(C, 4);
        t[1] = (int)((C >> 2) & 3);
        t[0] = (int)((bit(C, 1) << 1) | (bit(C, 0) & ~bit(C, 1) & 1));
    }
}

void DecodeQuints(uint32_t Q, int q[3]) {
    auto bit = [](uint32_t v, int i) { return (v >> i) & 1; };
    if (((Q >> 1) & 3) == 3 && ((Q >> 5) & 3) == 0) {
        q[2] = (int)((bit(Q, 0) << 2) | ((bit(Q, 4) & ~bit(Q, 0) & 1) << 1) | (bit(Q, 3) & ~bit(Q, 0) & 1));
        q[1] = 4;
        q[0] = 4;
        return;
    }
    uint32_t C;
    if (((Q >> 1) & 3) == 3) {
        q[2] = 4;
        C = (((Q >> 3) & 3) << 3) | ((~(Q >> 5) & 3) << 1) | bit(Q, 0);
    } else {
        q[2] = (int)((Q >> 5) & 3);
        C = Q & 0x1F;
    }
    if ((C & 7) == 5) {
        q[1] = 4;
        q[0] = (int)((C >> 3) & 3);
    } else {
        q[1] = (int)((C >> 3) & 3);
        q[0] = (int)(C & 7);
    }
}

struct IseValue {
    uint32_t bits;
    int tq;
};

// ---- unquantization ---------------------------------------------------------------------------

int UnquantColor(const IseValue& v, const Range& r) {
    int m = r.bits;
    if (!r.trits && !r.quints) {  // bit replication to 8 bits
        int x = (int)v.bits, out = 0, shift = 8;
        while (shift > 0) {
            shift -= m;
            out |= shift >= 0 ? x << shift : x >> -shift;
        }
        return out & 0xFF;
    }
    int bits = (int)v.bits;
    int A = (bits & 1) ? 0x1FF : 0;
    int b = (bits >> 1) & 1, c = (bits >> 2) & 1, d = (bits >> 3) & 1, e = (bits >> 4) & 1, f = (bits >> 5) & 1;
    int B = 0, C = 0;
    if (r.trits) {
        switch (m) {
        case 1: C = 204; break;
        case 2: B = (b << 8) | (b << 4) | (b << 2) | (b << 1); C = 93; break;
        case 3: B = (c << 8) | (b << 7) | (c << 3) | (b << 2) | (c << 1) | b; C = 44; break;
        case 4: B = (d << 8) | (c << 7) | (b << 6) | (d << 2) | (c << 1) | b; C = 22; break;
        case 5: B = (e << 8) | (d << 7) | (c << 6) | (b << 5) | (e << 1) | d; C = 11; break;
        case 6: B = (f << 8) | (e << 7) | (d << 6) | (c << 5) | (b << 4) | f; C = 5; break;
        }
    } else {
        switch (m) {
        case 1: C = 113; break;
        case 2: B = (b << 8) | (b << 3) | (b << 2); C = 54; break;
        case 3: B = (c << 8) | (b << 7) | (c << 2) | (b << 1) | c; C = 26; break;
        case 4: B = (d << 8) | (c << 7) | (b << 6) | (d << 1) | c; C = 13; break;
        case 5: B = (e << 8) | (d << 7) | (c << 6) | (b << 5) | e; C = 6; break;
        }
    }
    int T = v.tq * C + B;
    T ^= A;
    return (A & 0x80) | (T >> 2);
}

int UnquantWeight(const IseValue& v, const Range& r) {
    int m = r.bits, T;
    if (!r.trits && !r.quints) {
        int x = (int)v.bits;
        switch (m) {
        case 1: T = x ? 63 : 0; break;
        case 2: T = (x << 4) | (x << 2) | x; break;
        case 3: T = (x << 3) | x; break;
        case 4: T = (x << 2) | (x >> 2); break;
        default: T = (x << 1) | (x >> 4); break;
        }
    } else if (m == 0) {
        static const int kT[3] = {0, 32, 63}, kQ[5] = {0, 16, 32, 47, 63};
        T = r.trits ? kT[v.tq] : kQ[v.tq];
    } else {
        int bits = (int)v.bits;
        int A = (bits & 1) ? 0x7F : 0;
        int b = (bits >> 1) & 1, c = (bits >> 2) & 1;
        int B = 0, C = 0;
        if (r.trits) {
            switch (m) {
            case 1: C = 50; break;
            case 2: B = (b << 6) | (b << 2) | b; C = 23; break;
            case 3: B = (c << 6) | (b << 5) | (c << 1) | b; C = 11; break;
            }
        } else {
            switch (m) {
            case 1: C = 28; break;
            case 2: B = (b << 6) | (b << 1); C = 13; break;
            }
        }
        T = v.tq * C + B;
        T ^= A;
        T = (A & 0x20) | (T >> 2);
    }
    return T > 32 ? T + 1 : T;
}

// ---- partitions -------------------------------------------------------------------------------

uint32_t Hash52(uint32_t p) {
    p ^= p >> 15;
    p -= p << 17;
    p += p << 7;
    p += p << 4;
    p ^= p >> 5;
    p += p << 16;
    p ^= p >> 7;
    p ^= p >> 3;
    p ^= p << 6;
    p ^= p >> 17;
    return p;
}

int SelectPartition(int seed, int x, int y, int z, int count, bool small) {
    if (small) x <<= 1, y <<= 1, z <<= 1;
    seed += (count - 1) * 1024;
    uint32_t rnum = Hash52((uint32_t)seed);
    uint8_t s[12];
    s[0] = rnum & 0xF;
    s[1] = (rnum >> 4) & 0xF;
    s[2] = (rnum >> 8) & 0xF;
    s[3] = (rnum >> 12) & 0xF;
    s[4] = (rnum >> 16) & 0xF;
    s[5] = (rnum >> 20) & 0xF;
    s[6] = (rnum >> 24) & 0xF;
    s[7] = (rnum >> 28) & 0xF;
    s[8] = (rnum >> 18) & 0xF;
    s[9] = (rnum >> 22) & 0xF;
    s[10] = (rnum >> 26) & 0xF;
    s[11] = ((rnum >> 30) | (rnum << 2)) & 0xF;
    for (auto& v : s) v = (uint8_t)(v * v);
    int sh1, sh2;
    if (seed & 1) {
        sh1 = (seed & 2) ? 4 : 5;
        sh2 = count == 3 ? 6 : 5;
    } else {
        sh1 = count == 3 ? 6 : 5;
        sh2 = (seed & 2) ? 4 : 5;
    }
    int sh3 = (seed & 0x10) ? sh1 : sh2;
    for (int i = 0; i < 8; i++) s[i] = (uint8_t)(s[i] >> ((i & 1) ? sh2 : sh1));
    for (int i = 8; i < 12; i++) s[i] = (uint8_t)(s[i] >> sh3);
    int a = (int)((s[0] * x + s[1] * y + s[10] * z + (rnum >> 14)) & 0x3F);
    int b = (int)((s[2] * x + s[3] * y + s[11] * z + (rnum >> 10)) & 0x3F);
    int c = (int)((s[4] * x + s[5] * y + s[8] * z + (rnum >> 6)) & 0x3F);
    int d = (int)((s[6] * x + s[7] * y + s[9] * z + (rnum >> 2)) & 0x3F);
    if (count < 4) d = 0;
    if (count < 3) c = 0;
    if (a >= b && a >= c && a >= d) return 0;
    if (b >= c && b >= d) return 1;
    if (c >= d) return 2;
    return 3;
}

// ---- endpoints --------------------------------------------------------------------------------

void BitTransferSigned(int& a, int& b) {
    b >>= 1;
    b |= a & 0x80;
    a >>= 1;
    a &= 0x3F;
    if (a & 0x20) a -= 0x40;
}

struct Rgba {
    int c[4];
};

Rgba BlueContract(int r, int g, int b, int a) { return {{(r + b) >> 1, (g + b) >> 1, b, a}}; }
int Clamp8(int v) { return std::clamp(v, 0, 255); }

// false: HDR mode (error colour in the LDR profile)
bool DecodeEndpoints(int mode, const int* v, Rgba& e0, Rgba& e1) {
    switch (mode) {
    case 0:
        e0 = {{v[0], v[0], v[0], 0xFF}};
        e1 = {{v[1], v[1], v[1], 0xFF}};
        return true;
    case 1: {
        int l0 = (v[0] >> 2) | (v[1] & 0xC0);
        int l1 = std::min(l0 + (v[1] & 0x3F), 0xFF);
        e0 = {{l0, l0, l0, 0xFF}};
        e1 = {{l1, l1, l1, 0xFF}};
        return true;
    }
    case 4:
        e0 = {{v[0], v[0], v[0], v[2]}};
        e1 = {{v[1], v[1], v[1], v[3]}};
        return true;
    case 5: {
        int a0 = v[0], b0 = v[1], a2 = v[2], b2 = v[3];
        BitTransferSigned(b0, a0);
        BitTransferSigned(b2, a2);
        e0 = {{a0, a0, a0, a2}};
        int l = Clamp8(a0 + b0);
        e1 = {{l, l, l, Clamp8(a2 + b2)}};
        return true;
    }
    case 6:
        e0 = {{(v[0] * v[3]) >> 8, (v[1] * v[3]) >> 8, (v[2] * v[3]) >> 8, 0xFF}};
        e1 = {{v[0], v[1], v[2], 0xFF}};
        return true;
    case 8:
    case 12: {
        int a0 = mode == 12 ? v[6] : 0xFF, a1 = mode == 12 ? v[7] : 0xFF;
        if (v[1] + v[3] + v[5] >= v[0] + v[2] + v[4]) {
            e0 = {{v[0], v[2], v[4], a0}};
            e1 = {{v[1], v[3], v[5], a1}};
        } else {
            e0 = BlueContract(v[1], v[3], v[5], a1);
            e1 = BlueContract(v[0], v[2], v[4], a0);
        }
        return true;
    }
    case 9:
    case 13: {
        int w[8];
        for (int i = 0; i < 8; i++) w[i] = i < 6 || mode == 13 ? v[i] : 0;
        BitTransferSigned(w[1], w[0]);
        BitTransferSigned(w[3], w[2]);
        BitTransferSigned(w[5], w[4]);
        if (mode == 13) BitTransferSigned(w[7], w[6]);
        int a0 = mode == 13 ? w[6] : 0xFF, a1 = mode == 13 ? w[6] + w[7] : 0xFF;
        if (w[1] + w[3] + w[5] >= 0) {
            e0 = {{w[0], w[2], w[4], a0}};
            e1 = {{Clamp8(w[0] + w[1]), Clamp8(w[2] + w[3]), Clamp8(w[4] + w[5]), Clamp8(a1)}};
        } else {
            e0 = BlueContract(w[0] + w[1], w[2] + w[3], w[4] + w[5], a1);
            e1 = BlueContract(w[0], w[2], w[4], a0);
            for (int i = 0; i < 4; i++) e0.c[i] = Clamp8(e0.c[i]), e1.c[i] = Clamp8(e1.c[i]);
        }
        return true;
    }
    case 10:
        e0 = {{(v[0] * v[3]) >> 8, (v[1] * v[3]) >> 8, (v[2] * v[3]) >> 8, v[4]}};
        e1 = {{v[0], v[1], v[2], v[5]}};
        return true;
    default:
        return false;  // 2 3 7 11 14 15: HDR
    }
}

// ---- block mode -------------------------------------------------------------------------------

struct BlockMode {
    int width, height;  // weight grid
    bool dualPlane;
    int range;  // of the weights, index into kRanges
};

bool DecodeBlockMode(uint32_t mode, BlockMode& out) {
    int R, H, D = (int)((mode >> 10) & 1);
    int A = (int)((mode >> 5) & 3);
    int w, h;
    if (mode & 3) {
        R = (int)(((mode >> 4) & 1) | ((mode & 3) << 1));
        H = (int)((mode >> 9) & 1);
        int B = (int)((mode >> 7) & 3);
        switch ((mode >> 2) & 3) {
        case 0: w = B + 4, h = A + 2; break;
        case 1: w = B + 8, h = A + 2; break;
        case 2: w = A + 2, h = B + 8; break;
        default:
            if (mode & 0x100) w = (B & 1) + 2, h = A + 2;
            else w = A + 2, h = (B & 1) + 6;
            break;
        }
    } else {
        R = (int)(((mode >> 4) & 1) | (((mode >> 2) & 3) << 1));
        if (R < 2) return false;  // includes the void extent prefix (handled before)
        H = (int)((mode >> 9) & 1);
        int B = (int)((mode >> 9) & 3);
        switch ((mode >> 7) & 3) {
        case 0: w = 12, h = A + 2; break;
        case 1: w = A + 2, h = 12; break;
        case 2:
            w = A + 6, h = B + 6;
            D = 0, H = 0;
            break;
        default:
            if (A == 0) w = 6, h = 10;
            else if (A == 1) w = 10, h = 6;
            else return false;
            break;
        }
    }
    if (R < 2) return false;
    // R 2..7 with H: 0..1 0..2 0..3 0..4 0..5 0..7 / 0..9 0..11 0..15 0..19 0..23 0..31
    static const int kIndex[2][8] = {{-1, -1, 0, 1, 2, 3, 4, 5}, {-1, -1, 6, 7, 8, 9, 10, 11}};
    out.width = w;
    out.height = h;
    out.dualPlane = D != 0;
    out.range = kIndex[H][R];
    return true;
}

// ---- tables -----------------------------------------------------------------------------------

struct Mode {
    bool ok = false, dualPlane = false;
    uint8_t width = 0, height = 0, count = 0, range = 0, bits = 0;  // count, bits: of the weights
};

struct Tables {
    uint8_t trits[256][5], quints[128][3];
    uint8_t color[21][256], weight[12][32];  // by range and (trit or quint << bits | bits)
    int8_t colorRange[10][129];              // by pairs of values and the bits there are: the finest range that fits
    Mode modes[2048];

    Tables() {
        for (int i = 0; i < 256; i++) {
            int t[5];
            DecodeTrits((uint32_t)i, t);
            for (int k = 0; k < 5; k++) trits[i][k] = (uint8_t)t[k];
        }
        for (int i = 0; i < 128; i++) {
            int q[3];
            DecodeQuints((uint32_t)i, q);
            for (int k = 0; k < 3; k++) quints[i][k] = (uint8_t)q[k];
        }
        std::memset(color, 0, sizeof(color));
        std::memset(weight, 0, sizeof(weight));
        for (int r = 0; r < 21; r++) {
            const Range& range = kRanges[r];
            const int n = (range.trits ? 3 : range.quints ? 5 : 1) << range.bits;
            for (int i = 0; i < n; i++) {
                const IseValue v{(uint32_t)(i & ((1 << range.bits) - 1)), i >> range.bits};
                color[r][i] = (uint8_t)UnquantColor(v, range);
                if (r < 12) weight[r][i] = (uint8_t)UnquantWeight(v, range);
            }
        }
        for (int pairs = 0; pairs < 10; pairs++)
            for (int bits = 0; bits <= 128; bits++) {
                int r = 20;
                while (r >= 0 && SequenceBits(2 * pairs, kRanges[r]) > bits) r--;
                colorRange[pairs][bits] = (int8_t)r;
            }
        for (int i = 0; i < 2048; i++) {
            BlockMode b;
            if (!DecodeBlockMode((uint32_t)i, b)) continue;
            const int count = b.width * b.height * (b.dualPlane ? 2 : 1);
            const int bits = SequenceBits(count, kRanges[b.range]);
            if (count > 64 || bits < 24 || bits > 96) continue;
            modes[i] = {true, b.dualPlane, (uint8_t)b.width, (uint8_t)b.height, (uint8_t)count, (uint8_t)b.range, (uint8_t)bits};
        }
    }
};
const Tables& GetTables() {
    static const Tables t;
    return t;
}

// The integer sequence of `count` values from `start`, each through `unquant` (Tables::color / weight of the range)
void DecodeSequence(const Tables& t, const Bits128& block, int start, int count, int range, const uint8_t* unquant, uint8_t* out) {
    const Range& r = kRanges[range];
    const int m = r.bits;
    const uint32_t mask = (1u << m) - 1;
    Bits128 b = block.Slice(start, SequenceBits(count, r));  // bits past the sequence read as zero
    if (r.trits) {
        for (int i = 0; i < count; i += 5) {
            const uint64_t v = b.lo;
            const uint8_t* tq = t.trits[((v >> m) & 3) | ((v >> (2 * m)) & 0xC) | ((v >> (3 * m)) & 0x10) |
                                        ((v >> (4 * m)) & 0x60) | ((v >> (5 * m)) & 0x80)];
            const uint32_t low[5] = {(uint32_t)v & mask, (uint32_t)(v >> (m + 2)) & mask, (uint32_t)(v >> (2 * m + 4)) & mask,
                                     (uint32_t)(v >> (3 * m + 5)) & mask, (uint32_t)(v >> (4 * m + 7)) & mask};
            for (int k = 0, n = std::min(5, count - i); k < n; k++) out[i + k] = unquant[(uint32_t)tq[k] << m | low[k]];
            b.Drop(5 * m + 8);
        }
    } else if (r.quints) {
        for (int i = 0; i < count; i += 3) {
            const uint64_t v = b.lo;
            const uint8_t* tq = t.quints[((v >> m) & 7) | ((v >> (2 * m)) & 0x18) | ((v >> (3 * m)) & 0x60)];
            const uint32_t low[3] = {(uint32_t)v & mask, (uint32_t)(v >> (m + 3)) & mask, (uint32_t)(v >> (2 * m + 5)) & mask};
            for (int k = 0, n = std::min(3, count - i); k < n; k++) out[i + k] = unquant[(uint32_t)tq[k] << m | low[k]];
            b.Drop(3 * m + 7);
        }
    } else {
        for (int i = 0; i < count; i++) {
            out[i] = unquant[b.lo & mask];
            b.Drop(m);
        }
    }
}

// What depends on the block size: how each weight grid is spread over the texels, and the partition of each texel
struct Footprint {
    struct Texel {
        uint8_t at, w[4];  // the grid's upper left weight; factors of it, its right, lower and lower right neighbour
    };
    int width, height;
    std::vector<Texel> grids[13][13];   // by grid width and height
    std::vector<uint8_t> partitions[5];  // by partition count (2..4): 1024 seeds, each width * height

    Footprint(int bw, int bh) : width(bw), height(bh) {
        const int ds = (1024 + bw / 2) / (bw - 1), dt = (1024 + bh / 2) / (bh - 1);
        for (int gw = 2; gw <= bw; gw++)
            for (int gh = 2; gh <= bh; gh++) {
                if (gw * gh > 64) continue;
                auto& grid = grids[gw][gh];
                for (int y = 0; y < bh; y++)
                    for (int x = 0; x < bw; x++) {
                        const int gs = (ds * x * (gw - 1) + 32) >> 6, gt = (dt * y * (gh - 1) + 32) >> 6;
                        const int fs = gs & 0xF, ft = gt & 0xF, w11 = (fs * ft + 8) >> 4;
                        grid.push_back({(uint8_t)((gs >> 4) + (gt >> 4) * gw),
                                        {(uint8_t)(16 - fs - ft + w11), (uint8_t)(fs - w11), (uint8_t)(ft - w11), (uint8_t)w11}});
                    }
            }
        for (int count = 2; count <= 4; count++) {
            partitions[count].reserve((size_t)1024 * bw * bh);
            for (int seed = 0; seed < 1024; seed++)
                for (int y = 0; y < bh; y++)
                    for (int x = 0; x < bw; x++)
                        partitions[count].push_back((uint8_t)SelectPartition(seed, x, y, 0, count, bw * bh < 31));
        }
    }
};
const Footprint& GetFootprint(int bw, int bh) {  // made on first use (some ms), kept
    static std::mutex mutex;
    static std::atomic<const Footprint*> made[13][13];
    std::atomic<const Footprint*>& f = made[bw][bh];
    if (const Footprint* p = f.load(std::memory_order_acquire)) return *p;
    std::lock_guard<std::mutex> lock(mutex);
    if (!f.load(std::memory_order_relaxed)) f.store(new Footprint(bw, bh), std::memory_order_release);
    return *f.load(std::memory_order_relaxed);
}

int ErrorBlock(int bw, int bh, uint8_t* rgba, size_t pitch, int result = 1) {
    for (int y = 0; y < bh; y++)
        for (int x = 0; x < bw; x++) {
            uint8_t* p = rgba + pitch * y + 4 * x;
            p[0] = 0xFF, p[1] = 0, p[2] = 0xFF, p[3] = 0xFF;
        }
    return result;
}

// Four 16-bit lanes, one per channel
constexpr uint64_t kLanes = 0x0001000100010001ull;
uint64_t Lanes(const Rgba& c) {
    return (uint64_t)(uint8_t)c.c[0] | (uint64_t)(uint8_t)c.c[1] << 16 | (uint64_t)(uint8_t)c.c[2] << 32 | (uint64_t)(uint8_t)c.c[3] << 48;
}

int DecodeBlock(const Tables& t, const Footprint& foot, const uint8_t block[16], bool srgb, uint8_t* rgba, size_t pitch) {
    const int bw = foot.width, bh = foot.height;
    Bits128 b;
    std::memcpy(&b.lo, block, 8);
    std::memcpy(&b.hi, block + 8, 8);
    uint32_t mode = b.Get(0, 11);

    // void extent
    if ((mode & 0x1FF) == 0x1FC) {
        // HDR void extent; the reserved bits 10-11 (should be 11) are ignored like Mesa does
        if (mode & 0x200) return ErrorBlock(bw, bh, rgba, pitch, 2);
        uint32_t s0 = b.Get(12, 13), s1 = b.Get(25, 13), t0 = b.Get(38, 13), t1 = b.Get(51, 13);
        bool all = s0 == 0x1FFF && s1 == 0x1FFF && t0 == 0x1FFF && t1 == 0x1FFF;
        if (!all && (s0 >= s1 || t0 >= t1)) return ErrorBlock(bw, bh, rgba, pitch);
        uint8_t c[4];
        for (int i = 0; i < 4; i++) c[i] = (uint8_t)b.Get(64 + 16 * i + 8, 8);  // the top byte (decode_unorm8), as Mesa
        for (int y = 0; y < bh; y++)
            for (int x = 0; x < bw; x++) std::memcpy(rgba + pitch * y + 4 * x, c, 4);
        return 0;
    }

    const Mode& bm = t.modes[mode];
    const int partitions = (int)b.Get(11, 2) + 1, weightBits = bm.bits;
    if (!bm.ok || bm.width > bw || bm.height > bh || (bm.dualPlane && partitions == 4)) return ErrorBlock(bw, bh, rgba, pitch);

    // colour endpoint modes
    int cem[4];
    int colorStart, extraBits = 0;
    int seed = 0;
    if (partitions == 1) {
        cem[0] = (int)b.Get(13, 4);
        colorStart = 17;
    } else {
        seed = (int)b.Get(13, 10);
        uint32_t cemBits = b.Get(23, 6);
        colorStart = 29;
        if ((cemBits & 3) == 0) {
            for (int i = 0; i < partitions; i++) cem[i] = (int)(cemBits >> 2);
        } else {
            extraBits = 3 * partitions - 4;
            int extraStart = 128 - weightBits - extraBits;  // directly below the weights, CCS below them
            uint32_t all = (cemBits >> 2) | (b.Get(extraStart, extraBits) << 4);
            int base = (int)(cemBits & 3) - 1;
            for (int i = 0; i < partitions; i++) {
                int c = (int)((all >> i) & 1);
                int m = (int)((all >> (partitions + 2 * i)) & 3);
                cem[i] = (base + c) * 4 + m;
            }
        }
    }
    int values = 0;
    for (int i = 0; i < partitions; i++) values += 2 * (cem[i] / 4 + 1);
    if (values > 18) return ErrorBlock(bw, bh, rgba, pitch);
    int colorBits = 128 - weightBits - colorStart - extraBits - (bm.dualPlane ? 2 : 0);
    const int rangeIndex = colorBits < 0 ? -1 : t.colorRange[values / 2][colorBits];
    if (rangeIndex < 4) return ErrorBlock(bw, bh, rgba, pitch);  // below 0..5
    int ccs = bm.dualPlane ? (int)b.Get(128 - weightBits - extraBits - 2, 2) : -1;

    uint8_t cv[18];
    DecodeSequence(t, b, colorStart, values, rangeIndex, t.color[rangeIndex], cv);
    uint64_t e0[4], e1[4];
    for (int p = 0, k = 0; p < partitions; p++) {
        int v[8];
        int n = 2 * (cem[p] / 4 + 1);
        for (int i = 0; i < n; i++) v[i] = cv[k + i];
        k += n;
        Rgba c0, c1;
        if (!DecodeEndpoints(cem[p], v, c0, c1)) return ErrorBlock(bw, bh, rgba, pitch, 2);
        e0[p] = Lanes(c0), e1[p] = Lanes(c1);
    }

    // weights: stored bit-reversed from the top of the block
    Bits128 rev{Reverse64(b.hi), Reverse64(b.lo)};
    uint8_t wv[64], grid[2][64 + 16] = {};  // zeros past the grid: neighbours with factor 0
    DecodeSequence(t, rev, 0, bm.count, bm.range, t.weight[bm.range], bm.dualPlane ? wv : grid[0]);
    if (bm.dualPlane)
        for (int i = 0; i < bm.count; i++) grid[i & 1][i >> 1] = wv[i];

    // Endpoints as 16 bits (c * 257, sRGB: c << 8 | 0x80), interpolated: (c0 * (64 - w) + c1 * w + 32) >> 6, and the top
    // byte of that (decode_unorm8, as Mesa). With s = c0 * (64 - w) + c1 * w of the 8-bit values (at most 255 * 64) this is
    // (s + 32) >> 6 for sRGB, else (s + ((s + 32) >> 8)) >> 6: it fits 16-bit lanes.
    const Footprint::Texel* texel = foot.grids[bm.width][bm.height].data();
    const uint8_t* part = partitions > 1 ? &foot.partitions[partitions][(size_t)seed * bw * bh] : nullptr;
    const uint64_t second = bm.dualPlane ? 0xFFFFull << (16 * ccs) : 0;  // the channel with the second plane's weights
    const int gw = bm.width;
    auto weightAt = [&](const uint8_t* g, const Footprint::Texel& q) {
        g += q.at;
        return (uint64_t)(g[0] * q.w[0] + g[1] * q.w[1] + g[gw] * q.w[2] + g[gw + 1] * q.w[3] + 8) >> 4;
    };
    for (int y = 0; y < bh; y++) {
        uint8_t* out = rgba + pitch * y;
        for (int x = 0; x < bw; x++, texel++) {
            const int p = part ? *part++ : 0;
            const uint64_t w = weightAt(grid[0], *texel);
            uint64_t v = e0[p] * (64 - w) + e1[p] * w;
            if (second) {
                const uint64_t w2 = weightAt(grid[1], *texel);
                v = (v & ~second) | ((e0[p] * (64 - w2) + e1[p] * w2) & second);
            }
            v += srgb ? 32 * kLanes : ((v + 32 * kLanes) >> 8) & (0xFF * kLanes);
            v = (v >> 6) & (0xFF * kLanes);
            v = (v | v >> 8) & 0x0000FFFF0000FFFFull;
            const uint32_t texelOut = (uint32_t)(v | v >> 16);
            std::memcpy(out + 4 * x, &texelOut, 4);
        }
    }
    return 0;
}

}  // namespace

int DecodeAstcBlock(const uint8_t block[16], int bw, int bh, bool srgb, uint8_t* rgba, size_t pitch) {
    return DecodeBlock(GetTables(), GetFootprint(bw, bh), block, srgb, rgba, pitch);
}

void DecodeAstc(const uint8_t* blocks, int width, int height, int layers, int bw, int bh, bool srgb, uint8_t* rgba) {
    const int bx = (width + bw - 1) / bw, by = (height + bh - 1) / bh;
    const int rows = by * layers;
    const Tables& tables = GetTables();
    const Footprint& foot = GetFootprint(bw, bh);
    auto decodeRow = [&](int row) {
        const int y = row % by;
        const uint8_t* block = blocks + (size_t)row * bx * 16;
        uint8_t* image = rgba + (size_t)width * height * 4 * (row / by);
        uint8_t tmp[12 * 12 * 4];
        for (int x = 0; x < bx; x++, block += 16) {
            if ((x + 1) * bw <= width && (y + 1) * bh <= height) {
                DecodeBlock(tables, foot, block, srgb, image + ((size_t)y * bh * width + (size_t)x * bw) * 4, (size_t)width * 4);
                continue;
            }
            DecodeBlock(tables, foot, block, srgb, tmp, (size_t)bw * 4);
            const int n = std::min(bw, width - x * bw);
            for (int yy = 0; yy < bh && y * bh + yy < height; yy++)
                std::memcpy(image + ((size_t)(y * bh + yy) * width + (size_t)x * bw) * 4, tmp + (size_t)yy * bw * 4, (size_t)n * 4);
        }
    };
    // The drawing thread waits for this: larger images are shared between threads (a 1024x1024 texture takes some
    // 10 ms on one). Starting a thread costs less than the 1024 blocks each gets at least.
    const int threads = std::min({(int)std::thread::hardware_concurrency() / 2, 8, rows, rows * bx / 1024});
    if (threads < 2) {
        for (int row = 0; row < rows; row++) decodeRow(row);
        return;
    }
    std::atomic<int> next{0};
    auto work = [&] {
        for (int row; (row = next.fetch_add(1, std::memory_order_relaxed)) < rows;) decodeRow(row);
    };
    std::vector<std::thread> pool;
    for (int i = 1; i < threads; i++) pool.emplace_back(work);
    work();
    for (auto& t : pool) t.join();
}

// ---- the decoder on the GPU ----------------------------------------------------------------------
// The same steps as DecodeBlock with the same tables; what the CPU keeps in Footprint is computed per texel.
// mp4port_texture_test compares both on random blocks of every size.

std::vector<uint32_t> AstcShaderTables() {
    const Tables& t = GetTables();
    std::vector<uint32_t> out;
    for (const auto& range : t.color) out.insert(out.end(), range, range + 256);        // 0
    for (const auto& range : t.weight) out.insert(out.end(), range, range + 32);        // 5376
    for (const auto& v : t.trits) out.push_back(v[0] | v[1] << 4 | v[2] << 8 | v[3] << 12 | v[4] << 16);  // 5760
    for (const auto& v : t.quints) out.push_back(v[0] | v[1] << 4 | v[2] << 8);         // 6016
    for (const auto& pairs : t.colorRange)                                              // 6144
        for (int8_t r : pairs) out.push_back((uint32_t)(int32_t)r);
    for (const Mode& m : t.modes)                                                       // 7434
        out.push_back((m.ok ? 1u : 0u) | (m.dualPlane ? 2u : 0u) | (uint32_t)m.width << 2 | (uint32_t)m.height << 6 |
                      (uint32_t)m.range << 10 | (uint32_t)m.count << 14 | (uint32_t)m.bits << 21);
    for (const Range& r : kRanges) out.push_back((uint32_t)(r.trits | r.quints << 1 | r.bits << 2));  // 9482
    return out;
}

const char* AstcShader(bool toBuffer) {
    static const char* const source = R"(layout(local_size_x = 8, local_size_y = 8) in;
layout(std430, binding = 13) readonly buffer Blocks { uvec4 blocks[]; };
layout(std430, binding = 14) readonly buffer TableData { uint table[]; };
layout(location = 0) uniform uvec2 size;
layout(location = 1) uniform uvec2 format;
#ifdef TO_BUFFER
layout(std430, binding = 12) writeonly buffer Texels { uint texels[]; };
layout(location = 2) uniform uint firstTexel;
void Store(ivec3 p, uvec4 c) {
    texels[int(firstTexel) + (p.z * int(size.y) + p.y) * int(size.x) + p.x] = c.r | c.g << 8 | c.b << 16 | c.a << 24;
}
#else
layout(binding = 7, rgba8ui) uniform writeonly uimage2DArray image;
void Store(ivec3 p, uvec4 c) { imageStore(image, p, c); }
#endif

const int kColor = 0, kWeight = 5376, kTrits = 5760, kQuints = 6016, kColorRange = 6144, kModes = 7434, kRanges = 9482;
const uvec4 kError = uvec4(255u, 0u, 255u, 255u);

uint seq[64];  // DecodeSequence's result

uint Get(uvec4 b, int start, int count) {  // count 0..32; bits past 127 are zero
    if (count <= 0 || start > 127) return 0u;
    int word = start >> 5, shift = start & 31;
    uint v = b[word] >> shift;
    if (shift != 0 && word < 3) v |= b[word + 1] << (32 - shift);
    return count >= 32 ? v : v & ((1u << count) - 1u);
}
uvec4 Slice(uvec4 b, int start, int count) {
    uvec4 r;
    for (int i = 0; i < 4; i++) r[i] = Get(b, start + 32 * i, clamp(count - 32 * i, 0, 32));
    return r;
}
int SequenceBits(int count, uint range) {
    int n = count * int(range >> 2);
    if ((range & 1u) != 0u) n += (8 * count + 4) / 5;
    if ((range & 2u) != 0u) n += (7 * count + 2) / 3;
    return n;
}
void DecodeSequence(uvec4 block, int start, int count, int rangeIndex, int unquant) {
    uint range = table[kRanges + rangeIndex];
    int m = int(range >> 2);
    uvec4 b = Slice(block, start, SequenceBits(count, range));
    if ((range & 1u) != 0u) {
        for (int i = 0, at = 0; i < count; i += 5, at += 5 * m + 8) {
            uint tq = table[kTrits + int(Get(b, at + m, 2) | Get(b, at + 2 * m + 2, 2) << 2 | Get(b, at + 3 * m + 4, 1) << 4 |
                                         Get(b, at + 4 * m + 5, 2) << 5 | Get(b, at + 5 * m + 7, 1) << 7)];
            const int skip[5] = int[5](0, 2, 4, 5, 7);
            for (int k = 0; k < 5 && i + k < count; k++)
                seq[i + k] = table[unquant + int((tq >> (4 * k) & 15u) << m | Get(b, at + k * m + skip[k], m))];
        }
    } else if ((range & 2u) != 0u) {
        for (int i = 0, at = 0; i < count; i += 3, at += 3 * m + 7) {
            uint tq = table[kQuints + int(Get(b, at + m, 3) | Get(b, at + 2 * m + 3, 2) << 3 | Get(b, at + 3 * m + 5, 2) << 5)];
            const int skip[3] = int[3](0, 3, 5);
            for (int k = 0; k < 3 && i + k < count; k++)
                seq[i + k] = table[unquant + int((tq >> (4 * k) & 15u) << m | Get(b, at + k * m + skip[k], m))];
        }
    } else {
        for (int i = 0; i < count; i++) seq[i] = table[unquant + int(Get(b, i * m, m))];
    }
}

void BitTransferSigned(inout int a, inout int b) {
    b = (b >> 1) | (a & 0x80);
    a = (a >> 1) & 0x3F;
    if ((a & 0x20) != 0) a -= 0x40;
}
ivec4 BlueContract(ivec4 c) { return ivec4((c.r + c.b) >> 1, (c.g + c.b) >> 1, c.b, c.a); }

bool DecodeEndpoints(int mode, int at, out ivec4 e0, out ivec4 e1) {
    int v[8];
    for (int i = 0; i < 8; i++) v[i] = i < 2 * (mode / 4 + 1) ? int(seq[at + i]) : 0;
    e0 = e1 = ivec4(255);
    switch (mode) {
    case 0:
        e0.rgb = ivec3(v[0]), e1.rgb = ivec3(v[1]);
        return true;
    case 1: {
        int l0 = (v[0] >> 2) | (v[1] & 0xC0);
        e0.rgb = ivec3(l0), e1.rgb = ivec3(min(l0 + (v[1] & 0x3F), 255));
        return true;
    }
    case 4:
        e0 = ivec4(v[0], v[0], v[0], v[2]), e1 = ivec4(v[1], v[1], v[1], v[3]);
        return true;
    case 5:
        BitTransferSigned(v[1], v[0]);
        BitTransferSigned(v[3], v[2]);
        e0 = ivec4(v[0], v[0], v[0], v[2]);
        e1 = clamp(e0 + ivec4(v[1], v[1], v[1], v[3]), 0, 255);
        return true;
    case 6:
    case 10:
        e1.rgb = ivec3(v[0], v[1], v[2]);
        e0.rgb = (e1.rgb * v[3]) >> 8;
        if (mode == 10) e0.a = v[4], e1.a = v[5];
        return true;
    case 8:
    case 12:
        if (mode == 8) v[6] = v[7] = 255;
        e0 = ivec4(v[0], v[2], v[4], v[6]), e1 = ivec4(v[1], v[3], v[5], v[7]);
        if (v[1] + v[3] + v[5] < v[0] + v[2] + v[4]) {
            ivec4 swap = e0;
            e0 = BlueContract(e1), e1 = BlueContract(swap);
        }
        return true;
    case 9:
    case 13: {
        BitTransferSigned(v[1], v[0]);
        BitTransferSigned(v[3], v[2]);
        BitTransferSigned(v[5], v[4]);
        if (mode == 13) BitTransferSigned(v[7], v[6]);
        else v[6] = 255, v[7] = 0;
        ivec4 base = ivec4(v[0], v[2], v[4], v[6]), sum = base + ivec4(v[1], v[3], v[5], v[7]);
        bool swap = v[1] + v[3] + v[5] < 0;
        e0 = clamp(swap ? BlueContract(sum) : base, 0, 255);
        e1 = clamp(swap ? BlueContract(base) : sum, 0, 255);
        return true;
    }
    }
    return false;  // HDR
}

uint Hash52(uint p) {
    p ^= p >> 15;
    p -= p << 17;
    p += p << 7;
    p += p << 4;
    p ^= p >> 5;
    p += p << 16;
    p ^= p >> 7;
    p ^= p >> 3;
    p ^= p << 6;
    p ^= p >> 17;
    return p;
}

void main() {
    const ivec2 extent = ivec2(size);
    const ivec2 foot = ivec2(format.x & 0xFFu, format.x >> 8 & 0xFFu);
    const bool srgb = (format.x >> 16) != 0u;
    const ivec2 grid = (extent + foot - 1) / foot, at = ivec2(gl_GlobalInvocationID.xy);
    if (any(greaterThanEqual(at, grid))) return;
    const int layer = int(gl_WorkGroupID.z);
    const uvec4 b = blocks[int(format.y) + (layer * grid.y + at.y) * grid.x + at.x];
    const ivec2 origin = at * foot, end = min(foot, extent - origin);

    // one colour for the whole block: void extent or error
    bool flat_ = true;
    uvec4 colour = kError;
    const uint modeBits = b.x & 0x7FFu;
    const uint mode = table[kModes + int(modeBits)];
    const bool dual = (mode & 2u) != 0u;
    const int gw = int(mode >> 2 & 15u), gh = int(mode >> 6 & 15u), weightRange = int(mode >> 10 & 15u);
    const int weights = int(mode >> 14 & 127u), weightBits = int(mode >> 21 & 127u);
    const int partitions = int(b.x >> 11 & 3u) + 1;
    int seed = 0, ccs = -1;
    ivec4 e0[4], e1[4];
    if ((modeBits & 0x1FFu) == 0x1FCu) {
        uint s0 = Get(b, 12, 13), s1 = Get(b, 25, 13), t0 = Get(b, 38, 13), t1 = Get(b, 51, 13);
        bool all_ = (s0 & s1 & t0 & t1) == 0x1FFFu;
        if ((modeBits & 0x200u) == 0u && (all_ || (s0 < s1 && t0 < t1)))
            colour = uvec4(b.z >> 8 & 255u, b.z >> 24, b.w >> 8 & 255u, b.w >> 24);
    } else if ((mode & 1u) != 0u && gw <= foot.x && gh <= foot.y && !(dual && partitions == 4)) {
        int cem[4];
        int colorStart = 17, extraBits = 0;
        if (partitions == 1) {
            cem[0] = int(Get(b, 13, 4));
        } else {
            seed = int(Get(b, 13, 10));
            colorStart = 29;
            uint cemBits = Get(b, 23, 6);
            if ((cemBits & 3u) == 0u) {
                for (int i = 0; i < partitions; i++) cem[i] = int(cemBits >> 2);
            } else {
                extraBits = 3 * partitions - 4;
                uint all_ = (cemBits >> 2) | (Get(b, 128 - weightBits - extraBits, extraBits) << 4);
                int base = int(cemBits & 3u) - 1;
                for (int i = 0; i < partitions; i++)
                    cem[i] = (base + int(all_ >> i & 1u)) * 4 + int(all_ >> (partitions + 2 * i) & 3u);
            }
        }
        int values = 0;
        for (int i = 0; i < partitions; i++) values += 2 * (cem[i] / 4 + 1);
        int colorBits = 128 - weightBits - colorStart - extraBits - (dual ? 2 : 0);
        int range = values > 18 || colorBits < 0 ? -1 : int(table[kColorRange + values / 2 * 129 + colorBits]);
        if (range >= 4) {
            if (dual) ccs = int(Get(b, 128 - weightBits - extraBits - 2, 2));
            DecodeSequence(b, colorStart, values, range, kColor + 256 * range);
            flat_ = false;
            for (int p = 0, k = 0; p < partitions; p++) {
                if (!DecodeEndpoints(cem[p], k, e0[p], e1[p])) flat_ = true;
                k += 2 * (cem[p] / 4 + 1);
            }
        }
    }
    if (flat_) {
        for (int y = 0; y < end.y; y++)
            for (int x = 0; x < end.x; x++) Store(ivec3(origin + ivec2(x, y), layer), colour);
        return;
    }

    DecodeSequence(bitfieldReverse(b.wzyx), 0, weights, weightRange, kWeight + 32 * weightRange);

    // the partition's planes: a, b, c, d of the spec as x, y factors and offsets
    ivec4 px = ivec4(0), py = ivec4(0), po = ivec4(0);
    if (partitions > 1) {
        int s = seed + (partitions - 1) * 1024;
        uint rnum = Hash52(uint(s));
        int sh1 = (s & 1) != 0 ? ((s & 2) != 0 ? 4 : 5) : (partitions == 3 ? 6 : 5);
        int sh2 = (s & 1) != 0 ? (partitions == 3 ? 6 : 5) : ((s & 2) != 0 ? 4 : 5);
        px = ivec4(rnum & 15u, rnum >> 8 & 15u, rnum >> 16 & 15u, rnum >> 24 & 15u);
        py = ivec4(rnum >> 4 & 15u, rnum >> 12 & 15u, rnum >> 20 & 15u, rnum >> 28);
        px = (px * px) >> sh1, py = (py * py) >> sh2;
        po = ivec4(rnum >> 14, rnum >> 10, rnum >> 6, rnum >> 2) & 63;
        if (foot.x * foot.y < 31) px *= 2, py *= 2;
    }
    const ivec2 step_ = (1024 + foot / 2) / (foot - 1);
    for (int y = 0; y < end.y; y++)
        for (int x = 0; x < end.x; x++) {
            int p = 0;
            if (partitions > 1) {
                ivec4 v = (px * x + py * y + po) & 63;
                if (partitions < 4) v.w = 0;
                if (partitions < 3) v.z = 0;
                if (v.x >= v.y && v.x >= v.z && v.x >= v.w) p = 0;
                else if (v.y >= v.z && v.y >= v.w) p = 1;
                else p = v.z >= v.w ? 2 : 3;
            }
            ivec2 g = (step_ * ivec2(x, y) * (ivec2(gw, gh) - 1) + 32) >> 6, f = g & 15;
            int w11 = (f.x * f.y + 8) >> 4, first = (g.x >> 4) + (g.y >> 4) * gw;
            const int near[4] = int[4](first, first + 1, first + gw, first + gw + 1);
            const int factor[4] = int[4](16 - f.x - f.y + w11, f.x - w11, f.y - w11, w11);
            ivec2 w = ivec2(8);  // one per plane
            for (int i = 0; i < 4; i++) {
                if (factor[i] == 0) continue;
                int n = dual ? 2 * near[i] : near[i];
                if (n < weights) w.x += int(seq[n]) * factor[i];
                if (dual && n + 1 < weights) w.y += int(seq[n + 1]) * factor[i];
            }
            w >>= 4;
            ivec4 at4 = ivec4(w.x);
            if (dual) at4[ccs] = w.y;
            ivec4 s = (e0[p] & 255) * (64 - at4) + (e1[p] & 255) * at4;
            s += srgb ? ivec4(32) : (s + 32) >> 8;
            Store(ivec3(origin + ivec2(x, y), layer), uvec4(s >> 6) & 255u);
        }
}
)";
    static const std::string image = std::string("#version 450 core\n") + source, buffer = std::string("#version 450 core\n#define TO_BUFFER\n") + source;
    return (toBuffer ? buffer : image).c_str();
}

}  // namespace port::nvn
