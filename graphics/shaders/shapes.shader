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
    float m_346 [[user(locn0)]];
    float4 gl_Position [[position]];
};

vertex main0_out main0(constant _56& _58 [[buffer(0)]], const device _23& _25 [[buffer(1)]], uint gl_InstanceIndex [[instance_id]], uint gl_VertexIndex [[vertex_id]])
{
    main0_out out = {};
    int _64 = int(gl_InstanceIndex) + int(_58._m0.z);
    int _68 = _64 * 16;
    int _75 = int(_25._m0[_68 + 12]);
    float _357 = float(int(_25._m0[_68])) * 0.00390625;
    float _365 = float(int(_25._m0[_68 + 1])) * 0.00390625;
    float _373 = float(int(_25._m0[_68 + 2])) * 0.00390625;
    float _381 = float(int(_25._m0[_68 + 3])) * 0.00390625;
    float _388 = float(int(_25._m0[_68 + 4]));
    float _389 = _388 * 0.00390625;
    float _397 = float(int(_25._m0[_68 + 5])) * 0.00390625;
    float _449;
    if (_75 == 2)
    {
        _449 = (_388 * 0.001953125) + 1.0;
    }
    else
    {
        float _448;
        if (_75 == 3)
        {
            _448 = (_388 * 0.001953125) + 1.0;
        }
        else
        {
            float _447;
            if (_75 == 4)
            {
                _447 = 1.0;
            }
            else
            {
                float _446;
                if (_75 == 6)
                {
                    _446 = (0.5 * (_389 + (float(int(_25._m0[_68 + 14])) * 0.00390625))) + 1.0;
                }
                else
                {
                    _446 = 0.0;
                }
                _447 = _446;
            }
            _448 = _447;
        }
        _449 = _448;
    }
    bool _160 = _75 == 4;
    float _450;
    if (_160)
    {
        _450 = fast::min(fast::min(_357, _373), _389);
    }
    else
    {
        _450 = fast::min(_357, _373);
    }
    float _451;
    if (_160)
    {
        _451 = fast::max(fast::max(_357, _373), _389);
    }
    else
    {
        _451 = fast::max(_357, _373);
    }
    float _452;
    if (_160)
    {
        _452 = fast::min(fast::min(_365, _381), _397);
    }
    else
    {
        _452 = fast::min(_365, _381);
    }
    float _453;
    if (_160)
    {
        _453 = fast::max(fast::max(_365, _381), _397);
    }
    else
    {
        _453 = fast::max(_365, _381);
    }
    float _232 = fast::max(floor(_450 - _449), float(int(_25._m0[_68 + 8])));
    float _243 = fast::max(floor(_452 - _449), float(int(_25._m0[_68 + 9])));
    bool _274 = _75 == 8;
    float _454;
    if (_274)
    {
        _454 = 0.0;
    }
    else
    {
        bool _281 = int(gl_VertexIndex) == 1;
        bool _293;
        if (!_281)
        {
            bool _286 = int(gl_VertexIndex) == 2;
            bool _292;
            if (!_286)
            {
                _292 = int(gl_VertexIndex) == 4;
            }
            else
            {
                _292 = _286;
            }
            _293 = _292;
        }
        else
        {
            _293 = _281;
        }
        _454 = _293 ? fast::max(_232, fast::min(-floor(-(_451 + _449)), float(int(_25._m0[_68 + 10])))) : _232;
    }
    float _455;
    if (_274)
    {
        _455 = 0.0;
    }
    else
    {
        bool _306 = int(gl_VertexIndex) == 2;
        bool _318;
        if (!_306)
        {
            bool _311 = int(gl_VertexIndex) == 4;
            bool _317;
            if (!_311)
            {
                _317 = int(gl_VertexIndex) == 5;
            }
            else
            {
                _317 = _311;
            }
            _318 = _317;
        }
        else
        {
            _318 = _306;
        }
        _455 = _318 ? fast::max(_243, fast::min(-floor(-(_453 + _449)), float(int(_25._m0[_68 + 11])))) : _243;
    }
    out.gl_Position = float4(((2.0 * _454) / _58._m0.x) - 1.0, 1.0 - ((2.0 * _455) / _58._m0.y), 0.0, 1.0);
    out.m_346 = float(_64) + 0.5;
    return out;
}

