// The land and its shadows for the passes over the picture. The shader has `heights` (daytime::Relief: the height, how sure it is) and Middle(), `depths` with partX, partY,
// depthA, depthB, and the axes of the picture rx .. bz
#define LAND_GLSL R"(float Land(vec2 at) {  // the height there, between the middles of four cells
    vec2 p = at / 6.0 - 0.5, c = floor(p), f = p - c;
    vec4 h = textureGather(heights, (c + 1.0) / 256.0);  // over the edge it begins again, as the cells do
    return mix(mix(h.w, h.z, f.x), mix(h.x, h.y, f.x), f.y);
}
float Sure(vec2 at) {
    vec2 p = at / 6.0 - 0.5, c = floor(p), f = p - c;
    vec4 h = textureGather(heights, (c + 1.0) / 256.0, 1);
    return smoothstep(0.0, 1.0, mix(mix(h.w, h.z, f.x), mix(h.x, h.y, f.x), f.y));
}
float Lit(vec3 from, vec3 to) {  // how much of a light in that direction gets there
    float level = max(length(to.xz), 0.02), open = 1.0, r = 8.0, y = from.y + 1.0;  // r: meters over the ground; the first cells are the place itself
    vec2 way = to.xz / level;
    way = mix(vec2(-1.0), vec2(1.0), greaterThanEqual(way, vec2(0.0))) * max(abs(way), vec2(1e-5));
    float rise = to.y / level;
    vec2 ahead = step(0.0, way);
    // from one line between the middles of the cells to the next: between them the land has no higher point. Longer steps passed over single rocks, whose
    // shadows were rows of patches. Where all of a block is too low for it, over the whole block at once
    for (int i = 0; i < 260; i++) {
        vec2 at = from.xz + way * r, p = at / 6.0 - 0.5, inside = p + way * 0.004;
        if (max(abs(at.x - Middle().x), abs(at.y - Middle().y)) > 750.0) break;
        open = min(open, (y + rise * r - Land(at)) / (0.8 + r * 0.03) + 0.5);
        if (open <= 0.0) return 0.0;
        vec2 block = floor(inside / 8.0), far = ((block + ahead) * 8.0 - p) / way, next = (floor(inside) + ahead - p) / way;
        float over = max(min(far.x, far.y), 0.0) * 6.0;
        bool low = (y + rise * r - texelFetch(heights, ivec2(block) & 31, 3).r) / (0.8 + (r + over) * 0.03) + 0.5 >= open;
        r += max(low ? over : min(next.x, next.y) * 6.0, 0.02);
    }
    return smoothstep(0.0, 1.0, open);
}
vec3 Place(vec2 at) {  // from her eye to what is seen there
    float d = textureLod(depths, at * vec2(partX, partY), 0).r;
    vec2 p = at * 2.0 - 1.0;
    return (vec3(rx, ry, rz) * p.x + vec3(ux, uy, uz) * p.y - vec3(bx, by, bz)) * depthB / (depthA + clamp((d - 0.046875) / 0.953125, 0.0, 1.0) * 2.0 - 1.0);
}
float Near(vec3 from, vec3 to) {  // the same for what is smaller than the cells: along the depth of the picture, a few meters far
    // something thin lies between two steps: four pixels take turns (Shared), and what is left becomes grain, not a comb
    ivec2 at4 = ivec2(gl_FragCoord.xy);
    float turn = float((at4.x & 1) * 2 ^ (at4.y & 1) * 3) + fract(52.9829189 * fract(dot(vec2(at4 >> 1), vec2(0.06711056, 0.00583715))));
    float open = 1.0, r = 0.12 * pow(1.12, turn * 0.25);
    vec3 right = vec3(rx, ry, rz), up = vec3(ux, uy, uz), back = vec3(bx, by, bz);
    float rr = dot(right, right), uu = dot(up, up);
    for (int i = 0; i < 40; i++) {
        vec3 p = from + to * r;
        float z = -dot(p, back);  // before her
        if (z < 0.3) break;
        vec2 at = vec2(dot(p, right) / rr, dot(p, up) / uu) / z;
        if (max(abs(at.x), abs(at.y)) > 1.0) break;
        float d = textureLod(depths, (at * 0.5 + 0.5) * vec2(partX, partY), 0).r;
        if (d > 0.0469) {
            float there = depthB / (depthA + (d - 0.046875) / 0.953125 * 2.0 - 1.0), behind = z - there, soft = 0.03 + r * 0.05;
            if (behind > 0.0 && behind < 0.7 + r * 0.35) open = min(open, 1.0 - smoothstep(0.0, soft, behind - 0.035 - z * 0.003) * (1.0 - smoothstep(6.0, 11.0, r)));
        }
        if (open <= 0.0) break;
        r *= 1.12;
    }
    return open;
}
float Shared(float open, float dist) {  // the mean of the 2 x 2 pixels that are drawn together, as far as they show the same thing
    vec2 aside = 1.0 - 2.0 * vec2(ivec2(gl_FragCoord.xy) & 1), own = vec2(open, min(dist, 1e4));
    vec2 x = own + dFdxFine(own) * aside.x, y = own + dFdyFine(own) * aside.y, xy = x + dFdyFine(x) * aside.y;
    vec3 same = step(abs(vec3(x.y, y.y, xy.y) - own.y), vec3(0.1 + own.y * 0.03));
    return clamp((own.x + dot(vec3(x.x, y.x, xy.x), same)) / (1.0 + same.x + same.y + same.z), 0.0, 1.0);
}
vec3 Nearer(vec3 a, vec3 b) { return dot(a, a) < dot(b, b) ? a : b; }  // of two neighbours the one on the same thing
)"
void BindLand(GLuint unit, float middle[2]) {
    static GLuint land = 0, sampler = 0;
    static uint32_t version = 0;
    static float at[2] = {};
    static std::vector<float> heights((size_t)(2 * daytime::Relief::kSize * daytime::Relief::kSize), 0.0f);
    const bool fresh = !land;
    if (fresh) {
        glf.CreateTextures(GL_TEXTURE_2D, 1, &land);
        glf.TextureStorage2D(land, 4, GL_RG32F, daytime::Relief::kSize, daytime::Relief::kSize);
        glf.CreateSamplers(1, &sampler);  // over the edge it begins again
        glf.SamplerParameteri(sampler, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
        glf.SamplerParameteri(sampler, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    }
    if (daytime::ReliefNow(&version, &heights, at) || fresh) {
        glf.PixelStorei(GL_UNPACK_ALIGNMENT, 4);
        glf.PixelStorei(GL_UNPACK_ROW_LENGTH, 0);
        glf.TextureSubImage2D(land, 0, 0, 0, daytime::Relief::kSize, daytime::Relief::kSize, GL_RG, GL_FLOAT, heights.data());
        // level 3 is no smaller picture of it but the highest point of each block of 8 x 8 cells, the first ones of its neighbours too
        constexpr int kSize = daytime::Relief::kSize, kBlock = 8, kBlocks = kSize / kBlock;
        static std::vector<float> top((size_t)(2 * kBlocks * kBlocks));
        for (int z = 0; z < kBlocks; z++)
            for (int x = 0; x < kBlocks; x++) {
                float most = daytime::Relief::kNone;
                for (int k = 0; k <= kBlock; k++)
                    for (int i = 0; i <= kBlock; i++) most = std::max(most, heights[(size_t)(2 * (((z * kBlock + k) % kSize) * kSize + (x * kBlock + i) % kSize))]);
                top[(size_t)(2 * (z * kBlocks + x))] = most;
            }
        glf.TextureSubImage2D(land, 3, 0, 0, kBlocks, kBlocks, GL_RG, GL_FLOAT, top.data());
    }
    middle[0] = at[0], middle[1] = at[1];
    glf.BindTextureUnit(unit, land);
    glf.BindSampler(unit, sampler);
}
// The zones of Sol Valley (port/Zones.h), for the passes that come after theirs too. The shader has `more` and kZonesAt, where ZoneNumbers stand in it
#define ZONES_GLSL R"(float OfZones(int i) { return texelFetch(more, ivec2(kZonesAt + i, 0), 0).r; }
float Share(int zone, vec2 at, float ragged) {
    vec4 z = vec4(OfZones(zone * 4), OfZones(zone * 4 + 1), OfZones(zone * 4 + 2), OfZones(zone * 4 + 3));
    float t = (z.w - length(at - z.xy)) / (z.w - z.z);  // 0 to 1 between the two
    // the edge: first in patches, which grow together. What is far over an edge has none
    return smoothstep(0.0, 0.16, clamp(t, -1.0, 2.0) * 1.16 - ragged) * step(0.0, t);
}
vec3 Shares(vec2 at, float ragged) { return vec3(Share(0, at, ragged), Share(1, at, ragged), Share(2, at, ragged)); }
vec3 HerZones() {  // how much she is in each, 1 at most in all
    vec3 s = vec3(OfZones(12), OfZones(13), OfZones(14));
    return s / max(s.x + s.y + s.z, 1.0);
}
)"
// The ragged edge, with Noise and Rough of two numbers
#define ZONES_EDGE_GLSL R"(float Ragged(vec2 at, float dist) { return clamp((Rough(at * 0.006, 4) * 0.6 + Noise(at * 0.09) * 0.25 * exp(-dist / 600.0) + 0.06 - 0.22) * 1.7, 0.0, 1.0); }
vec3 NorthernLights(vec3 dir) {
    float turn = atan(dir.x, dir.z), up = max(dir.y, 0.0);
    vec3 all = vec3(0.0);
    for (int i = 0; i < 2; i++) {
        float f = float(i), w = turn * 3.0 + f * 2.1 + 1.5 * Noise(vec2(turn * 3.0 + f * 5.0, time * 0.03)), x = up - 0.16 - 0.09 * f - 0.05 * sin(w);
        float a = x > 0.0 ? exp(-x * 9.0) : exp(x * 60.0);
        vec2 curtain = vec2(sin(turn), cos(turn)) * 26.0;
        all += a * (0.35 + 0.9 * Noise(curtain + vec2(time * 0.10, f * 9.0))) * mix(vec3(0.08, 0.80, 0.46), vec3(0.40, 0.18, 0.80), clamp(x * 5.0, 0.0, 1.0)) * (0.5 + 0.5 * sin(w * 1.3 + f));
    }
    return all;
}
)"
// What flies in the air there. The shader has `covers`, and the eye as ex, ey, ez
#define FLYING_GLSL R"(#define eyeAt vec3(ex, ey, ez)
// flakes or embers: cells of the air, one of them in some; those near by, in front of what is seen
float Flying(vec3 drift, vec3 dir, float far, float cell, float size, float share, vec3 move, float pixel) {
    vec3 from = mod(drift - move, 64.0) / cell;
    float all = 0.0, count = 64.0 / cell;
    vec3 ahead = step(0.0, dir), way = mix(vec3(-1.0), vec3(1.0), ahead) * max(abs(dir), vec3(1e-4)), at = floor(from);
    for (int i = 0; i < 20; i++) {
        vec3 next = (at + ahead - from) / way;
        ivec3 k = ivec3(mod(at, count)) + ivec3(0, 0, int(cell * 64.0));
        float h = Hash(k);
        if (h < share) {
            vec3 mid = at + 0.25 + 0.5 * vec3(Hash(k + ivec3(97, 0, 0)), Hash(k + ivec3(0, 97, 0)), Hash(k + ivec3(0, 0, 97))) - from;
            float along = dot(mid, dir) * cell, wide = max(size * (0.6 + 0.8 * h / share), along * pixel * 0.8), thin = size / wide;
            vec3 there = eyeAt + dir * along;
            if (texelFetch(covers, ivec2(floor(there.xz)) & 63, 0).r > there.y) along = -1.0;  // under a roof
            if (along > 0.5 && along < far) all += smoothstep(1.0, 0.3, length(mid * cell - dir * along) / wide) * min(thin * thin, 1.0) * smoothstep(0.5, 1.2, along) * (1.0 - smoothstep(10.0, 18.0 * cell, along));
        }
        if (next.x < next.y && next.x < next.z) at.x += way.x > 0.0 ? 1.0 : -1.0;
        else if (next.y < next.z) at.y += way.y > 0.0 ? 1.0 : -1.0;
        else at.z += way.z > 0.0 ? 1.0 : -1.0;
    }
    return min(all, 1.0);
}
)"
constexpr int kZoneNumbers = 16;
void ZoneNumbers(const zones::Shown& z, float* to) {
    static_assert(sizeof(zones::kPlaces) == 12 * sizeof(float));
    std::memcpy(to, zones::kPlaces, sizeof(zones::kPlaces));
    for (int i = 0; i < 3; i++) to[12 + i] = z.eye[i] * z.amount;
    to[15] = z.amount;
}
PassShader kSky{R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(binding = 2) uniform sampler2D heights;  // daytime::Relief: the height, how sure it is
layout(binding = 3) uniform sampler2D more;  // numbers that have no room below: how much the weather hides of the sun, how wet the ground is
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float depthA; layout(location = 11) uniform float depthB;
layout(location = 12) uniform float partX; layout(location = 13) uniform float partY;
layout(location = 14) uniform float sunX; layout(location = 15) uniform float sunY; layout(location = 16) uniform float sunZ;
layout(location = 17) uniform float amount; layout(location = 18) uniform float time;
layout(location = 19) uniform float groundR; layout(location = 20) uniform float groundG; layout(location = 21) uniform float groundB;
layout(location = 22) uniform float skyR; layout(location = 23) uniform float skyG; layout(location = 24) uniform float skyB;
layout(location = 25) uniform float dusk; layout(location = 26) uniform float night;
layout(location = 27) uniform float ex; layout(location = 28) uniform float ey; layout(location = 29) uniform float ez;
layout(location = 30) uniform float midX; layout(location = 31) uniform float midZ;  // of the heights
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
float Hash(ivec3 p) {
    uvec3 q = uvec3(p) * uvec3(1597334673u, 3812015801u, 2798796415u);
    uint n = (q.x ^ q.y ^ q.z) * 1597334673u;
    return float(n >> 8) * (1.0 / 16777216.0);
}
float Noise(vec2 p) {
    vec2 c = floor(p), f = p - c;
    ivec3 i = ivec3(c, 0);
    f = f * f * (3.0 - 2.0 * f);
    return mix(mix(Hash(i), Hash(i + ivec3(1, 0, 0)), f.x), mix(Hash(i + ivec3(0, 1, 0)), Hash(i + ivec3(1, 1, 0)), f.x), f.y);
}
vec3 Stars(vec3 dir, float pixel) {  // on the faces of a cube, one cell in six has one
    vec3 a = abs(dir), p = a.x > a.y && a.x > a.z ? dir.yzx : a.y > a.z ? dir.zxy : dir;
    int face = (a.x > a.y && a.x > a.z ? 0 : a.y > a.z ? 1 : 2) * 2 + int(p.z > 0.0);
    vec2 at = atan(p.xy / abs(p.z)) * 70.0, cell = floor(at);
    ivec3 i = ivec3(cell, face);
    float h = Hash(i);
    if (h > 0.17) return vec3(0.0);
    vec2 to = at - cell - 0.15 - 0.7 * vec2(Hash(i + ivec3(71, 0, 9)), Hash(i + ivec3(0, 53, 17)));
    float size = max(pixel * 0.75, 0.0011) * 70.0, k = Hash(i + ivec3(5, 5, 31));
    float bright = (0.08 + 0.92 * pow(k, 6.0)) * (0.85 + 0.15 * sin(time * (1.5 + 3.0 * h) + h * 400.0));
    return mix(vec3(0.72, 0.82, 1.0), vec3(1.0, 0.86, 0.70), h * 5.8) * bright * exp(-dot(to, to) / (size * size));
}
// The face of the moon: seas, highlands, craters. Noise is turned from one octave to the next, else its cells show as squares
float Rough(vec2 p, int octaves) {
    float sum = 0.0, all = 0.0, part = 0.5;
    for (int i = 0; i < octaves; i++) {
        sum += part * Noise(p), all += part, part *= 0.5;
        p = vec2(p.x * 0.8 - p.y * 0.6, p.x * 0.6 + p.y * 0.8) * 2.03 + vec2(7.1, 3.7);
    }
    return sum / all;
}
float Craters(vec2 p, int kind) {  // the height: a bowl with a rim in some of the cells
    vec2 cell = floor(p);
    float h = 0.0;
    for (int j = -1; j <= 1; j++)
        for (int i = -1; i <= 1; i++) {
            vec2 c = cell + vec2(i, j);
            ivec3 k = ivec3(c, kind);
            if (Hash(k) > 0.38) continue;
            float wide = Hash(k + ivec3(0, 0, 1)), radius = 0.16 + 0.30 * wide * wide;
            float r = length(p - c - 0.25 - 0.5 * vec2(Hash(k + ivec3(0, 0, 2)), Hash(k + ivec3(0, 0, 3)))) / radius;
            h += radius * (smoothstep(0.3, 1.0, r) * (1.0 - smoothstep(1.0, 1.9, r)) - 0.35 * (1.0 - smoothstep(0.2, 1.0, r)));
        }
    return h;
}
float Height(vec2 p) { return 0.035 * Rough(p * 4.0 + vec2(2.0, 9.0), 4) + Craters(p * 2.3, 20) * 0.24 + Craters(p * 4.6, 40) * 0.10; }
vec3 Face(vec2 m, float texel) {  // m: 1 at its edge
    float z = sqrt(max(1.0 - dot(m, m), 0.0)), by = max(texel * 1.2, 0.02);
    vec2 p = m * 1.35 / (1.0 + 0.55 * z), o = vec2(by, 0.0);  // it is a ball: closer together at the edge
    vec2 slope = vec2(Height(p + o) - Height(p - o), Height(p + o.yx) - Height(p - o.yx)) / (2.0 * by);
    vec2 bent = vec2(Rough(p * 2.1 + vec2(8.0, 3.0), 3), Rough(p * 2.1 + vec2(1.0, 17.0), 3)) - 0.5;
    float land = smoothstep(0.36, 0.62, Rough(p * 1.35 + vec2(4.3, 1.2) + bent * 0.9, 5));
    return mix(vec3(0.36, 0.38, 0.43), vec3(0.86, 0.86, 0.82), land) * (0.93 + 0.14 * Rough(p * 7.0, 3)) * clamp(1.0 - 0.30 * dot(slope, vec2(0.8, 0.6)), 0.72, 1.18) * (0.62 + 0.38 * sqrt(z));
}
const vec3 kPainted = vec3(-0.788, 0.342, 0.512);  // found by comparing: with it the shadows below cover those of the game, also of single pillars
vec2 Middle() { return vec2(midX, midZ); }
)" LAND_GLSL R"(vec3 Round(vec3 here, vec3 n, float dist) {  // the way a rock faces, over some meters: that of its single triangles shows each of them
    vec2 texel = 1.0 / vec2(textureSize(before, 0)), wide = 0.5 / vec2(length(vec3(rx, ry, rz)), length(vec3(ux, uy, uz))) / dist;  // of the picture, for a meter
    vec3 sum = n;
    for (int i = 0; i < 16; i++) {
        float r = 7.0 * sqrt((float(i) + 0.5) / 16.0), turn = float(i) * 2.399963;
        vec2 at = pos + vec2(cos(turn), sin(turn)) * min(wide * r, vec2(0.12)), by = max(texel, wide * 0.12);
        if (min(at.x, at.y) < 0.0 || max(at.x, at.y) > 1.0) continue;
        vec3 p = Place(at), m = cross(Nearer(Place(at + vec2(by.x, 0.0)) - p, p - Place(at - vec2(by.x, 0.0))), Nearer(Place(at + vec2(0.0, by.y)) - p, p - Place(at - vec2(0.0, by.y))));
        m /= max(length(m), 1e-9);
        m *= dot(m, p) > 0.0 ? -1.0 : 1.0;
        sum += m * (1.0 - smoothstep(6.0, 12.0, length(p - here))) * max(dot(m, n), 0.0) * (1.0 - 0.5 * r / 7.0);
    }
    return sum / max(length(sum), 1e-9);
}
const int kZonesAt = 1;
)" ZONES_GLSL ZONES_EDGE_GLSL R"(void main() {
    vec4 was = textureLod(before, pos, 0);
    float d = textureLod(depths, pos * vec2(partX, partY), 0).r;
    vec2 at = pos * 2.0 - 1.0;
    vec3 ray = vec3(rx, ry, rz) * at.x + vec3(ux, uy, uz) * at.y - vec3(bx, by, bz);
    float far = length(ray);
    vec3 dir = ray / far, sun = vec3(sunX, sunY, sunZ), groundLight = vec3(groundR, groundG, groundB), skyLight = vec3(skyR, skyG, skyB);
    bool gun = d < 0.0469, back = d > 0.999999;  // as in WeatherPass.inc
    vec3 own = pow(was.rgb, vec3(2.2)), c = own;
    float grey = dot(c, vec3(0.2126, 0.7152, 0.0722)), most = max(c.r, max(c.g, c.b)), full = (most - min(c.r, min(c.g, c.b))) / max(most, 0.001);
    float toSun = max(dot(normalize(dir.xz + vec2(1e-5)), normalize(sun.xz + vec2(1e-5))), 0.0);
    vec3 to = sun.y > 0.0 ? sun : normalize(vec3(-sun.x, -sun.y, -sun.z - 0.45));  // to the sun, or at night the moon
    float dist = gun ? 1.0 : depthB / (depthA + clamp((d - 0.046875) / 0.953125, 0.0, 1.0) * 2.0 - 1.0) * far, close = 1.0;
    if (!back && !gun && dist < 90.0) close = mix(Near(dir * dist, to), 1.0, smoothstep(50.0, 90.0, dist));
    close = Shared(close, back ? 1e4 : dist);
    vec3 zones = HerZones();
    float snow = 0.0;
    float fire = smoothstep(0.25, 0.5, own.r - own.b) * smoothstep(0.75, 0.9, full) * smoothstep(0.15, 0.35, own.r);  // the glow in the ash, its embers
    if (back) {
        float clear = smoothstep(0.2, 0.55, full);  // the sky of the game is violet, its clouds are pale
        float low = exp(-max(dir.y, 0.0) * 4.5);
        c = mix(c, vec3(grey), 0.5 * night) * skyLight;
        // evening: fire where the sun goes down, violet above it, and light on the clouds from below
        c += dusk * (vec3(0.95, 0.30, 0.07) * low * (0.16 + 0.60 * toSun * toSun * toSun) + vec3(0.28, 0.06, 0.16) * 0.35 * exp(-abs(dir.y - 0.32) * 5.0));
        c += dusk * (1.0 - clear) * grey * vec3(0.55, 0.20, 0.12);
        c = mix(c, own, fire * zones.y * 0.6 * night);
        float up = smoothstep(0.0, 0.18, dir.y);
        if (night > 0.0) {
            float turn = atan(sun.y, -sun.x), cs = cos(turn), sn = sin(turn);  // the stars move as the sun does
            vec3 r = vec3(-dir.x * cs + dir.y * sn, dir.x * sn + dir.y * cs, dir.z);
            float pixel = 2.0 * length(vec3(ux, uy, uz)) / float(textureSize(before, 0).y);
            float band = dot(r, vec3(0.35, 0.62, 0.70)) * 3.4;
            band = exp(-band * band);  // a band of faint light across, like the milky way
            vec2 q = vec2(dot(r, vec3(0.94, -0.23, -0.26)) * 6.0, dot(r, vec3(0.0, -0.75, 0.66)) * 6.0);  // in the plane of the band: no seam
            float dust = 0.55 * Noise(q) + 0.3 * Noise(q * 2.3 + 5.0) + 0.15 * Noise(q * 5.1 + 9.0);
            c += night * up * (0.35 + 0.65 * clear) * (Stars(r, pixel) * (0.8 + band) + vec3(0.030, 0.034, 0.060) * band * smoothstep(0.25, 0.8, dust));
            if (zones.x > 0.0) c += night * zones.x * NorthernLights(dir) * 0.30;
            // the moon rises as the sun sets
            vec3 moon = normalize(vec3(-sun.x, -sun.y, -sun.z - 0.45)), side = normalize(cross(moon, vec3(0.0, 0.0, 1.0)));
            vec2 m = vec2(dot(dir, side), dot(dir, cross(side, moon))) / 0.042;
            float r2 = dot(m, m), ahead = dot(dir, moon);
            if (ahead > 0.0) {
                float r = sqrt(r2), texel = pixel / 0.042, edge = 1.0 - smoothstep(1.0 - texel * 0.9, 1.0 + texel * 0.9, r), out_ = max(r - 1.0, 0.0);
                if (edge > 0.0) c = mix(c, Face(m, texel), edge * night);
                c += night * vec3(0.16, 0.20, 0.32) * (0.42 * exp(-out_ * 2.2) + 0.14 * exp(-out_ * 0.35)) * (1.0 - edge);
            }
        }
        // the sun, orange and larger to the eye when it is low. By day it is not seen, as in the game: there only the clouds before it glow
        float away = length(dir - sun), red = smoothstep(0.30, 0.02, sun.y), seen = 1.0 - smoothstep(0.14, 0.30, sun.y);
        vec3 light = mix(vec3(1.0, 0.94, 0.80), vec3(1.0, 0.42, 0.12), red);
        c += light * (exp(-away * mix(26.0, 15.0, red)) * 0.55 + exp(-away * 5.0) * 0.12) * smoothstep(-0.16, 0.02, sun.y) * seen;
        c = mix(c, mix(vec3(1.0, 0.98, 0.92), mix(vec3(1.0, 0.92, 0.70), vec3(1.0, 0.62, 0.26), smoothstep(0.3, 1.0, away / 0.0275)), red), (1.0 - smoothstep(0.024, 0.0275, away)) * seen);
    } else {
        // cold and strong colours near by: lamps, crystals, shots, the bike's light. The desert has none
        float shines = smoothstep(0.10, 0.35, max(c.g, c.b) - c.r) * smoothstep(0.55, 0.75, full);
        if (!gun) {
            vec3 eye = vec3(ex, ey, ez), place = eye + dir * dist;
            float a = min(Lit(place, to), close);
            // the light painted on the land has shadows of its own, from one and the same sun: those out, ours in
            float edge = (1.0 - smoothstep(500.0, 740.0, max(abs(place.x - midX), abs(place.z - midZ)))) * Sure(place.xz);  // Relief knows no more
            vec3 kShade = vec3(0.63, 0.40, 0.35);  // measured: what the game leaves of the light
            float kSunlit = 0.38;                  // also: how light its sand is in the sun
            if (OfZones(15) > 0.0) {  // snow, ash and grass have other ones, see Snow, Ash and Grass in ZonePass.inc
                vec3 s = Shares(place.xz, Ragged(place.xz, dist)) * OfZones(15);
                s /= max(s.x + s.y + s.z, 1.0);
                float rest = 1.0 - s.x - s.y - s.z;
                kShade = rest * kShade + s.x * vec3(0.64, 0.70, 0.81) + s.y * vec3(0.63) + s.z * vec3(0.61, 0.64, 0.67);
                kSunlit = rest * kSunlit + s.x * 0.72 + s.y * 0.08 + s.z * 0.25;
                fire *= smoothstep(0.3, 0.8, s.y), snow = s.x;
            } else fire = 0.0;
            // heights every 6 m say nothing about a steep wall: it keeps its light. What stands on the ground near by, she herself, goes with the ground
            vec2 texel = 1.0 / vec2(textureSize(before, 0));
            vec3 here = dir * dist, across = Nearer(Place(pos + vec2(texel.x, 0.0)) - here, here - Place(pos - vec2(texel.x, 0.0)));
            vec3 along = Nearer(Place(pos + vec2(0.0, texel.y)) - here, here - Place(pos - vec2(0.0, texel.y))), n = cross(across, along);
            float over = place.y - Land(place.xz), stands = smoothstep(-2.0, -0.5, over) * (1.0 - smoothstep(3.0, 5.0, over)) * (1.0 - smoothstep(15.0, 30.0, dist));
            n /= max(length(n), 1e-9);
            n *= dot(n, dir) > 0.0 ? -1.0 : 1.0;
            float known = edge, steep = (1.0 - smoothstep(0.45, 0.75, abs(n.y))) * (1.0 - stands);
            edge *= max(smoothstep(0.45, 0.75, abs(n.y)), stands) * (1.0 - smoothstep(2.5, 5.0, abs(over)));  // nor about a ledge
            float b = Lit(place, kPainted), hidden = texelFetch(more, ivec2(0, 0), 0).r, strong = smoothstep(0.0, 0.07, abs(sun.y)) * (1.0 - 0.9 * hidden);
            vec3 shade = mix(kShade, vec3(0.62), max(dusk, night));
            // a slope toward the sun gets more of it than level ground, one away from it less: what the painted light has of that out, too
            vec3 slope = normalize(vec3(Land(place.xz - vec2(6.0, 0.0)) - Land(place.xz + vec2(6.0, 0.0)), 12.0, Land(place.xz - vec2(0.0, 6.0)) - Land(place.xz + vec2(0.0, 6.0))));
            float ours = clamp(dot(slope, to) / max(to.y, 0.2), 0.0, 2.0), theirs = mix(1.0, clamp(dot(slope, kPainted) / kPainted.y, 0.0, 2.0), b);
            float tilt = clamp((0.65 + 0.35 * mix(1.0, ours, strong)) / (0.65 + 0.35 * theirs), 0.7, 1.25);
            vec3 open = mix(shade, vec3(1.0), mix(0.6, 1.0, strong));  // where nothing is known of shadows: the light all the land has now
            // the painted shadow out: but nothing gets lighter than sand in the sun is. What is as light as that lies in no shadow, whatever the heights say
            vec3 undo = 1.0 / mix(kShade, vec3(1.0), b);
            float lit = dot(c * undo, vec3(0.2126, 0.7152, 0.0722));
            undo = mix(vec3(1.0), undo, clamp((max(kSunlit, grey) - grey) / max(lit - grey, 1e-5), 0.0, 1.0));
            c *= mix(open, min(mix(shade, vec3(1.0), mix(0.6, a, strong)) * mix(1.0, tilt, a) * undo, vec3(2.6)), edge);
            // a steep wall by the way it faces: light where the sun is, darker on the other side
            if (steep > 0.0) {
                n = Round(here, n, dist);
                vec3 front = place + vec3(n.x, 0.0, n.z) * 7.0;
                float sunny = max(dot(n, to), 0.0) * strong, there = known > 0.0 ? mix(1.0, Lit(front, to), known) : 1.0;
                float wall = (0.50 + 0.85 * sunny * there) / (0.50 + 0.85 * max(dot(n, kPainted), 0.0) * smoothstep(0.02, 0.12, grey));
                c *= mix(1.0, clamp(wall, 0.55, 1.7), steep * mix(0.35, 1.0, strong) * (1.0 - smoothstep(1200.0, 2600.0, dist)));
            }
            // where the sun is that of the painted light, the game's own shadows are right, and finer than any out of the heights
            c = mix(c, own, smoothstep(0.985, 0.999, dot(to, kPainted)) * (1.0 - max(dusk, night)) * (1.0 - hidden));
        }
        float distant = 1.0 - exp(-dist / 2500.0);
        shines = max(shines * exp(-dist / 90.0), gun ? 0.0 : fire);
        c = mix(c, own, shines);
        vec3 light = mix(groundLight, skyLight, distant * 0.75);
        light = mix(light, dot(light, vec3(0.2126, 0.7152, 0.0722)) * vec3(1.10, 0.96, 1.12), 0.75 * snow * dusk);  // white in the light of a low sun was the colour of sand: rose
        light = mix(light, vec3(1.0), max(shines * 0.85, gun ? 0.3 : 0.0));
        c = mix(c, mix(c, vec3(grey), 0.45) * pow(max(grey, 0.0005), -0.3) * 0.72, night * (1.0 - shines)) * light;  // what lies in shadow stays visible at night
        c += dusk * vec3(0.55, 0.20, 0.07) * distant * (0.10 + 0.40 * toSun * toSun);  // air between here and there
    }
    c = pow(max(mix(own, c, amount), vec3(0.0)), vec3(1.0 / 2.2)) + (Hash(ivec3(gl_FragCoord.xy, int(time * 60.0))) - 0.5) / 255.0;  // no bands
    color = vec4(clamp(c, 0.0, 1.0), was.a);
})"};
// The time of day in Sol Valley over the finished picture of the world, before its weather (port/DayTime.h, launcher/Weather.cpp). Part of NvnGl.cpp, inside gl.
// Sky is what lies at the very back; its own clouds stay, in another light. Everything else is dyed, except what shines by itself.
void Sky(GpuState& g, const SkyCmd& c) {
    static GLuint program = 0, copy = 0;
    static bool failed = false;
    static GLenum format = 0;
    static int w = 0, h = 0;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || !Ensure() || ScreenSkipped(g)) return;
    BindTargets(g);
    GlTexture* const t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
    const SceneDepth::Seen* const world = WorldDepth(g);
    const GLuint depth = world ? world->id : 0;
    const float* const part = world ? world->part : nullptr;
    if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || t->format.compressed || !glr.CopyImageSubData || !(g.viewportsSet & 1) || !depth || !glf.IsTexture(depth)) {
        port::LogOnce("sky", "gl: no picture for the time of day");
        return;
    }
    const float* const v = g.viewports[0];
    port::Rect r{std::max((int)v[0], 0), std::max((int)v[1], 0), 0, 0};
    r.w = std::min((int)v[2], t->desc.width - r.x), r.h = std::min((int)v[3], t->desc.height - r.y);
    if (r.w < 64 || r.h < 64) return;
    if (!program && !(program = PassProgram(kSky, "no time of day"))) return failed = true, (void)0;
    if (w != r.w || h != r.h || format != t->format.internal) {
        if (copy) glf.DeleteTextures(1, &copy);
        glf.CreateTextures(GL_TEXTURE_2D, 1, &copy);
        glf.TextureStorage2D(copy, 1, t->format.internal, r.w, r.h);
        format = t->format.internal, w = r.w, h = r.h;
    }
    glf.CopyImageSubData(t->id, GL_TEXTURE_2D, 0, r.x, r.y, 0, copy, GL_TEXTURE_2D, 0, 0, 0, 0, r.w, r.h, 1);
    InvalidateState();
    PassState();
    glf.Disable(GL_SCISSOR_TEST);
    glf.Disable(GL_FRAMEBUFFER_SRGB);
    glf.ProgramUniform1i(program, 0, 0);
    float middle[2];
    BindLand(2, middle);
    const auto& e = c.view;
    const auto& k = c.sky;
    const float values[] = {e.right[0], e.right[1], e.right[2], e.up[0], e.up[1], e.up[2], e.back[0], e.back[1], e.back[2], e.depthA, e.depthB, part[0], part[1],
                            k.sun[0], k.sun[1], k.sun[2], k.amount, k.time, k.ground[0], k.ground[1], k.ground[2], k.sky[0], k.sky[1], k.sky[2], k.dusk, k.night, e.eye[0], e.eye[1], e.eye[2], middle[0], middle[1]};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
    static GLuint more = 0;
    float others[1 + kZoneNumbers] = {k.hidden};
    ZoneNumbers(k.zones, others + 1);
    PassMore(&more, others, (int)std::size(others));
    PassDraw(program, copy, r, depth);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
