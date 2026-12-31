// Packs RGBA8 texels into BC7 or BC5 (setting "Texture Memory"): graphics cards of PCs have no ASTC, so the title's
// textures lie there as RGBA8, 500 to 770 MiB per room. Packed again they take a quarter of it.
// BC7 modes tried: 6 for every block; then, unless that is good enough, 1 (two lines, blocks without alpha) and 4 / 5 with
// the one channel on its own that the others tell least about. Measured on the 330 textures of a room of the Volt Forge and of
// Fury Green against their decoded ASTC: 48 dB on average, 31 dB for the worst (four unrelated masks full of noise). All modes, splits
// and channels gain 0.3 dB and take 2.4 times as long. BC5 is for normal maps, which only show red and alpha.
#include "NvnInternal.h"

namespace port::nvn {

const char* BcShader() {
    return R"(#version 450 core
layout(local_size_x = 8, local_size_y = 8) in;
layout(std430, binding = 12) readonly buffer Texels { uint texels[]; };
layout(std430, binding = 13) writeonly buffer Packed { uvec4 packed_[]; };
layout(location = 0) uniform uvec2 size;
layout(location = 1) uniform uvec2 format;  // x: 5 or 7 (BC5, BC7), y: the first block in packed_
layout(location = 2) uniform uint first;     // texel in texels

// two subsets: bit i set: texel i belongs to the second one. The first 16 of the 64 splits:
// more find 0.03 dB; the second subset's anchor is texel 15 in all of them
const uint kPartition[16] = uint[16](
    0xCCCCu, 0x8888u, 0xEEEEu, 0xECC8u, 0xC880u, 0xFEECu, 0xFEC8u, 0xEC80u,
    0xC800u, 0xFFECu, 0xFE80u, 0xE800u, 0xFFE8u, 0xFF00u, 0xFFF0u, 0xF000u);
const int kAnchor = 15, kSplits = 16;
const float kEnough = 16.0;  // squared error of a block below which nothing else is tried
const float kW2[4] = float[4](0.0, 21.0, 43.0, 64.0);
const float kW3[8] = float[8](0.0, 9.0, 18.0, 27.0, 37.0, 46.0, 55.0, 64.0);
const float kW4[16] = float[16](0.0, 4.0, 9.0, 13.0, 17.0, 21.0, 26.0, 30.0, 34.0, 38.0, 43.0, 47.0, 51.0, 55.0, 60.0, 64.0);

vec4 px[16];
uvec4 best;
float bestError = 1e30;
bool opaque = false;

uvec4 block;
int at = 0;
void Put(uint v, int count) {
    int word = at >> 5, shift = at & 31;
    block[word] |= v << shift;
    if (shift + count > 32) block[word + 1] |= v >> (32 - shift);
    at += count;
}
void Keep(float error) {
    if (error < bestError) bestError = error, best = block;
}

float Weight(int bits, int i) { return bits == 2 ? kW2[i] : bits == 3 ? kW3[i] : kW4[i]; }

// The line through the texels of `set` that leaves the least error, as its two ends; only the channels in `use` count
void Line(uint set, vec4 use, out vec4 a, out vec4 b) {
    vec4 mean = vec4(0.0);
    float n = 0.0;
    for (int i = 0; i < 16; i++)
        if ((set >> i & 1u) != 0u) mean += px[i], n += 1.0;
    mean = mean / n * use;
    mat4 c = mat4(0.0);
    for (int i = 0; i < 16; i++)
        if ((set >> i & 1u) != 0u) {
            vec4 d = px[i] * use - mean;
            c += outerProduct(d, d);
        }
    vec4 size_ = vec4(c[0][0], c[1][1], c[2][2], c[3][3]);
    int widest = size_.x >= size_.y ? 0 : 1;
    if (size_.z > size_[widest]) widest = 2;
    if (size_.w > size_[widest]) widest = 3;
    vec4 axis = c[widest];
    for (int k = 0; k < 4; k++) {
        vec4 next = c * axis;
        float m = max(max(abs(next.x), abs(next.y)), max(abs(next.z), abs(next.w)));
        if (m < 1e-6) break;
        axis = next / m;
    }
    float l = dot(axis, axis);
    if (l < 1e-6) {
        a = b = mean;
        return;
    }
    axis /= sqrt(l);
    float lo = 1e9, hi = -1e9;
    for (int i = 0; i < 16; i++)
        if ((set >> i & 1u) != 0u) {
            float t = dot(px[i] * use - mean, axis);
            lo = min(lo, t), hi = max(hi, t);
        }
    a = clamp(mean + axis * lo, 0.0, 255.0), b = clamp(mean + axis * hi, 0.0, 255.0);
}

int index[16];
// The nearest step between a and b for each texel of `set`; the sum of the squared errors
float Assign(uint set, vec4 use, vec4 a, vec4 b, int bits) {
    vec4 d = (b - a) * use;
    float l = dot(d, d), error = 0.0;
    float steps = float((1 << bits) - 1);
    for (int i = 0; i < 16; i++) {
        if ((set >> i & 1u) == 0u) continue;
        float t = l > 0.0 ? clamp(dot((px[i] - a) * use, d) / l, 0.0, 1.0) : 0.0;
        int k = int(t * steps + 0.5);
        index[i] = k;
        vec4 e = (floor((a * (64.0 - Weight(bits, k)) + b * Weight(bits, k) + 32.0) / 64.0) - px[i]) * use;
        error += dot(e, e);
    }
    return error;
}
// The ends that suit the steps chosen best (least squares)
bool Refine(uint set, int bits, inout vec4 a, inout vec4 b) {
    float aa = 0.0, ab = 0.0, bb = 0.0;
    vec4 ax = vec4(0.0), bx = vec4(0.0);
    for (int i = 0; i < 16; i++)
        if ((set >> i & 1u) != 0u) {
            float w = Weight(bits, index[i]) / 64.0, v = 1.0 - w;
            aa += v * v, ab += v * w, bb += w * w;
            ax += v * px[i], bx += w * px[i];
        }
    float det = aa * bb - ab * ab;
    if (abs(det) < 1e-4) return false;
    a = clamp((ax * bb - bx * ab) / det, 0.0, 255.0), b = clamp((bx * aa - ax * ab) / det, 0.0, 255.0);
    return true;
}

// ---- ends as BC7 stores them
uvec4 Quant(vec4 v, int bits) { return uvec4(v * float((1 << bits) - 1) / 255.0 + 0.5); }
vec4 Expand(uvec4 q, int bits) { return vec4(q << (8 - bits) | q >> (2 * bits - 8)); }
// with one more low bit that all channels share
uvec4 QuantShared(vec4 v, int bits, uint p) {  // of bits + 1 bits
    const float top = float((2 << bits) - 1);
    return uvec4(clamp(floor((v * top / 255.0 - float(p)) / 2.0 + 0.5), vec4(0.0), vec4(float((1 << bits) - 1)))) * 2u + p;
}

void WriteIndices(int bits, uint anchors) {
    for (int i = 0; i < 16; i++) Put(uint(index[i]), (anchors >> i & 1u) != 0u ? bits - 1 : bits);
}
void Turn(uint set, int bits) {
    for (int i = 0; i < 16; i++)
        if ((set >> i & 1u) != 0u) index[i] = (1 << bits) - 1 - index[i];
}

void Mode6() {
    vec4 a, b;
    Line(0xFFFFu, vec4(1.0), a, b);
    for (int round_ = 0; round_ < 2; round_++) {
        uvec4 qa, qb;
        float ea = 1e30, eb = 1e30;
        for (uint p = (opaque ? 1u : 0u); p < 2u; p++) {
            uvec4 x = QuantShared(a, 7, p), y = QuantShared(b, 7, p);
            vec4 dx = vec4(x) - a, dy = vec4(y) - b;
            if (dot(dx, dx) < ea) ea = dot(dx, dx), qa = x;
            if (dot(dy, dy) < eb) eb = dot(dy, dy), qb = y;
        }
        float error = Assign(0xFFFFu, vec4(1.0), vec4(qa), vec4(qb), 4);
        if (error < bestError) {
            int keep[16] = index;
            if (index[0] >= 8) {
                uvec4 t = qa;
                qa = qb, qb = t;
                Turn(0xFFFFu, 4);
            }
            block = uvec4(0u), at = 0;
            Put(1u << 6, 7);
            for (int c = 0; c < 4; c++) Put(qa[c] >> 1, 7), Put(qb[c] >> 1, 7);
            Put(qa.x & 1u, 1), Put(qb.x & 1u, 1);
            WriteIndices(4, 1u);
            Keep(error);
            index = keep;
        }
        if (round_ == 1 || !Refine(0xFFFFu, 4, a, b)) return;
    }
}

vec4 Swap(vec4 v, int rotation) { return rotation == 0 ? v : rotation == 1 ? v.agbr : rotation == 2 ? v.rabg : v.rgab; }

// Modes 4 and 5: one channel on its own
void Mode45(int rotation) {
    vec4 original[16] = px;
    for (int i = 0; i < 16; i++) px[i] = Swap(px[i], rotation);
    const vec4 rgb = vec4(1.0, 1.0, 1.0, 0.0), alpha = vec4(0.0, 0.0, 0.0, 1.0);
    vec4 a, b;
    Line(0xFFFFu, rgb, a, b);
    float lo = 255.0, hi = 0.0;
    for (int i = 0; i < 16; i++) lo = min(lo, px[i].a), hi = max(hi, px[i].a);
    for (int kind = 0; kind < 3; kind++) {  // mode 5, mode 4 with 2 bits for the colour, mode 4 with 3
        const int colourBits = kind == 0 ? 7 : 5, alphaBits = kind == 0 ? 8 : 6, ci = kind == 2 ? 3 : 2, ai = kind == 1 ? 3 : 2;
        vec4 x = a, y = b, sx = vec4(lo), sy = vec4(hi);
        float colourError = 1e30, alphaError = 1e30;
        uvec4 qa, qb, qx, qy;
        int colour[16], single[16];
        for (int round_ = 0; round_ < 2; round_++) {
            uvec4 m = Quant(x, colourBits), n = Quant(y, colourBits);
            float e = Assign(0xFFFFu, rgb, Expand(m, colourBits), Expand(n, colourBits), ci);
            if (e < colourError) colourError = e, qa = m, qb = n, colour = index;
            if (round_ == 1 || !Refine(0xFFFFu, ci, x, y)) break;
        }
        for (int round_ = 0; round_ < 2; round_++) {
            uvec4 m = Quant(sx, alphaBits), n = Quant(sy, alphaBits);
            float e = Assign(0xFFFFu, alpha, Expand(m, alphaBits), Expand(n, alphaBits), ai);
            if (e < alphaError) alphaError = e, qx = m, qy = n, single = index;
            if (round_ == 1 || !Refine(0xFFFFu, ai, sx, sy)) break;
        }
        if (colourError + alphaError >= bestError) continue;
        index = colour;
        if (index[0] >= 1 << (ci - 1)) {
            uvec4 t = qa;
            qa = qb, qb = t;
            Turn(0xFFFFu, ci);
            colour = index;
        }
        index = single;
        if (index[0] >= 1 << (ai - 1)) {
            uvec4 t = qx;
            qx = qy, qy = t;
            Turn(0xFFFFu, ai);
            single = index;
        }
        block = uvec4(0u), at = 0;
        if (kind == 0) Put(1u << 5, 6), Put(uint(rotation), 2);
        else Put(1u << 4, 5), Put(uint(rotation), 2), Put(uint(kind - 1), 1);
        for (int c = 0; c < 3; c++) Put(qa[c], colourBits), Put(qb[c], colourBits);
        Put(qx.a, alphaBits), Put(qy.a, alphaBits);
        index = kind == 2 ? single : colour;
        WriteIndices(2, 1u);
        index = kind == 2 ? colour : single;
        WriteIndices(kind == 0 ? 2 : 3, 1u);
        Keep(colourError + alphaError);
    }
    px = original;
}

// The channel that the others tell least about, among the first `count`: the one to store on its own. As a rotation: 0 is alpha
int Loner(int count) {
    vec4 mean = vec4(0.0);
    for (int i = 0; i < 16; i++) mean += px[i];
    mean /= 16.0;
    mat4 c = mat4(0.0);
    for (int i = 0; i < 16; i++) {
        vec4 d = px[i] - mean;
        c += outerProduct(d, d);
    }
    int found = 0;
    float most = -1.0;
    for (int i = 0; i < count; i++) {
        float told = 0.0;
        for (int j = 0; j < count; j++)
            if (j != i && c[j][j] > 0.0) told = max(told, c[i][j] * c[i][j] / c[j][j]);
        if (c[i][i] - told > most) most = c[i][i] - told, found = i;
    }
    return found == 3 ? 0 : found + 1;
}

// What a line through each half would leave, roughly: the sum of the squares without the largest axis
float Rest(uint set) {
    vec3 mean = vec3(0.0);
    float n = 0.0;
    for (int i = 0; i < 16; i++)
        if ((set >> i & 1u) != 0u) mean += px[i].rgb, n += 1.0;
    mean /= n;
    vec3 xx = vec3(0.0), xy = vec3(0.0);
    for (int i = 0; i < 16; i++)
        if ((set >> i & 1u) != 0u) {
            vec3 d = px[i].rgb - mean;
            xx += d * d, xy += d * d.yzx;
        }
    vec3 axis = xx.x >= xx.y && xx.x >= xx.z ? vec3(xx.x, xy.x, xy.z) : xx.y >= xx.z ? vec3(xy.x, xx.y, xy.y) : vec3(xy.z, xy.y, xx.z);
    mat3 c = mat3(xx.x, xy.x, xy.z, xy.x, xx.y, xy.y, xy.z, xy.y, xx.z);
    axis = c * axis;
    axis /= max(max(abs(axis.x), abs(axis.y)), max(abs(axis.z), 1e-6));
    axis = c * axis;
    float l = dot(axis, axis);
    return xx.x + xx.y + xx.z - (l > 0.0 ? dot(axis, c * axis) / l : 0.0);
}

// Mode 1: two lines, no alpha
void Mode1(int split) {
    const uint second = kPartition[split];
    const vec4 rgb = vec4(1.0, 1.0, 1.0, 0.0);
    uvec4 q[4];
    int all_[16];
    float error = 0.0;
    for (int s = 0; s < 2; s++) {
        const uint set = s == 0 ? ~second & 0xFFFFu : second;
        vec4 a, b;
        Line(set, rgb, a, b);
        float own = 1e30;
        for (int round_ = 0; round_ < 2; round_++) {
            float before = 1e30;
            uvec4 x, y;
            for (uint p = 0u; p < 2u; p++) {
                uvec4 m = QuantShared(a, 6, p), n = QuantShared(b, 6, p);
                vec3 dm = Expand(m, 7).rgb - a.rgb, dn = Expand(n, 7).rgb - b.rgb;
                float e = dot(dm, dm) + dot(dn, dn);
                if (e < before) before = e, x = m, y = n;
            }
            float e = Assign(set, rgb, Expand(x, 7), Expand(y, 7), 3);
            if (e < own) {
                own = e, q[2 * s] = x, q[2 * s + 1] = y;
                for (int i = 0; i < 16; i++)
                    if ((set >> i & 1u) != 0u) all_[i] = index[i];
            }
            if (round_ == 1 || !Refine(set, 3, a, b)) break;
        }
        error += own;
    }
    if (error >= bestError) return;
    index = all_;
    for (int s = 0; s < 2; s++)
        if (index[s == 0 ? 0 : kAnchor] >= 4) {
            uvec4 t = q[2 * s];
            q[2 * s] = q[2 * s + 1], q[2 * s + 1] = t;
            Turn(s == 0 ? ~second & 0xFFFFu : second, 3);
        }
    block = uvec4(0u), at = 0;
    Put(2u, 2), Put(uint(split), 6);
    for (int c = 0; c < 3; c++)
        for (int k = 0; k < 4; k++) Put(q[k][c] >> 1, 6);
    Put(q[0].x & 1u, 1), Put(q[2].x & 1u, 1);
    WriteIndices(3, 1u | 1u << kAnchor);
    Keep(error);
}

uvec2 Channel(int c) {  // BC4
    float lo = 255.0, hi = 0.0;
    for (int i = 0; i < 16; i++) lo = min(lo, px[i][c]), hi = max(hi, px[i][c]);
    float least = 1e30, x = hi, y = lo;
    uvec2 result = uvec2(0u);
    for (int round_ = 0; round_ < 2; round_++) {
        float a = floor(x + 0.5), b = floor(y + 0.5);
        if (a < b) { float t = a; a = b, b = t; }
        float error = 0.0, aa = 0.0, ab = 0.0, bb = 0.0, ax = 0.0, bx = 0.0;
        block = uvec4(0u), at = 0;
        Put(uint(a), 8), Put(uint(b), 8);
        for (int i = 0; i < 16; i++) {
            float v = px[i][c];
            int k = a > b ? int(clamp((a - v) / (a - b), 0.0, 1.0) * 7.0 + 0.5) : 0;
            float w = float(k) / 7.0, e = a + (b - a) * w - v;
            error += e * e;
            aa += (1.0 - w) * (1.0 - w), ab += (1.0 - w) * w, bb += w * w, ax += (1.0 - w) * v, bx += w * v;
            Put(k == 0 ? 0u : k == 7 ? 1u : uint(k + 1), 3);
        }
        if (error < least) least = error, result = block.xy;
        float det = aa * bb - ab * ab;
        if (abs(det) < 1e-4) break;
        x = clamp((ax * bb - bx * ab) / det, 0.0, 255.0), y = clamp((bx * aa - ax * ab) / det, 0.0, 255.0);
    }
    return result;
}

void main() {
    const ivec2 extent = ivec2(size), grid = (extent + 3) / 4, me = ivec2(gl_GlobalInvocationID.xy);
    if (any(greaterThanEqual(me, grid))) return;
    const int layer = int(gl_WorkGroupID.z);
    bool same = true;
    float lowest = 255.0;
    for (int i = 0; i < 16; i++) {
        const ivec2 p = min(me * 4 + ivec2(i & 3, i >> 2), extent - 1);
        px[i] = floor(unpackUnorm4x8(texels[int(first) + (layer * extent.y + p.y) * extent.x + p.x]) * 255.0 + 0.5);
        same = same && px[i] == px[0];
        lowest = min(lowest, px[i].a);
    }
    const uint to = format.y + uint((layer * grid.y + me.y) * grid.x + me.x);
    if (format.x == 5u) {
        packed_[to] = uvec4(Channel(0), Channel(3));
        return;
    }
    opaque = lowest == 255.0;
    Mode6();
    if (!same && bestError > kEnough) {
        if (opaque) {
            float least = 1e30;
            int split = 0;
            for (int p = 0; p < kSplits; p++) {
                float r = Rest(kPartition[p]) + Rest(~kPartition[p] & 0xFFFFu);
                if (r < least) least = r, split = p;
            }
            Mode1(split);
        }
        Mode45(Loner(opaque ? 3 : 4));
    }
    packed_[to] = best;
}
)";
}

}  // namespace port::nvn