" "#include <metal_stdlib>
#include <simd/simd.h>

using namespace metal;

struct _122
{
    uint _m0[1];
};

struct _1227
{
    float4 _m0;
};

struct main0_out
{
    float4 m_1744 [[color(0)]];
};

struct main0_in
{
    float m_1138 [[user(locn0)]];
};

fragment main0_out main0(main0_in in [[stage_in]], constant _1227& _1229 [[buffer(0)]], const device _122& _124 [[buffer(1)]], texture2d<float> _425 [[texture(0)]], sampler _425Smplr [[sampler(0)]], float4 gl_FragCoord [[position]])
{
    main0_out out = {};
    int _1141 = int(in.m_1138) * 16;
    int _1148 = int(_124._m0[_1141 + 12]);
    int _1152 = _1141 + 13;
    int _1160 = int(_124._m0[_1141 + 14]);
    float _1799 = float(int(_124._m0[_1141])) * 0.00390625;
    float _1807 = float(int(_124._m0[_1141 + 1])) * 0.00390625;
    float2 _1169 = float2(_1799, _1807);
    float _1815 = float(int(_124._m0[_1141 + 2])) * 0.00390625;
    float _1823 = float(int(_124._m0[_1141 + 3])) * 0.00390625;
    float2 _1179 = float2(_1815, _1823);
    int _1829 = int(_124._m0[_1141 + 4]);
    float _1830 = float(_1829);
    float _1831 = _1830 * 0.00390625;
    float _1838 = float(int(_124._m0[_1141 + 5]));
    float _1839 = _1838 * 0.00390625;
    float2 _1189 = float2(_1831, _1839);
    float3 _1203 = float3(float(int((_124._m0[_1152] >> 16u) & 255u)) * 0.0039215688593685626983642578125, float(int((_124._m0[_1152] >> 8u) & 255u)) * 0.0039215688593685626983642578125, float(int(_124._m0[_1152] & 255u)) * 0.0039215688593685626983642578125);
    float _1875 = float(int((_124._m0[_1152] >> 24u) & 255u)) * 0.0039215688593685626983642578125;
    float2 _1216 = gl_FragCoord.xy - _1169;
    float4 _1235 = _425.sample(_425Smplr, ((_1216 + float2(_1830, _1838)) / _1229._m0.zw));
    float4 _3662;
    if (_1148 == 7)
    {
        float _3646;
        do
        {
            float _3643;
            _3643 = _1838;
            int _2352;
            float _2367;
            int _3642 = 0;
            for (;;)
            {
                if (_3642 < _1829)
                {
                    int _2341 = _3642 / 3;
                    int _2350 = (_1141 + 16) + ((16 * _2341) + (4 * (_3642 - (3 * _2341))));
                    _2352 = _3642 + 1;
                    float _2420 = float(int(_124._m0[_2350])) * 0.00390625;
                    float _2428 = float(int(_124._m0[_2350 + 1])) * 0.00390625;
                    float _2444 = float(int(_124._m0[_2350 + 3])) * 0.00390625;
                    float _3666;
                    do
                    {
                        float _2463 = _1216.y;
                        float _2464 = _2463 - 0.5;
                        float _2468 = _2463 + 0.5;
                        float _2469 = fast::clamp(_2428, _2464, _2468);
                        float _2474 = fast::clamp(_2444, _2464, _2468);
                        float _2477 = _2474 - _2469;
                        if (_2477 == 0.0)
                        {
                            _3666 = 0.0;
                            break;
                        }
                        else
                        {
                            float _2487 = ((float(int(_124._m0[_2350 + 2])) * 0.00390625) - _2420) / (_2444 - _2428);
                            float _2490 = _1216.x + 0.5;
                            float _2499 = _2490 - (_2420 + (_2487 * (_2469 - _2428)));
                            float _2508 = _2490 - (_2420 + (_2487 * (_2474 - _2428)));
                            float _2511 = _2508 - _2499;
                            float _3665;
                            if (abs(_2511) < 0.00200000009499490261077880859375)
                            {
                                _3665 = fast::clamp(0.5 * (_2499 + _2508), 0.0, 1.0);
                            }
                            else
                            {
                                float _3663;
                                do
                                {
                                    if (_2508 <= 0.0)
                                    {
                                        _3663 = 0.0;
                                        break;
                                    }
                                    else
                                    {
                                        if (_2508 < 1.0)
                                        {
                                            _3663 = 0.5 * (_2508 * _2508);
                                            break;
                                        }
                                        else
                                        {
                                            _3663 = _2508 - 0.5;
                                            break;
                                        }
                                        break; // unreachable workaround
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                float _3664;
                                do
                                {
                                    if (_2499 <= 0.0)
                                    {
                                        _3664 = 0.0;
                                        break;
                                    }
                                    else
                                    {
                                        if (_2499 < 1.0)
                                        {
                                            _3664 = 0.5 * (_2499 * _2499);
                                            break;
                                        }
                                        else
                                        {
                                            _3664 = _2499 - 0.5;
                                            break;
                                        }
                                        break; // unreachable workaround
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                _3665 = (_3663 - _3664) / _2511;
                            }
                            _3666 = _2477 * _3665;
                            break;
                        }
                        break; // unreachable workaround
                    } while(false);
                    _2367 = _3643 + _3666;
                    _3643 = _2367;
                    _3642 = _2352;
                    continue;
                }
                else
                {
                    break;
                }
            }
            float _2374 = abs(_3643);
            float _2380 = _2374 - (2.0 * floor(0.5 * _2374));
            float _3645;
            if ((_1160 & 1) == 1)
            {
                float _3644;
                if (_2380 > 1.0)
                {
                    _3644 = 2.0 - _2380;
                }
                else
                {
                    _3644 = _2380;
                }
                _3645 = _3644;
            }
            else
            {
                _3645 = fast::min(_2374, 1.0);
            }
            if ((_1160 & 2) == 2)
            {
                if (_3645 < 0.5)
                {
                    _3646 = 0.0;
                    break;
                }
                else
                {
                    _3646 = 1.0;
                    break;
                }
                break; // unreachable workaround
            }
            else
            {
                _3646 = _3645;
                break;
            }
            break; // unreachable workaround
        } while(false);
        float _1265 = _1875 * _3646;
        int _1271 = int(_124._m0[_1141 + 6]);
        float4 _3661;
        if (_1271 == 0)
        {
            _3661 = float4(_1203 * _1265, _1265);
        }
        else
        {
            int _1288 = _1141 - (16 * _1271);
            float4 _3660;
            do
            {
                float2 _2637 = gl_FragCoord.xy - float2(float(int(_124._m0[_1288 + 14])), float(int(_124._m0[_1288 + 15])));
                float _2641 = _2637.x;
                float _2647 = _2637.y;
                float2 _2671 = float2(((as_type<float>(_124._m0[_1288]) * _2641) + (as_type<float>(_124._m0[_1288 + 2]) * _2647)) + as_type<float>(_124._m0[_1288 + 4]), ((as_type<float>(_124._m0[_1288 + 1]) * _2641) + (as_type<float>(_124._m0[_1288 + 3]) * _2647)) + as_type<float>(_124._m0[_1288 + 5]));
                int _2676 = int(_124._m0[_1288 + 6]);
                int _2681 = int(_124._m0[_1288 + 7]);
                float2 _2689 = float2(as_type<float>(_124._m0[_1288 + 16]), as_type<float>(_124._m0[_1288 + 17]));
                float _2855 = as_type<float>(_124._m0[_1288 + 18]);
                float _2861 = as_type<float>(_124._m0[_1288 + 19]);
                if (_2676 == 2)
                {
                    float4 _3659;
                    do
                    {
                        if (_2861 < 0.5)
                        {
                            float2 _3427 = floor(_2671);
                            float2 _3658;
                            do
                            {
                                if (_2855 > 0.5)
                                {
                                    _3658 = _3427 - (_2689 * floor(_3427 / _2689));
                                    break;
                                }
                                else
                                {
                                    _3658 = fast::clamp(_3427, float2(0.0), _2689 - float2(1.0));
                                    break;
                                }
                                break; // unreachable workaround
                            } while(false);
                            _3659 = _425.sample(_425Smplr, ((_3658 + float2(0.5)) / _2689));
                            break;
                        }
                        else
                        {
                            bool _3442;
                            float2 _3366 = _2671 - float2(0.5);
                            float2 _3368 = floor(_3366);
                            float2 _3371 = _3366 - _3368;
                            float2 _3656;
                            do
                            {
                                _3442 = _2855 > 0.5;
                                if (_3442)
                                {
                                    _3656 = _3368 - (_2689 * floor(_3368 / _2689));
                                    break;
                                }
                                else
                                {
                                    _3656 = fast::clamp(_3368, float2(0.0), _2689 - float2(1.0));
                                    break;
                                }
                                break; // unreachable workaround
                            } while(false);
                            float2 _3377 = _3368 + float2(1.0);
                            float2 _3657;
                            do
                            {
                                if (_3442)
                                {
                                    _3657 = _3377 - (_2689 * floor(_3377 / _2689));
                                    break;
                                }
                                else
                                {
                                    _3657 = fast::clamp(_3377, float2(0.0), _2689 - float2(1.0));
                                    break;
                                }
                                break; // unreachable workaround
                            } while(false);
                            float _3382 = _3371.y;
                            float _3385 = _3371.x;
                            float _3386 = 1.0 - _3385;
                            _3659 = (((_425.sample(_425Smplr, ((_3656 + float2(0.5)) / _2689)) * _3386) + (_425.sample(_425Smplr, ((float2(_3657.x, _3656.y) + float2(0.5)) / _2689)) * _3385)) * (1.0 - _3382)) + (((_425.sample(_425Smplr, ((float2(_3656.x, _3657.y) + float2(0.5)) / _2689)) * _3386) + (_425.sample(_425Smplr, ((_3657 + float2(0.5)) / _2689)) * _3385)) * _3382);
                            break;
                        }
                        break; // unreachable workaround
                    } while(false);
                    _3660 = _3659;
                    break;
                }
                else
                {
                    float _3648;
                    if (_2676 == 0)
                    {
                        float2 _2720 = float2(_2855, _2861) - _2689;
                        _3648 = dot(_2671 - _2689, _2720) / dot(_2720, _2720);
                    }
                    else
                    {
                        float2 _2708 = float2(_2861, as_type<float>(_124._m0[_1288 + 20]));
                        float _2873 = as_type<float>(_124._m0[_1288 + 21]);
                        float _3647;
                        do
                        {
                            float2 _2894 = _2689 - _2708;
                            float _2897 = _2855 - _2873;
                            float _2904 = dot(_2894, _2894) - (_2897 * _2897);
                            float2 _2907 = _2671 - _2708;
                            float _2914 = dot(_2907, _2894) + (_2873 * _2897);
                            float _2921 = dot(_2907, _2907) - (_2873 * _2873);
                            if (abs(_2904) < 9.9999999747524270787835121154785e-07)
                            {
                                if (_2914 == 0.0)
                                {
                                    _3647 = -100000.0;
                                    break;
                                }
                                else
                                {
                                    float _2983 = _2921 / (2.0 * _2914);
                                    if ((_2873 + (_2983 * _2897)) >= 0.0)
                                    {
                                        _3647 = _2983;
                                        break;
                                    }
                                    else
                                    {
                                        _3647 = -100000.0;
                                        break;
                                    }
                                    break; // unreachable workaround
                                }
                                break; // unreachable workaround
                            }
                            else
                            {
                                float _2932 = (_2914 * _2914) - (_2904 * _2921);
                                if (_2932 < 0.0)
                                {
                                    _3647 = -100000.0;
                                    break;
                                }
                                else
                                {
                                    float _2937 = sqrt(_2932);
                                    float _2942 = (_2914 + _2937) / _2904;
                                    float _2947 = (_2914 - _2937) / _2904;
                                    float _2950 = fast::max(_2942, _2947);
                                    float _2953 = fast::min(_2942, _2947);
                                    if ((_2873 + (_2950 * _2897)) >= 0.0)
                                    {
                                        _3647 = _2950;
                                        break;
                                    }
                                    else
                                    {
                                        if ((_2873 + (_2953 * _2897)) >= 0.0)
                                        {
                                            _3647 = _2953;
                                            break;
                                        }
                                        else
                                        {
                                            _3647 = -100000.0;
                                            break;
                                        }
                                        break; // unreachable workaround
                                    }
                                    break; // unreachable workaround
                                }
                                break; // unreachable workaround
                            }
                            break; // unreachable workaround
                        } while(false);
                        _3648 = _3647;
                    }
                    float _3651;
                    if (_2681 == 0)
                    {
                        _3651 = _3648;
                    }
                    else
                    {
                        float _3650;
                        if (_2681 == 1)
                        {
                            _3650 = _3648 - floor(_3648);
                        }
                        else
                        {
                            float _2743 = _3648 - (2.0 * floor(0.5 * _3648));
                            float _3649;
                            if (_2743 > 1.0)
                            {
                                _3649 = 2.0 - _2743;
                            }
                            else
                            {
                                _3649 = _2743;
                            }
                            _3650 = _3649;
                        }
                        _3651 = _3650;
                    }
                    if (_3648 <= (-100000.0))
                    {
                        _3660 = float4(0.0);
                        break;
                    }
                    else
                    {
                        int _2771 = int(_124._m0[_1288 + 8]);
                        int _3652;
                        _3652 = 0;
                        for (;;)
                        {
                            bool _3653;
                            if (_3652 >= _2771)
                            {
                                _3653 = true;
                            }
                            else
                            {
                                int _3117 = _3652 / 6;
                                _3653 = as_type<float>(_124._m0[(_1288 + 32) + ((16 * _3117) + (2 * (_3652 - (6 * _3117))))]) > _3651;
                            }
                            if (_3653)
                            {
                                break;
                            }
                            else
                            {
                                _3652++;
                                continue;
                            }
                        }
                        int _3061 = min(_3652, (_2771 - 1));
                        int _3064 = max(0, (_3652 - 1));
                        int _3136 = _1288 + 32;
                        int _3138 = _3064 / 6;
                        int _3147 = _3136 + ((16 * _3138) + (2 * (_3064 - (6 * _3138))));
                        float _3153 = as_type<float>(_124._m0[_3147]);
                        int _3159 = _3061 / 6;
                        int _3168 = _3136 + ((16 * _3159) + (2 * (_3061 - (6 * _3159))));
                        float _3174 = as_type<float>(_124._m0[_3168]);
                        int _3076 = _3147 + 1;
                        int _3081 = _3168 + 1;
                        float _3655;
                        if (_3174 > _3153)
                        {
                            _3655 = fast::clamp((_3651 - _3153) / (_3174 - _3153), 0.0, 1.0);
                        }
                        else
                        {
                            _3655 = 0.0;
                        }
                        float4 _3105 = (float4(float(int((_124._m0[_3076] >> 16u) & 255u)) * 0.0039215688593685626983642578125, float(int((_124._m0[_3076] >> 8u) & 255u)) * 0.0039215688593685626983642578125, float(int(_124._m0[_3076] & 255u)) * 0.0039215688593685626983642578125, float(int((_124._m0[_3076] >> 24u) & 255u)) * 0.0039215688593685626983642578125) * (1.0 - _3655)) + (float4(float(int((_124._m0[_3081] >> 16u) & 255u)) * 0.0039215688593685626983642578125, float(int((_124._m0[_3081] >> 8u) & 255u)) * 0.0039215688593685626983642578125, float(int(_124._m0[_3081] & 255u)) * 0.0039215688593685626983642578125, float(int((_124._m0[_3081] >> 24u) & 255u)) * 0.0039215688593685626983642578125) * _3655);
                        _3660 = float4(_3105.xyz * _3105.w, _3105.w);
                        break;
                    }
                    break; // unreachable workaround
                }
                break; // unreachable workaround
            } while(false);
            _3661 = _3660 * _1265;
        }
        _3662 = _3661;
    }
    else
    {
        float4 _3641;
        if (_1148 == 5)
        {
            float4 _3640;
            if (_1160 == 2)
            {
                _3640 = _1235 * _1875;
            }
            else
            {
                float4 _3639;
                if (_1160 == 3)
                {
                    _3639 = float4(0.0, 0.0, 0.0, _1875 * dot(_1235.xyz, float3(0.2125000059604644775390625, 0.7153999805450439453125, 0.07209999859333038330078125)));
                }
                else
                {
                    float _3638;
                    if (_1160 == 1)
                    {
                        _3638 = 1.0;
                    }
                    else
                    {
                        _3638 = _1235.w;
                    }
                    float _1337 = _1875 * _3638;
                    _3639 = float4(_1235.xyz * _1337, _1337);
                }
                _3640 = _3639;
            }
            _3641 = _3640;
        }
        else
        {
            float _3637;
            if (_1148 == 0)
            {
                _3637 = fast::clamp(fast::min(_1815, gl_FragCoord.x + 0.5) - fast::max(_1799, gl_FragCoord.x - 0.5), 0.0, 1.0) * fast::clamp(fast::min(_1823, gl_FragCoord.y + 0.5) - fast::max(_1807, gl_FragCoord.y - 0.5), 0.0, 1.0);
            }
            else
            {
                float _3636;
                if (_1148 == 1)
                {
                    _3636 = _1235.x;
                }
                else
                {
                    float _3635;
                    if (_1148 == 2)
                    {
                        float2 _1398 = _1179 - _1169;
                        float _1401 = length(_1398);
                        float2 _1407 = _1398 / float2(fast::max(9.9999997473787516355514526367188e-05, _1401));
                        float _1416 = dot(_1216, _1407);
                        float _1429 = abs((_1407.x * _1216.y) - (_1407.y * _1216.x));
                        float _1433 = _1830 * 0.001953125;
                        float _3634;
                        if ((_1160 == 1) || (_1401 < 9.9999997473787516355514526367188e-05))
                        {
                            _3634 = fast::clamp((_1433 + 0.5) - length(_1216 - (_1407 * fast::clamp(_1416, 0.0, _1401))), 0.0, 1.0);
                        }
                        else
                        {
                            _3634 = (fast::clamp((_1433 - _1429) + 0.5, 0.0, 1.0) - fast::clamp((_1830 * (-0.001953125)) - (_1429 - 0.5), 0.0, 1.0)) * fast::clamp(fast::min(_1416 + 0.5, (_1401 - _1416) + 0.5), 0.0, 1.0);
                        }
                        _3635 = _3634;
                    }
                    else
                    {
                        float _3633;
                        if (_1148 == 3)
                        {
                            float2 _1499 = fast::max(float2(0.00999999977648258209228515625), (_1179 - _1169) * 0.5);
                            float2 _1504 = gl_FragCoord.xy - ((_1169 + _1179) * 0.5);
                            float _1508 = _1830 * 0.001953125;
                            float _3632;
                            if (_1831 == 0.0)
                            {
                                float _3631;
                                do
                                {
                                    float2 _2233 = _1504 / _1499;
                                    float _2235 = length(_2233);
                                    if (_2235 < 9.9999997473787516355514526367188e-05)
                                    {
                                        _3631 = 1.0;
                                        break;
                                    }
                                    else
                                    {
                                        _3631 = fast::clamp(0.5 + ((_2235 * (1.0 - _2235)) / length(_2233 / _1499)), 0.0, 1.0);
                                        break;
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                _3632 = _3631;
                            }
                            else
                            {
                                float2 _1524 = float2(_1508);
                                float2 _1525 = _1499 + _1524;
                                float _3628;
                                do
                                {
                                    float2 _2159 = _1504 / _1525;
                                    float _2161 = length(_2159);
                                    if (_2161 < 9.9999997473787516355514526367188e-05)
                                    {
                                        _3628 = 1.0;
                                        break;
                                    }
                                    else
                                    {
                                        _3628 = fast::clamp(0.5 + ((_2161 * (1.0 - _2161)) / length(_2159 / _1525)), 0.0, 1.0);
                                        break;
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                bool _1533 = _1508 > _1499.x;
                                bool _1541;
                                if (!_1533)
                                {
                                    _1541 = _1508 > _1499.y;
                                }
                                else
                                {
                                    _1541 = _1533;
                                }
                                float _3630;
                                if (_1541)
                                {
                                    _3630 = 0.0;
                                }
                                else
                                {
                                    float2 _1550 = fast::max(float2(0.00999999977648258209228515625), _1499 - _1524);
                                    float _3629;
                                    do
                                    {
                                        float2 _2196 = _1504 / _1550;
                                        float _2198 = length(_2196);
                                        if (_2198 < 9.9999997473787516355514526367188e-05)
                                        {
                                            _3629 = 1.0;
                                            break;
                                        }
                                        else
                                        {
                                            _3629 = fast::clamp(0.5 + ((_2198 * (1.0 - _2198)) / length(_2196 / _1550)), 0.0, 1.0);
                                            break;
                                        }
                                        break; // unreachable workaround
                                    } while(false);
                                    _3630 = _3629;
                                }
                                _3632 = _3628 - _3630;
                            }
                            _3633 = _3632;
                        }
                        else
                        {
                            float _3627;
                            if (_1148 == 6)
                            {
                                float2 _1572 = (_1179 - _1169) * 0.5;
                                float _1581 = fast::min(_1839, fast::min(_1572.x, _1572.y));
                                float2 _1592 = abs(gl_FragCoord.xy - ((_1169 + _1179) * 0.5)) - (_1572 - float2(_1581));
                                float _1596 = _1830 * 0.001953125;
                                float _1609 = (length(fast::max(_1592, float2(0.0))) + fast::min(fast::max(_1592.x, _1592.y), 0.0)) - _1581;
                                float _2131 = float(_1160) * 0.00390625;
                                float _3626;
                                if (_2131 > 0.0)
                                {
                                    float _2147 = fast::clamp(0.5 - (_1609 / _2131), 0.0, 1.0);
                                    _3626 = _2147 * (_2147 * (3.0 - (2.0 * _2147)));
                                }
                                else
                                {
                                    float _3625;
                                    if (_1831 == 0.0)
                                    {
                                        _3625 = fast::clamp(0.5 - _1609, 0.0, 1.0);
                                    }
                                    else
                                    {
                                        _3625 = fast::clamp((0.5 + _1596) - _1609, 0.0, 1.0) - fast::clamp((0.5 - _1596) - _1609, 0.0, 1.0);
                                    }
                                    _3626 = _3625;
                                }
                                _3627 = _3626;
                            }
                            else
                            {
                                float2 _1667 = _1179 - _1169;
                                float _1668 = _1667.x;
                                float2 _1671 = _1189 - _1169;
                                float _1677 = _1667.y;
                                float _1686 = (((_1668 * _1671.y) - (_1677 * _1671.x)) > 0.0) ? 1.0 : (-1.0);
                                float _3622;
                                do
                                {
                                    float _1921 = (_1686 * ((_1668 * _1216.y) - (_1677 * _1216.x))) / fast::max(9.9999997473787516355514526367188e-05, length(_1667));
                                    if ((_1160 & 1) == 1)
                                    {
                                        if (_1921 > 0.0)
                                        {
                                            _3622 = 1.0;
                                            break;
                                        }
                                        else
                                        {
                                            if (_1921 < 0.0)
                                            {
                                                _3622 = 0.0;
                                                break;
                                            }
                                            else
                                            {
                                                bool _1938 = (_1686 * _1677) > 0.0;
                                                bool _1953;
                                                if (!_1938)
                                                {
                                                    bool _1943 = _1677 == 0.0;
                                                    bool _1951;
                                                    if (_1943)
                                                    {
                                                        _1951 = (_1686 * _1668) > 0.0;
                                                    }
                                                    else
                                                    {
                                                        _1951 = _1943;
                                                    }
                                                    _1953 = _1951;
                                                }
                                                else
                                                {
                                                    _1953 = _1938;
                                                }
                                                if (_1953)
                                                {
                                                    _3622 = 1.0;
                                                    break;
                                                }
                                                else
                                                {
                                                    _3622 = 0.0;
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
                                        _3622 = fast::clamp(_1921 + 0.5, 0.0, 1.0);
                                        break;
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                float _3623;
                                do
                                {
                                    float2 _1979 = _1189 - _1179;
                                    float2 _1982 = gl_FragCoord.xy - _1179;
                                    float _1985 = _1979.x;
                                    float _1990 = _1979.y;
                                    float _1999 = (_1686 * ((_1985 * _1982.y) - (_1990 * _1982.x))) / fast::max(9.9999997473787516355514526367188e-05, length(_1979));
                                    if ((_1160 & 2) == 2)
                                    {
                                        if (_1999 > 0.0)
                                        {
                                            _3623 = 1.0;
                                            break;
                                        }
                                        else
                                        {
                                            if (_1999 < 0.0)
                                            {
                                                _3623 = 0.0;
                                                break;
                                            }
                                            else
                                            {
                                                bool _2016 = (_1686 * _1990) > 0.0;
                                                bool _2031;
                                                if (!_2016)
                                                {
                                                    bool _2021 = _1990 == 0.0;
                                                    bool _2029;
                                                    if (_2021)
                                                    {
                                                        _2029 = (_1686 * _1985) > 0.0;
                                                    }
                                                    else
                                                    {
                                                        _2029 = _2021;
                                                    }
                                                    _2031 = _2029;
                                                }
                                                else
                                                {
                                                    _2031 = _2016;
                                                }
                                                if (_2031)
                                                {
                                                    _3623 = 1.0;
                                                    break;
                                                }
                                                else
                                                {
                                                    _3623 = 0.0;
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
                                        _3623 = fast::clamp(_1999 + 0.5, 0.0, 1.0);
                                        break;
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                float _3624;
                                do
                                {
                                    float2 _2057 = _1169 - _1189;
                                    float2 _2060 = gl_FragCoord.xy - _1189;
                                    float _2063 = _2057.x;
                                    float _2068 = _2057.y;
                                    float _2077 = (_1686 * ((_2063 * _2060.y) - (_2068 * _2060.x))) / fast::max(9.9999997473787516355514526367188e-05, length(_2057));
                                    if ((_1160 & 4) == 4)
                                    {
                                        if (_2077 > 0.0)
                                        {
                                            _3624 = 1.0;
                                            break;
                                        }
                                        else
                                        {
                                            if (_2077 < 0.0)
                                            {
                                                _3624 = 0.0;
                                                break;
                                            }
                                            else
                                            {
                                                bool _2094 = (_1686 * _2068) > 0.0;
                                                bool _2109;
                                                if (!_2094)
                                                {
                                                    bool _2099 = _2068 == 0.0;
                                                    bool _2107;
                                                    if (_2099)
                                                    {
                                                        _2107 = (_1686 * _2063) > 0.0;
                                                    }
                                                    else
                                                    {
                                                        _2107 = _2099;
                                                    }
                                                    _2109 = _2107;
                                                }
                                                else
                                                {
                                                    _2109 = _2094;
                                                }
                                                if (_2109)
                                                {
                                                    _3624 = 1.0;
                                                    break;
                                                }
                                                else
                                                {
                                                    _3624 = 0.0;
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
                                        _3624 = fast::clamp(_2077 + 0.5, 0.0, 1.0);
                                        break;
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                _3627 = fast::min(_3622, fast::min(_3623, _3624));
                            }
                            _3633 = _3627;
                        }
                        _3635 = _3633;
                    }
                    _3636 = _3635;
                }
                _3637 = _3636;
            }
            float _1737 = _1875 * _3637;
            _3641 = float4(_1203 * _1737, _1737);
        }
        _3662 = _3641;
    }
    out.m_1744 = _3662;
    return out;
}

")
