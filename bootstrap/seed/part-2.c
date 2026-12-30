// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f3979(run*r,u at){enum{base=3979};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3982(run*r,u at){enum{base=3982};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f3985(run*r,u at){enum{base=3985};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f3987(run*r,u at){enum{base=3987};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f3989(run*r,u at){enum{base=3989};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;v1=M(s[0]+((i)(u)6ull>>1));c=(v1&15)==1;if(c){goto l4;}goto l5;
l4:;r->x[0]=v1;r->n=1;RETURN;
l5:;r->x[0]=v1;JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f3994(run*r,u at){enum{base=3994};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f3997(run*r,u at){enum{base=3997};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4000(run*r,u at){enum{base=4000};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];s[0]=M(K(0)+11);r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f4003(run*r,u at){enum{base=4003};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)70ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)12ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;c=v1==(u)14ull;if(c){goto l5;}goto l6;
l6:;c=v1==(u)16ull;if(c){goto l5;}goto l7;
l5:;r->x[0]=K(1);r->n=1;RETURN;
l7:;c=v1==(u)18ull;if(c){goto l8;}goto l9;
l8:;r->x[0]=K(2);r->n=1;RETURN;
l9:;c=v1==(u)20ull;if(c){goto l10;}goto l11;
l10:;r->x[0]=K(3);r->n=1;RETURN;
l11:;c=v1==(u)22ull;if(c){goto l12;}goto l13;
l12:;r->x[0]=K(4);r->n=1;RETURN;
l13:;c=v1==(u)24ull;if(c){goto l14;}goto l15;
l14:;r->x[0]=K(5);r->n=1;RETURN;
l15:;c=v1==(u)26ull;if(c){goto l16;}goto l17;
l16:;r->x[0]=K(6);r->n=1;RETURN;
l17:;c=v1==(u)28ull;if(c){goto l18;}goto l19;
l18:;r->x[0]=K(7);r->n=1;RETURN;
l19:;c=v1==(u)30ull;if(c){goto l20;}goto l21;
l20:;r->x[0]=K(8);r->n=1;RETURN;
l21:;r->x[0]=s[0];r->x[1]=K(9);JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,2);stuck();}stuck();}
u f4006(run*r,u at){enum{base=4006};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)54ull>>1));if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4009(run*r,u at){enum{base=4009};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)86ull>>1));if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4012(run*r,u at){enum{base=4012};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];s[11]=K(1);r->x[0]=s[9];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[11];r->x[1]=v1;r->x[2]=s[10];JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f4016(run*r,u at){enum{base=4016};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)0ull,b=v2;if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l1:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4020(run*r,u at){enum{base=4020};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)54ull>>1));v1=v1;goto l5;
l4:;v1=N;goto l5;
l5:;v1=v1;goto l6;
l2:;v1=N;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;r->x[0]=K(2);r->x[1]=s[0];CALL(M(K(3)+11),2,3);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f4025(run*r,u at){enum{base=4025};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=M(s[1]+((i)(u)6ull>>1));r->x[0]=(u)0ull;r->x[1]=s[0];r->x[2]=v1;CALL(M(K(1)+11),3,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;goto l3;
l2:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(2)+11),2,3);goto l3;
l3:;STORE(s[0],s[1]+((i)(u)54ull>>1));r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f4030(run*r,u at){enum{base=4030};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=(u)16ull;r->n=1;RETURN;
l2:;c=s[0]==K(2);if(c){goto l3;}goto l4;
l3:;r->x[0]=(u)18ull;r->n=1;RETURN;
l4:;r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=(u)28ull;r->n=1;RETURN;
l6:;r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(1)+11),2,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=(u)30ull;r->n=1;RETURN;
l8:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l9;}goto l10;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(7);CALL(M(K(1)+11),2,5);v1=r->x[0];if(v1!=N){goto l11;}goto l10;
l11:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v1=M(s[0]-1);c=v1==K(8);if(c){goto l12;}goto l13;
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}v2=M(v2-1);s[1]=v2;goto l14;
l13:;c=v1==K(9);if(c){goto l15;}goto l16;
l15:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,9);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(11)+11),1,12);v1=r->x[0];v1=v1;goto l17;
l16:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,13);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,14);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(12)+11),1,15);v1=r->x[0];if(v1!=N){goto l18;}goto l19;
l18:;r->x[0]=s[0];CALL(M(K(13)+11),1,16);v1=r->x[0];r->x[0]=v1;CALL(M(K(12)+11),1,17);v1=r->x[0];if(v1!=N){goto l20;}goto l19;
l20:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,18);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}v1=M(v1-1);{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,20);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l21;
l21:;r->x[0]=s[0];CALL(M(K(13)+11),1,21);v1=r->x[0];r->x[0]=v1;CALL(M(K(11)+11),1,22);v1=r->x[0];v1=v1;goto l22;
l19:;v1=N;goto l22;
l22:;v1=v1;goto l17;
l17:;s[1]=v1;goto l14;
l14:;r->x[0]=s[1];CALL(M(K(12)+11),1,23);v1=r->x[0];if(v1!=N){goto l23;}goto l24;
l24:;r->x[0]=(u)12ull;r->n=1;RETURN;
l23:;{u a=s[1],b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,24);x=r->x[0];}}c=x!=N;if(c){goto l25;}goto l26;
l26:;r->x[0]=(u)18ull;r->n=1;RETURN;
l25:;{u a=s[1],b=(u)16ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,25);x=r->x[0];}}c=x!=N;if(c){goto l27;}goto l28;
l28:;r->x[0]=(u)20ull;r->n=1;RETURN;
l27:;{u a=s[1],b=(u)32ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,26);x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l30:;r->x[0]=(u)22ull;r->n=1;RETURN;
l29:;{u a=s[1],b=(u)64ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,27);x=r->x[0];}}c=x!=N;if(c){goto l31;}goto l32;
l32:;r->x[0]=(u)24ull;r->n=1;RETURN;
l31:;{u a=s[1],b=(u)128ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,28);x=r->x[0];}}c=x!=N;if(c){goto l33;}goto l34;
l34:;r->x[0]=(u)26ull;r->n=1;RETURN;
l33:;r->x[0]=(u)12ull;r->n=1;RETURN;
l10:;if(s[0]!=N){goto l35;}goto l36;
l35:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l37;}goto l36;
l37:;r->x[0]=s[0];r->x[1]=K(16);CALL(M(K(17)+11),2,29);v1=r->x[0];if(v1!=N){goto l38;}goto l36;
l38:;r->x[0]=s[0];r->x[1]=K(16);CALL(M(K(17)+11),2,30);v1=r->x[0];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(18);CALL(M(K(6)+11),2,31);stuck();}}r->x[0]=N;CALL(r->f,1,32);v1=r->x[0];r->x[0]=v1;JUMP(M(K(19)+11),1);
l36:;r->x[0]=(u)12ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,33);stuck();}stuck();}
u f4064(run*r,u at){enum{base=4064};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];c=s[1]==(u)12ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=N;JUMP(M(K(1)+11),2);
l2:;c=s[1]==(u)16ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l4:;c=s[1]==(u)18ull;if(c){goto l5;}goto l6;
l5:;{u a=s[0],b=(u)14ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)18446744073709551610ull;CALL(M(K(4)+11),2,3);v1=r->x[0];v1=v1;goto l7;
l6:;c=s[1]==(u)20ull;if(c){goto l8;}goto l9;
l8:;v1=s[0];goto l10;
l9:;c=s[1]==(u)22ull;if(c){goto l11;}goto l12;
l11:;{u a=s[0],b=(u)4ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}v1=x;v1=v1;goto l13;
l12:;c=s[1]==(u)24ull;if(c){goto l14;}goto l15;
l15:;c=s[1]==(u)28ull;if(c){goto l14;}goto l16;
l14:;{u a=s[0],b=(u)8ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}v1=x;v1=v1;goto l17;
l16:;{u a=s[0],b=(u)16ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;v1=v1;goto l17;
l17:;v1=v1;goto l13;
l13:;v1=v1;goto l10;
l10:;v1=v1;goto l7;
l7:;r->x[0]=s[1];r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f4072(run*r,u at){enum{base=4072};u v1,v2,v3,v4,v5,v6,v7,v8;BEGIN(224)
ENTER(224);k=r->f;s[27]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=s[8];c=(i)(u)2ull<(i)s[17];if(c){goto l1;}goto l2;
l1:;v1=s[17]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10],t2=s[11],t3=s[12],t4=s[13],t5=s[14],t6=s[15],t7=s[16];s[18]=t0;s[19]=t1;s[20]=t2;s[21]=t3;s[22]=t4;s[23]=t5;s[24]=t6;s[25]=t7;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[18]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[19]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[19];goto l11;
l11:;{u t0=s[25],t1=s[24],t2=s[23],t3=s[22],t4=s[21],t5=s[20],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[20]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[20];goto l17;
l17:;{u t0=s[25],t1=s[24],t2=s[23],t3=s[22],t4=s[21],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[21]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[21];goto l23;
l23:;{u t0=s[25],t1=s[24],t2=s[23],t3=s[22],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v2=(u)0x29;c=s[22]==v2;if(c){goto l27;}goto l28;
l27:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l29;
l28:;v2=s[22];goto l29;
l29:;{u t0=s[25],t1=s[24],t2=s[23],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l30;
l26:;c=v1==K(7);if(c){goto l31;}goto l32;
l31:;v2=(u)0x29;c=s[23]==v2;if(c){goto l33;}goto l34;
l33:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l35;
l34:;v2=s[23];goto l35;
l35:;{u t0=s[25],t1=s[24],t2=v2;v1=t0;v2=t1;v3=t2;}goto l36;
l32:;c=v1==K(8);if(c){goto l37;}goto l38;
l37:;v2=(u)0x29;c=s[24]==v2;if(c){goto l39;}goto l40;
l39:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l41;
l40:;v2=s[24];goto l41;
l41:;{u t0=s[25],t1=v2;v1=t0;v2=t1;}goto l42;
l38:;c=v1==K(9);if(c){goto l43;}goto l44;
l43:;v1=(u)0x29;c=s[25]==v1;if(c){goto l45;}goto l46;
l45:;v1=s[18]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l47;
l46:;v1=s[25];goto l47;
l47:;v1=v1;goto l48;
l44:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(11)+11),2,5);v1=s[25];goto l48;
l48:;{u t0=v1,t1=s[24];v1=t0;v2=t1;}goto l42;
l42:;{u t0=v1,t1=v2,t2=s[23];v1=t0;v2=t1;v3=t2;}goto l36;
l36:;{u t0=v1,t1=v2,t2=v3,t3=s[22];v2=t0;v1=t1;v3=t2;v4=t3;}goto l30;
l30:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[21];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l24;
l24:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[20];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l18;
l18:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[19];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l12;
l12:;v8=s[18]+(u)4ull;c=(i)v8<(i)s[17];if(c){goto l49;}goto l50;
l49:;goto l51;
l50:;goto l52;
l51:;{u t0=v8,t1=v7,t2=v6,t3=v1,t4=v2,t5=v4,t6=v3,t7=v5;s[18]=t0;s[19]=t1;s[20]=t2;s[21]=t3;s[22]=t4;s[23]=t5;s[24]=t6;s[25]=t7;}goto l6;
l52:;{u t0=v7,t1=v6,t2=v1,t3=v2,t4=v4,t5=v3,t6=v5;v8=t0;v6=t1;v2=t2;v3=t3;v5=t4;v4=t5;v1=t6;}goto l53;
l2:;{u t0=s[10],t1=s[11],t2=s[12],t3=s[13],t4=s[14],t5=s[15],t6=s[16];v8=t0;v6=t1;v2=t2;v3=t3;v5=t4;v4=t5;v1=t6;}goto l53;
l53:;v7=(u)0x29;c=v8==v7;if(c){goto l54;}goto l55;
l54:;s[17]=T;goto l56;
l55:;s[17]=v8;goto l56;
l56:;v8=(u)0x29;c=v6==v8;if(c){goto l57;}goto l58;
l57:;s[15]=N;goto l59;
l58:;s[15]=v6;goto l59;
l59:;v8=(u)0x29;c=v6==v8;if(c){goto l60;}goto l61;
l60:;s[13]=N;goto l62;
l61:;s[13]=T;goto l62;
l62:;v6=(u)0x29;c=v2==v6;if(c){goto l63;}goto l64;
l63:;s[11]=N;goto l65;
l64:;s[11]=v2;goto l65;
l65:;v6=(u)0x29;c=v2==v6;if(c){goto l66;}goto l67;
l66:;s[10]=N;goto l68;
l67:;s[10]=T;goto l68;
l68:;v2=(u)0x29;c=v3==v2;if(c){goto l69;}goto l70;
l69:;s[12]=N;goto l71;
l70:;s[12]=v3;goto l71;
l71:;v3=(u)0x29;c=v5==v3;if(c){goto l72;}goto l73;
l72:;s[14]=N;goto l74;
l73:;s[14]=v5;goto l74;
l74:;v5=(u)0x29;c=v4==v5;if(c){goto l75;}goto l76;
l75:;s[16]=N;goto l77;
l76:;s[16]=v4;goto l77;
l77:;v4=(u)0x29;c=v1==v4;if(c){goto l78;}goto l79;
l78:;s[18]=(u)0ull;goto l80;
l79:;s[18]=v1;goto l80;
l80:;c=(s[9]&15)==1&&s[9]!=N;if(c){goto l81;}goto l82;
l81:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(12);CALL(M(K(13)+11),2,6);stuck();}v1=M(s[9]+7);if(v1!=N){goto l82;}goto l83;
l83:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(12);CALL(M(K(13)+11),2,7);stuck();}v1=M(s[9]-1);s[9]=v1;goto l84;
l82:;s[9]=s[9];goto l84;
l84:;c=(s[9]&15)==1;if(c){goto l85;}goto l86;
l85:;v1=M(K(14)+11);r->x[0]=v1;r->x[1]=s[9];CALL(M(K(15)+11),2,8);v1=r->x[0];s[19]=v1;goto l87;
l86:;s[19]=s[9];goto l87;
l87:;if(s[16]!=N){goto l88;}goto l89;
l88:;s[17]=s[16];goto l90;
l89:;r->x[0]=s[17];r->x[1]=s[19];CALL(M(K(16)+11),2,9);v1=r->x[0];s[17]=v1;goto l90;
l90:;if(s[13]!=N){goto l91;}goto l92;
l91:;r->x[0]=s[17];r->x[1]=s[15];CALL(M(K(17)+11),2,10);goto l93;
l92:;goto l93;
l93:;if(s[10]!=N){goto l94;}goto l95;
l94:;c=(s[9]&15)==1;if(c){goto l96;}goto l97;
l96:;l98:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(18)+11),1,11);goto l98;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v1=x+1;l99:x=r->room+16;if(x>BLOCK(2)){s[15]=v1;r->x[0]=32;CALL(M(K(18)+11),1,12);v1=s[15];goto l99;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v4=x+1;l100:x=r->room+64;if(x>BLOCK(2)){s[15]=v1;s[13]=v4;r->x[0]=(u)128ull;CALL(M(K(18)+11),1,13);v1=s[15];v4=s[13];goto l100;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(19);o[0]=(u)528651ull;o[5]=s[17];o[6]=v1;o[7]=v4;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v5=x+7;STORE(v5,v4-1);v4=M(v4-1);r->f=v4;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(13)+11),2,14);stuck();}}r->x[0]=s[11];r->x[1]=s[9];CALL(r->f,2,15);goto l101;
l97:;r->x[0]=s[17];r->x[1]=s[11];CALL(M(K(21)+11),2,16);goto l101;
l101:;goto l102;
l95:;goto l102;
l102:;c=!(s[9]&1);if(c){goto l103;}goto l104;
l103:;if(s[12]!=N){goto l104;}goto l105;
l105:;if(s[14]!=N){goto l104;}goto l106;
l106:;if(s[16]!=N){goto l104;}goto l107;
l107:;r->x[0]=s[17];r->n=1;RETURN;
l104:;r->x[0]=(u)32ull;r->x[1]=(u)16ull;CALL(M(K(22)+11),2,17);v4=r->x[0];s[11]=v4|((i)(u)10ull>>1);STORE(s[9],s[11]+((i)(u)6ull>>1));STORE(s[17],s[11]+((i)(u)22ull>>1));STORE(s[18],s[11]+((i)(u)38ull>>1));c=s[14]==T;if(c){goto l108;}goto l109;
l108:;v4=s[19];goto l110;
l109:;v4=s[14];goto l110;
l110:;STORE(v4,s[11]+((i)(u)54ull>>1));if(s[16]!=N){goto l111;}goto l112;
l111:;r->x[0]=s[16];CALL(M(K(23)+11),1,18);v4=r->x[0];v4=v4;goto l113;
l112:;r->x[0]=s[17];CALL(M(K(23)+11),1,19);v4=r->x[0];v4=v4;goto l113;
l113:;STORE(v4,s[11]+((i)(u)70ull>>1));STORE(s[12],s[11]+((i)(u)86ull>>1));STORE(N,s[11]+((i)(u)102ull>>1));r->x[0]=s[11];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,20);stuck();}stuck();}
u f4093(run*r,u at){enum{base=4093};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];if(s[2]!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+33);v2=M(s[0]+41);v2=M(v2-1);r->x[0]=s[1];r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,1);v1=M(s[0]+41);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;v2=M(s[0]+41);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
l1:;v1=M(s[0]+49);l3:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(2)+11),1,3);v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=v1;o[6]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=s[1];JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f4098(run*r,u at){enum{base=4098};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);v1=M(v1+41);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(1)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=v1;JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f4102(run*r,u at){enum{base=4102};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)22ull>>1));v2=M(s[0]+((i)(u)38ull>>1));r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l2:;r->x[0]=N;r->x[1]=(u)0ull;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4105(run*r,u at){enum{base=4105};u v1,v2,v3,v4,v5,v6,v7;BEGIN(208)
ENTER(208);k=r->f;s[25]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=s[8];c=(i)(u)4ull<(i)s[17];if(c){goto l1;}goto l2;
l1:;v1=s[17]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14],t5=s[15],t6=s[16];s[18]=t0;s[19]=t1;s[20]=t2;s[21]=t3;s[22]=t4;s[23]=t5;s[24]=t6;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[18]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[19]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[19];goto l11;
l11:;{u t0=s[24],t1=s[23],t2=s[22],t3=s[21],t4=s[20],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[20]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[20];goto l17;
l17:;{u t0=s[24],t1=s[23],t2=s[22],t3=s[21],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[21]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[21];goto l23;
l23:;{u t0=s[24],t1=s[23],t2=s[22],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v2=(u)0x29;c=s[22]==v2;if(c){goto l27;}goto l28;
l27:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l29;
l28:;v2=s[22];goto l29;
l29:;{u t0=s[24],t1=s[23],t2=v2;v1=t0;v2=t1;v3=t2;}goto l30;
l26:;c=v1==K(7);if(c){goto l31;}goto l32;
l31:;v2=(u)0x29;c=s[23]==v2;if(c){goto l33;}goto l34;
l33:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l35;
l34:;v2=s[23];goto l35;
l35:;{u t0=s[24],t1=v2;v1=t0;v2=t1;}goto l36;
l32:;c=v1==K(8);if(c){goto l37;}goto l38;
l37:;v1=(u)0x29;c=s[24]==v1;if(c){goto l39;}goto l40;
l39:;v1=s[18]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l41;
l40:;v1=s[24];goto l41;
l41:;v1=v1;goto l42;
l38:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(10)+11),2,5);v1=s[24];goto l42;
l42:;{u t0=v1,t1=s[23];v1=t0;v2=t1;}goto l36;
l36:;{u t0=v1,t1=v2,t2=s[22];v1=t0;v2=t1;v3=t2;}goto l30;
l30:;{u t0=v1,t1=v2,t2=v3,t3=s[21];v2=t0;v1=t1;v3=t2;v4=t3;}goto l24;
l24:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[20];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l18;
l18:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[19];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l12;
l12:;v7=s[18]+(u)4ull;c=(i)v7<(i)s[17];if(c){goto l43;}goto l44;
l43:;goto l45;
l44:;goto l46;
l45:;{u t0=v7,t1=v6,t2=v5,t3=v1,t4=v3,t5=v2,t6=v4;s[18]=t0;s[19]=t1;s[20]=t2;s[21]=t3;s[22]=t4;s[23]=t5;s[24]=t6;}goto l6;
l46:;{u t0=v6,t1=v5,t2=v1,t3=v3,t4=v2,t5=v4;v7=t0;v5=t1;v3=t2;v4=t3;v2=t4;v1=t5;}goto l47;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14],t4=s[15],t5=s[16];v7=t0;v5=t1;v3=t2;v4=t3;v2=t4;v1=t5;}goto l47;
l47:;v6=(u)0x29;c=v7==v6;if(c){goto l48;}goto l49;
l48:;goto l50;
l49:;goto l50;
l50:;v7=(u)0x29;c=v5==v7;if(c){goto l51;}goto l52;
l51:;s[17]=N;goto l53;
l52:;s[17]=v5;goto l53;
l53:;v7=(u)0x29;c=v5==v7;if(c){goto l54;}goto l55;
l54:;s[15]=N;goto l56;
l55:;s[15]=T;goto l56;
l56:;v5=(u)0x29;c=v3==v5;if(c){goto l57;}goto l58;
l57:;s[13]=N;goto l59;
l58:;s[13]=v3;goto l59;
l59:;v3=(u)0x29;c=v4==v3;if(c){goto l60;}goto l61;
l60:;s[11]=N;goto l62;
l61:;s[11]=v4;goto l62;
l62:;v4=(u)0x29;c=v2==v4;if(c){goto l63;}goto l64;
l63:;s[12]=N;goto l65;
l64:;s[12]=v2;goto l65;
l65:;v2=(u)0x29;c=v1==v2;if(c){goto l66;}goto l67;
l66:;s[14]=(u)0ull;goto l68;
l67:;s[14]=v1;goto l68;
l68:;c=(s[10]&15)==1&&s[10]!=N;if(c){goto l69;}goto l70;
l69:;s[10]=s[10];goto l71;
l70:;r->x[0]=s[10];CALL(M(K(11)+11),1,6);v1=r->x[0];s[10]=v1;goto l71;
l71:;v1=M(K(12)+11);r->x[0]=v1;r->x[1]=s[10];CALL(M(K(13)+11),2,7);s[16]=r->x[0];r->x[0]=s[9];CALL(M(K(14)+11),1,8);s[18]=r->x[0];r->x[0]=s[9];CALL(M(K(15)+11),1,9);s[19]=r->x[0];if(s[12]!=N){goto l72;}goto l73;
l72:;s[20]=s[12];goto l74;
l73:;r->x[0]=s[19];r->x[1]=s[16];CALL(M(K(16)+11),2,10);v1=r->x[0];s[20]=v1;goto l74;
l74:;if(s[12]!=N){goto l75;}goto l76;
l75:;s[18]=s[20];goto l77;
l76:;if(s[13]!=N){goto l78;}goto l79;
l78:;r->x[0]=s[16];r->x[1]=K(3);r->x[2]=s[19];r->x[3]=K(5);r->x[4]=s[13];CALL(M(K(17)+11),5,11);v1=r->x[0];v2=v1;goto l80;
l79:;if(s[15]!=N){goto l81;}goto l82;
l81:;r->x[0]=s[20];r->x[1]=s[17];CALL(M(K(18)+11),2,12);goto l83;
l82:;goto l83;
l83:;if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(11);CALL(M(K(19)+11),2,13);stuck();}v1=M(s[10]+7);if(v1!=N){goto l84;}goto l85;
l85:;if((s[18]&15)!=1){r->x[0]=s[18];r->x[1]=K(11);CALL(M(K(19)+11),2,14);stuck();}v1=M(s[18]-1);r->x[0]=s[16];r->x[1]=v1;CALL(M(K(20)+11),2,15);s[17]=r->x[0];s[15]=(u)0ull;goto l86;
l87:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,16);}r->x[0]=s[9];r->x[1]=s[15];CALL(M(K(21)+11),2,17);v1=r->x[0];r->x[0]=v1;r->x[1]=s[20];r->x[2]=s[15];CALL(M(K(22)+11),3,18);{u a=s[15],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(23)+11),2,19);x=r->x[0];}}v1=x;s[15]=v1;goto l86;
l86:;{u a=s[15],b=s[17];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(24)+11),2,20);x=r->x[0];}}c=x!=N;if(c){goto l88;}goto l89;
l89:;goto l90;
l88:;goto l87;
l90:;goto l91;
l84:;r->x[0]=s[10];r->x[1]=K(7);r->x[2]=s[20];CALL(M(K(17)+11),3,21);v1=r->x[0];l92:x=r->room+16;if(x>BLOCK(2)){s[15]=v1;r->x[0]=32;CALL(M(K(25)+11),1,22);v1=s[15];goto l92;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l93:x=r->room+64;if(x>BLOCK(2)){s[15]=v1;s[17]=v2;r->x[0]=(u)128ull;CALL(M(K(25)+11),1,23);v1=s[15];v2=s[17];goto l93;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(26);o[0]=(u)528651ull;o[5]=s[9];o[6]=v1;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;STORE(v4,v2-1);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(27);CALL(M(K(19)+11),2,24);stuck();}}r->x[0]=N;r->x[1]=s[10];r->x[2]=s[18];CALL(r->f,3,25);goto l91;
l91:;v2=s[20];goto l80;
l80:;s[18]=v2;goto l77;
l77:;r->x[0]=s[9];CALL(M(K(28)+11),1,26);v2=r->x[0];if(v2!=N){goto l94;}goto l95;
l94:;v2=M(s[9]+((i)(u)86ull>>1));if(v2!=N){goto l96;}goto l95;
l96:;if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(11);CALL(M(K(19)+11),2,27);stuck();}v2=M(s[10]+7);if(v2!=N){goto l97;}goto l98;
l97:;v2=s[10];goto l99;
l98:;if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(11);CALL(M(K(19)+11),2,28);stuck();}v2=M(s[10]-1);v2=v2;goto l99;
l99:;STORE(v2,s[9]+((i)(u)6ull>>1));STORE(s[18],s[9]+((i)(u)22ull>>1));STORE(s[14],s[9]+((i)(u)38ull>>1));if(s[11]!=N){goto l100;}goto l101;
l100:;c=s[11]==T;if(c){goto l102;}goto l103;
l102:;v2=s[16];goto l104;
l103:;v2=s[11];goto l104;
l104:;STORE(v2,s[9]+((i)(u)54ull>>1));goto l105;
l101:;goto l105;
l105:;r->x[0]=s[9];r->n=1;RETURN;
l95:;if(s[11]!=N){goto l106;}goto l107;
l106:;v2=s[11];goto l108;
l107:;r->x[0]=s[9];CALL(M(K(28)+11),1,29);v2=r->x[0];if(v2!=N){goto l109;}goto l110;
l109:;v2=M(s[9]+((i)(u)54ull>>1));v2=v2;goto l111;
l110:;v2=N;goto l111;
l111:;v2=v2;goto l108;
l108:;r->x[0]=s[10];r->x[1]=K(7);r->x[2]=s[18];r->x[3]=K(6);r->x[4]=v2;JUMP(M(K(17)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,30);stuck();}stuck();}
u f4136(run*r,u at){enum{base=4136};u v1,v2,v3,v4;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=3)goto bad;s[1]=r->x[0];s[2]=r->x[1];s[3]=r->x[2];if(s[2]!=N){goto l1;}goto l2;
l2:;s[4]=M(s[0]+33);s[5]=M(s[0]+33);r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(2)+11),2,3);s[4]=r->x[0];s[5]=M(s[0]+41);s[6]=M(s[0]+41);r->x[0]=s[1];CALL(M(K(0)+11),1,4);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(1)+11),2,5);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[5];r->x[2]=v1;JUMP(M(K(3)+11),3);
l1:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v1=M(s[2]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v2=M(s[3]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,8);s[5]=r->x[0];s[4]=(u)0ull;goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,9);}v1=M(s[0]+49);v1=M(v1-1);l5:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(8)+11),1,10);v1=s[6];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=s[1];v2=x+1;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,11);stuck();}v3=M(s[2]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,12);stuck();}v4=M(s[3]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(5)+11),2,13);stuck();}}r->x[0]=v2;r->x[1]=v3;r->x[2]=v4;CALL(r->f,3,14);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,15);x=r->x[0];}}v3=x;s[4]=v3;goto l3;
l3:;{u a=s[4],b=s[5];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l4;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,17);stuck();}stuck();}
u f4154(run*r,u at){enum{base=4154};u v1,v2,v3,v4,v5;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[9]=r->x[0];r->x[0]=s[9];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];{u t0=s[9],t1=(u)0ull;v2=t0;v3=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){s[9]=v2;s[11]=v3;s[10]=v1;CALL(M(K(3)+11),0,4);v2=s[9];v3=s[11];v1=s[10];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v4=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v5=M(v2+7);{u a=v4,b=v1,d=v3;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[11]=v3;s[12]=v5;s[10]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(6)+11),3,7);v3=s[11];v5=s[12];v1=s[10];x=r->x[0];}}{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[12]=v5;s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);v5=s[12];v1=s[10];x=r->x[0];}}v4=x;{u t0=v5,t1=v4;v2=t0;v3=t1;}goto l1;
l1:;if(v2!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f4164(run*r,u at){enum{base=4164};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[2]=r->x[0];v1=M(s[1]+((i)(u)6ull>>1));c=s[2]==v1;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;STORE(v1,s[1]+((i)(u)54ull>>1));r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(2)+11),3,3);r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f4169(run*r,u at){enum{base=4169};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[2]=v1;goto l2;}goto bad;
l1:;s[2]=(u)32ull;goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];v2=M(s[1]+((i)(u)6ull>>1));c=v1==v2;if(c){goto l3;}goto l4;
l3:;s[3]=M(s[1]+((i)(u)6ull>>1));s[4]=M(s[1]+((i)(u)70ull>>1));r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(1)+11),2,2);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(3)+11),2,4);s[4]=r->x[0];s[5]=(u)0ull;goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,5);}{u a=s[1],b=s[5];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[4];r->x[2]=s[5];CALL(M(K(6)+11),3,7);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,8);x=r->x[0];}}v1=x;s[5]=v1;goto l5;
l5:;{u a=s[5],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l8:;goto l9;
l7:;goto l6;
l9:;STORE(s[4],s[1]+((i)(u)22ull>>1));STORE((u)0ull,s[1]+((i)(u)38ull>>1));r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(1)+11),2,10);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,11);x=r->x[0];}}v1=x;STORE(v1,s[1]+((i)(u)6ull>>1));goto l10;
l4:;goto l10;
l10:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,12);stuck();}stuck();}
u f4182(run*r,u at){enum{base=4182};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}s[1]=x;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(3);r->x[1]=s[0];CALL(M(K(4)+11),2,4);goto l3;
l2:;goto l3;
l3:;STORE(s[1],s[0]+((i)(u)54ull>>1));{u a=s[0],b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f4189(run*r,u at){enum{base=4189};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];if(r->n==2){goto l1;}if(r->n==3){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;c=v1==T;if(c){goto l3;}goto l4;
l3:;s[2]=s[0];goto l5;
l4:;if(v1!=N){goto l6;}goto l7;
l6:;v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=K(1);r->x[2]=K(2);CALL(M(K(3)+11),3,2);v1=r->x[0];v1=v1;goto l8;
l8:;s[2]=v1;goto l5;
l5:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);s[3]=r->x[0];s[4]=(u)0ull;goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}r->x[0]=s[0];r->x[1]=s[4];CALL(M(K(6)+11),2,5);s[5]=r->x[0];r->x[0]=s[1];r->x[1]=s[4];CALL(M(K(6)+11),2,6);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);x=r->x[0];}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[4];CALL(M(K(8)+11),3,9);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,10);x=r->x[0];}}v1=x;s[4]=v1;goto l9;
l9:;{u a=s[4],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l12:;goto l13;
l11:;goto l10;
l13:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,12);stuck();}stuck();}
u f4202(run*r,u at){enum{base=4202};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];if(r->n==2){goto l1;}if(r->n==3){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;c=v1==T;if(c){goto l3;}goto l4;
l3:;s[2]=s[0];goto l5;
l4:;if(v1!=N){goto l6;}goto l7;
l6:;v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=K(1);r->x[2]=K(2);CALL(M(K(3)+11),3,2);v1=r->x[0];v1=v1;goto l8;
l8:;s[2]=v1;goto l5;
l5:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);s[3]=r->x[0];s[4]=(u)0ull;goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}r->x[0]=s[0];r->x[1]=s[4];CALL(M(K(6)+11),2,5);s[5]=r->x[0];r->x[0]=s[1];r->x[1]=s[4];CALL(M(K(6)+11),2,6);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);x=r->x[0];}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[4];CALL(M(K(9)+11),3,9);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,10);x=r->x[0];}}v1=x;s[4]=v1;goto l9;
l9:;{u a=s[4],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l12:;goto l13;
l11:;goto l10;
l13:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f4215(run*r,u at){enum{base=4215};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];if(r->n==2){goto l1;}if(r->n==3){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;c=v1==T;if(c){goto l3;}goto l4;
l3:;s[2]=s[0];goto l5;
l4:;if(v1!=N){goto l6;}goto l7;
l6:;v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=K(1);r->x[2]=K(2);CALL(M(K(3)+11),3,2);v1=r->x[0];v1=v1;goto l8;
l8:;s[2]=v1;goto l5;
l5:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);s[3]=r->x[0];s[4]=(u)0ull;goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}r->x[0]=s[0];r->x[1]=s[4];CALL(M(K(6)+11),2,5);s[5]=r->x[0];r->x[0]=s[1];r->x[1]=s[4];CALL(M(K(6)+11),2,6);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);x=r->x[0];}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[4];CALL(M(K(9)+11),3,9);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,10);x=r->x[0];}}v1=x;s[4]=v1;goto l9;
l9:;{u a=s[4],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l12:;goto l13;
l11:;goto l10;
l13:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f4228(run*r,u at){enum{base=4228};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];if(r->n==2){goto l1;}if(r->n==3){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;c=v1==T;if(c){goto l3;}goto l4;
l3:;s[2]=s[0];goto l5;
l4:;if(v1!=N){goto l6;}goto l7;
l6:;v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=K(1);r->x[2]=K(2);CALL(M(K(3)+11),3,2);v1=r->x[0];v1=v1;goto l8;
l8:;s[2]=v1;goto l5;
l5:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);s[3]=r->x[0];s[4]=(u)0ull;goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}r->x[0]=s[0];r->x[1]=s[4];CALL(M(K(6)+11),2,5);s[5]=r->x[0];r->x[0]=s[1];r->x[1]=s[4];CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(7)+11),2,7);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[4];CALL(M(K(9)+11),3,9);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,10);x=r->x[0];}}v1=x;s[4]=v1;goto l9;
l9:;{u a=s[4],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l12:;goto l13;
l11:;goto l10;
l13:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f4241(run*r,u at){enum{base=4241};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];if(r->n==2){goto l1;}if(r->n==3){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;c=v1==T;if(c){goto l3;}goto l4;
l3:;s[2]=s[0];goto l5;
l4:;if(v1!=N){goto l6;}goto l7;
l6:;v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=K(1);r->x[2]=K(2);CALL(M(K(3)+11),3,2);v1=r->x[0];v1=v1;goto l8;
l8:;s[2]=v1;goto l5;
l5:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);s[3]=r->x[0];s[4]=(u)0ull;goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}r->x[0]=s[0];r->x[1]=s[4];CALL(M(K(6)+11),2,5);s[5]=r->x[0];r->x[0]=s[1];r->x[1]=s[4];CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(7)+11),2,7);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[4];CALL(M(K(9)+11),3,9);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,10);x=r->x[0];}}v1=x;s[4]=v1;goto l9;
l9:;{u a=s[4],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l12:;goto l13;
l11:;goto l10;
l13:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f4254(run*r,u at){enum{base=4254};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=K(1);r->x[2]=K(2);r->x[3]=K(3);r->x[4]=(u)2ull;CALL(M(K(4)+11),5,2);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;r->x[2]=s[1];JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f4258(run*r,u at){enum{base=4258};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4261(run*r,u at){enum{base=4261};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4264(run*r,u at){enum{base=4264};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4267(run*r,u at){enum{base=4267};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4270(run*r,u at){enum{base=4270};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4273(run*r,u at){enum{base=4273};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&255)==9;if(c){goto l1;}goto l2;
l1:;v2=v1>>8<<1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f4275(run*r,u at){enum{base=4275};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4277(run*r,u at){enum{base=4277};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=!(v1&1);if(c){goto l1;}goto l2;
l1:;c=v1<(u)2228224ull;if(c){goto l3;}goto l2;
l3:;v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f4279(run*r,u at){enum{base=4279};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(i)v1<(i)(u)256ull;if(c){goto l1;}goto l2;
l1:;c=(i)(u)192ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)246ull;if(c){goto l5;}goto l4;
l5:;v2=v1-(u)64ull;r->x[0]=v2;r->n=1;RETURN;
l4:;r->x[0]=v1;r->n=1;RETURN;
l2:;c=(i)v1<(i)(u)512ull;if(c){goto l6;}goto l7;
l6:;c=(i)(u)446ull<(i)v1;if(c){goto l8;}goto l9;
l8:;c=v1==(u)494ull;if(c){goto l9;}goto l10;
l10:;c=v1==(u)510ull;if(c){goto l9;}goto l11;
l11:;v2=v1-(u)64ull;r->x[0]=v2;r->n=1;RETURN;
l9:;r->x[0]=v1;r->n=1;RETURN;
l7:;c=(i)v1<(i)(u)768ull;if(c){goto l12;}goto l13;
l12:;c=(i)(u)624ull<(i)v1;if(c){goto l14;}goto l15;
l14:;c=(i)v1<(i)(u)658ull;if(c){goto l16;}goto l15;
l15:;c=(i)(u)752ull<(i)v1;if(c){goto l16;}goto l17;
l16:;v2=v1&(u)2ull;c=v2==(u)0ull;if(c){goto l18;}goto l19;
l18:;c=v1==(u)766ull;if(c){goto l19;}goto l20;
l20:;v2=v1-(u)2ull;r->x[0]=v2;r->n=1;RETURN;
l19:;r->x[0]=v1;r->n=1;RETURN;
l17:;c=v1==(u)610ull;if(c){goto l21;}goto l22;
l22:;c=v1==(u)658ull;if(c){goto l21;}goto l23;
l21:;r->x[0]=v1;r->n=1;RETURN;
l23:;v2=v1&(u)18446744073709551612ull;r->x[0]=v2;r->n=1;RETURN;
l13:;c=(i)(u)1888ull<(i)v1;if(c){goto l24;}goto l25;
l24:;c=(i)v1<(i)(u)1940ull;if(c){goto l26;}goto l25;
l26:;c=v1==(u)1924ull;if(c){goto l25;}goto l27;
l27:;v2=v1-(u)64ull;r->x[0]=v2;r->n=1;RETURN;
l25:;c=(i)(u)2142ull<(i)v1;if(c){goto l28;}goto l29;
l28:;c=(i)v1<(i)(u)2208ull;if(c){goto l30;}goto l29;
l30:;v2=v1-(u)64ull;r->x[0]=v2;r->n=1;RETURN;
l29:;c=(i)(u)2206ull<(i)v1;if(c){goto l31;}goto l32;
l31:;c=(i)v1<(i)(u)2240ull;if(c){goto l33;}goto l32;
l33:;v2=v1-(u)160ull;r->x[0]=v2;r->n=1;RETURN;
l32:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f4281(run*r,u at){enum{base=4281};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(i)v1<(i)(u)256ull;if(c){goto l1;}goto l2;
l1:;c=(i)(u)128ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)182ull;if(c){goto l5;}goto l4;
l5:;v2=v1+(u)64ull;r->x[0]=v2;r->n=1;RETURN;
l4:;r->x[0]=v1;r->n=1;RETURN;
l2:;c=(i)v1<(i)(u)512ull;if(c){goto l6;}goto l7;
l6:;c=(i)(u)382ull<(i)v1;if(c){goto l8;}goto l9;
l8:;c=(i)v1<(i)(u)446ull;if(c){goto l10;}goto l9;
l10:;c=v1==(u)430ull;if(c){goto l9;}goto l11;
l11:;v2=v1+(u)64ull;r->x[0]=v2;r->n=1;RETURN;
l9:;r->x[0]=v1;r->n=1;RETURN;
l7:;c=(i)v1<(i)(u)768ull;if(c){goto l12;}goto l13;
l12:;c=(i)(u)624ull<(i)v1;if(c){goto l14;}goto l15;
l14:;c=(i)v1<(i)(u)658ull;if(c){goto l16;}goto l15;
l15:;c=(i)(u)752ull<(i)v1;if(c){goto l16;}goto l17;
l16:;v2=v1&(u)2ull;c=v2==(u)2ull;if(c){goto l18;}goto l19;
l18:;c=(i)v1<(i)(u)766ull;if(c){goto l20;}goto l19;
l20:;v2=v1+(u)2ull;r->x[0]=v2;r->n=1;RETURN;
l19:;r->x[0]=v1;r->n=1;RETURN;
l17:;c=v1==(u)608ull;if(c){goto l21;}goto l22;
l22:;c=v1==(u)624ull;if(c){goto l21;}goto l23;
l23:;c=v1==(u)752ull;if(c){goto l21;}goto l24;
l21:;r->x[0]=v1;r->n=1;RETURN;
l24:;v2=v1|(u)2ull;r->x[0]=v2;r->n=1;RETURN;
l13:;c=(i)(u)1824ull<(i)v1;if(c){goto l25;}goto l26;
l25:;c=(i)v1<(i)(u)1880ull;if(c){goto l27;}goto l26;
l27:;c=v1==(u)1860ull;if(c){goto l26;}goto l28;
l28:;v2=v1+(u)64ull;r->x[0]=v2;r->n=1;RETURN;
l26:;c=(i)(u)2078ull<(i)v1;if(c){goto l29;}goto l30;
l29:;c=(i)v1<(i)(u)2144ull;if(c){goto l31;}goto l30;
l31:;v2=v1+(u)64ull;r->x[0]=v2;r->n=1;RETURN;
l30:;c=(i)(u)2046ull<(i)v1;if(c){goto l32;}goto l33;
l32:;c=(i)v1<(i)(u)2080ull;if(c){goto l34;}goto l33;
l34:;v2=v1+(u)160ull;r->x[0]=v2;r->n=1;RETURN;
l33:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f4283(run*r,u at){enum{base=4283};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4287(run*r,u at){enum{base=4287};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4291(run*r,u at){enum{base=4291};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];c=s[0]==v1;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4295(run*r,u at){enum{base=4295};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];c=s[0]==v1;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4299(run*r,u at){enum{base=4299};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4302(run*r,u at){enum{base=4302};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(i)v1<(i)(u)256ull;if(c){goto l1;}goto l2;
l1:;c=(i)(u)128ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)182ull;v2=(c?T:N);v2=v2;goto l5;
l4:;v2=N;goto l5;
l5:;if(v2!=N){goto l6;}goto l7;
l6:;r->x[0]=v2;r->n=1;RETURN;
l7:;c=(i)(u)192ull<(i)v1;if(c){goto l8;}goto l9;
l8:;c=(i)v1<(i)(u)246ull;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l9:;r->x[0]=N;r->n=1;RETURN;
l2:;c=(i)(u)382ull<(i)v1;if(c){goto l10;}goto l11;
l10:;c=v1==(u)430ull;if(c){goto l12;}goto l13;
l13:;c=v1==(u)494ull;if(c){goto l14;}goto l15;
l15:;c=(i)(u)16382ull<(i)v1;if(c){goto l16;}goto l17;
l16:;c=(i)v1<(i)(u)22528ull;if(c){goto l18;}goto l17;
l18:;r->x[0]=N;r->n=1;RETURN;
l17:;r->x[0]=T;r->n=1;RETURN;
l14:;r->x[0]=N;r->n=1;RETURN;
l12:;r->x[0]=N;r->n=1;RETURN;
l11:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4305(run*r,u at){enum{base=4305};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[0]=v2;goto l2;}goto bad;
l1:;s[0]=(u)20ull;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(i)(u)94ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)116ull;if(c){goto l5;}goto l4;
l5:;v2=v1-(u)96ull;v1=v2;goto l6;
l4:;c=(i)(u)128ull<(i)v1;if(c){goto l7;}goto l8;
l7:;c=(i)v1<(i)(u)182ull;if(c){goto l9;}goto l8;
l9:;v2=v1-(u)110ull;v1=v2;goto l10;
l8:;c=(i)(u)192ull<(i)v1;if(c){goto l11;}goto l12;
l11:;c=(i)v1<(i)(u)246ull;if(c){goto l13;}goto l12;
l13:;v1=v1-(u)174ull;v1=v1;goto l14;
l12:;v1=(u)198ull;goto l14;
l14:;v1=v1;goto l10;
l10:;v1=v1;goto l6;
l6:;c=(i)v1<(i)s[0];if(c){goto l15;}goto l16;
l15:;r->x[0]=v1;r->n=1;RETURN;
l16:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4308(run*r,u at){enum{base=4308};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v2=v2;goto l2;}goto bad;
l1:;v2=(u)20ull;goto l2;
l2:;{u a=(u)0ull,b=v1;if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l3;
l5:;{u a=v1,b=(u)20ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;{u a=v1,b=(u)96ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);x=r->x[0];}}v2=x;v1=v2;goto l8;
l7:;{u a=v1,b=(u)110ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,5);x=r->x[0];}}v1=x;v1=v1;goto l8;
l8:;v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f4315(run*r,u at){enum{base=4315};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4319(run*r,u at){enum{base=4319};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(i)(u)62ull<(i)v1;if(c){goto l1;}goto l2;
l1:;c=(i)v1<(i)(u)254ull;v2=(c?T:N);v2=v2;goto l3;
l2:;v2=N;goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l4:;r->x[0]=v2;r->n=1;RETURN;
l5:;c=(i)(u)318ull<(i)v1;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4322(run*r,u at){enum{base=4322};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=v1==(u)20ull;v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;c=(i)(u)62ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)254ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4325(run*r,u at){enum{base=4325};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4334(run*r,u at){enum{base=4334};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4343(run*r,u at){enum{base=4343};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4352(run*r,u at){enum{base=4352};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;goto l5;
l3:;r->x[0]=N;r->n=1;RETURN;
l5:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4361(run*r,u at){enum{base=4361};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;goto l5;
l3:;r->x[0]=N;r->n=1;RETURN;
l5:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4370(run*r,u at){enum{base=4370};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4381(run*r,u at){enum{base=4381};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4392(run*r,u at){enum{base=4392};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4403(run*r,u at){enum{base=4403};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;goto l5;
l3:;r->x[0]=N;r->n=1;RETURN;
l5:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4414(run*r,u at){enum{base=4414};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;goto l5;
l3:;r->x[0]=N;r->n=1;RETURN;
l5:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4425(run*r,u at){enum{base=4425};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];s[9]=M(K(1)+11);v2=M(K(2)+11);r->x[0]=v2;r->x[1]=v1;CALL(M(K(3)+11),2,2);v1=r->x[0];x=v1;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f4432(run*r,u at){enum{base=4432};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];s[9]=M(K(1)+11);v2=K(2);r->x[0]=v2;r->x[1]=v1;CALL(M(K(3)+11),2,2);v1=r->x[0];x=v1;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f4439(run*r,u at){enum{base=4439};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4442(run*r,u at){enum{base=4442};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l3:;r->x[0]=s[0];CALL(M(K(7)+11),1,5);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;r->x[0]=s[0];CALL(M(K(8)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(9)+11),2,7);v1=r->x[0];r->x[0]=K(10);r->x[1]=K(11);r->x[2]=v1;JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,8);stuck();}stuck();}
u f4451(run*r,u at){enum{base=4451};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=s[0]==v1;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4454(run*r,u at){enum{base=4454};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[0]=r->x[0];if(s[1]!=N){goto l2;}goto l3;
l2:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}v1=M(s[1]+7);r->x[0]=v1;JUMP(M(K(8)+11),1);
l3:;r->x[0]=s[0];CALL(M(K(9)+11),1,6);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(11)+11),2,8);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)21769ull;CALL(M(K(12)+11),2,9);v1=r->x[0];if(v1!=N){goto l6;}goto l5;
l6:;r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(11)+11),2,10);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)11017ull;CALL(M(K(13)+11),2,11);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=(u)4ull;goto l9;
l8:;v1=(u)2ull;goto l9;
l9:;r->x[0]=s[0];r->x[1]=K(14);r->x[2]=v1;r->x[3]=K(15);r->x[4]=(u)32ull;r->x[5]=K(16);r->x[6]=T;CALL(M(K(17)+11),7,12);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=v1;JUMP(M(K(8)+11),1);
l11:;r->x[0]=N;r->n=1;RETURN;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,13);stuck();}stuck();}
u f4468(run*r,u at){enum{base=4468};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4470(run*r,u at){enum{base=4470};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&255)==9;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(0)+11),1,1);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l5;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l5;
l6:;r->x[0]=s[0];CALL(M(K(1)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)0ull;JUMP(M(K(4)+11),2);
l5:;r->x[0]=s[0];r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f4477(run*r,u at){enum{base=4477};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(0)+11),1,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
l4:;c=(s[0]&255)==9;if(c){goto l5;}goto l6;
l5:;r->x[0]=(u)2ull;CALL(M(K(2)+11),1,2);v1=r->x[0];{u a=s[0],b=v1,d=(u)0ull;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[1]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(3)+11),3,3);v1=s[1];x=r->x[0];}}r->x[0]=v1;JUMP(M(K(4)+11),1);
l6:;r->x[0]=s[0];r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f4482(run*r,u at){enum{base=4482};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[14]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[14];goto l11;
l11:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v1=(u)0x29;c=s[15]==v1;if(c){goto l15;}goto l16;
l15:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l17;
l16:;v1=s[15];goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l18;
l18:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l12;
l12:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l19;}goto l20;
l19:;goto l21;
l20:;goto l22;
l21:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l22:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l23;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l23;
l23:;v2=(u)0x29;c=v3==v2;if(c){goto l24;}goto l25;
l24:;s[12]=(u)8201ull;goto l26;
l25:;s[12]=v3;goto l26;
l26:;v3=(u)0x29;c=v1==v3;if(c){goto l27;}goto l28;
l27:;goto l29;
l28:;goto l29;
l29:;r->x[0]=s[9];CALL(M(K(7)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=s[12];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f4490(run*r,u at){enum{base=4490};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)16ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)6ull>>1));v2=(u)0ull;goto l3;
l4:;if(r->sp<BLOCK(1)){s[2]=v2;s[1]=v1;CALL(M(K(0)+11),0,1);v2=s[2];v1=s[1];}v3=v2<<(((i)(u)4ull>>1)&63);v3=(u)22ull+v3;v3=(u)*(volatile uint32_t*)(s[0]+((i)v3>>1))<<1;c=(i)v3<(i)(u)512ull;if(c){goto l5;}goto l6;
l5:;goto l7;
l6:;v1=N;goto l8;
l7:;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];x=r->x[0];}}v3=x;v2=v3;goto l3;
l3:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v2=s[2];v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;goto l11;
l9:;goto l4;
l11:;v1=T;goto l8;
l8:;if(v1!=N){goto l12;}goto l2;
l12:;v1=M(s[0]+((i)(u)6ull>>1));r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];v2=M(s[0]+((i)(u)6ull>>1));v3=(u)0ull;goto l13;
l14:;if(r->sp<BLOCK(1)){s[3]=v3;s[2]=v2;s[1]=v1;CALL(M(K(0)+11),0,5);v3=s[3];v2=s[2];v1=s[1];}v4=v3<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(s[0]+((i)v4>>1))<<1;v5=(u)22ull+v3;*(volatile uint8_t*)(v1+((i)v5>>1))=((i)v4>>1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,6);v2=s[2];v1=s[1];x=r->x[0];}}v4=x;v3=v4;goto l13;
l13:;{u a=v3,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[3]=v3;s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,7);v3=s[3];v2=s[2];v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l16:;goto l17;
l15:;goto l14;
l17:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,8);stuck();}stuck();}
u f4499(run*r,u at){enum{base=4499};u v1,v2,v3,v4,v5,v6;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=M(v1+((i)(u)6ull>>1));v4=M(v2+((i)(u)6ull>>1));c=v3==v4;if(c){goto l1;}goto l2;
l1:;v4=(u)0ull;goto l3;
l3:;if(r->sp<BLOCK(1)){s[3]=v4;s[2]=v3;s[1]=v2;s[0]=v1;CALL(M(K(0)+11),0,1);v4=s[3];v3=s[2];v2=s[1];v1=s[0];}c=(i)v4<(i)v3;if(c){goto l4;}goto l5;
l4:;v5=(u)22ull+v4;v5=(u)*(volatile uint8_t*)(v1+((i)v5>>1))<<1;v6=(u)22ull+v4;v6=(u)*(volatile uint8_t*)(v2+((i)v6>>1))<<1;c=v5==v6;if(c){goto l6;}goto l7;
l6:;v4=v4+(u)2ull;goto l8;
l7:;r->x[0]=N;r->n=1;RETURN;
l8:;goto l9;
l5:;r->x[0]=T;r->n=1;RETURN;
l9:;v4=v4;goto l3;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4502(run*r,u at){enum{base=4502};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=7)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];s[3]=r->x[4];s[4]=r->x[5];s[5]=r->x[6];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[6]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];if(s[2]!=N){goto l1;}goto l2;
l1:;s[2]=s[2];goto l3;
l2:;r->x[0]=s[6];CALL(M(K(1)+11),1,3);v1=r->x[0];s[2]=v1;goto l3;
l3:;if(s[4]!=N){goto l4;}goto l5;
l4:;s[4]=s[4];goto l6;
l5:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];s[4]=v1;goto l6;
l6:;{u t0=s[1],t1=s[3];s[1]=t0;s[3]=t1;}goto l7;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,5);}{u a=s[1],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l9:;{u a=s[3],b=s[4];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;v1=(u)0ull;goto l12;
l10:;v1=(u)18446744073709551614ull;goto l12;
l12:;r->x[0]=s[1];r->x[1]=v1;r->n=2;RETURN;
l8:;{u a=s[3],b=s[4];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l14:;r->x[0]=s[1];r->x[1]=(u)2ull;r->n=2;RETURN;
l13:;goto l15;
l15:;goto l16;
l16:;{u a=s[6],b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,10);s[7]=r->x[0];{u a=s[0],b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,12);s[8]=r->x[0];if(s[5]!=N){goto l17;}goto l18;
l17:;r->x[0]=s[7];CALL(M(K(6)+11),1,13);s[9]=r->x[0];r->x[0]=s[8];CALL(M(K(6)+11),1,14);v1=r->x[0];{u t0=s[9],t1=v1;v1=t0;v2=t1;}goto l19;
l18:;{u t0=s[7],t1=s[8];v1=t0;v2=t1;}goto l19;
l19:;c=(i)v1<(i)v2;if(c){goto l20;}goto l21;
l20:;r->x[0]=s[1];r->x[1]=(u)18446744073709551614ull;r->n=2;RETURN;
l21:;c=(i)v2<(i)v1;if(c){goto l22;}goto l23;
l22:;r->x[0]=s[1];r->x[1]=(u)2ull;r->n=2;RETURN;
l23:;goto l24;
l24:;goto l25;
l25:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,15);x=r->x[0];}}v2=x;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,16);v2=s[1];x=r->x[0];}}v1=x;{u t0=v2,t1=v1;s[1]=t0;s[3]=t1;}goto l7;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,17);stuck();}stuck();}
u f4520(run*r,u at){enum{base=4520};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[20]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[20];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l30;
l30:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;v5=(u)0ull;goto l38;
l37:;v5=v5;goto l38;
l38:;v4=(u)0x29;c=v3==v4;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v4=(u)0x29;c=v2==v4;if(c){goto l42;}goto l43;
l42:;v2=(u)0ull;goto l44;
l43:;v2=v2;goto l44;
l44:;v4=(u)0x29;c=v1==v4;if(c){goto l45;}goto l46;
l45:;v1=N;goto l47;
l46:;v1=v1;goto l47;
l47:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=N;CALL(M(K(9)+11),7,6);v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=T;r->n=1;RETURN;
l49:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4529(run*r,u at){enum{base=4529};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[20]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[20];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l30;
l30:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;v5=(u)0ull;goto l38;
l37:;v5=v5;goto l38;
l38:;v4=(u)0x29;c=v3==v4;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v4=(u)0x29;c=v2==v4;if(c){goto l42;}goto l43;
l42:;v2=(u)0ull;goto l44;
l43:;v2=v2;goto l44;
l44:;v4=(u)0x29;c=v1==v4;if(c){goto l45;}goto l46;
l45:;v1=N;goto l47;
l46:;v1=v1;goto l47;
l47:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=T;CALL(M(K(9)+11),7,6);v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=T;r->n=1;RETURN;
l49:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4538(run*r,u at){enum{base=4538};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[20]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[20];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l30;
l30:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;v5=(u)0ull;goto l38;
l37:;v5=v5;goto l38;
l38:;v4=(u)0x29;c=v3==v4;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v4=(u)0x29;c=v2==v4;if(c){goto l42;}goto l43;
l42:;v2=(u)0ull;goto l44;
l43:;v2=v2;goto l44;
l44:;v4=(u)0x29;c=v1==v4;if(c){goto l45;}goto l46;
l45:;v1=N;goto l47;
l46:;v1=v1;goto l47;
l47:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=N;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=s[10];r->n=1;RETURN;
l49:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4547(run*r,u at){enum{base=4547};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[20]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[20];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l30;
l30:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;v5=(u)0ull;goto l38;
l37:;v5=v5;goto l38;
l38:;v4=(u)0x29;c=v3==v4;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v4=(u)0x29;c=v2==v4;if(c){goto l42;}goto l43;
l42:;v2=(u)0ull;goto l44;
l43:;v2=v2;goto l44;
l44:;v4=(u)0x29;c=v1==v4;if(c){goto l45;}goto l46;
l45:;v1=N;goto l47;
l46:;v1=v1;goto l47;
l47:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=T;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=s[10];r->n=1;RETURN;
l49:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4556(run*r,u at){enum{base=4556};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[20]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[20];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l30;
l30:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;v5=(u)0ull;goto l38;
l37:;v5=v5;goto l38;
l38:;v4=(u)0x29;c=v3==v4;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v4=(u)0x29;c=v2==v4;if(c){goto l42;}goto l43;
l42:;v2=(u)0ull;goto l44;
l43:;v2=v2;goto l44;
l44:;v4=(u)0x29;c=v1==v4;if(c){goto l45;}goto l46;
l45:;v1=N;goto l47;
l46:;v1=v1;goto l47;
l47:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=N;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=s[10];r->n=1;RETURN;
l49:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4565(run*r,u at){enum{base=4565};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[20]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[20];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l30;
l30:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;v5=(u)0ull;goto l38;
l37:;v5=v5;goto l38;
l38:;v4=(u)0x29;c=v3==v4;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v4=(u)0x29;c=v2==v4;if(c){goto l42;}goto l43;
l42:;v2=(u)0ull;goto l44;
l43:;v2=v2;goto l44;
l44:;v4=(u)0x29;c=v1==v4;if(c){goto l45;}goto l46;
l45:;v1=N;goto l47;
l46:;v1=v1;goto l47;
l47:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=N;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=s[10];r->n=1;RETURN;
l49:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4574(run*r,u at){enum{base=4574};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[20]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[20];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l30;
l30:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;v5=(u)0ull;goto l38;
l37:;v5=v5;goto l38;
l38:;v4=(u)0x29;c=v3==v4;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v4=(u)0x29;c=v2==v4;if(c){goto l42;}goto l43;
l42:;v2=(u)0ull;goto l44;
l43:;v2=v2;goto l44;
l44:;v4=(u)0x29;c=v1==v4;if(c){goto l45;}goto l46;
l45:;v1=N;goto l47;
l46:;v1=v1;goto l47;
l47:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=N;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=s[10];r->n=1;RETURN;
l49:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4583(run*r,u at){enum{base=4583};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[20]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[20];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l30;
l30:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;v5=(u)0ull;goto l38;
l37:;v5=v5;goto l38;
l38:;v4=(u)0x29;c=v3==v4;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v4=(u)0x29;c=v2==v4;if(c){goto l42;}goto l43;
l42:;v2=(u)0ull;goto l44;
l43:;v2=v2;goto l44;
l44:;v4=(u)0x29;c=v1==v4;if(c){goto l45;}goto l46;
l45:;v1=N;goto l47;
l46:;v1=v1;goto l47;
l47:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=N;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=s[10];r->n=1;RETURN;
l49:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4592(run*r,u at){enum{base=4592};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[20]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[20];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l30;
l30:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;v5=(u)0ull;goto l38;
l37:;v5=v5;goto l38;
l38:;v4=(u)0x29;c=v3==v4;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v4=(u)0x29;c=v2==v4;if(c){goto l42;}goto l43;
l42:;v2=(u)0ull;goto l44;
l43:;v2=v2;goto l44;
l44:;v4=(u)0x29;c=v1==v4;if(c){goto l45;}goto l46;
l45:;v1=N;goto l47;
l46:;v1=v1;goto l47;
l47:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=T;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=s[10];r->n=1;RETURN;
l49:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4601(run*r,u at){enum{base=4601};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[20]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[20];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l30;
l30:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;v5=(u)0ull;goto l38;
l37:;v5=v5;goto l38;
l38:;v4=(u)0x29;c=v3==v4;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v4=(u)0x29;c=v2==v4;if(c){goto l42;}goto l43;
l42:;v2=(u)0ull;goto l44;
l43:;v2=v2;goto l44;
l44:;v4=(u)0x29;c=v1==v4;if(c){goto l45;}goto l46;
l45:;v1=N;goto l47;
l46:;v1=v1;goto l47;
l47:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=T;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=s[10];r->n=1;RETURN;
l49:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4610(run*r,u at){enum{base=4610};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[20]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[20];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l30;
l30:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;v5=(u)0ull;goto l38;
l37:;v5=v5;goto l38;
l38:;v4=(u)0x29;c=v3==v4;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v4=(u)0x29;c=v2==v4;if(c){goto l42;}goto l43;
l42:;v2=(u)0ull;goto l44;
l43:;v2=v2;goto l44;
l44:;v4=(u)0x29;c=v1==v4;if(c){goto l45;}goto l46;
l45:;v1=N;goto l47;
l46:;v1=v1;goto l47;
l47:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=T;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=s[10];r->n=1;RETURN;
l49:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4619(run*r,u at){enum{base=4619};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[20]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[20];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l30;
l30:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;v5=(u)0ull;goto l38;
l37:;v5=v5;goto l38;
l38:;v4=(u)0x29;c=v3==v4;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v4=(u)0x29;c=v2==v4;if(c){goto l42;}goto l43;
l42:;v2=(u)0ull;goto l44;
l43:;v2=v2;goto l44;
l44:;v4=(u)0x29;c=v1==v4;if(c){goto l45;}goto l46;
l45:;v1=N;goto l47;
l46:;v1=v1;goto l47;
l47:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=T;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=s[10];r->n=1;RETURN;
l49:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4628(run*r,u at){enum{base=4628};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[3]=r->x[0];r->x[0]=s[3];CALL(M(K(1)+11),1,2);s[4]=r->x[0];r->x[0]=s[4];CALL(M(K(2)+11),1,3);s[5]=r->x[0];if(s[2]!=N){goto l1;}goto l2;
l1:;s[2]=s[2];goto l3;
l2:;s[2]=s[4];goto l3;
l3:;s[6]=(u)0ull;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}{u a=s[1],b=s[6];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;{u a=s[6],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l6;
l8:;{u a=s[3],b=s[6];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,8);stuck();}}r->x[0]=v1;CALL(r->f,1,9);v1=r->x[0];v1=v1;goto l9;
l6:;{u a=s[3],b=s[6];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,10);x=r->x[0];}}v1=x;v1=v1;goto l9;
l9:;{u a=v1,b=s[5],d=s[6];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(9)+11),3,11);x=r->x[0];}}{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,12);x=r->x[0];}}v1=x;s[6]=v1;goto l4;
l4:;{u a=s[6],b=s[4];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l5;
l12:;r->x[0]=s[5];JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,14);stuck();}stuck();}
u f4643(run*r,u at){enum{base=4643};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[14]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[14];goto l11;
l11:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v1=(u)0x29;c=s[15]==v1;if(c){goto l15;}goto l16;
l15:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l17;
l16:;v1=s[15];goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l18;
l18:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l12;
l12:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l19;}goto l20;
l19:;goto l21;
l20:;goto l22;
l21:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l22:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l23;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l23;
l23:;v2=(u)0x29;c=v3==v2;if(c){goto l24;}goto l25;
l24:;v3=(u)0ull;goto l26;
l25:;v3=v3;goto l26;
l26:;v2=(u)0x29;c=v1==v2;if(c){goto l27;}goto l28;
l27:;v1=N;goto l29;
l28:;v1=v1;goto l29;
l29:;v2=M(K(7)+11);r->x[0]=s[9];r->x[1]=v2;r->x[2]=v3;r->x[3]=v1;JUMP(M(K(8)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f4650(run*r,u at){enum{base=4650};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[14]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[14];goto l11;
l11:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v1=(u)0x29;c=s[15]==v1;if(c){goto l15;}goto l16;
l15:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l17;
l16:;v1=s[15];goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l18;
l18:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l12;
l12:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l19;}goto l20;
l19:;goto l21;
l20:;goto l22;
l21:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l22:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l23;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l23;
l23:;v2=(u)0x29;c=v3==v2;if(c){goto l24;}goto l25;
l24:;v3=(u)0ull;goto l26;
l25:;v3=v3;goto l26;
l26:;v2=(u)0x29;c=v1==v2;if(c){goto l27;}goto l28;
l27:;v1=N;goto l29;
l28:;v1=v1;goto l29;
l29:;v2=M(K(7)+11);r->x[0]=s[9];r->x[1]=v2;r->x[2]=v3;r->x[3]=v1;JUMP(M(K(8)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f4657(run*r,u at){enum{base=4657};u v1,v2,v3,v4;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[14]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[14];goto l11;
l11:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v1=(u)0x29;c=s[15]==v1;if(c){goto l15;}goto l16;
l15:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l17;
l16:;v1=s[15];goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l18;
l18:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l12;
l12:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l19;}goto l20;
l19:;goto l21;
l20:;goto l22;
l21:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l22:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l23;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l23;
l23:;v2=(u)0x29;c=v3==v2;if(c){goto l24;}goto l25;
l24:;v3=(u)0ull;goto l26;
l25:;v3=v3;goto l26;
l26:;v2=(u)0x29;c=v1==v2;if(c){goto l27;}goto l28;
l27:;v1=N;goto l29;
l28:;v1=v1;goto l29;
l29:;l30:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;s[12]=v3;r->x[0]=32;CALL(M(K(7)+11),1,6);v1=s[10];v3=s[12];goto l30;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l31:x=r->room+48;if(x>BLOCK(2)){s[11]=v2;s[10]=v1;s[12]=v3;r->x[0]=(u)96ull;CALL(M(K(7)+11),1,7);v2=s[11];v1=s[10];v3=s[12];goto l31;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=s[9];r->x[1]=v4;r->x[2]=v3;r->x[3]=v1;JUMP(M(K(9)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f4666(run*r,u at){enum{base=4666};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];s[2]=v1;goto l3;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];s[2]=v1;goto l3;
l3:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v2=M(s[0]+33);STORE(v1,v2-1);r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f4671(run*r,u at){enum{base=4671};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[14]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[14];goto l11;
l11:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v1=(u)0x29;c=s[15]==v1;if(c){goto l15;}goto l16;
l15:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l17;
l16:;v1=s[15];goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l18;
l18:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l12;
l12:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l19;}goto l20;
l19:;goto l21;
l20:;goto l22;
l21:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l22:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l23;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l23;
l23:;v2=(u)0x29;c=v3==v2;if(c){goto l24;}goto l25;
l24:;v3=(u)0ull;goto l26;
l25:;v3=v3;goto l26;
l26:;v2=(u)0x29;c=v1==v2;if(c){goto l27;}goto l28;
l27:;v1=N;goto l29;
l28:;v1=v1;goto l29;
l29:;r->x[0]=s[9];r->x[1]=K(3);r->x[2]=v3;r->x[3]=K(4);r->x[4]=v1;CALL(M(K(7)+11),5,6);v3=r->x[0];r->x[0]=s[9];r->x[1]=v3;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f4679(run*r,u at){enum{base=4679};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[14]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[14];goto l11;
l11:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v1=(u)0x29;c=s[15]==v1;if(c){goto l15;}goto l16;
l15:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l17;
l16:;v1=s[15];goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l18;
l18:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l12;
l12:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l19;}goto l20;
l19:;goto l21;
l20:;goto l22;
l21:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l22:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l23;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l23;
l23:;v2=(u)0x29;c=v3==v2;if(c){goto l24;}goto l25;
l24:;v3=(u)0ull;goto l26;
l25:;v3=v3;goto l26;
l26:;v2=(u)0x29;c=v1==v2;if(c){goto l27;}goto l28;
l27:;v1=N;goto l29;
l28:;v1=v1;goto l29;
l29:;r->x[0]=s[9];r->x[1]=K(3);r->x[2]=v3;r->x[3]=K(4);r->x[4]=v1;CALL(M(K(7)+11),5,6);v3=r->x[0];r->x[0]=s[9];r->x[1]=v3;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f4687(run*r,u at){enum{base=4687};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[14]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[14];goto l11;
l11:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v1=(u)0x29;c=s[15]==v1;if(c){goto l15;}goto l16;
l15:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l17;
l16:;v1=s[15];goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l18;
l18:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l12;
l12:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l19;}goto l20;
l19:;goto l21;
l20:;goto l22;
l21:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l6;
l22:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l23;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l23;
l23:;v2=(u)0x29;c=v3==v2;if(c){goto l24;}goto l25;
l24:;v3=(u)0ull;goto l26;
l25:;v3=v3;goto l26;
l26:;v2=(u)0x29;c=v1==v2;if(c){goto l27;}goto l28;
l27:;v1=N;goto l29;
l28:;v1=v1;goto l29;
l29:;r->x[0]=s[9];r->x[1]=K(3);r->x[2]=v3;r->x[3]=K(4);r->x[4]=v1;CALL(M(K(7)+11),5,6);v3=r->x[0];r->x[0]=s[9];r->x[1]=v3;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f4695(run*r,u at){enum{base=4695};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(4)+11),2);
l3:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f4700(run*r,u at){enum{base=4700};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4702(run*r,u at){enum{base=4702};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[1];r->x[2]=K(3);r->x[3]=T;CALL(M(K(4)+11),4,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=v1;JUMP(M(K(6)+11),3);
l3:;r->x[0]=K(7);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f4708(run*r,u at){enum{base=4708};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4710(run*r,u at){enum{base=4710};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4713(run*r,u at){enum{base=4713};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)2ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10],t2=s[11],t3=s[12],t4=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;s[19]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[16]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[16];goto l11;
l11:;{u t0=s[19],t1=s[18],t2=s[17],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[17]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[17];goto l17;
l17:;{u t0=s[19],t1=s[18],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[18]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[18];goto l23;
l23:;{u t0=s[19],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[19]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[19];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[19];goto l30;
l30:;{u t0=v1,t1=s[18];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[17];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[16];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[15]+(u)4ull;c=(i)v5<(i)s[14];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;s[19]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[10],t1=s[11],t2=s[12],t3=s[13];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;s[13]=(u)0ull;goto l38;
l37:;s[13]=v5;goto l38;
l38:;v5=(u)0x29;c=v3==v5;if(c){goto l39;}goto l40;
l39:;v3=N;goto l41;
l40:;v3=v3;goto l41;
l41:;v5=(u)0x29;c=v2==v5;if(c){goto l42;}goto l43;
l42:;s[11]=(u)20ull;goto l44;
l43:;s[11]=v2;goto l44;
l44:;v2=(u)0x29;c=v1==v2;if(c){goto l45;}goto l46;
l45:;s[10]=N;goto l47;
l46:;s[10]=v1;goto l47;
l47:;if(v3!=N){goto l48;}goto l49;
l48:;s[12]=v3;goto l50;
l49:;r->x[0]=s[9];CALL(M(K(9)+11),1,6);v3=r->x[0];s[12]=v3;goto l50;
l50:;s[14]=K(10);s[13]=s[13];goto l51;
l51:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,7);}{u a=s[13],b=s[12];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l52;}goto l53;
l52:;{u a=s[9],b=s[13];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,9);x=r->x[0];}}v3=x;r->f=s[14];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,10);stuck();}}r->x[0]=v3;CALL(r->f,1,11);v3=r->x[0];if(v3!=N){goto l54;}goto l53;
l54:;{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,12);x=r->x[0];}}v3=x;goto l55;
l53:;goto l56;
l55:;s[13]=v3;goto l51;
l56:;{u a=s[13],b=s[12];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l57;}goto l58;
l57:;{u a=s[9],b=s[13];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,14);x=r->x[0];}}v3=x;r->x[0]=v3;r->x[1]=K(16);CALL(M(K(17)+11),2,15);v3=r->x[0];if(v3!=N){goto l59;}goto l58;
l59:;{u a=s[9],b=s[13];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,16);x=r->x[0];}}v3=x;c=v3==(u)11529ull;v3=(c?T:N);{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[15]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,17);v3=s[15];x=r->x[0];}}v1=x;{u t0=v1,t1=v3;v3=t0;s[15]=t1;}goto l60;
l58:;{u t0=s[13],t1=N;v3=t0;s[15]=t1;}goto l60;
l60:;{u t0=v3,t1=(u)0ull,t2=N;s[13]=t0;s[16]=t1;s[17]=t2;}goto l61;
l61:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,18);}{u a=s[13],b=s[12];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l62;}goto l63;
l62:;{u a=s[9],b=s[13];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,20);x=r->x[0];}}v3=x;r->x[0]=v3;r->x[1]=s[11];CALL(M(K(18)+11),2,21);v3=r->x[0];v3=v3;goto l64;
l63:;v3=N;goto l64;
l64:;if(v3!=N){goto l65;}goto l66;
l65:;{u a=s[16],b=s[11];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[18]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(19)+11),2,22);v3=s[18];x=r->x[0];}}v1=x;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,23);x=r->x[0];}}v3=x;{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[18]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,24);v3=s[18];x=r->x[0];}}v1=x;goto l67;
l66:;goto l68;
l67:;{u t0=v1,t1=v3,t2=T;s[13]=t0;s[16]=t1;s[17]=t2;}goto l61;
l68:;if(s[10]!=N){goto l69;}goto l70;
l69:;v3=s[13];goto l71;
l70:;s[18]=s[13];goto l72;
l72:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,25);}{u a=s[18],b=s[12];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,26);x=r->x[0];}}c=x!=N;if(c){goto l73;}goto l74;
l73:;{u a=s[9],b=s[18];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,27);x=r->x[0];}}v3=x;r->f=s[14];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,28);stuck();}}r->x[0]=v3;CALL(r->f,1,29);v3=r->x[0];if(v3!=N){goto l75;}goto l74;
l75:;{u a=s[18],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,30);x=r->x[0];}}v3=x;goto l76;
l74:;goto l77;
l76:;s[18]=v3;goto l72;
l77:;v3=s[18];goto l71;
l71:;if(s[17]!=N){goto l78;}goto l79;
l78:;if(s[10]!=N){goto l80;}goto l81;
l81:;{u a=v3,b=s[12];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[14]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,31);v3=s[14];x=r->x[0];}}c=x!=N;if(c){goto l80;}goto l79;
l80:;if(s[15]!=N){goto l82;}goto l83;
l82:;{u a=(u)0ull,b=s[16];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[14]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,32);v3=s[14];x=r->x[0];}}v1=x;v1=v1;goto l84;
l83:;v1=s[16];goto l84;
l84:;r->x[0]=v1;r->x[1]=v3;r->n=2;RETURN;
l79:;if(s[10]!=N){goto l85;}goto l86;
l85:;r->x[0]=N;r->x[1]=v3;r->n=2;RETURN;
l86:;r->x[0]=K(22);r->x[1]=K(23);r->x[2]=s[9];CALL(M(K(24)+11),3,33);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,34);stuck();}stuck();}
u f4748(run*r,u at){enum{base=4748};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f4750(run*r,u at){enum{base=4750};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[0]==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(0);r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];{u t0=v1,t1=N;s[2]=t0;s[3]=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}c=!(s[2]&1);if(c){goto l4;}goto l5;
l4:;goto l6;
l5:;goto l7;
l7:;r->x[0]=s[1];r->x[1]=(u)16ull;CALL(M(K(3)+11),2,3);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(4)+11),2,4);s[4]=r->x[0];v1=(r->n>1?r->x[1]:N);{u t0=(u)0ull,t1=s[3],t2=v1;s[5]=t0;s[6]=t1;s[7]=t2;}goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,5);}v1=s[7]-(u)quotient(s[7],s[1])*s[1];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(5)+11),2,6);v1=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(6)+11),1,7);v1=s[8];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];v2=x+1;v1=(u)quotient(s[7],s[1])<<1;{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[9]=v2;s[8]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);v2=s[9];v1=s[8];x=r->x[0];}}v3=x;{u t0=v3,t1=v2,t2=v1;s[5]=t0;s[6]=t1;s[7]=t2;}goto l8;
l8:;{u a=s[5],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l12:;goto l13;
l11:;goto l9;
l13:;{u t0=s[4],t1=s[6];s[2]=t0;s[3]=t1;}goto l3;
l6:;{u t0=s[2],t1=s[3];s[6]=t0;s[3]=t1;}goto l14;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,10);}c=s[6]==(u)0ull;if(c){goto l15;}goto l16;
l15:;goto l17;
l16:;goto l18;
l18:;v1=s[6]-(u)quotient(s[6],s[1])*s[1];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(5)+11),2,11);v1=r->x[0];l19:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(6)+11),1,12);v1=s[2];goto l19;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;v1=(u)quotient(s[6],s[1])<<1;{u t0=v1,t1=v2;s[6]=t0;s[3]=t1;}goto l14;
l17:;v2=s[3];goto l20;
l20:;if(r->sp<BLOCK(1)){s[3]=v2;CALL(M(K(2)+11),0,13);v2=s[3];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,14);stuck();}v1=M(v2-1);c=v1==(u)12297ull;if(c){goto l21;}goto l22;
l21:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,15);stuck();}(void)(M(v2-1));if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,16);stuck();}v1=M(v2+7);goto l23;
l22:;goto l24;
l23:;v2=v1;goto l20;
l24:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[3]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,17);v2=s[3];x=r->x[0];}}c=x!=N;if(c){goto l25;}goto l26;
l25:;l27:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;r->x[0]=32;CALL(M(K(6)+11),1,18);v2=s[3];goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)11529ull;((u*)x)[1]=v2;v1=x+1;v2=v1;goto l28;
l26:;v2=v2;goto l28;
l28:;r->x[0]=v2;r->x[1]=K(11);JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,19);stuck();}stuck();}
u f4770(run*r,u at){enum{base=4770};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[0],b=s[1];if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=T;r->n=1;RETURN;
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l3;}goto l4;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l5;}goto l6;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(s[1]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,4);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[0]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(3)+11),2);
l8:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=N;r->n=1;RETURN;
l4:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(4)+11),1,7);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;{u a=s[1];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(4)+11),1,8);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l11:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(5)+11),2);
l12:;r->x[0]=N;r->n=1;RETURN;
l10:;r->x[0]=s[0];CALL(M(K(6)+11),1,9);v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=s[1];CALL(M(K(6)+11),1,10);v1=r->x[0];if(v1!=N){goto l15;}goto l14;
l15:;r->x[0]=s[0];CALL(M(K(7)+11),1,11);v1=r->x[0];c=v1==K(8);if(c){goto l16;}goto l14;
l16:;r->x[0]=s[1];CALL(M(K(7)+11),1,12);v1=r->x[0];c=v1==K(8);if(c){goto l17;}goto l14;
l17:;r->x[0]=s[0];CALL(M(K(9)+11),1,13);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(9)+11),1,14);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,15);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l18:;v1=M(K(11)+11);r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(12)+11),3);
l19:;r->x[0]=N;r->n=1;RETURN;
l14:;r->x[0]=s[0];CALL(M(K(13)+11),1,16);v1=r->x[0];if(v1!=N){goto l20;}goto l21;
l20:;r->x[0]=s[1];CALL(M(K(13)+11),1,17);v1=r->x[0];if(v1!=N){goto l22;}goto l23;
l22:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(14);if(c){goto l26;}goto l27;
l26:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l28;
l27:;r->x[0]=s[0];CALL(M(K(15)+11),1,18);v1=r->x[0];v1=v1;goto l28;
l28:;s[0]=v1;goto l29;
l25:;r->x[0]=s[0];CALL(M(K(15)+11),1,19);v1=r->x[0];s[0]=v1;goto l29;
l29:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l30;}goto l31;
l30:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(14);if(c){goto l32;}goto l33;
l32:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l34;
l33:;r->x[0]=s[1];CALL(M(K(15)+11),1,20);v1=r->x[0];v1=v1;goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[1];CALL(M(K(15)+11),1,21);v1=r->x[0];v1=v1;goto l35;
l35:;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(5)+11),2);
l23:;r->x[0]=N;r->n=1;RETURN;
l21:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,22);stuck();}stuck();}
u f4793(run*r,u at){enum{base=4793};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[0],b=s[1];if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[1];CALL(M(K(1)+11),1,3);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l6:;r->x[0]=N;r->n=1;RETURN;
l4:;c=(s[0]&255)==9;if(c){goto l7;}goto l8;
l7:;c=(s[1]&255)==9;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(3)+11),2);
l10:;r->x[0]=N;r->n=1;RETURN;
l8:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l11;}goto l12;
l11:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l13;}goto l14;
l13:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[0]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v2=M(s[1]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,7);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,8);stuck();}v1=M(s[0]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,9);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(6)+11),2);
l16:;r->x[0]=N;r->n=1;RETURN;
l14:;r->x[0]=N;r->n=1;RETURN;
l12:;r->x[0]=s[0];CALL(M(K(7)+11),1,10);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;r->x[0]=s[1];CALL(M(K(7)+11),1,11);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=s[0];CALL(M(K(8)+11),1,12);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(8)+11),1,13);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(9)+11),2,14);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l21:;r->x[0]=s[0];CALL(M(K(10)+11),1,15);v1=r->x[0];if(v1!=N){goto l23;}goto l24;
l23:;r->x[0]=s[0];CALL(M(K(11)+11),1,16);v1=r->x[0];s[2]=v1;goto l25;
l24:;r->x[0]=s[0];CALL(M(K(12)+11),1,17);v1=r->x[0];s[2]=v1;goto l25;
l25:;s[3]=(u)0ull;goto l26;
l27:;if(r->sp<BLOCK(1)){CALL(M(K(13)+11),0,18);}r->x[0]=s[0];r->x[1]=s[3];CALL(M(K(14)+11),2,19);s[4]=r->x[0];r->x[0]=s[1];r->x[1]=s[3];CALL(M(K(14)+11),2,20);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(6)+11),2,21);v1=r->x[0];if(v1!=N){goto l28;}goto l29;
l28:;goto l30;
l29:;r->x[0]=N;r->n=1;RETURN;
l30:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,22);x=r->x[0];}}v1=x;s[3]=v1;goto l26;
l26:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,23);x=r->x[0];}}c=x!=N;if(c){goto l31;}goto l32;
l32:;goto l33;
l31:;goto l27;
l33:;r->x[0]=T;r->n=1;RETURN;
l22:;r->x[0]=N;r->n=1;RETURN;
l20:;r->x[0]=N;r->n=1;RETURN;
l18:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l34;}goto l35;
l34:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l36;}goto l37;
l36:;r->x[0]=s[0];CALL(M(K(17)+11),1,24);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(17)+11),1,25);v1=r->x[0];c=s[3]==v1;if(c){goto l38;}goto l39;
l38:;r->x[0]=s[0];CALL(M(K(17)+11),1,26);s[3]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l40;}goto l41;
l40:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l42;}goto l43;
l42:;v1=M(s[3]+((i)(u)106ull>>1));v1=v1;goto l44;
l43:;r->x[0]=s[3];CALL(M(K(19)+11),1,27);v1=r->x[0];v1=v1;goto l44;
l44:;v1=v1;goto l45;
l41:;r->x[0]=s[3];CALL(M(K(19)+11),1,28);v1=r->x[0];v1=v1;goto l45;
l45:;if(v1!=N){goto l46;}goto l47;
l47:;r->x[0]=s[0];CALL(M(K(17)+11),1,29);s[3]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l48;}goto l49;
l48:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l50;}goto l51;
l50:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l52;
l51:;r->x[0]=s[3];CALL(M(K(20)+11),1,30);v1=r->x[0];v1=v1;goto l52;
l52:;v1=v1;goto l53;
l49:;r->x[0]=s[3];CALL(M(K(20)+11),1,31);v1=r->x[0];v1=v1;goto l53;
l53:;r->x[0]=v1;CALL(M(K(11)+11),1,32);s[3]=r->x[0];s[2]=(u)0ull;goto l54;
l55:;if(r->sp<BLOCK(1)){CALL(M(K(13)+11),0,33);}r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(21)+11),2,34);s[4]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(21)+11),2,35);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(6)+11),2,36);v1=r->x[0];if(v1!=N){goto l56;}goto l57;
l56:;goto l58;
l57:;r->x[0]=N;r->n=1;RETURN;
l58:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,37);x=r->x[0];}}v1=x;s[2]=v1;goto l54;
l54:;{u a=s[2],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,38);x=r->x[0];}}c=x!=N;if(c){goto l59;}goto l60;
l60:;goto l61;
l59:;goto l55;
l61:;r->x[0]=T;r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
l39:;r->x[0]=N;r->n=1;RETURN;
l37:;r->x[0]=N;r->n=1;RETURN;
l35:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,39);stuck();}stuck();}
u f4833(run*r,u at){enum{base=4833};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f4837(run*r,u at){enum{base=4837};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4840(run*r,u at){enum{base=4840};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4843(run*r,u at){enum{base=4843};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4846(run*r,u at){enum{base=4846};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4849(run*r,u at){enum{base=4849};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4852(run*r,u at){enum{base=4852};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4855(run*r,u at){enum{base=4855};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4858(run*r,u at){enum{base=4858};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4861(run*r,u at){enum{base=4861};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4864(run*r,u at){enum{base=4864};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4867(run*r,u at){enum{base=4867};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4870(run*r,u at){enum{base=4870};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4873(run*r,u at){enum{base=4873};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4876(run*r,u at){enum{base=4876};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4879(run*r,u at){enum{base=4879};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4882(run*r,u at){enum{base=4882};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4885(run*r,u at){enum{base=4885};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4888(run*r,u at){enum{base=4888};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4891(run*r,u at){enum{base=4891};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4894(run*r,u at){enum{base=4894};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4897(run*r,u at){enum{base=4897};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f4899(run*r,u at){enum{base=4899};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4901(run*r,u at){enum{base=4901};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)20ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE((u)0ull,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE((u)0ull,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4904(run*r,u at){enum{base=4904};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=v1>>(((i)(u)30ull>>1)&63)&~(u)1;v1=v1^v2;v1=v1&(u)9223372036854775806ull;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f4906(run*r,u at){enum{base=4906};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l1:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l2;
l3:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
l2:;v1=s[0]&~(u)1;v1=v1>>(((i)(u)6ull>>1)&63)&~(u)1;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4909(run*r,u at){enum{base=4909};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;c=v1==N||SYMBOL(v1);if(c){goto l2;}goto l3;
l2:;r->x[0]=N;r->n=1;RETURN;
l3:;v2=(v1&15)<<1;c=v2==(u)10ull;if(c){goto l4;}goto l5;
l4:;v2=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=(i)(u)2ull<(i)v2;if(c){goto l6;}goto l7;
l6:;c=(i)v2<(i)(u)12ull;if(c){goto l8;}goto l7;
l7:;c=v2==(u)14ull;if(c){goto l8;}goto l9;
l9:;c=v2==(u)16ull;if(c){goto l8;}goto l10;
l8:;r->x[0]=N;r->n=1;RETURN;
l10:;r->x[0]=T;r->n=1;RETURN;
l5:;c=!(v1&1);if(c){goto l11;}goto l12;
l12:;v1=(v1&15)<<1;c=v1==(u)18ull;if(c){goto l11;}goto l13;
l11:;r->x[0]=N;r->n=1;RETURN;
l13:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f4911(run*r,u at){enum{base=4911};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;v1=(s[0]&15)<<1;c=v1==(u)10ull;if(c){goto l3;}goto l4;
l3:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l10;
l10:;r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l13;}goto l14;
l13:;r->x[0]=N;r->n=1;RETURN;
l14:;r->x[0]=T;r->n=1;RETURN;
l12:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4917(run*r,u at){enum{base=4917};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)10ull;if(c){goto l1;}goto l2;
l1:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=(i)(u)2ull<(i)v1;if(c){goto l3;}goto l2;
l3:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=(i)v1<(i)(u)12ull;if(c){goto l4;}goto l2;
l4:;r->x[0]=s[0];JUMP(M(K(0)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f4919(run*r,u at){enum{base=4919};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];s[1]=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=s[1]==(u)4ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)6ull>>1));c=(i)v1<(i)(u)0ull;if(c){goto l3;}goto l4;
l3:;v2=(u)0ull-v1;s[2]=v2;goto l5;
l4:;s[2]=v1;goto l5;
l5:;{u t0=(u)0ull,t1=(u)0ull;s[3]=t0;s[4]=t1;}goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=(u)((i)s[4]>>1)*(u)62ull;v2=s[3]<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;v2=(u)*(volatile uint32_t*)(s[0]+((i)v2>>1))<<1;v1=v1+v2;r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[5];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[3]=t0;s[4]=t1;}goto l6;
l6:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l9:;goto l10;
l8:;goto l7;
l10:;r->x[0]=s[4];r->n=1;RETURN;
l2:;c=s[1]==(u)8ull;if(c){goto l11;}goto l12;
l11:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=(u)((i)(u)62ull>>1)*v1;v1=s[3]+v1;r->x[0]=v1;JUMP(M(K(1)+11),1);
l12:;v1=M(s[0]+((i)(u)6ull>>1));r->x[0]=v1;CALL(M(K(6)+11),1,7);s[3]=r->x[0];v1=M(s[0]+((i)(u)22ull>>1));r->x[0]=v1;CALL(M(K(6)+11),1,8);v1=r->x[0];v1=(u)((i)(u)62ull>>1)*v1;v1=s[3]+v1;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f4929(run*r,u at){enum{base=4929};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)14ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)6ull>>1));{u t0=(u)0ull,t1=s[1];v2=t0;v3=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){s[4]=v3;s[3]=v2;s[2]=v1;CALL(M(K(1)+11),0,2);v3=s[4];v2=s[3];v1=s[2];}v4=(u)((i)v3>>1)*(u)62ull;v5=(u)22ull+v2;v5=(u)*(volatile uint8_t*)(s[0]+((i)v5>>1))<<1;v4=v4+v5;v4=v4&(u)2305843009213693950ull;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v4;s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v4=s[5];v1=s[2];x=r->x[0];}}v5=x;{u t0=v5,t1=v4;v2=t0;v3=t1;}goto l3;
l3:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[3]=v2;s[4]=v3;s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);v2=s[3];v3=s[4];v1=s[2];x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;goto l7;
l5:;goto l4;
l7:;r->x[0]=v3;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,5);s[4]=r->x[0];{u t0=(u)0ull,t1=s[1];s[1]=t0;s[2]=t1;}goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,6);}s[3]=(u)((i)s[2]>>1)*(u)62ull;{u a=s[0],b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);x=r->x[0];}}v3=x;r->x[0]=v3;CALL(M(K(5)+11),1,8);v3=r->x[0];v3=s[3]+v3;v3=v3&(u)2305843009213693950ull;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,9);v3=s[3];x=r->x[0];}}v1=x;{u t0=v1,t1=v3;s[1]=t0;s[2]=t1;}goto l8;
l8:;{u a=s[1],b=s[4];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l9;
l12:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,11);stuck();}stuck();}
u f4941(run*r,u at){enum{base=4941};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;{u t0=s[0],t1=(u)0ull,t2=(u)34ull;s[1]=t0;s[2]=t1;s[3]=t2;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;c=s[2]==(u)16ull;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[3];JUMP(M(K(1)+11),1);
l6:;goto l7;
l7:;s[3]=(u)((i)s[3]>>1)*(u)62ull;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];v1=s[3]+v1;v1=v1&(u)2305843009213693950ull;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v2=M(s[1]+7);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);v2=s[1];v1=s[3];x=r->x[0];}}v3=x;{u t0=v2,t1=v3,t2=v1;s[1]=t0;s[2]=t1;s[3]=t2;}goto l3;
l2:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(6)+11),1,6);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l8:;r->x[0]=s[0];CALL(M(K(7)+11),1,7);v2=r->x[0];r->x[0]=v2;JUMP(M(K(1)+11),1);
l9:;r->x[0]=s[0];CALL(M(K(8)+11),1,8);v2=r->x[0];if(v2!=N){goto l10;}goto l11;
l10:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l12;}goto l13;
l12:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l14;}goto l15;
l14:;v2=M(s[0]+((i)(u)26ull>>1));v2=v2;goto l16;
l15:;r->x[0]=s[0];CALL(M(K(10)+11),1,9);v2=r->x[0];v2=v2;goto l16;
l16:;v2=v2;goto l17;
l13:;r->x[0]=s[0];CALL(M(K(10)+11),1,10);v2=r->x[0];v2=v2;goto l17;
l17:;r->x[0]=v2;JUMP(M(K(7)+11),1);
l11:;r->x[0]=s[0];CALL(M(K(11)+11),1,11);v2=r->x[0];if(v2!=N){goto l18;}goto l19;
l18:;r->x[0]=(u)14ull;r->n=1;RETURN;
l19:;r->x[0]=s[0];JUMP(M(K(12)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f4954(run*r,u at){enum{base=4954};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=(u)((i)(u)62ull>>1)*v1;v1=v1+(u)10ull;r->x[0]=v1;JUMP(M(K(3)+11),1);
l2:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=(u)6ull;r->n=1;RETURN;
l6:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);v1=r->x[0];r->x[0]=v1;JUMP(M(K(7)+11),1);
l4:;c=(s[0]&255)==9;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(8)+11),1,6);v1=r->x[0];r->x[0]=v1;JUMP(M(K(9)+11),1);
l8:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(10)+11),1,7);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[0];CALL(M(K(11)+11),1,8);v1=r->x[0];r->x[0]=v1;CALL(M(K(12)+11),1,9);v1=r->x[0];r->x[0]=v1;JUMP(M(K(3)+11),1);
l10:;r->x[0]=s[0];CALL(M(K(13)+11),1,10);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;r->x[0]=s[0];CALL(M(K(14)+11),1,11);v1=r->x[0];r->x[0]=v1;JUMP(M(K(15)+11),1);
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;r->x[0]=s[0];CALL(M(K(16)+11),1,12);v1=r->x[0];r->x[0]=v1;JUMP(M(K(17)+11),1);
l14:;r->x[0]=s[0];JUMP(M(K(17)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,13);stuck();}stuck();}
u f4968(run*r,u at){enum{base=4968};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4970(run*r,u at){enum{base=4970};u v1,v2,v3,v4,v5,v6;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=(u)0x29;s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)0ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)0ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)0ull,t1=s[9],t2=s[10],t3=s[11],t4=s[12],t5=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;s[19]=t4;s[20]=t5;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[16]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[16];goto l11;
l11:;{u t0=s[20],t1=s[19],t2=s[18],t3=s[17],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[17]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[17];goto l17;
l17:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[18]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[18];goto l23;
l23:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v2=(u)0x29;c=s[19]==v2;if(c){goto l27;}goto l28;
l27:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l29;
l28:;v2=s[19];goto l29;
l29:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l30;
l26:;c=v1==K(7);if(c){goto l31;}goto l32;
l31:;v1=(u)0x29;c=s[20]==v1;if(c){goto l33;}goto l34;
l33:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l35;
l34:;v1=s[20];goto l35;
l35:;v1=v1;goto l36;
l32:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[20];goto l36;
l36:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l30;
l30:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l24;
l24:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l18;
l18:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[16];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l12;
l12:;v6=s[15]+(u)4ull;c=(i)v6<(i)s[14];if(c){goto l37;}goto l38;
l37:;goto l39;
l38:;goto l40;
l39:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;s[19]=t4;s[20]=t5;}goto l6;
l40:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l41;
l2:;{u t0=s[9],t1=s[10],t2=s[11],t3=s[12],t4=s[13];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l41;
l41:;v5=(u)0x29;c=v6==v5;if(c){goto l42;}goto l43;
l42:;s[13]=K(10);goto l44;
l43:;s[13]=v6;goto l44;
l44:;v6=(u)0x29;c=v4==v6;if(c){goto l45;}goto l46;
l45:;s[11]=(u)32ull;goto l47;
l46:;s[11]=v4;goto l47;
l47:;v4=(u)0x29;c=v2==v4;if(c){goto l48;}goto l49;
l48:;goto l50;
l49:;goto l50;
l50:;v2=(u)0x29;c=v3==v2;if(c){goto l51;}goto l52;
l51:;goto l53;
l52:;goto l53;
l53:;v3=(u)0x29;c=v1==v3;if(c){goto l54;}goto l55;
l54:;goto l56;
l55:;goto l56;
l56:;c=s[13]==N||SYMBOL(s[13]);if(c){goto l57;}goto l58;
l57:;s[9]=s[13];goto l59;
l58:;v1=M(K(11)+11);c=s[13]==v1;if(c){goto l60;}goto l61;
l60:;v1=K(11);goto l62;
l61:;v1=M(K(10)+11);c=s[13]==v1;if(c){goto l63;}goto l64;
l63:;v1=K(10);goto l65;
l64:;v1=M(K(12)+11);c=s[13]==v1;if(c){goto l66;}goto l67;
l66:;v1=K(12);goto l68;
l67:;v1=M(K(13)+11);c=s[13]==v1;if(c){goto l69;}goto l70;
l69:;v1=K(13);goto l71;
l70:;r->x[0]=K(14);r->x[1]=s[13];CALL(M(K(15)+11),2,6);v1=r->x[0];v1=v1;goto l71;
l71:;v1=v1;goto l68;
l68:;v1=v1;goto l65;
l65:;v1=v1;goto l62;
l62:;s[9]=v1;goto l59;
l59:;s[10]=(u)32ull;goto l72;
l72:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,7);}{u a=s[10],b=s[11];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l73;}goto l74;
l73:;{u a=s[10],b=(u)4ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,9);x=r->x[0];}}v1=x;goto l75;
l74:;goto l76;
l75:;s[10]=v1;goto l72;
l76:;c=s[9]==K(11);if(c){goto l77;}goto l78;
l77:;s[11]=M(K(18)+11);s[12]=M(K(11)+11);r->x[0]=s[10];CALL(M(K(19)+11),1,10);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[11];r->x[2]=s[12];r->x[3]=v1;JUMP(M(K(20)+11),4);
l78:;c=s[9]==K(10);if(c){goto l79;}goto l80;
l79:;s[12]=M(K(21)+11);s[11]=M(K(10)+11);r->x[0]=s[10];CALL(M(K(19)+11),1,11);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[12];r->x[2]=s[11];r->x[3]=v1;JUMP(M(K(20)+11),4);
l80:;c=s[9]==K(12);if(c){goto l81;}goto l82;
l81:;s[11]=M(K(22)+11);s[12]=M(K(12)+11);r->x[0]=s[10];CALL(M(K(19)+11),1,12);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[11];r->x[2]=s[12];r->x[3]=v1;JUMP(M(K(20)+11),4);
l82:;c=s[9]==K(13);if(c){goto l83;}goto l84;
l83:;s[12]=M(K(23)+11);s[11]=M(K(13)+11);r->x[0]=s[10];CALL(M(K(19)+11),1,13);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[12];r->x[2]=s[11];r->x[3]=v1;JUMP(M(K(20)+11),4);
l84:;r->x[0]=K(24);r->x[1]=s[13];CALL(M(K(15)+11),2,14);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,15);stuck();}stuck();}
u f4986(run*r,u at){enum{base=4986};u v1,v2,v3,v4,v5;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);s[2]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l11;
l11:;s[3]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];s[3]=v1;goto l12;
l12:;s[4]=s[2]-(u)2ull;goto l13;
l13:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,6);}{u y=K(5);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,7);stuck();}}s[5]=x;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,8);stuck();}}s[6]=x;{u t0=(u)0ull,t1=N;v1=t0;v2=t1;}goto l14;
l15:;if(r->sp<BLOCK(1)){s[8]=v2;s[7]=v1;CALL(M(K(4)+11),0,9);v2=s[8];v1=s[7];}{u a=s[1],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[8]=v2;s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);v2=s[8];v1=s[7];x=r->x[0];}}v3=x;{u t0=v3,t1=v2;v3=t0;v4=t1;}goto l16;
l16:;if(r->sp<BLOCK(1)){s[7]=v1;s[9]=v3;s[10]=v4;CALL(M(K(4)+11),0,11);v1=s[7];v3=s[9];v4=s[10];}if(v3!=N){goto l17;}goto l18;
l18:;goto l19;
l17:;goto l20;
l20:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(10)+11),2,12);stuck();}v5=M(v3+7);if((v3&15)!=1||v3==N){r->x[0]=v3;r->x[1]=K(11);CALL(M(K(10)+11),2,13);stuck();}STORE(v4,v3+7);(void)(v3);{u t0=v5,t1=v3;v3=t0;v4=t1;}goto l16;
l19:;{u a=N,b=s[1],d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[7]=v1;s[10]=v4;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(12)+11),3,14);v1=s[7];v4=s[10];x=r->x[0];}}{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[10]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,15);v4=s[10];x=r->x[0];}}v3=x;{u t0=v3,t1=v4;v1=t0;v2=t1;}goto l14;
l14:;{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[7]=v1;s[8]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,16);v1=s[7];v2=s[8];x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l22;
l22:;goto l23;
l21:;goto l15;
l23:;{u t0=v2,t1=T;s[7]=t0;s[8]=t1;}goto l24;
l24:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,17);}if(s[7]!=N){goto l25;}goto l26;
l26:;goto l27;
l25:;goto l28;
l28:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(9);CALL(M(K(10)+11),2,18);stuck();}v1=M(s[7]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,19);stuck();}s[10]=M(v1-1);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(10)+11),2,20);stuck();}}r->x[0]=s[10];CALL(r->f,1,21);v1=r->x[0];s[9]=v1&s[4];if(s[8]!=N){goto l29;}goto l30;
l29:;r->x[0]=s[10];r->x[1]=s[0];CALL(M(K(16)+11),2,22);v1=r->x[0];if(v1!=N){goto l31;}goto l32;
l31:;v1=s[10]&~(u)1;v1=v1>>(((i)(u)22ull>>1)&63)&~(u)1;v1=v1&(u)18446744073709551584ull;v1=(u)9887014715392ull+v1;v1=M(v1+((i)(u)0ull>>1))<<1;r->x[0]=v1;r->x[1]=K(17);CALL(M(K(18)+11),2,23);v1=r->x[0];if(v1!=N){goto l33;}goto l34;
l33:;v1=s[8];goto l35;
l34:;v1=N;goto l35;
l35:;v1=v1;goto l36;
l32:;v1=s[8];goto l36;
l36:;v1=v1;goto l37;
l30:;v1=s[8];goto l37;
l37:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(9);CALL(M(K(10)+11),2,24);stuck();}v2=M(s[7]+7);{u a=s[1],b=s[9];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[11]=v2;s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,25);v2=s[11];v1=s[10];x=r->x[0];}}v4=x;if((s[7]&15)!=1||s[7]==N){r->x[0]=s[7];r->x[1]=K(11);CALL(M(K(10)+11),2,26);stuck();}STORE(v4,s[7]+7);(void)(s[7]);{u a=s[7],b=s[1],d=s[9];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[11]=v2;s[10]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(12)+11),3,27);v2=s[11];v1=s[10];x=r->x[0];}}{u t0=v2,t1=v1;s[7]=t0;s[8]=t1;}goto l24;
l27:;{u y=K(5);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,28);stuck();}}v2=x;c=s[5]==v2;if(c){goto l38;}goto l39;
l38:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l40;}goto l41;
l40:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l42;}goto l41;
l42:;STORE(s[8],s[0]+((i)(u)138ull>>1));goto l43;
l41:;r->x[0]=s[8];r->x[1]=s[0];CALL(M(K(19)+11),2,29);goto l43;
l43:;if(s[8]!=N){goto l44;}goto l45;
l44:;v2=s[6];goto l46;
l45:;v2=s[5];goto l46;
l46:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l47;}goto l48;
l47:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l49;}goto l48;
l49:;STORE(v2,s[0]+((i)(u)154ull>>1));goto l50;
l48:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(20)+11),2,30);goto l50;
l50:;r->x[0]=s[0];r->n=1;RETURN;
l39:;goto l51;
l51:;goto l13;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,31);stuck();}stuck();}
u f5018(run*r,u at){enum{base=5018};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}s[2]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l4;}goto l5;
l4:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[1];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;v1=v1;goto l7;
l3:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l7;
l7:;if(v1!=N){goto l8;}goto l9;
l8:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)154ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[1];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l14;
l14:;s[3]=v1;goto l15;
l11:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];s[3]=v1;goto l15;
l15:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[1];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[1];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l21;
l21:;if(v1!=N){goto l22;}goto l23;
l22:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,9);stuck();}}v1=x;v1=v1;goto l24;
l23:;v1=s[2];goto l24;
l24:;c=s[3]==v1;if(c){goto l9;}goto l25;
l25:;r->x[0]=s[1];CALL(M(K(8)+11),1,10);goto l26;
l9:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(9)+11),2,11);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,12);stuck();}}v3=x;c=s[2]==v3;if(c){goto l27;}goto l28;
l27:;r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l28:;goto l29;
l29:;goto l26;
l26:;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,13);stuck();}stuck();}
u f5032(run*r,u at){enum{base=5032};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[2]=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];s[2]=v1;goto l6;
l6:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[1];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}}r->x[0]=s[0];CALL(r->f,1,6);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1-(u)2ull;s[3]=s[3]&v1;{u a=s[2],b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}s[2]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[1];CALL(M(K(7)+11),1,9);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[1];CALL(M(K(7)+11),1,10);v1=r->x[0];v1=v1;goto l18;
l18:;c=v1==K(8);if(c){goto l19;}goto l20;
l19:;v1=s[2];goto l21;
l21:;if(r->sp<BLOCK(1)){s[4]=v1;CALL(M(K(9)+11),0,11);v1=s[4];}if(v1!=N){goto l22;}goto l23;
l23:;r->x[0]=N;r->x[1]=s[3];r->n=2;RETURN;
l22:;goto l24;
l24:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(4)+11),2,12);stuck();}v2=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(10);CALL(M(K(4)+11),2,13);stuck();}v2=M(v2-1);c=v2==s[0];if(c){goto l25;}goto l26;
l25:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(4)+11),2,14);stuck();}v2=M(v1-1);r->x[0]=v2;r->x[1]=s[3];r->n=2;RETURN;
l26:;goto l27;
l27:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(4)+11),2,15);stuck();}v1=M(v1+7);v1=v1;goto l21;
l20:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l28;}goto l29;
l28:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l30;}goto l31;
l30:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l32;
l31:;r->x[0]=s[1];CALL(M(K(11)+11),1,16);v1=r->x[0];v1=v1;goto l32;
l32:;s[1]=v1;goto l33;
l29:;r->x[0]=s[1];CALL(M(K(11)+11),1,17);v1=r->x[0];s[1]=v1;goto l33;
l33:;s[2]=s[2];goto l34;
l34:;if(r->sp<BLOCK(1)){CALL(M(K(9)+11),0,18);}if(s[2]!=N){goto l35;}goto l36;
l36:;r->x[0]=N;r->x[1]=s[3];r->n=2;RETURN;
l35:;goto l37;
l37:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(4)+11),2,19);stuck();}v1=M(s[2]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(4)+11),2,20);stuck();}v1=M(v1-1);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,21);stuck();}}r->x[0]=v1;r->x[1]=s[0];CALL(r->f,2,22);v1=r->x[0];if(v1!=N){goto l38;}goto l39;
l38:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(4)+11),2,23);stuck();}v1=M(s[2]-1);r->x[0]=v1;r->x[1]=s[3];r->n=2;RETURN;
l39:;goto l40;
l40:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(4)+11),2,24);stuck();}v1=M(s[2]+7);s[2]=v1;goto l34;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,25);stuck();}stuck();}
u f5058(run*r,u at){enum{base=5058};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;goto l3;
l2:;r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);goto l3;
l3:;v1=M(B+((i)(u)480ull>>1));v1=v1+(u)2ull;M(B+((i)(u)480ull>>1))=v1;goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}v1=B;v1=({u z=s[0]+((i)(u)170ull>>1),w=swap(N,v1,z);CARD(z);w;});c=v1==N;if(c){goto l5;}goto l6;
l5:;r->x[0]=N;r->n=1;RETURN;
l6:;goto l7;
l7:;v2=B;c=v1==v2;if(c){goto l8;}goto l9;
l8:;v1=M(B+((i)(u)480ull>>1));v1=v1-(u)2ull;M(B+((i)(u)480ull>>1))=v1;r->x[0]=N;r->n=1;RETURN;
l9:;goto l10;
l10:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(i))((u*)BLOCK(5))[31])((i)(u)40000ull>>1);r->x[0]=(u)y<<1;r->n=1;}goto l4;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f5064(run*r,u at){enum{base=5064};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=B;(void)(({u z=v1+((i)(u)170ull>>1),w=swap(v2,N,z);CARD(z);w;}));v1=M(B+((i)(u)480ull>>1));v1=v1-(u)2ull;M(B+((i)(u)480ull>>1))=v1;v1=M(B+((i)(u)496ull>>1));c=v1==(u)0ull;if(c){goto l1;}goto l2;
l1:;goto l3;
l2:;v1=M(B+((i)(u)480ull>>1));c=v1==(u)0ull;if(c){goto l4;}goto l5;
l4:;CALL(M(K(0)+11),0,1);goto l6;
l5:;goto l6;
l6:;goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f5067(run*r,u at){enum{base=5067};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[2]=v1;goto l2;}goto bad;
l1:;s[2]=N;goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,3);if(s[0]!=N){goto l3;}goto l4;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(s[0]+7);r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l4:;r->x[0]=s[2];r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f5073(run*r,u at){enum{base=5073};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];if(r->n==3){goto l1;}if(r->n==4){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=s[2];CALL(M(K(0)+11),1,1);r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}STORE(s[0],v1+7);(void)(v1);goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,4);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=s[0];v1=x+1;r->x[0]=v1;CALL(M(K(5)+11),1,5);s[3]=r->x[0];{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,6);stuck();}}(void)(x);goto l7;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,7);}{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,8);stuck();}}s[4]=x;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(1)+11),2,9);s[5]=(r->n>1?r->x[1]:N);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l10;}goto l11;
l10:;v1=M(s[2]+((i)(u)74ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[2];CALL(M(K(10)+11),1,10);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[2];CALL(M(K(10)+11),1,11);v1=r->x[0];v1=v1;goto l13;
l13:;{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,12);stuck();}}v2=x;c=s[4]==v2;if(c){goto l14;}goto l15;
l14:;{u a=v1,b=s[5];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,13);v1=s[6];x=r->x[0];}}v2=x;if((s[3]&15)!=1||s[3]==N){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,14);stuck();}STORE(v2,s[3]+7);(void)(s[3]);{u a=s[3],b=v1,d=s[5];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(12)+11),3,15);x=r->x[0];}}goto l16;
l15:;goto l17;
l17:;goto l7;
l16:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(13)+11),2,16);v1=r->x[0];if(v1!=N){goto l18;}goto l19;
l18:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l20;}goto l21;
l20:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l22;}goto l21;
l22:;STORE(s[4],s[2]+((i)(u)154ull>>1));goto l23;
l21:;r->x[0]=s[4];r->x[1]=s[2];CALL(M(K(14)+11),2,17);goto l23;
l23:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l26;}goto l25;
l26:;STORE(N,s[2]+((i)(u)138ull>>1));goto l27;
l25:;r->x[0]=N;r->x[1]=s[2];CALL(M(K(15)+11),2,18);goto l27;
l27:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l28;}goto l29;
l28:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l30;}goto l29;
l30:;STORE(T,s[2]+((i)(u)122ull>>1));goto l31;
l29:;r->x[0]=T;r->x[1]=s[2];CALL(M(K(16)+11),2,19);goto l31;
l31:;goto l32;
l19:;goto l32;
l32:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l35;}goto l36;
l35:;v1=M(s[2]+((i)(u)90ull>>1));v1=v1;goto l37;
l36:;r->x[0]=s[2];CALL(M(K(17)+11),1,20);v1=r->x[0];v1=v1;goto l37;
l37:;v1=v1;goto l38;
l34:;r->x[0]=s[2];CALL(M(K(17)+11),1,21);v1=r->x[0];v1=v1;goto l38;
l38:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,22);x=r->x[0];}}v1=x;v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l39;}goto l40;
l39:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l41;}goto l40;
l41:;STORE(v1,s[2]+((i)(u)90ull>>1));goto l42;
l40:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(19)+11),2,23);goto l42;
l42:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l43;}goto l44;
l43:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l45;}goto l46;
l45:;v1=M(s[2]+((i)(u)90ull>>1));v1=v1;goto l47;
l46:;r->x[0]=s[2];CALL(M(K(17)+11),1,24);v1=r->x[0];v1=v1;goto l47;
l47:;s[4]=v1;goto l48;
l44:;r->x[0]=s[2];CALL(M(K(17)+11),1,25);v1=r->x[0];s[4]=v1;goto l48;
l48:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l49;}goto l50;
l49:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l51;}goto l52;
l51:;v1=M(s[2]+((i)(u)74ull>>1));v1=v1;goto l53;
l52:;r->x[0]=s[2];CALL(M(K(10)+11),1,26);v1=r->x[0];v1=v1;goto l53;
l53:;v1=v1;goto l54;
l50:;r->x[0]=s[2];CALL(M(K(10)+11),1,27);v1=r->x[0];v1=v1;goto l54;
l54:;r->x[0]=v1;CALL(M(K(20)+11),1,28);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,29);x=r->x[0];}}v1=x;{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,30);x=r->x[0];}}c=x!=N;if(c){goto l55;}goto l56;
l55:;r->x[0]=s[2];CALL(M(K(23)+11),1,31);goto l57;
l56:;goto l57;
l57:;goto l5;
l5:;r->x[0]=s[2];CALL(M(K(24)+11),1,32);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,33);stuck();}stuck();}
u f5107(run*r,u at){enum{base=5107};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=(u)8ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(4)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,6);v1=r->x[0];v2=(u)0ull;goto l7;
l8:;if(r->sp<BLOCK(1)){s[4]=v2;s[3]=v1;CALL(M(K(5)+11),0,7);v2=s[4];v1=s[3];}{u a=s[1],b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[4]=v2;s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);v2=s[4];v1=s[3];x=r->x[0];}}v3=x;{u a=v3,b=s[2],d=v2;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[4]=v2;s[3]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(7)+11),3,9);v2=s[4];v1=s[3];x=r->x[0];}}{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);v1=s[3];x=r->x[0];}}v3=x;v2=v3;goto l7;
l7:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[4]=v2;s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,11);v2=s[4];v1=s[3];x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;goto l11;
l9:;goto l8;
l11:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l12;}goto l13;
l12:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l14;}goto l13;
l14:;STORE(s[2],s[0]+((i)(u)74ull>>1));goto l15;
l13:;r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(10)+11),2,12);goto l15;
l15:;r->x[0]=s[0];JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f5121(run*r,u at){enum{base=5121};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,3);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f5126(run*r,u at){enum{base=5126};u v1,v2,v3,v4;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}s[2]=x;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(3)+11),2,3);s[3]=r->x[0];s[4]=(r->n>1?r->x[1]:N);if(s[3]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;goto l4;
l4:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[1];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l10;
l10:;{u a=v1,b=s[4];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);v1=s[5];x=r->x[0];}}v2=x;{u t0=v2,t1=N;v2=t0;v3=t1;}goto l11;
l11:;if(r->sp<BLOCK(1)){s[6]=v2;s[7]=v3;s[5]=v1;CALL(M(K(0)+11),0,7);v2=s[6];v3=s[7];v1=s[5];}if(v2!=N){goto l12;}goto l13;
l12:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,8);stuck();}v4=M(v2-1);c=v4==s[3];if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;goto l16;
l16:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,9);stuck();}v4=M(v2+7);{u t0=v4,t1=v2;v2=t0;v3=t1;}goto l11;
l15:;if(v2!=N){goto l17;}goto l18;
l17:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,10);stuck();}}v4=x;c=s[2]==v4;if(c){goto l19;}goto l18;
l19:;if(v3!=N){goto l20;}goto l21;
l20:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,11);stuck();}v4=M(v2+7);if((v3&15)!=1||v3==N){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(8)+11),2,12);stuck();}STORE(v4,v3+7);(void)(v3);goto l22;
l21:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,13);stuck();}v2=M(v2+7);{u a=v2,b=v1,d=s[4];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(10)+11),3,14);x=r->x[0];}}goto l22;
l22:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l25;}goto l26;
l25:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[1];CALL(M(K(11)+11),1,15);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[1];CALL(M(K(11)+11),1,16);v1=r->x[0];v1=v1;goto l28;
l28:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,17);x=r->x[0];}}v1=x;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l29;}goto l30;
l29:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l31;}goto l30;
l31:;STORE(v1,s[1]+((i)(u)90ull>>1));goto l32;
l30:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(13)+11),2,18);goto l32;
l32:;r->x[0]=T;r->n=1;RETURN;
l18:;goto l33;
l33:;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,19);stuck();}stuck();}
u f5146(run*r,u at){enum{base=5146};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;r->x[1]=N;CALL(M(K(3)+11),2,4);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l9;}goto l8;
l9:;STORE((u)0ull,s[0]+((i)(u)90ull>>1));goto l10;
l8:;r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(4)+11),2,5);goto l10;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f5154(run*r,u at){enum{base=5154};u v1,v2,v3,v4,v5,v6,v7;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];{u t0=(u)0ull,t1=N;v2=t0;s[4]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){s[3]=v2;s[2]=v1;CALL(M(K(4)+11),0,5);v2=s[3];v1=s[2];}{u a=s[1],b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[3]=v2;s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);v2=s[3];v1=s[2];x=r->x[0];}}v3=x;{u t0=v3,t1=s[4];v3=t0;v4=t1;}goto l9;
l10:;if(r->sp<BLOCK(1)){s[5]=v3;s[6]=v4;s[3]=v2;s[2]=v1;CALL(M(K(4)+11),0,7);v3=s[5];v4=s[6];v2=s[3];v1=s[2];}if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}v5=M(v3-1);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(6);CALL(M(K(7)+11),2,9);stuck();}v6=M(v3+7);l11:x=r->room+16;if(x>BLOCK(2)){s[6]=v4;s[7]=v5;s[8]=v6;s[3]=v2;s[2]=v1;r->x[0]=32;CALL(M(K(8)+11),1,10);v4=s[6];v5=s[7];v6=s[8];v2=s[3];v1=s[2];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=v4;v7=x+1;{u t0=v6,t1=v7;v3=t0;v4=t1;}goto l9;
l9:;if(v3!=N){goto l12;}goto l13;
l13:;goto l14;
l12:;goto l10;
l14:;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[6]=v4;s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,11);v4=s[6];v1=s[2];x=r->x[0];}}v6=x;{u t0=v6,t1=v4;v2=t0;s[4]=t1;}goto l7;
l7:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[3]=v2;s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,12);v2=s[3];v1=s[2];x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l16:;goto l17;
l15:;goto l8;
l17:;r->x[0]=s[0];CALL(M(K(11)+11),1,13);r->x[0]=s[4];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,14);stuck();}stuck();}
u f5169(run*r,u at){enum{base=5169};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(3)+11),2,7);stuck();}}r->x[0]=v2;r->x[1]=v1;CALL(r->f,2,8);s[1]=s[2];goto l1;
l1:;if(s[1]!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,9);stuck();}stuck();}
u f5179(run*r,u at){enum{base=5179};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f5183(run*r,u at){enum{base=5183};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5186(run*r,u at){enum{base=5186};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5189(run*r,u at){enum{base=5189};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5192(run*r,u at){enum{base=5192};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5195(run*r,u at){enum{base=5195};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5198(run*r,u at){enum{base=5198};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5201(run*r,u at){enum{base=5201};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5204(run*r,u at){enum{base=5204};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5207(run*r,u at){enum{base=5207};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5210(run*r,u at){enum{base=5210};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5213(run*r,u at){enum{base=5213};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5216(run*r,u at){enum{base=5216};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5219(run*r,u at){enum{base=5219};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5222(run*r,u at){enum{base=5222};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5225(run*r,u at){enum{base=5225};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5227(run*r,u at){enum{base=5227};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5229(run*r,u at){enum{base=5229};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=K(0);r->x[1]=(u)14ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(s[4],v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f5232(run*r,u at){enum{base=5232};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5234(run*r,u at){enum{base=5234};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5237(run*r,u at){enum{base=5237};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[0]=r->x[0];{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;s[1]=v1;goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[3]=M(s[1]+7);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l7;}goto l8;
l7:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[2];CALL(M(K(8)+11),1,7);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[2];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l10;
l10:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,9);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l12:;l13:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(10)+11),1,10);goto l13;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[4]=x+7;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l14;}goto l15;
l14:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l16;}goto l17;
l16:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l18;
l17:;r->x[0]=s[2];CALL(M(K(12)+11),1,11);v1=r->x[0];v1=v1;goto l18;
l18:;v1=v1;goto l19;
l15:;r->x[0]=s[2];CALL(M(K(12)+11),1,12);v1=r->x[0];v1=v1;goto l19;
l19:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(13)+11),2,13);v1=r->x[0];if(v1!=N){goto l11;}goto l20;
l11:;r->x[0]=s[2];r->n=1;RETURN;
l20:;goto l21;
l21:;s[1]=s[3];goto l3;
l3:;if(s[1]!=N){goto l22;}goto l23;
l23:;goto l24;
l22:;goto l4;
l24:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f5252(run*r,u at){enum{base=5252};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5254(run*r,u at){enum{base=5254};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=K(1);r->x[1]=s[0];CALL(M(K(2)+11),2,2);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f5258(run*r,u at){enum{base=5258};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)2ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10],t2=s[11],t3=s[12],t4=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;s[19]=t4;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[16]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[16];goto l11;
l11:;{u t0=s[19],t1=s[18],t2=s[17],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[17]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[17];goto l17;
l17:;{u t0=s[19],t1=s[18],t2=v2;v1=t0;v2=t1;v3=t2;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[18]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[18];goto l23;
l23:;{u t0=s[19],t1=v2;v1=t0;v2=t1;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=(u)0x29;c=s[19]==v1;if(c){goto l27;}goto l28;
l27:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l29;
l28:;v1=s[19];goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[19];goto l30;
l30:;{u t0=v1,t1=s[18];v1=t0;v2=t1;}goto l24;
l24:;{u t0=v1,t1=v2,t2=s[17];v1=t0;v2=t1;v3=t2;}goto l18;
l18:;{u t0=v1,t1=v2,t2=v3,t3=s[16];v2=t0;v1=t1;v3=t2;v4=t3;}goto l12;
l12:;v5=s[15]+(u)4ull;c=(i)v5<(i)s[14];if(c){goto l31;}goto l32;
l31:;goto l33;
l32:;goto l34;
l33:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;s[19]=t4;}goto l6;
l34:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l2:;{u t0=s[10],t1=s[11],t2=s[12],t3=s[13];v5=t0;v3=t1;v2=t2;v1=t3;}goto l35;
l35:;v4=(u)0x29;c=v5==v4;if(c){goto l36;}goto l37;
l36:;s[13]=N;goto l38;
l37:;s[13]=v5;goto l38;
l38:;v5=(u)0x29;c=v3==v5;if(c){goto l39;}goto l40;
l39:;s[11]=N;goto l41;
l40:;s[11]=v3;goto l41;
l41:;v3=(u)0x29;c=v2==v3;if(c){goto l42;}goto l43;
l42:;goto l44;
l43:;goto l44;
l44:;v2=(u)0x29;c=v1==v2;if(c){goto l45;}goto l46;
l45:;goto l47;
l46:;goto l47;
l47:;r->x[0]=s[9];CALL(M(K(9)+11),1,6);v1=r->x[0];if(v1!=N){goto l48;}goto l49;
l48:;r->x[0]=K(10);r->x[1]=s[9];CALL(M(K(11)+11),2,7);goto l50;
l49:;goto l50;
l50:;r->x[0]=s[9];CALL(M(K(12)+11),1,8);s[9]=r->x[0];v1=M(K(12)+11);r->x[0]=v1;r->x[1]=s[13];CALL(M(K(13)+11),2,9);s[13]=r->x[0];r->x[0]=K(14);r->x[1]=K(15);CALL(M(K(16)+11),2,10);s[10]=r->x[0];r->x[0]=K(14);r->x[1]=K(15);CALL(M(K(16)+11),2,11);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[13];r->x[2]=N;r->x[3]=s[10];r->x[4]=v1;CALL(M(K(17)+11),5,12);s[10]=r->x[0];{u y=K(18);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(19)+11),1,13);stuck();}}v1=x;l51:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(20)+11),1,14);v1=s[9];goto l51;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[10];((u*)x)[1]=v1;v2=x+1;{u y=K(18),a=v2;STORE(a,y+3);}r->x[0]=s[11];r->x[1]=s[10];CALL(M(K(21)+11),2,15);r->x[0]=s[10];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,16);stuck();}stuck();}
u f5275(run*r,u at){enum{base=5275};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,6);stuck();}s[2]=M(s[0]+7);r->x[0]=v1;CALL(M(K(2)+11),1,7);s[3]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[1];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[1];CALL(M(K(7)+11),1,9);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(8)+11),2,10);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l14;}goto l15;
l14:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l16;}goto l15;
l16:;STORE(v1,s[1]+((i)(u)58ull>>1));goto l17;
l15:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(9)+11),2,11);goto l17;
l17:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l20;}goto l21;
l20:;v1=M(s[3]+((i)(u)106ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[3];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[3];CALL(M(K(10)+11),1,13);v1=r->x[0];v1=v1;goto l23;
l23:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(8)+11),2,14);v1=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l24;}goto l25;
l24:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l26;}goto l25;
l26:;STORE(v1,s[3]+((i)(u)106ull>>1));goto l27;
l25:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(11)+11),2,15);goto l27;
l27:;s[0]=s[2];goto l6;
l6:;if(s[0]!=N){goto l28;}goto l29;
l29:;goto l30;
l28:;goto l7;
l30:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,16);stuck();}stuck();}
u f5292(run*r,u at){enum{base=5292};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,6);stuck();}s[2]=M(s[0]+7);r->x[0]=v1;CALL(M(K(2)+11),1,7);s[3]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[1];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[1];CALL(M(K(7)+11),1,9);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(8)+11),2,10);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l14;}goto l15;
l14:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l16;}goto l15;
l16:;STORE(v1,s[1]+((i)(u)58ull>>1));goto l17;
l15:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(9)+11),2,11);goto l17;
l17:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l20;}goto l21;
l20:;v1=M(s[3]+((i)(u)106ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[3];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[3];CALL(M(K(10)+11),1,13);v1=r->x[0];v1=v1;goto l23;
l23:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(8)+11),2,14);v1=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l24;}goto l25;
l24:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l26;}goto l25;
l26:;STORE(v1,s[3]+((i)(u)106ull>>1));goto l27;
l25:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(11)+11),2,15);goto l27;
l27:;s[0]=s[2];goto l6;
l6:;if(s[0]!=N){goto l28;}goto l29;
l29:;goto l30;
l28:;goto l7;
l30:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,16);stuck();}stuck();}
u f5309(run*r,u at){enum{base=5309};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5312(run*r,u at){enum{base=5312};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5315(run*r,u at){enum{base=5315};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5318(run*r,u at){enum{base=5318};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5321(run*r,u at){enum{base=5321};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5324(run*r,u at){enum{base=5324};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[5]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[6]=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;s[6]=v1;goto l2;
l2:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l3;}goto l4;
l3:;l5:x=r->room+48;if(x>BLOCK(2)){s[7]=v1;r->x[0]=(u)96ull;CALL(M(K(3)+11),1,3);v1=s[7];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;s[0]=BLOCK(3);s[1]=s[8];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=v1;CALL(M(K(5)+11),1,4);r->x[0]=s[6];CALL(M(K(6)+11),1,5);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;s[7]=s[6];goto l8;
l7:;r->x[0]=s[6];CALL(M(K(7)+11),1,6);v1=r->x[0];s[7]=v1;goto l8;
l8:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l11;}goto l12;
l11:;v1=M(s[7]+((i)(u)90ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[7];CALL(M(K(9)+11),1,7);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[7];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,9);s[9]=r->x[0];v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l15;}goto l16;
l15:;CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,10);stuck();}}CALL(r->f,0,11);r->x[0]=s[9];r->x[1]=K(13);r->n=2;RETURN;
l16:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l19;}goto l20;
l19:;v1=M(s[7]+((i)(u)74ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[7];CALL(M(K(14)+11),1,12);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[7];CALL(M(K(14)+11),1,13);v1=r->x[0];v1=v1;goto l22;
l22:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,14);s[9]=r->x[0];v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l23;}goto l24;
l23:;CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,15);stuck();}}CALL(r->f,0,16);r->x[0]=s[9];r->x[1]=K(15);r->n=2;RETURN;
l24:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l27;}goto l28;
l27:;v1=M(s[7]+((i)(u)58ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[7];CALL(M(K(16)+11),1,17);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[7];CALL(M(K(16)+11),1,18);v1=r->x[0];v1=v1;goto l30;
l30:;s[7]=v1;goto l31;
l32:;if(r->sp<BLOCK(1)){CALL(M(K(17)+11),0,19);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(18);CALL(M(K(12)+11),2,20);stuck();}s[9]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(18);CALL(M(K(12)+11),2,21);stuck();}s[10]=M(s[7]+7);v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l35;}goto l36;
l35:;v1=M(s[9]+((i)(u)90ull>>1));v1=v1;goto l37;
l36:;r->x[0]=s[9];CALL(M(K(9)+11),1,22);v1=r->x[0];v1=v1;goto l37;
l37:;v1=v1;goto l38;
l34:;r->x[0]=s[9];CALL(M(K(9)+11),1,23);v1=r->x[0];v1=v1;goto l38;
l38:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,24);s[9]=r->x[0];v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l39;}goto l40;
l39:;CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,25);stuck();}}CALL(r->f,0,26);r->x[0]=s[9];r->x[1]=K(19);r->n=2;RETURN;
l40:;goto l41;
l41:;s[7]=s[10];goto l31;
l31:;if(s[7]!=N){goto l42;}goto l43;
l43:;goto l44;
l42:;goto l32;
l44:;CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,27);stuck();}}CALL(r->f,0,28);r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
l4:;r->x[0]=s[6];CALL(M(K(6)+11),1,29);v1=r->x[0];if(v1!=N){goto l45;}goto l46;
l45:;s[6]=s[6];goto l47;
l46:;r->x[0]=s[6];CALL(M(K(7)+11),1,30);v1=r->x[0];s[6]=v1;goto l47;
l47:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l48;}goto l49;
l48:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l50;}goto l51;
l50:;v1=M(s[6]+((i)(u)90ull>>1));v1=v1;goto l52;
l51:;r->x[0]=s[6];CALL(M(K(9)+11),1,31);v1=r->x[0];v1=v1;goto l52;
l52:;v1=v1;goto l53;
l49:;r->x[0]=s[6];CALL(M(K(9)+11),1,32);v1=r->x[0];v1=v1;goto l53;
l53:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,33);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l54;}goto l55;
l54:;r->x[0]=v1;r->x[1]=K(13);r->n=2;RETURN;
l55:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l56;}goto l57;
l56:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l58;}goto l59;
l58:;v1=M(s[6]+((i)(u)74ull>>1));v1=v1;goto l60;
l59:;r->x[0]=s[6];CALL(M(K(14)+11),1,34);v1=r->x[0];v1=v1;goto l60;
l60:;v1=v1;goto l61;
l57:;r->x[0]=s[6];CALL(M(K(14)+11),1,35);v1=r->x[0];v1=v1;goto l61;
l61:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,36);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l62;}goto l63;
l62:;r->x[0]=v1;r->x[1]=K(15);r->n=2;RETURN;
l63:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l64;}goto l65;
l64:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l66;}goto l67;
l66:;v1=M(s[6]+((i)(u)58ull>>1));v1=v1;goto l68;
l67:;r->x[0]=s[6];CALL(M(K(16)+11),1,37);v1=r->x[0];v1=v1;goto l68;
l68:;v1=v1;goto l69;
l65:;r->x[0]=s[6];CALL(M(K(16)+11),1,38);v1=r->x[0];v1=v1;goto l69;
l69:;s[6]=v1;goto l70;
l71:;if(r->sp<BLOCK(1)){CALL(M(K(17)+11),0,39);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(18);CALL(M(K(12)+11),2,40);stuck();}s[9]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(18);CALL(M(K(12)+11),2,41);stuck();}s[10]=M(s[6]+7);v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l72;}goto l73;
l72:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l74;}goto l75;
l74:;v1=M(s[9]+((i)(u)90ull>>1));v1=v1;goto l76;
l75:;r->x[0]=s[9];CALL(M(K(9)+11),1,42);v1=r->x[0];v1=v1;goto l76;
l76:;v1=v1;goto l77;
l73:;r->x[0]=s[9];CALL(M(K(9)+11),1,43);v1=r->x[0];v1=v1;goto l77;
l77:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,44);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l78;}goto l79;
l78:;r->x[0]=v1;r->x[1]=K(19);r->n=2;RETURN;
l79:;goto l80;
l80:;s[6]=s[10];goto l70;
l70:;if(s[6]!=N){goto l81;}goto l82;
l82:;goto l83;
l81:;goto l71;
l83:;r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,45);stuck();}stuck();}
u f5370(run*r,u at){enum{base=5370};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5372(run*r,u at){enum{base=5372};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[5]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[6]=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;s[6]=v1;goto l2;
l2:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l3;}goto l4;
l3:;l5:x=r->room+48;if(x>BLOCK(2)){s[7]=v1;r->x[0]=(u)96ull;CALL(M(K(3)+11),1,3);v1=s[7];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;s[0]=BLOCK(3);s[1]=s[8];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=v1;CALL(M(K(5)+11),1,4);r->x[0]=s[6];CALL(M(K(6)+11),1,5);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;s[7]=s[6];goto l8;
l7:;r->x[0]=s[6];CALL(M(K(7)+11),1,6);v1=r->x[0];s[7]=v1;goto l8;
l8:;r->x[0]=s[5];r->x[1]=s[7];CALL(M(K(8)+11),2,7);s[9]=r->x[0];s[10]=(r->n>1?r->x[1]:N);if(s[10]!=N){goto l9;}goto l10;
l9:;CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,8);stuck();}}CALL(r->f,0,9);r->x[0]=s[9];r->x[1]=s[10];r->n=2;RETURN;
l10:;r->x[0]=s[5];CALL(M(K(11)+11),1,10);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;r->x[0]=s[5];r->x[1]=(u)0ull;CALL(M(K(12)+11),2,11);v1=r->x[0];v1=v1;goto l13;
l12:;v1=s[5];goto l13;
l13:;r->x[0]=v1;CALL(M(K(13)+11),1,12);v1=r->x[0];r->x[0]=v1;CALL(M(K(14)+11),1,13);v1=r->x[0];r->x[0]=v1;CALL(M(K(15)+11),1,14);s[9]=r->x[0];r->x[0]=s[9];r->x[1]=s[7];CALL(M(K(16)+11),2,15);CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,16);stuck();}}CALL(r->f,0,17);r->x[0]=s[9];r->x[1]=N;r->n=2;RETURN;
l4:;r->x[0]=s[6];CALL(M(K(6)+11),1,18);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l14:;s[6]=s[6];goto l16;
l15:;r->x[0]=s[6];CALL(M(K(7)+11),1,19);v1=r->x[0];s[6]=v1;goto l16;
l16:;r->x[0]=s[5];r->x[1]=s[6];CALL(M(K(8)+11),2,20);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l17;}goto l18;
l17:;r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l18:;r->x[0]=s[5];CALL(M(K(11)+11),1,21);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=s[5];r->x[1]=(u)0ull;CALL(M(K(12)+11),2,22);v1=r->x[0];v1=v1;goto l21;
l20:;v1=s[5];goto l21;
l21:;r->x[0]=v1;CALL(M(K(13)+11),1,23);v1=r->x[0];r->x[0]=v1;CALL(M(K(14)+11),1,24);v1=r->x[0];r->x[0]=v1;CALL(M(K(15)+11),1,25);s[5]=r->x[0];r->x[0]=s[5];r->x[1]=s[6];CALL(M(K(16)+11),2,26);r->x[0]=s[5];r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,27);stuck();}stuck();}
u f5400(run*r,u at){enum{base=5400};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5402(run*r,u at){enum{base=5402};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);goto l3;
l1:;goto l3;
l3:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l8;}goto l9;
l8:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l10;
l9:;r->x[0]=s[1];CALL(M(K(7)+11),1,6);v1=r->x[0];v1=v1;goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[1];CALL(M(K(7)+11),1,7);v1=r->x[0];v1=v1;goto l11;
l11:;v2=M(K(8)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,8);stuck();}}r->x[0]=s[0];r->x[1]=s[2];r->x[2]=v1;CALL(r->f,3,9);STORE(s[0],s[0]+((i)(u)6ull>>1));r->x[0]=s[0];CALL(M(K(11)+11),1,10);v1=r->x[0];v2=M(K(12)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,11);stuck();}}r->x[0]=v1;r->x[1]=s[0];r->x[2]=K(13);CALL(r->f,3,12);goto l12;
l5:;r->x[0]=s[0];CALL(M(K(5)+11),1,13);s[2]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[1];CALL(M(K(14)+11),1,14);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[1];CALL(M(K(14)+11),1,15);v1=r->x[0];v1=v1;goto l18;
l18:;v2=M(K(8)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,16);stuck();}}r->x[0]=s[0];r->x[1]=s[2];r->x[2]=v1;CALL(r->f,3,17);goto l12;
l12:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,18);stuck();}stuck();}
u f5421(run*r,u at){enum{base=5421};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,5);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,6);stuck();}s[3]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(6)+11),1,7);s[4]=r->x[0];r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(7)+11),2,8);v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l8;}goto l9;
l8:;goto l10;
l9:;r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(8)+11),2,9);goto l10;
l10:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[1];CALL(M(K(10)+11),1,10);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[1];CALL(M(K(10)+11),1,11);v1=r->x[0];v1=v1;goto l16;
l16:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(11)+11),2,12);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l19;}goto l20;
l19:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[1];CALL(M(K(12)+11),1,13);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[1];CALL(M(K(12)+11),1,14);v1=r->x[0];v1=v1;goto l22;
l22:;v2=M(K(13)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(14);CALL(M(K(5)+11),2,15);stuck();}}r->x[0]=s[2];r->x[1]=s[4];r->x[2]=v1;CALL(r->f,3,16);s[0]=s[3];goto l6;
l6:;if(s[0]!=N){goto l23;}goto l24;
l24:;goto l25;
l23:;goto l7;
l25:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,17);stuck();}stuck();}
u f5439(run*r,u at){enum{base=5439};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,5);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,6);stuck();}s[3]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(6)+11),1,7);s[4]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[1];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[1];CALL(M(K(8)+11),1,9);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(9)+11),2,10);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l14:;r->x[0]=s[2];CALL(M(K(6)+11),1,11);s[4]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[1];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[1];CALL(M(K(10)+11),1,13);v1=r->x[0];v1=v1;goto l21;
l21:;v2=M(K(11)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(5)+11),2,14);stuck();}}r->x[0]=s[2];r->x[1]=s[4];r->x[2]=v1;CALL(r->f,3,15);goto l22;
l15:;goto l22;
l22:;s[0]=s[3];goto l6;
l6:;if(s[0]!=N){goto l23;}goto l24;
l24:;goto l25;
l23:;goto l7;
l25:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,16);stuck();}stuck();}
u f5456(run*r,u at){enum{base=5456};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,5);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,6);stuck();}s[3]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(6)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(7)+11),2,8);s[4]=r->x[0];v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l8;}goto l9;
l9:;r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(8)+11),2,9);goto l10;
l8:;c=s[4]==s[2];if(c){goto l11;}goto l12;
l11:;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(9)+11),1,10);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(6)+11),1,11);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(11)+11),3,12);goto l13;
l13:;goto l10;
l10:;s[0]=s[3];goto l6;
l6:;if(s[0]!=N){goto l14;}goto l15;
l15:;goto l16;
l14:;goto l7;
l16:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f5470(run*r,u at){enum{base=5470};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,6);stuck();}s[2]=M(s[0]+7);r->x[0]=v1;CALL(M(K(6)+11),1,7);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(7)+11),2,8);s[4]=r->x[0];v1=(r->n>1?r->x[1]:N);r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,9);v1=r->x[0];if(v1!=N){goto l8;}goto l9;
l8:;s[3]=s[4];goto l10;
l9:;r->x[0]=s[3];CALL(M(K(10)+11),1,10);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(11)+11),2,11);s[3]=s[3];goto l10;
l10:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[1];CALL(M(K(13)+11),1,12);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[1];CALL(M(K(13)+11),1,13);v1=r->x[0];v1=v1;goto l16;
l16:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(14)+11),2,14);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l17;}goto l18;
l17:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(12);if(c){goto l19;}goto l18;
l19:;STORE(v1,s[1]+((i)(u)122ull>>1));goto l20;
l18:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(15)+11),2,15);goto l20;
l20:;s[0]=s[2];goto l6;
l6:;if(s[0]!=N){goto l21;}goto l22;
l22:;goto l23;
l21:;goto l7;
l23:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,16);stuck();}stuck();}
u f5487(run*r,u at){enum{base=5487};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,5);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(5)+11),2,6);stuck();}s[3]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(6)+11),1,7);s[4]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[1];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[1];CALL(M(K(8)+11),1,9);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(9)+11),2,10);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l14;}goto l15;
l14:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l16;}goto l17;
l16:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l18;
l17:;r->x[0]=s[1];CALL(M(K(10)+11),1,11);v1=r->x[0];v1=v1;goto l18;
l18:;v1=v1;goto l19;
l15:;r->x[0]=s[1];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l19;
l19:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(9)+11),2,13);r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(11)+11),2,14);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l20;}goto l21;
l20:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l22;}goto l23;
l22:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l24;
l23:;r->x[0]=s[1];CALL(M(K(12)+11),1,15);v1=r->x[0];v1=v1;goto l24;
l24:;v1=v1;goto l25;
l21:;r->x[0]=s[1];CALL(M(K(12)+11),1,16);v1=r->x[0];v1=v1;goto l25;
l25:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(13)+11),2,17);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l26;}goto l27;
l26:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l28;}goto l27;
l28:;STORE(v1,s[1]+((i)(u)122ull>>1));goto l29;
l27:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(14)+11),2,18);goto l29;
l29:;s[0]=s[3];goto l6;
l6:;if(s[0]!=N){goto l30;}goto l31;
l31:;goto l32;
l30:;goto l7;
l32:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,19);stuck();}stuck();}
u f5507(run*r,u at){enum{base=5507};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,3);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(4)+11),2,4);v1=r->x[0];c=v1==s[0];if(c){goto l3;}goto l4;
l3:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[1];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l10;
l10:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,7);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[1];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[1];CALL(M(K(8)+11),1,9);v1=r->x[0];v1=v1;goto l16;
l16:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,10);r->x[0]=s[0];CALL(M(K(9)+11),1,11);v1=r->x[0];c=v1==s[1];if(c){goto l17;}goto l18;
l17:;r->x[0]=s[0];r->x[1]=N;CALL(M(K(10)+11),2,12);goto l19;
l18:;goto l19;
l19:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f5521(run*r,u at){enum{base=5521};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[4]=M(s[1]+7);r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=s[3];CALL(M(K(6)+11),2,6);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(7)+11),2,7);v1=r->x[0];v1=v1;goto l5;
l4:;v1=s[2];goto l5;
l5:;{u t0=s[4],t1=v1;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(s[1]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f5530(run*r,u at){enum{base=5530};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];s[2]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,5);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}s[3]=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}v1=M(v1+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(6)+11),2,9);stuck();}}r->x[0]=v1;CALL(r->f,1,10);s[2]=s[3];goto l7;
l7:;if(s[2]!=N){goto l9;}goto l10;
l10:;goto l11;
l9:;goto l8;
l11:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l14;}goto l15;
l14:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[1];CALL(M(K(8)+11),1,11);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[1];CALL(M(K(8)+11),1,12);v1=r->x[0];v1=v1;goto l17;
l17:;l18:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(9)+11),1,13);v1=s[3];goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;s[3]=v2;goto l19;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,14);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,15);stuck();}s[1]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,16);stuck();}s[2]=M(s[3]+7);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l23;}goto l24;
l23:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[1];CALL(M(K(10)+11),1,17);v1=r->x[0];v1=v1;goto l25;
l25:;v1=v1;goto l26;
l22:;r->x[0]=s[1];CALL(M(K(10)+11),1,18);v1=r->x[0];v1=v1;goto l26;
l26:;r->x[0]=v1;CALL(M(K(3)+11),1,19);v1=r->x[0];s[1]=v1;goto l27;
l28:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,20);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,21);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,22);stuck();}s[4]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,23);stuck();}v1=M(v1+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(6)+11),2,24);stuck();}}r->x[0]=v1;CALL(r->f,1,25);s[1]=s[4];goto l27;
l27:;if(s[1]!=N){goto l29;}goto l30;
l30:;goto l31;
l29:;goto l28;
l31:;s[3]=s[2];goto l19;
l19:;if(s[3]!=N){goto l32;}goto l33;
l33:;goto l34;
l32:;goto l20;
l34:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,26);stuck();}stuck();}
u f5557(run*r,u at){enum{base=5557};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];s[1]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,5);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}s[2]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}v1=M(v1+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(6)+11),2,9);stuck();}}r->x[0]=v1;CALL(r->f,1,10);s[1]=s[2];goto l7;
l7:;if(s[1]!=N){goto l9;}goto l10;
l10:;goto l11;
l9:;goto l8;
l11:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f5569(run*r,u at){enum{base=5569};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];s[0]=r->x[1];v2=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[1]=v2;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l3;}goto l4;
l3:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l5;}goto l4;
l5:;STORE(v1,s[2]+((i)(u)26ull>>1));goto l6;
l4:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(3)+11),2,3);goto l6;
l6:;v1=M(K(1)+11);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,4);v1=r->x[0];v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l7;}goto l8;
l7:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l9;}goto l8;
l9:;STORE(v1,s[2]+((i)(u)42ull>>1));goto l10;
l8:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(5)+11),2,5);goto l10;
l10:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f5576(run*r,u at){enum{base=5576};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;s[1]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[2]=M(s[1]+7);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,7);s[1]=s[2];goto l7;
l7:;if(s[1]!=N){goto l9;}goto l10;
l10:;goto l11;
l9:;goto l8;
l11:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,8);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(9)+11),2,9);v1=r->x[0];{u y=K(7),a=v1;STORE(a,y+3);}r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f5587(run*r,u at){enum{base=5587};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l3;
l3:;s[2]=s[1];goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[3]=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}s[4]=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}s[5]=M(v1-1);c=s[5]==K(5);if(c){goto l6;}goto l7;
l6:;v1=M(K(6)+11);r->x[0]=v1;r->x[1]=s[4];CALL(M(K(7)+11),2,8);v1=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l8;}goto l9;
l8:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l10;}goto l9;
l10:;STORE(v1,s[0]+((i)(u)42ull>>1));goto l11;
l9:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,9);goto l11;
l11:;goto l12;
l7:;c=s[5]==K(10);if(c){goto l13;}goto l14;
l13:;r->x[0]=s[4];r->x[1]=s[0];CALL(M(K(11)+11),2,10);goto l15;
l14:;c=s[5]==K(12);if(c){goto l16;}goto l17;
l16:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}v1=M(s[4]+7);s[5]=v1;goto l18;
l19:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,12);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,13);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,14);stuck();}s[6]=M(s[5]+7);r->x[0]=v1;CALL(M(K(6)+11),1,15);v1=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,16);stuck();}v2=M(s[4]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(13)+11),2,17);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(14)+11),2,18);s[5]=s[6];goto l18;
l18:;if(s[5]!=N){goto l20;}goto l21;
l21:;goto l22;
l20:;goto l19;
l22:;goto l23;
l17:;goto l23;
l23:;goto l15;
l15:;goto l12;
l12:;s[2]=s[3];goto l4;
l4:;if(s[2]!=N){goto l24;}goto l25;
l25:;goto l26;
l24:;goto l5;
l26:;s[6]=s[1];goto l27;
l28:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,19);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(3);CALL(M(K(4)+11),2,20);stuck();}v1=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(3);CALL(M(K(4)+11),2,21);stuck();}s[5]=M(s[6]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,22);stuck();}s[4]=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,23);stuck();}s[2]=M(v1-1);c=s[2]==K(15);if(c){goto l29;}goto l30;
l29:;r->x[0]=s[4];r->x[1]=s[0];CALL(M(K(16)+11),2,24);goto l31;
l30:;c=s[2]==K(17);if(c){goto l32;}goto l33;
l32:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,25);stuck();}v1=M(s[4]+7);s[3]=v1;goto l34;
l35:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,26);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,27);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,28);stuck();}s[7]=M(s[3]+7);r->x[0]=v1;CALL(M(K(6)+11),1,29);v1=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,30);stuck();}v2=M(s[4]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(13)+11),2,31);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,32);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(18)+11),2,33);s[3]=s[7];goto l34;
l34:;if(s[3]!=N){goto l36;}goto l37;
l37:;goto l38;
l36:;goto l35;
l38:;goto l39;
l33:;c=s[2]==K(19);if(c){goto l40;}goto l41;
l40:;s[4]=s[4];goto l42;
l43:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,34);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,35);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,36);stuck();}s[2]=M(s[4]+7);r->x[0]=v1;CALL(M(K(6)+11),1,37);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(13)+11),2,38);s[4]=s[2];goto l42;
l42:;if(s[4]!=N){goto l44;}goto l45;
l45:;goto l46;
l44:;goto l43;
l46:;goto l47;
l41:;goto l47;
l47:;goto l39;
l39:;goto l31;
l31:;s[6]=s[5];goto l27;
l27:;if(s[6]!=N){goto l48;}goto l49;
l49:;goto l50;
l48:;goto l28;
l50:;s[2]=s[1];goto l51;
l52:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,39);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,40);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,41);stuck();}s[4]=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,42);stuck();}v2=M(v1-1);c=v2==K(20);if(c){goto l53;}goto l54;
l53:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,43);stuck();}v1=M(v1+7);s[5]=v1;goto l55;
l56:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,44);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,45);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,46);stuck();}s[6]=M(s[5]+7);r->x[0]=v1;CALL(M(K(6)+11),1,47);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(13)+11),2,48);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,49);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(21)+11),2,50);s[5]=s[6];goto l55;
l55:;if(s[5]!=N){goto l57;}goto l58;
l58:;goto l59;
l57:;goto l56;
l59:;goto l60;
l54:;goto l60;
l60:;s[2]=s[4];goto l51;
l51:;if(s[2]!=N){goto l61;}goto l62;
l62:;goto l63;
l61:;goto l52;
l63:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,51);stuck();}stuck();}
u f5639(run*r,u at){enum{base=5639};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[0]=v1;goto l2;}goto bad;
l1:;s[0]=K(0);goto l2;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;{u y=K(2),a=s[0];STORE(a,y+3);}JUMP(M(K(3)+11),0);
l4:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,2);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,3);x=r->x[0];}}v1=x;{u y=K(2),a=v1;STORE(a,y+3);}{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,4);stuck();}}v1=x;r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(8)+11),3,6);v1=r->x[0];r->x[0]=v1;JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,7);stuck();}stuck();}
u f5647(run*r,u at){enum{base=5647};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l3;}goto bad;
l1:;v1=K(0);goto l2;
l2:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,1);stuck();}}v2=x;{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l3;
l3:;goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,2);}{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}v1=x;{u y=K(4),a=v1;STORE(a,y+3);}{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,5);stuck();}}v1=x;r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(8)+11),3,7);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(9)+11),2,8);v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l5;}goto l6;
l5:;goto l7;
l6:;r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(10)+11),2,9);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
l7:;goto l4;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f5658(run*r,u at){enum{base=5658};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);s[2]=r->x[0];if(s[1]!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(4)+11),2,5);goto l7;
l6:;goto l7;
l7:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];if(v1!=N){goto l8;}goto l9;
l8:;r->x[0]=s[0];CALL(M(K(6)+11),1,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,8);goto l10;
l9:;goto l10;
l10:;r->x[0]=s[0];CALL(M(K(8)+11),1,9);v1=r->x[0];r->x[0]=v1;CALL(M(K(9)+11),1,10);v1=r->x[0];v2=M(K(10)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,11);stuck();}}r->x[0]=v1;r->x[1]=s[2];CALL(r->f,2,12);goto l11;
l4:;goto l11;
l11:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
u f5672(run*r,u at){enum{base=5672};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==N||SYMBOL(v1);if(c){goto l1;}goto l2;
l1:;if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;r->x[1]=K(2);JUMP(M(K(3)+11),2);
l6:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f5676(run*r,u at){enum{base=5676};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=0)goto bad;s[0]=K(0);goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(s[0]+7);r->x[0]=v1;CALL(M(K(4)+11),1,4);s[0]=s[1];goto l1;
l1:;if(s[0]!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;r->x[0]=K(5);CALL(M(K(6)+11),1,5);s[0]=r->x[0];r->x[0]=K(7);CALL(M(K(6)+11),1,6);s[1]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l8;}goto l7;
l8:;STORE(K(9),s[0]+((i)(u)42ull>>1));goto l9;
l7:;r->x[0]=K(9);r->x[1]=s[0];CALL(M(K(10)+11),2,7);goto l9;
l9:;r->x[0]=K(11);CALL(M(K(6)+11),1,8);v1=r->x[0];v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l10;}goto l11;
l10:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l12;}goto l11;
l12:;STORE(K(12),v1+((i)(u)42ull>>1));goto l13;
l11:;r->x[0]=K(12);r->x[1]=v1;CALL(M(K(10)+11),2,9);goto l13;
l13:;{u y=K(13);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(14)+11),1,10);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(15)+11),1,11);s[2]=r->x[0];{u t0=(u)0ull,t1=N;s[3]=t0;s[4]=t1;}goto l14;
l15:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,12);}{u y=K(13);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(14)+11),1,13);stuck();}}v1=x;{u a=v1,b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,14);x=r->x[0];}}s[5]=x;s[6]=M(s[5]+((i)(u)70ull>>1));{u a=s[6];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(17)+11),1,15);x=r->x[0];}}c=x!=N;if(c){goto l16;}goto l17;
l16:;r->x[0]=s[6];r->x[1]=s[4];CALL(M(K(18)+11),2,16);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,17);stuck();}v1=M(v1+7);if(v1!=N){goto l18;}goto l19;
l18:;{u t0=v1,t1=s[4];s[8]=t0;s[7]=t1;}goto l20;
l19:;r->x[0]=s[6];CALL(M(K(6)+11),1,18);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l21:;v1=v1;goto l23;
l22:;r->x[0]=s[6];CALL(M(K(4)+11),1,19);v1=r->x[0];v1=v1;goto l23;
l23:;l24:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(19)+11),1,20);v1=s[7];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=v1;v2=x+1;l25:x=r->room+16;if(x>BLOCK(2)){s[8]=v2;s[7]=v1;r->x[0]=32;CALL(M(K(19)+11),1,21);v2=s[8];v1=s[7];goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v3=x+1;{u t0=v1,t1=v3;s[8]=t0;s[7]=t1;}goto l20;
l20:;{u y=K(20);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(14)+11),1,22);stuck();}}v2=x;c=s[5]==v2;if(c){goto l26;}goto l27;
l26:;s[5]=N;goto l28;
l27:;s[5]=s[5];goto l28;
l28:;r->x[0]=s[5];CALL(M(K(21)+11),1,23);v2=r->x[0];STORE(s[8],v2+((i)(u)70ull>>1));r->x[0]=s[5];CALL(M(K(21)+11),1,24);v2=r->x[0];s[6]=M(v2+((i)(u)54ull>>1));c=s[8]==s[0];if(c){goto l29;}goto l30;
l30:;c=s[8]==s[1];if(c){goto l29;}goto l31;
l29:;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l32;}goto l33;
l32:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l34;}goto l35;
l34:;v2=M(s[8]+((i)(u)90ull>>1));v2=v2;goto l36;
l35:;r->x[0]=s[8];CALL(M(K(22)+11),1,25);v2=r->x[0];v2=v2;goto l36;
l36:;v2=v2;goto l37;
l33:;r->x[0]=s[8];CALL(M(K(22)+11),1,26);v2=r->x[0];v2=v2;goto l37;
l37:;v2=v2;goto l38;
l31:;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l39;}goto l40;
l39:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l41;}goto l42;
l41:;v2=M(s[8]+((i)(u)74ull>>1));v2=v2;goto l43;
l42:;r->x[0]=s[8];CALL(M(K(23)+11),1,27);v2=r->x[0];v2=v2;goto l43;
l43:;v2=v2;goto l44;
l40:;r->x[0]=s[8];CALL(M(K(23)+11),1,28);v2=r->x[0];v2=v2;goto l44;
l44:;v2=v2;goto l38;
l38:;v1=M(K(24)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(25);CALL(M(K(3)+11),2,29);stuck();}}r->x[0]=s[5];r->x[1]=s[6];r->x[2]=v2;CALL(r->f,3,30);v2=s[7];goto l45;
l17:;v2=s[4];goto l45;
l45:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(26)+11),2,31);v2=s[5];x=r->x[0];}}v1=x;{u t0=v1,t1=v2;s[3]=t0;s[4]=t1;}goto l14;
l14:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(27)+11),2,32);x=r->x[0];}}c=x!=N;if(c){goto l46;}goto l47;
l47:;goto l48;
l46:;goto l15;
l48:;s[3]=K(28);goto l49;
l50:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,33);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,34);stuck();}v2=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,35);stuck();}s[1]=M(s[3]+7);r->x[0]=s[0];r->x[1]=v2;CALL(M(K(29)+11),2,36);s[3]=s[1];goto l49;
l49:;if(s[3]!=N){goto l51;}goto l52;
l52:;goto l53;
l51:;goto l50;
l53:;{u y=K(13),a=N;STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,37);stuck();}stuck();}
u f5714(run*r,u at){enum{base=5714};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5717(run*r,u at){enum{base=5717};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5720(run*r,u at){enum{base=5720};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5723(run*r,u at){enum{base=5723};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5726(run*r,u at){enum{base=5726};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5729(run*r,u at){enum{base=5729};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5732(run*r,u at){enum{base=5732};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5735(run*r,u at){enum{base=5735};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5738(run*r,u at){enum{base=5738};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5741(run*r,u at){enum{base=5741};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5744(run*r,u at){enum{base=5744};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5747(run*r,u at){enum{base=5747};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5750(run*r,u at){enum{base=5750};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5753(run*r,u at){enum{base=5753};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5756(run*r,u at){enum{base=5756};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5759(run*r,u at){enum{base=5759};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5762(run*r,u at){enum{base=5762};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5765(run*r,u at){enum{base=5765};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5768(run*r,u at){enum{base=5768};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5771(run*r,u at){enum{base=5771};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5774(run*r,u at){enum{base=5774};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5777(run*r,u at){enum{base=5777};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5780(run*r,u at){enum{base=5780};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5783(run*r,u at){enum{base=5783};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5786(run*r,u at){enum{base=5786};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5789(run*r,u at){enum{base=5789};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5792(run*r,u at){enum{base=5792};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5794(run*r,u at){enum{base=5794};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5796(run*r,u at){enum{base=5796};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=K(0);r->x[1]=(u)26ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(s[4],v1+((i)(u)90ull>>1));STORE((u)0ull,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(T,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE(K(2),v1+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5799(run*r,u at){enum{base=5799};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=s[1];CALL(M(K(1)+11),2,1);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(4)+11),2,4);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(5)+11),2,7);goto l15;
l8:;goto l15;
l15:;r->x[0]=K(6);r->x[1]=s[1];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f5808(run*r,u at){enum{base=5808};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;if(s[0]!=N){goto l3;}goto l4;
l3:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l5;}goto l4;
l5:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}}r->x[0]=s[0];JUMP(r->f,1);
l4:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f5814(run*r,u at){enum{base=5814};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f5817(run*r,u at){enum{base=5817};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=T;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f5821(run*r,u at){enum{base=5821};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=T;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f5825(run*r,u at){enum{base=5825};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5827(run*r,u at){enum{base=5827};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;c=s[0]==v1;v1=(c?T:N);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l10;
l10:;if(v1!=N){goto l11;}goto l12;
l11:;r->x[0]=T;r->n=1;RETURN;
l12:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f5834(run*r,u at){enum{base=5834};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;if(s[0]!=N){goto l3;}goto l4;
l4:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;v1=v1;goto l5;
l3:;c=s[0]==T;if(c){goto l6;}goto l7;
l6:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;v1=v1;goto l8;
l7:;v1=s[0];goto l8;
l8:;v1=v1;goto l5;
l5:;r->x[0]=v1;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f5839(run*r,u at){enum{base=5839};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;if(s[0]!=N){goto l3;}goto l4;
l4:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;v1=v1;goto l5;
l3:;c=s[0]==T;if(c){goto l6;}goto l7;
l6:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;v1=v1;goto l8;
l7:;v1=s[0];goto l8;
l8:;v1=v1;goto l5;
l5:;r->x[0]=v1;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f5844(run*r,u at){enum{base=5844};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)138ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;v1=K(2);goto l9;
l8:;v1=K(3);goto l9;
l9:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f5849(run*r,u at){enum{base=5849};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;if(v1!=N){goto l9;}goto l10;
l9:;v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l11;
l11:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}}r->x[0]=s[0];CALL(r->f,1,6);c=s[0]==(u)2569ull;if(c){goto l12;}goto l13;
l12:;v1=(u)0ull;goto l14;
l13:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[1];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[1];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l20;
l20:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}v1=x;v1=v1;goto l14;
l14:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l21;}goto l22;
l21:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(1);if(c){goto l23;}goto l22;
l23:;STORE(v1,s[1]+((i)(u)106ull>>1));goto l24;
l22:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(8)+11),2,10);goto l24;
l24:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f5861(run*r,u at){enum{base=5861};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->n<=1?N:r->x[1];(void)(r->n<<1);s[11]=(u)0x29;s[12]=(u)0x29;s[13]=s[8];c=(i)(u)4ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12];s[14]=t0;s[15]=t1;s[16]=t2;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[15]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[14]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[15];goto l11;
l11:;{u t0=s[16],t1=v2;v1=t0;v2=t1;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v1=(u)0x29;c=s[16]==v1;if(c){goto l15;}goto l16;
l15:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l17;
l16:;v1=s[16];goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[16];goto l18;
l18:;{u t0=v1,t1=s[15];v1=t0;v2=t1;}goto l12;
l12:;v3=s[14]+(u)4ull;c=(i)v3<(i)s[13];if(c){goto l19;}goto l20;
l19:;goto l21;
l20:;goto l22;
l21:;{u t0=v3,t1=v2,t2=v1;s[14]=t0;s[15]=t1;s[16]=t2;}goto l6;
l22:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l23;
l2:;{u t0=s[11],t1=s[12];v3=t0;v1=t1;}goto l23;
l23:;v2=(u)0x29;c=v3==v2;if(c){goto l24;}goto l25;
l24:;s[13]=(u)0ull;goto l26;
l25:;s[13]=v3;goto l26;
l26:;v3=(u)0x29;c=v1==v3;if(c){goto l27;}goto l28;
l27:;s[11]=N;goto l29;
l28:;s[11]=v1;goto l29;
l29:;r->x[0]=s[10];CALL(M(K(7)+11),1,6);s[10]=r->x[0];if(s[11]!=N){goto l30;}goto l31;
l30:;s[11]=s[11];goto l32;
l31:;r->x[0]=s[9];CALL(M(K(8)+11),1,7);v1=r->x[0];s[11]=v1;goto l32;
l32:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l35;}goto l36;
l35:;v1=M(s[10]+((i)(u)170ull>>1));v1=v1;goto l37;
l36:;r->x[0]=s[10];CALL(M(K(10)+11),1,8);v1=r->x[0];v1=v1;goto l37;
l37:;v1=v1;goto l38;
l34:;r->x[0]=s[10];CALL(M(K(10)+11),1,9);v1=r->x[0];v1=v1;goto l38;
l38:;if(v1!=N){goto l39;}goto l40;
l39:;r->x[0]=(u)2569ull;r->x[1]=s[9];r->x[2]=K(3);r->x[3]=s[13];r->x[4]=K(4);r->x[5]=s[11];r->x[6]=K(11);r->x[7]=T;CALL(M(K(12)+11),8,10);s[12]=r->x[0];v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l41;}goto l42;
l41:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l43;}goto l44;
l43:;v1=M(s[10]+((i)(u)170ull>>1));v1=v1;goto l45;
l44:;r->x[0]=s[10];CALL(M(K(10)+11),1,11);v1=r->x[0];v1=v1;goto l45;
l45:;v1=v1;goto l46;
l42:;r->x[0]=s[10];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l46;
l46:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,13);stuck();}}r->x[0]=s[9];r->x[1]=s[13];r->x[2]=s[11];CALL(r->f,3,14);if(s[12]!=N){goto l47;}goto l48;
l47:;{u a=s[11],b=s[12];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,15);x=r->x[0];}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,16);x=r->x[0];}}v1=x;v1=v1;goto l49;
l48:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l50;}goto l51;
l50:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l52;}goto l53;
l52:;v1=M(s[10]+((i)(u)106ull>>1));v1=v1;goto l54;
l53:;r->x[0]=s[10];CALL(M(K(16)+11),1,17);v1=r->x[0];v1=v1;goto l54;
l54:;v1=v1;goto l55;
l51:;r->x[0]=s[10];CALL(M(K(16)+11),1,18);v1=r->x[0];v1=v1;goto l55;
l55:;{u a=s[11],b=s[13];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,19);v1=s[12];x=r->x[0];}}v3=x;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,20);x=r->x[0];}}v1=x;v1=v1;goto l49;
l49:;v3=(s[10]&15)<<1;c=v3==(u)6ull;if(c){goto l56;}goto l57;
l56:;v3=M(s[10]+((i)(u)10ull>>1));c=v3==K(9);if(c){goto l58;}goto l57;
l58:;STORE(v1,s[10]+((i)(u)106ull>>1));goto l59;
l57:;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(18)+11),2,21);goto l59;
l59:;r->x[0]=s[9];r->n=1;RETURN;
l40:;s[13]=s[13];goto l60;
l61:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,22);}{u a=s[9],b=s[13];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(19)+11),2,23);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(20)+11),2,24);{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,25);x=r->x[0];}}v1=x;s[13]=v1;goto l60;
l60:;{u a=s[13],b=s[11];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,26);x=r->x[0];}}c=x!=N;if(c){goto l62;}goto l63;
l63:;goto l64;
l62:;goto l61;
l64:;r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,27);stuck();}stuck();}
u f5889(run*r,u at){enum{base=5889};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->n<=1?N:r->x[1];(void)(r->n<<1);s[11]=(u)0x29;s[12]=(u)0x29;s[13]=s[8];c=(i)(u)4ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12];s[14]=t0;s[15]=t1;s[16]=t2;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[15]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[14]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[15];goto l11;
l11:;{u t0=s[16],t1=v2;v1=t0;v2=t1;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v1=(u)0x29;c=s[16]==v1;if(c){goto l15;}goto l16;
l15:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l17;
l16:;v1=s[16];goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[16];goto l18;
l18:;{u t0=v1,t1=s[15];v1=t0;v2=t1;}goto l12;
l12:;v3=s[14]+(u)4ull;c=(i)v3<(i)s[13];if(c){goto l19;}goto l20;
l19:;goto l21;
l20:;goto l22;
l21:;{u t0=v3,t1=v2,t2=v1;s[14]=t0;s[15]=t1;s[16]=t2;}goto l6;
l22:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l23;
l2:;{u t0=s[11],t1=s[12];v3=t0;v1=t1;}goto l23;
l23:;v2=(u)0x29;c=v3==v2;if(c){goto l24;}goto l25;
l24:;v3=(u)0ull;goto l26;
l25:;v3=v3;goto l26;
l26:;v2=(u)0x29;c=v1==v2;if(c){goto l27;}goto l28;
l27:;v1=N;goto l29;
l28:;v1=v1;goto l29;
l29:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=K(3);r->x[3]=v3;r->x[4]=K(4);r->x[5]=v1;CALL(M(K(7)+11),6,6);r->x[0]=s[10];CALL(M(K(8)+11),1,7);r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f5898(run*r,u at){enum{base=5898};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=(u)2569ull;r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f5901(run*r,u at){enum{base=5901};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;c=v1==(u)0ull;if(c){goto l9;}goto l10;
l9:;r->x[0]=N;r->n=1;RETURN;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f5907(run*r,u at){enum{base=5907};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;if(v1!=N){goto l9;}goto l10;
l9:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}}CALL(r->f,0,5);goto l11;
l10:;goto l11;
l11:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f5914(run*r,u at){enum{base=5914};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5916(run*r,u at){enum{base=5916};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f5918(run*r,u at){enum{base=5918};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f5920(run*r,u at){enum{base=5920};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;if(s[1]!=N){goto l7;}goto l8;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l10;
l11:;STORE(N,s[0]+((i)(u)122ull>>1));goto l12;
l10:;r->x[0]=N;r->x[1]=s[0];CALL(M(K(2)+11),2,3);goto l12;
l12:;r->x[0]=s[1];r->n=1;RETURN;
l8:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l18;
l18:;if(v1!=N){goto l19;}goto l20;
l19:;v1=v1;goto l21;
l20:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l21;
l21:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f5929(run*r,u at){enum{base=5929};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];s[0]=r->x[2];if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;CALL(M(K(2)+11),3,1);RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5932(run*r,u at){enum{base=5932};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==0){goto l1;}if(r->n==1){v2=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v2=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v2=t0;v1=t1;v3=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3;v1=t0;s[0]=t1;s[1]=t2;}goto l5;}goto bad;
l1:;v2=N;goto l2;
l2:;{u t0=v2,t1=T;v2=t0;v1=t1;}goto l3;
l3:;{u t0=v2,t1=v1,t2=N;v2=t0;v1=t1;v3=t2;}goto l4;
l4:;{u t0=v2,t1=v1,t2=v3;v1=t0;s[0]=t1;s[1]=t2;}goto l5;
l5:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=v1;r->n=1;RETURN;
l7:;r->x[0]=s[2];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f5936(run*r,u at){enum{base=5936};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l3;}goto l4;
l3:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(1);if(c){goto l5;}goto l4;
l5:;STORE(s[0],v1+((i)(u)122ull>>1));goto l6;
l4:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(2)+11),2,2);goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f5940(run*r,u at){enum{base=5940};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(r->n==0){goto l1;}if(r->n==1){v3=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v3=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v3=t0;v1=t1;v2=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3,t3=v4;s[0]=t0;s[1]=t1;s[2]=t2;s[3]=t3;}goto l5;}goto bad;
l1:;v3=N;goto l2;
l2:;{u t0=v3,t1=T;v3=t0;v1=t1;}goto l3;
l3:;{u t0=v3,t1=v1,t2=N;v3=t0;v1=t1;v2=t2;}goto l4;
l4:;{u t0=v3,t1=v1,t2=v2,t3=N;s[0]=t0;s[1]=t1;s[2]=t2;s[3]=t3;}goto l5;
l5:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];JUMP(M(K(1)+11),4);
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f5943(run*r,u at){enum{base=5943};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;if(v1!=N){goto l9;}goto l10;
l9:;v1=T;goto l11;
l10:;v1=N;goto l11;
l11:;if(v1!=N){goto l12;}goto l13;
l12:;r->x[0]=v1;r->n=1;RETURN;
l13:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l14;}goto l15;
l14:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l18;
l17:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l18;
l18:;v1=v1;goto l19;
l15:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l19;
l19:;if(v1!=N){goto l20;}goto l21;
l20:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l22;}goto l23;
l22:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l24;}goto l25;
l24:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l26;
l25:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l26;
l26:;v1=v1;goto l27;
l23:;r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];v1=v1;goto l27;
l27:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,8);stuck();}}JUMP(r->f,0);
l21:;r->x[0]=s[0];CALL(M(K(6)+11),1,9);v1=r->x[0];if(v1!=N){goto l28;}goto l29;
l28:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(7)+11),2,10);r->x[0]=T;r->n=1;RETURN;
l29:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f5955(run*r,u at){enum{base=5955};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5957(run*r,u at){enum{base=5957};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(r->n==0){goto l1;}if(r->n==1){v3=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v3=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v3=t0;v1=t1;v2=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3,t3=v4;v1=t0;v3=t1;v2=t2;v4=t3;}goto l5;}if(r->n==5){{u t0=v1,t1=v2,t2=v3,t3=v4;s[0]=t0;v2=t1;s[1]=t2;s[2]=t3;}goto l6;}goto bad;
l1:;v3=N;goto l2;
l2:;{u t0=v3,t1=N;v3=t0;v1=t1;}goto l3;
l3:;{u t0=v3,t1=v1,t2=T;v3=t0;v1=t1;v2=t2;}goto l4;
l4:;{u t0=v3,t1=v1,t2=v2,t3=N;v1=t0;v3=t1;v2=t2;v4=t3;}goto l5;
l5:;{u t0=v1,t1=v3,t2=v2,t3=v4;s[0]=t0;v2=t1;s[1]=t2;s[2]=t3;}goto l6;
l6:;r->x[0]=v2;CALL(M(K(0)+11),1,1);s[3]=r->x[0];goto l7;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}r->x[0]=s[3];CALL(M(K(2)+11),1,3);s[4]=r->x[0];if(s[4]!=N){goto l8;}goto l9;
l9:;r->x[0]=s[3];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(3)+11),3);
l8:;if(s[0]!=N){goto l10;}goto l11;
l10:;c=s[0]==T;if(c){goto l12;}goto l13;
l12:;r->x[0]=s[4];CALL(M(K(4)+11),1,4);v2=r->x[0];if(v2!=N){goto l14;}goto l15;
l14:;v2=N;goto l16;
l15:;v2=T;goto l16;
l16:;v2=v2;goto l17;
l13:;r->x[0]=s[4];r->x[1]=s[0];CALL(M(K(5)+11),2,5);v2=r->x[0];v2=v2;goto l17;
l17:;if(v2!=N){goto l11;}goto l18;
l11:;r->x[0]=s[4];r->x[1]=s[3];CALL(M(K(6)+11),2,6);r->x[0]=s[4];r->n=1;RETURN;
l18:;goto l19;
l19:;goto l20;
l20:;goto l7;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f5965(run*r,u at){enum{base=5965};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==0){goto l1;}if(r->n==1){v2=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v2=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v2=t0;v1=t1;v3=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3;v1=t0;s[0]=t1;s[1]=t2;}goto l5;}goto bad;
l1:;v2=N;goto l2;
l2:;{u t0=v2,t1=T;v2=t0;v1=t1;}goto l3;
l3:;{u t0=v2,t1=v1,t2=N;v2=t0;v1=t1;v3=t2;}goto l4;
l4:;{u t0=v2,t1=v1,t2=v3;v1=t0;s[0]=t1;s[1]=t2;}goto l5;
l5:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];s[3]=N;goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}r->x[0]=s[2];CALL(M(K(2)+11),1,3);s[4]=r->x[0];if(s[4]!=N){goto l7;}goto l8;
l8:;if(s[3]!=N){goto l9;}goto l10;
l9:;r->x[0]=s[3];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,5);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l10:;r->x[0]=s[2];r->x[1]=s[0];r->x[2]=s[1];CALL(M(K(6)+11),3,6);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l7:;c=s[4]==(u)2569ull;if(c){goto l11;}goto l12;
l11:;r->x[0]=s[3];CALL(M(K(3)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,8);v1=r->x[0];r->x[0]=v1;r->x[1]=N;r->n=2;RETURN;
l12:;l13:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,9);goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=s[3];v1=x+1;goto l14;
l14:;goto l15;
l15:;s[3]=v1;goto l6;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f5976(run*r,u at){enum{base=5976};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}if(r->n==3){{u t0=v1,t1=v2;s[1]=t0;s[2]=t1;}goto l3;}goto bad;
l1:;v1=T;goto l2;
l2:;{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l3;
l3:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l8;
l8:;v1=v1;goto l9;
l5:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l9;
l9:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}CALL(r->f,0,4);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=v1;r->n=1;RETURN;
l11:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f5982(run*r,u at){enum{base=5982};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}r->x[0]=s[0];CALL(r->f,1,4);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f5988(run*r,u at){enum{base=5988};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=s[8];c=(i)(u)4ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12];s[14]=t0;s[15]=t1;s[16]=t2;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[15]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[14]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[15];goto l11;
l11:;{u t0=s[16],t1=v2;v1=t0;v2=t1;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v1=(u)0x29;c=s[16]==v1;if(c){goto l15;}goto l16;
l15:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l17;
l16:;v1=s[16];goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[16];goto l18;
l18:;{u t0=v1,t1=s[15];v1=t0;v2=t1;}goto l12;
l12:;v3=s[14]+(u)4ull;c=(i)v3<(i)s[13];if(c){goto l19;}goto l20;
l19:;goto l21;
l20:;goto l22;
l21:;{u t0=v3,t1=v2,t2=v1;s[14]=t0;s[15]=t1;s[16]=t2;}goto l6;
l22:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l23;
l2:;{u t0=s[11],t1=s[12];v3=t0;v1=t1;}goto l23;
l23:;v2=(u)0x29;c=v3==v2;if(c){goto l24;}goto l25;
l24:;s[13]=(u)0ull;goto l26;
l25:;s[13]=v3;goto l26;
l26:;v3=(u)0x29;c=v1==v3;if(c){goto l27;}goto l28;
l27:;v1=N;goto l29;
l28:;v1=v1;goto l29;
l29:;if(v1!=N){goto l30;}goto l31;
l30:;s[11]=v1;goto l32;
l31:;r->x[0]=s[9];CALL(M(K(7)+11),1,6);v1=r->x[0];s[11]=v1;goto l32;
l32:;s[13]=s[13];goto l33;
l33:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,7);}{u a=s[13],b=s[11];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l34;}goto l35;
l35:;r->x[0]=s[13];r->n=1;RETURN;
l34:;goto l36;
l36:;r->x[0]=s[10];CALL(M(K(9)+11),1,9);v1=r->x[0];if(v1!=N){goto l37;}goto l38;
l37:;v3=M(K(10)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,10);stuck();}}r->x[0]=v1;r->x[1]=s[9];r->x[2]=s[13];CALL(r->f,3,11);goto l39;
l38:;r->x[0]=s[13];r->n=1;RETURN;
l39:;{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,12);x=r->x[0];}}v1=x;s[13]=v1;goto l33;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,13);stuck();}stuck();}
u f6002(run*r,u at){enum{base=6002};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=s[8];c=(i)(u)4ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)4ull,t1=s[11],t2=s[12];s[14]=t0;s[15]=t1;s[16]=t2;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[15]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[14]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[15];goto l11;
l11:;{u t0=s[16],t1=v2;v1=t0;v2=t1;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v1=(u)0x29;c=s[16]==v1;if(c){goto l15;}goto l16;
l15:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l17;
l16:;v1=s[16];goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[16];goto l18;
l18:;{u t0=v1,t1=s[15];v1=t0;v2=t1;}goto l12;
l12:;v3=s[14]+(u)4ull;c=(i)v3<(i)s[13];if(c){goto l19;}goto l20;
l19:;goto l21;
l20:;goto l22;
l21:;{u t0=v3,t1=v2,t2=v1;s[14]=t0;s[15]=t1;s[16]=t2;}goto l6;
l22:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l23;
l2:;{u t0=s[11],t1=s[12];v3=t0;v1=t1;}goto l23;
l23:;v2=(u)0x29;c=v3==v2;if(c){goto l24;}goto l25;
l24:;v3=(u)0ull;goto l26;
l25:;v3=v3;goto l26;
l26:;v2=(u)0x29;c=v1==v2;if(c){goto l27;}goto l28;
l27:;v1=N;goto l29;
l28:;v1=v1;goto l29;
l29:;l30:x=r->room+48;if(x>BLOCK(2)){s[11]=v1;s[13]=v3;r->x[0]=(u)96ull;CALL(M(K(7)+11),1,6);v1=s[11];v3=s[13];goto l30;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[12]=x+7;r->x[0]=s[9];r->x[1]=v3;r->x[2]=v1;CALL(M(K(9)+11),3,7);v1=r->x[0];r->x[0]=N;r->x[1]=s[12];r->x[2]=v1;CALL(M(K(10)+11),3,8);r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f6012(run*r,u at){enum{base=6012};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];c=(s[1]&255)==9;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(0)+11),2);
l2:;v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6014(run*r,u at){enum{base=6014};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=s[8];c=(i)(u)2ull<(i)s[11];if(c){goto l1;}goto l2;
l1:;v1=s[11]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10];s[12]=t0;s[13]=t1;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[12]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=(u)0x29;c=s[13]==v1;if(c){goto l9;}goto l10;
l9:;v1=s[12]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l11;
l10:;v1=s[13];goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[13];goto l12;
l12:;v2=s[12]+(u)4ull;c=(i)v2<(i)s[11];if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;goto l16;
l15:;{u t0=v2,t1=v1;s[12]=t0;s[13]=t1;}goto l6;
l16:;v2=v1;goto l17;
l2:;v2=s[10];goto l17;
l17:;v1=(u)0x29;c=v2==v1;if(c){goto l18;}goto l19;
l18:;goto l20;
l19:;goto l20;
l20:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l21;}goto l22;
l21:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l23;}goto l24;
l23:;v2=M(s[9]+((i)(u)138ull>>1));v2=v2;goto l25;
l24:;r->x[0]=s[9];CALL(M(K(7)+11),1,6);v2=r->x[0];v2=v2;goto l25;
l25:;v2=v2;goto l26;
l22:;r->x[0]=s[9];CALL(M(K(7)+11),1,7);v2=r->x[0];v2=v2;goto l26;
l26:;if(v2!=N){goto l27;}goto l28;
l27:;r->x[0]=s[9];CALL(M(K(8)+11),1,8);v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l29;}goto l30;
l29:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l31;}goto l32;
l31:;v2=M(s[9]+((i)(u)74ull>>1));v2=v2;goto l33;
l32:;r->x[0]=s[9];CALL(M(K(9)+11),1,9);v2=r->x[0];v2=v2;goto l33;
l33:;v2=v2;goto l34;
l30:;r->x[0]=s[9];CALL(M(K(9)+11),1,10);v2=r->x[0];v2=v2;goto l34;
l34:;if(v2!=N){goto l35;}goto l36;
l35:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l37;}goto l38;
l37:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l39;}goto l40;
l39:;v2=M(s[9]+((i)(u)74ull>>1));v2=v2;goto l41;
l40:;r->x[0]=s[9];CALL(M(K(9)+11),1,11);v2=r->x[0];v2=v2;goto l41;
l41:;v2=v2;goto l42;
l38:;r->x[0]=s[9];CALL(M(K(9)+11),1,12);v2=r->x[0];v2=v2;goto l42;
l42:;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,13);stuck();}}CALL(r->f,0,14);goto l43;
l36:;goto l43;
l43:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l44;}goto l45;
l44:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l46;}goto l45;
l46:;STORE(N,s[9]+((i)(u)138ull>>1));goto l47;
l45:;r->x[0]=N;r->x[1]=s[9];CALL(M(K(12)+11),2,15);goto l47;
l47:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l48;}goto l49;
l48:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l50;}goto l49;
l50:;STORE(N,s[9]+((i)(u)26ull>>1));goto l51;
l49:;r->x[0]=N;r->x[1]=s[9];CALL(M(K(13)+11),2,16);goto l51;
l51:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l52;}goto l53;
l52:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l54;}goto l53;
l54:;STORE(N,s[9]+((i)(u)42ull>>1));goto l55;
l53:;r->x[0]=N;r->x[1]=s[9];CALL(M(K(14)+11),2,17);goto l55;
l55:;r->x[0]=T;r->n=1;RETURN;
l28:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,18);stuck();}stuck();}
u f6033(run*r,u at){enum{base=6033};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=(u)0x29;s[10]=s[8];c=(i)(u)0ull<(i)s[10];if(c){goto l1;}goto l2;
l1:;v1=s[10]-(u)0ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)0ull,t1=s[9];s[11]=t0;s[12]=t1;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[11]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=(u)0x29;c=s[12]==v1;if(c){goto l9;}goto l10;
l9:;v1=s[11]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l11;
l10:;v1=s[12];goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[12];goto l12;
l12:;v2=s[11]+(u)4ull;c=(i)v2<(i)s[10];if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;goto l16;
l15:;{u t0=v2,t1=v1;s[11]=t0;s[12]=t1;}goto l6;
l16:;v2=v1;goto l17;
l2:;v2=s[9];goto l17;
l17:;v1=(u)0x29;c=v2==v1;if(c){goto l18;}goto l19;
l18:;goto l20;
l19:;goto l20;
l20:;l21:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,6);goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[9]=x+1;l22:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,7);goto l22;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=N;r->x[3]=N;r->x[4]=N;CALL(M(K(8)+11),5,8);s[10]=r->x[0];l23:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,9);goto l23;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l26;}goto l25;
l26:;STORE(v2,s[10]+((i)(u)154ull>>1));goto l27;
l25:;r->x[0]=v2;r->x[1]=s[10];CALL(M(K(11)+11),2,10);goto l27;
l27:;r->x[0]=s[10];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f6045(run*r,u at){enum{base=6045};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v4=x+1;v3=M(v1+33);STORE(v4,v3-1);r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6048(run*r,u at){enum{base=6048};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];v2=M(s[0]+33);STORE(N,v2-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6051(run*r,u at){enum{base=6051};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}CALL(r->f,0,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(4);JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f6057(run*r,u at){enum{base=6057};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}if(r->n==3){{u t0=v1,t1=v2;s[1]=t0;v1=t1;}goto l3;}goto bad;
l1:;v1=(u)0ull;goto l2;
l2:;{u t0=v1,t1=N;s[1]=t0;v1=t1;}goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l6:;l7:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[2];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=N;v2=x+1;l8:x=r->room+64;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,3);v1=s[2];v2=s[3];goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[7]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->x[1]=N;r->x[2]=N;r->x[3]=N;r->x[4]=N;JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6062(run*r,u at){enum{base=6062};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2-1);v3=M(v1+41);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1+49);v3=M(v1+33);v3=M(v3-1);{u a=v2,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v1=M(v1+33);STORE(v3,v1-1);r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f6067(run*r,u at){enum{base=6067};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[9]=v1;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);v1=s[9];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[9]=v1;s[10]=v2;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,3);v1=s[9];v2=s[10];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=v3;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6072(run*r,u at){enum{base=6072};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[2]=M(s[1]+7);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,4);s[1]=s[2];goto l1;
l1:;if(s[1]!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f6078(run*r,u at){enum{base=6078};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);s[0]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[1]=M(s[0]+7);r->x[0]=v1;CALL(M(K(3)+11),1,4);s[0]=s[1];goto l1;
l1:;if(s[0]!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f6084(run*r,u at){enum{base=6084};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[2]=v3;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v2=s[1];v3=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l3:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;s[2]=v3;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,3);v2=s[1];v1=s[0];v3=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v3;r->x[1]=v1;r->x[2]=v4;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6089(run*r,u at){enum{base=6089};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6091(run*r,u at){enum{base=6091};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6093(run*r,u at){enum{base=6093};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6095(run*r,u at){enum{base=6095};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,1);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v1;o[6]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[2]=v3;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v2=s[1];v3=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l3:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;s[2]=v3;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,3);v2=s[1];v1=s[0];v3=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v3;r->x[1]=v1;r->x[2]=v4;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6100(run*r,u at){enum{base=6100};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+41);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,2);goto l3;
l2:;goto l3;
l3:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f6104(run*r,u at){enum{base=6104};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6106(run*r,u at){enum{base=6106};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6108(run*r,u at){enum{base=6108};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[9];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l2:x=r->room+48;if(x>BLOCK(2)){s[10]=v2;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,3);v2=s[10];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=N;r->x[2]=N;r->x[3]=N;r->x[4]=N;JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6113(run*r,u at){enum{base=6113};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;goto l4;
l4:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=v1;r->n=1;RETURN;
l6:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}(void)(M(v1-1));if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(v1+7);v2=M(s[0]+33);STORE(v1,v2-1);goto l7;
l7:;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f6120(run*r,u at){enum{base=6120};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v1=s[0];v2=s[1];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l3:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;s[2]=v3;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,3);v1=s[0];v3=s[2];v2=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v2;r->x[1]=v3;r->x[2]=v4;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6125(run*r,u at){enum{base=6125};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6128(run*r,u at){enum{base=6128};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6131(run*r,u at){enum{base=6131};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6134(run*r,u at){enum{base=6134};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)20ull;r->x[1]=(u)1028ull;CALL(M(K(0)+11),2,1);v1=r->x[0];v1=v1|((i)(u)10ull>>1);STORE((u)8192ull,v1+((i)(u)6ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6137(run*r,u at){enum{base=6137};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i,i,i))((u*)BLOCK(5))[59])((i)v1>>1,(i)v2>>1,(i)v3>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,2);stuck();}stuck();}
u f6140(run*r,u at){enum{base=6140};u v1,v2,v3,v4;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v2=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[2];v2=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v3=x+1;l3:x=r->room+80;if(x>BLOCK(2)){s[2]=v1;s[4]=v3;s[3]=v2;r->x[0]=(u)160ull;CALL(M(K(1)+11),1,4);v1=s[2];v3=s[4];v2=s[3];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)659723ull;o[5]=v2;o[6]=v3;o[7]=s[1];o[8]=s[0];o[9]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;l4:x=r->room+64;if(x>BLOCK(2)){s[4]=v3;s[3]=v2;s[5]=v4;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,5);v3=s[4];v2=s[3];v4=s[5];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=v2;o[6]=v3;o[7]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v4;r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f6147(run*r,u at){enum{base=6147};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);v2=M(v2-1);c=v1==v2;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+49);if(v1!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);goto l5;
l4:;goto l5;
l5:;v1=M(s[0]+33);STORE((u)0ull,v1-1);v1=M(s[0]+57);v2=M(s[0]+65);v2=v2&~(u)15;v2=v2+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i,i,i))((u*)BLOCK(5))[1])((i)v1>>1,(i)v2>>1,(i)(u)8192ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];v2=M(s[0]+41);STORE(v1,v2-1);goto l6;
l2:;goto l6;
l6:;v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);v2=M(v2-1);c=(i)v1<(i)v2;if(c){goto l7;}goto l8;
l7:;v2=v1+(u)2ull;v3=M(s[0]+33);STORE(v2,v3-1);v2=M(s[0]+65);v1=(u)22ull+v1;v2=(u)*(volatile uint8_t*)(v2+((i)v1>>1))<<1;r->x[0]=v2;r->n=1;RETURN;
l8:;v2=M(s[0]+33);STORE((u)0ull,v2-1);v2=M(s[0]+41);STORE((u)0ull,v2-1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f6152(run*r,u at){enum{base=6152};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;if(v1!=N){goto l3;}goto l4;
l3:;v2=M(s[0]+33);STORE((u)0ull,v2-1);v2=M(s[0]+41);STORE((u)0ull,v2-1);v2=M(s[0]+49);r->x[0]=v2;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
l4:;v1=M(s[0]+49);r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,1);v1=r->x[0];v2=M(s[0]+41);v2=M(v2-1);v3=M(s[0]+33);v3=M(v3-1);{u a=v2,b=v3;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f6157(run*r,u at){enum{base=6157};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v2=x+1;l2:x=r->room+64;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,3);v1=s[1];v2=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=s[0];o[7]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l3:x=r->room+64;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;s[3]=v3;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,4);v1=s[1];v2=s[2];v3=s[3];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=v2;o[6]=v3;o[7]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;l4:x=r->room+64;if(x>BLOCK(2)){s[2]=v2;s[3]=v3;s[4]=v4;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,5);v2=s[2];v3=s[3];v4=s[4];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)528651ull;o[5]=v3;o[6]=s[0];o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v4;r->x[1]=v3;r->x[2]=v1;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f6164(run*r,u at){enum{base=6164};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;s[1]=(u)0ull;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+33);v1=M(v1-1);c=s[1]==v1;if(c){goto l2;}goto l3;
l2:;goto l4;
l3:;goto l5;
l5:;v1=M(s[0]+41);v2=M(s[0]+49);v2=v2&~(u)15;v2=v2+((i)(u)32ull>>1);v2=v2+((i)s[1]>>1);v3=M(s[0]+33);v3=M(v3-1);v3=v3-s[1];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(2);y=((i(*)(i,i,i))((u*)BLOCK(5))[0])((i)v1>>1,(i)v2>>1,(i)v3>>1);r->x[0]=(u)y<<1;r->n=1;}v2=r->x[0];c=(i)v2<(i)(u)2ull;if(c){goto l6;}goto l7;
l6:;goto l4;
l7:;v2=s[1]+v2;goto l8;
l8:;s[1]=v2;goto l1;
l4:;v2=M(s[0]+33);STORE((u)0ull,v2-1);r->x[0]=(u)0ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,3);stuck();}stuck();}
u f6168(run*r,u at){enum{base=6168};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);s[2]=M(v1-1);c=(i)(u)8190ull<(i)s[2];if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=(u)0ull;goto l3;
l2:;v1=s[2];goto l3;
l3:;v2=M(s[0]+49);v3=(u)22ull+v1;*(volatile uint8_t*)(v2+((i)v3>>1))=((i)s[1]>>1);v2=v1+(u)2ull;v1=M(s[0]+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f6172(run*r,u at){enum{base=6172};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;if(s[1]!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=M(s[0]+41);r->x[0]=v1;r->x[1]=s[1];r->x[2]=(u)0ull;JUMP(M(K(2)+11),3);
l4:;v1=M(s[0]+41);r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=(u)2ull;CALL(M(K(2)+11),3,3);v1=r->x[0];v2=M(s[0]+49);v2=M(v2-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f6178(run*r,u at){enum{base=6178};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6181(run*r,u at){enum{base=6181};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);s[1]=r->x[0];v1=M(s[0]+33);l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,3);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;if(s[1]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;c=(i)s[1]<(i)(u)256ull;if(c){goto l4;}goto l5;
l4:;v1=s[1]<<7|9;r->x[0]=v1;r->n=1;RETURN;
l5:;c=(i)s[1]<(i)(u)388ull;if(c){goto l6;}goto l7;
l6:;v1=(u)131066ull<<7|9;r->x[0]=v1;r->n=1;RETURN;
l7:;c=(i)s[1]<(i)(u)448ull;if(c){goto l8;}goto l9;
l8:;v1=s[1]&(u)62ull;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}}r->x[0]=v1;r->x[1]=(u)2ull;CALL(r->f,2,5);v1=r->x[0];v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
l9:;c=(i)s[1]<(i)(u)480ull;if(c){goto l10;}goto l11;
l10:;v1=s[1]&(u)30ull;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}}r->x[0]=v1;r->x[1]=(u)4ull;CALL(r->f,2,7);v1=r->x[0];v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
l11:;v1=s[1]&(u)14ull;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}}r->x[0]=v1;r->x[1]=(u)6ull;CALL(r->f,2,9);v1=r->x[0];c=(i)(u)2228222ull<(i)v1;if(c){goto l12;}goto l13;
l12:;v1=(u)131066ull;goto l14;
l13:;v1=v1;goto l14;
l14:;v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,10);stuck();}stuck();}
u f6192(run*r,u at){enum{base=6192};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];{u t0=(u)0ull,t1=v1;s[2]=t0;s[3]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}s[4]=s[3]<<(((i)(u)12ull>>1)&63);v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}CALL(r->f,0,3);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=v1;goto l5;
l4:;v1=(u)126ull;goto l5;
l5:;v1=v1&(u)126ull;v1=s[4]|v1;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);v1=s[4];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[2]=t0;s[3]=t1;}goto l1;
l1:;{u a=s[2],b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=s[3];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f6199(run*r,u at){enum{base=6199};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6202(run*r,u at){enum{base=6202};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=M(s[0]+33);l1:x=r->room+64;if(x>BLOCK(2)){s[2]=v1;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,2);v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v1;o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;c=(i)s[1]<(i)(u)256ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}}r->x[0]=s[1];JUMP(r->f,1);
l3:;c=(i)s[1]<(i)(u)4096ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+33);v2=s[1]>>(((i)(u)12ull>>1)&63)&~(u)1;v2=(u)384ull|v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}}r->x[0]=v2;CALL(r->f,1,5);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}}r->x[0]=(u)0ull;JUMP(r->f,1);
l5:;c=(i)s[1]<(i)(u)131072ull;if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+33);v2=s[1]>>(((i)(u)24ull>>1)&63)&~(u)1;v2=(u)448ull|v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}}r->x[0]=v2;CALL(r->f,1,8);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}}r->x[0]=(u)12ull;CALL(r->f,1,10);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}}r->x[0]=(u)0ull;JUMP(r->f,1);
l7:;v1=M(s[0]+33);v2=s[1]>>(((i)(u)36ull>>1)&63)&~(u)1;v2=(u)480ull|v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}}r->x[0]=v2;CALL(r->f,1,13);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,14);stuck();}}r->x[0]=(u)24ull;CALL(r->f,1,15);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,16);stuck();}}r->x[0]=(u)12ull;CALL(r->f,1,17);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,18);stuck();}}r->x[0]=(u)0ull;JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,19);stuck();}stuck();}
u f6222(run*r,u at){enum{base=6222};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v1=M(v1+41);v2=v1>>(((i)v2>>1)&63)&~(u)1;v2=v2&(u)126ull;v2=(u)256ull|v2;r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v2;JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6225(run*r,u at){enum{base=6225};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;l2:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=N;r->x[1]=v1;r->x[2]=s[0];CALL(M(K(3)+11),3,4);v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[0]=r->x[0];v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(6)+11),1,7);v1=r->x[0];{u t0=v1,t1=(u)0ull;v1=t0;v2=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){s[1]=v1;s[2]=v2;CALL(M(K(7)+11),0,8);v1=s[1];v2=s[2];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,10);stuck();}v4=M(v1+7);v5=(u)22ull+v2;*(volatile uint8_t*)(s[0]+((i)v5>>1))=((i)v3>>1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,11);v4=s[3];x=r->x[0];}}v3=x;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l3;
l3:;if(v1!=N){goto l5;}goto l6;
l6:;goto l7;
l5:;goto l4;
l7:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,12);stuck();}stuck();}
u f6238(run*r,u at){enum{base=6238};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v4=x+1;v3=M(v1+33);STORE(v4,v3-1);r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6241(run*r,u at){enum{base=6241};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=(u)2ull;CALL(M(K(0)+11),1,1);v1=r->x[0];s[0]=(r->n>1?r->x[1]:N);r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=N;r->x[1]=v1;r->x[2]=s[0];r->x[3]=N;r->x[4]=K(2);CALL(M(K(3)+11),5,3);s[1]=r->x[0];l1:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(4)+11),1,4);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)528651ull;o[5]=s[0];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(7)+11),1,6);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l4;}goto l3;
l4:;STORE(v1,s[1]+((i)(u)26ull>>1));goto l5;
l3:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(9)+11),2,7);goto l5;
l5:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f6250(run*r,u at){enum{base=6250};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=M(s[0]+41);v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l3;}goto l2;
l3:;STORE((u)0ull,v1+((i)(u)106ull>>1));r->x[0]=(u)0ull;r->n=1;RETURN;
l2:;r->x[0]=(u)0ull;r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f6254(run*r,u at){enum{base=6254};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6257(run*r,u at){enum{base=6257};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6260(run*r,u at){enum{base=6260};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6262(run*r,u at){enum{base=6262};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6264(run*r,u at){enum{base=6264};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)2ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6267(run*r,u at){enum{base=6267};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(2);r->x[1]=s[1];CALL(M(K(3)+11),2,2);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(5)+11),1,3);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(6)+11),2);
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f6275(run*r,u at){enum{base=6275};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(1)+11),1,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l12;
l12:;if(v1!=N){goto l13;}goto l14;
l13:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1;goto l20;
l20:;r->x[0]=v1;JUMP(M(K(6)+11),1);
l14:;r->x[0]=K(7);r->x[1]=s[0];CALL(M(K(8)+11),2,8);RETURN;
l6:;r->x[0]=s[0];r->x[1]=K(6);JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f6285(run*r,u at){enum{base=6285};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6287(run*r,u at){enum{base=6287};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6290(run*r,u at){enum{base=6290};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];(void)(r->n<<1);s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=s[8];c=(i)(u)6ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)6ull,t1=s[10],t2=s[11],t3=s[12];s[14]=t0;s[15]=t1;s[16]=t2;s[17]=t3;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[15]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[14]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[15];goto l11;
l11:;{u t0=s[17],t1=s[16],t2=v2;v1=t0;v2=t1;v3=t2;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[16]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[14]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[16];goto l17;
l17:;{u t0=s[17],t1=v2;v1=t0;v2=t1;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v1=(u)0x29;c=s[17]==v1;if(c){goto l21;}goto l22;
l21:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l23;
l22:;v1=s[17];goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[17];goto l24;
l24:;{u t0=v1,t1=s[16];v1=t0;v2=t1;}goto l18;
l18:;{u t0=v1,t1=v2,t2=s[15];v1=t0;v2=t1;v3=t2;}goto l12;
l12:;v4=s[14]+(u)4ull;c=(i)v4<(i)s[13];if(c){goto l25;}goto l26;
l25:;goto l27;
l26:;goto l28;
l27:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[14]=t0;s[15]=t1;s[16]=t2;s[17]=t3;}goto l6;
l28:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l29;
l2:;{u t0=s[10],t1=s[11],t2=s[12];v4=t0;v2=t1;v1=t2;}goto l29;
l29:;v3=(u)0x29;c=v4==v3;if(c){goto l30;}goto l31;
l30:;s[13]=(u)0ull;goto l32;
l31:;s[13]=v4;goto l32;
l32:;v4=(u)0x29;c=v2==v4;if(c){goto l33;}goto l34;
l33:;s[11]=N;goto l35;
l34:;s[11]=v2;goto l35;
l35:;v2=(u)0x29;c=v1==v2;if(c){goto l36;}goto l37;
l36:;goto l38;
l37:;goto l38;
l38:;{u a=s[9];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(8)+11),1,6);x=r->x[0];}}c=x!=N;if(c){goto l39;}goto l40;
l39:;r->x[0]=s[9];r->x[1]=s[13];r->x[2]=s[11];CALL(M(K(9)+11),3,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(10)+11),1,8);s[10]=r->x[0];if(s[11]!=N){goto l41;}goto l42;
l41:;v1=s[11];goto l43;
l42:;r->x[0]=s[9];CALL(M(K(11)+11),1,9);v1=r->x[0];v1=v1;goto l43;
l43:;r->x[0]=s[10];r->x[1]=v1;r->n=2;RETURN;
l40:;r->x[0]=s[9];CALL(M(K(10)+11),1,10);v1=r->x[0];r->x[0]=v1;r->x[1]=s[13];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f6302(run*r,u at){enum{base=6302};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=(u)12041ull;r->x[1]=s[0];r->x[2]=K(1);r->x[3]=T;CALL(M(K(2)+11),4,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v1=x;s[1]=v1;goto l3;
l2:;s[1]=(u)0ull;goto l3;
l3:;r->x[0]=(u)11785ull;r->x[1]=s[0];r->x[2]=K(1);r->x[3]=T;r->x[4]=K(4);r->x[5]=s[1];CALL(M(K(2)+11),6,4);s[2]=r->x[0];if(s[2]!=N){goto l4;}goto l5;
l4:;{u a=s[2],b=s[1];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,7);v1=r->x[0];if(v1!=N){goto l5;}goto l7;
l5:;s[2]=N;goto l8;
l7:;s[2]=s[2];goto l8;
l8:;r->x[0]=s[0];r->x[1]=(u)0ull;r->x[2]=s[1];CALL(M(K(6)+11),3,8);s[3]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(6)+11),3,9);s[1]=r->x[0];if(s[2]!=N){goto l9;}goto l10;
l9:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(6)+11),2,11);v1=r->x[0];v1=v1;goto l11;
l10:;v1=N;goto l11;
l11:;r->x[0]=s[3];r->x[1]=s[1];r->x[2]=v1;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,12);stuck();}stuck();}
u f6315(run*r,u at){enum{base=6315};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(2);r->n=1;RETURN;
l4:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6318(run*r,u at){enum{base=6318};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;c=s[0]==K(0);if(c){goto l3;}goto l4;
l3:;r->x[0]=K(1);r->n=1;RETURN;
l4:;r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f6321(run*r,u at){enum{base=6321};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u t0=(u)0ull,t1=N;s[2]=t0;s[3]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];r->x[1]=s[1];r->x[2]=K(1);r->x[3]=s[2];CALL(M(K(2)+11),4,2);s[4]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=s[4];CALL(M(K(3)+11),3,3);v1=r->x[0];l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(4)+11),1,4);v1=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[5]=x+1;if(s[4]!=N){goto l3;}goto l4;
l3:;{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}s[2]=x;goto l5;
l4:;r->x[0]=s[5];JUMP(M(K(6)+11),1);
l5:;{u t0=s[2],t1=s[5];s[2]=t0;s[3]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f6328(run*r,u at){enum{base=6328};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=(u)12041ull;r->x[1]=s[0];CALL(M(K(2)+11),2,2);s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(5);CALL(M(K(1)+11),2,4);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;s[1]=K(6);goto l5;
l4:;s[1]=K(7);goto l5;
l5:;s[2]=K(8);s[3]=K(9);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(10);CALL(M(K(1)+11),2,6);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}v1=M(s[0]+7);v1=v1;goto l8;
l7:;v1=s[0];goto l8;
l8:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(11)+11),2,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(12)+11),2,9);v1=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(13)+11),1,10);v1=s[2];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,11);stuck();}stuck();}
u f6340(run*r,u at){enum{base=6340};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(2);r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(4);r->n=1;RETURN;
l4:;r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(1)+11),2,3);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=K(6);r->n=1;RETURN;
l6:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f6345(run*r,u at){enum{base=6345};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6348(run*r,u at){enum{base=6348};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(1)+11),1,1);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[0];r->x[3]=K(4);JUMP(M(K(5)+11),4);
l4:;c=s[0]==K(6);if(c){goto l5;}goto l6;
l5:;r->x[0]=K(7);r->n=1;RETURN;
l6:;s[1]=M(K(5)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,2);stuck();}v1=M(s[0]-1);c=v1==K(10);if(c){goto l7;}goto l8;
l7:;s[2]=K(11);goto l9;
l8:;s[2]=K(12);goto l9;
l9:;v1=K(13);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,3);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(14)+11),2,4);v1=r->x[0];((u*)(B+0x8000))[0]=K(2);((u*)(B+0x8000))[1]=s[2];x=v1;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(9)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(16)+11),0,6);stuck();}CALL(r->f0,r->n,7);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,8);stuck();}stuck();}
u f6357(run*r,u at){enum{base=6357};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==K(0);if(c){goto l1;}goto l2;
l1:;v1=K(1);goto l3;
l2:;c=v1==K(2);if(c){goto l4;}goto l5;
l4:;v1=K(3);goto l6;
l5:;c=v1==K(4);if(c){goto l7;}goto l8;
l8:;c=v1==K(5);if(c){goto l7;}goto l9;
l7:;v1=K(6);goto l10;
l9:;v1=v1;goto l10;
l10:;v1=v1;goto l6;
l6:;v1=v1;goto l3;
l3:;r->x[0]=v1;r->x[1]=K(7);JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,1);stuck();}stuck();}
u f6359(run*r,u at){enum{base=6359};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n<1)goto bad;s[1]=r->x[0];s[2]=r->n>1?r->x[1]:N;s[3]=r->n>2?r->x[2]:N;s[4]=r->n>3?r->x[3]:N;s[5]=r->n>4?r->x[4]:N;s[6]=r->n>5?r->x[5]:N;s[7]=r->n>6?r->x[6]:N;s[8]=r->n>7?r->x[7]:N;s[9]=r->n<<1;s[10]=r->x[0];s[11]=(u)0x29;s[12]=s[9];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[9];r->x[1]=2;r->x[2]=(u)(s+1);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[1+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=(u)0x29;c=s[14]==v1;if(c){goto l9;}goto l10;
l9:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[1+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l11;
l10:;v1=s[14];goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[9];r->x[1]=2;r->x[2]=(u)(s+1);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l12;
l12:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;goto l16;
l15:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l6;
l16:;v2=v1;goto l17;
l2:;v2=s[11];goto l17;
l17:;v1=(u)0x29;c=v2==v1;if(c){goto l18;}goto l19;
l18:;goto l20;
l19:;goto l20;
l20:;r->x[0]=s[10];CALL(M(K(6)+11),1,6);if(r->n>8){s[0]=r->more;CALL(M(K(7)+11),9,7);}else{CALL(M(K(8)+11),r->n,8);}v2=r->x[0];r->x[0]=(u)2ull;r->x[1]=v2;CALL(M(K(9)+11),2,9);s[10]=r->x[0];r->x[0]=s[10];r->x[1]=K(10);CALL(M(K(11)+11),2,10);v2=r->x[0];if(v2!=N){goto l21;}goto l22;
l21:;r->x[0]=N;r->n=1;RETURN;
l22:;r->x[0]=s[10];JUMP(M(K(12)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,11);stuck();}stuck();}
u f6371(run*r,u at){enum{base=6371};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n<1)goto bad;s[1]=r->x[0];s[2]=r->n>1?r->x[1]:N;s[3]=r->n>2?r->x[2]:N;s[4]=r->n>3?r->x[3]:N;s[5]=r->n>4?r->x[4]:N;s[6]=r->n>5?r->x[5]:N;s[7]=r->n>6?r->x[6]:N;s[8]=r->n>7?r->x[7]:N;s[9]=r->n<<1;s[10]=r->x[0];s[11]=(u)0x29;s[12]=s[9];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[9];r->x[1]=2;r->x[2]=(u)(s+1);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[1+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=(u)0x29;c=s[14]==v1;if(c){goto l9;}goto l10;
l9:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[1+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l11;
l10:;v1=s[14];goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[9];r->x[1]=2;r->x[2]=(u)(s+1);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l12;
l12:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;goto l16;
l15:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l6;
l16:;v2=v1;goto l17;
l2:;v2=s[11];goto l17;
l17:;v1=(u)0x29;c=v2==v1;if(c){goto l18;}goto l19;
l18:;goto l20;
l19:;goto l20;
l20:;r->x[0]=s[10];CALL(M(K(6)+11),1,6);if(r->n>8){s[0]=r->more;CALL(M(K(7)+11),9,7);}else{CALL(M(K(8)+11),r->n,8);}v2=r->x[0];r->x[0]=(u)4ull;r->x[1]=v2;CALL(M(K(9)+11),2,9);v2=r->x[0];r->x[0]=v2;JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f6382(run*r,u at){enum{base=6382};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=s[8];c=(i)(u)2ull<(i)s[11];if(c){goto l1;}goto l2;
l1:;v1=s[11]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10];s[12]=t0;s[13]=t1;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[12]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=(u)0x29;c=s[13]==v1;if(c){goto l9;}goto l10;
l9:;v1=s[12]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l11;
l10:;v1=s[13];goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[13];goto l12;
l12:;v2=s[12]+(u)4ull;c=(i)v2<(i)s[11];if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;goto l16;
l15:;{u t0=v2,t1=v1;s[12]=t0;s[13]=t1;}goto l6;
l16:;v2=v1;goto l17;
l2:;v2=s[10];goto l17;
l17:;v1=(u)0x29;c=v2==v1;if(c){goto l18;}goto l19;
l18:;goto l20;
l19:;goto l20;
l20:;r->x[0]=s[9];CALL(M(K(6)+11),1,6);v2=r->x[0];r->x[0]=v2;JUMP(M(K(7)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f6390(run*r,u at){enum{base=6390};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=s[8];c=(i)(u)2ull<(i)s[11];if(c){goto l1;}goto l2;
l1:;v1=s[11]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10];s[12]=t0;s[13]=t1;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[12]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=(u)0x29;c=s[13]==v1;if(c){goto l9;}goto l10;
l9:;v1=s[12]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l11;
l10:;v1=s[13];goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[13];goto l12;
l12:;v2=s[12]+(u)4ull;c=(i)v2<(i)s[11];if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;goto l16;
l15:;{u t0=v2,t1=v1;s[12]=t0;s[13]=t1;}goto l6;
l16:;v2=v1;goto l17;
l2:;v2=s[10];goto l17;
l17:;v1=(u)0x29;c=v2==v1;if(c){goto l18;}goto l19;
l18:;goto l20;
l19:;goto l20;
l20:;r->x[0]=s[9];CALL(M(K(6)+11),1,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f6398(run*r,u at){enum{base=6398};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=s[8];c=(i)(u)2ull<(i)s[11];if(c){goto l1;}goto l2;
l1:;v1=s[11]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10];s[12]=t0;s[13]=t1;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[12]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=(u)0x29;c=s[13]==v1;if(c){goto l9;}goto l10;
l9:;v1=s[12]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l11;
l10:;v1=s[13];goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[13];goto l12;
l12:;v2=s[12]+(u)4ull;c=(i)v2<(i)s[11];if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;goto l16;
l15:;{u t0=v2,t1=v1;s[12]=t0;s[13]=t1;}goto l6;
l16:;v2=v1;goto l17;
l2:;v2=s[10];goto l17;
l17:;v1=(u)0x29;c=v2==v1;if(c){goto l18;}goto l19;
l18:;goto l20;
l19:;goto l20;
l20:;r->x[0]=s[9];CALL(M(K(6)+11),1,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f6406(run*r,u at){enum{base=6406};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);r->x[0]=K(1);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6409(run*r,u at){enum{base=6409};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6412(run*r,u at){enum{base=6412};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);r->x[0]=K(1);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6415(run*r,u at){enum{base=6415};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6420(run*r,u at){enum{base=6420};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(v2!=N){goto l1;}goto l2;
l1:;v2=v2;goto l3;
l2:;v2=K(0);goto l3;
l3:;if(v3!=N){goto l4;}goto l5;
l4:;v4=K(1);goto l6;
l5:;v4=K(2);goto l6;
l6:;if(v3!=N){goto l7;}goto l8;
l7:;v3=v3;goto l9;
l8:;v3=K(3);goto l9;
l9:;r->x[0]=K(4);r->x[1]=v1;r->x[2]=v2;r->x[3]=v4;r->x[4]=v3;JUMP(M(K(5)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,1);stuck();}stuck();}
u f6422(run*r,u at){enum{base=6422};u v1,v2,v3,v4,v5,v6,v7,v8,v9;BEGIN(224)
ENTER(224);k=r->f;s[27]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=(u)0x29;s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=s[8];c=(i)(u)0ull<(i)s[17];if(c){goto l1;}goto l2;
l1:;v1=s[17]-(u)0ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)0ull,t1=s[9],t2=s[10],t3=s[11],t4=s[12],t5=s[13],t6=s[14],t7=s[15],t8=s[16];s[18]=t0;s[19]=t1;s[20]=t2;s[21]=t3;s[22]=t4;s[23]=t5;s[24]=t6;s[25]=t7;s[26]=t8;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[18]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[19]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[19];goto l11;
l11:;{u t0=s[26],t1=s[25],t2=s[24],t3=s[23],t4=s[22],t5=s[21],t6=s[20],t7=v2;v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[20]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[20];goto l17;
l17:;{u t0=s[26],t1=s[25],t2=s[24],t3=s[23],t4=s[22],t5=s[21],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[21]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[21];goto l23;
l23:;{u t0=s[26],t1=s[25],t2=s[24],t3=s[23],t4=s[22],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v2=(u)0x29;c=s[22]==v2;if(c){goto l27;}goto l28;
l27:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l29;
l28:;v2=s[22];goto l29;
l29:;{u t0=s[26],t1=s[25],t2=s[24],t3=s[23],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l30;
l26:;c=v1==K(7);if(c){goto l31;}goto l32;
l31:;v2=(u)0x29;c=s[23]==v2;if(c){goto l33;}goto l34;
l33:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l35;
l34:;v2=s[23];goto l35;
l35:;{u t0=s[26],t1=s[25],t2=s[24],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l36;
l32:;c=v1==K(8);if(c){goto l37;}goto l38;
l37:;v2=(u)0x29;c=s[24]==v2;if(c){goto l39;}goto l40;
l39:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l41;
l40:;v2=s[24];goto l41;
l41:;{u t0=s[26],t1=s[25],t2=v2;v1=t0;v2=t1;v3=t2;}goto l42;
l38:;c=v1==K(9);if(c){goto l43;}goto l44;
l43:;v2=(u)0x29;c=s[25]==v2;if(c){goto l45;}goto l46;
l45:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l47;
l46:;v2=s[25];goto l47;
l47:;{u t0=s[26],t1=v2;v1=t0;v2=t1;}goto l48;
l44:;c=v1==K(10);if(c){goto l49;}goto l50;
l49:;v1=(u)0x29;c=s[26]==v1;if(c){goto l51;}goto l52;
l51:;v1=s[18]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l53;
l52:;v1=s[26];goto l53;
l53:;v1=v1;goto l54;
l50:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(12)+11),2,5);v1=s[26];goto l54;
l54:;{u t0=v1,t1=s[25];v1=t0;v2=t1;}goto l48;
l48:;{u t0=v1,t1=v2,t2=s[24];v1=t0;v2=t1;v3=t2;}goto l42;
l42:;{u t0=v1,t1=v2,t2=v3,t3=s[23];v2=t0;v1=t1;v3=t2;v4=t3;}goto l36;
l36:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[22];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l30;
l30:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[21];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l24;
l24:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[20];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l18;
l18:;{u t0=v5,t1=v3,t2=v4,t3=v2,t4=v1,t5=v6,t6=v7,t7=s[19];v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l12;
l12:;v9=s[18]+(u)4ull;c=(i)v9<(i)s[17];if(c){goto l55;}goto l56;
l55:;goto l57;
l56:;goto l58;
l57:;{u t0=v9,t1=v8,t2=v7,t3=v1,t4=v4,t5=v5,t6=v3,t7=v2,t8=v6;s[18]=t0;s[19]=t1;s[20]=t2;s[21]=t3;s[22]=t4;s[23]=t5;s[24]=t6;s[25]=t7;s[26]=t8;}goto l6;
l58:;{u t0=v8,t1=v7,t2=v1,t3=v4,t4=v5,t5=v3,t6=v2,t7=v6;v9=t0;v7=t1;v4=t2;v3=t3;v6=t4;v2=t5;v5=t6;v1=t7;}goto l59;
l2:;{u t0=s[9],t1=s[10],t2=s[11],t3=s[12],t4=s[13],t5=s[14],t6=s[15],t7=s[16];v9=t0;v7=t1;v4=t2;v3=t3;v6=t4;v2=t5;v5=t6;v1=t7;}goto l59;
l59:;v8=(u)0x29;c=v9==v8;if(c){goto l60;}goto l61;
l60:;s[16]=N;goto l62;
l61:;s[16]=v9;goto l62;
l62:;v8=(u)0x29;c=v9==v8;if(c){goto l63;}goto l64;
l63:;s[14]=N;goto l65;
l64:;s[14]=T;goto l65;
l65:;v9=(u)0x29;c=v7==v9;if(c){goto l66;}goto l67;
l66:;s[12]=N;goto l68;
l67:;s[12]=v7;goto l68;
l68:;v9=(u)0x29;c=v7==v9;if(c){goto l69;}goto l70;
l69:;s[10]=N;goto l71;
l70:;s[10]=T;goto l71;
l71:;v7=(u)0x29;c=v4==v7;if(c){goto l72;}goto l73;
l72:;s[9]=N;goto l74;
l73:;s[9]=v4;goto l74;
l74:;v7=(u)0x29;c=v4==v7;if(c){goto l75;}goto l76;
l75:;s[11]=N;goto l77;
l76:;s[11]=T;goto l77;
l77:;v4=(u)0x29;c=v3==v4;if(c){goto l78;}goto l79;
l78:;s[13]=N;goto l80;
l79:;s[13]=v3;goto l80;
l80:;v3=(u)0x29;c=v6==v3;if(c){goto l81;}goto l82;
l81:;goto l83;
l82:;goto l83;
l83:;v6=(u)0x29;c=v2==v6;if(c){goto l84;}goto l85;
l84:;goto l86;
l85:;goto l86;
l86:;v2=(u)0x29;c=v5==v2;if(c){goto l87;}goto l88;
l87:;goto l89;
l88:;goto l89;
l89:;v5=(u)0x29;c=v1==v5;if(c){goto l90;}goto l91;
l90:;goto l92;
l91:;goto l92;
l92:;if(s[13]!=N){goto l93;}goto l94;
l93:;r->x[0]=s[13];CALL(M(K(13)+11),1,6);v1=r->x[0];v5=(r->n>1?r->x[1]:N);v2=(r->n>2?r->x[2]:N);{u t0=v1,t1=v5,t2=v2;s[15]=t0;s[17]=t1;s[18]=t2;}goto l95;
l94:;{u t0=K(14),t1=K(15),t2=N;s[15]=t0;s[17]=t1;s[18]=t2;}goto l95;
l95:;if(s[11]!=N){goto l96;}goto l97;
l97:;s[9]=s[15];goto l98;
l96:;if(s[13]!=N){goto l99;}goto l100;
l99:;c=(s[9]&15)==1&&s[9]!=N;if(c){goto l101;}goto l100;
l101:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(16);CALL(M(K(17)+11),2,7);stuck();}v5=M(s[9]-1);c=v5==K(18);if(c){goto l102;}goto l100;
l102:;r->x[0]=s[9];CALL(M(K(19)+11),1,8);v5=r->x[0];r->x[0]=K(20);r->x[1]=s[15];r->x[2]=v5;CALL(M(K(21)+11),3,9);v5=r->x[0];v5=v5;goto l103;
l100:;r->x[0]=s[9];CALL(M(K(19)+11),1,10);v5=r->x[0];v5=v5;goto l103;
l103:;s[9]=v5;goto l98;
l98:;if(s[14]!=N){goto l104;}goto l105;
l104:;r->x[0]=s[16];CALL(M(K(22)+11),1,11);v5=r->x[0];s[17]=v5;goto l106;
l105:;s[17]=s[17];goto l106;
l106:;if(s[10]!=N){goto l107;}goto l108;
l107:;r->x[0]=s[12];CALL(M(K(22)+11),1,12);v5=r->x[0];v5=v5;goto l109;
l108:;v5=s[18];goto l109;
l109:;r->x[0]=s[9];r->x[1]=s[17];r->x[2]=v5;CALL(M(K(23)+11),3,13);v5=r->x[0];r->x[0]=v5;JUMP(M(K(24)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,14);stuck();}stuck();}
u f6437(run*r,u at){enum{base=6437};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}if(r->n==3){s[1]=v1;goto l3;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;s[1]=v1;goto l3;
l3:;if(s[1]!=N){goto l4;}goto l5;
l5:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);s[0]=r->x[0];s[2]=(r->n>1?r->x[1]:N);s[3]=(r->n>2?r->x[2]:N);r->x[0]=s[1];CALL(M(K(3)+11),1,3);s[1]=r->x[0];s[4]=(r->n>1?r->x[1]:N);s[5]=(r->n>2?r->x[2]:N);r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)12041ull;CALL(M(K(7)+11),2,7);v1=r->x[0];if(v1!=N){goto l8;}goto l7;
l8:;s[0]=s[0];goto l9;
l7:;r->x[0]=K(8);r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(9)+11),3,8);v1=r->x[0];s[0]=v1;goto l9;
l9:;r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,9);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;s[4]=s[4];goto l12;
l11:;s[4]=s[2];goto l12;
l12:;if(s[3]!=N){goto l13;}goto l14;
l13:;v1=s[3];goto l15;
l14:;r->x[0]=s[2];r->x[1]=K(12);CALL(M(K(11)+11),2,10);v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l17:;r->x[0]=s[2];r->x[1]=K(13);CALL(M(K(11)+11),2,11);v1=r->x[0];if(v1!=N){goto l16;}goto l18;
l16:;v1=N;goto l19;
l18:;v1=s[5];goto l19;
l19:;v1=v1;goto l15;
l15:;r->x[0]=s[0];r->x[1]=s[4];r->x[2]=v1;CALL(M(K(14)+11),3,12);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,13);stuck();}stuck();}
u f6451(run*r,u at){enum{base=6451};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[0]=v2;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;s[0]=v2;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);s[3]=(r->n>2?r->x[2]:N);if(s[0]!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];s[0]=v1;goto l5;
l4:;s[0]=K(4);goto l5;
l5:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(5)+11),1,7);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l8:;r->x[0]=s[0];CALL(M(K(5)+11),1,9);v1=r->x[0];r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(7)+11),3,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(8)+11),2,11);v1=r->x[0];if(v1!=N){goto l9;}goto l7;
l9:;r->x[0]=s[0];CALL(M(K(5)+11),1,12);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(7)+11),2,13);v1=r->x[0];v1=v1;goto l10;
l7:;v1=s[1];goto l10;
l10:;r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[3];JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,14);stuck();}stuck();}
u f6466(run*r,u at){enum{base=6466};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=v1;goto l5;
l4:;v1=K(2);goto l5;
l5:;r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,2);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,3);v1=r->x[0];r->x[0]=v1;JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,4);stuck();}stuck();}
u f6471(run*r,u at){enum{base=6471};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[0]=v1;r->x[0]=a;CALL(M(K(0)+11),1,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=(u)10761ull;r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f6475(run*r,u at){enum{base=6475};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;s[2]=K(0);l3:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,1);goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(4)+11),2,3);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}}r->x[0]=v1;CALL(r->f,1,6);s[4]=r->x[0];r->x[0]=s[0];CALL(M(K(8)+11),1,7);v1=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}}r->x[0]=v1;CALL(r->f,1,9);v1=r->x[0];c=s[1]==N;if(c){goto l4;}goto l5;
l4:;if(s[3]!=N){goto l6;}goto l7;
l6:;r->x[0]=s[3];r->n=1;RETURN;
l7:;if(s[4]!=N){goto l8;}goto l9;
l8:;r->x[0]=s[4];r->n=1;RETURN;
l9:;r->x[0]=v1;r->n=1;RETURN;
l5:;c=s[1]==K(9);if(c){goto l10;}goto l11;
l10:;r->x[0]=s[3];r->n=1;RETURN;
l11:;c=s[1]==K(10);if(c){goto l12;}goto l13;
l12:;r->x[0]=s[4];r->n=1;RETURN;
l13:;c=s[1]==K(11);if(c){goto l14;}goto l15;
l14:;r->x[0]=v1;r->n=1;RETURN;
l15:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f6486(run*r,u at){enum{base=6486};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==K(0);v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6488(run*r,u at){enum{base=6488};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=s[0];CALL(r->f,1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;c=s[0]==K(2);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f6492(run*r,u at){enum{base=6492};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v3=x+1;l2:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;s[2]=v3;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,2);v1=s[0];v2=s[1];v3=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[7]=v3;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;STORE(v4,v3-1);v3=M(v3-1);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}r->x[0]=(u)0ull;r->x[1]=(u)0ull;JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6497(run*r,u at){enum{base=6497};u v1,v2,v3;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+41);r->x[0]=v1;CALL(M(K(0)+11),1,3);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=K(2);r->n=1;RETURN;
l2:;v1=M(s[0]+33);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(3)+11),2,5);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)10761ull;CALL(M(K(4)+11),2,6);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;v1=M(s[0]+41);r->x[0]=v1;CALL(M(K(0)+11),1,7);v1=r->x[0];s[3]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,8);}v1=M(s[0]+49);v1=M(v1-1);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);v1=s[4];x=r->x[0];}}v2=x;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,10);stuck();}}r->x[0]=s[3];r->x[1]=v2;CALL(r->f,2,11);s[4]=r->x[0];c=s[4]==K(2);if(c){goto l9;}goto l10;
l9:;goto l11;
l10:;v1=M(s[0]+41);r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[3];CALL(M(K(9)+11),3,12);v1=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(10)+11),1,13);v1=s[5];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[4];v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l11:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,14);x=r->x[0];}}v1=x;s[3]=v1;goto l7;
l7:;{u a=s[3],b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,15);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;goto l8;
l15:;r->x[0]=K(2);r->n=1;RETURN;
l6:;v1=M(s[0]+41);r->x[0]=v1;CALL(M(K(0)+11),1,16);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+41);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,18);s[3]=r->x[0];v1=M(s[0]+33);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(3)+11),2,19);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(4)+11),2,20);v1=r->x[0];if(v1!=N){goto l18;}goto l17;
l18:;v1=M(s[0]+49);v1=M(v1-1);{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,21);v1=s[0];x=r->x[0];}}v2=x;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,22);v2=s[1];v1=s[0];x=r->x[0];}}v3=x;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,23);stuck();}}r->x[0]=v2;r->x[1]=v3;JUMP(r->f,2);
l17:;r->x[0]=K(2);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,24);stuck();}stuck();}
u f6522(run*r,u at){enum{base=6522};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;if(s[1]!=N){goto l3;}goto l4;
l3:;r->x[0]=s[1];JUMP(M(K(1)+11),1);
l4:;r->x[0]=N;r->n=1;RETURN;
l1:;r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[1];JUMP(M(K(1)+11),1);
l6:;if(s[1]!=N){goto l7;}goto l8;
l8:;r->x[0]=K(4);r->n=1;RETURN;
l7:;r->x[0]=s[1];r->x[1]=s[0];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f6527(run*r,u at){enum{base=6527};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if(s[1]!=N){goto l1;}goto l2;
l2:;if(s[0]!=N){goto l3;}goto l4;
l3:;r->x[0]=K(0);r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l1:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(s[1]-1);c=v1==K(3);if(c){goto l5;}goto l6;
l5:;r->x[0]=s[0];CALL(M(K(4)+11),1,2);v1=r->x[0];s[2]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,3);}r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(6)+11),2,4);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(7)+11),2,6);s[3]=r->x[0];c=s[3]==K(0);if(c){goto l9;}goto l10;
l9:;goto l11;
l10:;r->x[0]=s[0];r->x[1]=(u)0ull;r->x[2]=s[2];CALL(M(K(8)+11),3,7);v1=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(9)+11),1,8);v1=s[4];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l11:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,9);x=r->x[0];}}v1=x;s[2]=v1;goto l7;
l7:;{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;goto l8;
l15:;r->x[0]=K(0);r->n=1;RETURN;
l6:;if(s[0]!=N){goto l16;}goto l17;
l17:;r->x[0]=K(0);r->n=1;RETURN;
l16:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,11);stuck();}v1=M(s[1]-1);c=v1==K(12);if(c){goto l18;}goto l19;
l18:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,12);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(1)+11),1,13);v1=r->x[0];s[2]=v1;goto l20;
l19:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,14);stuck();}v1=M(s[1]-1);{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(13)+11),1,15);x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l22;
l21:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,16);stuck();}v1=M(s[0]-1);{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(13)+11),1,17);x=r->x[0];}}c=x!=N;if(c){goto l23;}goto l22;
l23:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,18);stuck();}v1=M(s[0]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,19);stuck();}v2=M(s[1]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(14)+11),2,20);v1=r->x[0];v1=v1;goto l24;
l22:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,21);stuck();}v1=M(s[1]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,22);stuck();}v2=M(s[0]-1);c=v1==v2;if(c){goto l25;}goto l26;
l25:;v1=N;goto l27;
l26:;v1=K(0);goto l27;
l27:;v1=v1;goto l24;
l24:;s[2]=v1;goto l20;
l20:;c=s[2]==K(0);if(c){goto l28;}goto l29;
l28:;r->x[0]=K(0);r->n=1;RETURN;
l29:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,23);stuck();}v1=M(s[0]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,24);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(7)+11),2,25);v1=r->x[0];c=v1==K(0);if(c){goto l30;}goto l31;
l30:;r->x[0]=K(0);r->n=1;RETURN;
l31:;r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(15)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,26);stuck();}stuck();}
u f6554(run*r,u at){enum{base=6554};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,2);s[3]=r->x[0];if(s[3]!=N){goto l1;}goto l2;
l2:;if(s[2]!=N){goto l3;}goto l4;
l3:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(s[2]+7);r->x[0]=v1;CALL(M(K(1)+11),1,4);v1=r->x[0];v1=v1;goto l5;
l4:;v1=N;goto l5;
l5:;s[3]=v1;goto l6;
l1:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[2]-1);if(v1!=N){goto l7;}goto l8;
l7:;v1=v1;goto l9;
l8:;v1=K(3);goto l9;
l9:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v2=M(s[3]-1);c=v1==v2;if(c){goto l10;}goto l11;
l10:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}v1=M(s[2]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v2=M(s[3]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,9);v1=r->x[0];v1=v1;goto l12;
l11:;v1=K(5);goto l12;
l12:;s[3]=v1;goto l6;
l6:;r->x[0]=s[0];CALL(M(K(6)+11),1,10);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(6)+11),1,11);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,12);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(8)+11),1,13);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(8)+11),1,14);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(7)+11),2,15);v1=r->x[0];c=s[3]==K(5);if(c){goto l13;}goto l14;
l14:;c=s[2]==K(5);if(c){goto l13;}goto l15;
l15:;c=v1==K(5);if(c){goto l13;}goto l16;
l13:;r->x[0]=K(5);r->n=1;RETURN;
l16:;r->x[0]=s[3];r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,16);stuck();}stuck();}
u f6571(run*r,u at){enum{base=6571};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];c=v1==K(1);if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6574(run*r,u at){enum{base=6574};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[2]=x+1;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(1)+11),1,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,3);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;l5:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(0)+11),1,4);goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=N;r->x[1]=v1;r->x[2]=s[0];CALL(M(K(3)+11),3,5);s[3]=M(K(4)+11);v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(5)+11),1,6);v1=r->x[0];((u*)(B+0x8000))[0]=K(6);x=v1;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(9)+11),0,8);stuck();}CALL(r->f0,r->n,9);v1=r->x[0];v2=M(s[2]-1);r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l3:;v1=M(s[2]-1);r->x[0]=s[0];r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f6585(run*r,u at){enum{base=6585};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)10761ull;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l3;}goto l2;
l3:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(v1+7);v3=M(s[0]+33);STORE(v1,v3-1);if(v2!=N){goto l4;}goto l5;
l4:;v1=v2;goto l6;
l5:;v1=K(3);goto l6;
l6:;v1=v1;goto l7;
l2:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l7;
l7:;v2=M(s[0]+41);v2=M(v2-1);l8:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,5);v2=s[2];v1=s[1];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;v2=M(s[0]+41);STORE(v3,v2-1);r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f6592(run*r,u at){enum{base=6592};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n<3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,1);s[3]=r->x[0];c=s[3]==K(1);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l3;
l2:;goto l3;
l3:;c=(s[3]&15)==1&&s[3]!=N;if(c){goto l4;}goto l5;
l4:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[3]-1);v1=v1;goto l6;
l5:;r->x[0]=K(7);r->x[1]=K(8);CALL(M(K(4)+11),2,6);v1=r->x[0];v1=v1;goto l6;
l6:;l7:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(9)+11),1,7);v1=s[4];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[1]=x+1;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}s[4]=M(s[3]+7);c=(s[4]&15)==1&&s[4]!=N;if(c){goto l8;}goto l9;
l8:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,9);stuck();}v1=M(s[4]-1);s[3]=v1;goto l10;
l9:;r->x[0]=K(7);r->x[1]=K(8);CALL(M(K(4)+11),2,10);v1=r->x[0];s[3]=v1;goto l10;
l10:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,11);stuck();}s[4]=M(s[4]+7);c=(s[4]&15)==1&&s[4]!=N;if(c){goto l11;}goto l12;
l11:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,12);stuck();}v1=M(s[4]-1);s[5]=v1;goto l13;
l12:;r->x[0]=K(7);r->x[1]=K(8);CALL(M(K(4)+11),2,13);v1=r->x[0];s[5]=v1;goto l13;
l13:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,14);stuck();}v1=M(s[4]+7);if(v1!=N){goto l14;}goto l15;
l14:;r->x[0]=K(10);r->x[1]=K(8);r->x[2]=v1;CALL(M(K(4)+11),3,15);goto l16;
l15:;goto l16;
l16:;s[4]=K(11);r->x[0]=s[2];CALL(M(K(12)+11),1,16);s[6]=r->x[0];r->x[0]=s[2];CALL(M(K(13)+11),1,17);s[7]=r->x[0];r->x[0]=s[0];CALL(M(K(13)+11),1,18);v1=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(14);CALL(M(K(6)+11),2,19);stuck();}}r->x[0]=s[7];r->x[1]=v1;r->x[2]=s[3];CALL(r->f,3,20);s[7]=r->x[0];r->x[0]=s[2];CALL(M(K(15)+11),1,21);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(15)+11),1,22);v1=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(14);CALL(M(K(6)+11),2,23);stuck();}}r->x[0]=s[2];r->x[1]=v1;r->x[2]=s[5];CALL(r->f,3,24);s[2]=r->x[0];if(s[6]!=N){goto l17;}goto l18;
l18:;r->x[0]=s[0];CALL(M(K(12)+11),1,25);v1=r->x[0];v1=v1;goto l19;
l17:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(5);CALL(M(K(6)+11),2,26);stuck();}s[0]=M(s[6]-1);l20:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(9)+11),1,27);goto l20;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(16);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(5);CALL(M(K(6)+11),2,28);stuck();}v2=M(s[6]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(17)+11),2,29);v1=r->x[0];l21:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(9)+11),1,30);v1=s[6];goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v1;v2=x+1;v1=v2;goto l19;
l19:;r->x[0]=K(18);r->x[1]=s[7];r->x[2]=K(19);r->x[3]=s[2];r->x[4]=K(20);r->x[5]=v1;JUMP(M(K(21)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,31);stuck();}stuck();}
u f6624(run*r,u at){enum{base=6624};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=v2;r->n=1;RETURN;
l1:;c=v1==K(0);if(c){goto l3;}goto l4;
l3:;if(v3!=N){goto l5;}goto l6;
l5:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v4=M(v3-1);r->x[0]=v4;r->n=1;RETURN;
l6:;r->x[0]=v2;r->n=1;RETURN;
l4:;r->x[0]=v1;r->x[1]=v3;CALL(M(K(3)+11),2,2);v2=r->x[0];r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f6628(run*r,u at){enum{base=6628};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];c=s[1]==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1+7);v3=M(s[0]+33);STORE(v1,v3-1);c=(v2&15)==1;if(c){goto l3;}goto l4;
l3:;v2=v2;goto l5;
l4:;r->x[0]=v2;CALL(M(K(1)+11),1,3);v2=r->x[0];v2=v2;goto l5;
l5:;r->x[0]=v2;JUMP(M(K(3)+11),1);
l2:;c=s[1]==K(4);if(c){goto l6;}goto l7;
l6:;v2=M(s[0]+33);v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(v2+7);v3=M(s[0]+33);STORE(v2,v3-1);r->x[0]=v1;JUMP(M(K(1)+11),1);
l7:;v2=M(s[0]+33);v2=M(v2-1);r->x[0]=s[1];r->x[1]=v2;CALL(M(K(5)+11),2,6);v2=r->x[0];v1=(r->n>1?r->x[1]:N);v3=M(s[0]+33);STORE(v1,v3-1);r->x[0]=v2;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f6636(run*r,u at){enum{base=6636};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=(u)0ull,b=s[1];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];x=r->x[0];}}v2=x;r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;r->x[3]=K(5);r->x[4]=v2;CALL(M(K(6)+11),5,4);RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f6642(run*r,u at){enum{base=6642};u v1,v2,v3;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=s[8];c=(i)(u)2ull<(i)s[11];if(c){goto l1;}goto l2;
l1:;v1=s[11]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10];s[12]=t0;s[13]=t1;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[12]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=(u)0x29;c=s[13]==v1;if(c){goto l9;}goto l10;
l9:;v1=s[12]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l11;
l10:;v1=s[13];goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[13];goto l12;
l12:;v2=s[12]+(u)4ull;c=(i)v2<(i)s[11];if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;goto l16;
l15:;{u t0=v2,t1=v1;s[12]=t0;s[13]=t1;}goto l6;
l16:;v2=v1;goto l17;
l2:;v2=s[10];goto l17;
l17:;v1=(u)0x29;c=v2==v1;if(c){goto l18;}goto l19;
l18:;s[10]=N;goto l20;
l19:;s[10]=v2;goto l20;
l20:;s[11]=(u)131072ull;goto l21;
l21:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,6);}r->x[0]=s[11];CALL(M(K(6)+11),1,7);s[12]=r->x[0];if(s[10]!=N){goto l22;}goto l23;
l22:;r->x[0]=s[9];CALL(M(K(7)+11),1,8);v2=r->x[0];r->x[0]=v2;CALL(M(K(8)+11),1,9);v2=r->x[0];v2=v2&~(u)15;v2=v2+((i)(u)32ull>>1);v1=s[12]&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(10);y=((i(*)(i,i,i))((u*)BLOCK(5))[98])((i)v2>>1,(i)v1>>1,(i)s[11]>>1);r->x[0]=(u)y<<1;r->n=1;}v2=r->x[0];s[13]=v2;goto l24;
l23:;r->x[0]=s[9];CALL(M(K(7)+11),1,11);v2=r->x[0];r->x[0]=v2;CALL(M(K(8)+11),1,12);v2=r->x[0];v2=v2&~(u)15;v2=v2+((i)(u)32ull>>1);v1=s[12]&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(13);y=((i(*)(i,i,i))((u*)BLOCK(5))[50])((i)v2>>1,(i)v1>>1,(i)s[11]>>1);r->x[0]=(u)y<<1;r->n=1;}v2=r->x[0];s[13]=v2;goto l24;
l24:;{u a=s[13],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l25;}goto l26;
l25:;r->x[0]=s[9];CALL(M(K(10)+11),1,15);v2=r->x[0];{u a=(u)0ull,b=s[13];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[14]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,16);v2=s[14];x=r->x[0];}}v1=x;r->x[0]=K(12);r->x[1]=K(13);r->x[2]=v2;r->x[3]=K(14);r->x[4]=v1;CALL(M(K(15)+11),5,17);v2=s[11];goto l27;
l26:;{u a=s[13],b=s[11];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l28;}goto l29;
l28:;{u a=(u)4ull,b=s[13];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,19);x=r->x[0];}}s[14]=x;goto l30;
l29:;{u t0=(u)0ull,t1=N,t2=(u)0ull;s[11]=t0;s[15]=t1;s[16]=t2;}goto l31;
l32:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,20);}r->x[0]=s[12];r->x[1]=s[11];CALL(M(K(18)+11),2,21);v2=r->x[0];r->x[0]=v2;r->x[1]=(u)2569ull;CALL(M(K(19)+11),2,22);v2=r->x[0];if(v2!=N){goto l33;}goto l34;
l33:;r->x[0]=s[12];r->x[1]=s[16];r->x[2]=s[11];CALL(M(K(20)+11),3,23);v2=r->x[0];l35:x=r->room+16;if(x>BLOCK(2)){s[17]=v2;r->x[0]=32;CALL(M(K(21)+11),1,24);v2=s[17];goto l35;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[15];v1=x+1;{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[18]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,25);v1=s[18];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;v1=t0;v2=t1;}goto l36;
l34:;{u t0=s[16],t1=s[15];v1=t0;v2=t1;}goto l36;
l36:;{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[17]=v2;s[18]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,26);v2=s[17];v1=s[18];x=r->x[0];}}v3=x;{u t0=v3,t1=v2,t2=v1;s[11]=t0;s[15]=t1;s[16]=t2;}goto l31;
l31:;{u a=s[11],b=s[13];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,27);x=r->x[0];}}c=x!=N;if(c){goto l37;}goto l38;
l38:;goto l39;
l37:;goto l32;
l39:;v2=M(K(23)+11);r->x[0]=s[15];r->x[1]=v2;JUMP(M(K(24)+11),2);
l30:;v2=s[14];goto l27;
l27:;s[11]=v2;goto l21;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,28);stuck();}stuck();}
u f6671(run*r,u at){enum{base=6671};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i))((u*)BLOCK(5))[51])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f6677(run*r,u at){enum{base=6677};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6680(run*r,u at){enum{base=6680};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[1]=K(3);goto l3;
l2:;s[1]=s[1];goto l3;
l3:;r->x[0]=(u)2048ull;CALL(M(K(4)+11),1,3);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);v2=s[2]&~(u)15;v2=v2+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(5);y=((i(*)(i,i,i))((u*)BLOCK(5))[60])((i)v1>>1,(i)v2>>1,(i)(u)2048ull>>1);r->x[0]=(u)y<<1;r->n=1;}s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(6)+11),2,6);r->x[0]=s[2];r->x[1]=(u)0ull;r->x[2]=s[1];CALL(M(K(7)+11),3,7);v1=r->x[0];r->x[0]=v1;JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f6689(run*r,u at){enum{base=6689};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f6693(run*r,u at){enum{base=6693};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->x[1]=(u)2000000ull;CALL(M(K(2)+11),2,3);v1=r->x[0];{u a=v1,b=(u)4417977600ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=(u)18446744073709551612ull;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f6699(run*r,u at){enum{base=6699};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6702(run*r,u at){enum{base=6702};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,4);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)12041ull;JUMP(M(K(4)+11),2);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f6708(run*r,u at){enum{base=6708};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n<1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,5);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[3]=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,6);v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l3:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[4]=v2;r->x[0]=32;CALL(M(K(4)+11),1,7);v1=s[0];v2=s[4];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v3=x+1;l4:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[4]=v2;s[5]=v3;r->x[0]=32;CALL(M(K(4)+11),1,8);v1=s[0];v2=s[4];v3=s[5];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v4=x+1;v5=K(5);STORE(v5,v2-1);l5:x=r->room+80;if(x>BLOCK(2)){s[0]=v1;s[4]=v2;s[5]=v3;s[6]=v4;r->x[0]=(u)160ull;CALL(M(K(4)+11),1,9);v1=s[0];v2=s[4];v3=s[5];v4=s[6];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)659723ull;o[5]=s[2];o[6]=v1;o[7]=s[3];o[8]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v5=x+7;STORE(v5,v3-1);l6:x=r->room+64;if(x>BLOCK(2)){s[4]=v2;s[5]=v3;s[6]=v4;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,10);v2=s[4];v3=s[5];v4=s[6];goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)528651ull;o[5]=v3;o[6]=v4;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;STORE(v1,v4-1);v4=M(v4-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}v2=M(s[1]-1);c=v2==K(10);if(c){goto l7;}goto l8;
l7:;v2=K(11);goto l9;
l8:;v2=K(12);goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,12);stuck();}v3=M(s[1]+7);r->f=v4;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(9)+11),2,13);stuck();}}r->x[0]=v2;r->x[1]=v3;CALL(r->f,2,14);s[1]=K(14);v2=M(s[3]-1);v4=M(K(15)+11);r->x[0]=v2;r->x[1]=v4;CALL(M(K(16)+11),2,15);v2=r->x[0];v4=M(K(17)+11);r->x[0]=v2;r->x[1]=K(18);r->x[2]=v4;CALL(M(K(19)+11),3,16);v2=r->x[0];r->x[0]=s[1];r->x[1]=v2;JUMP(M(K(20)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,17);stuck();}stuck();}
u f6726(run*r,u at){enum{base=6726};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[5]=r->x[0];r->x[0]=N;CALL(M(K(0)+11),1,2);v1=r->x[0];s[0]=BLOCK(3);s[1]=v1;s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l1;
l1:;l2:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[6];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l3:x=r->room+64;if(x>BLOCK(2)){s[6]=v1;s[7]=v2;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,4);v1=s[6];v2=s[7];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v1;o[6]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l4:x=r->room+48;if(x>BLOCK(2)){s[7]=v2;s[8]=v3;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,5);v2=s[7];v3=s[8];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(4);r->x[1]=v3;r->x[2]=v1;CALL(M(K(5)+11),3,6);v3=r->x[0];c=v3==(u)0ull;if(c){goto l5;}goto l6;
l5:;CLOSE;r->x[0]=N;r->n=1;RETURN;
l6:;CLOSE;r->x[0]=N;r->n=1;RETURN;
case 1:;l7:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f6734(run*r,u at){enum{base=6734};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;s[2]=M(s[1]+33);v1=M(s[1]+41);r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=K(2);goto l3;
l2:;v1=M(s[1]+41);v1=v1;goto l3;
l3:;r->x[0]=v1;CALL(M(K(3)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,3);}else{CALL(M(K(5)+11),r->n,4);}v1=r->x[0];v2=M(K(6)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(9)+11),0,6);stuck();}CALL(r->f0,r->n,7);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f6743(run*r,u at){enum{base=6743};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f6745(run*r,u at){enum{base=6745};u v1,v2,v3;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);if(v1!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+41);if(v1!=N){goto l1;}goto l3;
l3:;r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;v1=K(2);goto l6;
l5:;v1=s[1];goto l6;
l6:;r->x[0]=v1;CALL(M(K(3)+11),1,2);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=M(s[0]+49);v1=M(v1-1);l9:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(4)+11),1,3);v1=s[2];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;v1=M(s[0]+49);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
l1:;v2=M(s[0]+57);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}}r->x[0]=s[1];CALL(r->f,1,5);v2=r->x[0];s[2]=v2;goto l10;
l11:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,6);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(8);CALL(M(K(6)+11),2,7);stuck();}s[3]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(8);CALL(M(K(6)+11),2,8);stuck();}s[4]=M(s[2]+7);r->x[0]=K(9);r->x[1]=s[3];CALL(M(K(10)+11),2,9);s[5]=r->x[0];r->x[0]=s[5];CALL(M(K(11)+11),1,10);v2=r->x[0];v1=M(s[0]+33);if(v1!=N){goto l12;}goto l13;
l12:;v1=v1;goto l14;
l13:;v1=K(12);goto l14;
l14:;r->x[0]=v2;r->x[1]=v1;CALL(M(K(13)+11),2,11);v2=r->x[0];c=v2==K(14);if(c){goto l15;}goto l16;
l16:;v2=M(s[0]+41);if(v2!=N){goto l17;}goto l18;
l18:;r->x[0]=s[5];CALL(M(K(15)+11),1,12);v2=r->x[0];if(v2!=N){goto l19;}goto l20;
l19:;v2=N;goto l21;
l20:;v2=T;goto l21;
l21:;v2=v2;goto l22;
l17:;r->x[0]=s[5];CALL(M(K(15)+11),1,13);v2=r->x[0];v1=M(s[0]+41);r->x[0]=v2;r->x[1]=v1;CALL(M(K(13)+11),2,14);v2=r->x[0];c=v2==K(14);if(c){goto l23;}goto l24;
l23:;v2=N;goto l25;
l24:;v2=T;goto l25;
l25:;v2=v2;goto l22;
l22:;if(v2!=N){goto l26;}goto l15;
l26:;r->x[0]=K(16);r->x[1]=s[1];r->x[2]=s[3];CALL(M(K(17)+11),3,15);v2=r->x[0];v1=M(s[0]+49);v1=M(v1-1);l27:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(4)+11),1,16);v1=s[5];v2=s[3];goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;v1=M(s[0]+49);STORE(v3,v1-1);goto l28;
l15:;goto l28;
l28:;s[2]=s[4];goto l10;
l10:;if(s[2]!=N){goto l29;}goto l30;
l30:;goto l31;
l29:;goto l11;
l31:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,17);stuck();}stuck();}
u f6763(run*r,u at){enum{base=6763};u v1,v2;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];if(s[2]!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+33);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=s[1];JUMP(r->f,1);
l1:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[2]-1);c=v1==K(3);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+41);v1=M(v1-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,3);stuck();}v2=M(s[2]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}}r->x[0]=s[1];r->x[1]=v2;CALL(r->f,2,5);v1=M(s[0]+49);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}}r->x[0]=s[1];CALL(r->f,1,7);v1=r->x[0];s[3]=v1;goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,8);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(1)+11),2,9);stuck();}s[4]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(1)+11),2,10);stuck();}s[5]=M(s[3]+7);r->x[0]=s[4];CALL(M(K(5)+11),1,11);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=M(s[0]+41);s[6]=M(v1-1);r->x[0]=K(6);r->x[1]=s[1];r->x[2]=s[4];CALL(M(K(7)+11),3,12);v1=r->x[0];r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}}r->x[0]=v1;r->x[1]=s[2];CALL(r->f,2,14);goto l9;
l8:;goto l9;
l9:;s[3]=s[5];goto l5;
l5:;if(s[3]!=N){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l6;
l12:;r->x[0]=N;r->n=1;RETURN;
l4:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,15);stuck();}v1=M(s[2]-1);c=v1==K(8);if(c){goto l13;}goto l14;
l14:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,16);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(9)+11),1,17);v1=r->x[0];if(v1!=N){goto l13;}goto l15;
l13:;v1=M(s[0]+49);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}}r->x[0]=s[1];CALL(r->f,1,19);v1=r->x[0];s[6]=v1;goto l16;
l17:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,20);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(1)+11),2,21);stuck();}s[3]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(1)+11),2,22);stuck();}s[5]=M(s[6]+7);r->x[0]=s[3];CALL(M(K(5)+11),1,23);v1=r->x[0];if(v1!=N){goto l18;}goto l19;
l18:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,24);stuck();}v1=M(s[2]-1);c=v1==K(8);if(c){goto l20;}goto l21;
l21:;r->x[0]=K(10);r->x[1]=s[3];CALL(M(K(11)+11),2,25);v1=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,26);stuck();}v2=M(s[2]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(12)+11),2,27);v1=r->x[0];c=v1==K(13);if(c){goto l19;}goto l20;
l20:;v1=M(s[0]+41);s[4]=M(v1-1);r->x[0]=K(6);r->x[1]=s[1];r->x[2]=s[3];CALL(M(K(7)+11),3,28);v1=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,29);stuck();}v2=M(s[2]+7);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,30);stuck();}}r->x[0]=v1;r->x[1]=v2;CALL(r->f,2,31);goto l22;
l19:;goto l22;
l22:;s[6]=s[5];goto l16;
l16:;if(s[6]!=N){goto l23;}goto l24;
l24:;goto l25;
l23:;goto l17;
l25:;r->x[0]=N;r->n=1;RETURN;
l15:;v1=M(s[0]+41);s[5]=M(v1-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,32);stuck();}v1=M(s[2]-1);c=v1==K(14);if(c){goto l26;}goto l27;
l26:;v1=K(15);goto l28;
l27:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,33);stuck();}v1=M(s[2]-1);v1=v1;goto l28;
l28:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=v1;r->x[3]=K(16);CALL(M(K(7)+11),4,34);v1=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,35);stuck();}v2=M(s[2]+7);r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,36);stuck();}}r->x[0]=v1;r->x[1]=v2;JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,37);stuck();}stuck();}
u f6801(run*r,u at){enum{base=6801};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;JUMP(M(K(1)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6804(run*r,u at){enum{base=6804};u v1,v2;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=s[8];c=(i)(u)2ull<(i)s[11];if(c){goto l1;}goto l2;
l1:;v1=s[11]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10];s[12]=t0;s[13]=t1;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[12]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=(u)0x29;c=s[13]==v1;if(c){goto l9;}goto l10;
l9:;v1=s[12]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l11;
l10:;v1=s[13];goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[13];goto l12;
l12:;v2=s[12]+(u)4ull;c=(i)v2<(i)s[11];if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;goto l16;
l15:;{u t0=v2,t1=v1;s[12]=t0;s[13]=t1;}goto l6;
l16:;v2=v1;goto l17;
l2:;v2=s[10];goto l17;
l17:;v1=(u)0x29;c=v2==v1;if(c){goto l18;}goto l19;
l18:;s[10]=N;goto l20;
l19:;s[10]=v2;goto l20;
l20:;r->x[0]=s[9];CALL(M(K(6)+11),1,6);v2=r->x[0];r->x[0]=v2;CALL(M(K(7)+11),1,7);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}v1=M(v2-1);c=v1==K(10);if(c){goto l21;}goto l22;
l21:;v1=K(11);goto l23;
l22:;v1=K(12);goto l23;
l23:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v2=M(v2+7);{u t0=v2,t1=v1,t2=N;s[11]=t0;s[12]=t1;s[13]=t2;}goto l24;
l25:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,10);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}v1=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(8);CALL(M(K(9)+11),2,12);stuck();}s[14]=M(s[11]+7);c=v1==K(13);if(c){goto l26;}goto l27;
l26:;v1=K(14);goto l28;
l27:;r->x[0]=v1;CALL(M(K(15)+11),1,13);v1=r->x[0];v1=v1;goto l28;
l28:;r->x[0]=K(15);r->x[1]=s[12];r->x[2]=v1;r->x[3]=K(16);CALL(M(K(17)+11),4,14);s[15]=r->x[0];r->x[0]=s[15];CALL(M(K(18)+11),1,15);v1=r->x[0];if(v1!=N){goto l29;}goto l30;
l29:;v1=s[13];goto l31;
l30:;r->x[0]=s[15];CALL(M(K(19)+11),1,16);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(17);y=((i(*)(i))((u*)BLOCK(5))[58])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];r->x[0]=s[15];r->x[1]=v1;CALL(M(K(20)+11),2,18);if(s[10]!=N){goto l32;}goto l33;
l32:;r->x[0]=T;r->x[1]=K(21);r->x[2]=s[15];CALL(M(K(22)+11),3,19);goto l34;
l33:;goto l34;
l34:;v1=T;goto l31;
l31:;{u t0=s[14],t1=s[15],t2=v1;s[11]=t0;s[12]=t1;s[13]=t2;}goto l24;
l24:;if(s[11]!=N){goto l35;}goto l36;
l36:;goto l37;
l35:;goto l25;
l37:;r->x[0]=s[9];r->x[1]=s[13];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,20);stuck();}stuck();}
u f6825(run*r,u at){enum{base=6825};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1&~(u)15;s[1]=v1+((i)(u)32ull>>1);r->x[0]=s[0];CALL(M(K(0)+11),1,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,4);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(5);y=((i(*)(i,i))((u*)BLOCK(5))[52])((i)s[1]>>1,(i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f6832(run*r,u at){enum{base=6832};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i))((u*)BLOCK(5))[53])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f6837(run*r,u at){enum{base=6837};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);s[2]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,3);s[0]=r->x[0];r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(2)+11),2,4);r->x[0]=s[0];CALL(M(K(1)+11),1,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[2];r->x[2]=v1;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f6844(run*r,u at){enum{base=6844};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=K(2);r->x[1]=s[0];CALL(M(K(3)+11),2,3);goto l9;
l7:;goto l9;
l9:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l15;
l15:;if(v1!=N){goto l16;}goto l17;
l16:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);goto l18;
l17:;goto l18;
l18:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[0];CALL(M(K(1)+11),1,7);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[0];CALL(M(K(1)+11),1,8);v1=r->x[0];v1=v1;goto l24;
l24:;r->x[0]=v1;CALL(M(K(6)+11),1,9);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(10);y=((i(*)(i,i))((u*)BLOCK(5))[6])((i)v1>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}s[1]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(11);y=((i(*)(i))((u*)BLOCK(5))[8])((i)s[1]>>1);r->x[0]=(u)y<<1;r->n=1;}s[2]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(12);y=((i(*)(i))((u*)BLOCK(5))[7])((i)s[1]>>1);r->x[0]=(u)y<<1;r->n=1;}v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l27;}goto l28;
l27:;v1=M(s[0]+((i)(u)218ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[0];CALL(M(K(7)+11),1,13);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[0];CALL(M(K(7)+11),1,14);v1=r->x[0];v1=v1;goto l30;
l30:;r->x[0]=v1;CALL(M(K(8)+11),1,15);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,16);stuck();}stuck();}
u f6861(run*r,u at){enum{base=6861};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){{u t0=v1,t1=T;s[1]=t0;s[2]=t1;}goto l2;}goto bad;
l1:;{u t0=N,t1=N;s[1]=t0;s[2]=t1;}goto l2;
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l7;
l7:;s[3]=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[3]=v1;goto l8;
l8:;if(s[3]!=N){goto l9;}goto l10;
l10:;r->x[0]=N;r->n=1;RETURN;
l9:;if(s[2]!=N){goto l11;}goto l12;
l11:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l14;
l15:;STORE(N,s[0]+((i)(u)122ull>>1));goto l16;
l14:;r->x[0]=N;r->x[1]=s[0];CALL(M(K(3)+11),2,4);goto l16;
l16:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)218ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l22;
l22:;r->x[0]=v1;CALL(M(K(5)+11),1,7);s[2]=r->x[0];c=s[1]==K(6);if(c){goto l23;}goto l24;
l23:;v1=(u)0ull;goto l25;
l24:;c=s[1]==K(7);if(c){goto l26;}goto l27;
l26:;r->x[0]=s[0];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l28;
l27:;v1=s[1];goto l28;
l28:;v1=v1;goto l25;
l25:;{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,9);x=r->x[0];}}v1=x;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,10);stuck();}}r->x[0]=v1;CALL(r->f,1,11);r->x[0]=T;r->n=1;RETURN;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l31;}goto l32;
l31:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l33;
l32:;r->x[0]=s[0];CALL(M(K(12)+11),1,12);v1=r->x[0];v1=v1;goto l33;
l33:;s[2]=v1;goto l34;
l30:;r->x[0]=s[0];CALL(M(K(12)+11),1,13);v1=r->x[0];s[2]=v1;goto l34;
l34:;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,14);stuck();}}CALL(r->f,0,15);s[3]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l35;}goto l36;
l35:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l37;}goto l38;
l37:;v1=M(s[0]+((i)(u)218ull>>1));v1=v1;goto l39;
l38:;r->x[0]=s[0];CALL(M(K(4)+11),1,16);v1=r->x[0];v1=v1;goto l39;
l39:;v1=v1;goto l40;
l36:;r->x[0]=s[0];CALL(M(K(4)+11),1,17);v1=r->x[0];v1=v1;goto l40;
l40:;r->x[0]=v1;CALL(M(K(5)+11),1,18);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(13)+11),2,19);s[3]=r->x[0];if(s[2]!=N){goto l41;}goto l42;
l42:;v1=(u)0ull;goto l43;
l41:;c=(s[2]&255)==9;if(c){goto l44;}goto l45;
l44:;r->x[0]=s[2];CALL(M(K(14)+11),1,20);v1=r->x[0];r->x[0]=v1;CALL(M(K(15)+11),1,21);v1=r->x[0];v1=v1;goto l46;
l45:;v1=(u)2ull;goto l46;
l46:;v1=v1;goto l43;
l43:;{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,22);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,23);stuck();}stuck();}
u f6885(run*r,u at){enum{base=6885};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6888(run*r,u at){enum{base=6888};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;s[0]=s[0];goto l3;
l3:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l7:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l5:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6891(run*r,u at){enum{base=6891};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6893(run*r,u at){enum{base=6893};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,5);v1=r->x[0];if(v1!=N){goto l4;}goto l2;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(5)+11),2,8);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[0]-1);c=v2==K(6);v2=(c?T:N);r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l2:;c=s[0]==K(6);v1=(c?T:N);r->x[0]=(u)2ull;r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f6904(run*r,u at){enum{base=6904};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];c=v2==(u)2ull;if(c){goto l1;}goto l2;
l1:;if(v3!=N){goto l2;}goto l3;
l3:;r->x[0]=v1;r->n=1;RETURN;
l2:;l4:x=r->room+64;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v1;o[6]=v2;o[7]=v3;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6907(run*r,u at){enum{base=6907};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;{u t0=(u)2ull,t1=v1;s[1]=t0;s[2]=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}}CALL(r->f,0,5);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;v1=v1;goto l7;
l6:;v1=(u)0ull;goto l7;
l7:;{u a=(u)16ull,b=s[1];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);v1=s[3];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,7);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,8);x=r->x[0];}}v1=x;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);v1=s[3];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[1]=t0;s[2]=t1;}goto l3;
l3:;v1=M(s[0]+41);{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l8:;goto l10;
l9:;goto l4;
l10:;v1=M(s[0]+49);if(v1!=N){goto l11;}goto l12;
l11:;v1=M(s[0]+41);{u a=(u)16ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,11);x=r->x[0];}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,12);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(9)+11),2,13);v1=r->x[0];if(v1!=N){goto l13;}goto l12;
l13:;v1=M(s[0]+41);{u a=(u)16ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,14);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(4)+11),2,15);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,16);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l12:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,17);stuck();}stuck();}
u f6925(run*r,u at){enum{base=6925};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];c=v2==(u)2ull;if(c){goto l1;}goto l2;
l1:;l3:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->n=1;RETURN;
l2:;l4:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,2);v1=s[0];v2=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f6929(run*r,u at){enum{base=6929};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);{u a=v2,b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}v2=x;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=v2;JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f6933(run*r,u at){enum{base=6933};u v1;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];s[2]=M(s[0]+33);s[3]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}s[4]=M(s[0]+41);{u a=(u)16ull,b=s[3];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=(u)16ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,4);v1=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}}r->x[0]=v1;CALL(r->f,1,6);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;s[3]=v1;goto l1;
l1:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f6943(run*r,u at){enum{base=6943};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6946(run*r,u at){enum{base=6946};u v1,v2,v3,v4,v5,v6;BEGIN(192)
ENTER(192);k=r->f;s[23]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)2ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10],t2=s[11],t3=s[12],t4=s[13],t5=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;s[21]=t5;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[17]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[17];goto l11;
l11:;{u t0=s[21],t1=s[20],t2=s[19],t3=s[18],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[18]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[18];goto l17;
l17:;{u t0=s[21],t1=s[20],t2=s[19],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[19]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[19];goto l23;
l23:;{u t0=s[21],t1=s[20],t2=v2;v1=t0;v2=t1;v3=t2;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v2=(u)0x29;c=s[20]==v2;if(c){goto l27;}goto l28;
l27:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l29;
l28:;v2=s[20];goto l29;
l29:;{u t0=s[21],t1=v2;v1=t0;v2=t1;}goto l30;
l26:;c=v1==K(7);if(c){goto l31;}goto l32;
l31:;v1=(u)0x29;c=s[21]==v1;if(c){goto l33;}goto l34;
l33:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l35;
l34:;v1=s[21];goto l35;
l35:;v1=v1;goto l36;
l32:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[21];goto l36;
l36:;{u t0=v1,t1=s[20];v1=t0;v2=t1;}goto l30;
l30:;{u t0=v1,t1=v2,t2=s[19];v1=t0;v2=t1;v3=t2;}goto l24;
l24:;{u t0=v1,t1=v2,t2=v3,t3=s[18];v2=t0;v1=t1;v3=t2;v4=t3;}goto l18;
l18:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[17];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l12;
l12:;v6=s[16]+(u)4ull;c=(i)v6<(i)s[15];if(c){goto l37;}goto l38;
l37:;goto l39;
l38:;goto l40;
l39:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;s[21]=t5;}goto l6;
l40:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l41;
l2:;{u t0=s[10],t1=s[11],t2=s[12],t3=s[13],t4=s[14];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l41;
l41:;v5=(u)0x29;c=v6==v5;if(c){goto l42;}goto l43;
l42:;s[14]=K(10);goto l44;
l43:;s[14]=v6;goto l44;
l44:;v6=(u)0x29;c=v4==v6;if(c){goto l45;}goto l46;
l45:;s[12]=K(11);goto l47;
l46:;s[12]=v4;goto l47;
l47:;v4=(u)0x29;c=v2==v4;if(c){goto l48;}goto l49;
l48:;s[10]=K(12);goto l50;
l49:;s[10]=v2;goto l50;
l50:;v2=(u)0x29;c=v3==v2;if(c){goto l51;}goto l52;
l51:;s[11]=N;goto l53;
l52:;s[11]=v3;goto l53;
l53:;v2=(u)0x29;c=v3==v2;if(c){goto l54;}goto l55;
l54:;s[13]=N;goto l56;
l55:;s[13]=T;goto l56;
l56:;v3=(u)0x29;c=v1==v3;if(c){goto l57;}goto l58;
l57:;goto l59;
l58:;goto l59;
l59:;r->x[0]=s[9];CALL(M(K(13)+11),1,6);s[15]=r->x[0];r->x[0]=s[15];CALL(M(K(14)+11),1,7);s[16]=r->x[0];r->x[0]=s[16];CALL(M(K(15)+11),1,8);s[17]=r->x[0];c=s[14]==K(16);v1=(c?T:N);if(v1!=N){goto l60;}goto l61;
l60:;s[18]=v1;goto l62;
l61:;c=s[14]==K(17);v1=(c?T:N);s[18]=v1;goto l62;
l62:;if(s[13]!=N){goto l63;}goto l64;
l63:;v1=s[11];goto l65;
l64:;c=s[14]==K(18);if(c){goto l66;}goto l67;
l66:;v1=N;goto l68;
l67:;c=s[14]==K(10);if(c){goto l69;}goto l70;
l70:;r->x[0]=s[10];r->x[1]=K(19);CALL(M(K(20)+11),2,9);v1=r->x[0];if(v1!=N){goto l69;}goto l71;
l69:;v1=K(21);goto l72;
l71:;v1=K(22);goto l72;
l72:;v1=v1;goto l68;
l68:;v1=v1;goto l65;
l65:;if(s[17]!=N){goto l73;}goto l74;
l74:;c=v1==K(22);if(c){goto l73;}goto l75;
l75:;if(v1!=N){goto l76;}goto l77;
l76:;r->x[0]=s[15];r->x[1]=(u)18446744073709551612ull;CALL(M(K(23)+11),2,10);goto l78;
l77:;r->x[0]=N;r->n=1;RETURN;
l78:;goto l79;
l73:;goto l79;
l79:;if(s[18]!=N){goto l80;}goto l81;
l80:;if(s[17]!=N){goto l82;}goto l81;
l82:;c=s[10]==N;if(c){goto l83;}goto l84;
l83:;r->x[0]=N;r->n=1;RETURN;
l84:;c=s[10]==K(21);if(c){goto l85;}goto l86;
l85:;r->x[0]=s[15];r->x[1]=(u)18446744073709551582ull;CALL(M(K(23)+11),2,11);v1=s[17];goto l87;
l86:;c=s[10]==K(24);if(c){goto l88;}goto l89;
l89:;c=s[10]==K(25);if(c){goto l88;}goto l90;
l88:;r->x[0]=K(26);r->x[1]=s[16];r->x[2]=K(27);CALL(M(K(28)+11),3,12);v1=r->x[0];r->x[0]=s[16];r->x[1]=v1;CALL(M(K(29)+11),2,13);v1=N;goto l91;
l90:;v1=s[17];goto l91;
l91:;v1=v1;goto l87;
l87:;goto l92;
l92:;s[17]=v1;goto l93;
l81:;s[17]=s[17];goto l93;
l93:;r->x[0]=s[10];r->x[1]=K(30);CALL(M(K(20)+11),2,14);s[11]=r->x[0];r->x[0]=s[16];CALL(M(K(31)+11),1,15);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);c=s[14]==K(17);if(c){goto l94;}goto l95;
l94:;if(s[11]!=N){goto l96;}goto l97;
l97:;if(s[18]!=N){goto l98;}goto l96;
l96:;v3=(u)8ull;goto l99;
l98:;v3=(u)10ull;goto l99;
l99:;v3=v3;goto l100;
l95:;if(s[18]!=N){goto l101;}goto l102;
l101:;c=s[10]==K(32);if(c){goto l103;}goto l104;
l103:;v3=(u)4ull;goto l105;
l104:;if(s[11]!=N){goto l106;}goto l107;
l106:;v3=(u)6ull;goto l108;
l107:;v3=(u)2ull;goto l108;
l108:;v3=v3;goto l105;
l105:;v3=v3;goto l109;
l102:;if(s[17]!=N){goto l110;}goto l111;
l111:;v3=(u)6ull;goto l112;
l110:;v3=(u)0ull;goto l112;
l112:;v3=v3;goto l109;
l109:;v3=v3;goto l100;
l100:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(16);y=((i(*)(i,i))((u*)BLOCK(5))[6])((i)v1>>1,(i)v3>>1);r->x[0]=(u)y<<1;r->n=1;}s[11]=r->x[0];r->x[0]=s[15];r->x[1]=s[11];CALL(M(K(23)+11),2,17);c=s[10]==K(32);if(c){goto l113;}goto l114;
l113:;if(s[18]!=N){goto l115;}goto l116;
l115:;r->x[0]=s[11];r->x[1]=(u)0ull;r->x[2]=(u)4ull;CALL(M(K(33)+11),3,18);goto l117;
l116:;goto l117;
l117:;goto l118;
l114:;goto l118;
l118:;if(s[18]!=N){goto l119;}goto l120;
l119:;v1=N;goto l121;
l120:;v1=T;goto l121;
l121:;c=s[14]==K(17);v3=(c?T:N);r->x[0]=s[11];r->x[1]=s[16];r->x[2]=v1;r->x[3]=v3;r->x[4]=s[12];CALL(M(K(34)+11),5,19);s[11]=r->x[0];v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l122;}goto l123;
l122:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(35);if(c){goto l124;}goto l123;
l124:;STORE(s[12],s[11]+((i)(u)218ull>>1));goto l125;
l123:;r->x[0]=s[12];r->x[1]=s[11];CALL(M(K(36)+11),2,20);goto l125;
l125:;c=s[14]==K(18);if(c){goto l126;}goto l127;
l127:;if(s[17]!=N){goto l128;}goto l129;
l129:;if(s[18]!=N){goto l128;}goto l126;
l126:;r->x[0]=s[11];CALL(M(K(37)+11),1,21);c=s[14]==K(18);if(c){goto l130;}goto l131;
l130:;r->x[0]=s[11];r->n=1;RETURN;
l131:;r->x[0]=s[9];r->x[1]=K(4);r->x[2]=s[12];JUMP(M(K(38)+11),3);
l128:;r->x[0]=s[11];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(39)+11),2,22);stuck();}stuck();}
u f6969(run*r,u at){enum{base=6969};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];s[3]=r->x[3];v2=r->x[4];l1:x=r->room+48;if(x>BLOCK(2)){s[4]=v2;s[2]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v2=s[4];v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[5]=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[4]=v2;s[2]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v2=s[4];v1=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;l3:x=r->room+48;if(x>BLOCK(2)){s[4]=v2;s[2]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,3);v2=s[4];v1=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[7]=x+7;if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=s[0];r->x[1]=N;CALL(M(K(4)+11),2,4);v2=r->x[0];s[4]=(r->n>1?r->x[1]:N);r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}}r->x[0]=v2;CALL(r->f,1,6);v2=r->x[0];r->x[0]=v2;r->x[1]=N;r->x[2]=N;r->x[3]=s[5];r->x[4]=s[1];CALL(M(K(7)+11),5,7);s[2]=r->x[0];v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l6;}goto l7;
l6:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l8;}goto l7;
l8:;STORE(s[4],s[2]+((i)(u)202ull>>1));goto l9;
l7:;r->x[0]=s[4];r->x[1]=s[2];CALL(M(K(9)+11),2,8);goto l9;
l9:;r->x[0]=s[2];r->n=1;RETURN;
l5:;if(s[3]!=N){goto l10;}goto l11;
l11:;r->x[0]=s[0];CALL(M(K(10)+11),1,9);v2=r->x[0];s[3]=(r->n>1?r->x[1]:N);s[4]=(r->n>2?r->x[2]:N);r->f=s[7];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}}r->x[0]=v2;CALL(r->f,1,11);v2=r->x[0];r->x[0]=N;r->x[1]=v2;r->x[2]=s[3];r->x[3]=s[5];r->x[4]=s[1];CALL(M(K(7)+11),5,12);s[3]=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l12;}goto l13;
l12:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l14;}goto l13;
l14:;STORE(s[4],s[3]+((i)(u)202ull>>1));goto l15;
l13:;r->x[0]=s[4];r->x[1]=s[3];CALL(M(K(9)+11),2,13);goto l15;
l15:;r->x[0]=s[3];r->n=1;RETURN;
l10:;r->x[0]=s[0];r->x[1]=N;CALL(M(K(4)+11),2,14);s[4]=r->x[0];s[3]=(r->n>1?r->x[1]:N);r->x[0]=s[0];CALL(M(K(10)+11),1,15);v2=r->x[0];s[2]=(r->n>1?r->x[1]:N);s[8]=(r->n>2?r->x[2]:N);l16:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(0)+11),1,16);v2=s[0];goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[9]=x+1;l17:x=r->room+64;if(x>BLOCK(2)){s[0]=v2;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,17);v2=s[0];goto l17;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)528651ull;o[5]=s[9];o[6]=s[2];o[7]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l18:x=r->room+64;if(x>BLOCK(2)){s[0]=v2;s[10]=v1;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,18);v2=s[0];v1=s[10];goto l18;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)528651ull;o[5]=s[9];o[6]=s[3];o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[4]=x+7;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}}r->x[0]=v1;CALL(r->f,1,20);s[10]=r->x[0];r->f=s[7];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,21);stuck();}}r->x[0]=s[4];CALL(r->f,1,22);v1=r->x[0];r->x[0]=s[10];r->x[1]=v1;r->x[2]=s[2];r->x[3]=s[5];r->x[4]=s[1];CALL(M(K(7)+11),5,23);s[10]=r->x[0];l19:x=r->room+80;if(x>BLOCK(2)){r->x[0]=(u)160ull;CALL(M(K(0)+11),1,24);goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)659723ull;o[5]=s[9];o[6]=s[8];o[7]=s[3];o[8]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;v2=(s[10]&15)<<1;c=v2==(u)6ull;if(c){goto l20;}goto l21;
l20:;v2=M(s[10]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l22;}goto l21;
l22:;STORE(v1,s[10]+((i)(u)202ull>>1));goto l23;
l21:;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(9)+11),2,25);goto l23;
l23:;r->x[0]=s[10];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,26);stuck();}stuck();}
u f6996(run*r,u at){enum{base=6996};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i))((u*)BLOCK(5))[7])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,2);stuck();}stuck();}
u f6999(run*r,u at){enum{base=6999};u v1;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[1]=x;if(r->n!=1)goto bad;s[2]=r->x[0];v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[2];JUMP(M(K(1)+11),1);
l2:;s[3]=M(K(2)+11);r->x[0]=s[2];CALL(M(K(3)+11),1,2);s[2]=r->x[0];v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(4)+11),1,3);if(r->n>8){s[0]=r->more;CALL(M(K(5)+11),9,4);}else{CALL(M(K(3)+11),r->n,5);}v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(6)+11),2,6);v1=r->x[0];x=v1;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(9)+11),0,8);stuck();}CALL(r->f0,r->n,9);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f7010(run*r,u at){enum{base=7010};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];JUMP(M(K(1)+11),1);
l2:;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f7014(run*r,u at){enum{base=7014};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=M(s[0]+33);STORE(N,v1-1);goto l3;
l2:;goto l3;
l3:;v1=M(s[0]+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f7019(run*r,u at){enum{base=7019};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;goto l3;
l2:;s[2]=M(s[0]+41);v1=M(s[0]+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}}r->x[0]=v1;CALL(r->f,1,4);v1=M(s[0]+33);STORE(T,v1-1);goto l3;
l3:;v1=M(s[0]+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}}r->x[0]=s[1];JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,6);stuck();}stuck();}
u f7026(run*r,u at){enum{base=7026};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+41);s[2]=v1;goto l5;
l4:;v1=M(s[0]+49);s[2]=v1;goto l5;
l5:;if(s[1]!=N){goto l6;}goto l7;
l6:;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l8;}goto l9;
l8:;v1=M(s[0]+57);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=M(s[0]+33);STORE(N,v1-1);goto l10;
l9:;goto l10;
l10:;v1=M(s[0]+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}}r->x[0]=s[1];JUMP(r->f,1);
l7:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f7032(run*r,u at){enum{base=7032};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[1]=x+1;l2:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=v1;CALL(M(K(2)+11),3,3);v1=M(s[1]-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f7037(run*r,u at){enum{base=7037};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];v2=M(s[0]+33);v2=M(v2-1);{u a=v1,b=(u)256ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[1]=v1;s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];v2=s[2];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=(u)2ull;goto l3;
l2:;{u a=v1,b=(u)4096ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[1]=v1;s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);v1=s[1];v2=s[2];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;v1=(u)4ull;goto l6;
l5:;{u a=v1,b=(u)131072ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);v2=s[2];x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;v1=(u)6ull;goto l9;
l8:;v1=(u)8ull;goto l9;
l9:;v1=v1;goto l6;
l6:;v1=v1;goto l3;
l3:;{u a=v2,b=v1;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,5);x=r->x[0];}}v2=x;v1=M(s[0]+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f7044(run*r,u at){enum{base=7044};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[6]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[7]=x+7;s[1]=BLOCK(3);s[2]=s[7];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);r->x[0]=s[6];CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,4);s[8]=r->x[0];r->x[0]=s[8];r->x[1]=s[6];CALL(M(K(5)+11),2,5);v1=r->x[0];r->x[0]=s[8];r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(6)+11),3,6);if(r->n>8){s[0]=r->more;CALL(M(K(7)+11),9,7);}else{CALL(M(K(8)+11),r->n,8);}s[8]=r->x[0];CLOSE;r->f=s[7];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,9);stuck();}}CALL(r->f,0,10);r->x[0]=s[8];JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f7056(run*r,u at){enum{base=7056};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7058(run*r,u at){enum{base=7058};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);s[6]=r->x[0];r->x[0]=s[6];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(i,i))((u*)BLOCK(5))[6])((i)v1>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}s[7]=r->x[0];r->x[0]=s[6];r->x[1]=s[7];CALL(M(K(3)+11),2,5);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(4)+11),1,6);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=s[7];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;s[1]=BLOCK(3);s[2]=s[6];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(i))((u*)BLOCK(5))[8])((i)s[7]>>1);r->x[0]=(u)y<<1;r->n=1;}s[8]=r->x[0];r->x[0]=s[8];r->x[1]=(u)80000ull;CALL(M(K(6)+11),2,8);s[9]=r->x[0];r->x[0]=s[9];r->x[1]=K(7);r->x[2]=K(8);CALL(M(K(9)+11),3,9);s[10]=r->x[0];s[11]=(u)0ull;goto l2;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,10);}{u a=s[11],b=s[8];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l6;
l6:;v1=s[10]&~(u)15;v1=v1+((i)(u)32ull>>1);s[12]=v1+((i)s[11]>>1);{u a=s[8],b=s[11];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,12);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)536870912ull;CALL(M(K(13)+11),2,13);v1=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(14);y=((i(*)(i,i,i))((u*)BLOCK(5))[1])((i)s[7]>>1,(i)s[12]>>1,(i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,15);v1=s[12];x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;goto l5;
l8:;{u a=s[11],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,16);x=r->x[0];}}v1=x;goto l9;
l9:;s[11]=v1;goto l2;
l5:;{u a=s[11],b=s[9];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;CLOSE;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(17)+11),2,18);stuck();}}CALL(r->f,0,19);r->x[0]=s[10];r->n=1;RETURN;
l11:;r->x[0]=s[10];r->x[1]=(u)0ull;r->x[2]=s[11];CALL(M(K(18)+11),3,20);if(r->n>8){s[0]=r->more;CALL(M(K(19)+11),9,21);}else{CALL(M(K(20)+11),r->n,22);}s[10]=r->x[0];CLOSE;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(17)+11),2,23);stuck();}}CALL(r->f,0,24);r->x[0]=s[10];JUMP(M(K(21)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,25);stuck();}stuck();}
u f7084(run*r,u at){enum{base=7084};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i))((u*)BLOCK(5))[7])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,2);stuck();}stuck();}
u f7087(run*r,u at){enum{base=7087};u v1;BEGIN(192)
ENTER(192);k=r->f;s[23]=k;s[14]=0;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[15]=r->x[0];s[16]=r->x[1];r->x[0]=s[15];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;r->x[2]=K(2);CALL(M(K(3)+11),3,2);s[17]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,3);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[18]=x+1;l2:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(4)+11),1,4);goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)528651ull;o[5]=s[18];o[6]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[19]=x+7;s[0]=BLOCK(3);s[1]=s[19];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=s[17];r->x[1]=K(6);r->x[2]=K(7);CALL(M(K(8)+11),3,5);v1=r->x[0];l3:x=r->room+48;if(x>BLOCK(2)){s[20]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,6);v1=s[20];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[21]=x+7;s[5]=BLOCK(3);s[6]=s[21];s[7]=0;s[8]=BLOCK(4);s[9]=r->fp;BLOCK(3)=(u)(s+5);r->x[0]=s[16];r->x[1]=v1;CALL(M(K(10)+11),2,7);CLOSE;r->f=s[21];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,8);stuck();}}CALL(r->f,0,9);r->x[0]=s[17];CALL(M(K(8)+11),1,10);v1=r->x[0];l4:x=r->room+48;if(x>BLOCK(2)){s[20]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,11);v1=s[20];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[21]=x+7;s[10]=BLOCK(3);s[11]=s[21];s[12]=0;s[13]=BLOCK(4);s[14]=r->fp;BLOCK(3)=(u)(s+10);r->x[0]=v1;CALL(M(K(14)+11),1,12);s[20]=r->x[0];CLOSE;r->f=s[21];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,13);stuck();}}CALL(r->f,0,14);r->x[0]=s[16];CALL(M(K(15)+11),1,15);v1=r->x[0];{u a=s[20],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;goto l7;
l6:;r->x[0]=K(17);r->x[1]=s[15];CALL(M(K(18)+11),2,17);goto l7;
l7:;r->x[0]=s[17];r->x[1]=s[15];CALL(M(K(19)+11),2,18);STORE(T,s[18]-1);CLOSE;r->f=s[19];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,19);stuck();}}CALL(r->f,0,20);r->x[0]=s[15];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,21);stuck();}stuck();}
u f7109(run*r,u at){enum{base=7109};u v1,v2,v3;BEGIN(80)
ENTER(80);x=r->f;k=M(x+9);s[9]=k;s[5]=x;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=0)goto bad;v1=M(s[5]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;CALL(M(K(0)+11),1,2);v1=r->x[0];s[0]=BLOCK(3);s[1]=v1;s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l3;
l3:;l4:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[6];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[7]=x+1;v2=M(s[5]+41);l5:x=r->room+64;if(x>BLOCK(2)){s[5]=v2;s[6]=v1;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,4);v2=s[5];v1=s[6];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v1;o[6]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l6:x=r->room+48;if(x>BLOCK(2)){s[8]=v3;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,5);v3=s[8];goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=s[7];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=K(4);r->x[1]=v3;r->x[2]=v2;CALL(M(K(5)+11),3,6);v3=r->x[0];c=v3==(u)0ull;if(c){goto l7;}goto l8;
l7:;v3=M(s[7]-1);CLOSE;r->x[0]=N;r->x[1]=v3;r->n=2;RETURN;
l8:;CLOSE;r->x[0]=N;r->n=1;RETURN;
case 1:;l9:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f7117(run*r,u at){enum{base=7117};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v1=M(v1+41);r->x[0]=v1;CALL(M(K(0)+11),1,1);if(r->n>8){s[0]=r->more;CALL(M(K(1)+11),9,2);}else{CALL(M(K(2)+11),r->n,3);}v1=r->x[0];v2=M(K(3)+11);((u*)(B+0x8000))[0]=s[1];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(6)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f7125(run*r,u at){enum{base=7125};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f7127(run*r,u at){enum{base=7127};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7129(run*r,u at){enum{base=7129};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7131(run*r,u at){enum{base=7131};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)8192ull;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);v2=s[1]&~(u)15;v2=v2+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i,i,i))((u*)BLOCK(5))[10])((i)v1>>1,(i)v2>>1,(i)(u)8192ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=v1;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f7137(run*r,u at){enum{base=7137};u v1,v2,v3,v4,v5,v6,v7,v8,v9,v10,v11,v12,v13;BEGIN(304)
ENTER(304);k=r->f;s[37]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=(u)0x29;s[20]=(u)0x29;s[21]=(u)0x29;s[22]=s[8];c=(i)(u)2ull<(i)s[22];if(c){goto l1;}goto l2;
l1:;v1=s[22]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[10],t2=s[11],t3=s[12],t4=s[13],t5=s[14],t6=s[15],t7=s[16],t8=s[17],t9=s[18],t10=s[19],t11=s[20],t12=s[21];s[23]=t0;s[24]=t1;s[25]=t2;s[26]=t3;s[27]=t4;s[28]=t5;s[29]=t6;s[30]=t7;s[31]=t8;s[32]=t9;s[33]=t10;s[34]=t11;s[35]=t12;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[23]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[24]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[24];goto l11;
l11:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=s[30],t6=s[29],t7=s[28],t8=s[27],t9=s[26],t10=s[25],t11=v2;v10=t0;v3=t1;v5=t2;v6=t3;v2=t4;v9=t5;v7=t6;v8=t7;v4=t8;v1=t9;v11=t10;v12=t11;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[25]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[25];goto l17;
l17:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=s[30],t6=s[29],t7=s[28],t8=s[27],t9=s[26],t10=v2;v9=t0;v2=t1;v7=t2;v6=t3;v8=t4;v5=t5;v4=t6;v3=t7;v1=t8;v10=t9;v11=t10;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[26]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[26];goto l23;
l23:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=s[30],t6=s[29],t7=s[28],t8=s[27],t9=v2;v8=t0;v5=t1;v6=t2;v4=t3;v7=t4;v3=t5;v2=t6;v1=t7;v9=t8;v10=t9;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v2=(u)0x29;c=s[27]==v2;if(c){goto l27;}goto l28;
l27:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l29;
l28:;v2=s[27];goto l29;
l29:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=s[30],t6=s[29],t7=s[28],t8=v2;v7=t0;v4=t1;v3=t2;v6=t3;v2=t4;v5=t5;v1=t6;v8=t7;v9=t8;}goto l30;
l26:;c=v1==K(7);if(c){goto l31;}goto l32;
l31:;v2=(u)0x29;c=s[28]==v2;if(c){goto l33;}goto l34;
l33:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l35;
l34:;v2=s[28];goto l35;
l35:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=s[30],t6=s[29],t7=v2;v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l36;
l32:;c=v1==K(8);if(c){goto l37;}goto l38;
l37:;v2=(u)0x29;c=s[29]==v2;if(c){goto l39;}goto l40;
l39:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l41;
l40:;v2=s[29];goto l41;
l41:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=s[30],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l42;
l38:;c=v1==K(9);if(c){goto l43;}goto l44;
l43:;v2=(u)0x29;c=s[30]==v2;if(c){goto l45;}goto l46;
l45:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l47;
l46:;v2=s[30];goto l47;
l47:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l48;
l44:;c=v1==K(10);if(c){goto l49;}goto l50;
l49:;v2=(u)0x29;c=s[31]==v2;if(c){goto l51;}goto l52;
l51:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l53;
l52:;v2=s[31];goto l53;
l53:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l54;
l50:;c=v1==K(11);if(c){goto l55;}goto l56;
l55:;v2=(u)0x29;c=s[32]==v2;if(c){goto l57;}goto l58;
l57:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l59;
l58:;v2=s[32];goto l59;
l59:;{u t0=s[35],t1=s[34],t2=s[33],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l60;
l56:;c=v1==K(12);if(c){goto l61;}goto l62;
l61:;v2=(u)0x29;c=s[33]==v2;if(c){goto l63;}goto l64;
l63:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l65;
l64:;v2=s[33];goto l65;
l65:;{u t0=s[35],t1=s[34],t2=v2;v1=t0;v2=t1;v3=t2;}goto l66;
l62:;c=v1==K(13);if(c){goto l67;}goto l68;
l67:;v2=(u)0x29;c=s[34]==v2;if(c){goto l69;}goto l70;
l69:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l71;
l70:;v2=s[34];goto l71;
l71:;{u t0=s[35],t1=v2;v1=t0;v2=t1;}goto l72;
l68:;c=v1==K(14);if(c){goto l73;}goto l74;
l73:;v1=(u)0x29;c=s[35]==v1;if(c){goto l75;}goto l76;
l75:;v1=s[23]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l77;
l76:;v1=s[35];goto l77;
l77:;v1=v1;goto l78;
l74:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(16)+11),2,5);v1=s[35];goto l78;
l78:;{u t0=v1,t1=s[34];v1=t0;v2=t1;}goto l72;
l72:;{u t0=v1,t1=v2,t2=s[33];v1=t0;v2=t1;v3=t2;}goto l66;
l66:;{u t0=v1,t1=v2,t2=v3,t3=s[32];v2=t0;v1=t1;v3=t2;v4=t3;}goto l60;
l60:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[31];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l54;
l54:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[30];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l48;
l48:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[29];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l42;
l42:;{u t0=v5,t1=v3,t2=v4,t3=v2,t4=v1,t5=v6,t6=v7,t7=s[28];v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l36;
l36:;{u t0=v6,t1=v2,t2=v3,t3=v5,t4=v4,t5=v1,t6=v7,t7=v8,t8=s[27];v7=t0;v4=t1;v3=t2;v6=t3;v2=t4;v5=t5;v1=t6;v8=t7;v9=t8;}goto l30;
l30:;{u t0=v7,t1=v4,t2=v3,t3=v6,t4=v2,t5=v5,t6=v1,t7=v8,t8=v9,t9=s[26];v8=t0;v5=t1;v6=t2;v4=t3;v7=t4;v3=t5;v2=t6;v1=t7;v9=t8;v10=t9;}goto l24;
l24:;{u t0=v8,t1=v5,t2=v6,t3=v4,t4=v7,t5=v3,t6=v2,t7=v1,t8=v9,t9=v10,t10=s[25];v9=t0;v2=t1;v7=t2;v6=t3;v8=t4;v5=t5;v4=t6;v3=t7;v1=t8;v10=t9;v11=t10;}goto l18;
l18:;{u t0=v9,t1=v2,t2=v7,t3=v6,t4=v8,t5=v5,t6=v4,t7=v3,t8=v1,t9=v10,t10=v11,t11=s[24];v10=t0;v3=t1;v5=t2;v6=t3;v2=t4;v9=t5;v7=t6;v8=t7;v4=t8;v1=t9;v11=t10;v12=t11;}goto l12;
l12:;v13=s[23]+(u)4ull;c=(i)v13<(i)s[22];if(c){goto l79;}goto l80;
l79:;goto l81;
l80:;goto l82;
l81:;{u t0=v13,t1=v12,t2=v11,t3=v1,t4=v4,t5=v8,t6=v7,t7=v9,t8=v2,t9=v6,t10=v5,t11=v3,t12=v10;s[23]=t0;s[24]=t1;s[25]=t2;s[26]=t3;s[27]=t4;s[28]=t5;s[29]=t6;s[30]=t7;s[31]=t8;s[32]=t9;s[33]=t10;s[34]=t11;s[35]=t12;}goto l6;
l82:;{u t0=v12,t1=v11,t2=v1,t3=v4,t4=v8,t5=v7,t6=v9,t7=v2,t8=v6,t9=v5,t10=v3,t11=v10;v13=t0;v11=t1;v4=t2;v7=t3;v2=t4;v5=t5;v10=t6;v3=t7;v6=t8;v9=t9;v8=t10;v1=t11;}goto l83;
l2:;{u t0=s[10],t1=s[11],t2=s[12],t3=s[13],t4=s[14],t5=s[15],t6=s[16],t7=s[17],t8=s[18],t9=s[19],t10=s[20],t11=s[21];v13=t0;v11=t1;v4=t2;v7=t3;v2=t4;v5=t5;v10=t6;v3=t7;v6=t8;v9=t9;v8=t10;v1=t11;}goto l83;
l83:;v12=(u)0x29;c=v13==v12;if(c){goto l84;}goto l85;
l84:;v13=N;goto l86;
l85:;v13=v13;goto l86;
l86:;v12=(u)0x29;c=v11==v12;if(c){goto l87;}goto l88;
l87:;{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,6);stuck();}}v12=x;v11=v12;goto l89;
l88:;v11=v11;goto l89;
l89:;v12=(u)0x29;c=v4==v12;if(c){goto l90;}goto l91;
l90:;{u y=K(19);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,7);stuck();}}v12=x;v4=v12;goto l92;
l91:;v4=v4;goto l92;
l92:;v12=(u)0x29;c=v7==v12;if(c){goto l93;}goto l94;
l93:;{u y=K(20);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,8);stuck();}}v12=x;v7=v12;goto l95;
l94:;v7=v7;goto l95;
l95:;v12=(u)0x29;c=v2==v12;if(c){goto l96;}goto l97;
l96:;{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,9);stuck();}}v12=x;v2=v12;goto l98;
l97:;v2=v2;goto l98;
l98:;v12=(u)0x29;c=v5==v12;if(c){goto l99;}goto l100;
l99:;{u y=K(22);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,10);stuck();}}v12=x;v5=v12;goto l101;
l100:;v5=v5;goto l101;
l101:;v12=(u)0x29;c=v10==v12;if(c){goto l102;}goto l103;
l102:;{u y=K(23);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,11);stuck();}}v12=x;v10=v12;goto l104;
l103:;v10=v10;goto l104;
l104:;v12=(u)0x29;c=v3==v12;if(c){goto l105;}goto l106;
l105:;{u y=K(24);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,12);stuck();}}v12=x;v3=v12;goto l107;
l106:;v3=v3;goto l107;
l107:;v12=(u)0x29;c=v6==v12;if(c){goto l108;}goto l109;
l108:;{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,13);stuck();}}v12=x;v6=v12;goto l110;
l109:;v6=v6;goto l110;
l110:;v12=(u)0x29;c=v9==v12;if(c){goto l111;}goto l112;
l111:;{u y=K(26);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,14);stuck();}}v12=x;v9=v12;goto l113;
l112:;v9=v9;goto l113;
l113:;v12=(u)0x29;c=v8==v12;if(c){goto l114;}goto l115;
l114:;{u y=K(27);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,15);stuck();}}v12=x;v8=v12;goto l116;
l115:;v8=v8;goto l116;
l116:;v12=(u)0x29;c=v1==v12;if(c){goto l117;}goto l118;
l117:;goto l119;
l118:;goto l119;
l119:;l120:x=M(K(17)+43);if(!x){s[19]=v11;s[17]=v4;s[15]=v7;s[13]=v2;s[11]=v5;s[10]=v10;s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(17);CALL(M(K(28)+11),1,16);v11=s[19];v4=s[17];v7=s[15];v2=s[13];v5=s[11];v10=s[10];v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l120;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v11;}l121:x=M(K(19)+43);if(!x){s[17]=v4;s[15]=v7;s[13]=v2;s[11]=v5;s[10]=v10;s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(19);CALL(M(K(28)+11),1,17);v4=s[17];v7=s[15];v2=s[13];v5=s[11];v10=s[10];v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l121;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v4;}l122:x=M(K(20)+43);if(!x){s[15]=v7;s[13]=v2;s[11]=v5;s[10]=v10;s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(20);CALL(M(K(28)+11),1,18);v7=s[15];v2=s[13];v5=s[11];v10=s[10];v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l122;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v7;}l123:x=M(K(21)+43);if(!x){s[13]=v2;s[11]=v5;s[10]=v10;s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(21);CALL(M(K(28)+11),1,19);v2=s[13];v5=s[11];v10=s[10];v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l123;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}l124:x=M(K(22)+43);if(!x){s[11]=v5;s[10]=v10;s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(22);CALL(M(K(28)+11),1,20);v5=s[11];v10=s[10];v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l124;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v5;}l125:x=M(K(23)+43);if(!x){s[10]=v10;s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(23);CALL(M(K(28)+11),1,21);v10=s[10];v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l125;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v10;}l126:x=M(K(24)+43);if(!x){s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(24);CALL(M(K(28)+11),1,22);v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l126;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}l127:x=M(K(25)+43);if(!x){s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(25);CALL(M(K(28)+11),1,23);v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l127;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v6;}l128:x=M(K(26)+43);if(!x){s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(26);CALL(M(K(28)+11),1,24);v9=s[16];v8=s[18];v13=s[21];goto l128;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v9;}l129:x=M(K(27)+43);if(!x){s[18]=v8;s[21]=v13;r->x[0]=K(27);CALL(M(K(28)+11),1,25);v8=s[18];v13=s[21];goto l129;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v8;}r->x[0]=v13;CALL(M(K(29)+11),1,26);v13=r->x[0];r->x[0]=s[9];r->x[1]=v13;CALL(M(K(30)+11),2,27);UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(31)+11),2,28);stuck();}stuck();}
u f7166(run*r,u at){enum{base=7166};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;l3:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=s[1];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=T;}r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,3);UNBIND;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f7171(run*r,u at){enum{base=7171};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;l3:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=s[1];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,3);UNBIND;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f7176(run*r,u at){enum{base=7176};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f7181(run*r,u at){enum{base=7181};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=N;r->n=0;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f7185(run*r,u at){enum{base=7185};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=s[1];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7189(run*r,u at){enum{base=7189};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=s[1];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7193(run*r,u at){enum{base=7193};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];CALL(M(K(1)+11),0,2);s[11]=r->x[0];v1=M(K(2)+11);((u*)(B+0x8000))[0]=s[9];((u*)(B+0x8000))[1]=K(3);((u*)(B+0x8000))[2]=s[11];x=s[10];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,3)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);r->x[0]=s[11];JUMP(M(K(7)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f7200(run*r,u at){enum{base=7200};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];v1=v1&~(u)15;v1=v1<<(((i)(u)2ull>>1)&63);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7203(run*r,u at){enum{base=7203};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(0)+11),2);
l2:;c=!(s[0]&1);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l4:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(2)+11),2);
l6:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(3)+11),1,1);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(6)+11),2);
l10:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(7)+11),2);
l8:;c=(s[0]&255)==9;if(c){goto l11;}goto l12;
l11:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
l14:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
l12:;r->x[0]=s[0];CALL(M(K(10)+11),1,4);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
l16:;c=(s[0]&15)==7;if(c){goto l17;}goto l18;
l17:;r->x[0]=K(12);r->x[1]=s[1];CALL(M(K(7)+11),2,5);r->x[0]=s[0];CALL(M(K(13)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(14)+11),2,7);r->x[0]=K(15);r->x[1]=s[1];JUMP(M(K(7)+11),2);
l18:;r->x[0]=s[0];CALL(M(K(16)+11),1,8);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(17)+11),2);
l20:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;{u y=K(18);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,9);stuck();}}v1=x;if(v1!=N){goto l23;}goto l24;
l23:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(19)+11),2);
l24:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(20)+11),2);
l22:;r->x[0]=K(21);r->x[1]=s[1];CALL(M(K(7)+11),2,10);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(22)+11),2,11);r->x[0]=K(23);r->x[1]=s[1];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,12);stuck();}stuck();}
u f7216(run*r,u at){enum{base=7216};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}s[2]=x;c=s[2]==(u)4ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=K(3);r->x[1]=s[1];CALL(M(K(4)+11),2,3);goto l5;
l4:;c=s[2]==(u)16ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(4)+11),2,4);goto l8;
l7:;c=s[2]==(u)32ull;if(c){goto l9;}goto l10;
l9:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(4)+11),2,5);goto l11;
l10:;c=s[2]==(u)20ull;if(c){goto l12;}goto l13;
l12:;goto l14;
l13:;r->x[0]=(u)8969ull;r->x[1]=s[1];CALL(M(K(7)+11),2,6);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,7);stuck();}}v1=x;r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(8)+11),2,8);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,9);r->x[0]=(u)29193ull;r->x[1]=s[1];CALL(M(K(7)+11),2,10);goto l14;
l14:;goto l11;
l11:;goto l8;
l8:;goto l5;
l5:;goto l15;
l2:;goto l15;
l15:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,11);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(8)+11),2,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,13);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,14);stuck();}}v1=x;if(v1!=N){goto l16;}goto l17;
l16:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,15);stuck();}}v1=x;c=v1==(u)20ull;if(c){goto l18;}goto l17;
l18:;r->x[0]=(u)11785ull;r->x[1]=s[1];JUMP(M(K(7)+11),2);
l17:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,16);stuck();}stuck();}
u f7233(run*r,u at){enum{base=7233};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,4);r->x[0]=(u)12041ull;r->x[1]=s[1];CALL(M(K(4)+11),2,5);l5:x=M(K(5)+43);if(!x){r->x[0]=K(5);CALL(M(K(6)+11),1,6);goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[0];CALL(M(K(7)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,8);UNBIND;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(8)+11),1,9);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=K(9);r->x[1]=s[1];CALL(M(K(10)+11),2,10);r->x[0]=s[0];CALL(M(K(11)+11),1,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(12)+11),2,12);r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(4)+11),2,13);r->x[0]=s[0];CALL(M(K(13)+11),1,14);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(12)+11),2,15);r->x[0]=(u)10505ull;r->x[1]=s[1];JUMP(M(K(4)+11),2);
l7:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(14)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,16);stuck();}stuck();}
u f7250(run*r,u at){enum{base=7250};u v1,v2,v3,v4,v5,v6,v7;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);r->x[0]=s[1];CALL(M(K(1)+11),1,2);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(4)+11),2,5);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;c=(s[0]&255)==0x19;if(c){goto l3;}goto l4;
l3:;v1=(u)18446744073709551318ull;goto l5;
l4:;v1=(u)18446744073709549468ull;goto l5;
l5:;{u a=s[2],b=v1;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}c=x!=N;v1=(c?T:N);s[0]=v1;goto l6;
l2:;s[0]=N;goto l6;
l6:;{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l8:;r->x[0]=(u)2ull;r->x[1]=s[2];CALL(M(K(4)+11),2,9);v1=r->x[0];if(s[0]!=N){goto l9;}goto l10;
l9:;{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);v1=s[4];x=r->x[0];}}v2=x;{u a=v2,b=(u)8ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);v1=s[4];x=r->x[0];}}v2=x;{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v2;s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,12);v2=s[5];v1=s[4];x=r->x[0];}}v3=x;{u t0=(u)8ull,t1=v2,t2=v3;v2=t0;v3=t1;v4=t2;}goto l11;
l10:;{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,13);v1=s[4];x=r->x[0];}}v2=x;{u a=v2,b=(u)4ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,14);v1=s[4];x=r->x[0];}}v2=x;{u t0=(u)4ull,t1=v2,t2=v1;v2=t0;v3=t1;v4=t2;}goto l11;
l11:;{u t0=v2,t1=v3,t2=v4,t3=v1;s[0]=t0;s[4]=t1;s[5]=t2;s[6]=t3;}goto l12;
l7:;if(s[0]!=N){goto l13;}goto l14;
l13:;{u a=s[1],b=(u)8ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,15);x=r->x[0];}}s[0]=x;{u a=(u)4ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,16);x=r->x[0];}}v3=x;r->x[0]=(u)2ull;r->x[1]=v3;CALL(M(K(4)+11),2,17);v3=r->x[0];{u t0=v3,t1=s[0],t2=(u)4ull;v3=t0;v1=t1;v2=t2;}goto l15;
l14:;{u a=s[1],b=(u)4ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,18);x=r->x[0];}}s[0]=x;{u a=(u)2ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,19);x=r->x[0];}}v3=x;r->x[0]=(u)2ull;r->x[1]=v3;CALL(M(K(4)+11),2,20);v3=r->x[0];{u t0=v3,t1=s[0],t2=(u)2ull;v3=t0;v1=t1;v2=t2;}goto l15;
l15:;{u t0=v3,t1=v1,t2=v2,t3=(u)2ull;s[0]=t0;s[4]=t1;s[5]=t2;s[6]=t3;}goto l12;
l12:;r->x[0]=s[1];CALL(M(K(9)+11),1,21);v1=r->x[0];{u a=v1,b=s[2];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,22);x=r->x[0];}}v1=x;{u a=v1,b=(u)18446744073709551614ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,23);x=r->x[0];}}v1=x;{u a=v1,b=(u)60206ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,24);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)200000ull;CALL(M(K(11)+11),2,25);s[2]=r->x[0];{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,26);x=r->x[0];}}c=x!=N;if(c){goto l16;}goto l17;
l17:;r->x[0]=(u)20ull;r->x[1]=s[2];CALL(M(K(12)+11),2,27);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,28);x=r->x[0];}}v1=x;{u t0=v1,t1=s[5],t2=s[4],t3=s[6];v2=t0;v3=t1;v1=t2;v4=t3;}goto l18;
l16:;{u a=(u)0ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,29);x=r->x[0];}}v1=x;r->x[0]=(u)20ull;r->x[1]=v1;CALL(M(K(12)+11),2,30);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,31);v1=s[1];x=r->x[0];}}v3=x;{u a=s[5],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[1]=v1;s[4]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,32);v1=s[1];v3=s[4];x=r->x[0];}}v2=x;{u a=s[6],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v2;s[4]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,33);v2=s[5];v3=s[4];x=r->x[0];}}v1=x;{u t0=s[0],t1=v2,t2=v3,t3=v1;v2=t0;v3=t1;v1=t2;v4=t3;}goto l18;
l18:;{u t0=v2,t1=s[2];s[2]=t0;s[6]=t1;}goto l19;
l19:;if(r->sp<BLOCK(1)){s[5]=v3;s[0]=v1;s[4]=v4;CALL(M(K(13)+11),0,34);v3=s[5];v1=s[0];v4=s[4];}if(s[3]!=N){goto l20;}goto l21;
l20:;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v3;s[0]=v1;s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,35);v3=s[5];v1=s[0];v4=s[4];x=r->x[0];}}v2=x;{u a=v2,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[5]=v3;s[0]=v1;s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,36);v3=s[5];v1=s[0];v4=s[4];x=r->x[0];}}c=x!=N;if(c){goto l22;}goto l23;
l22:;v2=N;goto l24;
l23:;v2=T;goto l24;
l24:;v2=v2;goto l25;
l21:;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v3;s[0]=v1;s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,37);v3=s[5];v1=s[0];v4=s[4];x=r->x[0];}}v2=x;{u a=v2,b=s[2];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[5]=v3;s[0]=v1;s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,38);v3=s[5];v1=s[0];v4=s[4];x=r->x[0];}}c=x!=N;v2=(c?T:N);v2=v2;goto l25;
l25:;if(v2!=N){goto l26;}goto l27;
l26:;{u a=s[2],b=(u)20ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v3;s[0]=v1;s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,39);v3=s[5];v1=s[0];v4=s[4];x=r->x[0];}}v2=x;{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[5]=v3;s[0]=v1;s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,40);v2=s[1];v3=s[5];v1=s[0];v4=s[4];x=r->x[0];}}v5=x;goto l28;
l27:;goto l29;
l28:;{u t0=v2,t1=v5;s[2]=t0;s[6]=t1;}goto l19;
l29:;{u t0=v1,t1=v3,t2=v4,t3=N;v2=t0;s[0]=t1;s[5]=t2;s[4]=t3;}goto l30;
l30:;if(r->sp<BLOCK(1)){s[1]=v2;CALL(M(K(13)+11),0,41);v2=s[1];}{u a=v2,b=(u)20ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,42);x=r->x[0];}}v2=x;r->x[0]=v2;r->x[1]=s[2];CALL(M(K(14)+11),2,43);v2=r->x[0];v1=(r->n>1?r->x[1]:N);{u a=s[0],b=(u)20ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,44);v1=s[7];v2=s[1];x=r->x[0];}}v3=x;{u a=s[5],b=(u)20ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,45);v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}v4=x;if(s[3]!=N){goto l31;}goto l32;
l31:;{u a=v1,b=v4;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[5]=v4;s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,46);v4=s[5];v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l33;}goto l34;
l33:;v5=N;goto l35;
l34:;v5=T;goto l35;
l35:;v5=v5;goto l36;
l32:;{u a=v1,b=v4;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[5]=v4;s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,47);v4=s[5];v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}c=x!=N;v5=(c?T:N);v5=v5;goto l36;
l36:;if(s[3]!=N){goto l37;}goto l38;
l37:;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[8]=v5;s[5]=v4;s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,48);v5=s[8];v4=s[5];v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}v6=x;{u a=v6,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[8]=v5;s[5]=v4;s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,49);v5=s[8];v4=s[5];v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l39;}goto l40;
l39:;v6=N;goto l41;
l40:;v6=T;goto l41;
l41:;v6=v6;goto l42;
l38:;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[8]=v5;s[5]=v4;s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,50);v5=s[8];v4=s[5];v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}v6=x;{u a=v6,b=s[2];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[8]=v5;s[5]=v4;s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,51);v5=s[8];v4=s[5];v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}c=x!=N;v6=(c?T:N);v6=v6;goto l42;
l42:;if(v5!=N){goto l43;}goto l44;
l44:;if(v6!=N){goto l43;}goto l45;
l45:;l46:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[5]=v4;s[0]=v3;s[7]=v1;r->x[0]=32;CALL(M(K(15)+11),1,52);v2=s[1];v4=s[5];v3=s[0];v1=s[7];goto l46;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v7=x+1;goto l47;
l43:;if(v5!=N){goto l48;}goto l49;
l48:;if(v6!=N){goto l49;}goto l50;
l50:;v2=v2;goto l51;
l49:;if(v6!=N){goto l52;}goto l53;
l52:;if(v5!=N){goto l53;}goto l54;
l54:;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,53);x=r->x[0];}}v6=x;v2=v6;goto l55;
l53:;{u a=v1,b=(u)4ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,54);v2=s[1];x=r->x[0];}}v6=x;{u a=v6,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,55);v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l56;}goto l57;
l56:;v2=v2;goto l58;
l57:;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,56);x=r->x[0];}}v2=x;v2=v2;goto l58;
l58:;v2=v2;goto l55;
l55:;v2=v2;goto l51;
l51:;l59:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(15)+11),1,57);v2=s[1];goto l59;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v6=x+1;goto l60;
l47:;{u t0=v1,t1=v3,t2=v4,t3=v7;v2=t0;s[0]=t1;s[5]=t2;s[4]=t3;}goto l30;
l60:;r->x[0]=v6;CALL(M(K(16)+11),1,58);v2=r->x[0];r->x[0]=v2;r->x[1]=s[6];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,59);stuck();}stuck();}
u f7310(run*r,u at){enum{base=7310};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;c=(s[1]&255)==0x19;if(c){goto l1;}goto l2;
l1:;v2=K(2);goto l3;
l2:;v2=K(3);goto l3;
l3:;c=v1==v2;if(c){goto l4;}goto l5;
l4:;s[3]=N;goto l6;
l5:;c=(s[1]&255)==0x19;if(c){goto l7;}goto l8;
l7:;v1=(u)26121ull;goto l9;
l8:;v1=(u)25609ull;goto l9;
l9:;s[3]=v1;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(4)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(5)+11),9,3);}else{CALL(M(K(6)+11),r->n,4);}v1=r->x[0];r->x[0]=(u)4ull;r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=r->x[0];c=v1==(u)18446744073709551614ull;if(c){goto l10;}goto l11;
l10:;r->x[0]=(u)11529ull;r->x[1]=s[2];CALL(M(K(8)+11),2,6);r->x[0]=s[1];CALL(M(K(9)+11),1,7);v1=r->x[0];s[1]=v1;goto l12;
l11:;s[1]=s[1];goto l12;
l12:;l13:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(10)+11),1,8);goto l13;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[4]=x+7;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l15;
l14:;r->x[0]=K(13);r->x[1]=s[2];CALL(M(K(14)+11),2,10);if(s[3]!=N){goto l16;}goto l17;
l16:;r->x[0]=s[3];r->x[1]=s[2];CALL(M(K(8)+11),2,11);r->x[0]=(u)12297ull;r->x[1]=s[2];JUMP(M(K(8)+11),2);
l17:;r->x[0]=N;r->n=1;RETURN;
l15:;r->x[0]=s[1];CALL(M(K(15)+11),1,12);s[1]=r->x[0];s[5]=(r->n>1?r->x[1]:N);r->x[0]=s[1];CALL(M(K(16)+11),1,13);s[6]=r->x[0];{u a=(u)18446744073709551610ull,b=s[5];if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l18:;{u a=s[5],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,15);x=r->x[0];}}c=x!=N;if(c){goto l20;}goto l19;
l20:;{u a=s[5],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l22;
l22:;r->x[0]=K(19);r->x[1]=s[2];CALL(M(K(14)+11),2,17);{u a=(u)0ull,b=s[5];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,18);x=r->x[0];}}s[7]=x;s[8]=(u)0ull;goto l23;
l24:;if(r->sp<BLOCK(1)){CALL(M(K(21)+11),0,19);}r->x[0]=(u)12297ull;r->x[1]=s[2];CALL(M(K(8)+11),2,20);{u a=s[8],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,21);x=r->x[0];}}v1=x;s[8]=v1;goto l23;
l23:;{u a=s[8],b=s[7];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,22);x=r->x[0];}}c=x!=N;if(c){goto l25;}goto l26;
l26:;goto l27;
l25:;goto l24;
l27:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(23);CALL(M(K(24)+11),2,23);stuck();}}r->x[0]=s[1];CALL(r->f,1,24);goto l28;
l21:;{u a=s[5],b=s[6];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,25);x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l30:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(23);CALL(M(K(24)+11),2,26);stuck();}}r->x[0]=s[1];CALL(r->f,1,27);{u a=s[5],b=s[6];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,28);x=r->x[0];}}s[6]=x;s[7]=(u)0ull;goto l31;
l32:;if(r->sp<BLOCK(1)){CALL(M(K(21)+11),0,29);}r->x[0]=(u)12297ull;r->x[1]=s[2];CALL(M(K(8)+11),2,30);{u a=s[7],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,31);x=r->x[0];}}v1=x;s[7]=v1;goto l31;
l31:;{u a=s[7],b=s[6];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,32);x=r->x[0];}}c=x!=N;if(c){goto l33;}goto l34;
l34:;goto l35;
l33:;goto l32;
l35:;r->x[0]=K(25);r->x[1]=s[2];CALL(M(K(14)+11),2,33);goto l36;
l29:;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=s[5];CALL(M(K(26)+11),3,34);v1=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(23);CALL(M(K(24)+11),2,35);stuck();}}r->x[0]=v1;CALL(r->f,1,36);r->x[0]=(u)11785ull;r->x[1]=s[2];CALL(M(K(8)+11),2,37);r->x[0]=s[5];r->x[1]=s[1];CALL(M(K(27)+11),2,38);v1=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(23);CALL(M(K(24)+11),2,39);stuck();}}r->x[0]=v1;CALL(r->f,1,40);goto l36;
l36:;goto l28;
l28:;if(s[3]!=N){goto l37;}goto l38;
l37:;r->x[0]=s[3];r->x[1]=s[2];CALL(M(K(8)+11),2,41);r->x[0]=(u)12297ull;r->x[1]=s[2];JUMP(M(K(8)+11),2);
l38:;r->x[0]=N;r->n=1;RETURN;
l19:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(24)+11),2,42);stuck();}v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(6)+11),1,43);v1=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(23);CALL(M(K(24)+11),2,44);stuck();}}r->x[0]=v1;CALL(r->f,1,45);r->x[0]=(u)11785ull;r->x[1]=s[2];CALL(M(K(8)+11),2,46);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(24)+11),2,47);stuck();}v1=M(s[1]+7);if(v1!=N){goto l39;}goto l40;
l39:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(24)+11),2,48);stuck();}v1=M(s[1]+7);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(23);CALL(M(K(24)+11),2,49);stuck();}}r->x[0]=v1;CALL(r->f,1,50);goto l41;
l40:;r->x[0]=(u)12297ull;r->x[1]=s[2];CALL(M(K(8)+11),2,51);goto l41;
l41:;if(s[3]!=N){goto l42;}goto l43;
l42:;v1=s[3];goto l44;
l43:;v1=(u)25865ull;goto l44;
l44:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(8)+11),2,52);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,53);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(28)+11),2,54);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];JUMP(M(K(14)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,55);stuck();}stuck();}
u f7366(run*r,u at){enum{base=7366};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[2]=M(s[1]+7);{u a=v1,b=(u)96ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;v1=v1<<7|9;v2=M(s[0]+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,5);s[1]=s[2];goto l1;
l1:;if(s[1]!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f7373(run*r,u at){enum{base=7373};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=K(2);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(3)+11),2,3);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=K(4);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(3)+11),2,4);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l6:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(5)+11),2,5);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(6)+11),2,6);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(5)+11),2,7);v1=r->x[0];r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,8);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=s[0];CALL(M(K(0)+11),1,9);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l10;
l7:;r->x[0]=s[0];r->x[1]=(u)20ull;CALL(M(K(9)+11),2,11);v1=r->x[0];if(v1!=N){goto l11;}goto l10;
l11:;r->x[0]=N;r->n=1;RETURN;
l10:;r->x[0]=T;r->n=1;RETURN;
l5:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f7386(run*r,u at){enum{base=7386};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l6:;r->x[0]=s[0];JUMP(M(K(5)+11),1);
l5:;r->x[0]=N;r->n=1;RETURN;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f7392(run*r,u at){enum{base=7392};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)11785ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7394(run*r,u at){enum{base=7394};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(2)+11),2);
l1:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)8969ull;CALL(M(K(7)+11),2,6);v1=r->x[0];if(v1!=N){goto l7;}goto l6;
l7:;r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(8)+11),2,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,8);v1=r->x[0];if(v1!=N){goto l8;}goto l6;
l8:;goto l6;
l3:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(2)+11),2);
l6:;r->x[0]=(u)31753ull;r->x[1]=s[1];CALL(M(K(9)+11),2,9);l9:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(10)+11),1,10);goto l9;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=N;r->x[1]=v1;r->x[2]=s[0];CALL(M(K(12)+11),3,11);r->x[0]=(u)31753ull;r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f7407(run*r,u at){enum{base=7407};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=(u)23561ull;r->x[1]=v1;CALL(M(K(2)+11),2,2);goto l3;
l2:;goto l3;
l3:;v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7411(run*r,u at){enum{base=7411};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[2]=x;c=s[2]==K(2);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(4)+11),2);
l2:;c=s[2]==K(5);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(6)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(4)+11),2);
l4:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f7416(run*r,u at){enum{base=7416};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);s[4]=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;goto l3;
l1:;if(s[4]!=N){goto l4;}goto l5;
l5:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,4);stuck();}}v1=x;if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=K(5);r->x[1]=s[2];CALL(M(K(6)+11),2,5);goto l8;
l7:;goto l8;
l8:;goto l9;
l4:;r->x[0]=s[4];CALL(M(K(7)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,7);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=(u)14857ull;r->x[1]=s[2];CALL(M(K(10)+11),2,8);goto l12;
l11:;{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,9);stuck();}}v1=x;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(12)+11),2,10);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l13;}goto l14;
l13:;c=v1==s[1];v1=(c?T:N);v1=v1;goto l15;
l14:;v1=N;goto l15;
l15:;if(v1!=N){goto l16;}goto l17;
l16:;goto l18;
l17:;r->x[0]=s[4];CALL(M(K(7)+11),1,11);v1=r->x[0];r->x[0]=v1;r->x[1]=K(13);CALL(M(K(9)+11),2,12);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;v1=K(14);goto l21;
l20:;v1=N;goto l21;
l21:;if(v1!=N){goto l22;}goto l23;
l22:;v1=v1;goto l24;
l23:;r->x[0]=s[4];CALL(M(K(7)+11),1,13);v1=r->x[0];v1=v1;goto l24;
l24:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(15)+11),2,14);r->x[0]=s[3];r->x[1]=s[4];CALL(M(K(12)+11),2,15);if(r->n>8){s[0]=r->more;CALL(M(K(16)+11),9,16);}else{CALL(M(K(17)+11),r->n,17);}v1=r->x[0];r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(18)+11),2,18);v1=r->x[0];c=v1==K(19);if(c){goto l25;}goto l26;
l25:;v1=K(20);goto l27;
l26:;v1=K(21);goto l27;
l27:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(6)+11),2,19);goto l18;
l18:;goto l12;
l12:;goto l9;
l9:;goto l3;
l3:;r->x[0]=s[3];r->x[1]=s[2];JUMP(M(K(15)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,20);stuck();}stuck();}
u f7437(run*r,u at){enum{base=7437};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=(u)8713ull;r->x[1]=s[1];CALL(M(K(0)+11),2,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[2]=r->x[0];s[3]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}{u a=s[0],b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}s[4]=x;r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,5);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=(u)23561ull;r->x[1]=s[1];CALL(M(K(0)+11),2,6);goto l5;
l4:;goto l5;
l5:;r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(0)+11),2,7);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;s[3]=v1;goto l1;
l1:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=(u)8713ull;r->x[1]=s[1];JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f7448(run*r,u at){enum{base=7448};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=s[1];CALL(M(K(1)+11),2,1);r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f7452(run*r,u at){enum{base=7452};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if(v1!=N){goto l2;}goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);v1=r->x[0];if(v1!=N){goto l4;}goto l2;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]-1);c=v1==K(4);if(c){goto l5;}goto l6;
l5:;v1=K(5);goto l7;
l6:;v1=K(6);goto l7;
l7:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(7)+11),2,7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(8)+11),2);
l2:;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,10);stuck();}}v1=x;if(v1!=N){goto l8;}goto l9;
l8:;{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,11);stuck();}}v1=x;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,12);stuck();}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;r->x[0]=(u)8969ull;r->x[1]=s[1];JUMP(M(K(13)+11),2);
l9:;{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,14);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,15);x=r->x[0];}}v1=x;l11:x=M(K(11)+43);if(!x){s[2]=v1;r->x[0]=K(11);CALL(M(K(15)+11),1,16);v1=s[2];goto l11;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=(u)10249ull;r->x[1]=s[1];CALL(M(K(13)+11),2,17);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(16)+11),2,18);r->x[0]=(u)10505ull;r->x[1]=s[1];CALL(M(K(13)+11),2,19);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,20);stuck();}stuck();}
u f7473(run*r,u at){enum{base=7473};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];{u t0=(u)0ull,t1=v1;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l2;}goto l3;
l2:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=K(4);r->x[1]=s[0];CALL(M(K(5)+11),2,5);r->x[0]=N;r->n=1;RETURN;
l3:;goto l5;
l5:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}v1=M(s[2]-1);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(8)+11),2,7);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}s[2]=M(s[2]+7);{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,9);x=r->x[0];}}s[1]=x;if(s[2]!=N){goto l6;}goto l7;
l7:;r->x[0]=N;r->n=1;RETURN;
l6:;goto l8;
l8:;r->x[0]=(u)8201ull;r->x[1]=s[0];CALL(M(K(10)+11),2,10);c=(s[2]&15)==1&&s[2]!=N;if(c){goto l9;}goto l10;
l10:;r->x[0]=K(11);r->x[1]=s[0];CALL(M(K(5)+11),2,11);r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(8)+11),2,12);r->x[0]=N;r->n=1;RETURN;
l9:;goto l11;
l11:;{u t0=s[1],t1=s[2];s[1]=t0;s[2]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f7487(run*r,u at){enum{base=7487};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];c=v1==K(2);if(c){goto l3;}goto l2;
l3:;r->x[0]=K(3);r->x[1]=s[1];CALL(M(K(4)+11),2,3);r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[2]=r->x[0];s[3]=(u)0ull;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,5);}{u a=s[0],b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,6);x=r->x[0];}}v1=x;c=v1==(u)2ull;if(c){goto l6;}goto l7;
l6:;v1=(u)12553ull;goto l8;
l7:;v1=(u)12297ull;goto l8;
l8:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(8)+11),2,7);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,8);x=r->x[0];}}v1=x;s[3]=v1;goto l4;
l4:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;goto l11;
l9:;goto l5;
l11:;r->x[0]=N;r->n=1;RETURN;
l2:;{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,10);stuck();}}v1=x;if(v1!=N){goto l12;}goto l13;
l13:;r->x[0]=K(13);r->x[1]=s[1];CALL(M(K(4)+11),2,11);r->x[0]=s[0];CALL(M(K(14)+11),1,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(15)+11),2,13);r->x[0]=K(16);r->x[1]=s[1];JUMP(M(K(4)+11),2);
l12:;r->x[0]=s[0];CALL(M(K(0)+11),1,14);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l14:;{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,15);stuck();}}v1=x;if(v1!=N){goto l16;}goto l17;
l16:;{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,16);stuck();}}v1=x;{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,17);stuck();}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l17;}goto l18;
l18:;r->x[0]=(u)8969ull;r->x[1]=s[1];JUMP(M(K(8)+11),2);
l17:;{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,19);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,20);x=r->x[0];}}v1=x;l19:x=M(K(18)+43);if(!x){s[3]=v1;r->x[0]=K(18);CALL(M(K(19)+11),1,21);v1=s[3];goto l19;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=K(20);r->x[1]=s[1];CALL(M(K(4)+11),2,22);r->x[0]=s[0];CALL(M(K(5)+11),1,23);s[3]=r->x[0];s[2]=(u)0ull;goto l20;
l21:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,24);}{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,25);x=r->x[0];}}c=x!=N;if(c){goto l22;}goto l23;
l22:;r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(8)+11),2,26);goto l24;
l23:;goto l24;
l24:;{u y=K(22);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,27);stuck();}}v1=x;if(v1!=N){goto l25;}goto l26;
l25:;{u y=K(22);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,28);stuck();}}v1=x;{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,29);x=r->x[0];}}c=x!=N;if(c){goto l26;}goto l27;
l27:;r->x[0]=K(23);r->x[1]=s[1];CALL(M(K(4)+11),2,30);goto l28;
l26:;goto l29;
l29:;{u a=s[0],b=s[2];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,31);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(15)+11),2,32);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,33);x=r->x[0];}}v1=x;s[2]=v1;goto l20;
l20:;{u a=s[2],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,34);x=r->x[0];}}c=x!=N;if(c){goto l30;}goto l31;
l31:;goto l32;
l30:;goto l21;
l32:;goto l28;
l28:;r->x[0]=(u)10505ull;r->x[1]=s[1];CALL(M(K(8)+11),2,35);UNBIND;RETURN;
l15:;r->x[0]=(u)8969ull;r->x[1]=s[1];CALL(M(K(8)+11),2,36);r->x[0]=s[0];CALL(M(K(24)+11),1,37);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(25)+11),2,38);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,39);r->x[0]=(u)16649ull;r->x[1]=s[1];CALL(M(K(8)+11),2,40);l33:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(26)+11),1,41);goto l33;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;v1=x+1;l34:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(26)+11),1,42);v1=s[2];goto l34;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l35:x=r->room+64;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=(u)128ull;CALL(M(K(26)+11),1,43);v1=s[2];v2=s[3];goto l35;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(27);o[0]=(u)528651ull;o[5]=s[0];o[6]=v1;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;STORE(v3,v2-1);s[3]=M(v2-1);r->x[0]=s[0];CALL(M(K(14)+11),1,44);v2=r->x[0];r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(28);CALL(M(K(29)+11),2,45);stuck();}}r->x[0]=v2;CALL(r->f,1,46);v2=r->x[0];r->x[0]=v2;r->x[1]=s[1];JUMP(M(K(15)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,47);stuck();}stuck();}
u f7535(run*r,u at){enum{base=7535};u v1,v2,v3;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+33);v2=M(s[0]+41);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[2];x=r->x[0];}}v2=x;v3=M(s[0]+41);STORE(v2,v3-1);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
l1:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[2]=M(s[1]-1);{u t0=(u)0ull,t1=N;s[3]=t0;s[4]=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,3);}v2=M(s[0]+49);v2=M(v2-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(s[1]+7);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(3)+11),2,5);stuck();}}r->x[0]=v1;CALL(r->f,1,6);v2=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;r->x[0]=32;CALL(M(K(6)+11),1,7);v2=s[5];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v1=x+1;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,8);v1=s[6];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[3]=t0;s[4]=t1;}goto l3;
l3:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l4;
l8:;r->x[0]=s[4];JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f7546(run*r,u at){enum{base=7546};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];s[0]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if(s[0]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;goto l4;
l4:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l10;
l10:;r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;r->x[0]=v1;r->n=1;RETURN;
l12:;goto l13;
l13:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l14;}goto l15;
l14:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l18;
l17:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l18;
l18:;v1=v1;goto l19;
l15:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l19;
l19:;s[0]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f7554(run*r,u at){enum{base=7554};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v2=x;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v2;JUMP(r->f,3);
l2:;r->x[0]=K(6);r->x[1]=K(7);CALL(M(K(8)+11),2,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(9)+11),2,6);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,7);stuck();}}v1=x;if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=K(11);r->x[1]=s[1];CALL(M(K(12)+11),2,8);r->x[0]=s[0];CALL(M(K(13)+11),1,9);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(14)+11),2,10);r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(15)+11),2,11);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(16)+11),2,12);r->x[0]=K(17);r->x[1]=s[1];CALL(M(K(12)+11),2,13);r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(16)+11),2);
l4:;{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,14);stuck();}}v1=x;if(v1!=N){goto l7;}goto l8;
l7:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,15);stuck();}}v1=x;{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,16);stuck();}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(19)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l9:;r->x[0]=(u)8969ull;r->x[1]=s[1];JUMP(M(K(15)+11),2);
l8:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,18);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,19);x=r->x[0];}}v1=x;l10:x=M(K(2)+43);if(!x){s[3]=v1;r->x[0]=K(2);CALL(M(K(21)+11),1,20);v1=s[3];goto l10;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=K(22);r->x[1]=s[1];CALL(M(K(12)+11),2,21);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(23);if(c){goto l13;}goto l14;
l13:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[2];CALL(M(K(24)+11),1,22);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[2];CALL(M(K(24)+11),1,23);v1=r->x[0];v1=v1;goto l16;
l16:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(25)+11),2,24);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(23);if(c){goto l19;}goto l20;
l19:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[2];CALL(M(K(26)+11),1,25);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[2];CALL(M(K(26)+11),1,26);v1=r->x[0];v1=v1;goto l22;
l22:;{u t0=v1,t1=(u)18446744073709551614ull;s[2]=t0;s[3]=t1;}goto l23;
l24:;if(r->sp<BLOCK(1)){CALL(M(K(27)+11),0,27);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(28);CALL(M(K(5)+11),2,28);stuck();}s[4]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(28);CALL(M(K(5)+11),2,29);stuck();}s[5]=M(s[2]+7);r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(15)+11),2,30);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(28);CALL(M(K(5)+11),2,31);stuck();}v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(28);CALL(M(K(5)+11),2,32);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(25)+11),2,33);r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(15)+11),2,34);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,35);x=r->x[0];}}s[4]=x;r->x[0]=s[0];r->x[1]=s[4];CALL(M(K(29)+11),2,36);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(25)+11),2,37);{u t0=s[5],t1=s[4];s[2]=t0;s[3]=t1;}goto l23;
l23:;if(s[2]!=N){goto l25;}goto l26;
l26:;goto l27;
l25:;goto l24;
l27:;r->x[0]=(u)10505ull;r->x[1]=s[1];CALL(M(K(15)+11),2,38);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,39);stuck();}stuck();}
u f7594(run*r,u at){enum{base=7594};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f7597(run*r,u at){enum{base=7597};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f7600(run*r,u at){enum{base=7600};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f7603(run*r,u at){enum{base=7603};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f7606(run*r,u at){enum{base=7606};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f7609(run*r,u at){enum{base=7609};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f7612(run*r,u at){enum{base=7612};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f7614(run*r,u at){enum{base=7614};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7616(run*r,u at){enum{base=7616};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=(u)6ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(K(2),v1+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f7619(run*r,u at){enum{base=7619};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f7621(run*r,u at){enum{base=7621};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];v3=r->x[3];if(r->n==2){goto l1;}if(r->n==3){v2=v2;goto l2;}if(r->n==4){{u t0=v2,t1=v3;v2=t0;s[1]=t1;}goto l3;}goto bad;
l1:;v2=N;goto l2;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v3=x;{u t0=v2,t1=v3;v2=t0;s[1]=t1;}goto l3;
l3:;r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;CALL(M(K(2)+11),3,2);s[2]=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l4;}goto l5;
l4:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(3);if(c){goto l6;}goto l7;
l6:;v2=M(s[1]+((i)(u)26ull>>1));v2=v2;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(4)+11),1,3);v2=r->x[0];v2=v2;goto l8;
l8:;v2=v2;goto l9;
l5:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v2=r->x[0];v2=v2;goto l9;
l9:;v1=M(K(5)+11);r->x[0]=s[0];r->x[1]=v2;r->x[2]=K(6);r->x[3]=v1;CALL(M(K(7)+11),4,5);v2=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(8)+11),1,6);v2=s[0];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=v2;v1=x+1;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l11;}goto l12;
l11:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(3);if(c){goto l13;}goto l12;
l13:;STORE(v1,s[1]+((i)(u)26ull>>1));goto l14;
l12:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(9)+11),2,7);goto l14;
l14:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f7630(run*r,u at){enum{base=7630};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;s[1]=v1;goto l2;
l2:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[1];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(4)+11),2,4);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v2=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f7640(run*r,u at){enum{base=7640};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[1];s[0]=r->x[2];v2=r->x[3];if(r->n==3){goto l1;}if(r->n==4){s[1]=v2;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;s[1]=v2;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v1=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[0];s[3]=x+1;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l8;
l8:;v1=v1;goto l9;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l9;
l9:;l10:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(3)+11),1,6);v1=s[2];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l13;}goto l12;
l13:;STORE(v2,s[1]+((i)(u)42ull>>1));goto l14;
l12:;r->x[0]=v2;r->x[1]=s[1];CALL(M(K(6)+11),2,7);goto l14;
l14:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f7649(run*r,u at){enum{base=7649};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[1];v2=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v2;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;s[0]=v2;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f7657(run*r,u at){enum{base=7657};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}if(r->n==2){v1=v1;goto l3;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;v1=v1;goto l6;
l5:;CALL(M(K(2)+11),0,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f7662(run*r,u at){enum{base=7662};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=K(2);r->x[2]=s[9];r->x[3]=K(3);r->x[4]=s[10];r->x[5]=K(4);r->x[6]=v1;CALL(M(K(5)+11),7,2);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f7666(run*r,u at){enum{base=7666};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(r->n==0){goto l1;}if(r->n==1){v3=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v3=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v3=t0;v1=t1;v2=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3,t3=v4;v1=t0;s[0]=t1;s[1]=t2;s[2]=t3;}goto l5;}goto bad;
l1:;v3=N;goto l2;
l2:;{u t0=v3,t1=T;v3=t0;v1=t1;}goto l3;
l3:;{u t0=v3,t1=v1,t2=N;v3=t0;v1=t1;v2=t2;}goto l4;
l4:;{u t0=v3,t1=v1,t2=v2,t3=N;v1=t0;s[0]=t1;s[1]=t2;s[2]=t3;}goto l5;
l5:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[3]=r->x[0];if(s[2]!=N){goto l6;}goto l7;
l6:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;v1=v1;goto l8;
l7:;v1=(u)0ull;goto l8;
l8:;l9:x=M(K(1)+43);if(!x){s[4]=v1;r->x[0]=K(1);CALL(M(K(3)+11),1,3);v1=s[4];goto l9;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}goto l10;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}r->x[0]=s[3];r->x[1]=N;CALL(M(K(5)+11),2,5);s[4]=r->x[0];{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,6);stuck();}}v1=x;c=s[4]==v1;if(c){goto l11;}goto l12;
l11:;goto l13;
l12:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,7);stuck();}}v1=x;c=s[4]==v1;if(c){goto l14;}goto l15;
l14:;r->x[0]=s[3];CALL(M(K(8)+11),1,8);v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l16:;goto l18;
l17:;r->x[0]=s[3];r->x[1]=K(9);CALL(M(K(10)+11),2,9);goto l18;
l18:;goto l19;
l15:;{u y=K(11);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,10);stuck();}}v1=x;c=s[4]==v1;if(c){goto l20;}goto l21;
l20:;r->x[0]=s[3];r->x[1]=K(12);CALL(M(K(10)+11),2,11);goto l22;
l21:;c=s[4]==s[3];if(c){goto l23;}goto l24;
l23:;if(s[0]!=N){goto l25;}goto l26;
l26:;if(s[2]!=N){goto l25;}goto l27;
l25:;r->x[0]=K(13);r->x[1]=K(14);r->x[2]=s[3];CALL(M(K(15)+11),3,12);goto l28;
l27:;UNBIND;r->x[0]=s[1];r->n=1;RETURN;
l28:;goto l29;
l24:;if(s[2]!=N){goto l30;}goto l31;
l31:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l32;}goto l33;
l32:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(16);if(c){goto l34;}goto l35;
l34:;v1=M(s[3]+((i)(u)122ull>>1));v1=v1;goto l36;
l35:;r->x[0]=s[3];CALL(M(K(17)+11),1,13);v1=r->x[0];v1=v1;goto l36;
l36:;v1=v1;goto l37;
l33:;r->x[0]=s[3];CALL(M(K(17)+11),1,14);v1=r->x[0];v1=v1;goto l37;
l37:;if(v1!=N){goto l38;}goto l30;
l38:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l39;}goto l40;
l39:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(16);if(c){goto l41;}goto l42;
l41:;v1=M(s[3]+((i)(u)122ull>>1));v1=v1;goto l43;
l42:;r->x[0]=s[3];CALL(M(K(17)+11),1,15);v1=r->x[0];v1=v1;goto l43;
l43:;v1=v1;goto l44;
l40:;r->x[0]=s[3];CALL(M(K(17)+11),1,16);v1=r->x[0];v1=v1;goto l44;
l44:;r->x[0]=v1;CALL(M(K(18)+11),1,17);v1=r->x[0];if(v1!=N){goto l45;}goto l30;
l30:;goto l46;
l45:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l47;}goto l48;
l47:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(16);if(c){goto l49;}goto l48;
l49:;STORE(N,s[3]+((i)(u)122ull>>1));goto l50;
l48:;r->x[0]=N;r->x[1]=s[3];CALL(M(K(19)+11),2,18);goto l50;
l50:;goto l46;
l46:;UNBIND;r->x[0]=s[4];r->n=1;RETURN;
l29:;goto l22;
l22:;goto l19;
l19:;goto l13;
l13:;goto l10;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,19);stuck();}stuck();}
u f7686(run*r,u at){enum{base=7686};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(r->n==0){goto l1;}if(r->n==1){v3=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v3=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v3=t0;v1=t1;v2=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3,t3=v4;v1=t0;v3=t1;v2=t2;v4=t3;}goto l5;}goto bad;
l1:;v3=N;goto l2;
l2:;{u t0=v3,t1=T;v3=t0;v1=t1;}goto l3;
l3:;{u t0=v3,t1=v1,t2=N;v3=t0;v1=t1;v2=t2;}goto l4;
l4:;{u t0=v3,t1=v1,t2=v2,t3=N;v1=t0;v3=t1;v2=t2;v4=t3;}goto l5;
l5:;r->x[0]=v1;r->x[1]=v3;r->x[2]=v2;r->x[3]=v4;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7688(run*r,u at){enum{base=7688};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];r->x[1]=N;CALL(M(K(1)+11),2,2);s[1]=r->x[0];{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;c=s[1]==v1;if(c){goto l2;}goto l3;
l2:;goto l4;
l3:;c=s[1]==s[0];if(c){goto l5;}goto l6;
l5:;r->x[0]=K(4);r->x[1]=K(5);r->x[2]=s[0];CALL(M(K(6)+11),3,4);goto l7;
l6:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,5);stuck();}}v1=x;c=s[1]==v1;if(c){goto l8;}goto l9;
l9:;{u y=K(8);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,6);stuck();}}v1=x;c=s[1]==v1;if(c){goto l8;}goto l10;
l8:;{u y=K(8);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,7);stuck();}}v1=x;c=s[1]==v1;if(c){goto l11;}goto l12;
l11:;v1=K(9);goto l13;
l12:;v1=K(10);goto l13;
l13:;r->x[0]=s[0];r->x[1]=K(11);r->x[2]=v1;CALL(M(K(12)+11),3,8);goto l14;
l10:;r->x[0]=s[1];r->n=1;RETURN;
l14:;goto l7;
l7:;goto l4;
l4:;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,9);stuck();}stuck();}
u f7698(run*r,u at){enum{base=7698};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];s[2]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if(s[2]!=N){goto l2;}goto l3;
l2:;r->x[0]=s[2];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l3;
l4:;r->x[0]=s[1];CALL(M(K(0)+11),1,4);v1=r->x[0];goto l5;
l3:;goto l6;
l5:;s[2]=v1;goto l1;
l6:;if(s[2]!=N){goto l7;}goto l8;
l8:;r->x[0]=s[1];r->n=1;RETURN;
l7:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,5);stuck();}}s[3]=x;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l11;}goto l12;
l11:;v1=M(s[3]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[3];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[3];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,8);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,10);stuck();}v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(9)+11),2,11);stuck();}}r->x[0]=s[1];r->x[1]=s[2];CALL(r->f,2,12);if(r->n>8){s[0]=r->more;CALL(M(K(11)+11),9,13);}else{CALL(M(K(8)+11),r->n,14);}v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,15);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l18:;{u y=K(12);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,16);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l16:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,17);stuck();}stuck();}
u f7716(run*r,u at){enum{base=7716};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}s[1]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[1];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,7);stuck();}v1=M(v1+7);if(v1!=N){goto l11;}goto l12;
l11:;r->x[0]=N;r->n=1;RETURN;
l12:;r->x[0]=T;r->n=1;RETURN;
l10:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f7725(run*r,u at){enum{base=7725};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];{u t0=v1,t1=N,t2=(u)0ull,t3=N;s[1]=t0;s[2]=t1;s[3]=t2;s[4]=t3;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if(s[1]!=N){goto l2;}goto l3;
l3:;goto l4;
l2:;c=s[1]==(u)23561ull;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[0];CALL(M(K(4)+11),3,3);v1=r->x[0];v1=v1;goto l9;
l9:;l10:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(5)+11),1,4);v1=s[5];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;l11:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;r->x[0]=32;CALL(M(K(5)+11),1,5);v2=s[6];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=s[4];v1=x+1;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;s[6]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);v1=s[5];v2=s[6];x=r->x[0];}}v3=x;{u t0=v1,t1=v3,t2=v2;s[8]=t0;s[1]=t1;s[3]=t2;}goto l12;
l6:;c=s[1]==(u)31753ull;if(c){goto l13;}goto l14;
l13:;l15:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,7);goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=s[4];v1=x+1;{u t0=s[2],t1=s[3],t2=v1;s[5]=t0;s[6]=t1;s[7]=t2;}goto l16;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,8);}r->x[0]=s[0];CALL(M(K(1)+11),1,9);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;s[8]=v1;goto l19;
l18:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[0];CALL(M(K(4)+11),3,10);v1=r->x[0];s[8]=v1;goto l19;
l19:;c=s[8]==(u)31753ull;if(c){goto l20;}goto l21;
l20:;goto l22;
l21:;c=s[8]==(u)23561ull;if(c){goto l23;}goto l24;
l23:;r->x[0]=s[0];CALL(M(K(1)+11),1,11);v1=r->x[0];v1=v1;goto l25;
l24:;v1=s[8];goto l25;
l25:;l26:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(5)+11),1,12);v1=s[8];goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[5];v2=x+1;l27:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;r->x[0]=32;CALL(M(K(5)+11),1,13);v2=s[9];goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=s[7];v1=x+1;{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[8]=v1;s[9]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,14);v1=s[8];v2=s[9];x=r->x[0];}}v3=x;goto l28;
l28:;{u t0=v2,t1=v3,t2=v1;s[5]=t0;s[6]=t1;s[7]=t2;}goto l16;
l22:;{u t0=s[7],t1=s[6],t2=s[5];v2=t0;v1=t1;v3=t2;}goto l29;
l14:;r->x[0]=s[1];CALL(M(K(7)+11),1,15);v1=r->x[0];if(v1!=N){goto l30;}goto l31;
l30:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(8)+11),2,16);goto l4;
l31:;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,17);stuck();}}s[8]=x;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l32;}goto l33;
l32:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l34;}goto l35;
l34:;v1=M(s[8]+((i)(u)58ull>>1));v1=v1;goto l36;
l35:;r->x[0]=s[8];CALL(M(K(12)+11),1,18);v1=r->x[0];v1=v1;goto l36;
l36:;v1=v1;goto l37;
l33:;r->x[0]=s[8];CALL(M(K(12)+11),1,19);v1=r->x[0];v1=v1;goto l37;
l37:;c=v1==K(13);if(c){goto l38;}goto l39;
l38:;r->x[0]=s[1];CALL(M(K(14)+11),1,20);v1=r->x[0];v1=v1;goto l40;
l39:;v1=s[1];goto l40;
l40:;l41:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,21);v1=s[1];goto l41;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[8]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,22);v2=s[8];x=r->x[0];}}v1=x;goto l42;
l42:;{u t0=s[4],t1=v1,t2=v2;v2=t0;v1=t1;v3=t2;}goto l29;
l29:;{u t0=v2,t1=v1,t2=v3;s[8]=t0;s[1]=t1;s[3]=t2;}goto l12;
l12:;goto l43;
l43:;r->x[0]=s[0];CALL(M(K(1)+11),1,23);v1=r->x[0];{u t0=v1,t1=s[3],t2=s[1],t3=s[8];s[1]=t0;s[2]=t1;s[3]=t2;s[4]=t3;}goto l1;
l4:;r->x[0]=s[2];CALL(M(K(15)+11),1,24);v1=r->x[0];r->x[0]=v1;r->x[1]=K(16);CALL(M(K(17)+11),2,25);v1=r->x[0];r->x[0]=v1;r->x[1]=s[4];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,26);stuck();}stuck();}
u f7752(run*r,u at){enum{base=7752};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;if(s[2]!=N){goto l3;}goto l4;
l4:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(4)+11),2,4);v1=r->x[0];v1=v1;goto l5;
l3:;v1=N;goto l5;
l5:;if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=v1;r->n=1;RETURN;
l7:;if(s[2]!=N){goto l8;}goto l9;
l9:;r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,5);v1=r->x[0];if(v1!=N){goto l10;}goto l8;
l10:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,6);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l8:;s[3]=(u)0ull;goto l11;
l12:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,7);}{u a=s[1],b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,8);x=r->x[0];}}v1=x;c=v1==(u)14857ull;if(c){goto l13;}goto l14;
l13:;r->x[0]=s[3];r->x[1]=s[2];CALL(M(K(10)+11),2,9);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l15:;s[2]=s[3];goto l16;
l14:;goto l17;
l17:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,10);x=r->x[0];}}v1=x;s[3]=v1;goto l11;
l11:;r->x[0]=s[1];CALL(M(K(12)+11),1,11);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l19:;goto l20;
l18:;goto l12;
l20:;s[2]=N;goto l16;
l16:;if(s[2]!=N){goto l21;}goto l22;
l22:;{u y=K(14);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,13);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(15)+11),2,14);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
l21:;c=s[2]==(u)0ull;if(c){goto l23;}goto l24;
l23:;r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(16)+11),2,15);v1=r->x[0];r->x[0]=v1;r->x[1]=K(17);CALL(M(K(15)+11),2,16);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
l24:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,17);x=r->x[0];}}s[3]=x;r->x[0]=s[1];CALL(M(K(12)+11),1,18);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l25;}goto l26;
l25:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,20);x=r->x[0];}}v1=x;{u a=s[1],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,21);x=r->x[0];}}v1=x;c=v1==(u)14857ull;v1=(c?T:N);s[3]=v1;goto l27;
l26:;s[3]=N;goto l27;
l27:;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=s[2];CALL(M(K(16)+11),3,22);v1=r->x[0];r->x[0]=v1;CALL(M(K(18)+11),1,23);v1=r->x[0];if(v1!=N){goto l28;}goto l29;
l28:;s[4]=v1;goto l30;
l29:;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=s[2];CALL(M(K(16)+11),3,24);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(19);r->x[2]=v1;CALL(M(K(20)+11),3,25);v1=r->x[0];s[4]=v1;goto l30;
l30:;if(s[3]!=N){goto l31;}goto l32;
l31:;v1=(u)4ull;goto l33;
l32:;v1=(u)2ull;goto l33;
l33:;{u a=s[2],b=v1;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,26);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(16)+11),2,27);s[1]=r->x[0];if(s[3]!=N){goto l34;}goto l35;
l34:;r->x[0]=s[1];r->x[1]=s[4];CALL(M(K(15)+11),2,28);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
l35:;r->x[0]=s[1];r->x[1]=s[4];CALL(M(K(21)+11),2,29);v1=r->x[0];v2=(r->n>1?r->x[1]:N);c=v2==K(22);if(c){goto l36;}goto l37;
l36:;r->x[0]=v1;r->n=1;RETURN;
l37:;r->x[0]=s[4];CALL(M(K(23)+11),1,30);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(24);r->x[2]=v1;r->x[3]=s[1];JUMP(M(K(20)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,31);stuck();}stuck();}
u f7784(run*r,u at){enum{base=7784};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[3]=x+1;l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,3);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[4]=x+1;l3:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,4);goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[5]=x+1;l4:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(1)+11),1,5);goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;STORE(v1,s[5]-1);l5:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(1)+11),1,6);goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=s[3];o[6]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[0]=x+7;l6:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,7);goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)397579ull;o[5]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;v1=M(s[5]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}}r->x[0]=(u)0ull;CALL(r->f,1,9);v1=r->x[0];r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,10);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=M(s[5]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,11);stuck();}}r->x[0]=(u)0ull;CALL(r->f,1,12);v1=r->x[0];c=v1==(u)11529ull;v1=(c?T:N);STORE(v1,s[4]-1);STORE((u)2ull,s[3]-1);goto l9;
l8:;goto l9;
l9:;s[7]=M(s[3]-1);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,13);stuck();}}r->x[0]=s[1];CALL(r->f,1,14);s[8]=r->x[0];s[9]=(r->n>1?r->x[1]:N);{u a=s[9],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,15);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;v1=M(s[3]-1);{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l11;
l12:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,17);stuck();}}r->x[0]=s[8];JUMP(r->f,1);
l11:;{u a=s[9],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}}r->x[0]=v2;CALL(r->f,1,20);v1=r->x[0];c=v1==(u)12041ull;if(c){goto l15;}goto l14;
l15:;v1=M(s[3]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,21);x=r->x[0];}}v1=x;STORE(v1,s[3]-1);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,22);stuck();}}r->x[0]=s[1];CALL(r->f,1,23);s[1]=r->x[0];v1=(r->n>1?r->x[1]:N);{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,24);x=r->x[0];}}c=x!=N;if(c){goto l16;}goto l17;
l16:;v1=M(s[3]-1);{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,25);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l17;
l18:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,26);stuck();}}r->x[0]=s[8];CALL(r->f,1,27);v1=r->x[0];{u a=v1,b=s[1];if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,28);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l17:;r->x[0]=N;r->n=1;RETURN;
l14:;STORE(s[7],s[3]-1);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,29);stuck();}}r->x[0]=(u)20ull;CALL(r->f,1,30);s[7]=r->x[0];s[1]=(r->n>1?r->x[1]:N);{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,31);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l20;
l19:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,32);stuck();}}r->x[0]=v2;CALL(r->f,1,33);v1=r->x[0];c=v1==(u)11785ull;if(c){goto l21;}goto l20;
l21:;v1=M(s[3]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,34);x=r->x[0];}}v1=x;{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,35);x=r->x[0];}}c=x!=N;if(c){goto l22;}goto l20;
l22:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,36);stuck();}}r->x[0]=s[7];JUMP(r->f,1);
l20:;goto l23;
l23:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,37);stuck();}}r->x[0]=v2;CALL(r->f,1,38);v1=r->x[0];c=v1==(u)11785ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[3]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,39);x=r->x[0];}}v1=x;STORE(v1,s[3]-1);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,40);stuck();}}r->x[0]=(u)20ull;CALL(r->f,1,41);s[8]=r->x[0];s[9]=(r->n>1?r->x[1]:N);r->x[0]=(u)20ull;r->x[1]=s[9];CALL(M(K(13)+11),2,42);v1=r->x[0];{u a=s[7],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,43);x=r->x[0];}}v1=x;{u a=v1,b=s[8];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,44);x=r->x[0];}}s[8]=x;{u a=s[9],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,45);x=r->x[0];}}c=x!=N;if(c){goto l26;}goto l27;
l26:;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,46);x=r->x[0];}}c=x!=N;if(c){goto l28;}goto l29;
l28:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,47);stuck();}}r->x[0]=v2;CALL(r->f,1,48);v1=r->x[0];r->x[0]=v1;r->x[1]=K(15);CALL(M(K(16)+11),2,49);v1=r->x[0];if(v1!=N){goto l27;}goto l29;
l29:;r->x[0]=N;r->n=1;RETURN;
l27:;goto l30;
l30:;{u t0=s[9],t1=s[8];s[9]=t0;s[7]=t1;}goto l31;
l25:;{u t0=(u)0ull,t1=s[7];s[9]=t0;s[7]=t1;}goto l31;
l31:;{u a=s[1],b=s[9];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,50);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,51);x=r->x[0];}}c=x!=N;if(c){goto l32;}goto l33;
l32:;r->x[0]=N;r->n=1;RETURN;
l33:;goto l34;
l34:;v1=M(s[3]-1);{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,52);x=r->x[0];}}c=x!=N;if(c){goto l35;}goto l36;
l35:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,53);stuck();}}r->x[0]=v2;CALL(r->f,1,54);v1=r->x[0];r->x[0]=v1;r->x[1]=K(18);CALL(M(K(16)+11),2,55);v1=r->x[0];if(v1!=N){goto l37;}goto l36;
l37:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,56);stuck();}}r->x[0]=v2;CALL(r->f,1,57);s[1]=r->x[0];v1=M(s[3]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,58);x=r->x[0];}}v1=x;STORE(v1,s[3]-1);v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,59);stuck();}}r->x[0]=v2;CALL(r->f,1,60);v1=r->x[0];r->x[0]=v1;r->x[1]=K(19);CALL(M(K(8)+11),2,61);v1=r->x[0];if(v1!=N){goto l38;}goto l39;
l38:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,62);stuck();}}r->x[0]=v2;CALL(r->f,1,63);v1=r->x[0];c=v1==(u)11529ull;v1=(c?T:N);v2=M(s[3]-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,64);v1=s[5];x=r->x[0];}}v2=x;STORE(v2,s[3]-1);s[5]=v1;goto l40;
l39:;s[5]=N;goto l40;
l40:;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,65);stuck();}}r->x[0]=(u)20ull;CALL(r->f,1,66);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,67);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l41;}goto l42;
l41:;r->x[0]=N;r->n=1;RETURN;
l42:;goto l43;
l43:;if(s[5]!=N){goto l44;}goto l45;
l44:;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,68);x=r->x[0];}}v2=x;v1=v2;goto l46;
l45:;v1=v1;goto l46;
l46:;{u t0=s[1],t1=v1;s[1]=t0;s[0]=t1;}goto l47;
l36:;{u t0=N,t1=(u)0ull;s[1]=t0;s[0]=t1;}goto l47;
l47:;v1=M(s[3]-1);{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,69);x=r->x[0];}}c=x!=N;if(c){goto l48;}goto l49;
l49:;{u a=s[9],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,70);x=r->x[0];}}c=x!=N;if(c){goto l50;}goto l51;
l50:;if(s[1]!=N){goto l51;}goto l48;
l48:;r->x[0]=N;r->n=1;RETURN;
l51:;c=s[1]==N;if(c){goto l52;}goto l53;
l53:;c=s[1]==(u)17673ull;if(c){goto l52;}goto l54;
l52:;{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(22)+11),1,71);stuck();}}v1=x;r->x[0]=v1;r->x[1]=K(23);CALL(M(K(24)+11),2,72);v1=r->x[0];s[1]=v1;goto l55;
l54:;c=s[1]==(u)21257ull;if(c){goto l56;}goto l57;
l57:;c=s[1]==(u)17929ull;if(c){goto l56;}goto l58;
l56:;v1=T;goto l59;
l58:;v1=N;goto l59;
l59:;s[1]=v1;goto l55;
l55:;{u a=s[0],b=s[9];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,73);x=r->x[0];}}v1=x;r->x[0]=(u)20ull;r->x[1]=v1;CALL(M(K(13)+11),2,74);v1=r->x[0];{u a=s[7],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,75);x=r->x[0];}}s[7]=x;v1=M(s[4]-1);if(v1!=N){goto l60;}goto l61;
l60:;c=s[7]==(u)0ull;if(c){goto l62;}goto l61;
l62:;if(s[1]!=N){goto l63;}goto l64;
l63:;r->x[0]=(u)0ull;CALL(M(K(25)+11),1,76);v1=r->x[0];v1=v1;goto l65;
l64:;r->x[0]=(u)0ull;CALL(M(K(26)+11),1,77);v1=r->x[0];v1=v1;goto l65;
l65:;r->x[0]=v1;JUMP(M(K(27)+11),1);
l61:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,78);stuck();}}r->x[0]=s[7];CALL(r->f,1,79);v1=r->x[0];if(s[1]!=N){goto l66;}goto l67;
l66:;v2=T;goto l68;
l67:;v2=N;goto l68;
l68:;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(28)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,80);stuck();}stuck();}
u f7865(run*r,u at){enum{base=7865};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=M(v1+41);{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=(u)8201ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f7869(run*r,u at){enum{base=7869};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);s[2]=M(v1-1);s[3]=(u)0ull;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+41);v1=M(v1-1);v2=M(s[0]+33);v2=M(v2-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=v2;CALL(r->f,1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,4);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;{u a=s[3],b=s[1];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);v1=s[4];x=r->x[0];}}v2=x;{u a=v2,b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;v2=M(s[0]+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);v1=s[4];x=r->x[0];}}v2=x;v3=M(s[0]+33);STORE(v2,v3-1);goto l4;
l3:;goto l5;
l4:;s[3]=v1;goto l1;
l5:;v2=M(s[0]+33);v2=M(v2-1);{u a=v2,b=s[2];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v2=x;r->x[0]=s[3];r->x[1]=v2;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f7879(run*r,u at){enum{base=7879};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;{u a=(u)0ull,b=v2;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f7882(run*r,u at){enum{base=7882};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];{u t0=N,t1=N;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];r->x[1]=T;CALL(M(K(1)+11),2,2);s[3]=r->x[0];{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;c=s[3]==v1;if(c){goto l2;}goto l3;
l2:;goto l4;
l3:;{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,4);stuck();}}v1=x;c=s[3]==v1;if(c){goto l5;}goto l6;
l5:;{u t0=s[1],t1=s[2];v1=t0;v2=t1;}goto l7;
l6:;c=s[3]==s[0];if(c){goto l8;}goto l9;
l8:;r->x[0]=K(5);r->x[1]=K(6);r->x[2]=s[0];CALL(M(K(7)+11),3,5);{u t0=s[1],t1=s[2];v1=t0;v2=t1;}goto l10;
l9:;{u y=K(8);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,6);stuck();}}v1=x;c=s[3]==v1;if(c){goto l11;}goto l12;
l11:;r->x[0]=s[0];CALL(M(K(9)+11),1,7);v1=r->x[0];{u t0=s[1],t1=v1;v1=t0;v2=t1;}goto l13;
l12:;l14:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(10)+11),1,8);goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=s[1];v1=x+1;{u t0=v1,t1=s[2];v1=t0;v2=t1;}goto l13;
l13:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l10;
l10:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l7;
l7:;goto l15;
l15:;{u t0=v1,t1=v2;s[1]=t0;s[2]=t1;}goto l1;
l4:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,9);stuck();}stuck();}
u f7892(run*r,u at){enum{base=7892};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=N;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;s[3]=v1;goto l4;
l3:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[0];CALL(M(K(4)+11),3,3);v1=r->x[0];s[3]=v1;goto l4;
l4:;{u a=s[3],b=s[1];if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[2];CALL(M(K(6)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(7);JUMP(M(K(8)+11),2);
l6:;c=s[3]==(u)23561ull;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(1)+11),1,6);v1=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(9)+11),1,7);v1=s[4];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;v1=v2;goto l10;
l8:;l11:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(9)+11),1,8);goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=s[2];v1=x+1;v1=v1;goto l10;
l10:;goto l12;
l12:;s[2]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f7902(run*r,u at){enum{base=7902};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;c=v1==(u)2569ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=0;RETURN;
l4:;goto l5;
l5:;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f7906(run*r,u at){enum{base=7906};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f7909(run*r,u at){enum{base=7909};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f7912(run*r,u at){enum{base=7912};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f7915(run*r,u at){enum{base=7915};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f7918(run*r,u at){enum{base=7918};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f7920(run*r,u at){enum{base=7920};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7922(run*r,u at){enum{base=7922};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=(u)4ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7925(run*r,u at){enum{base=7925};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;l1:x=M(K(0)+43);if(!x){s[1]=v2;s[0]=v1;r->x[0]=K(0);CALL(M(K(3)+11),1,3);v2=s[1];v1=s[0];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,5);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f7932(run*r,u at){enum{base=7932};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;c=v1==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,2);goto l3;
l2:;goto l3;
l3:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,4);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;s[1]=K(7);goto l6;
l5:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(8)+11),2,5);s[1]=K(9);goto l6;
l6:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,6);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,7);x=r->x[0];}}v1=x;l7:x=M(K(0)+43);if(!x){s[2]=v1;r->x[0]=K(0);CALL(M(K(11)+11),1,8);v1=s[2];goto l7;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=s[0];CALL(M(K(12)+11),1,9);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(13)+11),2,10);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,11);stuck();}stuck();}
u f7944(run*r,u at){enum{base=7944};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;c=v1==K(3);if(c){goto l9;}goto l10;
l9:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l14:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
l12:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
l10:;r->x[0]=K(5);CALL(M(K(6)+11),1,4);RETURN;
l2:;r->x[0]=s[0];CALL(M(K(7)+11),1,5);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(10)+11),1,7);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=K(11);JUMP(M(K(8)+11),3);
l16:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l17;}goto l18;
l18:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l19;}goto l20;
l19:;if(s[0]!=N){goto l21;}goto l20;
l21:;c=s[0]==T;if(c){goto l20;}goto l22;
l22:;r->x[0]=s[0];CALL(M(K(12)+11),1,8);v1=r->x[0];if(v1!=N){goto l20;}goto l23;
l23:;r->x[0]=K(13);r->x[1]=s[0];JUMP(M(K(8)+11),2);
l20:;r->x[0]=s[0];r->n=1;RETURN;
l17:;{u t0=s[0],t1=N;s[0]=t0;s[1]=t1;}goto l24;
l24:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,9);}if(s[0]!=N){goto l25;}goto l26;
l26:;{u t0=N,t1=N;s[3]=t0;s[0]=t1;}goto l27;
l25:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l28;}goto l29;
l28:;r->x[0]=s[0];CALL(M(K(0)+11),1,10);v1=r->x[0];if(v1!=N){goto l29;}goto l30;
l29:;r->x[0]=s[0];CALL(M(K(10)+11),1,11);v1=r->x[0];{u t0=T,t1=v1;s[3]=t0;s[0]=t1;}goto l27;
l30:;goto l31;
l31:;goto l32;
l32:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(15)+11),2,12);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(15)+11),2,13);stuck();}s[0]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(0)+11),1,14);v1=r->x[0];if(v1!=N){goto l33;}goto l34;
l33:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l35;}goto l36;
l35:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l37;}goto l38;
l37:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l39;
l38:;r->x[0]=s[2];CALL(M(K(2)+11),1,15);v1=r->x[0];v1=v1;goto l39;
l39:;v1=v1;goto l40;
l36:;r->x[0]=s[2];CALL(M(K(2)+11),1,16);v1=r->x[0];v1=v1;goto l40;
l40:;c=v1==K(16);if(c){goto l41;}goto l34;
l41:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l44;}goto l45;
l44:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[2];CALL(M(K(4)+11),1,17);v1=r->x[0];v1=v1;goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[2];CALL(M(K(4)+11),1,18);v1=r->x[0];v1=v1;goto l47;
l47:;l48:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(17)+11),1,19);v1=s[3];goto l48;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(16);((u*)x)[1]=v1;v2=x+1;v1=v2;goto l49;
l34:;r->x[0]=s[2];CALL(M(K(10)+11),1,20);v1=r->x[0];l50:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(17)+11),1,21);v1=s[3];goto l50;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=v1;v2=x+1;v1=v2;goto l49;
l49:;l51:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(17)+11),1,22);v1=s[3];goto l51;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;{u t0=s[0],t1=v2;s[0]=t0;s[1]=t1;}goto l24;
l27:;r->x[0]=s[1];CALL(M(K(18)+11),1,23);v1=r->x[0];l52:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(17)+11),1,24);v1=s[1];goto l52;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[2]=x+1;l53:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(17)+11),1,25);v1=s[1];goto l53;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[4]=x+1;l54:x=r->room+64;if(x>BLOCK(2)){s[1]=v1;r->x[0]=(u)128ull;CALL(M(K(17)+11),1,26);v1=s[1];goto l54;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(19);o[0]=(u)528651ull;o[5]=s[4];o[6]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[5]=x+7;s[1]=v1;goto l55;
l56:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,27);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(15)+11),2,28);stuck();}s[6]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(15)+11),2,29);stuck();}s[7]=M(s[1]+7);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(15)+11),2,30);stuck();}v1=M(s[6]-1);c=v1==K(3);if(c){goto l57;}goto l58;
l57:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(15)+11),2,31);stuck();}v1=M(s[6]+7);v2=M(s[4]-1);l59:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;s[8]=v1;r->x[0]=32;CALL(M(K(17)+11),1,32);v2=s[9];v1=s[8];goto l59;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[4]-1);goto l60;
l58:;r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(15)+11),2,33);stuck();}}CALL(r->f,0,34);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(15)+11),2,35);stuck();}v2=M(s[6]+7);v1=M(s[2]-1);l61:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;s[9]=v2;r->x[0]=32;CALL(M(K(17)+11),1,36);v1=s[6];v2=s[9];goto l61;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[2]-1);goto l60;
l60:;s[1]=s[7];goto l55;
l55:;if(s[1]!=N){goto l62;}goto l63;
l63:;goto l64;
l62:;goto l56;
l64:;if(s[3]!=N){goto l65;}goto l66;
l65:;v1=M(s[2]-1);if(v1!=N){goto l66;}goto l67;
l67:;s[4]=M(s[4]-1);r->x[0]=s[0];CALL(M(K(8)+11),1,37);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(21)+11),2,38);v1=r->x[0];l68:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(17)+11),1,39);v1=s[4];goto l68;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(22);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l66:;r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(15)+11),2,40);stuck();}}CALL(r->f,0,41);if(s[3]!=N){goto l69;}goto l70;
l69:;v1=M(s[2]-1);l71:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(17)+11),1,42);v1=s[4];goto l71;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v1;v2=x+1;STORE(v2,s[2]-1);goto l72;
l70:;goto l72;
l72:;v1=M(s[2]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(15)+11),2,43);stuck();}v1=M(v1+7);if(v1!=N){goto l73;}goto l74;
l73:;v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(18)+11),1,44);v1=r->x[0];l75:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(17)+11),1,45);v1=s[4];goto l75;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(23);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l74:;v1=M(s[2]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(15)+11),2,46);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,47);stuck();}stuck();}
u f7992(run*r,u at){enum{base=7992};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);v1=M(v1-1);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(s[0]+41);v1=M(v1-1);l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[1];v2=s[2];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;v1=M(s[0]+41);STORE(v3,v1-1);v3=M(s[0]+33);STORE(N,v3-1);r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f7997(run*r,u at){enum{base=7997};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}if(r->n==3){v1=v1;goto l3;}goto bad;
l1:;v1=N;goto l2;
l2:;v1=v1;goto l3;
l3:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];s[2]=N;goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}r->x[0]=T;r->x[1]=s[1];CALL(M(K(2)+11),2,3);v1=r->x[0];{u a=v1,b=s[0];if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[1];CALL(M(K(4)+11),1,5);r->x[0]=s[2];JUMP(M(K(5)+11),1);
l6:;r->x[0]=s[1];r->x[1]=N;CALL(M(K(6)+11),2,6);v1=r->x[0];{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,7);stuck();}}v2=x;c=v1==v2;if(c){goto l7;}goto l8;
l7:;v1=s[2];goto l9;
l8:;l10:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(9)+11),1,8);v1=s[3];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;v1=v2;goto l9;
l9:;goto l11;
l11:;s[2]=v1;goto l4;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f8007(run*r,u at){enum{base=8007};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if(s[1]!=N){goto l2;}goto l3;
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l4;
l3:;v1=N;goto l4;
l4:;if(v1!=N){goto l5;}goto l6;
l5:;if(s[2]!=N){goto l7;}goto l8;
l7:;v2=s[2];goto l9;
l8:;v2=(u)0ull;goto l9;
l9:;{u a=(u)20ull,b=v2;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);v1=s[3];x=r->x[0];}}v2=x;{u a=v2,b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}s[3]=x;r->x[0]=s[0];CALL(M(K(0)+11),1,6);v1=r->x[0];goto l10;
l6:;goto l11;
l10:;{u t0=v1,t1=s[3];s[1]=t0;s[2]=t1;}goto l1;
l11:;r->x[0]=s[1];CALL(M(K(5)+11),1,7);s[3]=r->x[0];{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,8);stuck();}}s[4]=x;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l14;}goto l15;
l14:;v1=M(s[4]+((i)(u)42ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[4];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[4];CALL(M(K(9)+11),1,10);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(10)+11),2,11);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,12);stuck();}v1=M(v1+7);if(v1!=N){goto l18;}goto l19;
l18:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(12)+11),2,13);stuck();}}r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(r->f,3);
l19:;r->x[0]=s[0];r->x[1]=K(14);r->x[2]=s[1];JUMP(M(K(15)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,14);stuck();}stuck();}
u f8022(run*r,u at){enum{base=8022};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(5)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,5);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(8)+11),1,8);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=N;r->n=1;RETURN;
l8:;r->x[0]=T;r->n=1;RETURN;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(5)+11),1,10);v1=r->x[0];r->x[0]=v1;r->x[1]=K(9);CALL(M(K(7)+11),2,11);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;v1=M(K(8)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(10)+11),2);
l10:;v1=M(K(8)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,13);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,14);stuck();}stuck();}
u f8037(run*r,u at){enum{base=8037};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];l1:x=M(K(2)+43);if(!x){s[1]=v1;r->x[0]=K(2);CALL(M(K(3)+11),1,2);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l2:x=M(K(4)+43);if(!x){r->x[0]=K(4);CALL(M(K(3)+11),1,3);goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[0];CALL(M(K(5)+11),1,4);UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f8043(run*r,u at){enum{base=8043};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];l1:x=M(K(0)+43);if(!x){r->x[0]=K(0);CALL(M(K(1)+11),1,1);goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[1];}r->x[0]=s[0];CALL(M(K(2)+11),1,2);s[2]=r->x[0];UNBIND;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=s[2];CALL(M(K(5)+11),1,4);v1=r->x[0];if(v1!=N){goto l2;}goto l4;
l2:;r->x[0]=s[2];r->n=1;RETURN;
l4:;r->x[0]=s[0];r->x[1]=K(6);r->x[2]=s[2];r->x[3]=s[1];JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f8049(run*r,u at){enum{base=8049};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=N;r->x[1]=N;CALL(M(K(0)+11),2,1);s[0]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[1]=x+7;l2:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,3);goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;v1=M(K(4)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}}r->x[0]=(u)10249ull;r->x[1]=v1;CALL(r->f,2,5);v1=K(7);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}}r->x[0]=(u)10505ull;r->x[1]=v1;CALL(r->f,2,7);v1=K(8);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}}r->x[0]=(u)9993ull;r->x[1]=v1;CALL(r->f,2,9);v1=M(K(9)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}}r->x[0]=(u)8713ull;r->x[1]=v1;CALL(r->f,2,11);v1=M(K(10)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,12);stuck();}}r->x[0]=(u)15113ull;r->x[1]=v1;CALL(r->f,2,13);v1=M(K(11)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,14);stuck();}}r->x[0]=(u)24585ull;r->x[1]=v1;CALL(r->f,2,15);v1=M(K(12)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,16);stuck();}}r->x[0]=(u)11273ull;r->x[1]=v1;CALL(r->f,2,17);v1=M(K(13)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,18);stuck();}}r->x[0]=(u)8969ull;r->x[1]=v1;r->x[2]=T;CALL(r->f,3,19);v1=K(14);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,20);stuck();}}r->x[0]=(u)9993ull;r->x[1]=v1;CALL(r->f,2,21);v1=K(15);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,22);stuck();}}r->x[0]=(u)10249ull;r->x[1]=v1;CALL(r->f,2,23);v1=K(16);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,24);stuck();}}r->x[0]=(u)23561ull;r->x[1]=v1;CALL(r->f,2,25);v1=K(17);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,26);stuck();}}r->x[0]=(u)14857ull;r->x[1]=v1;CALL(r->f,2,27);v1=K(18);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,28);stuck();}}r->x[0]=(u)11785ull;r->x[1]=v1;CALL(r->f,2,29);v1=K(19);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,30);stuck();}}r->x[0]=(u)11017ull;r->x[1]=v1;CALL(r->f,2,31);v1=K(20);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,32);stuck();}}r->x[0]=(u)11529ull;r->x[1]=v1;CALL(r->f,2,33);v1=K(21);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,34);stuck();}}r->x[0]=(u)31753ull;r->x[1]=v1;CALL(r->f,2,35);v1=K(22);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,36);stuck();}}r->x[0]=(u)16905ull;r->x[1]=v1;CALL(r->f,2,37);v1=K(23);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,38);stuck();}}r->x[0]=(u)20233ull;r->x[1]=v1;CALL(r->f,2,39);v1=K(24);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,40);stuck();}}r->x[0]=(u)22537ull;r->x[1]=v1;CALL(r->f,2,41);v1=K(25);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,42);stuck();}}r->x[0]=(u)21001ull;r->x[1]=v1;CALL(r->f,2,43);v1=K(26);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,44);stuck();}}r->x[0]=(u)17161ull;r->x[1]=v1;CALL(r->f,2,45);v1=K(27);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,46);stuck();}}r->x[0]=(u)20489ull;r->x[1]=v1;CALL(r->f,2,47);v1=K(28);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,48);stuck();}}r->x[0]=(u)10761ull;r->x[1]=v1;CALL(r->f,2,49);v1=K(29);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,50);stuck();}}r->x[0]=(u)16649ull;r->x[1]=v1;CALL(r->f,2,51);v1=K(30);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,52);stuck();}}r->x[0]=(u)21257ull;r->x[1]=v1;CALL(r->f,2,53);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(31)+11),2,54);stuck();}stuck();}
u f8104(run*r,u at){enum{base=8104};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;v2=r->x[0];v3=r->x[1];v4=r->x[2];if(r->n==2){goto l1;}if(r->n==3){v4=v4;goto l2;}goto bad;
l1:;v4=N;goto l2;
l2:;v1=M(v1+33);r->x[0]=v2;r->x[1]=v3;r->x[2]=v4;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8106(run*r,u at){enum{base=8106};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v1=M(v1+33);r->x[0]=(u)8969ull;r->x[1]=v2;r->x[2]=v3;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8108(run*r,u at){enum{base=8108};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8111(run*r,u at){enum{base=8111};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f8114(run*r,u at){enum{base=8114};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f8117(run*r,u at){enum{base=8117};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];s[0]=r->x[2];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);s[1]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);s[2]=r->x[0];if(s[0]!=N){goto l3;}goto l4;
l3:;r->x[0]=s[2];CALL(M(K(5)+11),1,4);v2=r->x[0];{u a=s[0],b=v2;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l4;
l5:;r->x[0]=s[1];CALL(M(K(7)+11),1,6);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}v2=M(v2-1);r->x[0]=s[0];r->x[1]=K(10);r->x[2]=v2;CALL(M(K(11)+11),3,8);v2=r->x[0];r->x[0]=v2;r->x[1]=s[2];JUMP(M(K(12)+11),2);
l4:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,9);stuck();}stuck();}
u f8127(run*r,u at){enum{base=8127};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=N;r->x[1]=s[0];r->x[2]=N;CALL(M(K(1)+11),3,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;r->x[0]=s[1];r->n=1;RETURN;
l3:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,4);stuck();}}v1=x;l4:x=M(K(3)+43);if(!x){s[2]=v1;r->x[0]=K(3);CALL(M(K(5)+11),1,5);v1=s[2];goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}s[2]=N;goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,6);}r->x[0]=s[0];CALL(M(K(0)+11),1,7);s[3]=r->x[0];if(s[3]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;r->x[0]=s[3];CALL(M(K(2)+11),1,8);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=s[3];r->x[1]=s[0];CALL(M(K(7)+11),2,9);goto l8;
l10:;l11:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(8)+11),1,10);goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=s[2];v1=x+1;goto l12;
l12:;goto l13;
l13:;s[2]=v1;goto l5;
l8:;r->x[0]=s[2];CALL(M(K(9)+11),1,11);v1=r->x[0];l14:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(8)+11),1,12);v1=s[2];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,13);s[2]=r->x[0];{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,14);stuck();}}v1=x;if(v1!=N){goto l15;}goto l16;
l15:;UNBIND;r->x[0]=N;r->n=1;RETURN;
l16:;r->x[0]=s[2];CALL(M(K(13)+11),1,15);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;UNBIND;r->x[0]=v1;r->n=1;RETURN;
l18:;r->x[0]=s[0];r->x[1]=K(14);r->x[2]=s[2];CALL(M(K(15)+11),3,16);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,17);stuck();}stuck();}
u f8145(run*r,u at){enum{base=8145};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f8150(run*r,u at){enum{base=8150};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v2=x;if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;JUMP(M(K(4)+11),1);
l4:;r->x[0]=s[0];r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f8155(run*r,u at){enum{base=8155};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;l3:x=M(K(3)+43);if(!x){r->x[0]=K(3);CALL(M(K(4)+11),1,3);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=T;}r->x[0]=s[0];CALL(M(K(2)+11),1,4);UNBIND;r->x[0]=N;r->n=0;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f8161(run*r,u at){enum{base=8161};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;l3:x=M(K(2)+43);if(!x){r->x[0]=K(2);CALL(M(K(3)+11),1,3);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=T;}r->x[0]=s[0];CALL(M(K(4)+11),1,4);UNBIND;r->x[0]=N;r->n=0;RETURN;
l2:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f8167(run*r,u at){enum{base=8167};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];{u t0=N,t1=(u)2ull;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;v1=v1;goto l4;
l3:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[0];CALL(M(K(4)+11),3,3);v1=r->x[0];v1=v1;goto l4;
l4:;c=s[1]==(u)31753ull;if(c){goto l5;}goto l6;
l5:;c=v1==(u)8969ull;if(c){goto l7;}goto l6;
l7:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}v2=x;c=v2==(u)0ull;if(c){goto l8;}goto l9;
l8:;r->x[0]=N;r->n=0;RETURN;
l9:;goto l10;
l10:;{u t0=v2,t1=N;v1=t0;v2=t1;}goto l11;
l6:;c=s[1]==(u)8969ull;if(c){goto l12;}goto l13;
l12:;c=v1==(u)31753ull;if(c){goto l14;}goto l13;
l14:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,5);x=r->x[0];}}v2=x;{u t0=v2,t1=N;v1=t0;v2=t1;}goto l15;
l13:;{u t0=s[2],t1=v1;v1=t0;v2=t1;}goto l15;
l15:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l11;
l11:;{u t0=v2,t1=v1;s[1]=t0;s[2]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f8174(run*r,u at){enum{base=8174};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)4ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8176(run*r,u at){enum{base=8176};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)16ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8178(run*r,u at){enum{base=8178};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)32ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8180(run*r,u at){enum{base=8180};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[2];r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8182(run*r,u at){enum{base=8182};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f8189(run*r,u at){enum{base=8189};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f8193(run*r,u at){enum{base=8193};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,2);s[0]=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);s[1]=r->x[0];v1=M(K(5)+11);r->x[0]=K(6);r->x[1]=v1;r->x[2]=s[0];CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=s[1];r->x[1]=K(8);r->x[2]=K(9);r->x[3]=K(10);r->x[4]=v1;JUMP(M(K(11)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,6);stuck();}stuck();}
u f8200(run*r,u at){enum{base=8200};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;if(s[0]!=N){goto l3;}goto l4;
l3:;s[0]=s[0];goto l5;
l4:;s[0]=(u)2ull;goto l5;
l5:;{u t0=(u)0ull,t1=N,t2=s[1];s[2]=t0;s[3]=t1;s[4]=t2;}goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}r->x[0]=s[4];CALL(M(K(4)+11),1,4);v1=r->x[0];l8:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(5)+11),1,5);v1=s[5];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[6]=x+1;r->x[0]=s[4];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[4];r->x[1]=(u)0ull;CALL(M(K(7)+11),2,8);v1=r->x[0];v1=v1;goto l11;
l10:;v1=N;goto l11;
l11:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);v1=s[5];x=r->x[0];}}v2=x;{u t0=v2,t1=s[6],t2=v1;s[2]=t0;s[3]=t1;s[4]=t2;}goto l6;
l6:;{u a=s[2],b=s[0];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l13;
l13:;goto l14;
l12:;goto l7;
l14:;r->x[0]=s[3];CALL(M(K(10)+11),1,11);v1=r->x[0];r->x[0]=v1;r->x[1]=K(11);r->x[2]=s[1];JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f8213(run*r,u at){enum{base=8213};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f8219(run*r,u at){enum{base=8219};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=s[1];CALL(M(K(3)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(5)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;v1=v1;goto l9;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l9;
l9:;r->x[0]=v1;CALL(M(K(6)+11),1,5);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(7)+11),2,6);s[3]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[1];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[1];CALL(M(K(5)+11),1,8);v1=r->x[0];v1=v1;goto l15;
l15:;{u t0=v1,t1=(u)18446744073709551614ull;s[1]=t0;s[4]=t1;}goto l16;
l17:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,9);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(9);CALL(M(K(10)+11),2,10);stuck();}s[5]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(9);CALL(M(K(10)+11),2,11);stuck();}s[6]=M(s[1]+7);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,12);x=r->x[0];}}s[7]=x;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(9);CALL(M(K(10)+11),2,13);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,14);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(12)+11),2,15);if(r->n>8){s[0]=r->more;CALL(M(K(13)+11),9,16);}else{CALL(M(K(9)+11),r->n,17);}v1=r->x[0];r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(14)+11),2,18);v1=r->x[0];if(v1!=N){goto l18;}goto l19;
l18:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,19);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,20);stuck();}v1=M(v1-1);v1=v1;goto l20;
l19:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(9);CALL(M(K(10)+11),2,21);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,22);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,23);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(15)+11),1,24);v1=r->x[0];v1=v1;goto l20;
l20:;r->x[0]=s[3];r->x[1]=s[7];r->x[2]=v1;CALL(M(K(16)+11),3,25);{u t0=s[6],t1=s[7];s[1]=t0;s[4]=t1;}goto l16;
l16:;if(s[1]!=N){goto l21;}goto l22;
l22:;goto l23;
l21:;goto l17;
l23:;r->x[0]=s[3];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,26);stuck();}stuck();}
u f8246(run*r,u at){enum{base=8246};u v1,v2,v3,v4;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];v1=r->n<=1?N:r->x[1];s[11]=r->n<=2?N:r->x[2];v2=r->n<<1;{u a=(u)2ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[10];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;s[10]=v1;goto l3;
l2:;s[10]=T;goto l3;
l3:;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)6ull<(i)s[15];if(c){goto l4;}goto l5;
l4:;v1=s[15]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l6;}goto l7;
l6:;goto l8;
l7:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);goto l8;
l8:;{u t0=(u)6ull,t1=s[12],t2=s[13],t3=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;}goto l9;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(4);if(c){goto l10;}goto l11;
l10:;v2=(u)0x29;c=s[17]==v2;if(c){goto l12;}goto l13;
l12:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l14;
l13:;v2=s[17];goto l14;
l14:;{u t0=s[19],t1=s[18],t2=v2;v1=t0;v2=t1;v3=t2;}goto l15;
l11:;c=v1==K(5);if(c){goto l16;}goto l17;
l16:;v2=(u)0x29;c=s[18]==v2;if(c){goto l18;}goto l19;
l18:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l20;
l19:;v2=s[18];goto l20;
l20:;{u t0=s[19],t1=v2;v1=t0;v2=t1;}goto l21;
l17:;c=v1==K(6);if(c){goto l22;}goto l23;
l22:;v1=(u)0x29;c=s[19]==v1;if(c){goto l24;}goto l25;
l24:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l26;
l25:;v1=s[19];goto l26;
l26:;v1=v1;goto l27;
l23:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,5);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,6);v1=s[19];goto l27;
l27:;{u t0=v1,t1=s[18];v1=t0;v2=t1;}goto l21;
l21:;{u t0=v1,t1=v2,t2=s[17];v1=t0;v2=t1;v3=t2;}goto l15;
l15:;v4=s[16]+(u)4ull;c=(i)v4<(i)s[15];if(c){goto l28;}goto l29;
l28:;goto l30;
l29:;goto l31;
l30:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;}goto l9;
l31:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l32;
l5:;{u t0=s[12],t1=s[13],t2=s[14];v4=t0;v2=t1;v1=t2;}goto l32;
l32:;v3=(u)0x29;c=v4==v3;if(c){goto l33;}goto l34;
l33:;v4=(u)0ull;goto l35;
l34:;v4=v4;goto l35;
l35:;v3=(u)0x29;c=v2==v3;if(c){goto l36;}goto l37;
l36:;v2=N;goto l38;
l37:;v2=v2;goto l38;
l38:;v3=(u)0x29;c=v1==v3;if(c){goto l39;}goto l40;
l39:;goto l41;
l40:;goto l41;
l41:;l42:x=r->room+16;if(x>BLOCK(2)){s[15]=v4;s[13]=v2;r->x[0]=32;CALL(M(K(9)+11),1,7);v4=s[15];v2=s[13];goto l42;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v4;((u*)x)[1]=N;s[12]=x+1;if(v2!=N){goto l43;}goto l44;
l43:;v2=v2;goto l45;
l44:;r->x[0]=s[9];CALL(M(K(10)+11),1,8);v2=r->x[0];v2=v2;goto l45;
l45:;l46:x=r->room+64;if(x>BLOCK(2)){s[13]=v2;r->x[0]=(u)128ull;CALL(M(K(9)+11),1,9);v2=s[13];goto l46;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)528651ull;o[5]=s[12];o[6]=v2;o[7]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v4;r->x[1]=N;r->x[2]=N;r->x[3]=N;r->x[4]=N;CALL(M(K(12)+11),5,10);s[13]=r->x[0];r->x[0]=s[13];r->x[1]=s[10];r->x[2]=s[11];CALL(M(K(13)+11),3,11);s[10]=r->x[0];v2=(s[13]&15)<<1;c=v2==(u)6ull;if(c){goto l47;}goto l48;
l47:;v2=M(s[13]+((i)(u)10ull>>1));c=v2==K(14);if(c){goto l49;}goto l50;
l49:;v2=M(s[13]+((i)(u)122ull>>1));v2=v2;goto l51;
l50:;r->x[0]=s[13];CALL(M(K(15)+11),1,12);v2=r->x[0];v2=v2;goto l51;
l51:;v2=v2;goto l52;
l48:;r->x[0]=s[13];CALL(M(K(15)+11),1,13);v2=r->x[0];v2=v2;goto l52;
l52:;if(v2!=N){goto l53;}goto l54;
l53:;v2=M(s[12]-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,14);x=r->x[0];}}v2=x;v2=v2;goto l55;
l54:;v2=M(s[12]-1);v2=v2;goto l55;
l55:;r->x[0]=s[10];r->x[1]=v2;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,15);stuck();}stuck();}
u f8262(run*r,u at){enum{base=8262};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2-1);v3=M(v1+41);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1+49);v3=M(v1+33);v3=M(v3-1);{u a=v2,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v1=M(v1+33);STORE(v3,v1-1);r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f8267(run*r,u at){enum{base=8267};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8270(run*r,u at){enum{base=8270};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8273(run*r,u at){enum{base=8273};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8276(run*r,u at){enum{base=8276};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8279(run*r,u at){enum{base=8279};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8282(run*r,u at){enum{base=8282};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8285(run*r,u at){enum{base=8285};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8288(run*r,u at){enum{base=8288};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8291(run*r,u at){enum{base=8291};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8293(run*r,u at){enum{base=8293};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8295(run*r,u at){enum{base=8295};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)8ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8298(run*r,u at){enum{base=8298};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8301(run*r,u at){enum{base=8301};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[2];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[2];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;{u t0=v1,t1=(u)0ull;s[2]=t0;s[3]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[4]=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v1=M(v1-1);c=v1==s[1];if(c){goto l9;}goto l10;
l9:;r->x[0]=s[0];r->x[1]=s[3];JUMP(M(K(6)+11),2);
l10:;goto l11;
l11:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}v1=x;{u t0=s[4],t1=v1;s[2]=t0;s[3]=t1;}goto l7;
l7:;if(s[2]!=N){goto l12;}goto l13;
l13:;goto l14;
l12:;goto l8;
l14:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f8311(run*r,u at){enum{base=8311};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8313(run*r,u at){enum{base=8313};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8315(run*r,u at){enum{base=8315};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8317(run*r,u at){enum{base=8317};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8319(run*r,u at){enum{base=8319};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8321(run*r,u at){enum{base=8321};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8323(run*r,u at){enum{base=8323};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8325(run*r,u at){enum{base=8325};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8327(run*r,u at){enum{base=8327};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8329(run*r,u at){enum{base=8329};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[3]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[3];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[3];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;{u t0=v1,t1=(u)0ull;s[3]=t0;s[4]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[5]=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v1=M(v1-1);c=v1==s[2];if(c){goto l9;}goto l10;
l9:;r->x[0]=s[1];r->x[1]=s[4];r->x[2]=s[0];CALL(M(K(6)+11),3,8);goto l11;
l10:;goto l12;
l12:;{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}v1=x;{u t0=s[5],t1=v1;s[3]=t0;s[4]=t1;}goto l7;
l7:;if(s[3]!=N){goto l13;}goto l14;
l14:;goto l15;
l13:;goto l8;
l15:;goto l11;
l11:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f8340(run*r,u at){enum{base=8340};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,2);v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l3:x=r->room+64;if(x>BLOCK(2)){s[2]=v2;s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,3);v2=s[2];v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=s[1];o[6]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;STORE(v3,v2-1);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}}r->x[0]=v1;CALL(r->f,1,5);v1=M(s[1]-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f8347(run*r,u at){enum{base=8347};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];s[2]=v1;goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[3]=M(s[2]+7);v2=M(s[0]+41);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(5)+11),2,7);stuck();}}r->x[0]=v1;CALL(r->f,1,8);s[2]=s[3];goto l3;
l3:;if(s[2]!=N){goto l5;}goto l6;
l6:;goto l7;
l5:;goto l4;
l7:;v1=M(s[0]+33);v1=M(v1-1);l8:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(7)+11),1,9);v1=s[2];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;v1=M(s[0]+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f8358(run*r,u at){enum{base=8358};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);s[1]=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l1:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[1];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;s[1]=v1;goto l9;
l2:;s[1]=N;goto l9;
l9:;if(s[1]!=N){goto l10;}goto l11;
l10:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l14;}goto l15;
l14:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l16;
l16:;s[1]=v1;goto l17;
l13:;r->x[0]=s[1];CALL(M(K(4)+11),1,5);v1=r->x[0];s[1]=v1;goto l17;
l17:;r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(1)+11),2,6);v1=r->x[0];l18:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(6)+11),1,7);v1=s[0];goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l11:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f8367(run*r,u at){enum{base=8367};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l2:;v1=N;goto l3;
l3:;s[2]=v1;goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if(s[2]!=N){goto l5;}goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
l5:;goto l7;
l7:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l10;}goto l11;
l10:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[2];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[2];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,5);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l14:;r->x[0]=s[0];CALL(M(K(0)+11),1,6);s[3]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l18;}goto l19;
l18:;v1=M(s[3]+((i)(u)26ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[3];CALL(M(K(3)+11),1,7);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[3];CALL(M(K(3)+11),1,8);v1=r->x[0];v1=v1;goto l21;
l21:;r->x[0]=v1;CALL(M(K(6)+11),1,9);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(7)+11),2,10);v1=r->x[0];if(v1!=N){goto l22;}goto l23;
l22:;r->x[0]=T;r->n=1;RETURN;
l23:;r->x[0]=N;r->n=1;RETURN;
l15:;goto l24;
l24:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l27;}goto l28;
l27:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[2];CALL(M(K(8)+11),1,11);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[2];CALL(M(K(8)+11),1,12);v1=r->x[0];v1=v1;goto l30;
l30:;s[2]=v1;goto l4;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,13);stuck();}stuck();}
u f8381(run*r,u at){enum{base=8381};u v1,v2;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];r->x[0]=s[9];r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[11]=v1;goto l3;
l2:;r->x[0]=K(3);r->x[1]=s[9];CALL(M(K(4)+11),2,3);v1=r->x[0];s[11]=v1;goto l3;
l3:;v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l6;}goto l7;
l6:;v1=M(s[11]+((i)(u)58ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[11];CALL(M(K(6)+11),1,4);v1=r->x[0];v1=v1;goto l8;
l8:;v1=v1;goto l9;
l5:;r->x[0]=s[11];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l9;
l9:;r->x[0]=v1;CALL(M(K(7)+11),1,6);v1=r->x[0];r->x[0]=s[11];r->x[1]=v1;CALL(M(K(8)+11),2,7);s[12]=r->x[0];r->x[0]=s[9];CALL(M(K(9)+11),1,8);v1=r->x[0];{u t0=v1,t1=s[10];s[10]=t0;s[9]=t1;}goto l10;
l11:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,9);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(11);CALL(M(K(12)+11),2,10);stuck();}v1=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(11);CALL(M(K(12)+11),2,11);stuck();}s[13]=M(s[10]+7);r->x[0]=v1;r->x[1]=K(13);CALL(M(K(2)+11),2,12);v1=r->x[0];{u t0=v1,t1=s[9];s[14]=t0;s[15]=t1;}goto l12;
l13:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,13);}if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(11);CALL(M(K(12)+11),2,14);stuck();}s[16]=M(s[14]-1);if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(11);CALL(M(K(12)+11),2,15);stuck();}s[17]=M(s[14]+7);if((s[16]&15)!=1){r->x[0]=s[16];r->x[1]=K(11);CALL(M(K(12)+11),2,16);stuck();}v1=M(s[16]-1);r->x[0]=v1;r->x[1]=s[15];CALL(M(K(14)+11),2,17);v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l14;}goto l15;
l14:;v1=s[15];goto l16;
l15:;if((s[16]&15)!=1){r->x[0]=s[16];r->x[1]=K(11);CALL(M(K(12)+11),2,18);stuck();}s[18]=M(s[16]-1);if((s[16]&15)!=1){r->x[0]=s[16];r->x[1]=K(11);CALL(M(K(12)+11),2,19);stuck();}v1=M(s[16]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(12)+11),2,20);stuck();}}CALL(r->f,0,21);v1=r->x[0];r->x[0]=s[18];r->x[1]=v1;CALL(M(K(11)+11),2,22);v1=r->x[0];r->x[0]=s[15];r->x[1]=v1;CALL(M(K(16)+11),2,23);v1=r->x[0];v1=v1;goto l16;
l16:;{u t0=s[17],t1=v1;s[14]=t0;s[15]=t1;}goto l12;
l12:;if(s[14]!=N){goto l17;}goto l18;
l18:;goto l19;
l17:;goto l13;
l19:;{u t0=s[13],t1=s[15];s[10]=t0;s[9]=t1;}goto l10;
l10:;if(s[10]!=N){goto l20;}goto l21;
l21:;goto l22;
l20:;goto l11;
l22:;v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l25;}goto l26;
l25:;v1=M(s[11]+((i)(u)58ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[11];CALL(M(K(6)+11),1,24);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[11];CALL(M(K(6)+11),1,25);v1=r->x[0];v1=v1;goto l28;
l28:;{u t0=v1,t1=(u)0ull;s[11]=t0;s[14]=t1;}goto l29;
l30:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,26);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(11);CALL(M(K(12)+11),2,27);stuck();}s[13]=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(11);CALL(M(K(12)+11),2,28);stuck();}s[10]=M(s[11]+7);if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(11);CALL(M(K(12)+11),2,29);stuck();}v1=M(s[13]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,30);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[9];CALL(M(K(14)+11),2,31);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l31;}goto l32;
l31:;v1=v1;goto l33;
l32:;if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(11);CALL(M(K(12)+11),2,32);stuck();}v1=M(s[13]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,33);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,34);stuck();}v1=M(v1-1);if(v1!=N){goto l34;}goto l35;
l34:;if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(11);CALL(M(K(12)+11),2,35);stuck();}v1=M(s[13]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,36);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,37);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(17)+11),1,38);v1=r->x[0];v1=v1;goto l36;
l35:;v1=N;goto l36;
l36:;v1=v1;goto l33;
l33:;r->x[0]=s[12];r->x[1]=s[14];r->x[2]=v1;CALL(M(K(18)+11),3,39);{u a=s[14],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(19)+11),2,40);x=r->x[0];}}v1=x;{u t0=s[10],t1=v1;s[11]=t0;s[14]=t1;}goto l29;
l29:;if(s[11]!=N){goto l37;}goto l38;
l38:;goto l39;
l37:;goto l30;
l39:;r->x[0]=s[12];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,41);stuck();}stuck();}
u f8423(run*r,u at){enum{base=8423};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[1]=M(s[0]+7);r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,7);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=v1;r->n=1;RETURN;
l10:;goto l11;
l11:;s[0]=s[1];goto l7;
l7:;if(s[0]!=N){goto l12;}goto l13;
l13:;goto l14;
l12:;goto l8;
l14:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f8432(run*r,u at){enum{base=8432};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}r->x[0]=s[0];r->x[1]=s[1];JUMP(r->f,2);
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,4);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=s[1];r->x[1]=K(6);r->x[2]=v1;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f8440(run*r,u at){enum{base=8440};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l5;}goto l4;
l5:;v1=M(K(3)+11);((u*)(B+0x8000))[0]=s[0];x=s[1];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);RETURN;
l4:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(7)+11),1,6);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;c=(s[0]&15)==7;if(c){goto l6;}goto l8;
l6:;r->x[0]=s[2];r->x[1]=K(8);r->x[2]=s[0];r->x[3]=K(9);r->x[4]=s[1];JUMP(M(K(3)+11),5);
l8:;r->x[0]=s[0];CALL(M(K(10)+11),1,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=K(8);r->x[2]=K(11);r->x[3]=K(9);r->x[4]=v1;JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f8449(run*r,u at){enum{base=8449};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;r->x[2]=K(1);CALL(M(K(2)+11),3,2);s[9]=r->x[0];{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;v1=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){s[10]=v1;CALL(M(K(5)+11),0,4);v1=s[10];}if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;goto l4;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}s[10]=M(v1+7);l5:x=M(K(3)+43);if(!x){s[11]=v2;r->x[0]=K(3);CALL(M(K(8)+11),1,7);v2=s[11];goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[10];}s[11]=v2;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,8);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(6);CALL(M(K(7)+11),2,9);stuck();}s[12]=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(6);CALL(M(K(7)+11),2,10);stuck();}s[13]=M(s[11]+7);if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(6);CALL(M(K(7)+11),2,11);stuck();}v2=M(s[12]-1);r->x[0]=s[9];r->x[1]=v2;CALL(M(K(9)+11),2,12);v2=r->x[0];if(v2!=N){goto l8;}goto l9;
l8:;if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(6);CALL(M(K(7)+11),2,13);stuck();}v2=M(s[12]+7);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(7)+11),2,14);stuck();}}r->x[0]=s[9];CALL(r->f,1,15);goto l10;
l9:;goto l10;
l10:;s[11]=s[13];goto l6;
l6:;if(s[11]!=N){goto l11;}goto l12;
l12:;goto l13;
l11:;goto l7;
l13:;UNBIND;v1=s[10];goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,16);stuck();}stuck();}
u f8466(run*r,u at){enum{base=8466};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(0)+11),1,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=s[0];goto l3;
l2:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l5:;c=(s[0]&15)==7;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];c=v1==N||SYMBOL(v1);if(c){goto l9;}goto l8;
l9:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,5);v1=r->x[0];v1=v1;goto l10;
l8:;v1=K(3);goto l10;
l10:;v1=v1;goto l6;
l6:;v1=v1;goto l3;
l3:;v2=v1&~(u)15;s[0]=v2+((i)(u)32ull>>1);r->x[0]=v1;CALL(M(K(4)+11),1,6);v1=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(i,i,i))((u*)BLOCK(5))[0])((i)(u)4ull>>1,(i)s[0]>>1,(i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=K(5)&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(8);y=((i(*)(i,i,i))((u*)BLOCK(5))[0])((i)(u)4ull>>1,(i)v1>>1,(i)(u)2ull>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f8476(run*r,u at){enum{base=8476};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);CALL(M(K(1)+11),1,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[0]=s[1];goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[1]=M(s[0]+7);r->x[0]=v1;CALL(M(K(1)+11),1,6);s[0]=s[1];goto l1;
l1:;if(s[0]!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;v1=K(5);v2=r->fp;r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,7);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(8);y=((i(*)(i))((u*)BLOCK(5))[2])((i)(u)144ull>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f8486(run*r,u at){enum{base=8486};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8488(run*r,u at){enum{base=8488};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;goto l3;
l2:;r->x[0]=s[9];r->x[1]=s[10];CALL(M(K(3)+11),2,3);goto l3;
l3:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=K(4);CALL(M(K(5)+11),3,4);s[10]=r->x[0];r->x[0]=s[10];CALL(M(K(6)+11),1,5);r->x[0]=s[10];CALL(M(K(7)+11),1,6);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f8496(run*r,u at){enum{base=8496};u v1,v2,v3;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[14]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,2);v1=r->x[0];r->x[0]=s[14];r->x[1]=v1;r->x[2]=K(1);CALL(M(K(2)+11),3,3);s[14]=r->x[0];r->x[0]=N;CALL(M(K(3)+11),1,4);s[15]=r->x[0];s[9]=BLOCK(3);s[10]=s[15];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l1;
l1:;l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[16]=x+1;r->x[0]=K(5);r->x[1]=N;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(3)+11),4,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,7);v1=r->x[0];l3:x=r->room+64;if(x>BLOCK(2)){s[17]=v1;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,8);v1=s[17];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)528651ull;o[5]=s[15];o[6]=s[14];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l4:x=r->room+48;if(x>BLOCK(2)){s[18]=v2;s[17]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,9);v2=s[18];v1=s[17];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[16];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(8)+11),3,10);v2=r->x[0];c=v2==(u)0ull;if(c){goto l5;}goto l6;
l5:;v2=K(9);v1=M(s[16]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,11);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(12)+11),0,12);stuck();}CALL(r->f0,r->n,13);goto l7;
l6:;goto l7;
l7:;CLOSE;goto l8;
case 1:;l9:;goto l8;
l8:;goto l10;
l10:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,14);stuck();}stuck();}
u f8511(run*r,u at){enum{base=8511};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;s[2]=M(s[1]+33);v1=M(s[1]+41);r->x[0]=v1;CALL(M(K(0)+11),1,1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;v2=M(s[1]+41);r->x[0]=v1;r->x[1]=K(3);r->x[2]=v2;CALL(M(K(4)+11),3,3);if(r->n>8){s[0]=r->more;CALL(M(K(5)+11),9,4);}else{CALL(M(K(6)+11),r->n,5);}v1=r->x[0];v2=M(K(7)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(10)+11),0,7);stuck();}CALL(r->f0,r->n,8);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f8521(run*r,u at){enum{base=8521};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f8523(run*r,u at){enum{base=8523};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f8525(run*r,u at){enum{base=8525};u v1,v2,v3;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[14]=r->x[0];s[15]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,2);s[16]=r->x[0];r->x[0]=s[15];r->x[1]=s[16];r->x[2]=K(1);CALL(M(K(2)+11),3,3);s[15]=r->x[0];r->x[0]=N;CALL(M(K(3)+11),1,4);s[17]=r->x[0];s[9]=BLOCK(3);s[10]=s[17];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l1;
l1:;l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[18]=x+1;l3:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(4)+11),1,6);goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)528651ull;o[5]=s[14];o[6]=s[16];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(6);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(3)+11),4,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,8);v1=r->x[0];l4:x=r->room+64;if(x>BLOCK(2)){s[14]=v1;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,9);v1=s[14];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)528651ull;o[5]=s[17];o[6]=s[15];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l5:x=r->room+48;if(x>BLOCK(2)){s[16]=v2;s[14]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,10);v2=s[16];v1=s[14];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[18];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(9)+11),3,11);v2=r->x[0];c=v2==(u)0ull;if(c){goto l6;}goto l7;
l6:;v2=K(10);v1=M(s[18]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,12);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(13)+11),0,13);stuck();}CALL(r->f0,r->n,14);CLOSE;RETURN;
l7:;CLOSE;r->x[0]=N;r->n=1;RETURN;
case 1:;l8:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,15);stuck();}stuck();}
u f8541(run*r,u at){enum{base=8541};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(K(0)+11);v4=M(v1+33);v1=M(v1+41);((u*)(B+0x8000))[0]=v2;((u*)(B+0x8000))[1]=v4;x=v1;r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(3)+11),0,2);stuck();}CALL(r->f0,r->n,3);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f8546(run*r,u at){enum{base=8546};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;s[2]=M(s[1]+33);v1=M(s[1]+41);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=M(s[1]+41);r->x[0]=v1;CALL(M(K(1)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,3);}else{CALL(M(K(3)+11),r->n,4);}v1=r->x[0];v2=M(K(4)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(7)+11),0,6);stuck();}CALL(r->f0,r->n,7);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f8555(run*r,u at){enum{base=8555};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f8557(run*r,u at){enum{base=8557};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f8559(run*r,u at){enum{base=8559};u v1,v2,v3;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;v1=r->n<=0?N:r->x[0];v2=r->n<<1;{u a=(u)0ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[14]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v1=s[14];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;s[14]=v1;goto l3;
l2:;s[14]=K(1);goto l3;
l3:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(2)+11),4,3);s[15]=r->x[0];r->x[0]=N;CALL(M(K(3)+11),1,4);s[16]=r->x[0];s[9]=BLOCK(3);s[10]=s[16];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l4;
l4:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[17]=x+1;r->x[0]=K(5);r->x[1]=K(6);r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(3)+11),4,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,7);v1=r->x[0];l6:x=r->room+64;if(x>BLOCK(2)){s[18]=v1;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,8);v1=s[18];goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)528651ull;o[5]=s[16];o[6]=s[14];o[7]=s[15];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l7:x=r->room+48;if(x>BLOCK(2)){s[19]=v2;s[18]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,9);v2=s[19];v1=s[18];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(9)+11),3,10);v2=r->x[0];c=v2==(u)0ull;if(c){goto l8;}goto l9;
l8:;v2=K(10);v1=M(s[17]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,11);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(13)+11),0,12);stuck();}CALL(r->f0,r->n,13);CLOSE;RETURN;
l9:;CLOSE;r->x[0]=N;r->n=1;RETURN;
case 1:;l10:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f8574(run*r,u at){enum{base=8574};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v2=M(v1+41);v1=M(v1+49);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(0);CALL(M(K(1)+11),3,1);v2=r->x[0];r->x[0]=v2;CALL(M(K(2)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,3);}else{CALL(M(K(4)+11),r->n,4);}v2=r->x[0];v1=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,6);stuck();}CALL(r->f0,r->n,7);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f8583(run*r,u at){enum{base=8583};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f8585(run*r,u at){enum{base=8585};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f8587(run*r,u at){enum{base=8587};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;r->x[3]=K(2);r->x[4]=v2;CALL(M(K(3)+11),5,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8590(run*r,u at){enum{base=8590};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8593(run*r,u at){enum{base=8593};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;r->x[3]=K(2);r->x[4]=v2;CALL(M(K(3)+11),5,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8596(run*r,u at){enum{base=8596};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=M(v1+((i)(u)16ull>>1));v1=(u)*(volatile uint32_t*)(v1+((i)(u)0ull>>1))<<1;{u a=v1,b=(u)7117733952ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f8599(run*r,u at){enum{base=8599};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[10]=r->x[0];v1=r->fp;r->x[0]=v1;CALL(M(K(0)+11),1,3);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=K(1);r->x[1]=K(2);r->x[2]=s[10];CALL(M(K(3)+11),3,4);RETURN;
l1:;r->x[0]=N;CALL(M(K(4)+11),1,5);s[11]=r->x[0];s[0]=BLOCK(3);s[1]=s[11];s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l3;
l3:;goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,6);}r->x[0]=N;CALL(M(K(4)+11),1,7);s[12]=r->x[0];s[5]=BLOCK(3);s[6]=s[12];s[7]=PLACE(2);s[8]=BLOCK(4);s[9]=r->fp;BLOCK(3)=(u)(s+5);goto l5;
l5:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,8);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[13]=x+1;l7:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,9);goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(8);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(4)+11),4,10);s[14]=r->x[0];v1=K(9);l8:x=r->room+48;if(x>BLOCK(2)){s[15]=v1;r->x[0]=(u)96ull;CALL(M(K(6)+11),1,11);v1=s[15];goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(10);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=K(11);r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)2ull;CALL(M(K(4)+11),4,12);s[15]=r->x[0];l9:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,13);goto l9;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l10:x=r->room+48;if(x>BLOCK(2)){s[16]=v1;r->x[0]=(u)96ull;CALL(M(K(6)+11),1,14);v1=s[16];goto l10;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=K(14);r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)4ull;CALL(M(K(4)+11),4,15);v1=r->x[0];r->x[0]=s[14];r->x[1]=s[15];r->x[2]=v1;CALL(M(K(4)+11),3,16);v1=r->x[0];l11:x=r->room+64;if(x>BLOCK(2)){s[15]=v1;r->x[0]=(u)128ull;CALL(M(K(6)+11),1,17);v1=s[15];goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(15);o[0]=(u)528651ull;o[5]=s[12];o[6]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l12:x=r->room+48;if(x>BLOCK(2)){s[14]=v2;s[15]=v1;r->x[0]=(u)96ull;CALL(M(K(6)+11),1,18);v2=s[14];v1=s[15];goto l12;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(16);o[0]=(u)397579ull;o[5]=s[13];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(17)+11),3,19);s[14]=r->x[0];c=s[14]==(u)0ull;if(c){goto l13;}goto l14;
l13:;l15:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(6)+11),1,20);goto l15;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(18);o[0]=(u)528651ull;o[5]=s[10];o[6]=s[11];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[13]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(19);CALL(M(K(20)+11),2,21);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(21)+11),0,22);stuck();}CALL(r->f0,r->n,23);goto l16;
l14:;c=s[14]==(u)2ull;if(c){goto l17;}goto l18;
l17:;l19:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,24);goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(22);o[0]=(u)397579ull;o[5]=s[11];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[13]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(19);CALL(M(K(20)+11),2,25);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(21)+11),0,26);stuck();}CALL(r->f0,r->n,27);goto l20;
l18:;c=s[14]==(u)4ull;if(c){goto l21;}goto l22;
l21:;l23:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(6)+11),1,28);goto l23;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(23);o[0]=(u)528651ull;o[5]=s[11];o[6]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[13]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(19);CALL(M(K(20)+11),2,29);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(21)+11),0,30);stuck();}CALL(r->f0,r->n,31);goto l24;
l22:;goto l24;
l24:;goto l20;
l20:;goto l16;
l16:;CLOSE;goto l25;
case 2:;l26:;goto l25;
l25:;goto l27;
l27:;goto l4;
case 1:;l28:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,32);stuck();}stuck();}
u f8632(run*r,u at){enum{base=8632};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=K(0);r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8634(run*r,u at){enum{base=8634};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8636(run*r,u at){enum{base=8636};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=N;r->x[1]=K(0);r->x[2]=v1;CALL(M(K(1)+11),3,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f8640(run*r,u at){enum{base=8640};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=K(0);r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8642(run*r,u at){enum{base=8642};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=N;r->x[1]=K(0);r->x[2]=v1;CALL(M(K(1)+11),3,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f8646(run*r,u at){enum{base=8646};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v1=M(v1+41);r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;CALL(M(K(2)+11),3,1);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,2);}else{CALL(M(K(4)+11),r->n,3);}v1=r->x[0];v2=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f8654(run*r,u at){enum{base=8654};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f8656(run*r,u at){enum{base=8656};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[2]=M(s[1]+41);v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(1)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,3);}else{CALL(M(K(3)+11),r->n,4);}v1=r->x[0];v2=M(K(4)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(7)+11),0,6);stuck();}CALL(r->f0,r->n,7);r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f8665(run*r,u at){enum{base=8665};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f8668(run*r,u at){enum{base=8668};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];s[1]=M(v1+33);v1=M(v1+41);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);if(r->n>8){s[0]=r->more;CALL(M(K(1)+11),9,2);}else{CALL(M(K(2)+11),r->n,3);}v2=r->x[0];v1=M(K(3)+11);((u*)(B+0x8000))[0]=s[1];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(6)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f8676(run*r,u at){enum{base=8676};u v1,v2,v3;BEGIN(224)
ENTER(224);k=r->f;s[27]=k;s[18]=0;s[17]=0;s[16]=0;s[15]=0;s[14]=0;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[19]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,3);s[20]=r->x[0];r->x[0]=s[19];CALL(M(K(1)+11),1,4);s[19]=r->x[0];if(s[20]!=N){goto l1;}goto l2;
l1:;v1=M(s[20]-1);v2=(u)0x29;c=v1==v2;if(c){goto l3;}goto l2;
l3:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[19];CALL(M(K(4)+11),3,5);RETURN;
l2:;r->x[0]=N;CALL(M(K(5)+11),1,6);s[21]=r->x[0];s[9]=BLOCK(3);s[10]=s[21];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l4;
l4:;goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,7);}r->x[0]=N;CALL(M(K(5)+11),1,8);s[22]=r->x[0];s[14]=BLOCK(3);s[15]=s[22];s[16]=PLACE(2);s[17]=BLOCK(4);s[18]=r->fp;BLOCK(3)=(u)(s+14);goto l6;
l6:;l7:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,9);goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[23]=x+1;l8:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(7)+11),1,10);goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[19];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(9);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(5)+11),4,11);s[24]=r->x[0];v1=K(10);l9:x=r->room+48;if(x>BLOCK(2)){s[25]=v1;r->x[0]=(u)96ull;CALL(M(K(7)+11),1,12);v1=s[25];goto l9;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[19];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=K(12);r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)2ull;CALL(M(K(5)+11),4,13);s[25]=r->x[0];v1=K(13);l10:x=r->room+64;if(x>BLOCK(2)){s[26]=v1;r->x[0]=(u)128ull;CALL(M(K(7)+11),1,14);v1=s[26];goto l10;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(14);o[0]=(u)528651ull;o[5]=s[19];o[6]=s[20];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=K(15);r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)4ull;CALL(M(K(5)+11),4,15);v1=r->x[0];r->x[0]=s[24];r->x[1]=s[25];r->x[2]=v1;CALL(M(K(5)+11),3,16);v1=r->x[0];l11:x=r->room+64;if(x>BLOCK(2)){s[25]=v1;r->x[0]=(u)128ull;CALL(M(K(7)+11),1,17);v1=s[25];goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(16);o[0]=(u)528651ull;o[5]=s[22];o[6]=s[19];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l12:x=r->room+48;if(x>BLOCK(2)){s[24]=v2;s[25]=v1;r->x[0]=(u)96ull;CALL(M(K(7)+11),1,18);v2=s[24];v1=s[25];goto l12;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(17);o[0]=(u)397579ull;o[5]=s[23];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(18)+11),3,19);s[24]=r->x[0];c=s[24]==(u)0ull;if(c){goto l13;}goto l14;
l13:;l15:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,20);goto l15;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(19);o[0]=(u)528651ull;o[5]=s[19];o[6]=s[21];o[7]=s[20];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[23]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(21)+11),2,21);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(22)+11),0,22);stuck();}CALL(r->f0,r->n,23);goto l16;
l14:;c=s[24]==(u)2ull;if(c){goto l17;}goto l18;
l17:;l19:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,24);goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(23);o[0]=(u)528651ull;o[5]=s[21];o[6]=s[20];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[23]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(21)+11),2,25);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(22)+11),0,26);stuck();}CALL(r->f0,r->n,27);goto l20;
l18:;c=s[24]==(u)4ull;if(c){goto l21;}goto l22;
l21:;l23:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(7)+11),1,28);goto l23;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(24);o[0]=(u)397579ull;o[5]=s[21];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[23]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(21)+11),2,29);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(22)+11),0,30);stuck();}CALL(r->f0,r->n,31);goto l24;
l22:;goto l24;
l24:;goto l20;
l20:;goto l16;
l16:;CLOSE;goto l25;
case 2:;l26:;goto l25;
l25:;goto l27;
l27:;goto l5;
case 1:;l28:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,32);stuck();}stuck();}
u f8709(run*r,u at){enum{base=8709};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=K(0);r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8711(run*r,u at){enum{base=8711};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8713(run*r,u at){enum{base=8713};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=N;r->x[1]=K(0);r->x[2]=v1;CALL(M(K(1)+11),3,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f8717(run*r,u at){enum{base=8717};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8719(run*r,u at){enum{base=8719};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v1=M(v1+41);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[0]=v2;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[1];v2=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;r->x[0]=N;r->x[1]=K(1);r->x[2]=v3;CALL(M(K(2)+11),3,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f8724(run*r,u at){enum{base=8724};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v1=M(v1+41);r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;CALL(M(K(2)+11),3,1);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,2);}else{CALL(M(K(4)+11),r->n,3);}v1=r->x[0];v2=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f8732(run*r,u at){enum{base=8732};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f8734(run*r,u at){enum{base=8734};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[2]=M(s[1]+41);v1=M(s[1]+33);v2=M(s[1]+49);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(3)+11),0,3);stuck();}CALL(r->f0,r->n,4);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,5);}else{CALL(M(K(5)+11),r->n,6);}v1=r->x[0];v2=M(K(6)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(3)+11),0,8);stuck();}CALL(r->f0,r->n,9);r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f8745(run*r,u at){enum{base=8745};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];s[1]=M(v1+33);v1=M(v1+41);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(2)+11),0,2);stuck();}CALL(r->f0,r->n,3);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,4);}else{CALL(M(K(4)+11),r->n,5);}v2=r->x[0];v1=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(2)+11),0,7);stuck();}CALL(r->f0,r->n,8);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f8755(run*r,u at){enum{base=8755};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f8758(run*r,u at){enum{base=8758};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,2);RETURN;
l2:;r->x[0]=K(4);r->x[1]=N;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f8762(run*r,u at){enum{base=8762};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=3)goto bad;s[5]=r->x[0];s[6]=r->x[1];s[7]=r->x[2];r->x[0]=N;CALL(M(K(0)+11),1,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[8];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;v2=x+1;s[0]=BLOCK(3);s[1]=v1;s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l2;
l2:;l3:x=r->room+64;if(x>BLOCK(2)){s[8]=v1;s[9]=v2;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,4);v1=s[8];v2=s[9];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=s[7];o[7]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->x[1]=s[5];CALL(M(K(3)+11),2,5);v2=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,6);stuck();}}v1=x;l4:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;s[9]=v2;r->x[0]=32;CALL(M(K(1)+11),1,7);v1=s[7];v2=s[9];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;l5:x=M(K(4)+43);if(!x){s[5]=v3;r->x[0]=K(4);CALL(M(K(6)+11),1,8);v3=s[5];goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,9);stuck();}}CALL(r->f,0,10);UNBIND;CLOSE;RETURN;
case 1:;l6:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f8774(run*r,u at){enum{base=8774};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v4=M(v1+33);STORE(v3,v4-1);v4=M(v1+41);v1=M(v1+49);l1:x=r->room+64;if(x>BLOCK(2)){s[2]=v3;s[0]=v1;s[3]=v4;s[1]=v2;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,2);v3=s[2];v1=s[0];v4=s[3];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v4;o[6]=v1;o[7]=v3;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v5=x+7;l2:x=r->room+16;if(x>BLOCK(2)){s[4]=v5;s[1]=v2;r->x[0]=32;CALL(M(K(1)+11),1,3);v5=s[4];v2=s[1];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v5;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f8779(run*r,u at){enum{base=8779};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];v2=M(s[0]+33);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v1;CALL(r->f,1,2);v1=M(s[0]+41);v2=M(s[0]+49);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,3);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f8784(run*r,u at){enum{base=8784};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=3)goto bad;s[5]=r->x[0];s[6]=r->x[1];s[7]=r->x[2];r->x[0]=N;CALL(M(K(0)+11),1,2);v1=r->x[0];s[0]=BLOCK(3);s[1]=v1;s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l1;
l1:;l2:x=r->room+64;if(x>BLOCK(2)){s[8]=v1;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,3);v1=s[8];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=s[7];o[6]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->x[1]=s[5];CALL(M(K(3)+11),2,4);v1=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,5);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,6);v1=r->x[0];l3:x=M(K(4)+43);if(!x){s[8]=v1;r->x[0]=K(4);CALL(M(K(7)+11),1,7);v1=s[8];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}}CALL(r->f,0,9);UNBIND;CLOSE;RETURN;
case 1:;l4:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f8795(run*r,u at){enum{base=8795};u v1,v2,v3,v4,v5,v6,v7;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v3=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v4=M(v2+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v4=M(v4-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v5=M(v2+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v5=M(v5+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v5=M(v5-1);v6=M(v1+33);v1=M(v1+41);l1:x=r->room+64;if(x>BLOCK(2)){s[0]=v2;s[5]=v1;s[4]=v6;s[3]=v5;s[2]=v4;s[1]=v3;r->x[0]=(u)128ull;CALL(M(K(2)+11),1,7);v2=s[0];v1=s[5];v6=s[4];v5=s[3];v4=s[2];v3=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=v6;o[6]=v1;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v7=x+7;r->x[0]=v3;r->x[1]=v4;r->x[2]=v5;r->x[3]=v7;JUMP(M(K(4)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f8804(run*r,u at){enum{base=8804};u v1,v2;BEGIN(112)
ENTER(112);x=r->f;k=M(x+9);s[13]=k;s[10]=x;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[1]=r->n>0?r->x[0]:N;s[2]=r->n>1?r->x[1]:N;s[3]=r->n>2?r->x[2]:N;s[4]=r->n>3?r->x[3]:N;s[5]=r->n>4?r->x[4]:N;s[6]=r->n>5?r->x[5]:N;s[7]=r->n>6?r->x[6]:N;s[8]=r->n>7?r->x[7]:N;s[9]=r->n<<1;r->x[0]=s[9];r->x[1]=0;r->x[2]=(u)(s+1);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(s[10]+33);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=v1;CALL(r->f,1,3);s[11]=M(s[10]+41);v1=M(s[10]+49);r->x[0]=v1;CALL(M(K(3)+11),1,4);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,5);}else{CALL(M(K(5)+11),r->n,6);}v1=r->x[0];v2=M(K(6)+11);((u*)(B+0x8000))[0]=s[11];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(7)+11),0,8);stuck();}CALL(r->f0,r->n,9);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f8815(run*r,u at){enum{base=8815};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8818(run*r,u at){enum{base=8818};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];if(r->n==1){goto l1;}if(r->n==2){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->n=1;RETURN;
l4:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;v2=M(K(3)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(4);r->x[3]=v2;JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f8822(run*r,u at){enum{base=8822};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];r->x[0]=s[9];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[9]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=s[9];CALL(M(K(3)+11),2,3);v1=r->x[0];s[9]=v1;goto l3;
l3:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l6;}goto l7;
l6:;v1=M(s[9]+((i)(u)74ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[9];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l8;
l8:;v1=v1;goto l9;
l5:;r->x[0]=s[9];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l9;
l9:;x=s[10];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(8)+11),0,7);stuck();}CALL(r->f0,r->n,8);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
