// The zones of Sol Valley over the finished picture of the world, before the time of day and the weather (port/Zones.h, launcher/Weather.cpp). Part of NvnGl.cpp,
// inside gl. The land there is sand with light and shadows painted on it: how light a place is beside sand in the sun says how much light falls on it, and that
// light goes on the snow, the ash or the grass. What is not the land (she, the bike, enemies, crystals, buildings) keeps its look: found by its colour, by the way
// it faces and, near by, by its height over the land (daytime::Relief).
PassShader kZone{R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(binding = 2) uniform sampler2D heights;  // daytime::Relief: the height, how sure it is
layout(binding = 3) uniform sampler2D more;     // four numbers of each zone: Place in port/Zones.h; then the way from the eye to her
layout(binding = 4) uniform sampler2D covers;   // weather::Cover
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float depthA; layout(location = 11) uniform float depthB;
layout(location = 12) uniform float partX; layout(location = 13) uniform float partY;
layout(location = 14) uniform float ex; layout(location = 15) uniform float ey; layout(location = 16) uniform float ez;
layout(location = 17) uniform float midX; layout(location = 18) uniform float midZ;  // of the heights
layout(location = 19) uniform float amount; layout(location = 20) uniform float time;
layout(location = 21) uniform float snowy; layout(location = 22) uniform float ashen; layout(location = 23) uniform float green;  // how much she is in each
layout(location = 24) uniform float driftX; layout(location = 25) uniform float driftY; layout(location = 26) uniform float driftZ;
layout(location = 27) uniform float night;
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
vec2 Turned(vec2 p) { return vec2(p.x * 0.8 - p.y * 0.6, p.x * 0.6 + p.y * 0.8); }
float Rough(vec2 p, int octaves) {
    float sum = 0.0, all = 0.0, part = 0.5;
    for (int i = 0; i < octaves; i++) sum += part * Noise(p), all += part, part *= 0.5, p = Turned(p) * 2.03 + vec2(7.1, 3.7);
    return sum / all;
}
float Cracks(vec2 p) {
    float sum = 0.0, part = 0.6;
    for (int i = 0; i < 4; i++) sum += part * (1.0 - abs(2.0 * Noise(p) - 1.0)), part *= 0.5, p = Turned(p) * 2.1 + 3.3;
    return sum / 1.125;
}
vec2 Middle() { return vec2(midX, midZ); }
)" LAND_GLSL R"(vec3 Closer(vec3 a, vec3 b) { return dot(a, a) < dot(b, b) ? a : b; }
float Share(int zone, vec2 at, float ragged) {
    vec4 z = vec4(texelFetch(more, ivec2(zone * 4, 0), 0).r, texelFetch(more, ivec2(zone * 4 + 1, 0), 0).r, texelFetch(more, ivec2(zone * 4 + 2, 0), 0).r, texelFetch(more, ivec2(zone * 4 + 3, 0), 0).r);
    float t = (z.w - length(at - z.xy)) / (z.w - z.z);  // 0 to 1 between the two
    // the edge: first in patches, which grow together. What is far over an edge has none
    return smoothstep(0.0, 0.16, clamp(t, -1.0, 2.0) * 1.16 - ragged) * step(0.0, t);
}
const vec3 kSun = vec3(-0.788, 0.342, 0.512);  // kPainted in SkyPass.inc
const float kSand = 0.30;                       // how light the sand of the game is in the sun
vec3 Snow(vec2 p, vec3 n, float lit, float t, float flatness, inout float glitter) {
    float fine = exp(-t / 90.0);
    vec2 q = vec2(dot(p, vec2(0.86, 0.5)), dot(p, vec2(-0.5, 0.86))) * vec2(0.16, 0.5), o = vec2(0.25, 0.0);
    float h = Rough(q, 4) * 0.9 + Rough(p * 0.05, 2) * 3.0;
    vec2 slope = vec2(Rough(q + o.xx * vec2(0.86 * 0.16, -0.5 * 0.5), 4) * 0.9 + Rough((p + o.xy) * 0.05, 2) * 3.0, Rough(q + o.xx * vec2(0.5 * 0.16, 0.86 * 0.5), 4) * 0.9 + Rough((p + o.yx) * 0.05, 2) * 3.0) - h;
    vec3 bent = normalize(n - vec3(slope.x, 0.0, slope.y) * 1.5 * exp(-t / 160.0));
    float sun = clamp(1.0 + (dot(bent, kSun) - dot(n, kSun)) * 1.5, 0.45, 1.45);  // the light of the picture has the land's own slopes already
    vec3 c = vec3(0.70, 0.76, 0.86) * (0.90 + 0.14 * Rough(p * vec2(0.7, 1.4), 3)) * mix(vec3(0.34, 0.42, 0.60) * 0.95, vec3(1.06, 0.98, 0.90), clamp(lit, 0.0, 1.15)) * mix(1.0, sun, clamp(lit * 1.3 - 0.3, 0.15, 1.0));
    float ice = smoothstep(0.60, 0.635, Rough(p * 0.021 + 3.0, 4)) * flatness;  // frozen pools
    if (ice > 0.0) {
        float lines = smoothstep(0.90, 0.99, Cracks(p * 0.17)) * fine;
        c = mix(c, (mix(vec3(0.16, 0.34, 0.48), vec3(0.34, 0.52, 0.66), Rough(p * 0.3, 3)) + lines * 0.28) * (0.45 + 0.65 * clamp(lit, 0.0, 1.1)), ice * 0.92);
    }
    glitter = step(0.9975, Hash(ivec3(floor(p * 40.0), 7))) * smoothstep(20.0, 3.0, t) * clamp(lit, 0.0, 1.0) * (1.0 - ice) * 0.35;
    return c;
}
vec3 Ash(vec2 p, float lit, float t, float flatness, inout vec3 glow) {
    vec3 c = mix(vec3(0.030, 0.026, 0.028), vec3(0.105, 0.092, 0.090), Rough(p * 0.55, 5) * 0.75 + 0.25 * Rough(p * 0.06, 3)) * (0.35 + 0.95 * lit);
    float r = Cracks(p * 0.042 + Rough(p * 0.10, 3) * 1.2), there = smoothstep(0.40, 0.58, Rough(p * 0.009 + 11.0, 3)) * flatness;  // in some fields only
    float v = smoothstep(0.85, 0.975, r) * there, crust = 0.55 + 0.9 * Rough(p * 0.9, 3) - 1.5 * smoothstep(0.52, 0.66, Cracks(p * 1.3 + 2.0) * 0.75 + 0.25 * Noise(p * 9.0)) * exp(-t / 25.0), beat = 0.85 + 0.15 * sin(time * 0.7 + p.x * 0.05);
    c *= 1.0 - 0.6 * smoothstep(0.72, 0.86, r) * there;  // burnt beside them
    glow = mix(vec3(0.70, 0.05, 0.005), vec3(1.70, 0.62, 0.09), smoothstep(0.35, 1.0, v * crust)) * smoothstep(0.03, 0.40, v * crust) * mix(1.0, 0.55 + 0.9 * Rough(p * 5.0, 3), exp(-t / 20.0)) * beat + vec3(0.50, 0.075, 0.010) * smoothstep(0.62, 0.92, r) * there * 0.14;
    return c;
}
vec3 Grass(vec3 place, vec3 n, vec3 dir, float lit, float t, float pixel, inout float much) {
    vec2 p = place.xz;
    much *= smoothstep(0.30, 0.42, Rough(p * 0.035, 4) + 0.16 * Rough(p * 0.9, 3));  // sand between
    vec3 c = mix(vec3(0.055, 0.130, 0.026), vec3(0.185, 0.240, 0.050), Rough(p * 0.35 + 7.0, 3));
    c = mix(c, vec3(0.33, 0.30, 0.11), smoothstep(0.50, 0.75, Rough(p * 0.05 + 40.0, 3)) * 0.75);  // dry
    float near = 1.0 - smoothstep(0.35, 1.0, t * pixel * 19.0);  // blades: as long as one is wider than a pixel
    float shade = 0.80 + 0.25 * Noise(p * 2.0);
    if (near > 0.0 && much > 0.03) {
        vec3 up = -dir / max(-dir.y, 0.06);
        float high = 0.36 * much * (0.55 + 0.9 * Noise(p * 0.7 + 20.0)), got = 0.28;
        vec2 wind = vec2(0.45, 0.25) * (0.5 + Noise(p * 0.15 + time * 0.8)), bend = 0.8 * vec2(Noise(p * 1.3), Noise(p * 1.3 + 50.0)) + 9.0 * vec2(Noise(p * 0.21 + 9.0), Noise(p * 0.21 + 70.0));
        for (int i = 0; i < 18; i++) {
            float f = 1.0 - float(i) / 18.0;
            vec3 q = place + up * high * f;
            vec2 at = Turned(q.xz) * 19.0 + bend;
            at.x += 7.0 * Hash(ivec3(0, int(floor(at.y)), 5));  // no rows
            vec2 cell = floor(at);
            ivec3 k = ivec3(cell, 3);
            float size = 0.25 + 0.75 * Hash(k);
            vec2 to = at - cell - 0.5 - 0.8 * (vec2(Hash(k + ivec3(0, 0, 1)), Hash(k + ivec3(0, 0, 2))) - 0.5) - wind * f * f;
            if (f < size && dot(to, to) < pow(0.34 * (1.0 - f / size) + 0.05, 2.0)) {
                got = 0.40 + 0.85 * f / size;
                c *= mix(1.0, 0.75 + 0.5 * Hash(k + ivec3(0, 0, 4)), near);
                if (Hash(k + ivec3(0, 0, 5)) > 0.990 && f > size * 0.6) c = mix(c, Hash(k + ivec3(0, 0, 6)) > 0.5 ? vec3(0.42, 0.14, 0.60) : vec3(0.75, 0.60, 0.18), near);  // in flower
                break;
            }
        }
        shade = mix(shade, got, near);
    }
    return c * shade * mix(vec3(0.40, 0.48, 0.44), vec3(1.75, 1.60, 1.25), clamp(lit, 0.0, 1.15));
}
#define eyeAt vec3(ex, ey, ez)
// flakes or embers: cells of the air, one of them in some; those near by, in front of what is seen
float Flying(vec3 dir, float far, float cell, float size, float share, vec3 move, float pixel) {
    vec3 from = mod(vec3(driftX, driftY, driftZ) - move, 64.0) / cell;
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
vec3 Sky(vec3 dir, vec3 own) {  // what the picture has there keeps its clouds
    float grey = dot(own, vec3(0.2126, 0.7152, 0.0722)), up = max(dir.y, 0.0);
    float full = (max(own.r, max(own.g, own.b)) - min(own.r, min(own.g, own.b))) / max(max(own.r, max(own.g, own.b)), 0.001), cloud = 1.0 - smoothstep(0.25, 0.62, full);
    vec3 cold = mix(mix(vec3(0.52, 0.64, 0.80), vec3(0.085, 0.17, 0.36), pow(up, 0.45)), vec3(0.60, 0.67, 0.78), cloud * 0.55);
    float turn = atan(dir.x, dir.z);
    for (int i = 0; i < 2; i++) {  // the northern lights
        float f = float(i), w = turn * 3.0 + f * 2.1 + 1.5 * Noise(vec2(turn * 3.0 + f * 5.0, time * 0.03)), x = up - 0.16 - 0.09 * f - 0.05 * sin(w);
        float a = x > 0.0 ? exp(-x * 9.0) : exp(x * 60.0);
        vec2 curtain = vec2(sin(turn), cos(turn)) * 26.0;
        cold += a * (0.35 + 0.9 * Noise(curtain + vec2(time * 0.10, f * 9.0))) * mix(vec3(0.08, 0.80, 0.46), vec3(0.40, 0.18, 0.80), clamp(x * 5.0, 0.0, 1.0)) * (0.5 + 0.5 * sin(w * 1.3 + f)) * mix(0.16, 0.55, night);
    }
    vec2 q = dir.xz / (up + 0.10) * 0.6;
    float smoke = Rough(q + vec2(time * 0.006, 0.0) + 0.9 * Rough(q * 1.4 + 3.0, 3), 5);
    vec3 hot = mix(mix(vec3(0.42, 0.125, 0.050), vec3(0.060, 0.036, 0.042), pow(up, 0.40)), vec3(0.040, 0.030, 0.032), smoothstep(0.36, 0.66, smoke) * 0.85 * smoothstep(0.0, 0.10, up));
    vec3 mild = mix(mix(vec3(0.50, 0.68, 0.80), vec3(0.075, 0.22, 0.52), pow(up, 0.45)), vec3(0.85, 0.84, 0.82), cloud * 0.60);
    vec3 c = mix(own, mild, green * 0.85);
    c = mix(c, cold, snowy * 0.92);
    return mix(c, hot, ashen * 0.95);
}
void main() {
    vec4 was = textureLod(before, pos, 0);
    float d = textureLod(depths, pos * vec2(partX, partY), 0).r;
    vec2 at = pos * 2.0 - 1.0;
    vec3 ray = vec3(rx, ry, rz) * at.x + vec3(ux, uy, uz) * at.y - vec3(bx, by, bz);
    float far = length(ray), pixel = 2.0 * length(vec3(ux, uy, uz)) / float(textureSize(before, 0).y);
    vec3 dir = ray / far, own = pow(was.rgb, vec3(2.2)), c = own, eye = vec3(ex, ey, ez);
    bool gun = d < 0.0469, back = d > 0.999999;  // as in WeatherPass.inc
    float dist = gun ? 1.0 : back ? 1e6 : depthB / (depthA + clamp((d - 0.046875) / 0.953125, 0.0, 1.0) * 2.0 - 1.0) * far;
    float grey = dot(own, vec3(0.2126, 0.7152, 0.0722)), here = max(snowy, max(ashen, green));
    vec3 air = green * vec3(0.50, 0.66, 0.78) * 0.9 + snowy * vec3(0.50, 0.61, 0.76) + ashen * vec3(0.27, 0.085, 0.042);  // the colour of what is far
    air /= max(snowy + ashen + green, 0.001);
    if (back) {
        c = here > 0.0 ? Sky(dir, own) : own;
    } else if (gun) {
        c *= mix(vec3(1.0), snowy * vec3(0.92, 1.0, 1.15) + ashen * vec3(0.78, 0.60, 0.54) + green * vec3(0.98, 1.03, 1.0) + (1.0 - min(snowy + ashen + green, 1.0)), 0.8);
    } else {
        vec3 place = eye + dir * dist;
        float ragged = Rough(place.xz * 0.006, 4) * 0.6 + Noise(place.xz * 0.09) * 0.25 * exp(-dist / 600.0) + 0.06;
        ragged = clamp((ragged - 0.22) * 1.7, 0.0, 1.0);
        vec3 share = dist > 7000.0 ? vec3(0.0) : vec3(Share(0, place.xz, ragged), Share(1, place.xz, ragged), Share(2, place.xz, ragged));
        float any = share.x + share.y + share.z;
        if (any > 0.0) {
            vec2 texel = 1.0 / vec2(textureSize(before, 0));
            vec3 at0 = dir * dist, across = Closer(Place(pos + vec2(texel.x, 0.0)) - at0, at0 - Place(pos - vec2(texel.x, 0.0))), along = Closer(Place(pos + vec2(0.0, texel.y)) - at0, at0 - Place(pos - vec2(0.0, texel.y)));
            vec3 n = cross(across, along);
            n /= max(length(n), 1e-9);
            n *= dot(n, dir) > 0.0 ? -1.0 : 1.0;
            // sand and its rock: red before green and blue, at every light and under her visors. Lamps, crystals, the blue and green of her suit and of the machines are not
            float warm = smoothstep(0.02, 0.12, (own.r - own.g) / max(own.r, 0.002)) * smoothstep(-1.20, -0.80, (own.g - own.b) / max(own.r, 0.002));
            vec3 her = vec3(texelFetch(more, ivec2(12, 0), 0).r, texelFetch(more, ivec2(13, 0), 0).r, texelFetch(more, ivec2(14, 0), 0).r);  // seen from behind: on the bike, as a ball
            float known = Sure(place.xz) * (1.0 - smoothstep(45.0, 70.0, dist)), over = place.y - Land(place.xz);
            vec2 hue = vec2(own.r - own.g, own.g - own.b) / max(own.r, 0.002);
            float other = 1.0 - smoothstep(0.30, 0.42, hue.x) * smoothstep(-0.02, 0.03, hue.y) * step(0.02, own.r);  // not just like the sand: a stone higher than the coarse heights is
            // in the dark only what light there is has a colour: there the heights say that it is the ground
            warm = max(warm, known * (1.0 - smoothstep(0.25, 0.6, abs(over))) * smoothstep(0.45, 0.7, n.y) * (1.0 - smoothstep(0.03, 0.09, max(own.g, own.b))));
            warm *= 1.0 - known * smoothstep(0.55, 1.1, over) * step(over, 8.0) * step(0.5, n.y) * other;  // an enemy: what faces up but is not the ground
            if (length(her.xz) > 1.2) {  // her place is that of the front wheel: from there 4 m towards the eye
                vec2 to = at0.xz - her.xz, way = -normalize(her.xz + vec2(1e-4)), off = to - way * clamp(dot(to, way), 0.2, 3.8);
                float high = at0.y - her.y;
                warm *= 1.0 - (1.0 - smoothstep(1.0, 1.25, length(off))) * max(other * smoothstep(0.05, 0.15, high), smoothstep(0.30, 0.45, high)) * step(high, 3.0);
            }
            // the land is made of large triangles: a narrow edge here showed each one
            float level = smoothstep(0.58, 0.97, n.y + 0.36 * (Rough(place.xz * 0.35 + place.y * 0.2, 4) - 0.5)), flatness = smoothstep(0.93, 0.985, n.y);
            float lit = grey / kSand;
            vec3 to = vec3(0.0), glow = vec3(0.0);
            if (share.x > 0.0) {
                float glitter = 0.0, lies = smoothstep(0.42, 0.80, n.y + 0.34 * (Rough(place.xz * 0.25 + place.y * 0.3, 3) - 0.5));  // on ledges too
                vec3 rock = mix(own, vec3(grey), 0.70) * vec3(0.84, 0.98, 1.20);
                vec3 snow = Snow(place.xz, n, lit, dist, flatness, glitter);
                to += share.x * (mix(rock, snow, lies) + glitter * lies);
            }
            if (share.y > 0.0) {
                vec3 hot = vec3(0.0), rock = mix(own, vec3(grey), 0.80) * vec3(0.52, 0.40, 0.38);
                vec3 ash = Ash(place.xz, lit, dist, flatness, hot);
                to += share.y * mix(rock, ash, level), glow += share.y * hot * level;
            }
            if (share.z > 0.0) {
                float much = level;
                vec3 rock = mix(own, own.ggg * vec3(0.85, 1.0, 0.45), smoothstep(0.35, 0.75, n.y + 0.5 * (Rough(place.xz * 0.5 + place.y * 0.4, 3) - 0.5)) * 0.8);
                vec3 grass = Grass(place, n, dir, lit, dist, pixel, much);
                to += share.z * mix(level > 0.5 ? own : rock, grass, much);
            }
            c = mix(own, to / any, clamp(any, 0.0, 1.0) * warm) + glow * warm;
            c += max(own.b - own.g - 0.015, 0.0) * vec3(0.9, 0.1, 1.1) * warm * any;  // the violet of her psychic visor is in the picture already
        }
        // the air of the zone she stands in, and what is far beyond it
        float thick = snowy * 1400.0 + ashen * 900.0 + green * 4500.0;
        if (here > 0.0) c = mix(c, air, (1.0 - exp(-max(dist - 30.0, 0.0) / max(thick / max(snowy + ashen + green, 0.001), 1.0))) * here * 0.88);
    }
    if (!gun && snowy > 0.01) {
        vec3 fall = vec3(0.9 * sin(time * 0.3) + time * 0.6, -time * 1.1, time * 0.35);
        c = mix(c, vec3(0.86, 0.90, 0.97), snowy * 0.85 * max(Flying(dir, dist, 1.0, 0.011, 0.45, fall, pixel), Flying(dir, dist, 2.0, 0.018, 0.55, fall * 1.15 + 9.0, pixel)));
    }
    if (!gun && ashen > 0.01) c += vec3(1.5, 0.42, 0.07) * ashen * Flying(dir, dist, 2.0, 0.010, 0.16, vec3(time * 0.8, time * 0.7, 0.6 * sin(time * 0.5)), pixel);
    c = pow(max(mix(own, c, amount), vec3(0.0)), vec3(1.0 / 2.2)) + (Hash(ivec3(gl_FragCoord.xy, int(time * 60.0))) - 0.5) / 255.0 * amount * here;  // no bands
    color = vec4(clamp(c, 0.0, 1.0), was.a);
})"};
void Zone(GpuState& g, const ZoneCmd& c) {
    static GLuint program = 0, copy = 0, more = 0;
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
        port::LogOnce("zone", "gl: no picture for the zones of Sol Valley");
        return;
    }
    const float* const v = g.viewports[0];
    port::Rect r{std::max((int)v[0], 0), std::max((int)v[1], 0), 0, 0};
    r.w = std::min((int)v[2], t->desc.width - r.x), r.h = std::min((int)v[3], t->desc.height - r.y);
    if (r.w < 64 || r.h < 64) return;
    if (!program && !(program = PassProgram(kZone, "no zones in Sol Valley"))) return failed = true, (void)0;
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
    const auto& z = c.shown;
    const float values[] = {e.right[0], e.right[1], e.right[2], e.up[0], e.up[1], e.up[2], e.back[0], e.back[1], e.back[2], e.depthA, e.depthB, part[0], part[1],
                            e.eye[0], e.eye[1], e.eye[2], middle[0], middle[1], z.amount, z.time, z.eye[0], z.eye[1], z.eye[2], z.drift[0], z.drift[1], z.drift[2], c.night};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
    static_assert(sizeof(zones::kPlaces) == 4 * zones::kKinds * sizeof(float));
    float others[4 * zones::kKinds + 3];
    std::memcpy(others, zones::kPlaces, sizeof(zones::kPlaces));
    for (int i = 0; i < 3; i++) others[4 * zones::kKinds + i] = z.at[i] - e.eye[i];
    PassMore(&more, others, (int)std::size(others));
    BindCover(4);
    PassDraw(program, copy, r, depth);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
