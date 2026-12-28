// The weather of Sol Valley over the finished picture of the world (port/Weather.h, launcher/Weather.cpp). Part of NvnGl.cpp, inside gl.
// The depth of the world tells how far each pixel is: dust and rain get their place in the room, clouds lie in the sky, and their shadows on the ground.
void Weather(GpuState& g, const WeatherCmd& c) {
    static const char* const kFragment = R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(binding = 2) uniform sampler2D covers;  // weather::Cover
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float ex; layout(location = 11) uniform float ey; layout(location = 12) uniform float ez;
layout(location = 13) uniform float depthA; layout(location = 14) uniform float depthB;
layout(location = 15) uniform float partX; layout(location = 16) uniform float partY;
layout(location = 17) uniform float time; layout(location = 18) uniform float drift; layout(location = 19) uniform float strikeAt;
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
    vec3 light = vec3(lightR, lightG, lightB);  // of the time of day

    // shadows of the clouds, and less light under a dark sky
    // (not far away: there a pixel is wider than a shadow, and the depth no longer tells one place from the next)
    if (!sky && cloud > 0.0) {
        float s = dist < 700.0 ? smoothstep(0.44, 0.6, Clouds((world.xz - kWind * drift * 1.6) * 0.011)) : 0.0;
        s = mix(s, 0.4, smoothstep(150.0, 700.0, dist)) * (1.0 - smoothstep(700.0, 4000.0, dist));  // the haze before the mountains keeps its light
        c *= 1.0 - 0.5 * cloud * (1.0 - 0.6 * rain) * s;
    }
    float grey = dot(c, vec3(0.2126, 0.7152, 0.0722));
    c = mix(c, vec3(grey) * vec3(0.86, 0.95, 1.12), 0.45 * rain) * (1.0 - 0.5 * rain) * (1.0 - 0.2 * sand);

    if (sky && dir.y > -0.02) {
        vec2 p = dir.xz / (max(dir.y, 0.0) + 0.16) * 1.15 - kWind * drift * 0.012;
        float n = Clouds(p), low = mix(0.5, 0.14, rain), thick = smoothstep(low, low + 0.24, n);
        float lit = clamp((n - Clouds(p + vec2(0.16, 0.1))) * 3.0 + 0.55, 0.0, 1.0);  // brighter where it is thinner toward the light
        vec3 fair = mix(vec3(0.34, 0.24, 0.30), vec3(0.98, 0.78, 0.62), lit), storm = mix(vec3(0.035, 0.04, 0.055), vec3(0.17, 0.17, 0.2), lit);
        c = mix(c, mix(fair, storm, rain) * light, thick * mix(0.88, 0.97, rain) * max(cloud, rain) * smoothstep(-0.02, 0.09, dir.y));
        if (flash > 0.0) {
            vec2 h = normalize(dir.xz + vec2(1e-5));
            float side = atan(h.y * cos(strikeAt) - h.x * sin(strikeAt), h.x * cos(strikeAt) + h.y * sin(strikeAt));
            c += flash * vec3(0.5, 0.56, 0.75) * (0.12 + 0.6 * exp(-abs(side) * 2.2)) * (0.4 + n);
            float bend = (Noise(vec3(dir.y * 9.0, strikeAt * 17.0, 1.0)) - 0.5) * 0.22 + (Noise(vec3(dir.y * 34.0, strikeAt * 17.0, 2.0)) - 0.5) * 0.07;
            float off = (side - bend) * 260.0;
            c += smoothstep(0.35, 0.8, flash) * vec3(1.6, 1.7, 2.2) * exp(-off * off) * (1.0 - smoothstep(0.45, 0.8, dir.y));
        }
    }
    if (!sky) c *= 1.0 + 0.9 * flash;

    // dust: thicker near the ground, in clouds that drift with the wind
    vec3 dust = mix(vec3(0.63, 0.37, 0.24), vec3(0.37, 0.155, 0.055), sand) * (1.0 - 0.72 * rain) * light;
    if (haze + sand + rain > 0.0) {
        float up = max(dir.y, 0.0), reach = gun ? 0.0 : min(dist, mix(900.0, 160.0, sand) / (up * mix(9.0, 2.2, sand) + 0.6));
        float puffs = 1.0;
        if (sand > 0.0 && !gun) {
            float a = 0.0;
            for (int i = 0; i < 3; i++) {
                float r = min(dist, 7.0 * pow(3.4, float(i)));
                vec3 q = eye + dir * r;
                q.xz -= kWind * drift * 1.3;
                a += Noise(q * vec3(0.05, 0.11, 0.05) + vec3(0.0, time * 0.15, 0.0));
            }
            // on the bike they would go by faster than they can be seen
            puffs = mix(1.0, 0.25 + mix(a, 1.5, smoothstep(0.4, 1.2, length(vec2(leanX, leanZ)))) * 0.55, sand);
        }
        float amount = 1.0 - exp(-reach * (0.0016 * haze + 0.015 * sand * puffs + 0.0022 * rain));
        c = mix(c, mix(dust, vec3(0.10, 0.11, 0.135) * (light + 3.0 * flash), rain * 0.85), min(amount, 0.93));
    }
    // sand that flies past: grains in shells around the way the air moves past her (weather::Air)
    if (sand > 0.0) {
        float s = 0.0;
        vec2 a = vec2(cos(sandAt), sin(sandAt));
        vec3 l = vec3(a.x * dir.z - a.y * dir.x, dot(dir.xz, a), dir.y);  // y: along that way, where there is nothing but dots
        float level = max(length(l.xz), 0.05);
        for (int i = 0; i < 4; i++) {
            float r = 1.5 * pow(1.9, float(i)), n = 150.0 * float(i + 2);
            if (!gun && dist * level < r) break;
            float turn = (atan(l.z, l.x) / 6.2831853 + 0.5) * n, column = floor(turn);
            float h = Hash(ivec3(int(column), i, 21));
            float fly = l.y / level * r / (0.5 + 0.3 * r) - sandFlow * (0.8 + 0.2 * h) + h * 23.0;
            float k = Hash(ivec3(int(column), int(floor(fly)), i + 25));
            float x = abs(fract(turn) - 0.5 - (k - 0.5) * 0.5), z = fract(fly);
            s += step(0.45, k) * (1.0 - smoothstep(0.03, 0.2, x)) * smoothstep(0.0, 0.35, z) * (1.0 - smoothstep(0.55, 0.9, z)) * (gun ? 0.25 : 0.38) / (1.0 + 0.35 * float(i));
        }
        c = mix(c, vec3(0.62, 0.33, 0.14) * light * mix(0.35, 1.0, smoothstep(0.0, 0.12, grey)), min(s, 0.7) * smoothstep(0.12, 0.55, level) * sand);
    }
    if (rain > 0.0) {
        float s = 0.0;
        // a: where the drops come from; l: the ray with that as its y
        vec3 a = normalize(vec3(leanX, 1.0, leanZ));
        float turned = 1.0 / (1.0 + a.y);
        vec3 l = vec3(dot(dir, vec3(1.0 - a.x * a.x * turned, -a.x, -a.x * a.z * turned)), dot(dir, a), dot(dir, vec3(-a.x * a.z * turned, -a.z, 1.0 - a.z * a.z * turned)));
        for (int i = 0; i < 4; i++) {
            float r = 2.2 * pow(2.2, float(i));
            float level = max(length(l.xz), 0.05), n = 120.0 * float(i + 2);
            if (dist * level < r) break;  // the shells are cylinders around that way
            float y = l.y / level * r, turn = (atan(l.z, l.x) / 6.2831853 + 0.5) * n;
            float column = floor(turn);
            float h = Hash(ivec3(int(column), i, 5));
            float fall = y * 1.1 / (0.6 + 0.25 * r) + rainFlow * (0.9 + 0.2 * h) + h * 19.0;
            float k = Hash(ivec3(int(column), int(floor(fall)), i + 9));
            float x = abs(fract(turn) - 0.5 - (k - 0.5) * 0.5), z = fract(fall);
            vec3 q = eye + dir * r / level;  // where the ray meets this shell
            float dry = length(q.xz - eye.xz) < 31.0 ? step(q.y, texelFetch(covers, ivec2(floor(q.xz)) & 63, 0).r) : 0.0;  // under an arch
            s += (1.0 - dry) * step(0.62, k) * (1.0 - smoothstep(0.02, 0.16, x)) * smoothstep(0.0, 0.1, z) * (1.0 - smoothstep(0.2, 0.55, z)) * smoothstep(0.05, 0.4, level) / float(i + 1);
        }
        c += vec3(0.11, 0.125, 0.15) * (0.3 + 0.7 * light + 2.0 * flash) * min(s, 1.0) * rain;
    }
    c = pow(max(c, vec3(0.0)), vec3(1.0 / 2.2)) + (Hash(ivec3(gl_FragCoord.xy, int(time * 60.0))) - 0.5) / 255.0;  // no bands
    color = vec4(clamp(c, 0.0, 1.0), was.a);
})";
    static GLuint program = 0, copy = 0;
    static bool failed = false;
    static GLenum format = 0;
    static int w = 0, h = 0;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || !Ensure() || ScreenSkipped(g)) return;
    BindTargets(g);
    GlTexture* t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
    const SceneDepth& s = gSceneDepth;
    const bool own = g.targets.depth.texture != nullptr;  // the picture has a depth of its own, BindTargets noted it just now
    const GLuint depth = own ? s.scene : s.now;
    const float* const part = own ? s.scenePart : s.part;
    if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || t->format.compressed || !glr.CopyImageSubData || !(g.viewportsSet & 1) || !depth || !glf.IsTexture(depth)) {
        port::LogOnce("weather", "gl: no picture for the weather");
        return;
    }
    const float* v = g.viewports[0];
    port::Rect r{std::max((int)v[0], 0), std::max((int)v[1], 0), 0, 0};
    r.w = std::min((int)v[2], t->desc.width - r.x), r.h = std::min((int)v[3], t->desc.height - r.y);
    if (r.w < 64 || r.h < 64) return;
    if (!program && !(program = PassProgram(kFragment, "no weather"))) return failed = true, (void)0;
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
                            e.depthA, e.depthB, part[0], part[1], c.shown.time, c.shown.drift, c.shown.strikeAt, l.cloud, l.haze, l.sand, l.rain, l.flash,
                            c.shown.leanX, c.shown.leanZ, c.shown.sandAt, c.shown.rainFlow, c.shown.sandFlow, c.shown.light[0], c.shown.light[1], c.shown.light[2]};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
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
    glf.BindTextureUnit(2, cover);
    glf.BindSampler(2, nearest);
    glf.BindTextureUnit(1, depth);
    glf.BindSampler(1, nearest);
    PassDraw(program, copy, r);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
