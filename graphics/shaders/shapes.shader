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

struct _1249
{
    float4 _m0;
};

struct main0_out
{
    float4 m_1779 [[color(0)]];
};

struct main0_in
{
    float m_1160 [[user(locn0)]];
};

fragment main0_out main0(main0_in in [[stage_in]], constant _1249& _1251 [[buffer(0)]], const device _122& _124 [[buffer(1)]], texture2d<float> _425 [[texture(0)]], sampler _425Smplr [[sampler(0)]], float4 gl_FragCoord [[position]])
{
    main0_out out = {};
    int _1163 = int(in.m_1160) * 16;
    int _1170 = int(_124._m0[_1163 + 12]);
    int _1174 = _1163 + 13;
    int _1182 = int(_124._m0[_1163 + 14]);
    float _1834 = float(int(_124._m0[_1163])) * 0.00390625;
    float _1842 = float(int(_124._m0[_1163 + 1])) * 0.00390625;
    float2 _1191 = float2(_1834, _1842);
    float _1850 = float(int(_124._m0[_1163 + 2])) * 0.00390625;
    float _1858 = float(int(_124._m0[_1163 + 3])) * 0.00390625;
    float2 _1201 = float2(_1850, _1858);
    int _1864 = int(_124._m0[_1163 + 4]);
    float _1865 = float(_1864);
    float _1866 = _1865 * 0.00390625;
    float _1873 = float(int(_124._m0[_1163 + 5]));
    float _1874 = _1873 * 0.00390625;
    float2 _1211 = float2(_1866, _1874);
    float3 _1225 = float3(float(int((_124._m0[_1174] >> 16u) & 255u)) * 0.0039215688593685626983642578125, float(int((_124._m0[_1174] >> 8u) & 255u)) * 0.0039215688593685626983642578125, float(int(_124._m0[_1174] & 255u)) * 0.0039215688593685626983642578125);
    float _1910 = float(int((_124._m0[_1174] >> 24u) & 255u)) * 0.0039215688593685626983642578125;
    float2 _1238 = gl_FragCoord.xy - _1191;
    float4 _1257 = _425.sample(_425Smplr, ((_1238 + float2(_1865, _1873)) / _1251._m0.zw));
    float4 _3741;
    if (_1170 == 7)
    {
        float _3725;
        do
        {
            float _3722;
            _3722 = _1873;
            int _2387;
            float _2402;
            int _3721 = 0;
            for (;;)
            {
                if (_3721 < _1864)
                {
                    int _2376 = _3721 / 3;
                    int _2385 = (_1163 + 16) + ((16 * _2376) + (4 * (_3721 - (3 * _2376))));
                    _2387 = _3721 + 1;
                    float _2455 = float(int(_124._m0[_2385])) * 0.00390625;
                    float _2463 = float(int(_124._m0[_2385 + 1])) * 0.00390625;
                    float _2479 = float(int(_124._m0[_2385 + 3])) * 0.00390625;
                    float _3745;
                    do
                    {
                        float _2498 = _1238.y;
                        float _2499 = _2498 - 0.5;
                        float _2503 = _2498 + 0.5;
                        float _2504 = fast::clamp(_2463, _2499, _2503);
                        float _2509 = fast::clamp(_2479, _2499, _2503);
                        float _2512 = _2509 - _2504;
                        if (_2512 == 0.0)
                        {
                            _3745 = 0.0;
                            break;
                        }
                        else
                        {
                            float _2522 = ((float(int(_124._m0[_2385 + 2])) * 0.00390625) - _2455) / (_2479 - _2463);
                            float _2525 = _1238.x + 0.5;
                            float _2534 = _2525 - (_2455 + (_2522 * (_2504 - _2463)));
                            float _2543 = _2525 - (_2455 + (_2522 * (_2509 - _2463)));
                            float _2546 = _2543 - _2534;
                            float _3744;
                            if (abs(_2546) < 0.00200000009499490261077880859375)
                            {
                                _3744 = fast::clamp(0.5 * (_2534 + _2543), 0.0, 1.0);
                            }
                            else
                            {
                                float _3742;
                                do
                                {
                                    if (_2543 <= 0.0)
                                    {
                                        _3742 = 0.0;
                                        break;
                                    }
                                    else
                                    {
                                        if (_2543 < 1.0)
                                        {
                                            _3742 = 0.5 * (_2543 * _2543);
                                            break;
                                        }
                                        else
                                        {
                                            _3742 = _2543 - 0.5;
                                            break;
                                        }
                                        break; // unreachable workaround
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                float _3743;
                                do
                                {
                                    if (_2534 <= 0.0)
                                    {
                                        _3743 = 0.0;
                                        break;
                                    }
                                    else
                                    {
                                        if (_2534 < 1.0)
                                        {
                                            _3743 = 0.5 * (_2534 * _2534);
                                            break;
                                        }
                                        else
                                        {
                                            _3743 = _2534 - 0.5;
                                            break;
                                        }
                                        break; // unreachable workaround
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                _3744 = (_3742 - _3743) / _2546;
                            }
                            _3745 = _2512 * _3744;
                            break;
                        }
                        break; // unreachable workaround
                    } while(false);
                    _2402 = _3722 + _3745;
                    _3722 = _2402;
                    _3721 = _2387;
                    continue;
                }
                else
                {
                    break;
                }
            }
            float _2409 = abs(_3722);
            float _2415 = _2409 - (2.0 * floor(0.5 * _2409));
            float _3724;
            if ((_1182 & 1) == 1)
            {
                float _3723;
                if (_2415 > 1.0)
                {
                    _3723 = 2.0 - _2415;
                }
                else
                {
                    _3723 = _2415;
                }
                _3724 = _3723;
            }
            else
            {
                _3724 = fast::min(_2409, 1.0);
            }
            if ((_1182 & 2) == 2)
            {
                if (_3724 < 0.5)
                {
                    _3725 = 0.0;
                    break;
                }
                else
                {
                    _3725 = 1.0;
                    break;
                }
                break; // unreachable workaround
            }
            else
            {
                _3725 = _3724;
                break;
            }
            break; // unreachable workaround
        } while(false);
        float _1287 = _1910 * _3725;
        int _1293 = int(_124._m0[_1163 + 6]);
        float4 _3740;
        if (_1293 == 0)
        {
            _3740 = float4(_1225 * _1287, _1287);
        }
        else
        {
            int _1310 = _1163 - (16 * _1293);
            float4 _3739;
            do
            {
                float2 _2675 = gl_FragCoord.xy - float2(float(int(_124._m0[_1310 + 14])), float(int(_124._m0[_1310 + 15])));
                float _2679 = _2675.x;
                float _2685 = _2675.y;
                float2 _2709 = float2(((as_type<float>(_124._m0[_1310]) * _2679) + (as_type<float>(_124._m0[_1310 + 2]) * _2685)) + as_type<float>(_124._m0[_1310 + 4]), ((as_type<float>(_124._m0[_1310 + 1]) * _2679) + (as_type<float>(_124._m0[_1310 + 3]) * _2685)) + as_type<float>(_124._m0[_1310 + 5]));
                int _2714 = int(_124._m0[_1310 + 6]);
                int _2719 = int(_124._m0[_1310 + 7]);
                float2 _2727 = float2(as_type<float>(_124._m0[_1310 + 16]), as_type<float>(_124._m0[_1310 + 17]));
                float _2912 = as_type<float>(_124._m0[_1310 + 18]);
                float _2918 = as_type<float>(_124._m0[_1310 + 19]);
                if (_2714 == 2)
                {
                    float2 _2835 = _2709 / float2(((as_type<float>(_124._m0[_1310 + 20]) * _2679) + (as_type<float>(_124._m0[_1310 + 21]) * _2685)) + as_type<float>(_124._m0[_1310 + 22]));
                    float4 _3738;
                    do
                    {
                        if (_2918 < 0.5)
                        {
                            float2 _3502 = floor(_2835);
                            float2 _3737;
                            do
                            {
                                if (_2912 > 0.5)
                                {
                                    _3737 = _3502 - (_2727 * floor(_3502 / _2727));
                                    break;
                                }
                                else
                                {
                                    _3737 = fast::clamp(_3502, float2(0.0), _2727 - float2(1.0));
                                    break;
                                }
                                break; // unreachable workaround
                            } while(false);
                            _3738 = _425.sample(_425Smplr, ((_3737 + float2(0.5)) / _2727));
                            break;
                        }
                        else
                        {
                            bool _3517;
                            float2 _3441 = _2835 - float2(0.5);
                            float2 _3443 = floor(_3441);
                            float2 _3446 = _3441 - _3443;
                            float2 _3735;
                            do
                            {
                                _3517 = _2912 > 0.5;
                                if (_3517)
                                {
                                    _3735 = _3443 - (_2727 * floor(_3443 / _2727));
                                    break;
                                }
                                else
                                {
                                    _3735 = fast::clamp(_3443, float2(0.0), _2727 - float2(1.0));
                                    break;
                                }
                                break; // unreachable workaround
                            } while(false);
                            float2 _3452 = _3443 + float2(1.0);
                            float2 _3736;
                            do
                            {
                                if (_3517)
                                {
                                    _3736 = _3452 - (_2727 * floor(_3452 / _2727));
                                    break;
                                }
                                else
                                {
                                    _3736 = fast::clamp(_3452, float2(0.0), _2727 - float2(1.0));
                                    break;
                                }
                                break; // unreachable workaround
                            } while(false);
                            float _3457 = _3446.y;
                            float _3460 = _3446.x;
                            float _3461 = 1.0 - _3460;
                            _3738 = (((_425.sample(_425Smplr, ((_3735 + float2(0.5)) / _2727)) * _3461) + (_425.sample(_425Smplr, ((float2(_3736.x, _3735.y) + float2(0.5)) / _2727)) * _3460)) * (1.0 - _3457)) + (((_425.sample(_425Smplr, ((float2(_3735.x, _3736.y) + float2(0.5)) / _2727)) * _3461) + (_425.sample(_425Smplr, ((_3736 + float2(0.5)) / _2727)) * _3460)) * _3457);
                            break;
                        }
                        break; // unreachable workaround
                    } while(false);
                    _3739 = _3738;
                    break;
                }
                else
                {
                    float _3727;
                    if (_2714 == 0)
                    {
                        float2 _2758 = float2(_2912, _2918) - _2727;
                        _3727 = dot(_2709 - _2727, _2758) / dot(_2758, _2758);
                    }
                    else
                    {
                        float2 _2746 = float2(_2918, as_type<float>(_124._m0[_1310 + 20]));
                        float _2930 = as_type<float>(_124._m0[_1310 + 21]);
                        float _3726;
                        do
                        {
                            float2 _2951 = _2727 - _2746;
                            float _2954 = _2912 - _2930;
                            float _2961 = dot(_2951, _2951) - (_2954 * _2954);
                            float2 _2964 = _2709 - _2746;
                            float _2971 = dot(_2964, _2951) + (_2930 * _2954);
                            float _2978 = dot(_2964, _2964) - (_2930 * _2930);
                            if (abs(_2961) < 9.9999999747524270787835121154785e-07)
                            {
                                if (_2971 == 0.0)
                                {
                                    _3726 = -100000.0;
                                    break;
                                }
                                else
                                {
                                    float _3040 = _2978 / (2.0 * _2971);
                                    if ((_2930 + (_3040 * _2954)) >= 0.0)
                                    {
                                        _3726 = _3040;
                                        break;
                                    }
                                    else
                                    {
                                        _3726 = -100000.0;
                                        break;
                                    }
                                    break; // unreachable workaround
                                }
                                break; // unreachable workaround
                            }
                            else
                            {
                                float _2989 = (_2971 * _2971) - (_2961 * _2978);
                                if (_2989 < 0.0)
                                {
                                    _3726 = -100000.0;
                                    break;
                                }
                                else
                                {
                                    float _2994 = sqrt(_2989);
                                    float _2999 = (_2971 + _2994) / _2961;
                                    float _3004 = (_2971 - _2994) / _2961;
                                    float _3007 = fast::max(_2999, _3004);
                                    float _3010 = fast::min(_2999, _3004);
                                    if ((_2930 + (_3007 * _2954)) >= 0.0)
                                    {
                                        _3726 = _3007;
                                        break;
                                    }
                                    else
                                    {
                                        if ((_2930 + (_3010 * _2954)) >= 0.0)
                                        {
                                            _3726 = _3010;
                                            break;
                                        }
                                        else
                                        {
                                            _3726 = -100000.0;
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
                        _3727 = _3726;
                    }
                    float _3730;
                    if (_2719 == 0)
                    {
                        _3730 = _3727;
                    }
                    else
                    {
                        float _3729;
                        if (_2719 == 1)
                        {
                            _3729 = _3727 - floor(_3727);
                        }
                        else
                        {
                            float _2781 = _3727 - (2.0 * floor(0.5 * _3727));
                            float _3728;
                            if (_2781 > 1.0)
                            {
                                _3728 = 2.0 - _2781;
                            }
                            else
                            {
                                _3728 = _2781;
                            }
                            _3729 = _3728;
                        }
                        _3730 = _3729;
                    }
                    if (_3727 <= (-100000.0))
                    {
                        _3739 = float4(0.0);
                        break;
                    }
                    else
                    {
                        int _2809 = int(_124._m0[_1310 + 8]);
                        int _3731;
                        _3731 = 0;
                        for (;;)
                        {
                            bool _3732;
                            if (_3731 >= _2809)
                            {
                                _3732 = true;
                            }
                            else
                            {
                                int _3174 = _3731 / 6;
                                _3732 = as_type<float>(_124._m0[(_1310 + 32) + ((16 * _3174) + (2 * (_3731 - (6 * _3174))))]) > _3730;
                            }
                            if (_3732)
                            {
                                break;
                            }
                            else
                            {
                                _3731++;
                                continue;
                            }
                        }
                        int _3118 = min(_3731, (_2809 - 1));
                        int _3121 = max(0, (_3731 - 1));
                        int _3193 = _1310 + 32;
                        int _3195 = _3121 / 6;
                        int _3204 = _3193 + ((16 * _3195) + (2 * (_3121 - (6 * _3195))));
                        float _3210 = as_type<float>(_124._m0[_3204]);
                        int _3216 = _3118 / 6;
                        int _3225 = _3193 + ((16 * _3216) + (2 * (_3118 - (6 * _3216))));
                        float _3231 = as_type<float>(_124._m0[_3225]);
                        int _3133 = _3204 + 1;
                        int _3138 = _3225 + 1;
                        float _3734;
                        if (_3231 > _3210)
                        {
                            _3734 = fast::clamp((_3730 - _3210) / (_3231 - _3210), 0.0, 1.0);
                        }
                        else
                        {
                            _3734 = 0.0;
                        }
                        float4 _3162 = (float4(float(int((_124._m0[_3133] >> 16u) & 255u)) * 0.0039215688593685626983642578125, float(int((_124._m0[_3133] >> 8u) & 255u)) * 0.0039215688593685626983642578125, float(int(_124._m0[_3133] & 255u)) * 0.0039215688593685626983642578125, float(int((_124._m0[_3133] >> 24u) & 255u)) * 0.0039215688593685626983642578125) * (1.0 - _3734)) + (float4(float(int((_124._m0[_3138] >> 16u) & 255u)) * 0.0039215688593685626983642578125, float(int((_124._m0[_3138] >> 8u) & 255u)) * 0.0039215688593685626983642578125, float(int(_124._m0[_3138] & 255u)) * 0.0039215688593685626983642578125, float(int((_124._m0[_3138] >> 24u) & 255u)) * 0.0039215688593685626983642578125) * _3734);
                        _3739 = float4(_3162.xyz * _3162.w, _3162.w);
                        break;
                    }
                    break; // unreachable workaround
                }
                break; // unreachable workaround
            } while(false);
            _3740 = _3739 * _1287;
        }
        _3741 = _3740;
    }
    else
    {
        float4 _3720;
        if (_1170 == 5)
        {
            float4 _3719;
            if (_1182 == 2)
            {
                _3719 = _1257 * _1910;
            }
            else
            {
                float4 _3718;
                if (_1182 == 4)
                {
                    _3718 = float4(0.0, 0.0, 0.0, _1910 * (1.0 - _1257.w));
                }
                else
                {
                    float4 _3717;
                    if (_1182 == 3)
                    {
                        _3717 = float4(0.0, 0.0, 0.0, _1910 * dot(_1257.xyz, float3(0.2125000059604644775390625, 0.7153999805450439453125, 0.07209999859333038330078125)));
                    }
                    else
                    {
                        float _3716;
                        if (_1182 == 1)
                        {
                            _3716 = 1.0;
                        }
                        else
                        {
                            _3716 = _1257.w;
                        }
                        float _1371 = _1910 * _3716;
                        _3717 = float4(_1257.xyz * _1371, _1371);
                    }
                    _3718 = _3717;
                }
                _3719 = _3718;
            }
            _3720 = _3719;
        }
        else
        {
            float _3715;
            if (_1170 == 0)
            {
                _3715 = fast::clamp(fast::min(_1850, gl_FragCoord.x + 0.5) - fast::max(_1834, gl_FragCoord.x - 0.5), 0.0, 1.0) * fast::clamp(fast::min(_1858, gl_FragCoord.y + 0.5) - fast::max(_1842, gl_FragCoord.y - 0.5), 0.0, 1.0);
            }
            else
            {
                float _3714;
                if (_1170 == 1)
                {
                    _3714 = _1257.x;
                }
                else
                {
                    float _3713;
                    if (_1170 == 2)
                    {
                        float2 _1433 = _1201 - _1191;
                        float _1436 = length(_1433);
                        float2 _1442 = _1433 / float2(fast::max(9.9999997473787516355514526367188e-05, _1436));
                        float _1451 = dot(_1238, _1442);
                        float _1464 = abs((_1442.x * _1238.y) - (_1442.y * _1238.x));
                        float _1468 = _1865 * 0.001953125;
                        float _3712;
                        if ((_1182 == 1) || (_1436 < 9.9999997473787516355514526367188e-05))
                        {
                            _3712 = fast::clamp((_1468 + 0.5) - length(_1238 - (_1442 * fast::clamp(_1451, 0.0, _1436))), 0.0, 1.0);
                        }
                        else
                        {
                            _3712 = (fast::clamp((_1468 - _1464) + 0.5, 0.0, 1.0) - fast::clamp((_1865 * (-0.001953125)) - (_1464 - 0.5), 0.0, 1.0)) * fast::clamp(fast::min(_1451 + 0.5, (_1436 - _1451) + 0.5), 0.0, 1.0);
                        }
                        _3713 = _3712;
                    }
                    else
                    {
                        float _3711;
                        if (_1170 == 3)
                        {
                            float2 _1534 = fast::max(float2(0.00999999977648258209228515625), (_1201 - _1191) * 0.5);
                            float2 _1539 = gl_FragCoord.xy - ((_1191 + _1201) * 0.5);
                            float _1543 = _1865 * 0.001953125;
                            float _3710;
                            if (_1866 == 0.0)
                            {
                                float _3709;
                                do
                                {
                                    float2 _2268 = _1539 / _1534;
                                    float _2270 = length(_2268);
                                    if (_2270 < 9.9999997473787516355514526367188e-05)
                                    {
                                        _3709 = 1.0;
                                        break;
                                    }
                                    else
                                    {
                                        _3709 = fast::clamp(0.5 + ((_2270 * (1.0 - _2270)) / length(_2268 / _1534)), 0.0, 1.0);
                                        break;
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                _3710 = _3709;
                            }
                            else
                            {
                                float2 _1559 = float2(_1543);
                                float2 _1560 = _1534 + _1559;
                                float _3706;
                                do
                                {
                                    float2 _2194 = _1539 / _1560;
                                    float _2196 = length(_2194);
                                    if (_2196 < 9.9999997473787516355514526367188e-05)
                                    {
                                        _3706 = 1.0;
                                        break;
                                    }
                                    else
                                    {
                                        _3706 = fast::clamp(0.5 + ((_2196 * (1.0 - _2196)) / length(_2194 / _1560)), 0.0, 1.0);
                                        break;
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                bool _1568 = _1543 > _1534.x;
                                bool _1576;
                                if (!_1568)
                                {
                                    _1576 = _1543 > _1534.y;
                                }
                                else
                                {
                                    _1576 = _1568;
                                }
                                float _3708;
                                if (_1576)
                                {
                                    _3708 = 0.0;
                                }
                                else
                                {
                                    float2 _1585 = fast::max(float2(0.00999999977648258209228515625), _1534 - _1559);
                                    float _3707;
                                    do
                                    {
                                        float2 _2231 = _1539 / _1585;
                                        float _2233 = length(_2231);
                                        if (_2233 < 9.9999997473787516355514526367188e-05)
                                        {
                                            _3707 = 1.0;
                                            break;
                                        }
                                        else
                                        {
                                            _3707 = fast::clamp(0.5 + ((_2233 * (1.0 - _2233)) / length(_2231 / _1585)), 0.0, 1.0);
                                            break;
                                        }
                                        break; // unreachable workaround
                                    } while(false);
                                    _3708 = _3707;
                                }
                                _3710 = _3706 - _3708;
                            }
                            _3711 = _3710;
                        }
                        else
                        {
                            float _3705;
                            if (_1170 == 6)
                            {
                                float2 _1607 = (_1201 - _1191) * 0.5;
                                float _1616 = fast::min(_1874, fast::min(_1607.x, _1607.y));
                                float2 _1627 = abs(gl_FragCoord.xy - ((_1191 + _1201) * 0.5)) - (_1607 - float2(_1616));
                                float _1631 = _1865 * 0.001953125;
                                float _1644 = (length(fast::max(_1627, float2(0.0))) + fast::min(fast::max(_1627.x, _1627.y), 0.0)) - _1616;
                                float _2166 = float(_1182) * 0.00390625;
                                float _3704;
                                if (_2166 > 0.0)
                                {
                                    float _2182 = fast::clamp(0.5 - (_1644 / _2166), 0.0, 1.0);
                                    _3704 = _2182 * (_2182 * (3.0 - (2.0 * _2182)));
                                }
                                else
                                {
                                    float _3703;
                                    if (_1866 == 0.0)
                                    {
                                        _3703 = fast::clamp(0.5 - _1644, 0.0, 1.0);
                                    }
                                    else
                                    {
                                        _3703 = fast::clamp((0.5 + _1631) - _1644, 0.0, 1.0) - fast::clamp((0.5 - _1631) - _1644, 0.0, 1.0);
                                    }
                                    _3704 = _3703;
                                }
                                _3705 = _3704;
                            }
                            else
                            {
                                float2 _1702 = _1201 - _1191;
                                float _1703 = _1702.x;
                                float2 _1706 = _1211 - _1191;
                                float _1712 = _1702.y;
                                float _1721 = (((_1703 * _1706.y) - (_1712 * _1706.x)) > 0.0) ? 1.0 : (-1.0);
                                float _3700;
                                do
                                {
                                    float _1956 = (_1721 * ((_1703 * _1238.y) - (_1712 * _1238.x))) / fast::max(9.9999997473787516355514526367188e-05, length(_1702));
                                    if ((_1182 & 1) == 1)
                                    {
                                        if (_1956 > 0.0)
                                        {
                                            _3700 = 1.0;
                                            break;
                                        }
                                        else
                                        {
                                            if (_1956 < 0.0)
                                            {
                                                _3700 = 0.0;
                                                break;
                                            }
                                            else
                                            {
                                                bool _1973 = (_1721 * _1712) > 0.0;
                                                bool _1988;
                                                if (!_1973)
                                                {
                                                    bool _1978 = _1712 == 0.0;
                                                    bool _1986;
                                                    if (_1978)
                                                    {
                                                        _1986 = (_1721 * _1703) > 0.0;
                                                    }
                                                    else
                                                    {
                                                        _1986 = _1978;
                                                    }
                                                    _1988 = _1986;
                                                }
                                                else
                                                {
                                                    _1988 = _1973;
                                                }
                                                if (_1988)
                                                {
                                                    _3700 = 1.0;
                                                    break;
                                                }
                                                else
                                                {
                                                    _3700 = 0.0;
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
                                        _3700 = fast::clamp(_1956 + 0.5, 0.0, 1.0);
                                        break;
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                float _3701;
                                do
                                {
                                    float2 _2014 = _1211 - _1201;
                                    float2 _2017 = gl_FragCoord.xy - _1201;
                                    float _2020 = _2014.x;
                                    float _2025 = _2014.y;
                                    float _2034 = (_1721 * ((_2020 * _2017.y) - (_2025 * _2017.x))) / fast::max(9.9999997473787516355514526367188e-05, length(_2014));
                                    if ((_1182 & 2) == 2)
                                    {
                                        if (_2034 > 0.0)
                                        {
                                            _3701 = 1.0;
                                            break;
                                        }
                                        else
                                        {
                                            if (_2034 < 0.0)
                                            {
                                                _3701 = 0.0;
                                                break;
                                            }
                                            else
                                            {
                                                bool _2051 = (_1721 * _2025) > 0.0;
                                                bool _2066;
                                                if (!_2051)
                                                {
                                                    bool _2056 = _2025 == 0.0;
                                                    bool _2064;
                                                    if (_2056)
                                                    {
                                                        _2064 = (_1721 * _2020) > 0.0;
                                                    }
                                                    else
                                                    {
                                                        _2064 = _2056;
                                                    }
                                                    _2066 = _2064;
                                                }
                                                else
                                                {
                                                    _2066 = _2051;
                                                }
                                                if (_2066)
                                                {
                                                    _3701 = 1.0;
                                                    break;
                                                }
                                                else
                                                {
                                                    _3701 = 0.0;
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
                                        _3701 = fast::clamp(_2034 + 0.5, 0.0, 1.0);
                                        break;
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                float _3702;
                                do
                                {
                                    float2 _2092 = _1191 - _1211;
                                    float2 _2095 = gl_FragCoord.xy - _1211;
                                    float _2098 = _2092.x;
                                    float _2103 = _2092.y;
                                    float _2112 = (_1721 * ((_2098 * _2095.y) - (_2103 * _2095.x))) / fast::max(9.9999997473787516355514526367188e-05, length(_2092));
                                    if ((_1182 & 4) == 4)
                                    {
                                        if (_2112 > 0.0)
                                        {
                                            _3702 = 1.0;
                                            break;
                                        }
                                        else
                                        {
                                            if (_2112 < 0.0)
                                            {
                                                _3702 = 0.0;
                                                break;
                                            }
                                            else
                                            {
                                                bool _2129 = (_1721 * _2103) > 0.0;
                                                bool _2144;
                                                if (!_2129)
                                                {
                                                    bool _2134 = _2103 == 0.0;
                                                    bool _2142;
                                                    if (_2134)
                                                    {
                                                        _2142 = (_1721 * _2098) > 0.0;
                                                    }
                                                    else
                                                    {
                                                        _2142 = _2134;
                                                    }
                                                    _2144 = _2142;
                                                }
                                                else
                                                {
                                                    _2144 = _2129;
                                                }
                                                if (_2144)
                                                {
                                                    _3702 = 1.0;
                                                    break;
                                                }
                                                else
                                                {
                                                    _3702 = 0.0;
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
                                        _3702 = fast::clamp(_2112 + 0.5, 0.0, 1.0);
                                        break;
                                    }
                                    break; // unreachable workaround
                                } while(false);
                                _3705 = fast::min(_3700, fast::min(_3701, _3702));
                            }
                            _3711 = _3705;
                        }
                        _3713 = _3711;
                    }
                    _3714 = _3713;
                }
                _3715 = _3714;
            }
            float _1772 = _1910 * _3715;
            _3720 = float4(_1225 * _1772, _1772);
        }
        _3741 = _3720;
    }
    out.m_1779 = _3741;
    return out;
}

")
