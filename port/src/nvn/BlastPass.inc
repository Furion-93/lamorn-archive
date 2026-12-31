// A ship that is shot down at the start of the game (nvn::Blast, launcher/Approach.cpp): the shots on their way, the ball of fire, which turns to smoke,
// glowing pieces, and its light on what is near. The ball is walked through as a cloud, up to what the depth of the world has: a ship can come out of it.
// Part of NvnGl.cpp, inside gl; over the picture of the world.
PassShader kBlast{R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float depthA; layout(location = 11) uniform float depthB; layout(location = 12) uniform float partX;
layout(location = 13) uniform float partY; layout(location = 14) uniform float atX; layout(location = 15) uniform float atY;
layout(location = 16) uniform float atZ; layout(location = 17) uniform float size; layout(location = 18) uniform float heat;
layout(location = 19) uniform float seconds; layout(location = 20) uniform float thick; layout(location = 21) uniform float wayX;
layout(location = 22) uniform float wayY; layout(location = 23) uniform float wayZ; layout(location = 24) uniform float firstX;
layout(location = 25) uniform float firstY; layout(location = 26) uniform float firstZ; layout(location = 27) uniform float nextX;
layout(location = 28) uniform float nextY; layout(location = 29) uniform float nextZ; layout(location = 30) uniform float shots;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
const vec3 kFrom = vec3(0.092, 0.385, -0.918);  // where the light behind the big ships is
float Hash(vec2 p) { return fract(52.9829189 * fract(dot(p, vec2(0.06711056, 0.00583715)))); }
float Hash3(vec3 p) { p = fract(p * vec3(0.1031, 0.1030, 0.0973)); p += dot(p, p.yxz + 33.33); return fract((p.x + p.y) * p.z); }
float Noise(vec3 p) {
    vec3 i = floor(p), f = p - i;
    f = f * f * (3.0 - 2.0 * f);
    return mix(mix(mix(Hash3(i), Hash3(i + vec3(1, 0, 0)), f.x), mix(Hash3(i + vec3(0, 1, 0)), Hash3(i + vec3(1, 1, 0)), f.x), f.y),
               mix(mix(Hash3(i + vec3(0, 0, 1)), Hash3(i + vec3(1, 0, 1)), f.x), mix(Hash3(i + vec3(0, 1, 1)), Hash3(i + vec3(1, 1, 1)), f.x), f.y), f.z);
}
vec3 Ray(vec2 at) { return vec3(rx, ry, rz) * (at.x * 2.0 - 1.0) + vec3(ux, uy, uz) * (at.y * 2.0 - 1.0) - vec3(bx, by, bz); }
float Far(vec2 at) {
    float d = textureLod(depths, at * vec2(partX, partY), 0).r;
    return d < 0.0469 ? 0.0 : d > 0.999999 ? 1e6 : depthB / (depthA + (d - 0.046875) / 0.953125 * 2.0 - 1.0);
}
vec3 Place(vec2 at) { return Ray(at) * Far(at); }  // from the eye
vec3 Nearer(vec3 a, vec3 b) { return dot(a, a) < dot(b, b) ? a : b; }
const mat3 kTurn = mat3(0.00, 0.80, 0.60, -0.80, 0.36, -0.48, -0.60, -0.48, 0.64);
float Cloud(vec3 p, out float n) {  // p: 1 is its edge. n: 0 in the creases, up to 1 on the heaps
    vec3 q = kTurn * p * 2.3 - vec3(0.0, seconds * 0.35, 0.0) + 7.0;
    float a = 0.5;
    n = 0.0;
    for (int i = 0; i < 4; i++) n += a * abs(Noise(q) * 2.0 - 1.0), q = kTurn * q * 2.13 + 3.7, a *= 0.5;  // round heaps with sharp creases between them
    return clamp((0.62 + n * 0.95 - length(p) * 1.15) * 7.0, 0.0, 1.0);
}
vec3 Fire(float t) { return vec3(0.55, 0.05, 0.02) * t + vec3(1.0, 0.34, 0.05) * t * t * 1.1 + vec3(1.0, 0.85, 0.45) * pow(t, 5.0) * 1.3; }  // dark red, orange, nearly white
float Shot(vec3 dir, vec3 head, float far) {  // two streaks side by side, 14 m long
    vec3 way = vec3(wayX, wayY, wayZ), side = normalize(cross(way, vec3(0.0, 1.0, 0.0))) * 3.2;
    float sum = 0.0;
    for (int i = 0; i < 2; i++) {
        vec3 a = head + side * (float(i) * 2.0 - 1.0);  // where ray and line come closest
        float b = dot(dir, way), e = dot(way, a), f = dot(dir, a);
        float s = clamp((b * f - e) / max(1.0 - b * b, 1e-3), -14.0, 0.0);
        vec3 near = a + way * s;
        float t = dot(near, dir), off = length(near - dir * t), wide = 0.16 + 0.0009 * t;
        if (t > 0.0 && t < far) sum += exp(-off * off / (wide * wide)) * 2.0 + 0.10 * exp(-off * 0.9);
    }
    return sum;
}
void main() {
    vec4 was = textureLod(before, pos, 0);
    vec3 c = pow(was.rgb, vec3(2.2)), ray = Ray(pos), at = vec3(atX, atY, atZ);
    float far = Far(pos), long_ = length(ray), stop = far <= 0.0 ? 0.0 : far * long_;
    vec3 dir = ray / long_, w = ray * far;
    if (heat > 0.0 && far > 0.0 && far < 1e5 && length(w - at) < size * 5.0) {  // it shines on what is near
        vec2 e = 1.0 / vec2(textureSize(before, 0));
        vec3 n = cross(Nearer(Place(pos + vec2(e.x, 0.0)) - w, w - Place(pos - vec2(e.x, 0.0))), Nearer(Place(pos + vec2(0.0, e.y)) - w, w - Place(pos - vec2(0.0, e.y))));
        n /= max(length(n), 1e-9);
        n *= dot(n, dir) > 0.0 ? -1.0 : 1.0;
        vec3 to = at - w;
        float away = length(to);
        c += vec3(1.0, 0.42, 0.13) * heat * 0.30 * (0.25 + 0.75 * max(dot(n, to / max(away, 1e-3)), 0.0)) / (1.0 + away * away / (size * size)) * (1.0 - smoothstep(size * 3.5, size * 5.0, away));
    }
    float middle = dot(at, dir), off = length(at - dir * middle), reach = size * 1.25;
    if (size > 0.0 && off < reach) {
        float half_ = sqrt(reach * reach - off * off), from = max(middle - half_, 0.5), to = min(middle + half_, stop);
        const int kSteps = 40;
        float each = 2.0 * half_ / float(kSteps), through = 1.0, t = from + each * Hash(gl_FragCoord.xy);
        vec3 sum = vec3(0.0);
        for (int i = 0; i < kSteps && t < to && through > 0.02; i++, t += each) {
            vec3 p = (dir * t - at) / size;
            float n, none, d = Cloud(p, n);
            if (d <= 0.0) continue;
            float lit = clamp(d - Cloud(p + kFrom * 0.16, none) + 0.25, 0.0, 1.0);
            float glow = clamp(heat * 1.45 - (n - 0.12) * 2.1 - 0.4 * (1.0 - heat) * Noise(p * 1.7 + 11.0), 0.0, 1.15);  // the heaps cool first
            vec3 seen = vec3(0.020, 0.021, 0.026) + vec3(0.30, 0.36, 0.42) * lit * lit * 0.55 + Fire(glow);
            float a = 1.0 - exp(-d * thick * each / size * 14.0);
            sum += seen * a * through;
            through *= 1.0 - a;
        }
        c = c * through + sum;
    }
    if (size > 0.0 && heat > 0.02 && thick > 0.9)  // pieces that fly out and glow
        for (int i = 0; i < 24; i++) {
            float k = float(i);
            vec3 out_ = normalize(vec3(Hash3(vec3(k, 3.0, 1.0)), Hash3(vec3(k, 17.0, 2.0)) * 1.1, Hash3(vec3(k, 41.0, 3.0))) - 0.5);
            vec3 piece = at + out_ * size * (1.1 + 1.3 * Hash3(vec3(k, 59.0, 4.0))) * (1.0 - exp(-seconds * 2.6)) - vec3(0.0, 6.0 * seconds * seconds, 0.0);
            float along = dot(piece, dir), o = length(piece - dir * along), wide = 0.10 + 0.22 * Hash3(vec3(k, 71.0, 5.0)) + 0.0006 * along;
            if (along > 0.0 && along < stop) c += Fire(heat) * (exp(-o * o / (wide * wide)) * 1.6 + 0.02 / (1.0 + o * o * 3.0));
        }
    if (shots > 0.0) {
        float s = Shot(dir, vec3(firstX, firstY, firstZ), stop) + (shots > 1.5 ? Shot(dir, vec3(nextX, nextY, nextZ), stop) : 0.0);
        c += vec3(0.16, 0.85, 1.0) * s + vec3(0.8, 0.9, 1.0) * s * s * 0.25;
    }
    color = vec4(clamp(pow(max(c, vec3(0.0)), vec3(1.0 / 2.2)) + (Hash(gl_FragCoord.xy) - 0.5) / 255.0, 0.0, 1.0), was.a);
})"};
void Blast(GpuState& g, const BlastCmd& c) {
    static OverWorld pass{kBlast, "no ship that is shot down"};
    const auto& b = c.blast;
    const float* const eye = c.view.eye;
    if (b.size <= 0 && b.shots <= 0) return;
    pass.Draw(g, c.view, {b.place[0] - eye[0], b.place[1] - eye[1], b.place[2] - eye[2], b.size, b.heat, b.seconds, b.thick, b.way[0], b.way[1], b.way[2],
                          b.shot[0][0] - eye[0], b.shot[0][1] - eye[1], b.shot[0][2] - eye[2], b.shot[1][0] - eye[0], b.shot[1][1] - eye[1], b.shot[1][2] - eye[2], (float)b.shots});
}
