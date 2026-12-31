// The shot of the combat mech in Aberax' end, played live (nvn::Outside, launcher/OutsideLook.h): the dome of light that grows behind it, its light in the low mist and on
// what stands before it, and the veil that takes the picture in the end. Part of NvnGl.cpp, inside gl; over the finished picture of the world, like Mood.
// The dome is a sphere on the ground; the depth of the world tells what stands before it and where it cuts things. Without that depth the picture stays as it is.
PassShader kOutside{R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(binding = 3) uniform sampler2D more;  // nvn::Outside, number by number
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float ex; layout(location = 11) uniform float ey; layout(location = 12) uniform float ez;
layout(location = 13) uniform float depthA; layout(location = 14) uniform float depthB; layout(location = 15) uniform float partX;
layout(location = 16) uniform float partY;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
float N(int i) { return texelFetch(more, ivec2(i, 0), 0).r; }  // 0: middle of the dome, 4: the mech
#define dRadius N(3)
#define dSeconds N(6)
#define dNearby N(7)
#define dMechs N(8)
#define dOthers N(9)
#define dSky N(10)
#define dMist N(11)
#define dHigh N(12)
#define dWide N(13)
#define dVeil N(14)
#define dTilt N(15)
#define dShell N(16)
#define dInside N(17)
#define dThreads N(18)
#define dLine N(19)
#define dShine N(20)
#define dDiscs N(21)
#define dFringe N(22)
#define dClouds N(23)
#define dShots N(24)
#define dLit N(25)
#define dHaze N(26)
#define dTeal N(27)
#define dPlate N(28)
#define dHalo N(29)
#define dArcs N(30)
const int kChest = 31, kGun = 43;
const vec3 kFull = vec3(0.86, 0.79, 0.76);  // no light of the dome gets brighter: pale, never white
float Hash(vec2 p) { return fract(sin(dot(p, vec2(12.9898, 78.233))) * 43758.5453); }
vec2 Hash2(vec2 p) { return vec2(Hash(p), Hash(p + 37.7)); }
float Noise(vec2 p) {
    vec2 i = floor(p), f = fract(p);
    f = f * f * (3.0 - 2.0 * f);
    return mix(mix(Hash(i), Hash(i + vec2(1, 0)), f.x), mix(Hash(i + vec2(0, 1)), Hash(i + vec2(1, 1)), f.x), f.y);
}
float Fine(vec2 p) { return Noise(p) * 0.53 + Noise(p * 2.03 + 11.3) * 0.27 + Noise(p * 4.1 + 5.7) * 0.13 + Noise(p * 8.3 + 2.9) * 0.07; }
vec3 Ray(vec2 p) { return vec3(rx, ry, rz) * (p.x * 2.0 - 1.0) + vec3(ux, uy, uz) * (p.y * 2.0 - 1.0) - vec3(bx, by, bz); }
// meters into the picture, of the texel there: between two of them would be a place where nothing is. The front of the depth is the arm cannon's
float Far(vec2 p) {
    vec2 all = vec2(textureSize(depths, 0)), part = vec2(partX, partY);
    float d = textureLod(depths, (clamp(floor(p * part * all), vec2(0.0), max(floor(part * all + 0.01) - 1.0, vec2(0.0))) + 0.5) / all, 0).r;
    if (d < 0.0469 || d > 0.999999) return 2000.0;
    d = depthB / (depthA + (d - 0.046875) / 0.953125 * 2.0 - 1.0);
    if (d > 400.0) return 2000.0;  // the ships of the sky, which the clouds hide
    if (d > 170.0) {  // and the one that hangs over the hangar
        vec3 at = vec3(ex, ey, ez) + Ray(p) * d - vec3(N(0), N(1), N(2));
        if (at.x > 120.0 && at.y > 43.0) return 2000.0;
    }
    return d;
}
// -1..1 over the width of the film, y up, whatever the window's shape
vec2 Film(vec2 p) { return (p * 2.0 - 1.0) * vec2(length(vec3(rx, ry, rz)), length(vec3(ux, uy, uz))) / 0.851; }
// light in the air before it takes from what is behind, but not all
vec3 Lit(vec3 c, vec3 light, float takes) { return c * max(exp(-takes * light.b), 0.14) + (1.0 - exp(-light)) * kFull; }
// a place in the world or a way, where it was when the mech's model was made: k, the numbers of its chest or its gun
vec3 Made(int k, vec4 p) { return vec3(dot(vec4(N(k), N(k + 1), N(k + 2), N(k + 3)), p), dot(vec4(N(k + 4), N(k + 5), N(k + 6), N(k + 7)), p), dot(vec4(N(k + 8), N(k + 9), N(k + 10), N(k + 11)), p)); }

// the threads: light as at the bottom of water, where it is folded: long bent ribbons, sharp on the one side, fading like smoke on the other. They run where a flowing
// field has one value, so they never meet in corners. p: place on the shell; width: of a pixel there; wide: of the ribbon. How bright its line is, and the smoke beside it
vec2 Ribbon(vec2 p, float width, float wide) {
    vec2 i = floor(p), f = fract(p), u = f * f * f * (f * (f * 6.0 - 15.0) + 10.0), du = 30.0 * f * f * (f * (f - 2.0) + 1.0);
    float a = Hash(i), b = Hash(i + vec2(1, 0)) - a, c = Hash(i + vec2(0, 1)) - a, d = Hash(i + vec2(1, 1)) - a - b - c;
    vec2 slope = du * vec2(b + d * u.y, c + d * u.x);
    float e = (a + b * u.x + c * u.y + d * u.x * u.y - 0.5) / max(length(slope), 0.35), thin = wide + 0.4 * width;
    return vec2(exp(-e * e / (thin * thin)) * min(wide / thin + 0.1, 1.0), e > 0.0 ? exp(-e / (wide * 7.0)) : exp(e / (wide * 1.5))) * smoothstep(0.15, 0.6, length(slope));
}
vec3 Threads(vec3 n, float width, float seconds) {
    vec2 p = n.xz / (1.05 + n.y);
    p += 0.42 * (vec2(Noise(p * 2.7 + seconds * 0.6), Noise(p * 2.7 + 9.1 - seconds * 0.5)) - 0.5) + 0.12 * (vec2(Noise(p * 7.0 - seconds), Noise(p * 7.0 + 4.7 + seconds)) - 0.5);
    float grown = smoothstep(75.0, 112.0, dRadius), some = Noise(p * 4.1 + 21.0 + seconds * 0.6), more = Noise(p * 5.3 + 3.0 - seconds * 0.7), knots = Noise(p * 9.0 + 31.0 - seconds);
    vec2 big = Ribbon(mat2(3.4, 1.3, -1.2, 2.9) * p + 3.0 + 0.4 * seconds, width * 3.6, mix(0.010, 0.017, grown)), fine = Ribbon(mat2(4.6, -4.0, 3.6, 5.4) * p + 5.0 - 0.5 * seconds, width * 6.3, 0.013);
    big *= smoothstep(0.30, 0.75, some), fine *= smoothstep(0.45, 0.85, more) * mix(0.9, 0.45, grown);
    return (vec3(0.62, 0.66, 1.05) * (big.x + fine.x) * (0.25 + 5.0 * knots * knots * knots) + vec3(0.10, 0.20, 0.27) * (big.y + 0.7 * fine.y) * (0.4 + knots)) * smoothstep(0.06, 0.30, n.y);
}
vec3 Clouds(vec3 way, float left, float seconds) {  // torn banks in a dark sky, paler where they stand far away
    vec2 p = way.xz / (max(way.y, 0.0) + 0.22) * 1.5 + vec2(0.012, 0.02) * seconds;
    vec2 bend = vec2(Fine(p * 1.4 + 3.1), Fine(p * 1.4 + 8.7)) - 0.5;
    float bank = Fine(p + 1.1 * bend), torn = Fine(p * 3.1 + 2.4 * bend + 5.0);
    float thick = smoothstep(0.40, 0.62, bank * 0.75 + torn * 0.3), low = smoothstep(0.52, 0.27, way.y);
    return mix(vec3(0.0060, 0.0135, 0.0260), vec3(0.058, 0.070, 0.112), thick * (0.35 * torn * torn + mix(0.35, 1.0, left) * low) + (0.04 + 0.16 * left) * low);
}
// what is the same for everything on one ray, worked out once: a place on it only has to look up what lies before it
const int kSteps = 14;
vec3 way, sky, halo, arcs, ring, glows[2];
float longer, enters, leaves, uneven, torn, within, clear = 1.0, shells[2], mist[kSteps + 1];
void Along(vec2 at) {
    vec3 middle = vec3(N(0), N(1), N(2)), eye = vec3(ex, ey, ez), ray = Ray(at);
    float r = dRadius, seconds = dSeconds;
    longer = length(ray), way = ray / longer;
    // the shell: both cuts of the ray with it. Its outline is alive
    vec3 o = eye - middle;
    float b = dot(way, o), pixel = longer * 2.0 * length(vec3(ux, uy, uz)) / float(textureSize(before, 0).y);
    vec3 nearest = normalize(o - way * b);
    float turned = atan(dot(nearest, normalize(vec3(ux, uy, uz))), dot(nearest, normalize(vec3(rx, ry, rz)))) * 57.3;  // on the outline: 90 its top, 180 its left
    float dent = 0.028 * exp(-(turned - 107.0) * (turned - 107.0) / 225.0) - 0.085 * smoothstep(114.0, 134.0, turned) * smoothstep(0.5, 0.9, seconds) * smoothstep(1.3, 1.05, seconds);
    float wave = r * (1.0 + dent + 0.030 * (Noise(nearest.xz * 5.0 + nearest.y * 3.0 + seconds * 0.8) - 0.5)), q = b * b - dot(o, o) + wave * wave, s = sqrt(max(q, 0.0));
    enters = q > 0.0 ? max(-b - s, 0.0) : 0.0, leaves = q > 0.0 ? s - b : 0.0;
    float deep = s * s / (2.0 * r), one = pixel * max(-b, 1.0);  // from the outline inward, and a pixel there, in meters
    float edge = min(deep / one, 1.0) * (0.85 * exp(-deep / (1.3 * one + 0.004 * r)) + 0.16 * exp(-deep / (0.055 * r)) + 0.02);
    for (int i = 0; i < 2; i++) {
        float t = i == 0 ? s - b : -b - s;  // the far side first
        vec3 on = eye + way * t, out3 = (on - middle) / wave;
        shells[i] = 1e9, glows[i] = vec3(0.0);
        if (q <= 0.0 || t < 1.0 || on.y < middle.y) continue;
        shells[i] = t;
        vec3 net = Threads(out3, pixel * max(t, 1.0) / r / max(s / wave, 0.2), seconds);
        glows[i] = vec3(0.55, 0.60, 1.0) * dShell * edge * (0.45 + 1.1 * Noise(out3.xz * 4.0 + out3.y * 5.0 + seconds)) +
                   net * dThreads * (i == 0 ? 0.6 : 1.0) * min(3.0 * s / wave, 1.0);
    }
    within = smoothstep(0.0, 3.0, deep / one);  // the brightest arcs lie on it too
    // around it the air glows too
    uneven = Fine(vec2(at.x * 2.6 - 0.16 * seconds, at.y * 2.3 + 0.08 * seconds)) - 0.5;  // smoke in the veil and the mist
    torn = smoothstep(0.30, 0.68, Fine(vec2(at.x * 7.0 - 0.3 * seconds + 2.0 * uneven, at.y * 5.0 + 0.12 * seconds + 7.0)));  // and in the dome, in patches
    halo = vec3(0.13, 0.14, 0.72) * dHalo * exp(-max(sqrt(max(dot(o, o) - b * b, 0.0)) - r, 0.0) / (0.55 * r)) * smoothstep(0.0, 0.05, -b);
    // the low mist, lit by the dome: how much of it lies before each of some places, closer to each other near the eye
    vec3 heart = middle + vec3(0, 0.45 * r, 0);
    float reach = dWide * r, last = 0.0, was = 0.0;
    mist[0] = 0.0;
    for (int i = 0; i <= kSteps; i++) {
        float part = float(i) / float(kSteps), t = 330.0 * part * sqrt(part);
        vec3 m = eye + way * t, from = m - heart;
        float fall = 1.0 / (1.0 + dot(from, from) / (reach * reach)), here = exp(-max(m.y - middle.y, 0.0) / dHigh) * fall * fall;
        if (i > 0) mist[i] = mist[i - 1] + (here + last) * 0.5 * (t - was);
        last = here, was = t;
    }
}
// c, which is so far away, behind all of that
vec3 Behind(vec3 c, float away, vec2 film) {
    float r = dRadius, climbs = abs(way.y) < 1e-3 ? 1e-3 : way.y, thin = 0.14 * r;  // the haze in the dome thins out upward
    float solid = away < 1500.0 && way.y > -0.05 ? mix(0.55, 1.0, max(max(smoothstep(0.55, 1.1, dSeconds), smoothstep(60.0, 40.0, away)), smoothstep(0.54, 0.42, film.x))) : 1.0;  // houses and crates stand clear of it at first
    float till = min(away, leaves), high = ey - N(1);
    if (away < 1500.0) c = mix(c, vec3(0.040, 0.063, 0.088), 1.0 - exp(-dHaze * mix(1.0, mix(0.3, 0.8, smoothstep(0.5, 1.0, dSeconds)), clamp((till - enters) / (0.15 * r), 0.0, 1.0)) * max(away - 45.0, 0.0) / 100.0));  // the cold air of the night, but not of the dome
    if (till > enters)
        c = Lit(c, vec3(0.88, 1.0, 1.0) * dInside * (0.25 + 1.6 * torn) * 0.14 / climbs * (exp(-max(high + climbs * enters, 0.0) / thin) - exp(-max(high + climbs * till, 0.0) / thin)), 0.65);
    if (till > enters) c = Lit(c, vec3(0.055, 0.105, 0.17) * torn * min((till - enters) / r, 1.0) * smoothstep(0.45, 0.95, dSeconds), 0.5);  // pale smoke hangs in all of it
    if (away > 60.0) c = Lit(c, halo, 0.5), c = Lit(c, arcs, 0.3);
    if (away > 110.0) c = Lit(c, ring, 0.4);  // the crates stand before it
    for (int i = 0; i < 2; i++)
        if (shells[i] < away) c = Lit(c, glows[i], 0.3);
    float x = float(kSteps) * pow(min(away, 329.9) / 330.0, 1.0 / 1.5);
    int i = int(x);
    c = Lit(c, vec3(0.40, 0.42, 0.80) * dMist * solid * clear * mix(mist[i], mist[i + 1], x - float(i)) / r * mix(0.12, 1.0, smoothstep(-0.85, 0.0, film.x)) * (1.0 + 1.2 * uneven), 0.65 * solid);
    // and over all of it, less over what is near
    float full = smoothstep(1.26, 1.46, dSeconds);  // in the end it lies over everything alike
    float all = dVeil * exp(dTilt * (clamp(film.x, -1.0, 1.0) - clamp(film.y, -0.42, 0.42) * (film.y > 0.0 ? mix(2.2, 1.6, smoothstep(1.1, 1.4, dSeconds)) : 0.6 - 0.6 * full))) * solid;
    return Lit(c, mix(mix(vec3(0.110, 0.086, 1.0), vec3(0.098, 0.102, 0.94), smoothstep(0.25, 0.6, film.x)), mix(vec3(0.182, 0.156, 0.97), vec3(0.182, 0.172, 0.94), smoothstep(0.25, 0.6, film.x)), smoothstep(0.3, 1.8, all)) * all * (1.0 + 1.4 * uneven * smoothstep(-0.55, 0.1, film.x - film.y)) * mix(mix(0.68, 0.78, smoothstep(6.0, 32.0, away)), 1.08, max(smoothstep(50.0, 80.0, away), mix(0.9, 1.0, smoothstep(6.0, 32.0, away)) * full)), 0.25);
}
// the cannon's opening: a bowl with a round floor. e, w: the eye and the way in the gun's own place. How much of the pixel is in it, and its light
vec4 Bowl(vec3 e, vec3 w, float away) {
    const vec3 floor0 = vec3(-13.495, 4.850, -0.802), axis = vec3(-0.3069, -0.9517, 0.0023);
    const float high = 1.62, small = 1.13, grows = 0.31;
    float down = dot(w, axis);
    if (down > -0.02) return vec4(0.0);
    vec3 from = e - floor0;
    float t = (high - dot(from, axis)) / down;
    vec3 on = from + w * t, side = normalize(cross(axis, vec3(0, 0, 1))), other = cross(axis, side);
    float soft = away * longer * 2.0 * length(vec3(ux, uy, uz)) / float(textureSize(before, 0).y), about = atan(dot(on, other), dot(on, side) + 1e-4),
          rim = small + grows * high - 0.08 * smoothstep(0.35, 0.65, 0.5 + 0.5 * sin(about * 7.0 + 1.0)) - length(on - axis * high);  // notches
    float there = smoothstep(-0.7, 0.7, rim / soft) * smoothstep(0.45, 0.2, t - away);  // else something stands before it
    if (there <= 0.0) return vec4(0.0);
    // on to the floor, or the wall before that
    vec2 p = vec2(dot(on, side), dot(on, other)), v = vec2(dot(w, side), dot(w, other));
    float end = high / -down, k = small + grows * high, m = grows * down, A = dot(v, v) - m * m, B = dot(p, v) - k * m, C = dot(p, p) - k * k;
    float wall = -C / max(B + sqrt(max(B * B - A * C, 0.0)), 1e-4), goes = min(end, wall);
    vec2 at = p + v * goes;
    float up = clamp(1.0 + down * goes / high, 0.0, 1.0), out2 = length(at);  // 0 on the floor, 1 at the rim
    if (wall > end) {
        float ring = 0.5 + 0.5 * cos(out2 * 17.0);
        return vec4(mix(vec3(0.012, 0.28, 0.66), vec3(0.04, 0.58, 0.84), ring * 0.6 + 0.4 * smoothstep(0.35, 0.0, out2)), there);
    }
    float turn = atan(at.y, at.x) * 48.0 / 6.2832 + up * 6.0, blade = abs(fract(turn) - 0.5) * 2.0;
    vec3 c = mix(vec3(0.03, 0.56, 0.56), mix(vec3(0.20, 0.90, 0.72), vec3(0.62, 1.0, 0.92), smoothstep(0.1, 0.4, up) * smoothstep(0.85, 0.5, up)), smoothstep(0.25, 0.75, blade)) * smoothstep(1.0, 0.86, up);
    return vec4(mix(c, vec3(0.01, 0.50, 0.62), smoothstep(0.35, 0.0, up) * 0.6) * (0.75 + 0.35 * smoothstep(0.0, 0.6, up)), there);
}
float Strip(vec3 p, vec3 a, vec3 b, float wide, float soft) {  // a lamp from a to b
    vec3 l = b - a;
    float d = length(p - a - l * clamp(dot(p - a, l) / dot(l, l), 0.0, 1.0));
    wide *= 0.78;
    return smoothstep(wide + soft, wide - soft * 0.5, d) + 0.05 * exp(-max(d - wide, 0.0) / 0.22);
}
vec3 Shaded(vec2 at, float ahead) {
    vec2 film = Film(at);
    clear = 1.0;
    if (ahead > 1500.0) {
        vec3 c = mix(pow(max(textureLod(before, at, 0).rgb, vec3(0.0)), vec3(2.2)), sky, dClouds) * dSky;
        return Behind(c, ahead, film);
    }
    vec3 middle = vec3(N(0), N(1), N(2)), eye = vec3(ex, ey, ez), ray = Ray(at);
    float r = dRadius, away = ahead * length(ray), seconds = dSeconds;
    vec3 go = normalize(ray), p = eye + ray * ahead, own = pow(max(textureLod(before, at, 0).rgb, vec3(0.0)), vec3(2.2));
    vec2 beside = p.xz - vec2(N(4), N(5));
    bool close = ahead < 8.0, mech = !close && p.y > middle.y + 0.35 && p.y < middle.y + 30.0 && dot(beside, beside) < 17.0 * 17.0 && (p.x < 13.6 || p.y > middle.y + 9.0);  // not the crates beside it
    clear = mech ? mix(0.3, 1.0, smoothstep(0.7, 1.1, seconds)) : 1.0;  // the mist stands behind it
    float gap = length(p - middle) - r;  // from the shell, inside it negative
    // brighter or darker than the game's lamps leave it. What glows in teal keeps its light
    vec2 near = 1.5 * max(1.0, float(textureSize(before, 0).y) / 720.0) / vec2(textureSize(before, 0));  // as wide at every size of the picture
    vec3 around = textureLod(before, at + vec2(near.x, near.y), 0).rgb + textureLod(before, at - vec2(near.x, near.y), 0).rgb + textureLod(before, at + vec2(near.x, -near.y), 0).rgb + textureLod(before, at + vec2(-near.x, near.y), 0).rgb;
    vec3 even3 = pow(around * 0.25, vec3(2.2));
    if (mech) {  // its seams are clearer in the film. But the game's highlights are single glowing pixels, there they are broad and soft
        own = min(clamp(own + mix(1.3, 0.6, smoothstep(0.8, 1.1, seconds)) * (own - even3), own * 0.35, own * 1.7), even3 * 1.35 + 0.012) + 0.5 * max(even3 - own, vec3(0.0));
    }
    float drawn = dot(textureLod(before, at, 0).rgb, vec3(4.0)) / max(dot(around, vec3(1.0)), 1e-3);
    float teal = smoothstep(2.0, 3.0, min(own.g, own.b) / max(own.r, 1e-3)) * smoothstep(0.10, 0.2, own.g), grey = dot(own, vec3(0.3, 0.5, 0.2));
    if (mech) {
        own = mix(own, mix(vec3(0.56, 1.0, 1.42), vec3(0.62, 0.74, 1.8), smoothstep(0.25, 0.8, seconds)) * grey, 0.96);
        own = own * dMechs * (mix(0.18, 0.6, smoothstep(0.8, 1.1, seconds)) + 3.2 * smoothstep(0.012, 0.10, grey)) + vec3(0.0004, 0.0012, 0.0022);
    } else if (close) {  // even grey plates without glittering dots
        own = mix(min(own, even3 * 1.25 + 0.012), own, teal), grey = dot(own, vec3(0.3, 0.5, 0.2));
        vec3 armour = own * mix(vec3(0.88, 1.0, 1.05), vec3(1.05, 1.0, 1.30), smoothstep(0.7, 1.1, seconds)) * dNearby * (0.75 + 2.4 * smoothstep(0.012, 0.09, grey)) * mix(1.25, 0.2, smoothstep(2.41, 2.49, p.y - middle.y));  // the helmets are darker
        own = mix(armour / (1.0 + mix(1.6, 2.6, smoothstep(0.55, 0.9, seconds)) * armour), own, teal);
    }
    else {  // the crates over there are orange, on the ground is a mark: none of it in the film. Those near the soldiers keep their orange frames
        float loud = max(smoothstep(1.3, 2.2, own.r / max(own.b, 1e-4)) * smoothstep(55.0, 65.0, ahead), smoothstep(1.3, 2.2, min(own.r, own.b) / max(own.g, 1e-4)));
        own = mix(own, mix(vec3(0.72, 1.0, 1.16), vec3(1.12, 1.0, 0.98), smoothstep(1.0, 0.1, gap / r)) * grey, max(mix(0.2, 0.9, smoothstep(35.0, 60.0, ahead)), loud)) * (1.0 - 0.6 * loud) * dOthers;
        own *= mix(1.0, 1.25 / (1.0 + 3.0 * grey), smoothstep(90.0, 130.0, ahead)) * (ahead < 45.0 && p.y > middle.y + 0.35 ? mix(1.0, 3.0, smoothstep(0.5, 0.9, seconds)) : 1.0);  // no bright strips on the houses
    }
    vec3 c = own;
    // the light of the dome on surfaces that face it
    vec2 texels = vec2(textureSize(depths, 0)) * vec2(partX, partY), one = max(vec2(1.0), floor(texels.y / 720.0 * (close ? 1.0 : 2.0) + 0.5)) / texels, sx = vec2(one.x, 0), sy = vec2(0, one.y);
    vec3 l = p - (eye + Ray(at - sx) * Far(at - sx)), rr = eye + Ray(at + sx) * Far(at + sx) - p, d = p - (eye + Ray(at - sy) * Far(at - sy)), u = eye + Ray(at + sy) * Far(at + sy) - p;
    // the nearer of both neighbours counts, on an even surface both: so an edge between two sides is soft
    vec4 near4 = vec4(dot(l, l), dot(rr, rr), dot(d, d), dot(u, u)) + 1e-12;
    near4 = 1.0 / (near4 * near4);
    vec3 n = cross((l * near4.x + rr * near4.y) / (near4.x + near4.y), (d * near4.z + u * near4.w) / (near4.z + near4.w));
    n /= max(length(n), 1e-9);
    // where the surface breaks off or bends the way it lies is a guess: no bright rim there, it would be crumbs
    float even = smoothstep(0.5, 0.95, min(dot(l, rr) / max(length(l) * length(rr), 1e-9), dot(d, u) / max(length(d) * length(u), 1e-9)));
    if (dot(n, go) > 0.0) n = -n;
    even = max(even, smoothstep(0.93, 0.98, n.y));  // the ground has no edges, only a coarse depth far away
    // a cold lamp behind the camera at the left, until the dome is brighter: the plates of the mech can be told from each other
    float lamp = pow(max(dot(n, normalize(vec3(rx, ry, rz) * -0.9 + vec3(0, 0.35, 0) + vec3(bx, by, bz) * 0.55)), 0.0), mech ? 1.7 : 3.0) * mix(1.0, mech ? 0.35 : 0.0, smoothstep(0.45, 1.0, seconds));
    float past = 1.0;
    if (mech && seconds > 0.5) {  // the plate with the triangle beside the front of the chest looks past the dome, and the lamp has gone
        vec3 b = abs(Made(kChest, vec4(p, 1.0)) - vec3(-3.05, 19.75, 4.6)) - vec3(1.35, 1.35, 1.0);
        past = mix(1.0, 0.15, smoothstep(0.2, -0.1, max(b.x, max(b.y, b.z))) * smoothstep(0.5, 0.7, seconds));
        lamp *= past, c *= mix(1.0, past, 0.6);
    }
    if (mech) c += mix(vec3(0.62, 1.0, 1.25), vec3(0.45, 0.46, 1.9), smoothstep(0.35, 0.9, seconds)) * (2.2 * grey + mix(0.003, 0.016, smoothstep(0.5, 0.95, seconds))) * lamp;
    if (close) c += own * 0.5 * lamp;
    // bare metal on the gun's arm and its shoulder: it shines while it turns past the lamp
    if (mech && film.x < 0.06) c += vec3(0.52, 0.68, 0.86) * pow(max(dot(n, vec3(0.964, 0.050, -0.110)), 0.0), 22.0) * smoothstep(0.06, 0.0, film.x) * smoothstep(9.0, 11.0, p.y - middle.y) *
                                    (0.35 + 2.4 * grey / (grey + 0.03)) * mix(0.75, 1.25, Fine(vec2(p.y + 0.4 * p.x, p.z) * 0.9)) * 0.55 * mix(0.45, 1.0, smoothstep(0.3, 0.55, seconds)) *
                                    smoothstep(0.78, 0.5, seconds);
    vec3 to = middle + vec3(0, 0.3 * r, 0) - p;
    float turned = clamp(dot(n, normalize(to)), -1.0, 1.0), face = max(turned, 0.0), wrap = 0.0;
    float rim = pow(1.0 - clamp(-dot(n, go), 0.0, 1.0), 3.0) * max(turned + 0.25, 0.0) * smoothstep(0.95, 0.7, n.y);  // the ground would be all rim
    // it also comes round the edges on its side: something further away is right beside this
    vec2 side = normalize(vec2(dot(to, vec3(rx, ry, rz)), max(dot(to, vec3(ux, uy, uz)), 0.0)) + vec2(1e-5, 0.0)) * vec2(0.851 / length(vec3(rx, ry, rz)), 0.851 / length(vec3(ux, uy, uz)));
    for (int i = 1; i <= 6; i++) wrap += (0.55 - 0.08 * float(i)) * smoothstep(1.0, 3.0, Far(at + side * float(i) * 0.00055) - ahead * 1.1);
    wrap *= mix(0.45, 1.25, Noise(p.xy * vec2(0.9, 1.7) + p.z));  // not everywhere alike
    float strong = exp(-max(gap, 0.0) / ((mech || close ? 0.9 : 0.28) * r)) * dShine * past;
    // the long wall behind the mech's legs stands in the mist and catches nothing
    float wall = mech || close ? 1.0 : 1.0 - 0.85 * smoothstep(-45.0, -55.0, p.x) * smoothstep(-200.0, -180.0, p.x) * smoothstep(38.0, 43.0, p.z - middle.z);
    c += (1.0 - wall) * vec3(0.085, 0.095, 0.165) * mix(1.9, 0.9, smoothstep(0.6, 0.95, seconds));
    // the front of the hangar turns to the dome: a little paler, its gate more so when the light comes round the mech
    if (!mech && !close) c += smoothstep(-10.0, -14.0, p.x) * smoothstep(-48.0, -40.0, p.x) * smoothstep(34.0, 38.0, p.z - middle.z) *
                              (vec3(0.016, 0.016, 0.060) + vec3(0.115, 0.090, 0.130) * min(grey / 0.03, 1.5) * mix(0.2, 1.0, smoothstep(-19.0, -19.8, p.x)) * smoothstep(0.72, 1.0, seconds) * mix(1.0, 0.7, smoothstep(1.05, 1.2, seconds)));
    if (!mech && !close) wall *= 1.0 - 0.6 * smoothstep(-100.0, -90.0, p.x) * smoothstep(-45.0, -55.0, p.x) * smoothstep(15.0, 20.0, p.z - middle.z);  // nor much the small boxes before it
    vec3 light = (own * vec3(2.6, 2.3, 3.0) + vec3(0.045, 0.036, 0.06)) * (1.5 * face * even + rim * even) * strong * (close ? 0.6 : 1.0) + vec3(0.14, 0.11, 0.18) * wrap * strong * smoothstep(-0.7, 0.2, film.x) * (close ? 0.35 : 1.0);
    c += mech ? 0.5 * light / (0.5 + max(light.r, light.b)) : light * wall;
    // its plates are told apart by how far each is turned to the dome, which lies all around the horizon by then
    if (mech) c += (own + 0.012) * vec3(0.55, 0.52, 1.9) * (1.0 + 0.7 * smoothstep(0.9, 1.1, seconds)) * mix(pow(0.5 + 0.5 * turned, 2.0), 0.25 + 0.75 * (0.5 + 0.5 * turned), smoothstep(0.7, 1.0, seconds)) * strong;
    // in the end smoke full of light stands about its legs
    if (mech) c += vec3(0.20, 0.17, 0.34) * exp(-max(p.y - middle.y, 0.0) / mix(6.0, 17.0, smoothstep(3.0, 5.0, p.x) * smoothstep(10.2, 9.2, p.x))) * smoothstep(0.85, 1.2, seconds) * max(1.0 + 1.6 * uneven, 0.0) * (0.55 + 0.45 * turned);
    if (!mech && !close) c += wall * (1.0 - 0.75 * smoothstep(0.9, 0.97, n.y)) * (own + 0.03) * mix(vec3(2.2, 2.3, 4.0), vec3(7.0, 5.4, 3.2), smoothstep(1.0, 0.0, gap / r)) * (mix(0.13, 0.04, smoothstep(-152.0, -142.0, p.x)) * smoothstep(0.12, -0.12, gap / r) + smoothstep(38.0, 27.0, p.z - middle.z) * even * max((p.x < -142.0 ? 2.5 : mix(1.0, 2.8, smoothstep(-110.0, -90.0, p.x))) * face, 11.0 * dot(n, normalize(vec3(rx, 0, rz))) * smoothstep(180.0, 150.0, gap + r) * exp(max(gap, 0.0) / r)) * exp(-max(gap, 0.0) / (0.5 * r)) * smoothstep(240.0, 180.0, gap + r)) * dLit;  // and what stands around it
    if (mech && N(kChest) * N(kChest) + N(kChest + 1) * N(kChest + 1) + N(kChest + 2) * N(kChest + 2) > 0.5) {
        float soft = away * 2.0 * length(vec3(ux, uy, uz)) / float(textureSize(before, 0).y);
        vec3 b = Made(kChest, vec4(p, 1.0)), g = Made(kGun, vec4(p, 1.0));
        // the front of the chest looks at the dome: white, its drawing stays dark
        float up = b.y - 18.25, on = smoothstep(0.3, 0.15, abs(b.z - 4.87 - 0.54 * up)) * smoothstep(1.78 + soft, 1.78 - soft, abs(b.x)) * smoothstep(-0.1, 0.1, up) * smoothstep(2.3, 2.1, up);
        on = max(on, mix(0.12, 0.7, smoothstep(0.95, 1.25, seconds)) * smoothstep(0.3, 0.15, abs(b.z - 5.17)) * smoothstep(1.5 + soft, 1.5 - soft, abs(b.x)) * smoothstep(16.2, 16.35, b.y) * smoothstep(18.1, 17.95, b.y));
        c += mix(vec3(0.52, 0.51, 0.82), vec3(0.95, 0.82, 0.90), smoothstep(0.75, 1.0, seconds)) * on * dPlate * mix(1.0, 0.7, smoothstep(1.25, 1.45, seconds)) * (0.35 + 0.65 * smoothstep(0.84, 0.99, drawn));
        float late = smoothstep(1.25, 0.9, seconds), lamps = late * (Strip(b, vec3(-0.80, 23.0, 3.70), vec3(-0.30, 22.80, 3.87), 0.09, soft) + Strip(b, vec3(-0.15, 22.75, 3.90), vec3(-0.12, 22.65, 3.90), 0.17, soft) +
                      Strip(b, vec3(-3.55, 19.38, 3.80), vec3(-2.80, 19.05, 4.35), 0.12, soft) + 0.6 * Strip(b, vec3(-1.55, 18.17, 4.74), vec3(1.45, 18.17, 4.74), 0.07, soft) * smoothstep(1.0, 0.7, seconds)) +
                      smoothstep(1.0, 0.5, seconds) * (0.7 * smoothstep(0.75, 0.45, seconds) * Strip(g, vec3(-11.60, 14.50, 1.25), vec3(-12.02, 13.00, 1.235), 0.07, soft) + 0.7 * Strip(g, vec3(-14.00, 7.85, 0.13), vec3(-14.32, 6.90, 0.10), 0.07, soft) +
                      0.7 * Strip(g, vec3(-13.33, 7.32, 0.87), vec3(-13.70, 6.15, 0.86), 0.09, soft));
        lamps *= dTeal;
        c = mix(c, mix(vec3(0.03, 0.55, 0.45), vec3(0.42, 0.95, 0.80), smoothstep(0.5, 1.0, lamps)), min(lamps, 1.0));
        vec4 bowl = Bowl(Made(kGun, vec4(eye, 1.0)), Made(kGun, vec4(go, 0.0)), away);
        c = mix(c, bowl.rgb * dTeal, bowl.a);
    }
    c = min(c, vec3(0.92, 0.84, 0.88));
    // where the shell cuts the ground and things
    c = Lit(c, vec3(1.0, 0.70, 1.35) * (gap < 0.0 ? pow(max(1.0 + gap / 9.0, 0.0), 1.7) : exp(-gap / 1.6)) * 0.6 * dLine, 0.4);
    return Behind(c, away, film);
}
// The picture is smooth at the outlines, the depth is not: there both are drawn, what stands before and what is behind it, each with a place of its own beside
// this one, and mixed by how much of the texels around belongs to the first
vec3 Smooth(vec2 at) {
    vec2 one = 1.0 / (vec2(textureSize(depths, 0)) * vec2(partX, partY)), nearAt = at, farAt = at;
    float own = Far(at), near = own, far = own, all[9];
    for (int i = 0; i < 9; i++) {
        vec2 to = at + vec2(i % 3 - 1, i / 3 - 1) * one;
        all[i] = i == 4 ? own : Far(to);
        if (all[i] < near) near = all[i], nearAt = to;
        if (all[i] > far) far = all[i], farAt = to;
    }
    // on a plane 1 / distance grows evenly, however flat the eye looks along it: only what breaks that is an outline. So the far ground costs nothing
    float bends = 0.0;
    for (int i = 0; i < 4; i++) bends = max(bends, abs(1.0 / all[i] + 1.0 / all[8 - i] - 2.0 / own));
    if (bends * own < 0.02 || far < near * 1.02 + 0.1) return Shaded(at, own);
    float between = sqrt(near * far), part = 0.0;
    for (int i = 0; i < 9; i++) part += (i == 4 ? 4.0 : i % 2 == 1 ? 2.0 : 1.0) / 16.0 * step(all[i], between);
    bool before2 = own <= between;
    return mix(Shaded(before2 ? farAt : at, before2 ? far : own), Shaded(before2 ? at : nearAt, before2 ? own : near), part);
}
// Lines set by hand where the film has them, bent from a over b to c, in pixels of 1280 x 536, and straight on from there: a window can be wider. How far px is from
// one, and where along it (more than 1: behind c)
vec2 Bent(vec2 px, vec2 a, vec2 b, vec2 c) {
    vec2 last = a;
    float best = 1e9, where = 0.0;
    for (int n = 1; n <= 8; n++) {
        float u = float(n) / 8.0;
        vec2 next = mix(mix(a, b, u), mix(b, c, u), u), l = next - last;
        float v = clamp(dot(px - last, l) / max(dot(l, l), 1e-3), 0.0, n == 8 ? 60.0 : 1.0), d = length(px - last - l * v);
        if (d < best) best = d, where = u + (v - 1.0) / 8.0;
        last = next;
    }
    return vec2(best, where);
}
// the brightest threads of the last half second, at four moments. What leaves the film goes on beyond its edge: the game's picture is higher
vec3 Arcs(vec2 px, float seconds) {
    const vec2 arc[48] = vec2[48](vec2(870, 275), vec2(1010, 215), vec2(1185, 262), vec2(860, 202), vec2(985, 150), vec2(1172, 170), vec2(868, 120), vec2(1060, 70), vec2(1192, 128), vec2(860, 36), vec2(1153, 41), vec2(1231, -192),
                                  vec2(885, 240), vec2(1130, -15), vec2(1586, -193), vec2(862, 166), vec2(1077, 22), vec2(1501, -166), vec2(925, 62), vec2(1080, 38), vec2(1172, 116), vec2(918, 86), vec2(1030, -10), vec2(1594, -190),
                                  vec2(1205, 170), vec2(1262, 40), vec2(1330, -60), vec2(1208, 190), vec2(1202, 6), vec2(1512, -194), vec2(1182, 118), vec2(1189, -127), vec2(1456, -190), vec2(1186, 70), vec2(1162, -90), vec2(1138, -154),
                                  vec2(1000, 240), vec2(1190, 225), vec2(1192, 340), vec2(1040, 152), vec2(1165, 150), vec2(1178, 225), vec2(866, 246), vec2(925, 210), vec2(1000, 226), vec2(1192, 322), vec2(1324, 183), vec2(1723, 358));
    const float strong[16] = float[16](0.8, 0.8, 0.7, 0.8, 0.0, 1.5, 0.8, 0.9, 0.6, 0.5, 1.0, 0.3, 0.7, 0.5, 0.6, 1.0);
    float k = clamp((seconds - 0.967) / 0.1667, 0.0, 2.999);
    vec3 sum = vec3(0.0);
    int now = int(k);
    k -= float(now);
    for (int i = 0; i < 4; i++) {
        int at = i * 12 + now * 3;
        vec2 line = Bent(px, mix(arc[at], arc[at + 3], k), mix(arc[at + 1], arc[at + 4], k), mix(arc[at + 2], arc[at + 5], k));
        float where = line.y, far = line.x + 7.0 * (Noise(vec2(where * 6.0 + float(i) * 7.0, seconds * 3.0)) - 0.5) * smoothstep(0.0, 6.0, line.x);
        float wide = 0.7 + 2.2 * pow(Noise(vec2(where * 7.0 + float(i) * 11.0, seconds * 4.0)), 2.0);
        sum += mix(strong[i * 4 + now], strong[i * 4 + now + 1], k) * smoothstep(0.0, 0.15, where) * smoothstep(1.0, 0.8, where) *
               (vec3(1.15, 1.15, 1.35) * exp(-far * far / (wide * wide)) + vec3(0.12, 0.20, 0.24) * exp(-far / 9.0));
    }
    return sum;
}
// where the shell meets the ground runs a wide band, from its tip at the left over to the right and below
vec3 Ring(vec2 px, float seconds) {
    const vec2 at[20] = vec2[20](vec2(1080, 370), vec2(1090, 348), vec2(1140, 348), vec2(1150, 390), vec2(1300, 362), vec2(1057, 386), vec2(1060, 368), vec2(1085, 360), vec2(1130, 408), vec2(1300, 384),
                                 vec2(1016, 385), vec2(1030, 352), vec2(1095, 348), vec2(1060, 418), vec2(1300, 394), vec2(966, 395), vec2(975, 335), vec2(1052, 292), vec2(962, 455), vec2(1300, 500));
    float k = clamp((seconds - 0.118) / 0.1333, 0.0, 1.0) + clamp((seconds - 0.251) / 0.1, 0.0, 1.0) + clamp((seconds - 0.351) / 0.2, 0.0, 1.4);
    int i = min(int(k), 2) * 5;
    k -= float(i / 5);
    vec2 tip = mix(at[i], at[i + 5], k), up = Bent(px, tip, mix(at[i + 1], at[i + 6], k), mix(at[i + 2], at[i + 7], k)), low = Bent(px, tip, mix(at[i + 3], at[i + 8], k), mix(at[i + 4], at[i + 9], k));
    up.x += 900.0 * max(up.y - 1.0, 0.0);  // it ends at the crates; only the lower one leaves the picture
    float wide = mix(8.0, 4.0, smoothstep(0.35, 0.55, seconds)), edge = min(low.x, up.x + 14.0 * min(up.y, 1.0));
    return vec3(1.0, 0.72, 1.25) * (smoothstep(wide, wide * 0.3, edge) + 0.25 * exp(-edge / 12.0)) * smoothstep(0.02, 0.11, seconds) * smoothstep(0.68, 0.55, seconds);
}
// one of the yellow shots: its blunt head at `at`, ragged and thinner to the right, where it comes from
float Shot(vec2 from, float size, float seed) {
    float u = dot(from, vec2(0.963, 0.270)) / size, v = dot(from, vec2(-0.270, 0.963)) / size;
    if (u < 0.0 || u > 1.0 || abs(v) > 0.2) return 0.0;
    v += 0.05 * (Noise(vec2(u * 5.0, seed)) - 0.5);
    float wide = 0.075 * smoothstep(0.0, 0.18, u) * (1.0 - 0.75 * u);
    return smoothstep(wide + 0.016, wide - 0.016, abs(v)) * mix(1.0, smoothstep(0.35, 0.6, Noise(vec2(u * 3.0 + seed, v * 45.0))), smoothstep(0.35, 0.8, u));
}
vec3 Shots(vec2 film, float seconds) {  // high up at the left they all fly to the left: five large ones, and a row of small ones below them. In pixels of 1280 x 536
    const float when[5] = float[5](0.25, 0.337, 0.417, 0.493, 0.583);
    vec2 px = vec2(640.0 + 640.0 * film.x, 268.0 - 640.0 * film.y);
    float sum = 0.0;
    for (int i = 0; i < 5; i++) {
        float t = seconds - when[i], x = 255.0 - 1720.0 * t - 1500.0 * t * t;
        if (abs(t) < 0.2) sum += Shot(px - vec2(x, 53.0 + 0.28 * (x - 255.0)), 66.0 * mix(0.15, 1.0, smoothstep(470.0, 300.0, x)) * step(x, 480.0), float(i) * 9.0);
    }
    float far = smoothstep(0.76, 0.92, seconds), apart = mix(96.0, 34.0, far), first = mix(51.0 - 1200.0 * (seconds - 0.517), 3.0 - 600.0 * (seconds - 0.951), far), n = clamp(floor((px.x - first) / apart), floor(3.0 * far + 0.5), floor(mix(12.0, 7.0, far) + 0.5)), x = first + apart * n;
    if (seconds > 0.3) sum += Shot(px - vec2(x, 95.0 + 0.32 * (x - 8.0)), mix(36.0, 9.0, smoothstep(0.7, 0.95, seconds)) * smoothstep(1.25, 1.13, seconds), n * 5.0);
    return vec3(1.05, 0.95, 0.22) * sum;
}
void main() {
    vec4 was = textureLod(before, pos, 0);
    vec3 c;
    vec2 film = Film(pos);
    Along(pos);
    sky = Clouds(way, smoothstep(0.3, -0.6, film.x), dSeconds), arcs = ring = vec3(0.0);
    vec2 px = vec2(640.0 + 640.0 * film.x, 268.0 - 640.0 * film.y), ship = px - vec2(455.0 - 540.0 * (dSeconds - 0.36), 115.0 - 180.0 * (dSeconds - 0.36));  // a dark one goes home
    ship = vec2(dot(ship, vec2(0.95, 0.31)), dot(ship, vec2(-0.31, 0.95))) / vec2(36.0, 9.0);
    sky *= 1.0 - 0.45 * smoothstep(1.1, 0.5, length(ship) + 0.7 * (Noise(ship * vec2(4.0, 2.0) + 3.0) - 0.4)) * smoothstep(0.3, 0.4, dSeconds);
    if (dThreads > 0.0 && dSeconds > 0.85 && film.x > 0.25) arcs = Arcs(px, dSeconds) * within * smoothstep(0.85, 1.0, dSeconds) * dArcs;
    if (dLine > 0.0 && dSeconds < 0.68 && film.x > 0.4) ring = Ring(px, dSeconds) * dLine;
    if (dFringe > 0.0) {  // red to the one side, blue to the other, green up, as a wide lens has it; as wide in a window of any shape
        float wide = 0.0044 * dFringe * mix(0.45, 1.0, smoothstep(-0.7, 0.1, film.x));
        vec2 aside = vec2(wide * 0.851 / length(vec3(rx, ry, rz)), 0.0), down = vec2(0.0, wide * 0.6 * 0.479 / length(vec3(ux, uy, uz)));
        // three times only where the three differ: not on an even surface, nor in the sky
        vec3 r3 = textureLod(before, pos + aside, 0).rgb, l3 = textureLod(before, pos - aside, 0).rgb, d3 = textureLod(before, pos - down, 0).rgb;
        vec3 fars = vec3(Far(pos + aside), Far(pos - down), Far(pos - aside)), apart3 = max(abs(r3 - l3), abs(r3 - d3));
        float here = Far(pos);
        bool sky3 = min(min(fars.x, fars.y), min(fars.z, here)) > 1500.0;
        if (sky3 || (max(apart3.r, max(apart3.g, apart3.b)) < 0.012 && all(lessThan(abs(fars - here), vec3(0.02 * here))))) c = Smooth(pos);
        else {
            vec3 right = Smooth(pos + aside), up = Smooth(pos - down), left = Smooth(pos - aside);
            c = mix(vec3(right.r, up.g, left.b), (right + up + left) / 3.0, 0.3);
        }
    } else c = Smooth(pos);
    if (dShots > 0.0 && dSeconds > 0.0 && dSeconds < 1.25 && film.x < -0.2 && Far(pos) > 1500.0) {  // the lens draws their colours apart as well
        vec2 apart = vec2(2.4, 1.6) / 640.0 * smoothstep(0.65, 0.9, dSeconds);
        c += (apart.x > 0.0 ? vec3(Shots(film + apart, dSeconds).r, Shots(film - vec2(apart.x, -apart.y), dSeconds).g, Shots(film - apart, dSeconds).b) : Shots(film, dSeconds)) * dShots;
    }
    c = min(c, vec3(0.83, 0.77, 0.85));  // where all of it comes together
    if (dDiscs > 0.0) {
        for (int layer = 0; layer < 2; layer++) {
            float size = layer == 0 ? 0.15 : 0.105;
            vec2 g = film / size + float(layer) * 7.3, cell = floor(g);
            for (int y = -1; y <= 1; y++)
                for (int x = -1; x <= 1; x++) {
                    vec2 k = cell + vec2(x, y), h = Hash2(k + float(layer) * 31.0);
                    float own = Hash(k + 5.3), wide = mix(0.18, 0.42, Hash(k + 8.9)), d = length((g - k - h) * vec2(1.0, 1.15 + 0.35 * own)) / wide;
                    float there = step(0.2, own) * smoothstep(0.0, 0.5, dDiscs * 1.5 - Hash(k + 2.2)) * smoothstep(-1.6, -0.5, film.x + 0.4 * Hash(k + 1.7));
                    c += vec3(0.115, 0.10, 0.095) * (0.15 + 1.1 * c) * smoothstep(1.0, 0.55, d) * (0.75 + 0.25 * d * d) * there * (0.15 + 1.35 * pow(Hash(k + 6.1), 2.0));
                }
        }
    }
    c = pow(clamp(c, 0.0, 1.0), vec3(1.0 / 2.2));
    c += (Hash(gl_FragCoord.xy) - 0.5) / 255.0;  // no bands
    color = vec4(clamp(c, 0.0, 1.0), was.a);
})"};
void Outside(GpuState& g, const OutsideCmd& c) {
    static GLuint program = 0, more = 0;
    static Before before;
    static bool failed = false;
    static_assert(sizeof(nvn::Outside) == 55 * sizeof(float));  // PassMore has room for 64
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || !Ensure() || ScreenSkipped(g)) return;
    BindTargets(g);
    const SceneDepth::Seen* const world = WorldDepth(g);
    if (!world || !glf.IsTexture(world->id)) return port::LogOnce("outside", "gl: no depth for the light of the dome"), (void)0;
    if (!program && !(program = PassProgram(kOutside, "the dome in Aberax' end has no light"))) return failed = true, (void)0;
    if (!before.Take(g, "outside", "no picture for the light of the dome")) return;
    glf.ProgramUniform1i(program, 0, 0);
    const auto& v = c.view;
    const float values[] = {v.right[0], v.right[1], v.right[2], v.up[0], v.up[1], v.up[2], v.back[0], v.back[1], v.back[2], v.eye[0], v.eye[1], v.eye[2],
                            v.depthA, v.depthB, world->part[0], world->part[1]};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
    PassMore(&more, reinterpret_cast<const float*>(&c.outside), sizeof(c.outside) / sizeof(float));
    PassDraw(program, before.copy, before.at, world->id);
    HdrOnce();  // its light replaces the game's
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    OutsideDrawn();
    DrawDone();
}
