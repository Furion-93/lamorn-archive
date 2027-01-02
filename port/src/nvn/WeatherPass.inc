// The weather of Sol Valley over the finished picture of the world (port/Weather.h, launcher/Weather.cpp). Part of NvnGl.cpp, inside gl.
// The depth of the world tells how far each pixel is: dust and rain get their place in the room, clouds lie in the sky, and their shadows on the ground.
PassShader kWeather{R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(binding = 2) uniform sampler2D covers;  // weather::Cover
layout(binding = 3) uniform sampler2D more;  // numbers that have no room below: `others` at the end of this file
layout(binding = 4) uniform sampler2D heights;  // daytime::Relief
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float ex; layout(location = 11) uniform float ey; layout(location = 12) uniform float ez;
layout(location = 13) uniform float depthA; layout(location = 14) uniform float depthB;
layout(location = 15) uniform float partX; layout(location = 16) uniform float partY;
layout(location = 17) uniform float time; layout(location = 18) uniform float drift; layout(location = 19) uniform float strikeAt;  // the way to the last lightning
layout(location = 20) uniform float cloud; layout(location = 21) uniform float haze; layout(location = 22) uniform float sand;
layout(location = 23) uniform float rain; layout(location = 24) uniform float flash;
layout(location = 25) uniform float leanX; layout(location = 26) uniform float leanZ; layout(location = 27) uniform float sandAt;
layout(location = 28) uniform float rainFlow; layout(location = 29) uniform float sandFlow;
layout(location = 30) uniform float lightR; layout(location = 31) uniform float lightG; layout(location = 32) uniform float lightB;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
float Hash(ivec3 p) {
    uvec3 q = uvec3(p) * uvec3(1597334673u, 3812015801u, 2798796415u);
    uint n = (q.x ^ q.y ^ q.z) * 1597334673u;
    return float(n >> 8) * (1.0 / 16777216.0);
}
float Noise(vec3 p) {
    vec3 c = floor(p), f = p - c;
    ivec3 i = ivec3(c);
    f = f * f * (3.0 - 2.0 * f);
    const ivec2 o = ivec2(0, 1);
    return mix(mix(mix(Hash(i), Hash(i + o.yxx), f.x), mix(Hash(i + o.xyx), Hash(i + o.yyx), f.x), f.y),
               mix(mix(Hash(i + o.xxy), Hash(i + o.yxy), f.x), mix(Hash(i + o.xyy), Hash(i + o.yyy), f.x), f.y), f.z);
}
float Clouds(vec2 p) {  // 0..1 around 0.5
    float t = time * 0.02;
    return 0.52 * Noise(vec3(p, t)) + 0.27 * Noise(vec3(p * 2.1 + 7.3, t * 1.7)) + 0.14 * Noise(vec3(p * 4.3 + 3.1, t * 2.3)) + 0.07 * Noise(vec3(p * 8.7, t * 3.0));
}
const vec2 kWind = vec2(0.86, 0.51);  // x, z
float More(int i) { return texelFetch(more, ivec2(i, 0), 0).r; }
vec2 Middle() { return vec2(More(14), More(15)); }
const int kZonesAt = 23;  // behind them: the drift of the flakes
)" LAND_GLSL ZONES_GLSL FLYING_GLSL R"(
// A storm on its way (weather::Storm), from outside: x how much of what lies behind it is still seen, y how bright it is, z where the ray leaves it
float gLeaves = 1e9;
bool Through(vec2 o, vec2 v, float dist, out float from, out float to) {  // the unit circle
    float a = dot(v, v), b = dot(o, v), d = b * b - a * (dot(o, o) - 1.0);
    if (d <= 0.0 || a < 1e-12) return false;
    d = sqrt(d);
    from = max((-b - d) / a, 0.0), to = min((d - b) / a, dist);
    return to > from;
}
vec4 Storm(vec3 eye, vec3 dir, float dist, vec3 light, vec3 sun, float sunlight) {  // its colour, and how much of what lies behind it is left
    float sandy = More(10), rainy = More(11), dense = More(5);
    vec4 all = vec4(0.0, 0.0, 0.0, 1.0);
    vec2 middle = vec2(More(6), More(7)), size = vec2(More(8), More(9)), side = vec2(-kWind.y, kWind.x), rel = eye.xz - middle;
    vec2 o = vec2(dot(rel, kWind), dot(rel, side)) / size, v = vec2(dot(dir.xz, kWind), dot(dir.xz, side)) / size;
    float from, to, start = Hash(ivec3(gl_FragCoord.xy, 77));
    if (Through(o, v, 1e6, from, to)) gLeaves = to;
    if (sandy > sand && Through(o, v, dist, from, to)) {
        // a front of dust as high as the rocks: billows that roll up at its face, dark at the foot, light where the sun reaches
        float r = from + 14.0 * start, step = 16.0, fine = 0.40 * exp(-from / 1100.0) + 0.04;
        for (int i = 0; i < 18 && r < to && all.a > 0.03; i++) {
            vec3 p = eye + dir * r;
            float y = p.y - eye.y, q = length(o + v * r);
            if (y > 420.0 && dir.y > 0.0) break;
            vec3 at = vec3(p.x - middle.x, y - time * 9.0, p.z - middle.y);
            float big = Noise(at * 0.0065), n = mix(big, Noise(at * 0.021 + 5.0), fine);
            float top = (190.0 + 330.0 * n) * smoothstep(0.0, 0.10, 1.0 - q + (n - 0.5) * 0.10);
            float much = smoothstep(0.0, 70.0, top - y) * 0.024 * dense;
            if (much > 0.0) {
                float lit = clamp(0.5 + (n - Noise((at + sun * 55.0) * 0.0065)) * 2.2, 0.0, 1.0) * mix(0.35, 1.0, smoothstep(0.0, 300.0, y));
                vec3 shade = mix(vec3(0.150, 0.050, 0.025), vec3(0.50, 0.195, 0.092), lit * mix(0.55, 1.0, sunlight)) * light;
                float gone = 1.0 - exp(-much * step);
                all.rgb += all.a * gone * shade, all.a *= 1.0 - gone;
            }
            r += step, step *= 1.16;
        }
        all = mix(vec4(0.0, 0.0, 0.0, 1.0), all, sandy * (1.0 - sand) * mix(1.0, 0.70, smoothstep(300.0, 3000.0, from)));  // the air before it
    }
    if (rainy > rain) {
        const float kBase = 620.0, kTop = 2300.0;  // meters above her: where the cloud begins and ends
        float left = rainy * (1.0 - rain);
        if (Through(o, v, dist, from, to)) {
            if (dir.y > 0.0) to = min(to, (kBase + 400.0) / dir.y);
            if (to > from) {  // rain hangs below it in veils that lean with the wind
                vec3 p = eye + dir * from;
                float y = dir.y * from, across = dot(p.xz - middle, abs(o.x) > abs(o.y) ? side : kWind) + y * 0.22;
                float veil = 0.68 * Noise(vec3(across * 0.0045, y * 0.0011, time * 0.05)) + 0.23 * Noise(vec3(across * 0.015, y * 0.0018 + time * 0.12, 4.0)) + 0.09 * Noise(vec3(across * 0.055, y * 0.004 + time * 0.3, 9.0));
                float gone = (1.0 - exp(-(to - from) * 0.0015 * dense * (0.25 + 1.6 * smoothstep(0.2, 0.8, veil)))) * left * smoothstep(0.0, 1000.0, to - from) * (1.0 - smoothstep(kBase * 0.55, kBase, y));
                all = vec4(mix(vec3(0.125, 0.135, 0.165), vec3(0.20, 0.205, 0.235), veil) * light * gone, 1.0 - gone);
            }
        }
        // the cloud is wider than its rain, dark below, with light on its towers
        vec4 above = vec4(0.0, 0.0, 0.0, 1.0);
        if (dir.y > 0.0 && Through(o / 1.45, v / 1.45, dist, from, to)) {
            from = max(from, kBase * 0.70 / dir.y), to = min(to, kTop / dir.y);
            float step = max((to - from) / 14.0, 60.0), r = from + step * start;
            for (int i = 0; i < 12 && r < to && above.a > 0.03; i++) {
                vec3 p = eye + dir * r;
                float y = p.y - eye.y, q = length(o + v * r) / 1.45;
                vec3 at = vec3(p.x - middle.x, y - time * 2.0, p.z - middle.y);
                float n = 0.62 * Noise(at * 0.0019) + 0.38 * Noise(at * 0.0062 + 5.0);
                float high = kBase + (kTop - kBase) * smoothstep(0.0, 0.75, 1.0 - q) * (0.55 + 0.75 * n);
                float much = smoothstep(0.0, 260.0, high - y) * smoothstep(kBase * 0.70, kBase * 1.1, y + 130.0 * (n - 0.5)) * smoothstep(0.02, 0.22, 1.0 - q + (n - 0.5) * 0.35) * 0.0075;
                if (much > 0.0) {
                    float lit = clamp(0.5 + (n - 0.62 * Noise((at + sun * 170.0) * 0.0019) - 0.19) * 2.6, 0.0, 1.0) * smoothstep(kBase * 0.9, kBase + 900.0, y);
                    vec3 shade = mix(vec3(0.060, 0.066, 0.085), vec3(0.62, 0.52, 0.50), lit * mix(0.4, 1.0, sunlight)) * light;
                    float gone = 1.0 - exp(-much * step);
                    above.rgb += above.a * gone * shade, above.a *= 1.0 - gone;
                }
                r += step;
            }
            above = mix(vec4(0.0, 0.0, 0.0, 1.0), above, left);
        }
        all = vec4(all.rgb + all.a * above.rgb, all.a * above.a);
    }
    return all;
}
// what of the light of the bike comes to a place (from her eye); as Cone in LampPass.inc
float Beam(vec3 at) {
    vec3 v = at - vec3(More(16), More(17), More(18)), way = vec3(More(19), More(20), More(21)), side = normalize(vec3(-way.z, 1e-6, way.x)), up = cross(side, way);
    float ahead = dot(v, way);
    if (ahead < 0.05) return 0.0;
    vec2 off = vec2(dot(v, side) / 0.52, dot(v, up) / 0.30) / ahead;
    return More(22) * exp(-dot(off, off) * 1.5) * smoothstep(0.3, 2.0, ahead) / (1.0 + ahead * ahead / 700.0);
}
// rings on standing water: which way it leans there
vec2 Rings(vec2 p) {
    vec2 all = vec2(0.0);
    for (int i = 0; i < 2; i++) {
        p = p * 1.7 + 3.3;
        ivec2 cell = ivec2(floor(p));
        float beat = time * 1.5 + Hash(ivec3(cell, 41 + i)) * 9.0, k = Hash(ivec3(cell, 50 + int(mod(floor(beat), 1000.0)))), age = fract(beat);
        vec2 v = fract(p) - 0.35 - 0.3 * vec2(k, fract(k * 17.0));
        float l = max(length(v), 1e-3), at = l - age * 0.42;
        all += v / l * sin(at * 60.0) * exp(-abs(at) * 22.0) * (1.0 - age) * (1.0 - smoothstep(0.25, 0.34, l));
    }
    return all;
}
void main() {
    vec4 was = textureLod(before, pos, 0);
    float d = textureLod(depths, pos * vec2(partX, partY), 0).r;
    vec2 at = pos * 2.0 - 1.0;
    vec3 ray = vec3(rx, ry, rz) * at.x + vec3(ux, uy, uz) * at.y - vec3(bx, by, bz), eye = vec3(ex, ey, ez);
    float far = length(ray);
    vec3 dir = ray / far;
    bool gun = d < 0.0469, sky = d > 0.999999;  // the game keeps the front for the arm cannon and draws the sky at the very back
    float dist = gun ? 1.0 : sky ? 20000.0 : depthB / (depthA + clamp((d - 0.046875) / 0.953125, 0.0, 1.0) * 2.0 - 1.0) * far;
    vec3 world = gun ? eye : eye + dir * dist;
    vec3 c = pow(was.rgb, vec3(2.2));
    vec3 zones = HerZones(), there = vec3(0.0);  // of the air, of the ground
    if (!sky && !gun && OfZones(15) > 0.0) there = Shares(world.xz, 0.5) * OfZones(15);
    vec3 light = vec3(lightR, lightG, lightB);  // of the time of day
    vec3 sun = vec3(More(0), More(1), More(2));
    // the night is dark enough without a storm: its clouds take nothing from it, and they shine a little of their own (the lightning behind them)
    float dim = rain * (1.0 - smoothstep(0.2, 0.7, dot(light, vec3(0.3333))));
    vec3 storms = light + dim * vec3(0.09, 0.11, 0.15);
    float sunlight = More(3), wet = More(4), level = 0.0;  // level: 1 on flat ground near by
    float struck = flash > 0.004 ? 1.0 : 0.0;
    vec3 face = vec3(0.0, 1.0, 0.0);  // the way the surface looks
    if (!sky && !gun && (struck > 0.0 || (dist < 220.0 && sand + wet > 0.0))) {
        vec2 texel = 1.0 / vec2(textureSize(before, 0));
        vec3 here = dir * dist, across = Nearer(Place(pos + vec2(texel.x, 0.0)) - here, here - Place(pos - vec2(texel.x, 0.0)));
        vec3 along = Nearer(Place(pos + vec2(0.0, texel.y)) - here, here - Place(pos - vec2(0.0, texel.y))), n = cross(across, along);
        face = n / max(length(n), 1e-9);
        face *= dot(face, dir) > 0.0 ? -1.0 : 1.0;
        level = smoothstep(0.80, 0.97, abs(face.y)) * (1.0 - smoothstep(120.0, 220.0, dist));
    }

    vec3 glow = c;  // of the cracks in the ash: no shadow lies on it and no water
    float hot = there.y > 0.0 ? there.y * smoothstep(0.2, 0.5, (c.r - c.b) / max(dot(light, vec3(0.3333)), 0.15)) * smoothstep(0.75, 0.9, 1.0 - c.b / max(c.r, 0.001)) : 0.0;
    // shadows of the clouds, and less light under a dark sky
    // (not far away: there a pixel is wider than a shadow, and the depth no longer tells one place from the next)
    if (!sky && cloud > 0.0) {
        float s = dist < 700.0 ? smoothstep(0.44, 0.6, Clouds((world.xz - kWind * drift * 1.6) * 0.011)) : 0.0;
        s = mix(s, 0.4, smoothstep(150.0, 700.0, dist)) * (1.0 - smoothstep(700.0, 4000.0, dist));  // the haze before the mountains keeps its light
        vec3 shade = mix(mix(vec3(0.62, 0.46, 0.44), vec3(0.52, 0.52, 0.54), there.y + there.z), vec3(0.46, 0.53, 0.66), there.x);
        c *= mix(vec3(1.0), shade, cloud * (1.0 - 0.6 * rain) * mix(0.25, 1.0, sunlight) * s);  // warm, as the shadows of the game are: grey ones look green on the sand
    }
    // wet ground: darker, with the sky in it where she looks along it; water stands in hollows
    if (wet > 0.0 && !sky && !gun) {
        float dry = length(world.xz - eye.xz) < 31.0 ? step(world.y + 0.5, texelFetch(covers, ivec2(floor(world.xz)) & 63, 0).r) : 0.0;
        float w = wet * (1.0 - there.x) * (1.0 - dry) * (1.0 - 0.85 * sand) * (1.0 - smoothstep(150.0, 600.0, dist));
        c *= mix(vec3(1.0), mix(vec3(0.66, 0.62, 0.60), vec3(0.88), dim), w);
        if (level > 0.0) {
            float hollow = 0.6 * Noise(vec3(world.xz * 0.13, 3.0)) + 0.4 * Noise(vec3(world.xz * 0.41, 8.0));
            float pool = smoothstep(0.60, 0.68, hollow + 0.10 * (wet - 1.0)) * (1.0 - 0.8 * there.z);
            vec3 up = vec3(dir.x, max(-dir.y, 0.02), dir.z);
            vec2 wave = (vec2(Noise(vec3(world.xz * 5.0, time * 6.0)), Noise(vec3(world.xz * 5.0 + 40.0, time * 6.0))) - 0.5) * (0.02 + 0.10 * rain);
            if (rain > 0.0 && dist < 20.0) wave += Rings(world.xz) * 0.22 * rain * (1.0 - smoothstep(9.0, 20.0, dist)) * (1.0 - smoothstep(0.36, 0.7, length(vec2(leanX, leanZ))));
            up.xz += wave;
            float fresnel = 0.03 + 0.97 * pow(1.0 - clamp(-dir.y, 0.0, 1.0), 5.0);
            // the sky as the picture has it, and its usual colour where that is not in view
            float z = -dot(up, vec3(bx, by, bz));
            vec2 q = vec2(dot(up, vec3(rx, ry, rz)) / dot(vec3(rx, ry, rz), vec3(rx, ry, rz)), dot(up, vec3(ux, uy, uz)) / dot(vec3(ux, uy, uz), vec3(ux, uy, uz))) / max(z, 0.01);
            float seen = z > 0.05 ? 1.0 - smoothstep(0.8, 1.0, max(abs(q.x), abs(q.y))) : 0.0;
            vec3 above = mix(mix(vec3(0.42, 0.30, 0.36), vec3(0.16, 0.165, 0.19), rain) * light, pow(textureLod(before, q * 0.5 + 0.5, 0).rgb, vec3(2.2)) * mix(1.0, 0.45, rain), seen);
            c = mix(c, above, clamp(fresnel * mix(0.35 * (1.0 - 0.8 * there.z), 1.0, pool) * 1.3, 0.0, 0.85) * w * level);
        }
    }
    float grey = dot(c, vec3(0.2126, 0.7152, 0.0722));
    c = mix(c, vec3(grey) * vec3(0.86, 0.95, 1.12), 0.45 * rain) * (1.0 - 0.5 * rain + 0.6 * dim) * (1.0 - 0.2 * sand);
    c = mix(c, glow, hot);

    if (sky && dir.y > -0.02) {
        vec2 p = dir.xz / (max(dir.y, 0.0) + 0.16) * 1.15 - kWind * drift * 0.012;
        float n = Clouds(p), low = mix(0.5, 0.14, rain), thick = smoothstep(low, low + 0.24, n);
        float lit = clamp((n - Clouds(p + vec2(0.16, 0.1))) * 3.0 + 0.55, 0.0, 1.0);  // brighter where it is thinner toward the light
        vec3 fair = mix(vec3(0.34, 0.24, 0.30), vec3(0.98, 0.78, 0.62), lit);
        fair = mix(fair, mix(vec3(0.045, 0.032, 0.034), vec3(0.16, 0.085, 0.065), lit), zones.y);
        fair = mix(fair, mix(vec3(0.34, 0.39, 0.48), vec3(0.80, 0.85, 0.92), lit), zones.x);
        fair = mix(fair, mix(vec3(0.40, 0.42, 0.46), vec3(0.92, 0.91, 0.88), lit), zones.z);
        vec3 storm = mix(vec3(0.035, 0.04, 0.055), vec3(0.17, 0.17, 0.2), lit);
        c = mix(c, mix(fair, storm, rain) * storms, thick * mix(0.88, 0.97, rain) * max(cloud, rain) * smoothstep(-0.02, 0.09, dir.y));
    }
    if (More(10) + More(11) > 0.0 && !gun) {
        vec4 storm = Storm(eye, dir, dist, light, sun, sunlight);
        c = c * storm.a + storm.rgb;
    }
    vec3 strike = vec3(More(12) - eye.x, 520.0, More(13) - eye.z);  // from her to where the light of the last lightning comes from
    float reaches = 1.0 / (1.0 + dot(strike.xz, strike.xz) / 1.0e6);
    if (sky && dir.y > -0.02) {
        if (flash > 0.0) {
            vec2 h = normalize(dir.xz + vec2(1e-5));
            float side = atan(h.y * cos(strikeAt) - h.x * sin(strikeAt), h.x * cos(strikeAt) + h.y * sin(strikeAt));
            float n = 0.35 + 0.6 * Noise(vec3(h * 7.0, dir.y * 6.0 + strikeAt * 3.0)), away = length(strike.xz), wide = max(1.0, away / 700.0);
            c += flash * vec3(0.5, 0.56, 0.75) * (0.12 * reaches + 0.6 * mix(0.35, 1.0, reaches) * exp(-abs(side) * 2.2 * wide - max(dir.y * away / 900.0 - 1.0, 0.0) * 5.0)) * (0.4 + n);
            float bend = (Noise(vec3(dir.y * 9.0, strikeAt * 17.0, 1.0)) - 0.5) * 0.22 + (Noise(vec3(dir.y * 34.0, strikeAt * 17.0, 2.0)) - 0.5) * 0.07;
            float off = (side - bend / wide) * 260.0 * sqrt(wide);
            c += smoothstep(0.35, 0.8, flash) * vec3(1.6, 1.7, 2.2) * exp(-off * off) * (1.0 - smoothstep(0.7, 1.0, dir.y * away / 800.0));
        }
    }
    if (!sky && struck > 0.0) {
        // its light comes from where it struck and throws hard shadows; at night it shows the land as by day
        float direct = 0.5;
        if (!gun) {
            vec3 to = normalize(strike + eye - world);
            direct = max(dot(face, to), 0.0);
            if (direct > 0.0 && dist < 900.0 && Middle() != vec2(0.0)) direct *= mix(1.0, Lit(world, to), Sure(world.xz) * (1.0 - smoothstep(600.0, 740.0, max(abs(world.x - Middle().x), abs(world.z - Middle().y)))));
            if (direct > 0.0 && dist < 80.0) direct *= mix(Near(world - eye, to), 1.0, smoothstep(50.0, 80.0, dist));
        }
        float night = 1.0 / max(dot(light, vec3(0.33)), 0.16);
        c *= 1.0 + min(flash, 1.0) * reaches * (0.20 + 1.5 * direct) * night * vec3(0.86, 0.95, 1.12);
    }

    // dust: thicker near the ground, in clouds that drift with the wind
    vec3 dust = mix(vec3(0.63, 0.37, 0.24), vec3(0.37, 0.155, 0.055), sand);
    // in the zones it is snow, or ash
    dust = (dust * (1.0 - zones.x - zones.y - 0.45 * zones.z) + zones.x * mix(vec3(0.60, 0.68, 0.78), vec3(0.50, 0.56, 0.65), sand) + zones.y * mix(vec3(0.24, 0.13, 0.095), vec3(0.085, 0.062, 0.058), sand) + 0.45 * zones.z * vec3(0.56, 0.60, 0.56)) * (1.0 - 0.72 * rain) * light;
    vec3 blown = zones.x * vec3(0.80, 0.85, 0.93) + zones.y * vec3(0.17, 0.13, 0.12), red = vec3(0.66, 0.38, 0.18) * (1.0 - zones.x - zones.y) + blown;
    if (haze + sand + rain > 0.0) {
        float up = max(dir.y, 0.0), reach = gun ? 0.0 : min(min(dist, mix(900.0, 300.0, sand) / (up * mix(9.0, 2.2, sand) + 0.6)), mix(1e9, gLeaves, sand));  // out of the storm it is clear
        float puffs = 1.0;
        if (sand > 0.0) {
            // gusts, and billows that roll by: large ones, which can be seen from the bike too, and smaller ones near by
            float gust = 0.72 + 0.56 * Noise(vec3(time * 0.23, 4.0, 1.0)), a = 0.0, all = 0.0;
            float ride = smoothstep(0.4, 1.2, length(vec2(leanX, leanZ)));
            for (int i = 0; i < 5 && !gun; i++) {
                float r = min(dist, 6.0 * pow(2.3, float(i))), w = 1.0 + float(i) * 0.4;
                vec3 q = eye + dir * r;
                q.xz -= kWind * drift * 1.3;
                float small = Noise(q * vec3(0.06, 0.13, 0.06) + vec3(0.0, time * 0.2, 0.0));
                a += w * mix(0.6 * Noise(q * vec3(0.016, 0.05, 0.016)) + 0.4 * small, Noise(q * vec3(0.012, 0.04, 0.012)), ride), all += w;
            }
            puffs = mix(1.0, gust * (gun ? 1.0 : 0.25 + 1.5 * smoothstep(0.25, 0.75, a / all)), sand);
        }
        float amount = 1.0 - exp(-reach * (0.0016 * haze + (0.015 * sand * puffs + 0.0022 * rain) * More(5)));
        float toSun = max(dot(dir, sun), 0.0);  // dust throws light on, most of it straight ahead
        dust *= 1.0 + sunlight * (1.0 - rain) * (1.0 - 0.6 * cloud) * (0.35 * pow(toSun, 4.0) + 0.9 * pow(toSun, 24.0));
        if (rain > 0.0 && !gun) {  // far off the rain hangs in curtains
            float turn = atan(dir.z, dir.x) * 7.0, y = dir.y * 5.0;
            amount *= mix(1.0, 0.62 + 0.76 * (0.65 * Noise(vec3(turn + y * 0.4, y * 0.35, time * 0.25)) + 0.35 * Noise(vec3(turn * 4.0 + y * 1.6, y * 0.8 + time * 0.8, 7.0))), rain * smoothstep(40.0, 250.0, dist));
        }
        vec3 gone = mix(vec3(min(amount, 0.93)), min(1.0 - pow(vec3(1.0 - min(amount, 0.999)), mix(vec3(0.80, 1.05, 1.45), vec3(1.0), zones.x + zones.y)), vec3(0.94)), sand);
        c = mix(c, mix(dust, mix(vec3(0.10, 0.11, 0.135), vec3(0.25, 0.27, 0.31), zones.x) * (storms + 3.0 * flash * reaches), rain * 0.85), gone);
    }
    if (sand > 0.0) {
        // sand that creeps over the ground in long winding bands
        if (level > 0.0) {
            vec2 p = world.xz - kWind * drift * 0.9, w = vec2(dot(p, kWind), dot(p, vec2(-kWind.y, kWind.x)));
            w.y += 1.5 * (Noise(vec3(w * vec2(0.03, 0.06), 2.0)) - 0.5) + 0.35 * (Noise(vec3(w * vec2(0.22, 0.3), 5.0)) - 0.5);
            float fine = 1.0 - smoothstep(25.0, 70.0, dist);
            float band = 0.40 * Noise(vec3(w * vec2(0.055, 0.55), time * 0.3)) + 0.60 * mix(0.5, 0.55 * Noise(vec3(w * vec2(0.13, 1.7), time * 0.5)) + 0.45 * Noise(vec3(w * vec2(0.30, 4.6), time * 0.7)), fine);
            float sheet = smoothstep(0.3, 0.7, Noise(vec3(w * vec2(0.035, 0.05), 9.0 + time * 0.1)));  // here and there, not everywhere
            c = mix(c, (vec3(0.55, 0.295, 0.13) * (1.0 - zones.x - zones.y) + blown * 0.9) * light * mix(0.5, 1.0, smoothstep(0.0, 0.12, grey)), 0.42 * smoothstep(0.44, 0.84, band) * (0.25 + 0.75 * sheet) * level * sand);
        }
        // and what flies past, in shells around the way the air moves past her (weather::Air): wisps like smoke, and single grains
        float s = 0.0, smoke = 0.0;
        vec2 a = vec2(cos(sandAt), sin(sandAt));
        vec3 l = vec3(a.x * dir.z - a.y * dir.x, dot(dir.xz, a), dir.y);  // y: along that way, where there is nothing but dots
        float side = max(length(l.xz), 0.05), around = atan(l.z, l.x) / 6.2831853 + 0.5;
        vec2 rim = l.xz / side;
        for (int i = 0; i < 4 && !gun; i++) {
            float r = 3.0 * pow(2.3, float(i));
            if (dist * side < r * 0.6) break;
            float along = l.y / side * r, flow = sandFlow * 0.34;
            vec3 p = vec3(rim * r * 0.55, along * 0.13 - flow + float(i) * 17.0);
            p.xy += 0.9 * (vec2(Noise(p * vec3(0.7, 0.7, 0.8) + 3.0), Noise(p * vec3(0.7, 0.7, 0.8) + 31.0)) - 0.5);  // it curls
            float n = 0.56 * Noise(p) + 0.32 * Noise(p * vec3(2.3, 2.3, 1.7) + 9.0) + 0.12 * Noise(p * vec3(5.2, 5.2, 2.6) + 4.0);
            smoke += smoothstep(0.36, 0.76, n) * smoothstep(r * 0.6, r * 1.3, dist * side) * (i == 0 ? 0.5 : 1.0);
        }
        for (int i = 0; i < 4; i++) {
            float r = 1.4 * pow(1.8, float(i)), n = 330.0 * float(i + 2);
            if (!gun && dist * side < r) break;
            float along = l.y / side * r, flow = sandFlow * (0.8 + 0.07 * float(i));
            float turn = around * n, column = floor(turn), h = Hash(ivec3(int(column), i, 21));
            float fly = along / (0.16 + 0.08 * r) * (0.6 + 0.8 * h) - flow * (0.9 + 0.2 * h) + h * 23.0;
            float k = Hash(ivec3(int(column), int(floor(fly)), i + 25));
            float x = abs(fract(turn) - 0.5 - (k - 0.5) * 0.5), z = fract(fly), size = 0.06 + 0.10 * fract(k * 31.0);
            s += step(0.80, k) * (1.0 - smoothstep(size * 0.4, size * 1.6, x)) * smoothstep(0.0, 0.15, z) * (1.0 - smoothstep(0.15, 0.25 + 0.2 * h, z)) * (0.3 + 0.7 * h) * (gun ? 0.0 : 0.38) / (1.0 + 0.3 * float(i));
        }
        vec3 bright = mix(dust, red * light, 0.5);
        c = mix(c, mix(dust * 0.80, bright * 1.08, clamp(smoke * 0.55, 0.0, 1.0)), min(0.10 + smoke * 0.22, 0.55) * smoothstep(0.12, 0.6, side) * (gun ? 0.15 : smoothstep(1.5, 12.0, dist)) * sand);
        if (More(22) > 0.0 && !gun) c += vec3(1.0, 0.80, 0.55) * 0.10 * (s + smoke) * Beam(dir * min(dist, 7.0)) * sand;
        c = mix(c, red * light * mix(0.35, 1.0, smoothstep(0.0, 0.12, grey)), min(s, 0.40) * smoothstep(0.12, 0.55, side) * sand);
    }
    if (rain > 0.0) {
        float s = 0.0;
        // a: where the drops come from; l: the ray with that as its y
        vec3 a = normalize(vec3(leanX, 1.0, leanZ));
        float turned = 1.0 / (1.0 + a.y);
        vec3 l = vec3(dot(dir, vec3(1.0 - a.x * a.x * turned, -a.x, -a.x * a.z * turned)), dot(dir, a), dot(dir, vec3(-a.x * a.z * turned, -a.z, 1.0 - a.z * a.z * turned)));
        float shone = 0.0;  // by the light of the bike
        for (int i = 0; i < 6; i++) {
            float r = 1.9 * pow(1.9, float(i));
            float level = max(length(l.xz), 0.05), n = 150.0 * float(i + 2);
            if (dist * level < r) break;  // the shells are cylinders around that way
            float y = l.y / level * r, turn = (atan(l.z, l.x) / 6.2831853 + 0.5) * n;
            float column = floor(turn);
            float h = Hash(ivec3(int(column), i, 5));
            float fall = y * 1.1 / (0.5 + 0.20 * r) + rainFlow * (0.85 + 0.3 * h) + h * 19.0;
            float k = Hash(ivec3(int(column), int(floor(fall)), i + 9)), own = fract(k * 57.0);
            float x = abs(fract(turn) - 0.5 - (k - 0.5) * 0.5), z = fract(fall), size = 0.03 + 0.05 * own;
            vec3 q = eye + dir * r / level;  // where the ray meets this shell
            float dry = length(q.xz - eye.xz) < 31.0 ? step(q.y, texelFetch(covers, ivec2(floor(q.xz)) & 63, 0).r) : 0.0;  // under an arch
            float gust = Noise(vec3(q.xz * 0.09 - kWind * time * 0.9, time * 0.3));  // it comes in sheets
            float drop = (1.0 - dry) * step(mix(0.80, 0.22, smoothstep(0.2, 0.75, gust)), k) * (1.0 - smoothstep(size * 0.5, size * 2.0, x)) * smoothstep(0.0, 0.12, z) * (1.0 - smoothstep(0.12, 0.25 + 0.3 * own, z))
                * smoothstep(0.05, 0.4, level) * (0.45 + 0.55 * own) * (i == 0 ? 0.35 : 0.62 / (1.0 + 0.35 * float(i)));  // the nearest are thin and faint: wide ones look like bars
            s += drop;
            if (More(22) > 0.0) shone += drop * Beam(dir * r / level);
        }
        s *= 1.0 - zones.x, shone *= 1.0 - zones.x;  // there it snows
        if (zones.x > 0.01 && !gun) {
            float pixel = 2.0 * length(vec3(ux, uy, uz)) / float(textureSize(before, 0).y);
            vec3 drift = vec3(More(39), More(40), More(41)), fall = time * vec3(kWind.x * 4.5, -3.2, kWind.y * 4.5);
            float much = max(Flying(drift, dir, dist, 1.0, 0.014, 0.75, fall, pixel), max(Flying(drift, dir, dist, 1.0, 0.012, 0.75, fall * 1.3 + 23.0, pixel), Flying(drift, dir, dist, 2.0, 0.024, 0.9, fall * 1.15 + 9.0, pixel)));
            c = mix(c, vec3(0.62, 0.66, 0.73) * (0.10 + 0.9 * storms + flash * reaches), much * zones.x * rain * 0.9);
        }
        c += vec3(1.0, 0.86, 0.66) * min(shone * 3.0, 1.0) * 0.8 * rain;
        // and throws up spray, which lies over the ground
        if (!sky && !gun) c = mix(c, vec3(0.155, 0.165, 0.19) * storms, 0.30 * rain * (1.0 - hot) * level * smoothstep(4.0, 45.0, dist) * (0.4 + 0.9 * Noise(vec3(world.xz * 0.11 - kWind * time * 1.6, time * 0.5))));
        // where drops hit the ground: a dot, then a small torn crown. Not on the bike, they would jump from image to image
        if (level > 0.0 && dist < 22.0) {
            float dry = step(world.y + 0.5, texelFetch(covers, ivec2(floor(world.xz)) & 63, 0).r), hit = 0.0;
            for (int i = 0; i < 2; i++) {
                vec2 place = world.xz * (3.1 + 1.6 * float(i)) + float(i) * 7.3, cell = floor(place);
                float h = Hash(ivec3(cell, 31 + i)), beat = time * 4.0 + h * 9.0, k = Hash(ivec3(cell, int(floor(beat)) & 1023)), age = fract(beat), own = fract(k * 57.0);
                vec2 to = (fract(place) - 0.3 - 0.4 * vec2(k, fract(k * 17.0))) / (0.10 + 0.14 * own);
                float r = length(to), torn = 0.35 + 0.65 * step(0.45, Hash(ivec3(int(floor(atan(to.y, to.x) * 2.2)) + 8, int(k * 1000.0), 3)));
                float crown = (1.0 - smoothstep(0.05, 0.30, abs(r - age))) * torn * (1.0 - age) * (1.0 - age), mark = (1.0 - smoothstep(0.1, 0.4, r)) * (1.0 - smoothstep(0.0, 0.3, age));
                hit += (0.45 * crown + 0.7 * mark) * step(0.45, k);
            }
            s += hit * level * (1.0 - there.x) * (1.0 - hot) * (1.0 - dry) * (1.0 - smoothstep(9.0, 22.0, dist)) * (1.0 - smoothstep(0.36, 0.7, length(vec2(leanX, leanZ))));
        }
        // a drop shows the sky, upside down: bright before the land, hardly seen before the clouds
        c = mix(c, vec3(0.33, 0.36, 0.41) * (0.12 + 0.88 * storms + 2.0 * flash * reaches), min(s * 0.80, 0.65) * rain);
    }
    c = pow(max(c, vec3(0.0)), vec3(1.0 / 2.2)) + (Hash(ivec3(gl_FragCoord.xy, int(time * 60.0))) - 0.5) / 255.0;  // no bands
    color = vec4(clamp(c, 0.0, 1.0), was.a);
})"};
// What lies over her (weather::Cover), and the sampler for it
GLuint BindCover(GLuint unit) {
    static GLuint nearest = 0;
    if (!nearest) {
        glf.CreateSamplers(1, &nearest);
        glf.SamplerParameteri(nearest, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
        glf.SamplerParameteri(nearest, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        glf.SamplerParameteri(nearest, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
        glf.SamplerParameteri(nearest, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    }
    static GLuint cover = 0;
    static uint32_t version = 0;
    static bool fresh = false;
    static float heights[weather::Cover::kSize * weather::Cover::kSize];
    if (!cover) {
        glf.CreateTextures(GL_TEXTURE_2D, 1, &cover);
        glf.TextureStorage2D(cover, 1, GL_R32F, weather::Cover::kSize, weather::Cover::kSize);
        std::fill(std::begin(heights), std::end(heights), weather::Cover::kOpen);
        fresh = true;
    }
    if (weather::CoverNow(&version, heights) || fresh) {
        fresh = false;
        glf.PixelStorei(GL_UNPACK_ALIGNMENT, 4);
        glf.PixelStorei(GL_UNPACK_ROW_LENGTH, 0);
        glf.TextureSubImage2D(cover, 0, 0, 0, weather::Cover::kSize, weather::Cover::kSize, GL_RED, GL_FLOAT, heights);
    }
    glf.BindTextureUnit(unit, cover);
    glf.BindSampler(unit, nearest);
    return nearest;
}
void Weather(GpuState& g, const WeatherCmd& c) {
    static GLuint program = 0, copy = 0;
    static bool failed = false;
    static GLenum format = 0;
    static int w = 0, h = 0;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || !Ensure() || ScreenSkipped(g)) return;
    BindTargets(g);
    GlTexture* t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
    const SceneDepth::Seen* const world = WorldDepth(g);
    const GLuint depth = world ? world->id : 0;
    const float* const part = world ? world->part : nullptr;
    if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || t->format.compressed || !glr.CopyImageSubData || !(g.viewportsSet & 1) || !depth || !glf.IsTexture(depth)) {
        port::LogOnce("weather", "gl: no picture for the weather");
        return;
    }
    const float* v = g.viewports[0];
    port::Rect r{std::max((int)v[0], 0), std::max((int)v[1], 0), 0, 0};
    r.w = std::min((int)v[2], t->desc.width - r.x), r.h = std::min((int)v[3], t->desc.height - r.y);
    if (r.w < 64 || r.h < 64) return;
    if (!program && !(program = PassProgram(kWeather, "no weather"))) return failed = true, (void)0;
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
    const auto& e = c.view;
    const auto& l = c.shown.look;
    const float values[] = {e.right[0], e.right[1], e.right[2], e.up[0], e.up[1], e.up[2], e.back[0], e.back[1], e.back[2], e.eye[0], e.eye[1], e.eye[2],
                            e.depthA, e.depthB, part[0], part[1], c.shown.time, c.shown.drift, std::atan2(c.shown.strike[1] - e.eye[2], c.shown.strike[0] - e.eye[0]), l.cloud, l.haze, l.sand, l.rain, l.flash,
                            c.shown.leanX, c.shown.leanZ, c.shown.sandAt, c.shown.rainFlow, c.shown.sandFlow, c.shown.light[0], c.shown.light[1], c.shown.light[2]};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
    const GLuint nearest = BindCover(2);
    glf.BindTextureUnit(1, depth);
    glf.BindSampler(1, nearest);
    static GLuint more = 0;
    float middle[2];
    BindLand(4, middle);
    const auto& s = c.shown.storm;
    float others[23 + kZoneNumbers + 3] = {c.shown.sun[0], c.shown.sun[1], c.shown.sun[2], c.shown.sunlight, l.wet, c.shown.dense,  // the way to the sun, its strength, how wet the ground is, how dense storms are
                            s.at[0], s.at[1], s.length, s.width, s.sand, s.rain, c.shown.strike[0], c.shown.strike[1], middle[0], middle[1],
                            c.shown.lamp[0] - e.eye[0], c.shown.lamp[1] - e.eye[1], c.shown.lamp[2] - e.eye[2], c.shown.lampWay[0], c.shown.lampWay[1], c.shown.lampWay[2], c.shown.lampLight};
    ZoneNumbers(c.shown.zones, others + 23);
    std::copy_n(c.shown.zones.drift, 3, others + 23 + kZoneNumbers);
    PassMore(&more, others, (int)std::size(others));
    PassDraw(program, copy, r);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
