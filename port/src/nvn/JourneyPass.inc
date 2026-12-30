// The picture of fast travel (port/Journey.h): a rift that draws her in, the tunnel, and the new place in its end. Over the finished picture, displays and
// all, since there is no world to draw into while rooms are loaded. Part of NvnGl.cpp, inside gl; the draw framebuffer's sRGB conversion is off here.
// The look is that of the tunnel in the game's finale (ct_2030): a dark tube, walls of torn blue light, a bright end, glowing dust.
void DrawJourney(GLuint target, const port::Rect& to, const port::journey::Shown& s) {
    static const char* const kFragment = R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(location = 1) uniform float gather; layout(location = 2) uniform float hole; layout(location = 3) uniform float near;
layout(location = 4) uniform float flash; layout(location = 5) uniform float seconds; layout(location = 6) uniform float aspect;
layout(location = 7) uniform int uLeaves;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
bool leaves = uLeaves != 0;
vec3 Picture(vec2 p) { return textureLod(before, clamp(p, 0.0, 1.0), 0.0).rgb; }
float Hash(vec3 p) { p = fract(p * 0.3183099 + vec3(0.71, 0.113, 0.419)); p *= 17.0; return fract(p.x * p.y * p.z * (p.x + p.y + p.z)); }
float Noise(vec3 x) {
    vec3 i = floor(x), f = fract(x);
    f = f * f * (3.0 - 2.0 * f);
    return mix(mix(mix(Hash(i), Hash(i + vec3(1, 0, 0)), f.x), mix(Hash(i + vec3(0, 1, 0)), Hash(i + vec3(1, 1, 0)), f.x), f.y),
               mix(mix(Hash(i + vec3(0, 0, 1)), Hash(i + vec3(1, 0, 1)), f.x), mix(Hash(i + vec3(0, 1, 1)), Hash(i + vec3(1, 1, 1)), f.x), f.y), f.z);
}
float Cloud(vec3 p) { return 0.55 * Noise(p) + 0.3 * Noise(p * 2.1 + 7.0) + 0.15 * Noise(p * 4.3 + 3.0); }
float Ridge(vec3 p) { return 1.0 - abs(2.0 * Cloud(p) - 1.0); }
// The way through: walls of torn blue light around a dark tube, and the bright place far ahead
vec3 Tunnel(vec2 p, float nears) {  // near: 0..1, how close its end is
    vec2 bend = 0.09 * vec2(sin(seconds * 0.61), cos(seconds * 0.47));
    float far = length(p);
    vec2 q = p - bend * exp(-far * 1.6);
    float r = max(length(q), 0.0001);
    vec2 way = q / r;
    float along = 2.3 * log(r + 0.03) - seconds * 1.7;
    vec3 wall = vec3(way * 1.35, along);
    vec3 warp = vec3(Noise(wall * 1.3 + 11.0), Noise(wall * 1.3 + 23.0), Noise(wall * 1.3 + 37.0)) - 0.5;
    wall += warp * 1.1;
    float thin = pow(Ridge(wall * 1.05), 16.0), veil = smoothstep(0.50, 0.85, Cloud(wall * 0.75 + 5.0)), knots = pow(Ridge(wall * 1.9 + 9.0), 12.0) * smoothstep(0.35, 0.7, Cloud(wall * 0.9 + 2.0));
    float into = smoothstep(0.75, 0.12, r);
    vec3 c = vec3(0.0004, 0.0008, 0.010) + vec3(0.0015, 0.010, 0.36) * veil;
    c += vec3(0.002, 0.022, 0.62) * thin * (0.45 + 0.8 * into + 0.5 * veil) + vec3(0.02, 0.17, 0.5) * thin * thin * (0.1 + 0.9 * into + veil);
    c += vec3(0.002, 0.025, 0.55) * knots * (0.3 + 0.9 * into);
    // rings close to the end, then the end itself
    float size = 0.13 + 0.05 * sin(seconds * 0.9) * 0.4 + 0.75 * nears * nears;
    vec2 spin = mat2(cos(seconds * 0.5), sin(seconds * 0.5), -sin(seconds * 0.5), cos(seconds * 0.5)) * q / size;
    float glow = exp(-pow(r / size, 2.6)), swirl = Ridge(vec3(spin * 1.1 + warp.xy, seconds * 0.7));
    c += vec3(0.003, 0.05, 0.7) * exp(-r / (size * 1.1)) * (0.15 + 0.9 * swirl * swirl);
    c = mix(c, vec3(0.01, 0.20, 0.95) * (0.45 + 0.8 * pow(swirl, 3.0)) + vec3(0.06, 0.55, 0.35) * pow(swirl, 6.0), clamp(glow * 1.15, 0.0, 1.0));
    // glowing dust flies past, a little red and blue at its sides
    for (int i = 0; i < 4; i++) {
        float age = fract(seconds * 0.23 + float(i) * 0.25), zoom = 0.35 / (1.03 - age);
        vec2 g = p / zoom * 9.0 + float(i) * 31.7 + floor(seconds * 0.23 + float(i) * 0.25) * 13.0, cell = floor(g), at = fract(g) - 0.5;
        float pick = Hash(vec3(cell, float(i) + 0.5));
        if (pick < 0.86) continue;
        at -= 0.6 * vec2(Hash(vec3(cell, 3.0)) - 0.5, Hash(vec3(cell, 8.0)) - 0.5);
        vec2 out_ = normalize(p + 0.0001);
        float side = dot(at, vec2(-out_.y, out_.x)), lead = dot(at, out_) / (1.0 + 2.5 * age);
        float s = 0.022 + 0.02 * Hash(vec3(cell, 5.0)), show = smoothstep(0.0, 0.25, age) * smoothstep(1.0, 0.8, age);
        vec3 d3 = vec3(length(vec2(side, lead - 0.018)), length(vec2(side, lead)), length(vec2(side, lead + 0.018)));
        c += exp(-pow(d3 / s, vec3(2.0))) * vec3(1.0, 0.42, 0.22) * show * 1.1;
    }
    return c;
}
vec3 World(vec2 p, vec2 push, float split) {  // the picture there, pushed away, each colour a little further
    vec2 a = p + push * (1.0 - split), b = p + push, c = p + push * (1.0 + split);
    vec2 k = vec2(1.0 / aspect, 1.0) * 0.5;
    return pow(vec3(Picture(a * k + 0.5).r, Picture(b * k + 0.5).g, Picture(c * k + 0.5).b), vec3(2.2));
}
vec3 Journey(vec2 pos) {
    vec2 p = (pos - 0.5) * 2.0 * vec2(aspect, 1.0);
    float far = length(p), corner = length(vec2(aspect, 1.0));
    if (hole <= 0.0 && leaves && gather <= 0.0) return World(p, vec2(0.0), 0.0);
    vec2 way = p / max(far, 0.0001);
    // a torn edge, calmer the wider it is
    float turn = 1.3 * far, wind = seconds * 0.8;  // its tongues lean over, like in a whirl
    vec2 lean = mat2(cos(turn), sin(turn), -sin(turn), cos(turn)) * way;
    vec3 rim = vec3(lean * 0.95, wind) + 0.55 * (Noise(vec3(p * 2.2, wind + 5.0)) - 0.5);
    float torn = 1.5 * (Cloud(rim) - 0.5) + 0.22 * (Cloud(vec3(p * 3.1, wind * 1.7)) - 0.5);
    float edge = hole * (corner * 1.25) * (1.0 + 0.75 * torn * (1.0 - 0.35 * hole)), d = far - edge;
    float power = leaves ? max(gather, hole) : 1.0 - hole;
    float inside = leaves ? smoothstep(0.012, -0.012, d) : smoothstep(0.03, -0.05, d);
    vec3 c;
    if (leaves) {  // she goes: the tunnel in the hole, the world around it is drawn in
        float pull = power * (0.10 + 0.22 * hole) * exp(-max(d, 0.0) * 2.2);
        vec3 w = World(p, -way * pull * smoothstep(0.0, 0.05, far) * -1.0, 0.18 * power);
        w *= 1.0 - 0.55 * power * smoothstep(0.2, corner, far);
        w = mix(w, dot(w, vec3(0.2126, 0.7152, 0.0722)) * vec3(0.12, 0.35, 1.9), 0.6 * power * exp(-max(d, 0.0) * 1.8));
        c = inside > 0.0 ? mix(w, Tunnel(p / max(0.35 + 0.65 * hole, 0.05), 0.0), inside) : w;
    } else {  // she comes: the new place in the end of the tunnel
        float push = (1.0 - hole) * 0.35;
        vec3 w = World(p, way * push * (far / max(edge, 0.05)) * -0.6, 0.12 * (1.0 - hole));
        w = mix(w, vec3(0.03, 0.32, 1.0) * (0.35 + dot(w, vec3(0.6))), 0.75 * pow(1.0 - hole, 2.0));
        c = inside < 1.0 ? mix(Tunnel(p, near), w, inside) : w;
    }
    // light at the edge, with threads that reach out of it
    float shine = smoothstep(0.0, 0.06, hole) * (1.0 - smoothstep(0.7, 1.0, hole)), beads = 0.25 + 1.3 * pow(Noise(vec3(way * 4.0, seconds * 3.0)), 2.0);
    float thread = pow(Ridge(vec3(way * 2.6, seconds * 1.3 + far * 1.5)), 10.0);
    c += (vec3(0.25, 0.75, 1.0) * exp(-abs(d) * 75.0) * 1.6 * beads + vec3(0.004, 0.06, 0.8) * exp(-abs(d) * 6.0) * 0.5
        + vec3(0.01, 0.09, 0.8) * thread * exp(-abs(d) * 4.5) * (leaves || d > 0.0 ? 0.9 : 0.15)) * shine;
    // where it will tear
    float seed = gather * (1.0 - smoothstep(0.0, 0.12, hole)) * (leaves ? 1.0 : 0.0);
    c += vec3(0.05, 0.3, 1.0) * seed * (0.018 / (far + 0.02)) * (0.6 + 1.6 * thread);
    c += vec3(0.35, 0.7, 1.0) * flash * exp(-far * 1.1);
    return c;
}
void main() {
    vec3 c = clamp(pow(clamp(Journey(pos), 0.0, 1.0), vec3(1.0 / 2.2)), 0.0, 1.0);
    color = vec4(c + (Hash(vec3(gl_FragCoord.xy, seconds)) - 0.5) / 255.0, 1.0);  // no steps in the dark blue
})";
    static GLuint program = 0;
    static PassTarget copy;
    static bool failed = false;
    if (failed || to.w <= 0 || to.h <= 0 || (!program && (failed = !(program = PassProgram(kFragment, "a journey has no picture of its own"))))) return;
    if (!Prepare(copy, GL_RGBA8, to.w, to.h)) return failed = true, (void)0;
    PassState();
    glf.Disable(GL_SCISSOR_TEST);
    glf.BlitNamedFramebuffer(target, copy.fbo, to.x, to.y, to.x + to.w, to.y + to.h, 0, 0, to.w, to.h, GL_COLOR_BUFFER_BIT, GL_NEAREST);
    const float values[] = {s.gather, s.hole, s.close, s.flash, s.seconds, (float)to.w / (float)to.h};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
    glf.ProgramUniform1i(program, 7, !s.arrives);
    glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, target);
    PassDraw(program, copy.texture, to);
}
