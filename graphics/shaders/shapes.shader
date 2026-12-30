;;; made by tools/shaders.sh from shapes.glisp
("shapes" "#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct _23
{
    uint _m0[1];
};

struct _56
{
    float4 _m0;
};

struct main0_out
{
    float m_332 [[user(locn0)]];
    float4 gl_Position [[position]];
};

vertex main0_out main0(constant _56& _58 [[buffer(0)]], const device _23& _25 [[buffer(1)]], uint gl_InstanceIndex [[instance_id]], uint gl_VertexIndex [[vertex_id]])
{
    main0_out out = {};
    int _64 = int(gl_InstanceIndex) + int(_58._m0.z);
    int _68 = _64 * 16;
    int _75 = int(_25._m0[_68 + 12]);
    float _343 = float(int(_25._m0[_68])) * 0.00390625;
    float _351 = float(int(_25._m0[_68 + 1])) * 0.00390625;
    float _359 = float(int(_25._m0[_68 + 2])) * 0.00390625;
    float _367 = float(int(_25._m0[_68 + 3])) * 0.00390625;
    float _374 = float(int(_25._m0[_68 + 4]));
    float _375 = _374 * 0.00390625;
    float _383 = float(int(_25._m0[_68 + 5])) * 0.00390625;
    float _435;
    if (_75 == 2)
    {
        _435 = (_374 * 0.001953125) + 1.0;
    }
    else
    {
        float _434;
        if (_75 == 3)
        {
            _434 = (_374 * 0.001953125) + 1.0;
        }
        else
        {
            float _433;
            if (_75 == 4)
            {
                _433 = 1.0;
            }
            else
            {
                float _432;
                if (_75 == 6)
                {
                    _432 = (0.5 * (_375 + (float(int(_25._m0[_68 + 14])) * 0.00390625))) + 1.0;
                }
                else
                {
                    _432 = 0.0;
                }
                _433 = _432;
            }
            _434 = _433;
        }
        _435 = _434;
    }
    bool _160 = _75 == 4;
    float _436;
    if (_160)
    {
        _436 = fast::min(fast::min(_343, _359), _375);
    }
    else
    {
        _436 = fast::min(_343, _359);
    }
    float _437;
    if (_160)
    {
        _437 = fast::max(fast::max(_343, _359), _375);
    }
    else
    {
        _437 = fast::max(_343, _359);
    }
    float _438;
    if (_160)
    {
        _438 = fast::min(fast::min(_351, _367), _383);
    }
    else
    {
        _438 = fast::min(_351, _367);
    }
    float _439;
    if (_160)
    {
        _439 = fast::max(fast::max(_351, _367), _383);
    }
    else
    {
        _439 = fast::max(_351, _367);
    }
    float _232 = fast::max(floor(_436 - _435), float(int(_25._m0[_68 + 8])));
    float _243 = fast::max(floor(_438 - _435), float(int(_25._m0[_68 + 9])));
    bool _275 = int(gl_VertexIndex) == 1;
    bool _287;
    if (!_275)
    {
        bool _280 = int(gl_VertexIndex) == 2;
        bool _286;
        if (!_280)
        {
            _286 = int(gl_VertexIndex) == 4;
        }
        else
        {
            _286 = _280;
        }
        _287 = _286;
    }
    else
    {
        _287 = _275;
    }
    bool _293 = int(gl_VertexIndex) == 2;
    bool _305;
    if (!_293)
    {
        bool _298 = int(gl_VertexIndex) == 4;
        bool _304;
        if (!_298)
        {
            _304 = int(gl_VertexIndex) == 5;
        }
        else
        {
            _304 = _298;
        }
        _305 = _304;
    }
    else
    {
        _305 = _293;
    }
    out.gl_Position = float4(((2.0 * (_287 ? fast::max(_232, fast::min(-floor(-(_437 + _435)), float(int(_25._m0[_68 + 10])))) : _232)) / _58._m0.x) - 1.0, 1.0 - ((2.0 * (_305 ? fast::max(_243, fast::min(-floor(-(_439 + _435)), float(int(_25._m0[_68 + 11])))) : _243)) / _58._m0.y), 0.0, 1.0);
    out.m_332 = float(_64) + 0.5;
    return out;
}

" "#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct _54
{
    uint _m0[1];
};

struct _314
{
    float4 _m0;
};

struct main0_out
{
    float4 m_746 [[color(0)]];
};

struct main0_in
{
    float m_210 [[user(locn0)]];
};

fragment main0_out main0(main0_in in [[stage_in]], constant _314& _316 [[buffer(0)]], const device _54& _56 [[buffer(1)]], texture2d<float> _296 [[texture(0)]], sampler _296Smplr [[sampler(0)]], float4 gl_FragCoord [[position]])
{
    main0_out out = {};
    int _214 = int(in.m_210) * 16;
    int _221 = int(_56._m0[_214 + 12]);
    int _225 = _214 + 13;
    int _234 = int(_56._m0[_214 + 14]);
    float _767 = float(int(_56._m0[_214])) * 0.00390625;
    float _775 = float(int(_56._m0[_214 + 1])) * 0.00390625;
    float2 _244 = float2(_767, _775);
    float _783 = float(int(_56._m0[_214 + 2])) * 0.00390625;
    float _791 = float(int(_56._m0[_214 + 3])) * 0.00390625;
    float2 _256 = float2(_783, _791);
    float _798 = float(int(_56._m0[_214 + 4]));
    float _799 = _798 * 0.00390625;
    float _806 = float(int(_56._m0[_214 + 5]));
    float _807 = _806 * 0.00390625;
    float2 _268 = float2(_799, _807);
    float _843 = float(int((_56._m0[_225] >> 24u) & 255u)) * 0.0039215688593685626983642578125;
    float2 _303 = gl_FragCoord.xy - _244;
    float4 _322 = _296.sample(_296Smplr, ((_303 + float2(_798, _806)) / _316._m0.zw));
    float4 _1331;
    if (_221 == 5)
    {
        float _1330;
        if (_234 == 1)
        {
            _1330 = 1.0;
        }
        else
        {
            _1330 = _322.w;
        }
        float _339 = _843 * _1330;
        _1331 = float4(_322.xyz * _339, _339);
    }
    else
    {
        float _1329;
        if (_221 == 0)
        {
            _1329 = fast::clamp(fast::min(_783, gl_FragCoord.x + 0.5) - fast::max(_767, gl_FragCoord.x - 0.5), 0.0, 1.0) * fast::clamp(fast::min(_791, gl_FragCoord.y + 0.5) - fast::max(_775, gl_FragCoord.y - 0.5), 0.0, 1.0);
        }
        else
        {
            float _1328;
            if (_221 == 1)
            {
                _1328 = _322.x;
            }
            else
            {
                float _1327;
                if (_221 == 2)
                {
                    float2 _398 = _256 - _244;
                    float _401 = length(_398);
                    float2 _407 = _398 / float2(fast::max(9.9999997473787516355514526367188e-05, _401));
                    float _416 = dot(_303, _407);
                    float _429 = abs((_407.x * _303.y) - (_407.y * _303.x));
                    float _433 = _798 * 0.001953125;
                    float _1326;
                    if ((_234 == 1) || (_401 < 9.9999997473787516355514526367188e-05))
                    {
                        _1326 = fast::clamp((_433 + 0.5) - length(_303 - (_407 * fast::clamp(_416, 0.0, _401))), 0.0, 1.0);
                    }
                    else
                    {
                        _1326 = (fast::clamp((_433 - _429) + 0.5, 0.0, 1.0) - fast::clamp((_798 * (-0.001953125)) - (_429 - 0.5), 0.0, 1.0)) * fast::clamp(fast::min(_416 + 0.5, (_401 - _416) + 0.5), 0.0, 1.0);
                    }
                    _1327 = _1326;
                }
                else
                {
                    float _1325;
                    if (_221 == 3)
                    {
                        float2 _499 = fast::max(float2(0.00999999977648258209228515625), (_256 - _244) * 0.5);
                        float2 _504 = gl_FragCoord.xy - ((_244 + _256) * 0.5);
                        float _508 = _798 * 0.001953125;
                        float _1324;
                        if (_799 == 0.0)
                        {
                            float _1323;
                            do
                            {
                                float2 _903 = _504 / _499;
                                float _905 = length(_903);
                                if (_905 < 9.9999997473787516355514526367188e-05)
                                {
                                    _1323 = 1.0;
                                    break;
                                }
                                else
                                {
                                    _1323 = fast::clamp(0.5 + ((_905 * (1.0 - _905)) / length(_903 / _499)), 0.0, 1.0);
                                    break;
                                }
                                break; // unreachable workaround
                            } while(false);
                            _1324 = _1323;
                        }
                        else
                        {
                            float2 _524 = float2(_508);
                            float2 _525 = _499 + _524;
                            float _1320;
                            do
                            {
                                float2 _940 = _504 / _525;
                                float _942 = length(_940);
                                if (_942 < 9.9999997473787516355514526367188e-05)
                                {
                                    _1320 = 1.0;
                                    break;
                                }
                                else
                                {
                                    _1320 = fast::clamp(0.5 + ((_942 * (1.0 - _942)) / length(_940 / _525)), 0.0, 1.0);
                                    break;
                                }
                                break; // unreachable workaround
                            } while(false);
                            bool _533 = _508 > _499.x;
                            bool _541;
                            if (!_533)
                            {
                                _541 = _508 > _499.y;
                            }
                            else
                            {
                                _541 = _533;
                            }
                            float _1322;
                            if (_541)
                            {
                                _1322 = 0.0;
                            }
                            else
                            {
                                float2 _550 = fast::max(float2(0.00999999977648258209228515625), _499 - _524);
                                float _1321;
                                do
                                {
                                    float2 _977 = _504 / _550;
                                    float _979 = length(_977);
                                    if (_979 < 9.9999997473787516355514526367188e-05)
                                    {
                                        _1321 = 1.0;
                                        break;
                                    }
                                    else
                                    {
                                        _1321 = fast::clamp(0.5 + ((_979 * (1.0 - _979)) / length(_977 / _550)), 0.0, 1.0);
                                        break;
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                _1322 = _1321;
                            }
                            _1324 = _1320 - _1322;
                        }
                        _1325 = _1324;
                    }
                    else
                    {
                        float _1319;
                        if (_221 == 6)
                        {
                            float2 _573 = (_256 - _244) * 0.5;
                            float _582 = fast::min(_807, fast::min(_573.x, _573.y));
                            float2 _593 = abs(gl_FragCoord.xy - ((_244 + _256) * 0.5)) - (_573 - float2(_582));
                            float _597 = _798 * 0.001953125;
                            float _611 = (length(fast::max(_593, float2(0.0))) + fast::min(fast::max(_593.x, _593.y), 0.0)) - _582;
                            float _1010 = float(_234) * 0.00390625;
                            float _1318;
                            if (_1010 > 0.0)
                            {
                                float _1014 = fast::clamp(0.5 - (_611 / _1010), 0.0, 1.0);
                                _1318 = _1014 * (_1014 * (3.0 - (2.0 * _1014)));
                            }
                            else
                            {
                                float _1317;
                                if (_799 == 0.0)
                                {
                                    _1317 = fast::clamp(0.5 - _611, 0.0, 1.0);
                                }
                                else
                                {
                                    _1317 = fast::clamp((0.5 + _597) - _611, 0.0, 1.0) - fast::clamp((0.5 - _597) - _611, 0.0, 1.0);
                                }
                                _1318 = _1317;
                            }
                            _1319 = _1318;
                        }
                        else
                        {
                            float2 _670 = _256 - _244;
                            float _671 = _670.x;
                            float2 _674 = _268 - _244;
                            float _680 = _670.y;
                            float _689 = (((_671 * _674.y) - (_680 * _674.x)) > 0.0) ? 1.0 : (-1.0);
                            float _1314;
                            do
                            {
                                float _1058 = (_689 * ((_671 * _303.y) - (_680 * _303.x))) / fast::max(9.9999997473787516355514526367188e-05, length(_670));
                                if ((_234 & 1) == 1)
                                {
                                    if (_1058 > 0.0)
                                    {
                                        _1314 = 1.0;
                                        break;
                                    }
                                    else
                                    {
                                        if (_1058 < 0.0)
                                        {
                                            _1314 = 0.0;
                                            break;
                                        }
                                        else
                                        {
                                            bool _1073 = (_689 * _680) > 0.0;
                                            bool _1088;
                                            if (!_1073)
                                            {
                                                bool _1078 = _680 == 0.0;
                                                bool _1086;
                                                if (_1078)
                                                {
                                                    _1086 = (_689 * _671) > 0.0;
                                                }
                                                else
                                                {
                                                    _1086 = _1078;
                                                }
                                                _1088 = _1086;
                                            }
                                            else
                                            {
                                                _1088 = _1073;
                                            }
                                            if (_1088)
                                            {
                                                _1314 = 1.0;
                                                break;
                                            }
                                            else
                                            {
                                                _1314 = 0.0;
                                                break;
                                            }
                                            break; // unreachable workaround
                                        }
                                        break; // unreachable workaround
                                    }
                                    break; // unreachable workaround
                                }
                                else
                                {
                                    _1314 = fast::clamp(_1058 + 0.5, 0.0, 1.0);
                                    break;
                                }
                                break; // unreachable workaround
                            } while(false);
                            float _1315;
                            do
                            {
                                float2 _1116 = _268 - _256;
                                float2 _1119 = gl_FragCoord.xy - _256;
                                float _1122 = _1116.x;
                                float _1127 = _1116.y;
                                float _1136 = (_689 * ((_1122 * _1119.y) - (_1127 * _1119.x))) / fast::max(9.9999997473787516355514526367188e-05, length(_1116));
                                if ((_234 & 2) == 2)
                                {
                                    if (_1136 > 0.0)
                                    {
                                        _1315 = 1.0;
                                        break;
                                    }
                                    else
                                    {
                                        if (_1136 < 0.0)
                                        {
                                            _1315 = 0.0;
                                            break;
                                        }
                                        else
                                        {
                                            bool _1151 = (_689 * _1127) > 0.0;
                                            bool _1166;
                                            if (!_1151)
                                            {
                                                bool _1156 = _1127 == 0.0;
                                                bool _1164;
                                                if (_1156)
                                                {
                                                    _1164 = (_689 * _1122) > 0.0;
                                                }
                                                else
                                                {
                                                    _1164 = _1156;
                                                }
                                                _1166 = _1164;
                                            }
                                            else
                                            {
                                                _1166 = _1151;
                                            }
                                            if (_1166)
                                            {
                                                _1315 = 1.0;
                                                break;
                                            }
                                            else
                                            {
                                                _1315 = 0.0;
                                                break;
                                            }
                                            break; // unreachable workaround
                                        }
                                        break; // unreachable workaround
                                    }
                                    break; // unreachable workaround
                                }
                                else
                                {
                                    _1315 = fast::clamp(_1136 + 0.5, 0.0, 1.0);
                                    break;
                                }
                                break; // unreachable workaround
                            } while(false);
                            float _1316;
                            do
                            {
                                float2 _1194 = _244 - _268;
                                float2 _1197 = gl_FragCoord.xy - _268;
                                float _1200 = _1194.x;
                                float _1205 = _1194.y;
                                float _1214 = (_689 * ((_1200 * _1197.y) - (_1205 * _1197.x))) / fast::max(9.9999997473787516355514526367188e-05, length(_1194));
                                if ((_234 & 4) == 4)
                                {
                                    if (_1214 > 0.0)
                                    {
                                        _1316 = 1.0;
                                        break;
                                    }
                                    else
                                    {
                                        if (_1214 < 0.0)
                                        {
                                            _1316 = 0.0;
                                            break;
                                        }
                                        else
                                        {
                                            bool _1229 = (_689 * _1205) > 0.0;
                                            bool _1244;
                                            if (!_1229)
                                            {
                                                bool _1234 = _1205 == 0.0;
                                                bool _1242;
                                                if (_1234)
                                                {
                                                    _1242 = (_689 * _1200) > 0.0;
                                                }
                                                else
                                                {
                                                    _1242 = _1234;
                                                }
                                                _1244 = _1242;
                                            }
                                            else
                                            {
                                                _1244 = _1229;
                                            }
                                            if (_1244)
                                            {
                                                _1316 = 1.0;
                                                break;
                                            }
                                            else
                                            {
                                                _1316 = 0.0;
                                                break;
                                            }
                                            break; // unreachable workaround
                                        }
                                        break; // unreachable workaround
                                    }
                                    break; // unreachable workaround
                                }
                                else
                                {
                                    _1316 = fast::clamp(_1214 + 0.5, 0.0, 1.0);
                                    break;
                                }
                                break; // unreachable workaround
                            } while(false);
                            _1319 = fast::min(_1314, fast::min(_1315, _1316));
                        }
                        _1325 = _1319;
                    }
                    _1327 = _1325;
                }
                _1328 = _1327;
            }
            _1329 = _1328;
        }
        float _740 = _843 * _1329;
        _1331 = float4(float3(float(int((_56._m0[_225] >> 16u) & 255u)) * 0.0039215688593685626983642578125, float(int((_56._m0[_225] >> 8u) & 255u)) * 0.0039215688593685626983642578125, float(int(_56._m0[_225] & 255u)) * 0.0039215688593685626983642578125) * _740, _740);
    }
    out.m_746 = _1331;
    return out;
}

")
