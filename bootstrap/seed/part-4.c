// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f14829(run*r,u at){enum{base=14829};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[3]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;c=s[2]==K(3);if(c){goto l3;}goto l4;
l3:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,3);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=s[1];v1=x+1;r->x[0]=K(5);r->x[1]=s[3];r->x[2]=v1;r->x[3]=(u)4094ull;JUMP(M(K(6)+11),4);
l4:;c=s[2]==K(7);if(c){goto l6;}goto l7;
l6:;CALL(M(K(8)+11),0,4);v1=r->x[0];if(v1!=N){goto l8;}goto l7;
l8:;l9:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=s[1];v1=x+1;r->x[0]=K(5);r->x[1]=s[3];r->x[2]=v1;r->x[3]=(u)4094ull;CALL(M(K(6)+11),4,6);v1=r->x[0];r->x[0]=v1;JUMP(M(K(9)+11),1);
l7:;r->x[0]=s[0];r->x[1]=s[3];r->x[2]=s[1];r->x[3]=(u)4094ull;CALL(M(K(6)+11),4,7);s[3]=r->x[0];c=s[2]==K(10);if(c){goto l10;}goto l11;
l10:;r->x[0]=s[3];r->n=1;RETURN;
l11:;c=s[2]==K(11);if(c){goto l12;}goto l13;
l12:;r->x[0]=N;r->n=1;RETURN;
l13:;c=s[2]==K(7);if(c){goto l14;}goto l15;
l14:;r->x[0]=K(12);r->x[1]=s[3];CALL(M(K(13)+11),2,8);r->x[0]=N;r->n=1;RETURN;
l15:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(15)+11),2);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,10);stuck();}stuck();}
u f14840(run*r,u at){enum{base=14840};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=N;CALL(M(K(0)+11),1,1);l1:x=M(K(1)+43);if(!x){r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;r->x[2]=K(5);r->x[3]=(u)4094ull;CALL(M(K(6)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(7)+11),2,5);UNBIND;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f14847(run*r,u at){enum{base=14847};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);c=s[1]==K(2);if(c){goto l1;}goto l2;
l1:;v2=K(3);goto l3;
l2:;v2=s[1];goto l3;
l3:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);s[0]=v1;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,6);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[3]=M(s[0]+7);r->x[0]=v1;r->x[1]=K(6);CALL(M(K(4)+11),2,9);s[0]=s[3];goto l4;
l4:;if(s[0]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l5;
l8:;{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,10);stuck();}}v1=x;if(v1!=N){goto l9;}goto l10;
l9:;c=s[1]==K(2);if(c){goto l11;}goto l12;
l11:;r->x[0]=s[2];JUMP(M(K(9)+11),1);
l12:;r->x[0]=s[2];r->n=1;RETURN;
l10:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,11);stuck();}stuck();}
u f14859(run*r,u at){enum{base=14859};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,4);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l9;
l1:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(6)+11),2);
l9:;r->x[0]=K(7);CALL(M(K(8)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(9)+11),1,7);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,8);stuck();}stuck();}
u f14868(run*r,u at){enum{base=14868};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(2)+11),2,3);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[0];r->n=1;RETURN;
l8:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=s[1];CALL(M(K(6)+11),3,6);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(7)+11),1,7);r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f14877(run*r,u at){enum{base=14877};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)234ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v2=x;c=v1==v2;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f14882(run*r,u at){enum{base=14882};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l5:;r->x[0]=K(3);r->x[1]=N;r->x[2]=s[0];r->x[3]=(u)16ull;JUMP(M(K(4)+11),4);
l4:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l8;}goto l9;
l8:;v1=M(s[0]+((i)(u)170ull>>1));v1=v1;goto l10;
l9:;r->x[0]=s[0];CALL(M(K(6)+11),1,4);v1=r->x[0];v1=v1;goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l11;
l11:;r->x[0]=v1;JUMP(M(K(7)+11),1);
l2:;{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,6);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(10)+11),1,7);s[1]=r->x[0];{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,8);stuck();}}s[2]=x;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l14;}goto l15;
l14:;v1=M(s[2]+((i)(u)122ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[2];CALL(M(K(13)+11),1,9);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[2];CALL(M(K(13)+11),1,10);v1=r->x[0];v1=v1;goto l17;
l17:;v2=M(K(14)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(15);r->x[3]=v2;CALL(M(K(16)+11),4,11);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,12);stuck();}stuck();}
u f14895(run*r,u at){enum{base=14895};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
l2:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[0];JUMP(M(K(3)+11),1);
l3:;r->x[0]=s[0];CALL(M(K(7)+11),1,6);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=K(8);r->x[1]=N;r->x[2]=s[0];r->x[3]=(u)16ull;JUMP(M(K(9)+11),4);
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(11)+11),1,7);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(11)+11),1,8);v1=r->x[0];v1=v1;goto l12;
l12:;if(v1!=N){goto l13;}goto l14;
l13:;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(13)+11),1,9);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(14)+11),2);
l14:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)170ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[0];CALL(M(K(15)+11),1,10);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[0];CALL(M(K(15)+11),1,11);v1=r->x[0];v1=v1;goto l20;
l20:;r->x[0]=v1;JUMP(M(K(16)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,12);stuck();}stuck();}
u f14908(run*r,u at){enum{base=14908};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(5)+11),2);
l2:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[1];CALL(M(K(4)+11),1,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=s[0];r->x[3]=(u)256ull;JUMP(M(K(8)+11),4);
l4:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(9)+11),2,7);{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,8);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;r->x[2]=s[1];JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,9);stuck();}stuck();}
u f14918(run*r,u at){enum{base=14918};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u a=v1,b=(u)131070ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;s[1]=s[1];goto l9;
l8:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[0];CALL(M(K(1)+11),1,5);v1=r->x[0];v1=v1;goto l15;
l15:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(3)+11),2,6);v1=r->x[0];s[1]=v1;goto l9;
l9:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,7);stuck();}}v1=x;if(v1!=N){goto l16;}goto l17;
l16:;{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,8);stuck();}}v1=x;v2=M(K(7)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(8);r->x[3]=v2;CALL(M(K(9)+11),4,9);v1=r->x[0];{u y=K(6),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l18;
l17:;goto l18;
l18:;r->x[0]=s[0];CALL(M(K(10)+11),1,10);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=K(11);CALL(M(K(12)+11),1,11);s[2]=r->x[0];r->x[0]=N;CALL(M(K(13)+11),1,12);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(14)+11),2,13);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(15)+11),2,14);v1=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l21;}goto l22;
l21:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l23;}goto l22;
l23:;STORE(v1,s[0]+((i)(u)170ull>>1));goto l24;
l22:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(16)+11),2,15);goto l24;
l24:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l27;}goto l28;
l27:;v1=M(s[0]+((i)(u)170ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[0];CALL(M(K(17)+11),1,16);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[0];CALL(M(K(17)+11),1,17);v1=r->x[0];v1=v1;goto l30;
l30:;r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(18)+11),2);
l20:;r->x[0]=s[0];CALL(M(K(19)+11),1,18);v1=r->x[0];if(v1!=N){goto l31;}goto l32;
l32:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l35;}goto l36;
l35:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l37;
l36:;r->x[0]=s[0];CALL(M(K(20)+11),1,19);v1=r->x[0];v1=v1;goto l37;
l37:;v1=v1;goto l38;
l34:;r->x[0]=s[0];CALL(M(K(20)+11),1,20);v1=r->x[0];v1=v1;goto l38;
l38:;if(v1!=N){goto l31;}goto l39;
l31:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(21)+11),2);
l39:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,21);stuck();}}v1=x;if(v1!=N){goto l40;}goto l41;
l40:;r->x[0]=s[1];CALL(M(K(22)+11),1,22);v1=r->x[0];if(v1!=N){goto l42;}goto l41;
l42:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l43;}goto l44;
l43:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l45;}goto l46;
l45:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l47;
l46:;r->x[0]=s[0];CALL(M(K(23)+11),1,23);v1=r->x[0];v1=v1;goto l47;
l47:;v1=v1;goto l48;
l44:;r->x[0]=s[0];CALL(M(K(23)+11),1,24);v1=r->x[0];v1=v1;goto l48;
l48:;if(v1!=N){goto l49;}goto l41;
l49:;r->x[0]=s[1];CALL(M(K(14)+11),1,25);v1=r->x[0];r->x[0]=K(24);r->x[1]=v1;r->x[2]=s[0];r->x[3]=(u)256ull;CALL(M(K(25)+11),4,26);goto l50;
l41:;goto l50;
l50:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(18)+11),2,27);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l51;}goto l52;
l51:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l53;}goto l52;
l53:;STORE(s[1],s[0]+((i)(u)170ull>>1));r->x[0]=s[1];r->n=1;RETURN;
l52:;r->x[0]=s[1];r->x[1]=s[0];JUMP(M(K(16)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,28);stuck();}stuck();}
u f14947(run*r,u at){enum{base=14947};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=K(2);r->x[1]=N;r->x[2]=s[0];JUMP(M(K(3)+11),3);
l7:;s[1]=M(K(4)+11);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(1)+11),1,3);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;r->x[2]=s[0];r->x[3]=(u)512ull;CALL(M(K(3)+11),4,6);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l17;}goto l16;
l17:;STORE((u)8192ull,s[0]+((i)(u)90ull>>1));goto l18;
l16:;r->x[0]=(u)8192ull;r->x[1]=s[0];CALL(M(K(8)+11),2,7);goto l18;
l18:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f14956(run*r,u at){enum{base=14956};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}s[2]=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);c=v1==K(2);if(c){goto l1;}goto l2;
l1:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[2]+7);if(v1!=N){goto l3;}goto l4;
l4:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[2]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);c=(v1&15)==1;if(c){goto l3;}goto l2;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(v1-1);r->x[0]=s[2];r->x[1]=v1;r->x[2]=s[1];JUMP(M(K(3)+11),3);
l2:;v1=M(K(4)+11);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(5)+11),2,10);v1=r->x[0];r->x[0]=v1;CALL(M(K(6)+11),1,11);s[3]=r->x[0];{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,12);stuck();}}v1=x;if(v1!=N){goto l5;}goto l6;
l5:;v1=M(K(9)+11);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(5)+11),2,13);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=s[3];r->x[2]=v2;r->x[3]=s[1];JUMP(M(K(10)+11),4);
l6:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,17);stuck();}stuck();}
u f14974(run*r,u at){enum{base=14974};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;v1=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}s[4]=x;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v3=x;l1:x=M(K(0)+43);if(!x){s[3]=v2;s[5]=v3;s[0]=v1;r->x[0]=K(0);CALL(M(K(3)+11),1,4);v2=s[3];v3=s[5];v1=s[0];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}l2:x=M(K(2)+43);if(!x){s[5]=v3;s[0]=v1;r->x[0]=K(2);CALL(M(K(3)+11),1,5);v3=s[5];v1=s[0];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}s[0]=v1;goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,6);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}s[3]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}s[5]=M(s[0]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,9);stuck();}v1=M(s[3]-1);c=(v1&15)==1;if(c){goto l5;}goto l6;
l5:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,11);stuck();}s[6]=M(v1-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,12);stuck();}v1=M(s[3]-1);r->x[0]=v1;CALL(M(K(7)+11),1,13);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(8)+11),2,14);v1=r->x[0];{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,15);stuck();}}v2=x;if(v2!=N){goto l7;}goto l8;
l7:;v2=M(K(10)+11);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,16);stuck();}v3=M(s[3]-1);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;CALL(M(K(11)+11),3,17);goto l9;
l8:;goto l9;
l9:;goto l10;
l6:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,18);stuck();}v2=M(s[3]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}v2=M(v2-1);r->x[0]=v2;r->x[1]=K(12);CALL(M(K(8)+11),2,20);v2=r->x[0];{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,21);stuck();}}v1=x;if(v1!=N){goto l11;}goto l12;
l11:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,22);stuck();}v1=M(s[3]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(10)+11),2,23);goto l13;
l12:;goto l13;
l13:;goto l10;
l10:;s[0]=s[5];goto l3;
l3:;if(s[0]!=N){goto l14;}goto l15;
l15:;goto l16;
l14:;goto l4;
l16:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(8)+11),2,24);v2=r->x[0];r->x[0]=v2;r->x[1]=s[4];CALL(M(K(13)+11),2,25);UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,26);stuck();}stuck();}
u f15001(run*r,u at){enum{base=15001};u v1,v2,v3,v4;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];s[2]=r->x[2];s[3]=r->x[3];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v3=x;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}s[5]=x;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v4=x;l1:x=M(K(0)+43);if(!x){s[4]=v3;s[6]=v4;s[1]=v2;s[0]=v1;r->x[0]=K(0);CALL(M(K(3)+11),1,4);v3=s[4];v4=s[6];v2=s[1];v1=s[0];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}l2:x=M(K(2)+43);if(!x){s[6]=v4;s[1]=v2;s[0]=v1;r->x[0]=K(2);CALL(M(K(3)+11),1,5);v4=s[6];v2=s[1];v1=s[0];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v4;}v3=M(K(4)+11);r->x[0]=v3;r->x[1]=v1;r->x[2]=v2;CALL(M(K(5)+11),3,6);r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(6)+11),2,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[5];CALL(M(K(7)+11),2,8);UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f15011(run*r,u at){enum{base=15011};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);s[2]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=K(4);r->x[1]=s[2];r->x[2]=v1;r->x[3]=(u)1280ull;CALL(M(K(5)+11),4,6);r->x[0]=K(4);CALL(M(K(2)+11),1,7);v1=r->x[0];{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,8);stuck();}}v2=x;l15:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;s[2]=v1;r->x[0]=32;CALL(M(K(8)+11),1,9);v2=s[3];v1=s[2];goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(6),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
l8:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f15022(run*r,u at){enum{base=15022};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);goto l3;
l2:;goto l3;
l3:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f15027(run*r,u at){enum{base=15027};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[1]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[2]=M(v1-1);c=s[2]==K(5);if(c){goto l3;}goto l4;
l3:;r->x[0]=K(6);r->x[1]=N;r->x[2]=(u)2ull;r->x[3]=(u)256ull;CALL(M(K(7)+11),4,5);goto l5;
l4:;c=s[2]==K(8);if(c){goto l6;}goto l7;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v1=M(s[1]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,8);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(3)+11),1,9);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=K(8);r->x[3]=(u)4094ull;CALL(M(K(7)+11),4,10);goto l8;
l7:;r->x[0]=K(9);r->x[1]=N;r->x[2]=K(10);r->x[3]=(u)4094ull;CALL(M(K(7)+11),4,11);goto l8;
l8:;goto l5;
l5:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}v1=M(s[1]+7);s[1]=v1;goto l1;
l1:;c=s[1]==s[0];if(c){goto l9;}goto l10;
l9:;goto l11;
l10:;goto l2;
l11:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f15041(run*r,u at){enum{base=15041};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);s[2]=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,4);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;c=s[1]==K(6);if(c){goto l3;}goto l4;
l3:;CALL(M(K(7)+11),0,5);s[3]=r->x[0];CALL(M(K(7)+11),0,6);s[4]=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,7);stuck();}}v1=x;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(8)+11),2,8);r->x[0]=s[3];r->x[1]=s[4];r->x[2]=s[2];r->x[3]=K(9);CALL(M(K(10)+11),4,9);r->x[0]=K(9);CALL(M(K(0)+11),1,10);v1=r->x[0];{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,11);stuck();}}v2=x;l5:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(12)+11),1,12);v2=s[5];v1=s[3];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;l6:x=M(K(11)+43);if(!x){s[6]=v3;r->x[0]=K(11);CALL(M(K(13)+11),1,13);v3=s[6];goto l6;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v2=M(v2-1);r->x[0]=v2;r->x[1]=K(6);CALL(M(K(3)+11),2,17);UNBIND;r->x[0]=s[4];CALL(M(K(14)+11),1,18);{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,19);stuck();}}v2=x;if(v2!=N){goto l7;}goto l8;
l7:;CALL(M(K(15)+11),0,20);v2=r->x[0];if(v2!=N){goto l9;}goto l10;
l9:;r->x[0]=K(16);r->x[1]=N;r->x[2]=K(17);r->x[3]=(u)4094ull;CALL(M(K(18)+11),4,21);v2=r->x[0];r->x[0]=v2;CALL(M(K(19)+11),1,22);goto l11;
l10:;r->x[0]=K(16);r->x[1]=N;r->x[2]=N;r->x[3]=(u)4094ull;CALL(M(K(18)+11),4,23);v2=r->x[0];r->x[0]=K(20);r->x[1]=v2;CALL(M(K(21)+11),2,24);goto l11;
l11:;goto l12;
l8:;goto l12;
l12:;r->x[0]=N;r->n=1;RETURN;
l4:;CALL(M(K(7)+11),0,25);s[4]=r->x[0];CALL(M(K(7)+11),0,26);s[5]=r->x[0];CALL(M(K(7)+11),0,27);s[3]=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,28);stuck();}}v2=x;r->x[0]=s[2];r->x[1]=v2;CALL(M(K(8)+11),2,29);r->x[0]=s[4];r->x[1]=s[5];r->x[2]=s[2];r->x[3]=K(9);CALL(M(K(10)+11),4,30);{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,31);stuck();}}s[4]=x;r->x[0]=K(9);CALL(M(K(0)+11),1,32);v2=r->x[0];{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,33);stuck();}}v1=x;l13:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(12)+11),1,34);v1=s[6];v2=s[2];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;l14:x=M(K(11)+43);if(!x){s[7]=v3;r->x[0]=K(11);CALL(M(K(13)+11),1,35);v3=s[7];goto l14;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,36);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,37);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,38);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,39);s[6]=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,40);stuck();}}v1=x;if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=s[4];CALL(M(K(22)+11),1,41);{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,42);stuck();}}v1=x;l17:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(12)+11),1,43);v1=s[4];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];v2=x+1;l18:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(12)+11),1,44);v2=s[0];goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;s[4]=x+1;r->x[0]=s[3];CALL(M(K(23)+11),1,45);s[0]=s[4];goto l19;
l16:;s[0]=N;goto l19;
l19:;UNBIND;r->x[0]=s[5];CALL(M(K(14)+11),1,46);{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,47);stuck();}}v2=x;if(v2!=N){goto l20;}goto l21;
l20:;c=s[1]==K(17);if(c){goto l22;}goto l23;
l22:;v2=K(17);goto l24;
l23:;v2=N;goto l24;
l24:;r->x[0]=K(16);r->x[1]=N;r->x[2]=v2;r->x[3]=(u)4094ull;CALL(M(K(18)+11),4,48);s[5]=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,49);stuck();}}s[4]=x;r->x[0]=s[1];CALL(M(K(24)+11),1,50);v2=r->x[0];if(v2!=N){goto l25;}goto l26;
l25:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(25)+11),2,51);x=r->x[0];}}v2=x;r->x[0]=s[5];r->x[1]=v2;CALL(M(K(26)+11),2,52);v2=r->x[0];v2=v2;goto l27;
l26:;v2=s[5];goto l27;
l27:;l28:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;r->x[0]=32;CALL(M(K(12)+11),1,53);v2=s[5];goto l28;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=v2;v1=x+1;l29:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(12)+11),1,54);v1=s[6];goto l29;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[0];s[5]=x+1;r->x[0]=s[3];CALL(M(K(23)+11),1,55);v1=s[5];goto l30;
l21:;v1=s[0];goto l30;
l30:;r->x[0]=s[3];r->x[1]=v1;r->x[2]=s[1];JUMP(M(K(27)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,56);stuck();}stuck();}
u f15098(run*r,u at){enum{base=15098};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l3;}goto l2;
l3:;STORE(K(3),v1+((i)(u)106ull>>1));goto l4;
l2:;r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,2);goto l4;
l4:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l5;}goto l6;
l5:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l7;}goto l6;
l7:;STORE(s[2],v1+((i)(u)122ull>>1));goto l8;
l6:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(5)+11),2,4);goto l8;
l8:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v1=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l9;}goto l10;
l9:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l11;}goto l10;
l11:;STORE(s[3],v1+((i)(u)282ull>>1));goto l12;
l10:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(6)+11),2,6);goto l12;
l12:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,7);stuck();}}s[3]=x;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(7)+11),2,8);v1=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l13;}goto l14;
l13:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l15;}goto l14;
l15:;STORE(v1,s[3]+((i)(u)74ull>>1));goto l16;
l14:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(8)+11),2,9);goto l16;
l16:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}s[3]=x;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[0];CALL(M(K(9)+11),1,11);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[0];CALL(M(K(9)+11),1,12);v1=r->x[0];v1=v1;goto l22;
l22:;l23:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(10)+11),1,13);v1=s[2];goto l23;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l26;}goto l25;
l26:;STORE(v2,s[0]+((i)(u)58ull>>1));goto l27;
l25:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(11)+11),2,14);goto l27;
l27:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,15);stuck();}}s[2]=x;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l28;}goto l29;
l28:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l30;}goto l31;
l30:;v2=M(s[1]+((i)(u)58ull>>1));v2=v2;goto l32;
l31:;r->x[0]=s[1];CALL(M(K(9)+11),1,16);v2=r->x[0];v2=v2;goto l32;
l32:;v2=v2;goto l33;
l29:;r->x[0]=s[1];CALL(M(K(9)+11),1,17);v2=r->x[0];v2=v2;goto l33;
l33:;l34:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;r->x[0]=32;CALL(M(K(10)+11),1,18);v2=s[3];goto l34;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=v2;v1=x+1;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l35;}goto l36;
l35:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l37;}goto l36;
l37:;STORE(v1,s[1]+((i)(u)58ull>>1));goto l38;
l36:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(11)+11),2,19);goto l38;
l38:;{u y=K(0),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[0];JUMP(M(K(12)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,20);stuck();}stuck();}
u f15119(run*r,u at){enum{base=15119};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);s[2]=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,5);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[2];CALL(M(K(0)+11),1,6);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)4094ull;CALL(M(K(7)+11),4,7);{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,8);stuck();}}s[3]=x;r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(0)+11),2,9);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(9)+11),1,10);v1=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;l4:x=M(K(8)+43);if(!x){s[4]=v2;r->x[0]=K(8);CALL(M(K(10)+11),1,11);v2=s[4];goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,14);s[1]=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,15);stuck();}}v1=x;if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[3];CALL(M(K(11)+11),1,16);goto l7;
l6:;goto l7;
l7:;UNBIND;r->x[0]=s[1];r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,17);stuck();}stuck();}
u f15137(run*r,u at){enum{base=15137};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f15141(run*r,u at){enum{base=15141};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);c=s[1]==K(2);if(c){goto l1;}goto l2;
l2:;c=s[1]==K(3);if(c){goto l1;}goto l3;
l3:;c=s[1]==K(4);if(c){goto l1;}goto l4;
l4:;c=s[1]==K(5);if(c){goto l1;}goto l5;
l5:;c=s[1]==K(6);if(c){goto l1;}goto l6;
l6:;c=s[1]==K(7);if(c){goto l1;}goto l7;
l7:;c=s[1]==K(8);if(c){goto l1;}goto l8;
l8:;c=s[1]==K(9);if(c){goto l1;}goto l9;
l9:;c=s[1]==K(10);if(c){goto l1;}goto l10;
l1:;r->x[0]=T;r->n=1;RETURN;
l10:;c=s[1]==K(11);if(c){goto l11;}goto l12;
l11:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(v1-1);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l15;}goto l16;
l15:;v1=M(s[2]+((i)(u)122ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[2];CALL(M(K(13)+11),1,4);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[2];CALL(M(K(13)+11),1,5);v1=r->x[0];v1=v1;goto l18;
l18:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,6);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l12:;c=s[1]==K(15);if(c){goto l19;}goto l20;
l19:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l21;}goto l22;
l21:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(v1+7);if(v1!=N){goto l23;}goto l24;
l23:;r->x[0]=N;r->n=1;RETURN;
l24:;r->x[0]=T;r->n=1;RETURN;
l22:;r->x[0]=N;r->n=1;RETURN;
l20:;c=s[1]==K(16);if(c){goto l25;}goto l26;
l26:;c=s[1]==K(17);if(c){goto l25;}goto l27;
l25:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[0]-1);c=v1==K(17);if(c){goto l28;}goto l29;
l28:;v1=M(K(18)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(19)+11),2);
l29:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[0]+7);if(v1!=N){goto l30;}goto l31;
l30:;r->x[0]=s[0];CALL(M(K(20)+11),1,13);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(18)+11),1);
l31:;r->x[0]=N;r->n=1;RETURN;
l27:;c=s[1]==K(21);if(c){goto l32;}goto l33;
l32:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(18)+11),1,18);v1=r->x[0];if(v1!=N){goto l34;}goto l35;
l34:;r->x[0]=s[0];CALL(M(K(22)+11),1,19);v1=r->x[0];r->x[0]=v1;JUMP(M(K(18)+11),1);
l35:;r->x[0]=N;r->n=1;RETURN;
l33:;c=s[1]==K(23);if(c){goto l36;}goto l37;
l37:;c=s[1]==K(24);if(c){goto l36;}goto l38;
l36:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,22);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(18)+11),1);
l38:;c=s[1]==K(25);if(c){goto l39;}goto l40;
l39:;r->x[0]=s[0];CALL(M(K(22)+11),1,23);v1=r->x[0];r->x[0]=v1;JUMP(M(K(18)+11),1);
l40:;c=s[1]==K(26);if(c){goto l41;}goto l42;
l42:;c=s[1]==K(27);if(c){goto l41;}goto l43;
l43:;c=s[1]==K(28);if(c){goto l41;}goto l44;
l41:;r->x[0]=T;r->n=1;RETURN;
l44:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,24);stuck();}stuck();}
u f15166(run*r,u at){enum{base=15166};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);s[1]=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,4);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(6)+11),1,8);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,12);v1=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,13);stuck();}}v2=x;if(v2!=N){goto l5;}goto l6;
l5:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(0)+11),2,14);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=K(8);r->x[3]=(u)4094ull;CALL(M(K(9)+11),4,15);goto l7;
l6:;goto l7;
l7:;goto l8;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(10);CALL(M(K(3)+11),2,19);s[0]=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,20);stuck();}}v1=x;if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=K(11);r->x[1]=N;r->x[2]=K(8);CALL(M(K(9)+11),3,21);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(0)+11),3,22);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)4094ull;CALL(M(K(9)+11),4,23);goto l11;
l10:;goto l11;
l11:;goto l8;
l8:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,24);stuck();}}v1=x;if(v1!=N){goto l12;}goto l13;
l12:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,25);stuck();}}v1=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l14;}goto l15;
l14:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(13);if(c){goto l16;}goto l15;
l16:;STORE(K(14),v1+((i)(u)106ull>>1));goto l17;
l15:;r->x[0]=K(14);r->x[1]=v1;CALL(M(K(15)+11),2,26);goto l17;
l17:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,27);stuck();}}s[1]=x;r->x[0]=N;CALL(M(K(16)+11),1,28);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l18;}goto l19;
l18:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(13);if(c){goto l20;}goto l19;
l20:;STORE(v1,s[1]+((i)(u)122ull>>1));goto l21;
l19:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(17)+11),2,29);goto l21;
l21:;{u y=K(4),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l22;
l13:;goto l22;
l22:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,30);stuck();}stuck();}
u f15197(run*r,u at){enum{base=15197};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[1]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);c=(v1&15)==1;if(c){goto l3;}goto l4;
l3:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[1]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(5)+11),1,7);s[2]=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,8);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[3]=x+1;s[4]=N;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,9);}l8:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,10);goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(9)+11),2,11);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(10)+11),2,12);v1=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(6)+11),1,13);v1=s[5];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[4];v2=x+1;v1=M(s[3]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[6]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,14);v2=s[6];x=r->x[0];}}v1=x;STORE(v1,s[3]-1);s[4]=v2;goto l6;
l6:;v2=M(s[3]-1);{u a=v2,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,15);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l7;
l12:;r->x[0]=s[4];JUMP(M(K(13)+11),1);
l4:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,16);stuck();}stuck();}
u f15214(run*r,u at){enum{base=15214};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v2-1);v1=M(v1+33);v1=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,3);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(3)+11),1,4);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f15220(run*r,u at){enum{base=15220};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[1]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
l3:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];l4:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,6);goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(8)+11),1,7);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l10;
l10:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(9)+11),2,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f15231(run*r,u at){enum{base=15231};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);v1=M(v1+33);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);c=v2==v1;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f15236(run*r,u at){enum{base=15236};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);v3=M(K(0)+11);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(1);r->x[3]=v3;CALL(M(K(2)+11),4,1);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f15240(run*r,u at){enum{base=15240};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);s[2]=r->x[0];CALL(M(K(0)+11),0,2);s[3]=r->x[0];CALL(M(K(0)+11),0,3);s[4]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,4);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[5]=x+1;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(4)+11),3,7);v1=r->x[0];s[7]=(r->n>1?r->x[1]:N);l2:x=r->room+64;if(x>BLOCK(2)){s[6]=v1;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,8);v1=s[6];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[5];o[7]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,11);stuck();}v2=M(v2-1);r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(3)+11),2,12);stuck();}}r->x[0]=s[2];r->x[1]=v2;r->x[2]=v1;CALL(r->f,3,13);r->x[0]=s[0];CALL(M(K(7)+11),1,14);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(3)+11),2,15);stuck();}}r->x[0]=s[3];r->x[1]=v1;r->x[2]=s[7];CALL(r->f,3,16);v1=M(s[5]-1);r->x[0]=s[4];r->x[1]=v1;r->x[2]=s[1];JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,17);stuck();}stuck();}
u f15258(run*r,u at){enum{base=15258};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=3)goto bad;v1=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[2];CALL(M(K(3)+11),1,3);s[2]=r->x[0];v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(4)+11),2,4);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,5);stuck();}}v2=x;if(v2!=N){goto l3;}goto l4;
l3:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,6);stuck();}}v2=x;l5:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(5)+11),1,7);v1=s[1];v2=s[3];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;v2=M(s[0]+41);v2=M(v2-1);l6:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;s[4]=v3;r->x[0]=32;CALL(M(K(5)+11),1,8);v2=s[3];v3=s[4];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v2;v1=x+1;v2=M(s[0]+41);STORE(v1,v2-1);v1=M(s[0]+49);r->x[0]=v1;CALL(M(K(6)+11),1,9);goto l7;
l4:;goto l7;
l7:;s[2]=s[2];goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,10);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(8);CALL(M(K(9)+11),2,12);stuck();}s[0]=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,13);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,14);stuck();}v1=M(v1+7);v3=(v2&15)<<1;c=v3==(u)6ull;if(c){goto l10;}goto l11;
l10:;v3=M(v2+((i)(u)10ull>>1));c=v3==K(10);if(c){goto l12;}goto l11;
l12:;STORE(v1,v2+((i)(u)170ull>>1));goto l13;
l11:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(11)+11),2,15);goto l13;
l13:;s[2]=s[0];goto l8;
l8:;if(s[2]!=N){goto l14;}goto l15;
l15:;goto l16;
l14:;goto l9;
l16:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,16);stuck();}stuck();}
u f15275(run*r,u at){enum{base=15275};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=N;s[0]=t0;s[1]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[3]=M(s[0]+7);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}s[4]=M(s[2]-1);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l5;}goto l6;
l5:;v1=M(s[4]+((i)(u)170ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[4];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[4];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;CALL(M(K(5)+11),1,7);s[5]=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v1=M(s[2]+7);r->x[0]=s[5];r->x[1]=v1;CALL(M(K(6)+11),2,9);s[2]=r->x[0];c=s[2]==s[5];if(c){goto l9;}goto l10;
l9:;v2=s[1];goto l11;
l10:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l14;}goto l15;
l14:;v1=M(s[4]+((i)(u)170ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[4];CALL(M(K(4)+11),1,10);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[4];CALL(M(K(4)+11),1,11);v1=r->x[0];v1=v1;goto l17;
l17:;l18:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(7)+11),1,12);v1=s[5];goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=v1;v2=x+1;l19:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;r->x[0]=32;CALL(M(K(7)+11),1,13);v2=s[6];goto l19;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[1];s[5]=x+1;v2=(s[4]&15)<<1;c=v2==(u)6ull;if(c){goto l20;}goto l21;
l20:;v2=M(s[4]+((i)(u)10ull>>1));c=v2==K(3);if(c){goto l22;}goto l21;
l22:;STORE(s[2],s[4]+((i)(u)170ull>>1));goto l23;
l21:;r->x[0]=s[2];r->x[1]=s[4];CALL(M(K(8)+11),2,14);goto l23;
l23:;v2=s[5];goto l11;
l11:;{u t0=s[3],t1=v2;s[0]=t0;s[1]=t1;}goto l1;
l1:;if(s[0]!=N){goto l24;}goto l25;
l25:;goto l26;
l24:;goto l2;
l26:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,15);stuck();}stuck();}
u f15291(run*r,u at){enum{base=15291};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[3]=M(s[0]-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;c=s[3]==K(4);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(5)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,4);v1=r->x[0];if(v1!=N){goto l5;}goto l4;
l5:;CALL(M(K(8)+11),0,5);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[4];r->x[2]=s[2];CALL(M(K(9)+11),3,8);s[5]=r->x[0];r->x[0]=s[4];CALL(M(K(10)+11),1,9);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,10);stuck();}}v1=x;if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=s[5];CALL(M(K(11)+11),1,11);v1=r->x[0];s[4]=v1;goto l8;
l7:;s[4]=N;goto l8;
l8:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(9)+11),3,15);s[6]=r->x[0];s[4]=s[4];goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(12)+11),0,16);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}s[7]=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,19);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}v1=M(v1+7);v3=(v2&15)<<1;c=v3==(u)6ull;if(c){goto l11;}goto l12;
l11:;v3=M(v2+((i)(u)10ull>>1));c=v3==K(13);if(c){goto l13;}goto l12;
l13:;STORE(v1,v2+((i)(u)170ull>>1));goto l14;
l12:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(14)+11),2,21);goto l14;
l14:;s[4]=s[7];goto l9;
l9:;if(s[4]!=N){goto l15;}goto l16;
l16:;goto l17;
l15:;goto l10;
l17:;r->x[0]=s[5];r->x[1]=s[6];CALL(M(K(15)+11),2,22);v2=r->x[0];r->x[0]=v2;r->x[1]=N;r->n=2;RETURN;
l4:;c=s[3]==K(4);if(c){goto l18;}goto l19;
l18:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,23);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,24);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,25);stuck();}v2=M(v2-1);r->x[0]=v2;r->x[1]=K(16);CALL(M(K(7)+11),2,26);v2=r->x[0];if(v2!=N){goto l20;}goto l19;
l20:;r->x[0]=s[0];CALL(M(K(5)+11),1,27);v2=r->x[0];r->x[0]=v2;r->x[1]=K(17);CALL(M(K(7)+11),2,28);v2=r->x[0];if(v2!=N){goto l21;}goto l19;
l21:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,29);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,30);stuck();}v2=M(v2-1);r->x[0]=v2;r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(9)+11),3,31);v2=r->x[0];v1=(r->n>1?r->x[1]:N);r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l19:;c=s[3]==K(18);if(c){goto l22;}goto l23;
l22:;CALL(M(K(8)+11),0,32);s[6]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,33);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,34);stuck();}v2=M(v2-1);r->x[0]=v2;r->x[1]=s[1];r->x[2]=s[6];CALL(M(K(9)+11),3,35);s[5]=(r->n>1?r->x[1]:N);r->x[0]=s[6];CALL(M(K(10)+11),1,36);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,37);stuck();}}v2=x;if(v2!=N){goto l24;}goto l25;
l24:;r->x[0]=s[5];CALL(M(K(11)+11),1,38);v2=r->x[0];s[6]=v2;goto l26;
l25:;s[6]=N;goto l26;
l26:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,39);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,40);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,41);stuck();}v2=M(v2-1);r->x[0]=v2;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(9)+11),3,42);s[4]=(r->n>1?r->x[1]:N);s[6]=s[6];goto l27;
l28:;if(r->sp<BLOCK(1)){CALL(M(K(12)+11),0,43);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(0);CALL(M(K(1)+11),2,44);stuck();}v2=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(0);CALL(M(K(1)+11),2,45);stuck();}s[7]=M(s[6]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,46);stuck();}v1=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,47);stuck();}v2=M(v2+7);v3=(v1&15)<<1;c=v3==(u)6ull;if(c){goto l29;}goto l30;
l29:;v3=M(v1+((i)(u)10ull>>1));c=v3==K(13);if(c){goto l31;}goto l30;
l31:;STORE(v2,v1+((i)(u)170ull>>1));goto l32;
l30:;r->x[0]=v2;r->x[1]=v1;CALL(M(K(14)+11),2,48);goto l32;
l32:;s[6]=s[7];goto l27;
l27:;if(s[6]!=N){goto l33;}goto l34;
l34:;goto l35;
l33:;goto l28;
l35:;r->x[0]=s[5];r->x[1]=s[4];CALL(M(K(15)+11),2,49);v1=r->x[0];r->x[0]=N;r->x[1]=v1;r->n=2;RETURN;
l23:;r->x[0]=s[0];r->x[1]=K(19);CALL(M(K(20)+11),2,50);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(21)+11),3,51);c=s[3]==K(22);if(c){goto l36;}goto l37;
l36:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,52);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,53);stuck();}v1=M(v1-1);{u t0=v1,t1=(u)130942ull;s[0]=t0;s[3]=t1;}goto l38;
l37:;c=s[3]==K(23);if(c){goto l39;}v1=N;goto l40;
l39:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,54);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,55);stuck();}s[3]=M(v1-1);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l41;}goto l42;
l41:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(24);if(c){goto l43;}goto l44;
l43:;v1=M(s[3]+((i)(u)106ull>>1));v1=v1;goto l45;
l44:;r->x[0]=s[3];CALL(M(K(25)+11),1,56);v1=r->x[0];v1=v1;goto l45;
l45:;v1=v1;goto l46;
l42:;r->x[0]=s[3];CALL(M(K(25)+11),1,57);v1=r->x[0];v1=v1;goto l46;
l46:;if(v1!=N){goto l47;}v1=v1;goto l40;
l47:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,58);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,59);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,60);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,61);stuck();}v2=M(v2-1);c=v2==K(22);if(c){goto l48;}v1=v1;goto l40;
l48:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,62);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,63);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,64);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,65);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,66);stuck();}v2=M(v2-1);{u t0=v2,t1=v1;v1=t0;v2=t1;}goto l49;
l40:;{u t0=N,t1=v1;v1=t0;v2=t1;}goto l49;
l49:;{u t0=v1,t1=v2;s[0]=t0;s[3]=t1;}goto l38;
l38:;if(s[0]!=N){goto l50;}goto l51;
l50:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l52;}goto l53;
l52:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(13);if(c){goto l54;}goto l55;
l54:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l56;
l55:;r->x[0]=s[0];CALL(M(K(26)+11),1,67);v1=r->x[0];v1=v1;goto l56;
l56:;v1=v1;goto l57;
l53:;r->x[0]=s[0];CALL(M(K(26)+11),1,68);v1=r->x[0];v1=v1;goto l57;
l57:;if(v1!=N){goto l51;}goto l58;
l58:;r->x[0]=s[0];CALL(M(K(27)+11),1,69);v1=r->x[0];if(v1!=N){goto l51;}goto l59;
l59:;r->x[0]=s[0];CALL(M(K(28)+11),1,70);v1=r->x[0];if(v1!=N){goto l60;}goto l51;
l60:;l61:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(29)+11),1,71);goto l61;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=s[3];v1=x+1;r->x[0]=v1;CALL(M(K(0)+11),1,72);s[1]=r->x[0];r->x[0]=(u)131070ull;r->x[1]=s[3];CALL(M(K(30)+11),2,73);v1=r->x[0];l62:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(29)+11),1,74);v1=s[3];goto l62;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;CALL(M(K(0)+11),1,75);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;r->n=2;RETURN;
l51:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(31)+11),2,76);stuck();}stuck();}
u f15368(run*r,u at){enum{base=15368};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[1]==K(0);if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(v2-1);r->x[0]=K(3);r->x[1]=v1;r->x[2]=K(4);r->x[3]=v2;CALL(M(K(1)+11),4,6);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(5)+11),2);
l2:;CALL(M(K(6)+11),0,7);s[2]=r->x[0];CALL(M(K(6)+11),0,8);s[3]=r->x[0];CALL(M(K(6)+11),0,9);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,11);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(7);CALL(M(K(5)+11),2,12);s[5]=r->x[0];r->x[0]=s[5];r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(8)+11),3,13);r->x[0]=s[2];CALL(M(K(9)+11),1,14);{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,15);stuck();}}v1=x;if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[5];r->x[1]=(u)130942ull;CALL(M(K(12)+11),2,16);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(13)+11),2,17);v1=r->x[0];{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,18);stuck();}}v2=x;if(v2!=N){goto l5;}goto l6;
l5:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,19);stuck();}}v2=x;l7:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(14)+11),1,20);v1=s[5];v2=s[2];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;l8:x=r->room+16;if(x>BLOCK(2)){s[6]=v3;r->x[0]=32;CALL(M(K(14)+11),1,21);v3=s[6];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=N;s[2]=x+1;r->x[0]=s[4];CALL(M(K(15)+11),1,22);v3=s[2];goto l9;
l6:;v3=N;goto l9;
l9:;s[6]=v3;goto l10;
l4:;s[6]=N;goto l10;
l10:;r->x[0]=s[3];CALL(M(K(9)+11),1,23);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,24);stuck();}v3=M(s[0]+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,25);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,26);stuck();}v3=M(v3-1);r->x[0]=v3;r->x[1]=s[1];CALL(M(K(5)+11),2,27);v3=r->x[0];{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,28);stuck();}}v2=x;if(v2!=N){goto l11;}goto l12;
l11:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,29);stuck();}}v2=x;l13:x=r->room+16;if(x>BLOCK(2)){s[3]=v3;s[0]=v2;r->x[0]=32;CALL(M(K(14)+11),1,30);v3=s[3];v2=s[0];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v1=x+1;l14:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(14)+11),1,31);v1=s[2];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];s[0]=x+1;r->x[0]=s[4];CALL(M(K(15)+11),1,32);v1=s[0];goto l15;
l12:;v1=s[6];goto l15;
l15:;r->x[0]=s[4];r->x[1]=v1;r->x[2]=s[1];JUMP(M(K(16)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,33);stuck();}stuck();}
u f15402(run*r,u at){enum{base=15402};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)170ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=v1;CALL(M(K(6)+11),1,7);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,8);stuck();}}v1=x;l17:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(7)+11),1,9);v1=s[2];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];s[3]=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l20;}goto l21;
l20:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[0];CALL(M(K(8)+11),1,10);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[0];CALL(M(K(8)+11),1,11);v1=r->x[0];v1=v1;goto l23;
l23:;l24:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(7)+11),1,12);v1=s[2];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l27;}goto l26;
l27:;STORE(v2,s[0]+((i)(u)90ull>>1));goto l28;
l26:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(9)+11),2,13);goto l28;
l28:;goto l29;
l16:;goto l29;
l29:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l30;}goto l31;
l30:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l32;}goto l33;
l32:;v2=M(s[0]+((i)(u)58ull>>1));v2=v2;goto l34;
l33:;r->x[0]=s[0];CALL(M(K(10)+11),1,14);v2=r->x[0];v2=v2;goto l34;
l34:;v2=v2;goto l35;
l31:;r->x[0]=s[0];CALL(M(K(10)+11),1,15);v2=r->x[0];v2=v2;goto l35;
l35:;r->x[0]=v2;JUMP(M(K(11)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,16);stuck();}stuck();}
u f15419(run*r,u at){enum{base=15419};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}s[2]=M(v1-1);CALL(M(K(2)+11),0,3);v1=r->x[0];v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l1;}goto l2;
l1:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(3);if(c){goto l3;}goto l2;
l3:;STORE(v1,s[2]+((i)(u)58ull>>1));goto l4;
l2:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(4)+11),2,4);goto l4;
l4:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l7;}goto l6;
l7:;STORE(s[1],s[2]+((i)(u)74ull>>1));goto l8;
l6:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(5)+11),2,5);goto l8;
l8:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l11;}goto l10;
l11:;STORE(N,s[2]+((i)(u)90ull>>1));goto l12;
l10:;r->x[0]=N;r->x[1]=s[2];CALL(M(K(6)+11),2,6);goto l12;
l12:;{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,7);stuck();}}v1=x;v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l13;}goto l14;
l13:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(3);if(c){goto l15;}goto l14;
l15:;STORE(v1,s[2]+((i)(u)170ull>>1));goto l16;
l14:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(9)+11),2,8);goto l16;
l16:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(10)+11),2,12);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(11)+11),2,13);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l19;}goto l20;
l19:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[2];CALL(M(K(12)+11),1,14);v1=r->x[0];v1=v1;goto l21;
l21:;s[0]=v1;goto l22;
l18:;r->x[0]=s[2];CALL(M(K(12)+11),1,15);v1=r->x[0];s[0]=v1;goto l22;
l22:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l25;}goto l26;
l25:;v1=M(s[2]+((i)(u)90ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[2];CALL(M(K(13)+11),1,16);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[2];CALL(M(K(13)+11),1,17);v1=r->x[0];v1=v1;goto l28;
l28:;r->x[0]=s[0];r->x[1]=v1;r->x[2]=s[1];JUMP(M(K(14)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,18);stuck();}stuck();}
u f15438(run*r,u at){enum{base=15438};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);s[2]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[3]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[4]=M(s[2]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[3]-1);if(v1!=N){goto l3;}goto l4;
l3:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[5]=M(s[3]-1);CALL(M(K(3)+11),0,7);v1=r->x[0];v2=(s[5]&15)<<1;c=v2==(u)6ull;if(c){goto l5;}goto l6;
l5:;v2=M(s[5]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l7;}goto l6;
l7:;STORE(v1,s[5]+((i)(u)58ull>>1));goto l8;
l6:;r->x[0]=v1;r->x[1]=s[5];CALL(M(K(5)+11),2,8);goto l8;
l8:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[3]-1);{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,10);stuck();}}v2=x;v3=(v1&15)<<1;c=v3==(u)6ull;if(c){goto l9;}goto l10;
l9:;v3=M(v1+((i)(u)10ull>>1));c=v3==K(4);if(c){goto l11;}goto l10;
l11:;STORE(v2,v1+((i)(u)170ull>>1));goto l12;
l10:;r->x[0]=v2;r->x[1]=v1;CALL(M(K(8)+11),2,11);goto l12;
l12:;goto l13;
l4:;goto l13;
l13:;s[2]=s[4];goto l1;
l1:;if(s[2]!=N){goto l14;}goto l15;
l15:;goto l16;
l14:;goto l2;
l16:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[0]+7);s[4]=v1;goto l17;
l18:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,13);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}s[2]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}s[5]=M(s[4]+7);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}s[3]=M(s[2]-1);if(s[3]!=N){goto l19;}goto l20;
l19:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l23;}goto l24;
l23:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[3];CALL(M(K(9)+11),1,17);v1=r->x[0];v1=v1;goto l25;
l25:;v1=v1;goto l26;
l22:;r->x[0]=s[3];CALL(M(K(9)+11),1,18);v1=r->x[0];v1=v1;goto l26;
l26:;r->x[0]=v1;CALL(M(K(10)+11),1,19);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l27;}goto l28;
l27:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l29;}goto l30;
l29:;v1=M(s[3]+((i)(u)42ull>>1));v1=v1;goto l31;
l30:;r->x[0]=s[3];CALL(M(K(11)+11),1,20);v1=r->x[0];v1=v1;goto l31;
l31:;v1=v1;goto l32;
l28:;r->x[0]=s[3];CALL(M(K(11)+11),1,21);v1=r->x[0];v1=v1;goto l32;
l32:;if(v1!=N){goto l33;}goto l34;
l33:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l35;}goto l36;
l35:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l37;}goto l38;
l37:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l39;
l38:;r->x[0]=s[3];CALL(M(K(9)+11),1,22);v1=r->x[0];v1=v1;goto l39;
l39:;v1=v1;goto l40;
l36:;r->x[0]=s[3];CALL(M(K(9)+11),1,23);v1=r->x[0];v1=v1;goto l40;
l40:;r->x[0]=v1;CALL(M(K(12)+11),1,24);goto l41;
l34:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l44;}goto l45;
l44:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[3];CALL(M(K(9)+11),1,25);v1=r->x[0];v1=v1;goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[3];CALL(M(K(9)+11),1,26);v1=r->x[0];v1=v1;goto l47;
l47:;r->x[0]=v1;CALL(M(K(13)+11),1,27);goto l41;
l41:;goto l48;
l20:;goto l48;
l48:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,28);stuck();}v1=M(s[2]+7);r->x[0]=v1;r->x[1]=K(14);CALL(M(K(15)+11),2,29);s[4]=s[5];goto l17;
l17:;if(s[4]!=N){goto l49;}goto l50;
l50:;goto l51;
l49:;goto l18;
l51:;{u y=K(16);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,30);stuck();}}v1=x;l52:x=M(K(16)+43);if(!x){s[4]=v1;r->x[0]=K(16);CALL(M(K(17)+11),1,31);v1=s[4];goto l52;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,32);stuck();}v1=M(s[0]+7);s[0]=v1;goto l53;
l54:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,33);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,34);stuck();}s[4]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,35);stuck();}s[5]=M(s[0]+7);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,36);stuck();}v1=M(s[4]-1);if(v1!=N){goto l55;}goto l56;
l55:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,37);stuck();}s[2]=M(s[4]-1);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l57;}goto l58;
l57:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l59;}goto l60;
l59:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l61;
l60:;r->x[0]=s[2];CALL(M(K(11)+11),1,38);v1=r->x[0];v1=v1;goto l61;
l61:;v1=v1;goto l62;
l58:;r->x[0]=s[2];CALL(M(K(11)+11),1,39);v1=r->x[0];v1=v1;goto l62;
l62:;if(v1!=N){goto l63;}goto l56;
l63:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,40);stuck();}s[4]=M(s[4]-1);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l64;}goto l65;
l64:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l66;}goto l67;
l66:;v1=M(s[4]+((i)(u)58ull>>1));v1=v1;goto l68;
l67:;r->x[0]=s[4];CALL(M(K(9)+11),1,41);v1=r->x[0];v1=v1;goto l68;
l68:;v1=v1;goto l69;
l65:;r->x[0]=s[4];CALL(M(K(9)+11),1,42);v1=r->x[0];v1=v1;goto l69;
l69:;r->x[0]=v1;CALL(M(K(18)+11),1,43);{u y=K(19),a=T;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l70;
l56:;goto l70;
l70:;s[0]=s[5];goto l53;
l53:;if(s[0]!=N){goto l71;}goto l72;
l72:;goto l73;
l71:;goto l54;
l73:;UNBIND;{u y=K(16);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,44);stuck();}}v1=x;if(v1!=N){goto l74;}goto l75;
l74:;r->x[0]=N;CALL(M(K(20)+11),1,45);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(21)+11),2);
l75:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,46);stuck();}stuck();}
u f15485(run*r,u at){enum{base=15485};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];l1:x=M(K(1)+43);if(!x){r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l2:x=M(K(3)+43);if(!x){r->x[0]=K(3);CALL(M(K(2)+11),1,3);goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l3:x=M(K(4)+43);if(!x){r->x[0]=K(4);CALL(M(K(2)+11),1,4);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[0];}l4:x=M(K(5)+43);if(!x){r->x[0]=K(5);CALL(M(K(2)+11),1,5);goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l5:x=M(K(6)+43);if(!x){r->x[0]=K(6);CALL(M(K(2)+11),1,6);goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,7);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[2]=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l11;
l11:;s[3]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(9)+11),1,9);v1=r->x[0];s[3]=v1;goto l12;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l15;}goto l14;
l15:;STORE(s[1],s[0]+((i)(u)186ull>>1));goto l16;
l14:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(10)+11),2,10);goto l16;
l16:;r->x[0]=s[1];CALL(M(K(11)+11),1,11);l17:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(7)+11),1,12);goto l17;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[1]=x+7;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l20;}goto l21;
l20:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[0];CALL(M(K(13)+11),1,13);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[0];CALL(M(K(13)+11),1,14);v1=r->x[0];v1=v1;goto l23;
l23:;if(v1!=N){goto l24;}goto l25;
l24:;r->x[0]=K(14);r->x[1]=N;CALL(M(K(15)+11),2,15);v1=r->x[0];{u y=K(5),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l26;}goto l27;
l26:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l28;}goto l29;
l28:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l30;
l29:;r->x[0]=s[0];CALL(M(K(13)+11),1,16);v1=r->x[0];v1=v1;goto l30;
l30:;v1=v1;goto l31;
l27:;r->x[0]=s[0];CALL(M(K(13)+11),1,17);v1=r->x[0];v1=v1;goto l31;
l31:;{u t0=v1,t1=(u)18446744073709551614ull;s[4]=t0;s[5]=t1;}goto l32;
l33:;if(r->sp<BLOCK(1)){CALL(M(K(16)+11),0,18);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(17);CALL(M(K(18)+11),2,19);stuck();}s[6]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(17);CALL(M(K(18)+11),2,20);stuck();}s[7]=M(s[4]+7);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(19)+11),2,21);x=r->x[0];}}s[8]=x;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l34;}goto l35;
l34:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(20);if(c){goto l36;}goto l37;
l36:;v1=M(s[6]+((i)(u)26ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[6];CALL(M(K(21)+11),1,22);v1=r->x[0];v1=v1;goto l38;
l38:;v1=v1;goto l39;
l35:;r->x[0]=s[6];CALL(M(K(21)+11),1,23);v1=r->x[0];v1=v1;goto l39;
l39:;if(v1!=N){goto l40;}goto l41;
l40:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(20);if(c){goto l44;}goto l45;
l44:;v1=M(s[6]+((i)(u)26ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[6];CALL(M(K(21)+11),1,24);v1=r->x[0];v1=v1;goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[6];CALL(M(K(21)+11),1,25);v1=r->x[0];v1=v1;goto l47;
l47:;r->x[0]=v1;CALL(M(K(22)+11),1,26);v1=r->x[0];if(v1!=N){goto l48;}goto l41;
l48:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(23)+11),1,27);stuck();}}s[9]=x;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l49;}goto l50;
l49:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(20);if(c){goto l51;}goto l52;
l51:;v1=M(s[6]+((i)(u)26ull>>1));v1=v1;goto l53;
l52:;r->x[0]=s[6];CALL(M(K(21)+11),1,28);v1=r->x[0];v1=v1;goto l53;
l53:;s[10]=v1;goto l54;
l50:;r->x[0]=s[6];CALL(M(K(21)+11),1,29);v1=r->x[0];s[10]=v1;goto l54;
l54:;r->x[0]=s[6];CALL(M(K(24)+11),1,30);v1=r->x[0];r->x[0]=s[10];r->x[1]=v1;r->x[2]=s[8];CALL(M(K(17)+11),3,31);v1=r->x[0];r->x[0]=v1;CALL(M(K(17)+11),1,32);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;CALL(M(K(25)+11),2,33);goto l55;
l41:;goto l55;
l55:;{u t0=s[7],t1=s[8];s[4]=t0;s[5]=t1;}goto l32;
l32:;if(s[4]!=N){goto l56;}goto l57;
l57:;goto l58;
l56:;goto l33;
l58:;goto l59;
l25:;goto l59;
l59:;l60:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(7)+11),1,34);goto l60;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(26);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[7]=x+7;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l61;}goto l62;
l61:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l63;}goto l64;
l63:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l65;
l64:;r->x[0]=s[0];CALL(M(K(27)+11),1,35);v1=r->x[0];v1=v1;goto l65;
l65:;v1=v1;goto l66;
l62:;r->x[0]=s[0];CALL(M(K(27)+11),1,36);v1=r->x[0];v1=v1;goto l66;
l66:;r->x[0]=s[7];r->x[1]=v1;CALL(M(K(28)+11),2,37);s[7]=r->x[0];s[2]=M(s[2]-1);l67:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(7)+11),1,38);goto l67;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(29);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(28)+11),2,39);s[1]=r->x[0];{u t0=s[7],t1=N;s[7]=t0;s[5]=t1;}goto l68;
l69:;if(r->sp<BLOCK(1)){CALL(M(K(16)+11),0,40);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(17);CALL(M(K(18)+11),2,41);stuck();}s[4]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(17);CALL(M(K(18)+11),2,42);stuck();}s[8]=M(s[7]+7);if(s[3]!=N){goto l70;}goto l71;
l70:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l72;}goto l73;
l72:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l74;}goto l75;
l74:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l76;
l75:;r->x[0]=s[0];CALL(M(K(30)+11),1,43);v1=r->x[0];v1=v1;goto l76;
l76:;v1=v1;goto l77;
l73:;r->x[0]=s[0];CALL(M(K(30)+11),1,44);v1=r->x[0];v1=v1;goto l77;
l77:;if(v1!=N){goto l71;}goto l78;
l78:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(17);CALL(M(K(18)+11),2,45);stuck();}v1=M(s[4]-1);r->x[0]=v1;CALL(M(K(24)+11),1,46);v1=r->x[0];if(v1!=N){goto l79;}goto l80;
l80:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(17);CALL(M(K(18)+11),2,47);stuck();}v1=M(s[4]-1);r->x[0]=v1;CALL(M(K(31)+11),1,48);v1=r->x[0];if(v1!=N){goto l79;}goto l71;
l79:;l81:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,49);goto l81;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=s[5];v1=x+1;v1=v1;goto l82;
l71:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(17);CALL(M(K(18)+11),2,50);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(17);CALL(M(K(18)+11),2,51);stuck();}v2=M(s[4]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(32)+11),2,52);v1=s[5];goto l82;
l82:;{u t0=s[8],t1=v1;s[7]=t0;s[5]=t1;}goto l68;
l68:;if(s[7]!=N){goto l83;}goto l84;
l84:;goto l85;
l83:;goto l69;
l85:;if(s[3]!=N){goto l86;}goto l87;
l86:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l88;}goto l89;
l88:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l90;}goto l91;
l90:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l92;
l91:;r->x[0]=s[0];CALL(M(K(30)+11),1,53);v1=r->x[0];v1=v1;goto l92;
l92:;v1=v1;goto l93;
l89:;r->x[0]=s[0];CALL(M(K(30)+11),1,54);v1=r->x[0];v1=v1;goto l93;
l93:;if(v1!=N){goto l94;}goto l95;
l94:;r->x[0]=K(33);r->x[1]=N;CALL(M(K(15)+11),2,55);v1=r->x[0];r->x[0]=s[3];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;CALL(M(K(34)+11),4,56);goto l96;
l95:;r->x[0]=s[5];CALL(M(K(35)+11),1,57);v1=r->x[0];r->x[0]=s[3];r->x[1]=s[1];r->x[2]=v1;CALL(M(K(36)+11),3,58);goto l96;
l96:;goto l97;
l87:;goto l97;
l97:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l98;}goto l99;
l98:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l100;}goto l101;
l100:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l102;
l101:;r->x[0]=s[0];CALL(M(K(30)+11),1,59);v1=r->x[0];v1=v1;goto l102;
l102:;v1=v1;goto l103;
l99:;r->x[0]=s[0];CALL(M(K(30)+11),1,60);v1=r->x[0];v1=v1;goto l103;
l103:;if(v1!=N){goto l104;}goto l105;
l104:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l106;}goto l107;
l106:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l108;}goto l109;
l108:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l110;
l109:;r->x[0]=s[0];CALL(M(K(30)+11),1,61);v1=r->x[0];v1=v1;goto l110;
l110:;s[3]=v1;goto l111;
l107:;r->x[0]=s[0];CALL(M(K(30)+11),1,62);v1=r->x[0];s[3]=v1;goto l111;
l111:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l112;}goto l113;
l112:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(20);if(c){goto l114;}goto l115;
l114:;v1=M(s[3]+((i)(u)26ull>>1));v1=v1;goto l116;
l115:;r->x[0]=s[3];CALL(M(K(21)+11),1,63);v1=r->x[0];v1=v1;goto l116;
l116:;v1=v1;goto l117;
l113:;r->x[0]=s[3];CALL(M(K(21)+11),1,64);v1=r->x[0];v1=v1;goto l117;
l117:;c=v1==K(37);if(c){goto l105;}goto l118;
l118:;r->x[0]=K(38);r->x[1]=N;CALL(M(K(15)+11),2,65);s[3]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l119;}goto l120;
l119:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(39);if(c){goto l121;}goto l120;
l121:;STORE((u)1152ull,s[3]+((i)(u)90ull>>1));goto l122;
l120:;r->x[0]=(u)1152ull;r->x[1]=s[3];CALL(M(K(40)+11),2,66);goto l122;
l122:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l123;}goto l124;
l123:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l125;}goto l126;
l125:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l127;
l126:;r->x[0]=s[0];CALL(M(K(30)+11),1,67);v1=r->x[0];v1=v1;goto l127;
l127:;v1=v1;goto l128;
l124:;r->x[0]=s[0];CALL(M(K(30)+11),1,68);v1=r->x[0];v1=v1;goto l128;
l128:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(32)+11),2,69);goto l129;
l105:;goto l129;
l129:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l130;}goto l131;
l130:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l132;}goto l133;
l132:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l134;
l133:;r->x[0]=s[0];CALL(M(K(41)+11),1,70);v1=r->x[0];v1=v1;goto l134;
l134:;v1=v1;goto l135;
l131:;r->x[0]=s[0];CALL(M(K(41)+11),1,71);v1=r->x[0];v1=v1;goto l135;
l135:;r->x[0]=v1;r->x[1]=K(42);CALL(M(K(43)+11),2,72);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l136;}goto l137;
l136:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l138;}goto l139;
l138:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l140;
l139:;r->x[0]=s[0];CALL(M(K(44)+11),1,73);v1=r->x[0];v1=v1;goto l140;
l140:;v1=v1;goto l141;
l137:;r->x[0]=s[0];CALL(M(K(44)+11),1,74);v1=r->x[0];v1=v1;goto l141;
l141:;r->x[0]=v1;CALL(M(K(35)+11),1,75);v1=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l142;}goto l143;
l142:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l144;}goto l143;
l144:;STORE(v1,s[0]+((i)(u)202ull>>1));goto l145;
l143:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(45)+11),2,76);goto l145;
l145:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l146;}goto l147;
l146:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l148;}goto l149;
l148:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l150;
l149:;r->x[0]=s[0];CALL(M(K(44)+11),1,77);v1=r->x[0];v1=v1;goto l150;
l150:;v1=v1;goto l151;
l147:;r->x[0]=s[0];CALL(M(K(44)+11),1,78);v1=r->x[0];v1=v1;goto l151;
l151:;s[3]=v1;goto l152;
l153:;if(r->sp<BLOCK(1)){CALL(M(K(16)+11),0,79);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(17);CALL(M(K(18)+11),2,80);stuck();}s[1]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(17);CALL(M(K(18)+11),2,81);stuck();}s[5]=M(s[3]+7);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l154;}goto l155;
l154:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(46);if(c){goto l156;}goto l157;
l156:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l158;
l157:;r->x[0]=s[1];CALL(M(K(47)+11),1,82);v1=r->x[0];v1=v1;goto l158;
l158:;v1=v1;goto l159;
l155:;r->x[0]=s[1];CALL(M(K(47)+11),1,83);v1=r->x[0];v1=v1;goto l159;
l159:;r->x[0]=v1;CALL(M(K(35)+11),1,84);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l160;}goto l161;
l160:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(46);if(c){goto l162;}goto l161;
l162:;STORE(v1,s[1]+((i)(u)42ull>>1));goto l163;
l161:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(48)+11),2,85);goto l163;
l163:;s[3]=s[5];goto l152;
l152:;if(s[3]!=N){goto l164;}goto l165;
l165:;goto l166;
l164:;goto l153;
l166:;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(49)+11),2,86);stuck();}stuck();}
u f15572(run*r,u at){enum{base=15572};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);r->x[0]=K(0);r->x[1]=N;r->x[2]=v1;CALL(M(K(1)+11),3,1);v1=r->x[0];v2=M(s[0]+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v1=s[1];x=r->x[0];}}v2=x;v3=M(s[0]+33);STORE(v2,v3-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f15576(run*r,u at){enum{base=15576};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(2)+11),1,3);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f15581(run*r,u at){enum{base=15581};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v1=M(v1+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f15584(run*r,u at){enum{base=15584};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];s[0]=r->x[3];{u t0=v1,t1=v3,t2=v2;s[1]=t0;s[2]=t1;s[3]=t2;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[4]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[5]=M(s[1]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}s[6]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}s[7]=M(s[3]+7);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}s[8]=x;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}v3=M(s[4]+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v3=M(v3-1);r->x[0]=v3;r->x[1]=K(4);CALL(M(K(5)+11),2,9);v3=r->x[0];if(v3!=N){goto l3;}goto l4;
l3:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}v3=M(s[4]+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,11);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,12);stuck();}v3=M(v3-1);if(v3!=N){goto l4;}goto l5;
l5:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(1);CALL(M(K(2)+11),2,13);stuck();}v3=M(s[4]-1);r->x[0]=v3;r->x[1]=s[6];CALL(M(K(6)+11),2,14);goto l6;
l4:;CALL(M(K(7)+11),0,15);s[9]=r->x[0];CALL(M(K(7)+11),0,16);s[10]=r->x[0];CALL(M(K(7)+11),0,17);s[11]=r->x[0];r->x[0]=K(8);CALL(M(K(9)+11),1,18);s[12]=r->x[0];{u a=s[8],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,19);x=r->x[0];}}v3=x;r->x[0]=v3;CALL(M(K(11)+11),1,20);v3=r->x[0];r->x[0]=v3;r->x[1]=s[0];CALL(M(K(1)+11),2,21);v3=r->x[0];r->x[0]=s[12];r->x[1]=v3;CALL(M(K(12)+11),2,22);v3=r->x[0];r->x[0]=v3;r->x[1]=s[9];r->x[2]=s[10];CALL(M(K(13)+11),3,23);r->x[0]=s[9];CALL(M(K(14)+11),1,24);{u y=K(15);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(16)+11),1,25);stuck();}}s[9]=x;r->x[0]=T;CALL(M(K(11)+11),1,26);v3=r->x[0];r->x[0]=s[6];r->x[1]=v3;CALL(M(K(1)+11),2,27);v3=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[6]=v3;r->x[0]=32;CALL(M(K(17)+11),1,28);v3=s[6];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[9];((u*)x)[1]=v3;v1=x+1;r->x[0]=v1;CALL(M(K(1)+11),1,29);s[6]=r->x[0];r->x[0]=s[11];CALL(M(K(18)+11),1,30);r->x[0]=s[10];CALL(M(K(14)+11),1,31);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(1);CALL(M(K(2)+11),2,32);stuck();}v3=M(s[4]+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,33);stuck();}v3=M(v3-1);r->x[0]=v3;r->x[1]=K(19);CALL(M(K(20)+11),2,34);s[10]=r->x[0];{u y=K(15);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(16)+11),1,35);stuck();}}v3=x;if(v3!=N){goto l8;}goto l9;
l8:;{u y=K(15);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(16)+11),1,36);stuck();}}s[9]=x;r->x[0]=N;CALL(M(K(11)+11),1,37);v3=r->x[0];r->x[0]=s[10];r->x[1]=v3;CALL(M(K(1)+11),2,38);v3=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[10]=v3;r->x[0]=32;CALL(M(K(17)+11),1,39);v3=s[10];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[9];((u*)x)[1]=v3;v1=x+1;l11:x=r->room+16;if(x>BLOCK(2)){s[12]=v1;r->x[0]=32;CALL(M(K(17)+11),1,40);v1=s[12];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];s[10]=x+1;r->x[0]=s[11];CALL(M(K(18)+11),1,41);v1=s[10];goto l12;
l9:;v1=s[6];goto l12;
l12:;r->x[0]=s[11];r->x[1]=v1;CALL(M(K(21)+11),2,42);s[11]=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(1);CALL(M(K(2)+11),2,43);stuck();}v1=M(s[4]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(1);CALL(M(K(2)+11),2,44);stuck();}v3=M(s[11]-1);r->x[0]=v1;r->x[1]=v3;CALL(M(K(6)+11),2,45);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(1);CALL(M(K(2)+11),2,46);stuck();}v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,47);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,48);stuck();}v1=M(v1-1);if(v1!=N){goto l13;}goto l14;
l13:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(1);CALL(M(K(2)+11),2,49);stuck();}v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,50);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,51);stuck();}v1=M(v1-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(1);CALL(M(K(2)+11),2,52);stuck();}v3=M(s[11]+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,53);stuck();}v3=M(v3-1);r->x[0]=v1;r->x[1]=v3;CALL(M(K(6)+11),2,54);goto l15;
l14:;goto l15;
l15:;goto l6;
l6:;{u t0=s[5],t1=s[8],t2=s[7];s[1]=t0;s[2]=t1;s[3]=t2;}goto l1;
l1:;if(s[1]!=N){goto l16;}goto l17;
l17:;goto l18;
l16:;goto l2;
l18:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,55);stuck();}stuck();}
u f15640(run*r,u at){enum{base=15640};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l2:;r->x[0]=T;r->n=1;RETURN;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);c=v2==K(2);if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v1-1);c=v2==K(3);if(c){goto l5;}goto l6;
l5:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v2-1);c=v2==s[0];if(c){goto l7;}goto l6;
l7:;r->x[0]=N;r->n=1;RETURN;
l6:;s[1]=v1;goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,5);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]-1);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(5)+11),2,7);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;goto l12;
l11:;r->x[0]=N;r->n=1;RETURN;
l12:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[1]+7);s[1]=v1;goto l8;
l8:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l13;}goto l14;
l14:;goto l15;
l13:;goto l9;
l15:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f15650(run*r,u at){enum{base=15650};u v1,v2,v3,v4,v5;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=K(0);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(1)+11),2,1);s[3]=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}s[4]=x;v1=K(4);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(1)+11),2,3);s[5]=r->x[0];CALL(M(K(5)+11),0,4);s[6]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,5);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[7]=x+1;l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,6);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[8]=x+1;s[1]=s[1];goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,7);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}s[9]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}s[10]=M(s[1]+7);r->x[0]=N;CALL(M(K(10)+11),1,10);s[11]=r->x[0];r->x[0]=N;CALL(M(K(10)+11),1,11);s[12]=r->x[0];v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l7;}goto l6;
l7:;STORE(T,s[11]+((i)(u)42ull>>1));goto l8;
l6:;r->x[0]=T;r->x[1]=s[11];CALL(M(K(12)+11),2,12);goto l8;
l8:;v1=(s[12]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[12]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l11;}goto l10;
l11:;STORE(T,s[12]+((i)(u)42ull>>1));goto l12;
l10:;r->x[0]=T;r->x[1]=s[12];CALL(M(K(12)+11),2,13);goto l12;
l12:;r->x[0]=s[11];r->x[1]=s[4];r->x[2]=s[9];CALL(M(K(13)+11),3,14);r->x[0]=T;CALL(M(K(14)+11),1,15);v1=r->x[0];r->x[0]=s[12];r->x[1]=s[4];r->x[2]=v1;CALL(M(K(13)+11),3,16);v1=M(s[7]-1);l13:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(6)+11),1,17);v1=s[9];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[11];((u*)x)[1]=v1;v2=x+1;STORE(v2,s[7]-1);v1=M(s[8]-1);l14:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(6)+11),1,18);v1=s[9];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[12];((u*)x)[1]=v1;v2=x+1;STORE(v2,s[8]-1);s[1]=s[10];goto l3;
l3:;if(s[1]!=N){goto l15;}goto l16;
l16:;goto l17;
l15:;goto l4;
l17:;v1=M(s[7]-1);r->x[0]=v1;CALL(M(K(15)+11),1,19);v1=r->x[0];STORE(v1,s[7]-1);v1=M(s[8]-1);r->x[0]=v1;CALL(M(K(15)+11),1,20);v1=r->x[0];STORE(v1,s[8]-1);r->x[0]=s[6];CALL(M(K(8)+11),1,21);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(16)+11),2,22);s[9]=r->x[0];v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(17);if(c){goto l20;}goto l19;
l20:;STORE(K(18),s[4]+((i)(u)106ull>>1));goto l21;
l19:;r->x[0]=K(18);r->x[1]=s[4];CALL(M(K(19)+11),2,23);goto l21;
l21:;if(s[2]!=N){goto l22;}goto l23;
l22:;v1=K(20);r->x[0]=v1;r->x[1]=s[9];CALL(M(K(1)+11),2,24);v1=r->x[0];v1=v1;goto l24;
l23:;v1=s[9];goto l24;
l24:;v2=(s[4]&15)<<1;c=v2==(u)6ull;if(c){goto l25;}goto l26;
l25:;v2=M(s[4]+((i)(u)10ull>>1));c=v2==K(17);if(c){goto l27;}goto l26;
l27:;STORE(v1,s[4]+((i)(u)74ull>>1));goto l28;
l26:;r->x[0]=v1;r->x[1]=s[4];CALL(M(K(21)+11),2,25);goto l28;
l28:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(17);if(c){goto l31;}goto l32;
l31:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l33;
l32:;r->x[0]=s[4];CALL(M(K(22)+11),1,26);v1=r->x[0];v1=v1;goto l33;
l33:;v1=v1;goto l34;
l30:;r->x[0]=s[4];CALL(M(K(22)+11),1,27);v1=r->x[0];v1=v1;goto l34;
l34:;s[12]=v1;goto l35;
l36:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,28);}if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(8);CALL(M(K(9)+11),2,29);stuck();}s[10]=M(s[12]-1);if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(8);CALL(M(K(9)+11),2,30);stuck();}s[1]=M(s[12]+7);v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l37;}goto l38;
l37:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(17);if(c){goto l39;}goto l40;
l39:;v1=M(s[10]+((i)(u)58ull>>1));v1=v1;goto l41;
l40:;r->x[0]=s[10];CALL(M(K(23)+11),1,31);v1=r->x[0];v1=v1;goto l41;
l41:;v1=v1;goto l42;
l38:;r->x[0]=s[10];CALL(M(K(23)+11),1,32);v1=r->x[0];v1=v1;goto l42;
l42:;l43:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(6)+11),1,33);v1=s[11];goto l43;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=v1;v2=x+1;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l44;}goto l45;
l44:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(17);if(c){goto l46;}goto l45;
l46:;STORE(v2,s[10]+((i)(u)58ull>>1));goto l47;
l45:;r->x[0]=v2;r->x[1]=s[10];CALL(M(K(24)+11),2,34);goto l47;
l47:;s[12]=s[1];goto l35;
l35:;if(s[12]!=N){goto l48;}goto l49;
l49:;goto l50;
l48:;goto l36;
l50:;{u y=K(2),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if(s[2]!=N){goto l51;}goto l52;
l51:;s[10]=s[3];goto l53;
l54:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,35);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(8);CALL(M(K(9)+11),2,36);stuck();}v2=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(8);CALL(M(K(9)+11),2,37);stuck();}s[12]=M(s[10]+7);v1=(v2&15)<<1;c=v1==(u)6ull;if(c){goto l55;}goto l56;
l55:;v1=M(v2+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l57;}goto l56;
l57:;STORE(T,v2+((i)(u)42ull>>1));goto l58;
l56:;r->x[0]=T;r->x[1]=v2;CALL(M(K(12)+11),2,38);goto l58;
l58:;s[10]=s[12];goto l53;
l53:;if(s[10]!=N){goto l59;}goto l60;
l60:;goto l61;
l59:;goto l54;
l61:;l62:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(6)+11),1,39);goto l62;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(25);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[10]=x+7;v2=(s[4]&15)<<1;c=v2==(u)6ull;if(c){goto l63;}goto l64;
l63:;v2=M(s[4]+((i)(u)10ull>>1));c=v2==K(17);if(c){goto l65;}goto l66;
l65:;v2=M(s[4]+((i)(u)74ull>>1));v2=v2;goto l67;
l66:;r->x[0]=s[4];CALL(M(K(22)+11),1,40);v2=r->x[0];v2=v2;goto l67;
l67:;v2=v2;goto l68;
l64:;r->x[0]=s[4];CALL(M(K(22)+11),1,41);v2=r->x[0];v2=v2;goto l68;
l68:;r->x[0]=s[10];r->x[1]=v2;r->x[2]=s[9];CALL(M(K(26)+11),3,42);goto l69;
l52:;goto l69;
l69:;l70:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(6)+11),1,43);goto l70;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(27);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[10]=x+7;l71:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(6)+11),1,44);goto l71;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(28);o[0]=(u)528651ull;o[5]=s[0];o[6]=s[7];o[7]=s[8];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;v2=M(s[7]-1);v1=M(s[8]-1);{u t0=s[0],t1=v1,t2=v2,t3=(u)0ull,t4=s[5];s[5]=t0;s[8]=t1;s[7]=t2;s[2]=t3;s[9]=t4;}goto l72;
l73:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,45);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(8);CALL(M(K(9)+11),2,46);stuck();}v2=M(s[9]-1);r->x[0]=v2;CALL(M(K(29)+11),1,47);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(8);CALL(M(K(9)+11),2,48);stuck();}v2=M(s[9]-1);r->x[0]=v2;CALL(M(K(30)+11),1,49);r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(31);CALL(M(K(9)+11),2,50);stuck();}}CALL(r->f,0,51);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(8);CALL(M(K(9)+11),2,52);stuck();}v2=M(s[5]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,53);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,54);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,55);stuck();}v2=M(v2-1);c=v2==K(32);if(c){goto l74;}goto l75;
l74:;goto l76;
l75:;{u t0=(u)0ull,t1=s[0];s[4]=t0;s[12]=t1;}goto l77;
l78:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,56);}if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(8);CALL(M(K(9)+11),2,57);stuck();}v2=M(s[12]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,58);stuck();}v2=M(v2-1);r->x[0]=v2;CALL(M(K(33)+11),1,59);v2=r->x[0];if(v2!=N){goto l79;}goto l80;
l79:;if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(8);CALL(M(K(9)+11),2,60);stuck();}v2=M(s[12]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,61);stuck();}v2=M(v2-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(8);CALL(M(K(9)+11),2,62);stuck();}v1=M(s[5]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,63);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,64);stuck();}v1=M(v1-1);r->x[0]=v2;r->x[1]=v1;CALL(M(K(34)+11),2,65);v2=r->x[0];if(v2!=N){goto l80;}goto l81;
l81:;r->x[0]=K(35);CALL(M(K(36)+11),1,66);goto l82;
l80:;goto l82;
l82:;if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(8);CALL(M(K(9)+11),2,67);stuck();}v2=M(s[12]+7);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(37)+11),2,68);v2=s[1];x=r->x[0];}}v1=x;{u t0=v1,t1=v2;s[4]=t0;s[12]=t1;}goto l77;
l77:;{u a=s[4],b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(38)+11),2,69);x=r->x[0];}}c=x!=N;if(c){goto l83;}goto l84;
l83:;goto l85;
l84:;goto l78;
l85:;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(31);CALL(M(K(9)+11),2,70);stuck();}}r->x[0]=s[2];CALL(r->f,1,71);goto l76;
l76:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(8);CALL(M(K(9)+11),2,72);stuck();}v2=M(s[5]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,73);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,74);stuck();}v2=M(v2-1);r->x[0]=v2;r->x[1]=K(39);CALL(M(K(40)+11),2,75);v2=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,76);stuck();}}v1=x;if(v1!=N){goto l86;}goto l87;
l86:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,77);stuck();}v1=M(s[7]-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,78);stuck();}}v3=x;r->x[0]=v1;r->x[1]=v3;r->x[2]=v2;CALL(M(K(13)+11),3,79);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(8);CALL(M(K(9)+11),2,80);stuck();}s[4]=M(s[8]-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,81);stuck();}}s[12]=x;r->x[0]=N;CALL(M(K(14)+11),1,82);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[12];r->x[2]=v1;CALL(M(K(13)+11),3,83);goto l88;
l87:;goto l88;
l88:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(8);CALL(M(K(9)+11),2,84);stuck();}v1=M(s[5]+7);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(8);CALL(M(K(9)+11),2,85);stuck();}v2=M(s[9]+7);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,86);stuck();}v3=M(s[7]+7);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(8);CALL(M(K(9)+11),2,87);stuck();}v4=M(s[8]+7);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[12]=v1;s[11]=v4;s[1]=v3;s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(37)+11),2,88);v1=s[12];v4=s[11];v3=s[1];v2=s[4];x=r->x[0];}}v5=x;{u t0=v1,t1=v4,t2=v3,t3=v5,t4=v2;s[5]=t0;s[8]=t1;s[7]=t2;s[2]=t3;s[9]=t4;}goto l72;
l72:;if(s[5]!=N){goto l89;}goto l90;
l90:;goto l91;
l89:;goto l73;
l91:;r->x[0]=s[6];CALL(M(K(29)+11),1,89);r->x[0]=s[6];CALL(M(K(30)+11),1,90);r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(31);CALL(M(K(9)+11),2,91);stuck();}}CALL(r->f,0,92);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,93);stuck();}}v4=x;if(v4!=N){goto l92;}goto l93;
l92:;r->x[0]=s[0];CALL(M(K(41)+11),1,94);v4=r->x[0];r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(31);CALL(M(K(9)+11),2,95);stuck();}}r->x[0]=v4;JUMP(r->f,1);
l93:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(42)+11),2,96);stuck();}stuck();}
u f15747(run*r,u at){enum{base=15747};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=N;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f15749(run*r,u at){enum{base=15749};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f15751(run*r,u at){enum{base=15751};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f15753(run*r,u at){enum{base=15753};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=K(1);v2=M(s[0]+33);v3=M(s[0]+41);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(2)+11),3,2);r->x[0]=s[1];JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f15757(run*r,u at){enum{base=15757};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,3);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(3)+11),1,5);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,6);stuck();}}s[2]=x;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]-1);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)170ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(7)+11),1,9);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=s[1];r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(8)+11),3);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f15768(run*r,u at){enum{base=15768};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;v2=K(2);v3=M(v1+33);v1=M(v1+41);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;JUMP(M(K(3)+11),3);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f15771(run*r,u at){enum{base=15771};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]-1);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,4);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l3;}goto l4;
l3:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l5;}goto l4;
l5:;STORE(v1,s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(7)+11),2);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f15778(run*r,u at){enum{base=15778};u v1,v2,v3,v4;BEGIN(80)
ENTER(80);x=r->f;k=M(x+9);s[9]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v2=M(v1+33);v3=M(v1+41);v3=M(v3-1);v1=M(v1+49);v1=M(v1-1);{u t0=v2,t1=(u)0ull,t2=v1,t3=v3;s[1]=t0;s[2]=t1;s[3]=t2;s[4]=t3;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(s[1]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[5]=M(v2-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(s[4]-1);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,5);stuck();}}v3=x;r->x[0]=v2;r->x[1]=v3;CALL(M(K(5)+11),2,6);v2=r->x[0];r->x[0]=s[5];r->x[1]=v2;CALL(M(K(6)+11),2,7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v2=M(s[1]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,9);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,11);stuck();}v2=M(v2-1);if(v2!=N){goto l3;}goto l4;
l3:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,12);stuck();}v2=M(s[1]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,13);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,14);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,15);stuck();}s[5]=M(v2-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(1);CALL(M(K(2)+11),2,16);stuck();}v2=M(s[3]-1);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,17);stuck();}}v3=x;r->x[0]=v2;r->x[1]=v3;CALL(M(K(5)+11),2,18);v2=r->x[0];r->x[0]=s[5];r->x[1]=v2;CALL(M(K(6)+11),2,19);goto l5;
l4:;goto l5;
l5:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,20);stuck();}v2=M(s[1]+7);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(1);CALL(M(K(2)+11),2,21);stuck();}v3=M(s[4]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(1);CALL(M(K(2)+11),2,22);stuck();}v1=M(s[3]+7);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v2;s[7]=v1;s[6]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,23);v2=s[5];v1=s[7];v3=s[6];x=r->x[0];}}v4=x;{u t0=v2,t1=v4,t2=v1,t3=v3;s[1]=t0;s[2]=t1;s[3]=t2;s[4]=t3;}goto l1;
l1:;if(s[1]!=N){goto l6;}goto l7;
l6:;{u a=s[2],b=s[0];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,24);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;goto l9;
l8:;goto l2;
l9:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,25);stuck();}stuck();}
u f15804(run*r,u at){enum{base=15804};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];v1=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){s[0]=v1;CALL(M(K(1)+11),0,2);v1=s[0];}if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;goto l4;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(2)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(2)+11),2,4);stuck();}s[0]=M(v1+7);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)202ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[1];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l10;
l10:;c=v1==T;if(c){goto l11;}goto l12;
l11:;v4=s[0];goto l13;
l12:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l14;}goto l15;
l14:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l16;}goto l15;
l16:;STORE(T,s[1]+((i)(u)202ull>>1));goto l17;
l15:;r->x[0]=T;r->x[1]=s[1];CALL(M(K(5)+11),2,7);goto l17;
l17:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l20;}goto l21;
l20:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[1];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[1];CALL(M(K(6)+11),1,9);v1=r->x[0];v1=v1;goto l23;
l23:;{u t0=v1,t1=s[0];v1=t0;v2=t1;}goto l24;
l25:;if(r->sp<BLOCK(1)){s[0]=v1;s[1]=v2;CALL(M(K(1)+11),0,10);v1=s[0];v2=s[1];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(2)+11),2,11);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(2)+11),2,12);stuck();}v4=M(v1+7);l26:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[2]=v3;s[3]=v4;r->x[0]=32;CALL(M(K(7)+11),1,13);v2=s[1];v3=s[2];v4=s[3];goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v2;v5=x+1;{u t0=v4,t1=v5;v1=t0;v2=t1;}goto l24;
l24:;if(v1!=N){goto l27;}goto l28;
l28:;goto l29;
l27:;goto l25;
l29:;v4=v2;goto l13;
l13:;v1=v4;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,14);stuck();}stuck();}
u f15819(run*r,u at){enum{base=15819};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;s[1]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[2]=M(s[1]+7);v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l9;}goto l10;
l9:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l11;}goto l10;
l11:;STORE(N,v1+((i)(u)202ull>>1));goto l12;
l10:;r->x[0]=N;r->x[1]=v1;CALL(M(K(6)+11),2,6);goto l12;
l12:;s[1]=s[2];goto l7;
l7:;if(s[1]!=N){goto l13;}goto l14;
l14:;goto l15;
l13:;goto l8;
l15:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l18;}goto l19;
l18:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[0];CALL(M(K(7)+11),1,7);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[0];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l21;
l21:;r->x[0]=v1;CALL(M(K(8)+11),1,9);s[1]=M(K(9)+11);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l22;}goto l23;
l22:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l24;}goto l25;
l24:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l26;
l25:;r->x[0]=s[0];CALL(M(K(1)+11),1,10);v1=r->x[0];v1=v1;goto l26;
l26:;v1=v1;goto l27;
l23:;r->x[0]=s[0];CALL(M(K(1)+11),1,11);v1=r->x[0];v1=v1;goto l27;
l27:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(10)+11),2,12);v1=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l28;}goto l29;
l28:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l30;}goto l29;
l30:;STORE(v1,s[0]+((i)(u)202ull>>1));goto l31;
l29:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(11)+11),2,13);goto l31;
l31:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l32;}goto l33;
l32:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l34;}goto l35;
l34:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l36;
l35:;r->x[0]=s[0];CALL(M(K(1)+11),1,14);v1=r->x[0];v1=v1;goto l36;
l36:;v1=v1;goto l37;
l33:;r->x[0]=s[0];CALL(M(K(1)+11),1,15);v1=r->x[0];v1=v1;goto l37;
l37:;s[0]=v1;goto l38;
l39:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,16);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,17);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,18);stuck();}s[2]=M(s[0]+7);s[3]=K(12);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l40;}goto l41;
l40:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l42;}goto l43;
l42:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l44;
l43:;r->x[0]=s[1];CALL(M(K(13)+11),1,19);v1=r->x[0];v1=v1;goto l44;
l44:;v1=v1;goto l45;
l41:;r->x[0]=s[1];CALL(M(K(13)+11),1,20);v1=r->x[0];v1=v1;goto l45;
l45:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(14)+11),2,21);v1=r->x[0];if(v1!=N){goto l46;}goto l47;
l46:;s[3]=M(K(9)+11);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l48;}goto l49;
l48:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l50;}goto l51;
l50:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l52;
l51:;r->x[0]=s[1];CALL(M(K(13)+11),1,22);v1=r->x[0];v1=v1;goto l52;
l52:;v1=v1;goto l53;
l49:;r->x[0]=s[1];CALL(M(K(13)+11),1,23);v1=r->x[0];v1=v1;goto l53;
l53:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(15)+11),2,24);v1=r->x[0];l54:x=r->room+48;if(x>BLOCK(2)){s[3]=v1;r->x[0]=(u)96ull;CALL(M(K(16)+11),1,25);v1=s[3];goto l54;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(17);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[4]=x+7;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l55;}goto l56;
l55:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l57;}goto l58;
l57:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l59;
l58:;r->x[0]=s[1];CALL(M(K(13)+11),1,26);v1=r->x[0];v1=v1;goto l59;
l59:;v1=v1;goto l60;
l56:;r->x[0]=s[1];CALL(M(K(13)+11),1,27);v1=r->x[0];v1=v1;goto l60;
l60:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(18);CALL(M(K(4)+11),2,28);stuck();}}r->x[0]=v1;CALL(r->f,1,29);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l61;}goto l62;
l61:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l63;}goto l62;
l63:;STORE(v1,s[1]+((i)(u)58ull>>1));goto l64;
l62:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(19)+11),2,30);goto l64;
l64:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l65;}goto l66;
l65:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l67;}goto l68;
l67:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l69;
l68:;r->x[0]=s[1];CALL(M(K(20)+11),1,31);v1=r->x[0];v1=v1;goto l69;
l69:;v1=v1;goto l70;
l66:;r->x[0]=s[1];CALL(M(K(20)+11),1,32);v1=r->x[0];v1=v1;goto l70;
l70:;s[1]=v1;goto l71;
l72:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,33);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,34);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,35);stuck();}s[5]=M(s[1]+7);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l73;}goto l74;
l73:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(21);if(c){goto l75;}goto l76;
l75:;v1=M(s[3]+((i)(u)42ull>>1));v1=v1;goto l77;
l76:;r->x[0]=s[3];CALL(M(K(22)+11),1,36);v1=r->x[0];v1=v1;goto l77;
l77:;v1=v1;goto l78;
l74:;r->x[0]=s[3];CALL(M(K(22)+11),1,37);v1=r->x[0];v1=v1;goto l78;
l78:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(18);CALL(M(K(4)+11),2,38);stuck();}}r->x[0]=v1;CALL(r->f,1,39);v1=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l79;}goto l80;
l79:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(21);if(c){goto l81;}goto l80;
l81:;STORE(v1,s[3]+((i)(u)42ull>>1));goto l82;
l80:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(23)+11),2,40);goto l82;
l82:;s[1]=s[5];goto l71;
l71:;if(s[1]!=N){goto l83;}goto l84;
l84:;goto l85;
l83:;goto l72;
l85:;goto l86;
l47:;goto l86;
l86:;s[0]=s[2];goto l38;
l38:;if(s[0]!=N){goto l87;}goto l88;
l88:;goto l89;
l87:;goto l39;
l89:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,41);stuck();}stuck();}
u f15861(run*r,u at){enum{base=15861};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=N;r->n=1;RETURN;
l8:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f15865(run*r,u at){enum{base=15865};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[0]=v2;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[1];v2=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v3=x+1;l2:x=r->room+48;if(x>BLOCK(2)){s[2]=v3;s[0]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v3=s[2];v2=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v3;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f15869(run*r,u at){enum{base=15869};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=M(v1+33);v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v3=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f15873(run*r,u at){enum{base=15873};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=0)goto bad;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;{u t0=v1,t1=N;s[0]=t0;s[1]=t1;}goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[3]=M(s[0]+7);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l6;}goto l7;
l6:;v1=M(s[2]+((i)(u)218ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[2];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l8;
l8:;v1=v1;goto l9;
l5:;r->x[0]=s[2];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l9;
l9:;if(v1!=N){goto l10;}goto l11;
l10:;v1=s[1];goto l12;
l11:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l15;}goto l16;
l15:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[2];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[2];CALL(M(K(7)+11),1,9);v1=r->x[0];v1=v1;goto l18;
l18:;if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=s[2];CALL(M(K(8)+11),1,10);v1=r->x[0];if(v1!=N){goto l21;}goto l20;
l21:;v1=T;goto l22;
l20:;v1=s[1];goto l22;
l22:;v1=v1;goto l12;
l12:;{u t0=s[3],t1=v1;s[0]=t0;s[1]=t1;}goto l2;
l2:;if(s[0]!=N){goto l23;}goto l24;
l24:;goto l25;
l23:;goto l3;
l25:;if(s[1]!=N){goto l26;}goto l27;
l26:;goto l28;
l27:;r->x[0]=N;r->n=1;RETURN;
l28:;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f15885(run*r,u at){enum{base=15885};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;v1=v1;goto l7;
l3:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l7;
l7:;s[2]=v1;goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[3]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[4]=M(s[2]+7);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l12;}goto l13;
l12:;v1=M(s[3]+((i)(u)26ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[3];CALL(M(K(7)+11),1,7);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[3];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l15;
l15:;s[3]=v1;goto l16;
l17:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,9);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,10);stuck();}s[5]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,11);stuck();}s[6]=M(s[3]+7);v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l20;}goto l19;
l20:;STORE((u)0ull,s[5]+((i)(u)90ull>>1));goto l21;
l19:;r->x[0]=(u)0ull;r->x[1]=s[5];CALL(M(K(9)+11),2,12);goto l21;
l21:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l22;}goto l23;
l22:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l24;}goto l23;
l24:;STORE(N,s[5]+((i)(u)106ull>>1));goto l25;
l23:;r->x[0]=N;r->x[1]=s[5];CALL(M(K(10)+11),2,13);goto l25;
l25:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l26;}goto l27;
l26:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l28;}goto l27;
l28:;STORE(N,s[5]+((i)(u)122ull>>1));goto l29;
l27:;r->x[0]=N;r->x[1]=s[5];CALL(M(K(11)+11),2,14);goto l29;
l29:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l30;}goto l31;
l30:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l32;}goto l31;
l32:;STORE((u)0ull,s[5]+((i)(u)138ull>>1));goto l33;
l31:;r->x[0]=(u)0ull;r->x[1]=s[5];CALL(M(K(12)+11),2,15);goto l33;
l33:;s[3]=s[6];goto l16;
l16:;if(s[3]!=N){goto l34;}goto l35;
l35:;goto l36;
l34:;goto l17;
l36:;s[2]=s[4];goto l8;
l8:;if(s[2]!=N){goto l37;}goto l38;
l38:;goto l39;
l37:;goto l9;
l39:;l40:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,16);goto l40;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[5]=x+7;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l41;}goto l42;
l41:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l43;}goto l44;
l43:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l45;
l44:;r->x[0]=s[0];CALL(M(K(2)+11),1,17);v1=r->x[0];v1=v1;goto l45;
l45:;v1=v1;goto l46;
l42:;r->x[0]=s[0];CALL(M(K(2)+11),1,18);v1=r->x[0];v1=v1;goto l46;
l46:;s[0]=v1;goto l47;
l48:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,19);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,20);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,21);stuck();}s[4]=M(s[0]+7);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l49;}goto l50;
l49:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l51;}goto l52;
l51:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l53;
l52:;r->x[0]=s[2];CALL(M(K(7)+11),1,22);v1=r->x[0];v1=v1;goto l53;
l53:;v1=v1;goto l54;
l50:;r->x[0]=s[2];CALL(M(K(7)+11),1,23);v1=r->x[0];v1=v1;goto l54;
l54:;s[3]=v1;goto l55;
l56:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,24);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,25);stuck();}s[6]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,26);stuck();}s[7]=M(s[3]+7);v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l57;}goto l58;
l57:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l59;}goto l60;
l59:;v1=M(s[6]+((i)(u)218ull>>1));v1=v1;goto l61;
l60:;r->x[0]=s[6];CALL(M(K(14)+11),1,27);v1=r->x[0];v1=v1;goto l61;
l61:;v1=v1;goto l62;
l58:;r->x[0]=s[6];CALL(M(K(14)+11),1,28);v1=r->x[0];v1=v1;goto l62;
l62:;if(v1!=N){goto l63;}goto l64;
l63:;goto l65;
l64:;r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(5)+11),2,29);stuck();}}r->x[0]=s[6];CALL(r->f,1,30);goto l65;
l65:;s[3]=s[7];goto l55;
l55:;if(s[3]!=N){goto l66;}goto l67;
l67:;goto l68;
l66:;goto l56;
l68:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l69;}goto l70;
l69:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l71;}goto l72;
l71:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l73;
l72:;r->x[0]=s[2];CALL(M(K(16)+11),1,31);v1=r->x[0];v1=v1;goto l73;
l73:;v1=v1;goto l74;
l70:;r->x[0]=s[2];CALL(M(K(16)+11),1,32);v1=r->x[0];v1=v1;goto l74;
l74:;s[2]=v1;goto l75;
l76:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,33);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,34);stuck();}s[7]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,35);stuck();}s[3]=M(s[2]+7);v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l77;}goto l78;
l77:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l79;}goto l80;
l79:;v1=M(s[7]+((i)(u)26ull>>1));v1=v1;goto l81;
l80:;r->x[0]=s[7];CALL(M(K(17)+11),1,36);v1=r->x[0];v1=v1;goto l81;
l81:;v1=v1;goto l82;
l78:;r->x[0]=s[7];CALL(M(K(17)+11),1,37);v1=r->x[0];v1=v1;goto l82;
l82:;r->x[0]=v1;CALL(M(K(18)+11),1,38);v1=r->x[0];if(v1!=N){goto l83;}goto l84;
l84:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l85;}goto l86;
l85:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l87;}goto l88;
l87:;v1=M(s[7]+((i)(u)26ull>>1));v1=v1;goto l89;
l88:;r->x[0]=s[7];CALL(M(K(17)+11),1,39);v1=r->x[0];v1=v1;goto l89;
l89:;v1=v1;goto l90;
l86:;r->x[0]=s[7];CALL(M(K(17)+11),1,40);v1=r->x[0];v1=v1;goto l90;
l90:;c=v1==K(19);if(c){goto l83;}goto l91;
l83:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l92;}goto l93;
l92:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l94;}goto l93;
l94:;STORE((u)0ull,s[7]+((i)(u)90ull>>1));goto l95;
l93:;r->x[0]=(u)0ull;r->x[1]=s[7];CALL(M(K(9)+11),2,41);goto l95;
l95:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l96;}goto l97;
l96:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l98;}goto l97;
l98:;STORE(N,s[7]+((i)(u)106ull>>1));goto l99;
l97:;r->x[0]=N;r->x[1]=s[7];CALL(M(K(10)+11),2,42);goto l99;
l99:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l100;}goto l101;
l100:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l102;}goto l101;
l102:;STORE(N,s[7]+((i)(u)122ull>>1));goto l103;
l101:;r->x[0]=N;r->x[1]=s[7];CALL(M(K(11)+11),2,43);goto l103;
l103:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l104;}goto l105;
l104:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l106;}goto l105;
l106:;STORE((u)0ull,s[7]+((i)(u)138ull>>1));goto l107;
l105:;r->x[0]=(u)0ull;r->x[1]=s[7];CALL(M(K(12)+11),2,44);goto l107;
l107:;r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(5)+11),2,45);stuck();}}r->x[0]=s[7];CALL(r->f,1,46);goto l108;
l91:;goto l108;
l108:;s[2]=s[3];goto l75;
l75:;if(s[2]!=N){goto l109;}goto l110;
l110:;goto l111;
l109:;goto l76;
l111:;s[0]=s[4];goto l47;
l47:;if(s[0]!=N){goto l112;}goto l113;
l113:;goto l114;
l112:;goto l48;
l114:;goto l115;
l115:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,47);}v1=M(s[1]-1);if(v1!=N){goto l116;}goto l117;
l117:;r->x[0]=N;r->n=1;RETURN;
l116:;goto l118;
l118:;v1=M(s[1]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,48);stuck();}s[7]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,49);stuck();}v1=M(v1+7);STORE(v1,s[1]-1);v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l119;}goto l120;
l119:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l121;}goto l120;
l121:;STORE(N,s[7]+((i)(u)234ull>>1));goto l122;
l120:;r->x[0]=N;r->x[1]=s[7];CALL(M(K(20)+11),2,50);goto l122;
l122:;r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(5)+11),2,51);stuck();}}r->x[0]=s[7];CALL(r->f,1,52);goto l115;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,53);stuck();}stuck();}
u f15939(run*r,u at){enum{base=15939};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)154ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;s[1]=v1;goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[3]=M(s[1]+7);r->x[0]=s[2];CALL(M(K(6)+11),1,7);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l15;}goto l16;
l15:;v1=M(s[2]+((i)(u)218ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[2];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[2];CALL(M(K(7)+11),1,9);v1=r->x[0];v1=v1;goto l18;
l18:;if(v1!=N){goto l12;}goto l19;
l19:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l20;}goto l21;
l20:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l22;}goto l23;
l22:;v1=M(s[2]+((i)(u)234ull>>1));v1=v1;goto l24;
l23:;r->x[0]=s[2];CALL(M(K(8)+11),1,10);v1=r->x[0];v1=v1;goto l24;
l24:;v1=v1;goto l25;
l21:;r->x[0]=s[2];CALL(M(K(8)+11),1,11);v1=r->x[0];v1=v1;goto l25;
l25:;if(v1!=N){goto l12;}goto l26;
l26:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l27;}goto l28;
l27:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l29;}goto l28;
l29:;STORE(T,s[2]+((i)(u)234ull>>1));goto l30;
l28:;r->x[0]=T;r->x[1]=s[2];CALL(M(K(9)+11),2,12);goto l30;
l30:;v1=M(s[0]+33);v1=M(v1-1);l31:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(10)+11),1,13);v1=s[4];goto l31;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=v1;v2=x+1;v1=M(s[0]+33);STORE(v2,v1-1);goto l32;
l12:;goto l32;
l32:;s[1]=s[3];goto l9;
l9:;if(s[1]!=N){goto l33;}goto l34;
l34:;goto l35;
l33:;goto l10;
l35:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f15954(run*r,u at){enum{base=15954};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[2]=M(s[0]+7);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l14;
l14:;s[3]=v1;goto l15;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,8);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}s[4]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,10);stuck();}s[5]=M(s[3]+7);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l19;}goto l20;
l19:;v1=M(s[4]+((i)(u)26ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[4];CALL(M(K(8)+11),1,11);v1=r->x[0];v1=v1;goto l21;
l21:;s[6]=v1;goto l22;
l18:;r->x[0]=s[4];CALL(M(K(8)+11),1,12);v1=r->x[0];s[6]=v1;goto l22;
l22:;r->x[0]=s[6];CALL(M(K(9)+11),1,13);v1=r->x[0];if(v1!=N){goto l23;}goto l24;
l23:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l27;}goto l28;
l27:;v1=M(s[6]+((i)(u)106ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[6];CALL(M(K(11)+11),1,14);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[6];CALL(M(K(11)+11),1,15);v1=r->x[0];v1=v1;goto l30;
l30:;if(v1!=N){goto l31;}goto l24;
l31:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l32;}goto l33;
l32:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l34;}goto l35;
l34:;v1=M(s[4]+((i)(u)90ull>>1));v1=v1;goto l36;
l35:;r->x[0]=s[4];CALL(M(K(12)+11),1,16);v1=r->x[0];v1=v1;goto l36;
l36:;v1=v1;goto l37;
l33:;r->x[0]=s[4];CALL(M(K(12)+11),1,17);v1=r->x[0];v1=v1;goto l37;
l37:;{u a=v1,b=(u)256ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l38;}goto l24;
l38:;r->x[0]=T;CALL(M(K(14)+11),1,19);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(15)+11),2,20);goto l39;
l24:;r->x[0]=s[6];CALL(M(K(9)+11),1,21);v1=r->x[0];if(v1!=N){goto l40;}goto l41;
l40:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l44;}goto l45;
l44:;v1=M(s[6]+((i)(u)106ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[6];CALL(M(K(11)+11),1,22);v1=r->x[0];v1=v1;goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[6];CALL(M(K(11)+11),1,23);v1=r->x[0];v1=v1;goto l47;
l47:;if(v1!=N){goto l48;}goto l41;
l48:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l49;}goto l50;
l49:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l51;}goto l52;
l51:;v1=M(s[4]+((i)(u)90ull>>1));v1=v1;goto l53;
l52:;r->x[0]=s[4];CALL(M(K(12)+11),1,24);v1=r->x[0];v1=v1;goto l53;
l53:;v1=v1;goto l54;
l50:;r->x[0]=s[4];CALL(M(K(12)+11),1,25);v1=r->x[0];v1=v1;goto l54;
l54:;{u a=v1,b=(u)128ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,26);x=r->x[0];}}c=x!=N;if(c){goto l55;}goto l41;
l55:;r->x[0]=s[4];CALL(M(K(16)+11),1,27);s[7]=r->x[0];v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l56;}goto l57;
l56:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l58;}goto l59;
l58:;v1=M(s[7]+((i)(u)90ull>>1));v1=v1;goto l60;
l59:;r->x[0]=s[7];CALL(M(K(12)+11),1,28);v1=r->x[0];v1=v1;goto l60;
l60:;v1=v1;goto l61;
l57:;r->x[0]=s[7];CALL(M(K(12)+11),1,29);v1=r->x[0];v1=v1;goto l61;
l61:;r->x[0]=v1;r->x[1]=(u)1152ull;CALL(M(K(17)+11),2,30);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,31);x=r->x[0];}}c=x!=N;if(c){goto l62;}goto l41;
l62:;r->x[0]=N;CALL(M(K(14)+11),1,32);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(15)+11),2,33);goto l63;
l41:;c=s[6]==K(18);if(c){goto l64;}goto l65;
l64:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l66;}goto l67;
l66:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l68;}goto l69;
l68:;v1=M(s[4]+((i)(u)90ull>>1));v1=v1;goto l70;
l69:;r->x[0]=s[4];CALL(M(K(12)+11),1,34);v1=r->x[0];v1=v1;goto l70;
l70:;v1=v1;goto l71;
l67:;r->x[0]=s[4];CALL(M(K(12)+11),1,35);v1=r->x[0];v1=v1;goto l71;
l71:;{u a=v1,b=(u)16ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,36);x=r->x[0];}}c=x!=N;if(c){goto l72;}goto l73;
l72:;r->x[0]=s[4];CALL(M(K(16)+11),1,37);v1=r->x[0];r->x[0]=v1;CALL(M(K(19)+11),1,38);s[6]=r->x[0];v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l74;}goto l75;
l74:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l76;}goto l77;
l76:;v1=M(s[6]+((i)(u)90ull>>1));v1=v1;goto l78;
l77:;r->x[0]=s[6];CALL(M(K(12)+11),1,39);v1=r->x[0];v1=v1;goto l78;
l78:;v1=v1;goto l79;
l75:;r->x[0]=s[6];CALL(M(K(12)+11),1,40);v1=r->x[0];v1=v1;goto l79;
l79:;{u a=v1,b=(u)16ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,41);x=r->x[0];}}c=x!=N;if(c){goto l73;}goto l80;
l80:;r->x[0]=K(20);CALL(M(K(21)+11),1,42);v1=r->x[0];v2=(s[4]&15)<<1;c=v2==(u)6ull;if(c){goto l81;}goto l82;
l81:;v2=M(s[4]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l83;}goto l82;
l83:;STORE(v1,s[4]+((i)(u)26ull>>1));goto l84;
l82:;r->x[0]=v1;r->x[1]=s[4];CALL(M(K(22)+11),2,43);goto l84;
l84:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l85;}goto l86;
l85:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l87;}goto l86;
l87:;STORE(N,s[4]+((i)(u)58ull>>1));goto l88;
l86:;r->x[0]=N;r->x[1]=s[4];CALL(M(K(23)+11),2,44);goto l88;
l88:;goto l89;
l73:;r->x[0]=s[4];CALL(M(K(16)+11),1,45);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(15)+11),2,46);goto l89;
l89:;goto l90;
l65:;goto l90;
l90:;goto l63;
l63:;goto l39;
l39:;s[3]=s[5];goto l15;
l15:;if(s[3]!=N){goto l91;}goto l92;
l92:;goto l93;
l91:;goto l16;
l93:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l94;}goto l95;
l94:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l96;}goto l97;
l96:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l98;
l97:;r->x[0]=s[1];CALL(M(K(24)+11),1,47);v1=r->x[0];v1=v1;goto l98;
l98:;v1=v1;goto l99;
l95:;r->x[0]=s[1];CALL(M(K(24)+11),1,48);v1=r->x[0];v1=v1;goto l99;
l99:;c=v1==K(25);if(c){goto l100;}goto l101;
l100:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l102;}goto l103;
l102:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l104;}goto l105;
l104:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l106;
l105:;r->x[0]=s[1];CALL(M(K(26)+11),1,49);v1=r->x[0];v1=v1;goto l106;
l106:;v1=v1;goto l107;
l103:;r->x[0]=s[1];CALL(M(K(26)+11),1,50);v1=r->x[0];v1=v1;goto l107;
l107:;r->x[0]=v1;CALL(M(K(19)+11),1,51);s[4]=r->x[0];v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l108;}goto l109;
l108:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l110;}goto l111;
l110:;v1=M(s[4]+((i)(u)90ull>>1));v1=v1;goto l112;
l111:;r->x[0]=s[4];CALL(M(K(12)+11),1,52);v1=r->x[0];v1=v1;goto l112;
l112:;v1=v1;goto l113;
l109:;r->x[0]=s[4];CALL(M(K(12)+11),1,53);v1=r->x[0];v1=v1;goto l113;
l113:;{u a=v1,b=(u)128ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,54);v1=s[3];x=r->x[0];}}c=x!=N;if(c){goto l114;}goto l115;
l114:;s[3]=(u)2ull;goto l116;
l115:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,55);v1=s[3];x=r->x[0];}}c=x!=N;if(c){goto l117;}goto l118;
l118:;r->x[0]=v1;r->x[1]=(u)130942ull;CALL(M(K(17)+11),2,56);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,57);x=r->x[0];}}c=x!=N;if(c){goto l119;}goto l117;
l119:;v1=(u)0ull;goto l120;
l117:;v1=N;goto l120;
l120:;s[3]=v1;goto l116;
l116:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l121;}goto l122;
l121:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l123;}goto l122;
l123:;STORE(s[4],s[1]+((i)(u)122ull>>1));goto l124;
l122:;r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(27)+11),2,58);goto l124;
l124:;if(s[3]!=N){goto l125;}goto l126;
l125:;{u a=(u)2ull,b=s[3];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(28)+11),2,59);x=r->x[0];}}s[4]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l127;}goto l128;
l127:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l129;}goto l130;
l129:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l131;
l130:;r->x[0]=s[1];CALL(M(K(29)+11),1,60);v1=r->x[0];v1=v1;goto l131;
l131:;v1=v1;goto l132;
l128:;r->x[0]=s[1];CALL(M(K(29)+11),1,61);v1=r->x[0];v1=v1;goto l132;
l132:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(30)+11),2,62);s[4]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l133;}goto l134;
l133:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l135;}goto l136;
l135:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l137;
l136:;r->x[0]=s[1];CALL(M(K(29)+11),1,63);v1=r->x[0];v1=v1;goto l137;
l137:;v1=v1;goto l138;
l134:;r->x[0]=s[1];CALL(M(K(29)+11),1,64);v1=r->x[0];v1=v1;goto l138;
l138:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(30)+11),2,65);s[3]=r->x[0];c=s[4]==s[3];if(c){goto l139;}goto l140;
l139:;goto l141;
l140:;r->x[0]=s[1];r->x[1]=s[4];CALL(M(K(31)+11),2,66);r->x[0]=s[3];CALL(M(K(3)+11),1,67);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l142;}goto l143;
l142:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l144;}goto l143;
l144:;STORE(v1,s[1]+((i)(u)74ull>>1));goto l145;
l143:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(32)+11),2,68);goto l145;
l145:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l146;}goto l147;
l146:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l148;}goto l147;
l148:;STORE(K(33),s[1]+((i)(u)106ull>>1));goto l149;
l147:;r->x[0]=K(33);r->x[1]=s[1];CALL(M(K(34)+11),2,69);goto l149;
l149:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l150;}goto l151;
l150:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l152;}goto l151;
l152:;STORE(N,s[1]+((i)(u)122ull>>1));goto l153;
l151:;r->x[0]=N;r->x[1]=s[1];CALL(M(K(27)+11),2,70);goto l153;
l153:;goto l141;
l141:;goto l154;
l126:;goto l154;
l154:;goto l155;
l101:;goto l155;
l155:;s[0]=s[2];goto l7;
l7:;if(s[0]!=N){goto l156;}goto l157;
l157:;goto l158;
l156:;goto l8;
l158:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(35)+11),2,71);stuck();}stuck();}
u f16026(run*r,u at){enum{base=16026};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[2]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)266ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(3)+11),2,4);r->x[0]=s[1];CALL(M(K(0)+11),1,5);v1=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l7;}goto l8;
l7:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(1);if(c){goto l9;}goto l8;
l9:;STORE(v1,s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l8:;r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f16033(run*r,u at){enum{base=16033};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;v2=M(K(2)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(3);r->x[3]=v2;CALL(M(K(4)+11),4,3);v1=r->x[0];l7:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(5)+11),1,4);v1=s[0];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[1];CALL(M(K(1)+11),1,5);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[1];CALL(M(K(1)+11),1,6);v1=r->x[0];v1=v1;goto l13;
l13:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}}r->x[0]=v1;CALL(r->f,1,8);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l14;}goto l15;
l14:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l16;}goto l15;
l16:;STORE(v1,s[1]+((i)(u)58ull>>1));goto l17;
l15:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(9)+11),2,9);goto l17;
l17:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l20;}goto l21;
l20:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[1];CALL(M(K(10)+11),1,10);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[1];CALL(M(K(10)+11),1,11);v1=r->x[0];v1=v1;goto l23;
l23:;s[1]=v1;goto l24;
l25:;if(r->sp<BLOCK(1)){CALL(M(K(11)+11),0,12);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(12);CALL(M(K(8)+11),2,13);stuck();}s[0]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(12);CALL(M(K(8)+11),2,14);stuck();}s[3]=M(s[1]+7);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l26;}goto l27;
l26:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(13);if(c){goto l28;}goto l29;
l28:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l30;
l29:;r->x[0]=s[0];CALL(M(K(14)+11),1,15);v1=r->x[0];v1=v1;goto l30;
l30:;v1=v1;goto l31;
l27:;r->x[0]=s[0];CALL(M(K(14)+11),1,16);v1=r->x[0];v1=v1;goto l31;
l31:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,17);stuck();}}r->x[0]=v1;CALL(r->f,1,18);v1=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l32;}goto l33;
l32:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(13);if(c){goto l34;}goto l33;
l34:;STORE(v1,s[0]+((i)(u)42ull>>1));goto l35;
l33:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(15)+11),2,19);goto l35;
l35:;s[1]=s[3];goto l24;
l24:;if(s[1]!=N){goto l36;}goto l37;
l37:;goto l38;
l36:;goto l25;
l38:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,20);stuck();}stuck();}
u f16054(run*r,u at){enum{base=16054};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;v3=x+1;v1=M(v1+33);l2:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;s[2]=v3;s[1]=v2;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,2);v1=s[0];v3=s[2];v2=s[1];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v3;o[6]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v4;r->x[1]=v2;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f16058(run*r,u at){enum{base=16058};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=M(v1+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}v2=x;v3=M(v1+33);STORE(v2,v3-1);v1=M(v1+41);{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f16062(run*r,u at){enum{base=16062};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,2);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[2]=x+1;l3:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,3);goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;STORE(v1,s[1]-1);l4:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(0)+11),1,4);goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;STORE(v1,s[2]-1);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l10;
l10:;s[3]=v1;goto l11;
l12:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,7);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}s[4]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(7)+11),2,9);stuck();}s[5]=M(s[3]+7);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l15;}goto l16;
l15:;v1=M(s[4]+((i)(u)42ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[4];CALL(M(K(9)+11),1,10);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[4];CALL(M(K(9)+11),1,11);v1=r->x[0];v1=v1;goto l18;
l18:;s[6]=v1;goto l19;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,12);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(6);CALL(M(K(7)+11),2,13);stuck();}s[7]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(6);CALL(M(K(7)+11),2,14);stuck();}s[8]=M(s[6]+7);v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l23;}goto l22;
l23:;STORE((u)0ull,s[7]+((i)(u)170ull>>1));goto l24;
l22:;r->x[0]=(u)0ull;r->x[1]=s[7];CALL(M(K(11)+11),2,15);goto l24;
l24:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l27;}goto l26;
l27:;STORE(N,s[7]+((i)(u)234ull>>1));goto l28;
l26:;r->x[0]=N;r->x[1]=s[7];CALL(M(K(12)+11),2,16);goto l28;
l28:;s[6]=s[8];goto l19;
l19:;if(s[6]!=N){goto l29;}goto l30;
l30:;goto l31;
l29:;goto l20;
l31:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l32;}goto l33;
l32:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l34;}goto l35;
l34:;v1=M(s[4]+((i)(u)26ull>>1));v1=v1;goto l36;
l35:;r->x[0]=s[4];CALL(M(K(13)+11),1,17);v1=r->x[0];v1=v1;goto l36;
l36:;v1=v1;goto l37;
l33:;r->x[0]=s[4];CALL(M(K(13)+11),1,18);v1=r->x[0];v1=v1;goto l37;
l37:;s[4]=v1;goto l38;
l39:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,19);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(6);CALL(M(K(7)+11),2,20);stuck();}s[7]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(6);CALL(M(K(7)+11),2,21);stuck();}s[6]=M(s[4]+7);v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l40;}goto l41;
l40:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l42;}goto l41;
l42:;STORE((u)0ull,s[7]+((i)(u)170ull>>1));goto l43;
l41:;r->x[0]=(u)0ull;r->x[1]=s[7];CALL(M(K(11)+11),2,22);goto l43;
l43:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l44;}goto l45;
l44:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l46;}goto l45;
l46:;STORE(N,s[7]+((i)(u)234ull>>1));goto l47;
l45:;r->x[0]=N;r->x[1]=s[7];CALL(M(K(12)+11),2,23);goto l47;
l47:;s[4]=s[6];goto l38;
l38:;if(s[4]!=N){goto l48;}goto l49;
l49:;goto l50;
l48:;goto l39;
l50:;s[3]=s[5];goto l11;
l11:;if(s[3]!=N){goto l51;}goto l52;
l52:;goto l53;
l51:;goto l12;
l53:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l54;}goto l55;
l54:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l56;}goto l57;
l56:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l58;
l57:;r->x[0]=s[0];CALL(M(K(4)+11),1,24);v1=r->x[0];v1=v1;goto l58;
l58:;v1=v1;goto l59;
l55:;r->x[0]=s[0];CALL(M(K(4)+11),1,25);v1=r->x[0];v1=v1;goto l59;
l59:;s[7]=v1;goto l60;
l61:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,26);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(6);CALL(M(K(7)+11),2,27);stuck();}s[3]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(6);CALL(M(K(7)+11),2,28);stuck();}s[5]=M(s[7]+7);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l62;}goto l63;
l62:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l64;}goto l65;
l64:;v1=M(s[3]+((i)(u)42ull>>1));v1=v1;goto l66;
l65:;r->x[0]=s[3];CALL(M(K(9)+11),1,29);v1=r->x[0];v1=v1;goto l66;
l66:;v1=v1;goto l67;
l63:;r->x[0]=s[3];CALL(M(K(9)+11),1,30);v1=r->x[0];v1=v1;goto l67;
l67:;s[4]=v1;goto l68;
l69:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,31);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(6);CALL(M(K(7)+11),2,32);stuck();}s[6]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(6);CALL(M(K(7)+11),2,33);stuck();}s[8]=M(s[4]+7);v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l70;}goto l71;
l70:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l72;}goto l73;
l72:;v1=M(s[6]+((i)(u)218ull>>1));v1=v1;goto l74;
l73:;r->x[0]=s[6];CALL(M(K(14)+11),1,34);v1=r->x[0];v1=v1;goto l74;
l74:;v1=v1;goto l75;
l71:;r->x[0]=s[6];CALL(M(K(14)+11),1,35);v1=r->x[0];v1=v1;goto l75;
l75:;if(v1!=N){goto l76;}goto l77;
l77:;r->x[0]=s[6];CALL(M(K(15)+11),1,36);v1=r->x[0];if(v1!=N){goto l78;}goto l76;
l78:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l79;}goto l80;
l79:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l81;}goto l82;
l81:;v1=M(s[6]+((i)(u)234ull>>1));v1=v1;goto l83;
l82:;r->x[0]=s[6];CALL(M(K(16)+11),1,37);v1=r->x[0];v1=v1;goto l83;
l83:;v1=v1;goto l84;
l80:;r->x[0]=s[6];CALL(M(K(16)+11),1,38);v1=r->x[0];v1=v1;goto l84;
l84:;if(v1!=N){goto l76;}goto l85;
l85:;v1=M(s[2]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(7)+11),2,39);stuck();}}r->x[0]=s[6];CALL(r->f,1,40);goto l86;
l76:;goto l86;
l86:;s[4]=s[8];goto l68;
l68:;if(s[4]!=N){goto l87;}goto l88;
l88:;goto l89;
l87:;goto l69;
l89:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l90;}goto l91;
l90:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l92;}goto l93;
l92:;v1=M(s[3]+((i)(u)122ull>>1));v1=v1;goto l94;
l93:;r->x[0]=s[3];CALL(M(K(18)+11),1,41);v1=r->x[0];v1=v1;goto l94;
l94:;s[6]=v1;goto l95;
l91:;r->x[0]=s[3];CALL(M(K(18)+11),1,42);v1=r->x[0];s[6]=v1;goto l95;
l95:;if(s[6]!=N){goto l96;}goto l97;
l97:;goto l98;
l96:;c=(s[6]&15)==1;if(c){goto l99;}goto l100;
l99:;v1=M(K(19)+11);r->x[0]=v1;r->x[1]=s[6];CALL(M(K(20)+11),2,43);v1=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l101;}goto l102;
l101:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l103;}goto l102;
l103:;STORE(v1,s[3]+((i)(u)122ull>>1));goto l104;
l102:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(21)+11),2,44);goto l104;
l104:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l105;}goto l106;
l105:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l107;}goto l108;
l107:;v1=M(s[3]+((i)(u)122ull>>1));v1=v1;goto l109;
l108:;r->x[0]=s[3];CALL(M(K(18)+11),1,45);v1=r->x[0];v1=v1;goto l109;
l109:;v1=v1;goto l110;
l106:;r->x[0]=s[3];CALL(M(K(18)+11),1,46);v1=r->x[0];v1=v1;goto l110;
l110:;s[4]=v1;goto l111;
l112:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,47);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(6);CALL(M(K(7)+11),2,48);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(6);CALL(M(K(7)+11),2,49);stuck();}s[8]=M(s[4]+7);v2=M(s[1]-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(7)+11),2,50);stuck();}}r->x[0]=v1;CALL(r->f,1,51);s[4]=s[8];goto l111;
l111:;if(s[4]!=N){goto l113;}goto l114;
l114:;goto l115;
l113:;goto l112;
l115:;goto l116;
l100:;r->x[0]=s[6];CALL(M(K(19)+11),1,52);v1=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l117;}goto l118;
l117:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l119;}goto l118;
l119:;STORE(v1,s[3]+((i)(u)122ull>>1));goto l120;
l118:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(21)+11),2,53);goto l120;
l120:;s[8]=M(s[1]-1);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l121;}goto l122;
l121:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l123;}goto l124;
l123:;v1=M(s[3]+((i)(u)122ull>>1));v1=v1;goto l125;
l124:;r->x[0]=s[3];CALL(M(K(18)+11),1,54);v1=r->x[0];v1=v1;goto l125;
l125:;v1=v1;goto l126;
l122:;r->x[0]=s[3];CALL(M(K(18)+11),1,55);v1=r->x[0];v1=v1;goto l126;
l126:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(7)+11),2,56);stuck();}}r->x[0]=v1;CALL(r->f,1,57);goto l116;
l116:;goto l98;
l98:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l127;}goto l128;
l127:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l129;}goto l130;
l129:;v1=M(s[3]+((i)(u)138ull>>1));v1=v1;goto l131;
l130:;r->x[0]=s[3];CALL(M(K(22)+11),1,58);v1=r->x[0];v1=v1;goto l131;
l131:;v1=v1;goto l132;
l128:;r->x[0]=s[3];CALL(M(K(22)+11),1,59);v1=r->x[0];v1=v1;goto l132;
l132:;if(v1!=N){goto l133;}goto l134;
l133:;s[8]=M(K(23)+11);s[4]=M(K(19)+11);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l135;}goto l136;
l135:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l137;}goto l138;
l137:;v1=M(s[3]+((i)(u)138ull>>1));v1=v1;goto l139;
l138:;r->x[0]=s[3];CALL(M(K(22)+11),1,60);v1=r->x[0];v1=v1;goto l139;
l139:;v1=v1;goto l140;
l136:;r->x[0]=s[3];CALL(M(K(22)+11),1,61);v1=r->x[0];v1=v1;goto l140;
l140:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(20)+11),2,62);v1=r->x[0];v2=M(K(24)+11);r->x[0]=v1;r->x[1]=K(25);r->x[2]=v2;CALL(M(K(26)+11),3,63);v1=r->x[0];r->x[0]=s[8];r->x[1]=v1;CALL(M(K(27)+11),2,64);v1=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l141;}goto l142;
l141:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l143;}goto l142;
l143:;STORE(v1,s[3]+((i)(u)138ull>>1));goto l144;
l142:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(28)+11),2,65);goto l144;
l144:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l145;}goto l146;
l145:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l147;}goto l148;
l147:;v1=M(s[3]+((i)(u)138ull>>1));v1=v1;goto l149;
l148:;r->x[0]=s[3];CALL(M(K(22)+11),1,66);v1=r->x[0];v1=v1;goto l149;
l149:;v1=v1;goto l150;
l146:;r->x[0]=s[3];CALL(M(K(22)+11),1,67);v1=r->x[0];v1=v1;goto l150;
l150:;s[3]=v1;goto l151;
l152:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,68);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(7)+11),2,69);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(7)+11),2,70);stuck();}s[8]=M(s[3]+7);v2=M(s[1]-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(7)+11),2,71);stuck();}}r->x[0]=v1;CALL(r->f,1,72);s[3]=s[8];goto l151;
l151:;if(s[3]!=N){goto l153;}goto l154;
l154:;goto l155;
l153:;goto l152;
l155:;goto l156;
l134:;goto l156;
l156:;s[7]=s[5];goto l60;
l60:;if(s[7]!=N){goto l157;}goto l158;
l158:;goto l159;
l157:;goto l61;
l159:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l160;}goto l161;
l160:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l162;}goto l163;
l162:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l164;
l163:;r->x[0]=s[0];CALL(M(K(4)+11),1,73);v1=r->x[0];v1=v1;goto l164;
l164:;v1=v1;goto l165;
l161:;r->x[0]=s[0];CALL(M(K(4)+11),1,74);v1=r->x[0];v1=v1;goto l165;
l165:;s[0]=v1;goto l166;
l167:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,75);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,76);stuck();}s[8]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,77);stuck();}s[3]=M(s[0]+7);s[5]=M(K(16)+11);v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l168;}goto l169;
l168:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l170;}goto l171;
l170:;v1=M(s[8]+((i)(u)42ull>>1));v1=v1;goto l172;
l171:;r->x[0]=s[8];CALL(M(K(9)+11),1,78);v1=r->x[0];v1=v1;goto l172;
l172:;v1=v1;goto l173;
l169:;r->x[0]=s[8];CALL(M(K(9)+11),1,79);v1=r->x[0];v1=v1;goto l173;
l173:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(29)+11),2,80);v1=r->x[0];v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l174;}goto l175;
l174:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l176;}goto l175;
l176:;STORE(v1,s[8]+((i)(u)42ull>>1));goto l177;
l175:;r->x[0]=v1;r->x[1]=s[8];CALL(M(K(30)+11),2,81);goto l177;
l177:;s[5]=M(K(16)+11);v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l178;}goto l179;
l178:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l180;}goto l181;
l180:;v1=M(s[8]+((i)(u)26ull>>1));v1=v1;goto l182;
l181:;r->x[0]=s[8];CALL(M(K(13)+11),1,82);v1=r->x[0];v1=v1;goto l182;
l182:;v1=v1;goto l183;
l179:;r->x[0]=s[8];CALL(M(K(13)+11),1,83);v1=r->x[0];v1=v1;goto l183;
l183:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(29)+11),2,84);v1=r->x[0];v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l184;}goto l185;
l184:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l186;}goto l185;
l186:;STORE(v1,s[8]+((i)(u)26ull>>1));goto l187;
l185:;r->x[0]=v1;r->x[1]=s[8];CALL(M(K(31)+11),2,85);goto l187;
l187:;s[0]=s[3];goto l166;
l166:;if(s[0]!=N){goto l188;}goto l189;
l189:;goto l190;
l188:;goto l167;
l190:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(32)+11),2,86);stuck();}stuck();}
u f16149(run*r,u at){enum{base=16149};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)170ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l7;}goto l8;
l7:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l9;}goto l8;
l9:;STORE(v1,s[1]+((i)(u)170ull>>1));v1=v1;goto l10;
l8:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,4);v1=r->x[0];v1=v1;goto l10;
l10:;{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l11:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)234ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[1];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1;goto l18;
l18:;if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=N;r->n=1;RETURN;
l20:;v1=M(s[0]+33);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}}r->x[0]=s[1];JUMP(r->f,1);
l12:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f16159(run*r,u at){enum{base=16159};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l2;
l3:;STORE(T,s[1]+((i)(u)234ull>>1));goto l4;
l2:;r->x[0]=T;r->x[1]=s[1];CALL(M(K(1)+11),2,1);goto l4;
l4:;s[2]=M(K(2)+11);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l10;
l10:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(4)+11),2,4);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l11;}goto l12;
l11:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l13;}goto l12;
l13:;STORE(v1,s[1]+((i)(u)42ull>>1));goto l14;
l12:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(5)+11),2,5);goto l14;
l14:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[1];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[1];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l20;
l20:;c=v1==K(7);if(c){goto l21;}goto l22;
l21:;r->x[0]=s[1];CALL(M(K(8)+11),1,8);s[2]=r->x[0];v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l25;}goto l26;
l25:;v1=M(s[2]+((i)(u)234ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[2];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[2];CALL(M(K(9)+11),1,10);v1=r->x[0];v1=v1;goto l28;
l28:;if(v1!=N){goto l29;}goto l30;
l29:;r->x[0]=N;r->n=1;RETURN;
l30:;v1=M(s[0]+33);s[2]=M(v1-1);r->x[0]=s[1];CALL(M(K(8)+11),1,11);v1=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,12);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l22:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l31;}goto l32;
l31:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l33;}goto l34;
l33:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l35;
l34:;r->x[0]=s[1];CALL(M(K(3)+11),1,13);v1=r->x[0];v1=v1;goto l35;
l35:;v1=v1;goto l36;
l32:;r->x[0]=s[1];CALL(M(K(3)+11),1,14);v1=r->x[0];v1=v1;goto l36;
l36:;s[1]=v1;goto l37;
l38:;if(r->sp<BLOCK(1)){CALL(M(K(12)+11),0,15);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(13);CALL(M(K(11)+11),2,16);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(13);CALL(M(K(11)+11),2,17);stuck();}s[2]=M(s[1]+7);v2=M(s[0]+41);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,18);stuck();}}r->x[0]=v1;CALL(r->f,1,19);s[1]=s[2];goto l37;
l37:;if(s[1]!=N){goto l39;}goto l40;
l40:;goto l41;
l39:;goto l38;
l41:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,20);stuck();}stuck();}
u f16180(run*r,u at){enum{base=16180};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u a=v1,b=(u)3552ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;v1=N;goto l9;
l8:;v1=T;goto l9;
l9:;if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=v1;r->n=1;RETURN;
l11:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l14;}goto l15;
l14:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=v1;r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f16188(run*r,u at){enum{base=16188};u v1,v2;BEGIN(192)
ENTER(192);k=r->f;s[23]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u t0=v1,t1=(u)0ull,t2=(u)0ull,t3=N,t4=N,t5=N,t6=(u)0ull;s[1]=t0;s[2]=t1;s[3]=t2;s[4]=t3;s[5]=t4;s[6]=t5;s[7]=t6;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[8]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[9]=M(s[1]+7);v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l11;}goto l12;
l11:;v1=M(s[8]+((i)(u)42ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[8];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[8];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l14;
l14:;{u t0=v1,t1=s[3],t2=s[4],t3=s[5],t4=s[6],t5=s[7];s[10]=t0;s[11]=t1;s[12]=t2;s[13]=t3;s[14]=t4;s[15]=t5;}goto l15;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,8);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}s[16]=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(3);CALL(M(K(4)+11),2,10);stuck();}s[17]=M(s[10]+7);{u a=s[15],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,11);x=r->x[0];}}s[18]=x;v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l19;}goto l20;
l19:;v1=M(s[16]+((i)(u)26ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[16];CALL(M(K(9)+11),1,12);v1=r->x[0];v1=v1;goto l21;
l21:;s[19]=v1;goto l22;
l18:;r->x[0]=s[16];CALL(M(K(9)+11),1,13);v1=r->x[0];s[19]=v1;goto l22;
l22:;c=s[19]==K(10);if(c){goto l23;}goto l24;
l23:;v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l27;}goto l28;
l27:;v1=M(s[16]+((i)(u)58ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[16];CALL(M(K(11)+11),1,14);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[16];CALL(M(K(11)+11),1,15);v1=r->x[0];v1=v1;goto l30;
l30:;r->x[0]=v1;r->x[1]=s[14];CALL(M(K(12)+11),2,16);v1=r->x[0];{u t0=v1,t1=s[13],t2=s[12];s[19]=t0;s[20]=t1;s[21]=t2;}goto l31;
l24:;c=s[19]==K(13);if(c){goto l32;}goto l33;
l32:;v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l34;}goto l35;
l34:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l36;}goto l37;
l36:;v1=M(s[16]+((i)(u)58ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[16];CALL(M(K(11)+11),1,17);v1=r->x[0];v1=v1;goto l38;
l38:;v1=v1;goto l39;
l35:;r->x[0]=s[16];CALL(M(K(11)+11),1,18);v1=r->x[0];v1=v1;goto l39;
l39:;r->x[0]=v1;r->x[1]=s[13];CALL(M(K(12)+11),2,19);v1=r->x[0];{u t0=v1,t1=s[12];v1=t0;v2=t1;}goto l40;
l33:;c=s[19]==K(14);if(c){goto l41;}goto l42;
l41:;v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l43;}goto l44;
l43:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l45;}goto l46;
l45:;v1=M(s[16]+((i)(u)58ull>>1));v1=v1;goto l47;
l46:;r->x[0]=s[16];CALL(M(K(11)+11),1,20);v1=r->x[0];v1=v1;goto l47;
l47:;v1=v1;goto l48;
l44:;r->x[0]=s[16];CALL(M(K(11)+11),1,21);v1=r->x[0];v1=v1;goto l48;
l48:;r->x[0]=v1;r->x[1]=s[12];CALL(M(K(12)+11),2,22);v1=r->x[0];v1=v1;goto l49;
l42:;v1=s[12];goto l49;
l49:;{u t0=s[13],t1=v1;v1=t0;v2=t1;}goto l40;
l40:;{u t0=s[14],t1=v1,t2=v2;s[19]=t0;s[20]=t1;s[21]=t2;}goto l31;
l31:;v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l50;}goto l51;
l50:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l52;}goto l53;
l52:;v1=M(s[16]+((i)(u)186ull>>1));v1=v1;goto l54;
l53:;r->x[0]=s[16];CALL(M(K(15)+11),1,23);v1=r->x[0];v1=v1;goto l54;
l54:;v1=v1;goto l55;
l51:;r->x[0]=s[16];CALL(M(K(15)+11),1,24);v1=r->x[0];v1=v1;goto l55;
l55:;{u a=s[11],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,25);x=r->x[0];}}v1=x;{u t0=s[17],t1=v1,t2=s[21],t3=s[20],t4=s[19],t5=s[18];s[10]=t0;s[11]=t1;s[12]=t2;s[13]=t3;s[14]=t4;s[15]=t5;}goto l15;
l15:;if(s[10]!=N){goto l56;}goto l57;
l57:;goto l58;
l56:;goto l16;
l58:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l59;}goto l60;
l59:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l61;}goto l62;
l61:;v1=M(s[8]+((i)(u)122ull>>1));v1=v1;goto l63;
l62:;r->x[0]=s[8];CALL(M(K(17)+11),1,26);v1=r->x[0];v1=v1;goto l63;
l63:;s[20]=v1;goto l64;
l60:;r->x[0]=s[8];CALL(M(K(17)+11),1,27);v1=r->x[0];s[20]=v1;goto l64;
l64:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l65;}goto l66;
l65:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l67;}goto l68;
l67:;v1=M(s[8]+((i)(u)106ull>>1));v1=v1;goto l69;
l68:;r->x[0]=s[8];CALL(M(K(18)+11),1,28);v1=r->x[0];v1=v1;goto l69;
l69:;s[8]=v1;goto l70;
l66:;r->x[0]=s[8];CALL(M(K(18)+11),1,29);v1=r->x[0];s[8]=v1;goto l70;
l70:;c=s[8]==K(19);if(c){goto l71;}goto l72;
l71:;v1=(s[20]&15)<<1;c=v1==(u)6ull;if(c){goto l73;}goto l74;
l73:;v1=M(s[20]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l75;}goto l76;
l75:;v1=M(s[20]+((i)(u)90ull>>1));v1=v1;goto l77;
l76:;r->x[0]=s[20];CALL(M(K(20)+11),1,30);v1=r->x[0];v1=v1;goto l77;
l77:;v1=v1;goto l78;
l74:;r->x[0]=s[20];CALL(M(K(20)+11),1,31);v1=r->x[0];v1=v1;goto l78;
l78:;{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,32);x=r->x[0];}}v1=x;v1=v1;goto l79;
l72:;c=s[8]==K(14);if(c){goto l80;}goto l81;
l80:;v1=(u)131070ull;goto l82;
l81:;c=s[8]==K(21);if(c){goto l83;}goto l84;
l83:;if(s[20]!=N){goto l85;}goto l86;
l85:;if((s[20]&15)!=1){r->x[0]=s[20];r->x[1]=K(3);CALL(M(K(4)+11),2,33);stuck();}s[20]=M(s[20]-1);v1=(s[20]&15)<<1;c=v1==(u)6ull;if(c){goto l87;}goto l88;
l87:;v1=M(s[20]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l89;}goto l90;
l89:;v1=M(s[20]+((i)(u)90ull>>1));v1=v1;goto l91;
l90:;r->x[0]=s[20];CALL(M(K(20)+11),1,34);v1=r->x[0];v1=v1;goto l91;
l91:;v1=v1;goto l92;
l88:;r->x[0]=s[20];CALL(M(K(20)+11),1,35);v1=r->x[0];v1=v1;goto l92;
l92:;{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,36);x=r->x[0];}}v1=x;v1=v1;goto l93;
l86:;v1=(u)131070ull;goto l93;
l93:;v1=v1;goto l94;
l84:;v1=s[2];goto l94;
l94:;v1=v1;goto l82;
l82:;v1=v1;goto l79;
l79:;{u t0=s[9],t1=v1,t2=s[11],t3=s[12],t4=s[13],t5=s[14],t6=s[15];s[1]=t0;s[2]=t1;s[3]=t2;s[4]=t3;s[5]=t4;s[6]=t5;s[7]=t6;}goto l7;
l7:;if(s[1]!=N){goto l95;}goto l96;
l96:;goto l97;
l95:;goto l8;
l97:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l98;}goto l99;
l98:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l100;}goto l99;
l100:;STORE(s[2],s[0]+((i)(u)250ull>>1));goto l101;
l99:;r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(22)+11),2,37);goto l101;
l101:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l102;}goto l103;
l102:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l104;}goto l103;
l104:;STORE(s[3],s[0]+((i)(u)266ull>>1));goto l105;
l103:;r->x[0]=s[3];r->x[1]=s[0];CALL(M(K(23)+11),2,38);goto l105;
l105:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l106;}goto l107;
l106:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l108;}goto l107;
l108:;STORE(s[6],s[0]+((i)(u)282ull>>1));goto l109;
l107:;r->x[0]=s[6];r->x[1]=s[0];CALL(M(K(24)+11),2,39);goto l109;
l109:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l110;}goto l111;
l110:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l112;}goto l111;
l112:;STORE(s[5],s[0]+((i)(u)298ull>>1));goto l113;
l111:;r->x[0]=s[5];r->x[1]=s[0];CALL(M(K(25)+11),2,40);goto l113;
l113:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l114;}goto l115;
l114:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l116;}goto l115;
l116:;STORE(s[4],s[0]+((i)(u)314ull>>1));goto l117;
l115:;r->x[0]=s[4];r->x[1]=s[0];CALL(M(K(26)+11),2,41);goto l117;
l117:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l118;}goto l119;
l118:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l120;}goto l119;
l120:;STORE(s[7],s[0]+((i)(u)234ull>>1));goto l121;
l119:;r->x[0]=s[7];r->x[1]=s[0];CALL(M(K(27)+11),2,42);goto l121;
l121:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,43);stuck();}stuck();}
u f16232(run*r,u at){enum{base=16232};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f16235(run*r,u at){enum{base=16235};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)138ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;s[1]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[2]=M(s[1]+7);r->x[0]=v1;CALL(M(K(5)+11),1,6);s[1]=s[2];goto l7;
l7:;if(s[1]!=N){goto l9;}goto l10;
l10:;goto l11;
l9:;goto l8;
l11:;l12:x=M(K(6)+43);if(!x){r->x[0]=K(6);CALL(M(K(7)+11),1,7);goto l12;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l13:x=M(K(8)+43);if(!x){r->x[0]=K(8);CALL(M(K(7)+11),1,8);goto l13;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l14:x=M(K(9)+43);if(!x){r->x[0]=K(9);CALL(M(K(7)+11),1,9);goto l14;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[0];CALL(M(K(10)+11),1,10);r->x[0]=s[0];CALL(M(K(11)+11),1,11);CALL(M(K(12)+11),0,12);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[0];CALL(M(K(13)+11),1,13);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[0];CALL(M(K(13)+11),1,14);v1=r->x[0];v1=v1;goto l20;
l20:;s[1]=v1;goto l21;
l22:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,15);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,16);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,17);stuck();}s[3]=M(s[1]+7);s[4]=M(K(14)+11);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l25;}goto l26;
l25:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[2];CALL(M(K(16)+11),1,18);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[2];CALL(M(K(16)+11),1,19);v1=r->x[0];v1=v1;goto l28;
l28:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(17)+11),2,20);v1=r->x[0];v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l29;}goto l30;
l29:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l31;}goto l30;
l31:;STORE(v1,s[2]+((i)(u)26ull>>1));goto l32;
l30:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(18)+11),2,21);goto l32;
l32:;s[1]=s[3];goto l21;
l21:;if(s[1]!=N){goto l33;}goto l34;
l34:;goto l35;
l33:;goto l22;
l35:;{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(19)+11),1,22);stuck();}}v1=x;if(v1!=N){goto l36;}goto l37;
l36:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l38;}goto l39;
l38:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l40;}goto l41;
l40:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l42;
l41:;r->x[0]=s[0];CALL(M(K(13)+11),1,23);v1=r->x[0];v1=v1;goto l42;
l42:;v1=v1;goto l43;
l39:;r->x[0]=s[0];CALL(M(K(13)+11),1,24);v1=r->x[0];v1=v1;goto l43;
l43:;s[3]=v1;goto l44;
l45:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,25);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,26);stuck();}s[1]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,27);stuck();}s[2]=M(s[3]+7);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l46;}goto l47;
l46:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l48;}goto l49;
l48:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l50;
l49:;r->x[0]=s[1];CALL(M(K(20)+11),1,28);v1=r->x[0];v1=v1;goto l50;
l50:;v1=v1;goto l51;
l47:;r->x[0]=s[1];CALL(M(K(20)+11),1,29);v1=r->x[0];v1=v1;goto l51;
l51:;s[4]=v1;goto l52;
l53:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,30);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,31);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,32);stuck();}s[5]=M(s[4]+7);v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l54;}goto l55;
l54:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(21);if(c){goto l56;}goto l55;
l56:;STORE(N,v1+((i)(u)154ull>>1));goto l57;
l55:;r->x[0]=N;r->x[1]=v1;CALL(M(K(22)+11),2,33);goto l57;
l57:;s[4]=s[5];goto l52;
l52:;if(s[4]!=N){goto l58;}goto l59;
l59:;goto l60;
l58:;goto l53;
l60:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l61;}goto l62;
l61:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l63;}goto l64;
l63:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l65;
l64:;r->x[0]=s[1];CALL(M(K(16)+11),1,34);v1=r->x[0];v1=v1;goto l65;
l65:;v1=v1;goto l66;
l62:;r->x[0]=s[1];CALL(M(K(16)+11),1,35);v1=r->x[0];v1=v1;goto l66;
l66:;s[1]=v1;goto l67;
l68:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,36);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,37);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,38);stuck();}s[4]=M(s[1]+7);v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l69;}goto l70;
l69:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(21);if(c){goto l71;}goto l70;
l71:;STORE(N,v1+((i)(u)154ull>>1));goto l72;
l70:;r->x[0]=N;r->x[1]=v1;CALL(M(K(22)+11),2,39);goto l72;
l72:;s[1]=s[4];goto l67;
l67:;if(s[1]!=N){goto l73;}goto l74;
l74:;goto l75;
l73:;goto l68;
l75:;s[3]=s[2];goto l44;
l44:;if(s[3]!=N){goto l76;}goto l77;
l77:;goto l78;
l76:;goto l45;
l78:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l79;}goto l80;
l79:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l81;}goto l82;
l81:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l83;
l82:;r->x[0]=s[0];CALL(M(K(13)+11),1,40);v1=r->x[0];v1=v1;goto l83;
l83:;v1=v1;goto l84;
l80:;r->x[0]=s[0];CALL(M(K(13)+11),1,41);v1=r->x[0];v1=v1;goto l84;
l84:;s[3]=v1;goto l85;
l86:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,42);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,43);stuck();}s[2]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,44);stuck();}s[1]=M(s[3]+7);s[4]=K(23);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l87;}goto l88;
l87:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l89;}goto l90;
l89:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l91;
l90:;r->x[0]=s[2];CALL(M(K(16)+11),1,45);v1=r->x[0];v1=v1;goto l91;
l91:;v1=v1;goto l92;
l88:;r->x[0]=s[2];CALL(M(K(16)+11),1,46);v1=r->x[0];v1=v1;goto l92;
l92:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(24)+11),2,47);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l93;}goto l94;
l93:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l95;}goto l96;
l95:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l97;
l96:;r->x[0]=s[2];CALL(M(K(20)+11),1,48);v1=r->x[0];v1=v1;goto l97;
l97:;v1=v1;goto l98;
l94:;r->x[0]=s[2];CALL(M(K(20)+11),1,49);v1=r->x[0];v1=v1;goto l98;
l98:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(24)+11),2,50);s[3]=s[1];goto l85;
l85:;if(s[3]!=N){goto l99;}goto l100;
l100:;goto l101;
l99:;goto l86;
l101:;r->x[0]=s[0];CALL(M(K(25)+11),1,51);goto l102;
l37:;goto l102;
l102:;r->x[0]=s[0];CALL(M(K(26)+11),1,52);r->x[0]=s[0];CALL(M(K(11)+11),1,53);CALL(M(K(12)+11),0,54);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l103;}goto l104;
l103:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l105;}goto l106;
l105:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l107;
l106:;r->x[0]=s[0];CALL(M(K(13)+11),1,55);v1=r->x[0];v1=v1;goto l107;
l107:;v1=v1;goto l108;
l104:;r->x[0]=s[0];CALL(M(K(13)+11),1,56);v1=r->x[0];v1=v1;goto l108;
l108:;s[1]=v1;goto l109;
l110:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,57);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,58);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,59);stuck();}s[4]=M(s[1]+7);s[2]=M(K(14)+11);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l111;}goto l112;
l111:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l113;}goto l114;
l113:;v1=M(s[3]+((i)(u)26ull>>1));v1=v1;goto l115;
l114:;r->x[0]=s[3];CALL(M(K(16)+11),1,60);v1=r->x[0];v1=v1;goto l115;
l115:;v1=v1;goto l116;
l112:;r->x[0]=s[3];CALL(M(K(16)+11),1,61);v1=r->x[0];v1=v1;goto l116;
l116:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(17)+11),2,62);v1=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l117;}goto l118;
l117:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l119;}goto l118;
l119:;STORE(v1,s[3]+((i)(u)26ull>>1));goto l120;
l118:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(18)+11),2,63);goto l120;
l120:;s[1]=s[4];goto l109;
l109:;if(s[1]!=N){goto l121;}goto l122;
l122:;goto l123;
l121:;goto l110;
l123:;r->x[0]=s[0];CALL(M(K(27)+11),1,64);r->x[0]=s[0];CALL(M(K(28)+11),1,65);UNBIND;UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,66);stuck();}stuck();}
u f16302(run*r,u at){enum{base=16302};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];s[1]=M(K(0)+11);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(3)+11),2,3);v1=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l7;}goto l8;
l7:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(1);if(c){goto l9;}goto l8;
l9:;STORE(v1,s[0]+((i)(u)42ull>>1));goto l10;
l8:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,4);goto l10;
l10:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[0];CALL(M(K(2)+11),1,5);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[0];CALL(M(K(2)+11),1,6);v1=r->x[0];v1=v1;goto l16;
l16:;s[1]=v1;goto l17;
l18:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,7);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,9);stuck();}s[3]=M(s[1]+7);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l21;}goto l22;
l21:;v1=M(s[2]+((i)(u)154ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[2];CALL(M(K(8)+11),1,10);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[2];CALL(M(K(8)+11),1,11);v1=r->x[0];v1=v1;goto l24;
l24:;l25:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(9)+11),1,12);v1=s[4];goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v1;v2=x+1;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l26;}goto l27;
l26:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l28;}goto l27;
l28:;STORE(v2,s[2]+((i)(u)154ull>>1));goto l29;
l27:;r->x[0]=v2;r->x[1]=s[2];CALL(M(K(10)+11),2,13);goto l29;
l29:;s[1]=s[3];goto l17;
l17:;if(s[1]!=N){goto l30;}goto l31;
l31:;goto l32;
l30:;goto l18;
l32:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f16317(run*r,u at){enum{base=16317};u v1,v2;BEGIN(272)
ENTER(272);k=r->f;s[33]=k;if(r->n!=1)goto bad;s[12]=r->x[0];{u a=s[12],b=(u)131070ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(1);r->n=1;RETURN;
l2:;r->x[0]=(u)6ull;r->x[1]=K(2);CALL(M(K(3)+11),2,2);s[13]=r->x[0];r->x[0]=(u)1152ull;r->x[1]=K(3);CALL(M(K(3)+11),2,3);s[14]=r->x[0];r->x[0]=(u)384ull;r->x[1]=K(4);CALL(M(K(3)+11),2,4);s[15]=r->x[0];r->x[0]=(u)48ull;r->x[1]=K(5);CALL(M(K(3)+11),2,5);s[16]=r->x[0];r->x[0]=(u)2ull;r->x[1]=K(6);CALL(M(K(3)+11),2,6);s[17]=r->x[0];r->x[0]=(u)4ull;r->x[1]=K(7);CALL(M(K(3)+11),2,7);s[18]=r->x[0];r->x[0]=(u)8ull;r->x[1]=K(8);CALL(M(K(3)+11),2,8);s[19]=r->x[0];r->x[0]=(u)16ull;r->x[1]=K(9);CALL(M(K(3)+11),2,9);s[20]=r->x[0];r->x[0]=(u)32ull;r->x[1]=K(10);CALL(M(K(3)+11),2,10);s[21]=r->x[0];r->x[0]=(u)64ull;r->x[1]=K(11);CALL(M(K(3)+11),2,11);s[22]=r->x[0];r->x[0]=(u)128ull;r->x[1]=N;CALL(M(K(3)+11),2,12);s[23]=r->x[0];r->x[0]=(u)256ull;r->x[1]=T;CALL(M(K(3)+11),2,13);s[24]=r->x[0];r->x[0]=(u)512ull;r->x[1]=K(12);CALL(M(K(3)+11),2,14);s[25]=r->x[0];r->x[0]=(u)1024ull;r->x[1]=K(13);CALL(M(K(3)+11),2,15);s[26]=r->x[0];r->x[0]=(u)2048ull;r->x[1]=K(14);CALL(M(K(3)+11),2,16);s[27]=r->x[0];r->x[0]=(u)4096ull;r->x[1]=K(15);CALL(M(K(3)+11),2,17);s[28]=r->x[0];r->x[0]=(u)8192ull;r->x[1]=K(16);CALL(M(K(3)+11),2,18);s[29]=r->x[0];r->x[0]=(u)16384ull;r->x[1]=K(17);CALL(M(K(3)+11),2,19);s[30]=r->x[0];r->x[0]=(u)32768ull;r->x[1]=K(18);CALL(M(K(3)+11),2,20);s[31]=r->x[0];r->x[0]=(u)65536ull;r->x[1]=K(19);CALL(M(K(3)+11),2,21);v1=r->x[0];r->x[0]=s[13];r->x[1]=s[14];r->x[2]=s[15];r->x[3]=s[16];r->x[4]=s[17];r->x[5]=s[18];r->x[6]=s[19];r->x[7]=s[20];s[0]=s[21];s[1]=s[22];s[2]=s[23];s[3]=s[24];s[4]=s[25];s[5]=s[26];s[6]=s[27];s[7]=s[28];s[8]=s[29];s[9]=s[30];s[10]=s[31];s[11]=v1;CALL(M(K(3)+11),20,22);v1=r->x[0];{u t0=v1,t1=N,t2=s[12];s[12]=t0;s[31]=t1;s[29]=t2;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(20)+11),0,23);}if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(3);CALL(M(K(21)+11),2,24);stuck();}s[27]=M(s[12]-1);if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(3);CALL(M(K(21)+11),2,25);stuck();}s[25]=M(s[12]+7);if((s[27]&15)!=1){r->x[0]=s[27];r->x[1]=K(3);CALL(M(K(21)+11),2,26);stuck();}v1=M(s[27]-1);r->x[0]=v1;r->x[1]=s[29];CALL(M(K(22)+11),2,27);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,28);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;if((s[27]&15)!=1){r->x[0]=s[27];r->x[1]=K(3);CALL(M(K(21)+11),2,29);stuck();}v1=M(s[27]-1);{u a=s[29],b=v1;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(23)+11),2,30);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,31);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;if((s[27]&15)!=1){r->x[0]=s[27];r->x[1]=K(3);CALL(M(K(21)+11),2,32);stuck();}v1=M(s[27]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(21)+11),2,33);stuck();}v1=M(v1-1);l8:x=r->room+16;if(x>BLOCK(2)){s[23]=v1;r->x[0]=32;CALL(M(K(24)+11),1,34);v1=s[23];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[31];s[21]=x+1;if((s[27]&15)!=1){r->x[0]=s[27];r->x[1]=K(3);CALL(M(K(21)+11),2,35);stuck();}v1=M(s[27]-1);r->x[0]=s[29];r->x[1]=v1;CALL(M(K(22)+11),2,36);v1=r->x[0];{u t0=v1,t1=s[21];v1=t0;v2=t1;}goto l9;
l6:;{u t0=s[29],t1=s[31];v1=t0;v2=t1;}goto l9;
l9:;{u t0=s[25],t1=v2,t2=v1;s[12]=t0;s[31]=t1;s[29]=t2;}goto l3;
l3:;if(s[12]!=N){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l4;
l12:;r->x[0]=s[31];JUMP(M(K(25)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,37);stuck();}stuck();}
u f16355(run*r,u at){enum{base=16355};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u t0=v1,t1=(u)0ull,t2=(u)18446744073709551614ull;s[1]=t0;s[2]=t1;s[3]=t2;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[4]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[5]=M(s[1]+7);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}s[6]=x;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l11;}goto l10;
l11:;STORE(s[6],s[4]+((i)(u)218ull>>1));goto l12;
l10:;r->x[0]=s[6];r->x[1]=s[4];CALL(M(K(7)+11),2,7);goto l12;
l12:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l15;}goto l16;
l15:;v1=M(s[4]+((i)(u)26ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[4];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[4];CALL(M(K(8)+11),1,9);v1=r->x[0];v1=v1;goto l18;
l18:;{u t0=v1,t1=s[2];s[7]=t0;s[8]=t1;}goto l19;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,10);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}v1=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}s[10]=M(s[7]+7);{u a=s[8],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[9]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,13);v1=s[9];x=r->x[0];}}s[11]=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l21;}goto l22;
l21:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l23;}goto l22;
l23:;STORE(s[11],v1+((i)(u)250ull>>1));goto l24;
l22:;r->x[0]=s[11];r->x[1]=v1;CALL(M(K(10)+11),2,14);goto l24;
l24:;{u t0=s[10],t1=s[11];s[7]=t0;s[8]=t1;}goto l19;
l19:;if(s[7]!=N){goto l25;}goto l26;
l26:;goto l27;
l25:;goto l20;
l27:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l28;}goto l29;
l28:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l30;}goto l31;
l30:;v1=M(s[4]+((i)(u)42ull>>1));v1=v1;goto l32;
l31:;r->x[0]=s[4];CALL(M(K(11)+11),1,15);v1=r->x[0];v1=v1;goto l32;
l32:;v1=v1;goto l33;
l29:;r->x[0]=s[4];CALL(M(K(11)+11),1,16);v1=r->x[0];v1=v1;goto l33;
l33:;{u t0=v1,t1=s[8];s[8]=t0;s[4]=t1;}goto l34;
l35:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,17);}if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(4)+11),2,18);stuck();}v1=M(s[8]-1);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(4)+11),2,19);stuck();}s[7]=M(s[8]+7);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,20);v1=s[10];x=r->x[0];}}s[9]=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l36;}goto l37;
l36:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l38;}goto l37;
l38:;STORE(s[9],v1+((i)(u)250ull>>1));goto l39;
l37:;r->x[0]=s[9];r->x[1]=v1;CALL(M(K(10)+11),2,21);goto l39;
l39:;{u t0=s[7],t1=s[9];s[8]=t0;s[4]=t1;}goto l34;
l34:;if(s[8]!=N){goto l40;}goto l41;
l41:;goto l42;
l40:;goto l35;
l42:;{u t0=s[5],t1=s[4],t2=s[6];s[1]=t0;s[2]=t1;s[3]=t2;}goto l7;
l7:;if(s[1]!=N){goto l43;}goto l44;
l44:;goto l45;
l43:;goto l8;
l45:;l46:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(12)+11),1,22);goto l46;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[7]=x+1;v1=K(13);STORE(v1,s[7]-1);l47:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(12)+11),1,23);goto l47;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(14);o[0]=(u)397579ull;o[5]=s[7];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[4]=x+7;s[5]=K(15);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l48;}goto l49;
l48:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l50;}goto l51;
l50:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l52;
l51:;r->x[0]=s[0];CALL(M(K(1)+11),1,24);v1=r->x[0];v1=v1;goto l52;
l52:;v1=v1;goto l53;
l49:;r->x[0]=s[0];CALL(M(K(1)+11),1,25);v1=r->x[0];v1=v1;goto l53;
l53:;s[3]=v1;goto l54;
l55:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,26);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,27);stuck();}s[1]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,28);stuck();}s[2]=M(s[3]+7);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l56;}goto l57;
l56:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l58;}goto l59;
l58:;v1=M(s[1]+((i)(u)218ull>>1));v1=v1;goto l60;
l59:;r->x[0]=s[1];CALL(M(K(16)+11),1,29);v1=r->x[0];v1=v1;goto l60;
l60:;s[6]=v1;goto l61;
l57:;r->x[0]=s[1];CALL(M(K(16)+11),1,30);v1=r->x[0];s[6]=v1;goto l61;
l61:;s[8]=M(K(16)+11);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l62;}goto l63;
l62:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l64;}goto l65;
l64:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l66;
l65:;r->x[0]=s[1];CALL(M(K(17)+11),1,31);v1=r->x[0];v1=v1;goto l66;
l66:;v1=v1;goto l67;
l63:;r->x[0]=s[1];CALL(M(K(17)+11),1,32);v1=r->x[0];v1=v1;goto l67;
l67:;r->x[0]=s[8];r->x[1]=v1;CALL(M(K(18)+11),2,33);v1=r->x[0];r->x[0]=T;r->x[1]=K(19);r->x[2]=s[6];r->x[3]=v1;CALL(M(K(20)+11),4,34);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l68;}goto l69;
l68:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l70;}goto l71;
l70:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l72;
l71:;r->x[0]=s[1];CALL(M(K(8)+11),1,35);v1=r->x[0];v1=v1;goto l72;
l72:;v1=v1;goto l73;
l69:;r->x[0]=s[1];CALL(M(K(8)+11),1,36);v1=r->x[0];v1=v1;goto l73;
l73:;s[6]=v1;goto l74;
l75:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,37);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(3);CALL(M(K(4)+11),2,38);stuck();}s[8]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(3);CALL(M(K(4)+11),2,39);stuck();}s[10]=M(s[6]+7);v1=M(s[7]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(4)+11),2,40);stuck();}}r->x[0]=s[8];CALL(r->f,1,41);s[9]=r->x[0];v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l76;}goto l77;
l76:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l78;}goto l79;
l78:;v1=M(s[8]+((i)(u)42ull>>1));v1=v1;goto l80;
l79:;r->x[0]=s[8];CALL(M(K(22)+11),1,42);v1=r->x[0];v1=v1;goto l80;
l80:;v1=v1;goto l81;
l77:;r->x[0]=s[8];CALL(M(K(22)+11),1,43);v1=r->x[0];v1=v1;goto l81;
l81:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(4)+11),2,44);stuck();}}r->x[0]=v1;CALL(r->f,1,45);s[11]=r->x[0];r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(4)+11),2,46);stuck();}}r->x[0]=s[8];CALL(r->f,1,47);v1=r->x[0];r->x[0]=T;r->x[1]=K(23);r->x[2]=s[9];r->x[3]=s[11];r->x[4]=v1;CALL(M(K(20)+11),5,48);s[6]=s[10];goto l74;
l74:;if(s[6]!=N){goto l82;}goto l83;
l83:;goto l84;
l82:;goto l75;
l84:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l85;}goto l86;
l85:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l87;}goto l88;
l87:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l89;
l88:;r->x[0]=s[1];CALL(M(K(11)+11),1,49);v1=r->x[0];v1=v1;goto l89;
l89:;v1=v1;goto l90;
l86:;r->x[0]=s[1];CALL(M(K(11)+11),1,50);v1=r->x[0];v1=v1;goto l90;
l90:;s[11]=v1;goto l91;
l92:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,51);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(3);CALL(M(K(4)+11),2,52);stuck();}s[9]=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(3);CALL(M(K(4)+11),2,53);stuck();}s[10]=M(s[11]+7);v1=M(s[7]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(4)+11),2,54);stuck();}}r->x[0]=s[9];CALL(r->f,1,55);s[6]=r->x[0];v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l93;}goto l94;
l93:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l95;}goto l96;
l95:;v1=M(s[9]+((i)(u)26ull>>1));v1=v1;goto l97;
l96:;r->x[0]=s[9];CALL(M(K(24)+11),1,56);v1=r->x[0];v1=v1;goto l97;
l97:;v1=v1;goto l98;
l94:;r->x[0]=s[9];CALL(M(K(24)+11),1,57);v1=r->x[0];v1=v1;goto l98;
l98:;r->x[0]=v1;CALL(M(K(25)+11),1,58);v1=r->x[0];if(v1!=N){goto l99;}goto l100;
l99:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l101;}goto l102;
l101:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l103;}goto l104;
l103:;v1=M(s[9]+((i)(u)26ull>>1));v1=v1;goto l105;
l104:;r->x[0]=s[9];CALL(M(K(24)+11),1,59);v1=r->x[0];v1=v1;goto l105;
l105:;s[8]=v1;goto l106;
l102:;r->x[0]=s[9];CALL(M(K(24)+11),1,60);v1=r->x[0];s[8]=v1;goto l106;
l106:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l107;}goto l108;
l107:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(26);if(c){goto l109;}goto l110;
l109:;v1=M(s[8]+((i)(u)26ull>>1));v1=v1;goto l111;
l110:;r->x[0]=s[8];CALL(M(K(27)+11),1,61);v1=r->x[0];v1=v1;goto l111;
l111:;v1=v1;goto l112;
l108:;r->x[0]=s[8];CALL(M(K(27)+11),1,62);v1=r->x[0];v1=v1;goto l112;
l112:;s[8]=v1;goto l113;
l100:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l114;}goto l115;
l114:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l116;}goto l117;
l116:;v1=M(s[9]+((i)(u)26ull>>1));v1=v1;goto l118;
l117:;r->x[0]=s[9];CALL(M(K(24)+11),1,63);v1=r->x[0];v1=v1;goto l118;
l118:;v1=v1;goto l119;
l115:;r->x[0]=s[9];CALL(M(K(24)+11),1,64);v1=r->x[0];v1=v1;goto l119;
l119:;s[8]=v1;goto l113;
l113:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l120;}goto l121;
l120:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l122;}goto l123;
l122:;v1=M(s[9]+((i)(u)58ull>>1));v1=v1;goto l124;
l123:;r->x[0]=s[9];CALL(M(K(28)+11),1,65);v1=r->x[0];v1=v1;goto l124;
l124:;s[12]=v1;goto l125;
l121:;r->x[0]=s[9];CALL(M(K(28)+11),1,66);v1=r->x[0];s[12]=v1;goto l125;
l125:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l126;}goto l127;
l126:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l128;}goto l129;
l128:;v1=M(s[9]+((i)(u)42ull>>1));v1=v1;goto l130;
l129:;r->x[0]=s[9];CALL(M(K(22)+11),1,67);v1=r->x[0];v1=v1;goto l130;
l130:;v1=v1;goto l131;
l127:;r->x[0]=s[9];CALL(M(K(22)+11),1,68);v1=r->x[0];v1=v1;goto l131;
l131:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(4)+11),2,69);stuck();}}r->x[0]=v1;CALL(r->f,1,70);s[13]=r->x[0];r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(4)+11),2,71);stuck();}}r->x[0]=s[9];CALL(r->f,1,72);v1=r->x[0];r->x[0]=T;r->x[1]=K(29);r->x[2]=s[6];r->x[3]=s[8];r->x[4]=s[12];r->x[5]=s[13];r->x[6]=v1;CALL(M(K(20)+11),7,73);s[11]=s[10];goto l91;
l91:;if(s[11]!=N){goto l132;}goto l133;
l133:;goto l134;
l132:;goto l92;
l134:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l135;}goto l136;
l135:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l137;}goto l138;
l137:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l139;
l138:;r->x[0]=s[1];CALL(M(K(30)+11),1,74);v1=r->x[0];v1=v1;goto l139;
l139:;s[13]=v1;goto l140;
l136:;r->x[0]=s[1];CALL(M(K(30)+11),1,75);v1=r->x[0];s[13]=v1;goto l140;
l140:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l141;}goto l142;
l141:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l143;}goto l144;
l143:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l145;
l144:;r->x[0]=s[1];CALL(M(K(31)+11),1,76);v1=r->x[0];v1=v1;goto l145;
l145:;s[12]=v1;goto l146;
l142:;r->x[0]=s[1];CALL(M(K(31)+11),1,77);v1=r->x[0];s[12]=v1;goto l146;
l146:;if(s[12]!=N){goto l147;}goto l148;
l148:;s[12]=K(32);goto l149;
l147:;c=(s[12]&15)==1;if(c){goto l150;}goto l151;
l150:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(4)+11),2,78);stuck();}}r->x[0]=s[12];CALL(r->f,1,79);v1=r->x[0];v1=v1;goto l152;
l151:;v1=M(s[7]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(4)+11),2,80);stuck();}}r->x[0]=s[12];CALL(r->f,1,81);v1=r->x[0];v1=v1;goto l152;
l152:;s[12]=v1;goto l149;
l149:;s[11]=M(K(16)+11);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l153;}goto l154;
l153:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l155;}goto l156;
l155:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l157;
l156:;r->x[0]=s[1];CALL(M(K(33)+11),1,82);v1=r->x[0];v1=v1;goto l157;
l157:;v1=v1;goto l158;
l154:;r->x[0]=s[1];CALL(M(K(33)+11),1,83);v1=r->x[0];v1=v1;goto l158;
l158:;r->x[0]=s[11];r->x[1]=v1;CALL(M(K(18)+11),2,84);v1=r->x[0];r->x[0]=T;r->x[1]=K(34);r->x[2]=s[13];r->x[3]=s[12];r->x[4]=v1;CALL(M(K(20)+11),5,85);s[3]=s[2];goto l54;
l54:;if(s[3]!=N){goto l159;}goto l160;
l160:;goto l161;
l159:;goto l55;
l161:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l162;}goto l163;
l162:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l164;}goto l165;
l164:;v1=M(s[0]+((i)(u)250ull>>1));v1=v1;goto l166;
l165:;r->x[0]=s[0];CALL(M(K(35)+11),1,86);v1=r->x[0];v1=v1;goto l166;
l166:;v1=v1;goto l167;
l163:;r->x[0]=s[0];CALL(M(K(35)+11),1,87);v1=r->x[0];v1=v1;goto l167;
l167:;r->x[0]=v1;CALL(M(K(36)+11),1,88);s[12]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l168;}goto l169;
l168:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l170;}goto l171;
l170:;v1=M(s[0]+((i)(u)266ull>>1));v1=v1;goto l172;
l171:;r->x[0]=s[0];CALL(M(K(37)+11),1,89);v1=r->x[0];v1=v1;goto l172;
l172:;v1=v1;goto l173;
l169:;r->x[0]=s[0];CALL(M(K(37)+11),1,90);v1=r->x[0];v1=v1;goto l173;
l173:;{u a=v1,b=(u)2544ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(38)+11),2,91);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(39)+11),2,92);x=r->x[0];}}c=x!=N;if(c){goto l174;}goto l175;
l175:;s[4]=N;goto l176;
l174:;s[4]=T;goto l176;
l176:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l177;}goto l178;
l177:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l179;}goto l180;
l179:;v1=M(s[0]+((i)(u)266ull>>1));v1=v1;goto l181;
l180:;r->x[0]=s[0];CALL(M(K(37)+11),1,93);v1=r->x[0];v1=v1;goto l181;
l181:;v1=v1;goto l182;
l178:;r->x[0]=s[0];CALL(M(K(37)+11),1,94);v1=r->x[0];v1=v1;goto l182;
l182:;{u a=v1,b=(u)512ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(38)+11),2,95);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(39)+11),2,96);x=r->x[0];}}c=x!=N;if(c){goto l183;}goto l184;
l183:;s[7]=N;goto l185;
l184:;s[7]=T;goto l185;
l185:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l186;}goto l187;
l186:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l188;}goto l189;
l188:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l190;
l189:;r->x[0]=s[0];CALL(M(K(40)+11),1,97);v1=r->x[0];v1=v1;goto l190;
l190:;s[5]=v1;goto l191;
l187:;r->x[0]=s[0];CALL(M(K(40)+11),1,98);v1=r->x[0];s[5]=v1;goto l191;
l191:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l192;}goto l193;
l192:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l194;}goto l195;
l194:;v1=M(s[0]+((i)(u)298ull>>1));v1=v1;goto l196;
l195:;r->x[0]=s[0];CALL(M(K(41)+11),1,99);v1=r->x[0];v1=v1;goto l196;
l196:;s[3]=v1;goto l197;
l193:;r->x[0]=s[0];CALL(M(K(41)+11),1,100);v1=r->x[0];s[3]=v1;goto l197;
l197:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l198;}goto l199;
l198:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l200;}goto l201;
l200:;v1=M(s[0]+((i)(u)314ull>>1));v1=v1;goto l202;
l201:;r->x[0]=s[0];CALL(M(K(42)+11),1,101);v1=r->x[0];v1=v1;goto l202;
l202:;v1=v1;goto l203;
l199:;r->x[0]=s[0];CALL(M(K(42)+11),1,102);v1=r->x[0];v1=v1;goto l203;
l203:;r->x[0]=T;r->x[1]=K(43);r->x[2]=s[12];r->x[3]=s[4];r->x[4]=s[7];r->x[5]=s[5];r->x[6]=s[3];r->x[7]=v1;JUMP(M(K(20)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(44)+11),2,103);stuck();}stuck();}
u f16459(run*r,u at){enum{base=16459};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=N;r->x[1]=K(3);r->x[2]=v1;JUMP(M(K(4)+11),3);
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)250ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=N;r->x[1]=K(6);r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f16466(run*r,u at){enum{base=16466};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);v1=M(v1-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v2=r->x[0];r->x[0]=N;r->x[1]=K(1);r->x[2]=v2;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f16469(run*r,u at){enum{base=16469};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(2)+11),1,3);s[1]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l12;
l12:;if(v1!=N){goto l13;}goto l14;
l13:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l19;
l19:;s[2]=v1;goto l20;
l16:;r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];s[2]=v1;goto l20;
l20:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];v1=v1;goto l25;
l25:;v1=v1;goto l26;
l22:;r->x[0]=s[0];CALL(M(K(4)+11),1,9);v1=r->x[0];v1=v1;goto l26;
l26:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(5)+11),2,10);v1=r->x[0];v1=v1;goto l27;
l14:;v1=N;goto l27;
l27:;r->x[0]=N;r->x[1]=K(6);r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f16481(run*r,u at){enum{base=16481};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;c=v1==K(2);if(c){goto l1;}goto l2;
l1:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(4)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;r->x[1]=K(5);JUMP(M(K(6)+11),2);
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l12:;r->x[0]=s[0];JUMP(M(K(7)+11),1);
l10:;r->x[0]=s[0];JUMP(M(K(7)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,4);stuck();}stuck();}
u f16486(run*r,u at){enum{base=16486};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;v1=v1;goto l11;
l10:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l14;}goto l15;
l14:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[1];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,7);v1=r->x[0];v1=v1;goto l11;
l11:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}v1=M(v1-1);c=v1==K(10);if(c){goto l18;}goto l19;
l19:;c=v1==K(11);if(c){goto l18;}goto l20;
l18:;r->x[0]=K(10);r->n=1;RETURN;
l20:;c=v1==K(12);if(c){goto l21;}goto l22;
l21:;r->x[0]=K(12);r->n=1;RETURN;
l22:;r->x[0]=N;r->n=1;RETURN;
l8:;c=s[1]==K(13);if(c){goto l23;}goto l24;
l24:;c=s[1]==K(14);if(c){goto l23;}goto l25;
l25:;c=s[1]==K(15);if(c){goto l23;}goto l26;
l26:;c=s[1]==K(16);if(c){goto l23;}goto l27;
l27:;c=s[1]==K(17);if(c){goto l23;}goto l28;
l28:;c=s[1]==K(18);if(c){goto l23;}goto l29;
l29:;c=s[1]==K(19);if(c){goto l23;}goto l30;
l30:;c=s[1]==K(20);if(c){goto l23;}goto l31;
l23:;r->x[0]=K(13);r->n=1;RETURN;
l31:;c=s[1]==K(21);if(c){goto l32;}goto l33;
l32:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l34;}goto l35;
l34:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l36;}goto l37;
l36:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[0];CALL(M(K(22)+11),1,9);v1=r->x[0];v1=v1;goto l38;
l38:;v1=v1;goto l39;
l35:;r->x[0]=s[0];CALL(M(K(22)+11),1,10);v1=r->x[0];v1=v1;goto l39;
l39:;c=v1==K(23);if(c){goto l40;}goto l41;
l40:;r->x[0]=K(13);r->n=1;RETURN;
l41:;r->x[0]=N;r->n=1;RETURN;
l33:;c=s[1]==K(24);if(c){goto l42;}goto l43;
l43:;c=s[1]==K(25);if(c){goto l42;}goto l44;
l42:;r->x[0]=K(12);r->n=1;RETURN;
l44:;c=s[1]==K(26);if(c){goto l45;}goto l46;
l45:;{u y=K(27);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(28)+11),1,11);stuck();}}v1=x;if(v1!=N){goto l47;}goto l48;
l47:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l49;}goto l50;
l49:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l51;}goto l52;
l51:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l53;
l52:;r->x[0]=s[0];CALL(M(K(22)+11),1,12);v1=r->x[0];v1=v1;goto l53;
l53:;v1=v1;goto l54;
l50:;r->x[0]=s[0];CALL(M(K(22)+11),1,13);v1=r->x[0];v1=v1;goto l54;
l54:;r->x[0]=v1;r->x[1]=K(29);CALL(M(K(30)+11),2,14);v1=r->x[0];if(v1!=N){goto l48;}goto l55;
l55:;r->x[0]=K(10);r->n=1;RETURN;
l48:;r->x[0]=N;r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(31)+11),2,15);stuck();}stuck();}
u f16502(run*r,u at){enum{base=16502};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;c=s[1]==K(2);if(c){goto l7;}goto l8;
l8:;c=s[1]==K(3);if(c){goto l7;}goto l9;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l15;
l15:;r->x[0]=v1;CALL(M(K(5)+11),1,5);v1=r->x[0];{u a=v1,b=(u)16ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=(u)0ull;r->x[1]=v1;JUMP(M(K(7)+11),2);
l9:;c=s[1]==K(8);if(c){goto l16;}goto l17;
l16:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l20;}goto l21;
l20:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];v1=v1;goto l23;
l23:;r->x[0]=v1;CALL(M(K(5)+11),1,9);v1=r->x[0];{u a=v1,b=(u)18ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=(u)0ull;r->x[1]=v1;JUMP(M(K(7)+11),2);
l17:;c=s[1]==K(9);if(c){goto l24;}goto l25;
l24:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l26;}goto l27;
l26:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l28;}goto l29;
l28:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l30;
l29:;r->x[0]=s[0];CALL(M(K(4)+11),1,11);v1=r->x[0];v1=v1;goto l30;
l30:;v1=v1;goto l31;
l27:;r->x[0]=s[0];CALL(M(K(4)+11),1,12);v1=r->x[0];v1=v1;goto l31;
l31:;r->x[0]=v1;CALL(M(K(5)+11),1,13);s[1]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l32;}goto l33;
l32:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l34;}goto l35;
l34:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l36;
l35:;r->x[0]=s[0];CALL(M(K(10)+11),1,14);v1=r->x[0];v1=v1;goto l36;
l36:;v1=v1;goto l37;
l33:;r->x[0]=s[0];CALL(M(K(10)+11),1,15);v1=r->x[0];v1=v1;goto l37;
l37:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,16);stuck();}v1=M(v1-1);c=v1==K(8);if(c){goto l38;}goto l39;
l38:;v1=(u)18ull;goto l40;
l39:;v1=(u)16ull;goto l40;
l40:;{u a=s[1],b=v1;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,17);x=r->x[0];}}v1=x;r->x[0]=(u)0ull;r->x[1]=v1;JUMP(M(K(7)+11),2);
l25:;r->x[0]=(u)0ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,18);stuck();}stuck();}
u f16521(run*r,u at){enum{base=16521};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[2]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[2]=v1;goto l6;
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;s[0]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];s[0]=v1;goto l12;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l18;
l18:;{u t0=s[2],t1=v1;v1=t0;v2=t1;}goto l19;
l20:;if(r->sp<BLOCK(1)){s[0]=v2;s[2]=v1;CALL(M(K(5)+11),0,7);v2=s[0];v1=s[2];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}v3=M(v2-1);c=v3==s[1];if(c){goto l21;}goto l22;
l21:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,9);stuck();}v3=M(v1-1);r->x[0]=v3;r->n=1;RETURN;
l22:;goto l23;
l23:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,10);stuck();}v3=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(6);CALL(M(K(7)+11),2,11);stuck();}v4=M(v2+7);{u t0=v3,t1=v4;v1=t0;v2=t1;}goto l19;
l19:;if(v1!=N){goto l24;}goto l25;
l25:;goto l26;
l24:;goto l20;
l26:;r->x[0]=K(8);JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f16534(run*r,u at){enum{base=16534};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u t0=v1,t1=N,t2=N,t3=N,t4=(u)0ull;s[1]=t0;s[2]=t1;s[3]=t2;s[4]=t3;s[5]=t4;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[6]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[7]=M(s[1]+7);v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l11;}goto l10;
l11:;STORE(s[5],s[6]+((i)(u)234ull>>1));goto l12;
l10:;r->x[0]=s[5];r->x[1]=s[6];CALL(M(K(6)+11),2,6);goto l12;
l12:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l15;}goto l14;
l15:;STORE(N,s[6]+((i)(u)266ull>>1));goto l16;
l14:;r->x[0]=N;r->x[1]=s[6];CALL(M(K(7)+11),2,7);goto l16;
l16:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l19;}goto l18;
l19:;STORE(N,s[6]+((i)(u)298ull>>1));goto l20;
l18:;r->x[0]=N;r->x[1]=s[6];CALL(M(K(8)+11),2,8);goto l20;
l20:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l23;}goto l24;
l23:;v1=M(s[6]+((i)(u)26ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[6];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l25;
l25:;v1=v1;goto l26;
l22:;r->x[0]=s[6];CALL(M(K(9)+11),1,10);v1=r->x[0];v1=v1;goto l26;
l26:;{u t0=v1,t1=s[4];s[8]=t0;s[9]=t1;}goto l27;
l28:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,11);}if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}s[10]=M(s[8]-1);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(4)+11),2,13);stuck();}s[11]=M(s[8]+7);v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l31;}goto l30;
l31:;STORE(s[5],s[10]+((i)(u)314ull>>1));goto l32;
l30:;r->x[0]=s[5];r->x[1]=s[10];CALL(M(K(11)+11),2,14);goto l32;
l32:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l35;}goto l34;
l35:;STORE((u)0ull,s[10]+((i)(u)330ull>>1));goto l36;
l34:;r->x[0]=(u)0ull;r->x[1]=s[10];CALL(M(K(12)+11),2,15);goto l36;
l36:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l37;}goto l38;
l37:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l39;}goto l38;
l39:;STORE(N,s[10]+((i)(u)154ull>>1));goto l40;
l38:;r->x[0]=N;r->x[1]=s[10];CALL(M(K(13)+11),2,16);goto l40;
l40:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l41;}goto l42;
l41:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l43;}goto l42;
l43:;STORE(s[6],s[10]+((i)(u)74ull>>1));goto l44;
l42:;r->x[0]=s[6];r->x[1]=s[10];CALL(M(K(14)+11),2,17);goto l44;
l44:;l45:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(15)+11),1,18);goto l45;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[10];((u*)x)[1]=s[9];v1=x+1;{u t0=s[11],t1=v1;s[8]=t0;s[9]=t1;}goto l27;
l27:;if(s[8]!=N){goto l46;}goto l47;
l47:;goto l48;
l46:;goto l28;
l48:;{u a=s[5],b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,19);x=r->x[0];}}s[11]=x;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l49;}goto l50;
l49:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l51;}goto l52;
l51:;v1=M(s[6]+((i)(u)42ull>>1));v1=v1;goto l53;
l52:;r->x[0]=s[6];CALL(M(K(17)+11),1,20);v1=r->x[0];v1=v1;goto l53;
l53:;v1=v1;goto l54;
l50:;r->x[0]=s[6];CALL(M(K(17)+11),1,21);v1=r->x[0];v1=v1;goto l54;
l54:;{u t0=v1,t1=s[2],t2=s[3],t3=s[9],t4=s[11];s[11]=t0;s[9]=t1;s[8]=t2;s[10]=t3;s[12]=t4;}goto l55;
l56:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,22);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(3);CALL(M(K(4)+11),2,23);stuck();}s[13]=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(3);CALL(M(K(4)+11),2,24);stuck();}s[14]=M(s[11]+7);v1=(s[13]&15)<<1;c=v1==(u)6ull;if(c){goto l57;}goto l58;
l57:;v1=M(s[13]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l59;}goto l58;
l59:;STORE(s[12],s[13]+((i)(u)250ull>>1));goto l60;
l58:;r->x[0]=s[12];r->x[1]=s[13];CALL(M(K(18)+11),2,25);goto l60;
l60:;{u a=s[12],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,26);x=r->x[0];}}v1=x;v2=(s[13]&15)<<1;c=v2==(u)6ull;if(c){goto l61;}goto l62;
l61:;v2=M(s[13]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l63;}goto l62;
l63:;STORE(v1,s[13]+((i)(u)314ull>>1));goto l64;
l62:;r->x[0]=v1;r->x[1]=s[13];CALL(M(K(11)+11),2,27);goto l64;
l64:;v1=(s[13]&15)<<1;c=v1==(u)6ull;if(c){goto l65;}goto l66;
l65:;v1=M(s[13]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l67;}goto l66;
l67:;STORE((u)0ull,s[13]+((i)(u)330ull>>1));goto l68;
l66:;r->x[0]=(u)0ull;r->x[1]=s[13];CALL(M(K(12)+11),2,28);goto l68;
l68:;v1=(s[13]&15)<<1;c=v1==(u)6ull;if(c){goto l69;}goto l70;
l69:;v1=M(s[13]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l71;}goto l70;
l71:;STORE(N,s[13]+((i)(u)154ull>>1));goto l72;
l70:;r->x[0]=N;r->x[1]=s[13];CALL(M(K(13)+11),2,29);goto l72;
l72:;v1=(s[13]&15)<<1;c=v1==(u)6ull;if(c){goto l73;}goto l74;
l73:;v1=M(s[13]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l75;}goto l74;
l75:;STORE(s[6],s[13]+((i)(u)74ull>>1));goto l76;
l74:;r->x[0]=s[6];r->x[1]=s[13];CALL(M(K(14)+11),2,30);goto l76;
l76:;l77:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(15)+11),1,31);goto l77;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[13];((u*)x)[1]=s[10];s[15]=x+1;r->x[0]=s[13];CALL(M(K(19)+11),1,32);v1=r->x[0];c=v1==K(20);if(c){goto l78;}goto l79;
l78:;l80:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(15)+11),1,33);goto l80;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[12];((u*)x)[1]=s[8];v2=x+1;{u t0=v2,t1=s[9];v1=t0;v2=t1;}goto l81;
l79:;c=v1==K(21);if(c){goto l82;}goto l83;
l83:;c=v1==K(22);if(c){goto l82;}goto l84;
l82:;l85:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(15)+11),1,34);goto l85;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[12];((u*)x)[1]=s[9];v1=x+1;v1=v1;goto l86;
l84:;v1=s[9];goto l86;
l86:;{u t0=s[8],t1=v1;v1=t0;v2=t1;}goto l81;
l81:;{u a=s[12],b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[16]=v2;s[13]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,35);v2=s[16];v1=s[13];x=r->x[0];}}v3=x;{u t0=s[14],t1=v2,t2=v1,t3=s[15],t4=v3;s[11]=t0;s[9]=t1;s[8]=t2;s[10]=t3;s[12]=t4;}goto l55;
l55:;if(s[11]!=N){goto l87;}goto l88;
l88:;goto l89;
l87:;goto l56;
l89:;v2=(s[6]&15)<<1;c=v2==(u)6ull;if(c){goto l90;}goto l91;
l90:;v2=M(s[6]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l92;}goto l91;
l92:;STORE(s[12],s[6]+((i)(u)250ull>>1));goto l93;
l91:;r->x[0]=s[12];r->x[1]=s[6];CALL(M(K(23)+11),2,36);goto l93;
l93:;{u a=s[12],b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,37);x=r->x[0];}}v2=x;{u t0=s[7],t1=s[9],t2=s[8],t3=s[10],t4=v2;s[1]=t0;s[2]=t1;s[3]=t2;s[4]=t3;s[5]=t4;}goto l7;
l7:;if(s[1]!=N){goto l94;}goto l95;
l95:;goto l96;
l94:;goto l8;
l96:;s[8]=K(24);v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l97;}goto l98;
l97:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l99;}goto l100;
l99:;v2=M(s[0]+((i)(u)202ull>>1));v2=v2;goto l101;
l100:;r->x[0]=s[0];CALL(M(K(1)+11),1,38);v2=r->x[0];v2=v2;goto l101;
l101:;v2=v2;goto l102;
l98:;r->x[0]=s[0];CALL(M(K(1)+11),1,39);v2=r->x[0];v2=v2;goto l102;
l102:;s[0]=v2;goto l103;
l104:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,40);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,41);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,42);stuck();}s[5]=M(s[0]+7);v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l105;}goto l106;
l105:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l107;}goto l108;
l107:;v2=M(s[1]+((i)(u)42ull>>1));v2=v2;goto l109;
l108:;r->x[0]=s[1];CALL(M(K(17)+11),1,43);v2=r->x[0];v2=v2;goto l109;
l109:;v2=v2;goto l110;
l106:;r->x[0]=s[1];CALL(M(K(17)+11),1,44);v2=r->x[0];v2=v2;goto l110;
l110:;s[7]=v2;goto l111;
l112:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,45);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(4)+11),2,46);stuck();}s[9]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(4)+11),2,47);stuck();}s[10]=M(s[7]+7);v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l113;}goto l114;
l113:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l115;}goto l116;
l115:;v2=M(s[9]+((i)(u)26ull>>1));v2=v2;goto l117;
l116:;r->x[0]=s[9];CALL(M(K(25)+11),1,48);v2=r->x[0];v2=v2;goto l117;
l117:;v2=v2;goto l118;
l114:;r->x[0]=s[9];CALL(M(K(25)+11),1,49);v2=r->x[0];v2=v2;goto l118;
l118:;c=v2==K(26);if(c){goto l119;}goto l120;
l119:;goto l121;
l120:;r->x[0]=s[9];CALL(M(K(19)+11),1,50);v2=r->x[0];c=v2==K(22);if(c){goto l122;}goto l123;
l122:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l124;}goto l125;
l124:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l126;}goto l127;
l126:;v2=M(s[9]+((i)(u)250ull>>1));v2=v2;goto l128;
l127:;r->x[0]=s[9];CALL(M(K(27)+11),1,51);v2=r->x[0];v2=v2;goto l128;
l128:;v2=v2;goto l129;
l125:;r->x[0]=s[9];CALL(M(K(27)+11),1,52);v2=r->x[0];v2=v2;goto l129;
l129:;{u a=v2,b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,53);x=r->x[0];}}v2=x;s[6]=v2;goto l130;
l123:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l131;}goto l132;
l131:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l133;}goto l134;
l133:;v2=M(s[9]+((i)(u)250ull>>1));v2=v2;goto l135;
l134:;r->x[0]=s[9];CALL(M(K(27)+11),1,54);v2=r->x[0];v2=v2;goto l135;
l135:;v2=v2;goto l136;
l132:;r->x[0]=s[9];CALL(M(K(27)+11),1,55);v2=r->x[0];v2=v2;goto l136;
l136:;s[6]=v2;goto l130;
l130:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l137;}goto l138;
l137:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l139;}goto l140;
l139:;v2=M(s[9]+((i)(u)42ull>>1));v2=v2;goto l141;
l140:;r->x[0]=s[9];CALL(M(K(28)+11),1,56);v2=r->x[0];v2=v2;goto l141;
l141:;v2=v2;goto l142;
l138:;r->x[0]=s[9];CALL(M(K(28)+11),1,57);v2=r->x[0];v2=v2;goto l142;
l142:;s[9]=v2;goto l143;
l144:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,58);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(3);CALL(M(K(4)+11),2,59);stuck();}v2=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(3);CALL(M(K(4)+11),2,60);stuck();}s[12]=M(s[9]+7);r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(29);CALL(M(K(4)+11),2,61);stuck();}}r->x[0]=v2;r->x[1]=s[1];r->x[2]=s[6];CALL(r->f,3,62);s[9]=s[12];goto l143;
l143:;if(s[9]!=N){goto l145;}goto l146;
l146:;goto l147;
l145:;goto l144;
l147:;goto l121;
l121:;s[7]=s[10];goto l111;
l111:;if(s[7]!=N){goto l148;}goto l149;
l149:;goto l150;
l148:;goto l112;
l150:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l151;}goto l152;
l151:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l153;}goto l154;
l153:;v2=M(s[1]+((i)(u)138ull>>1));v2=v2;goto l155;
l154:;r->x[0]=s[1];CALL(M(K(30)+11),1,63);v2=r->x[0];v2=v2;goto l155;
l155:;v2=v2;goto l156;
l152:;r->x[0]=s[1];CALL(M(K(30)+11),1,64);v2=r->x[0];v2=v2;goto l156;
l156:;s[7]=v2;goto l157;
l158:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,65);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(4)+11),2,66);stuck();}s[10]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(4)+11),2,67);stuck();}s[6]=M(s[7]+7);v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l159;}goto l160;
l159:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l161;}goto l162;
l161:;v2=M(s[1]+((i)(u)250ull>>1));v2=v2;goto l163;
l162:;r->x[0]=s[1];CALL(M(K(31)+11),1,68);v2=r->x[0];v2=v2;goto l163;
l163:;v2=v2;goto l164;
l160:;r->x[0]=s[1];CALL(M(K(31)+11),1,69);v2=r->x[0];v2=v2;goto l164;
l164:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(29);CALL(M(K(4)+11),2,70);stuck();}}r->x[0]=s[10];r->x[1]=s[1];r->x[2]=v2;CALL(r->f,3,71);s[7]=s[6];goto l157;
l157:;if(s[7]!=N){goto l165;}goto l166;
l166:;goto l167;
l165:;goto l158;
l167:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l168;}goto l169;
l168:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l170;}goto l171;
l170:;v2=M(s[1]+((i)(u)122ull>>1));v2=v2;goto l172;
l171:;r->x[0]=s[1];CALL(M(K(32)+11),1,72);v2=r->x[0];v2=v2;goto l172;
l172:;s[6]=v2;goto l173;
l169:;r->x[0]=s[1];CALL(M(K(32)+11),1,73);v2=r->x[0];s[6]=v2;goto l173;
l173:;c=(s[6]&15)==1;if(c){goto l174;}goto l175;
l174:;s[7]=s[6];goto l176;
l177:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,74);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(4)+11),2,75);stuck();}s[10]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(4)+11),2,76);stuck();}s[9]=M(s[7]+7);v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l178;}goto l179;
l178:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l180;}goto l181;
l180:;v2=M(s[1]+((i)(u)250ull>>1));v2=v2;goto l182;
l181:;r->x[0]=s[1];CALL(M(K(31)+11),1,77);v2=r->x[0];v2=v2;goto l182;
l182:;v2=v2;goto l183;
l179:;r->x[0]=s[1];CALL(M(K(31)+11),1,78);v2=r->x[0];v2=v2;goto l183;
l183:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(29);CALL(M(K(4)+11),2,79);stuck();}}r->x[0]=s[10];r->x[1]=s[1];r->x[2]=v2;CALL(r->f,3,80);s[7]=s[9];goto l176;
l176:;if(s[7]!=N){goto l184;}goto l185;
l185:;goto l186;
l184:;goto l177;
l186:;goto l187;
l175:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l188;}goto l189;
l188:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l190;}goto l191;
l190:;v2=M(s[1]+((i)(u)250ull>>1));v2=v2;goto l192;
l191:;r->x[0]=s[1];CALL(M(K(31)+11),1,81);v2=r->x[0];v2=v2;goto l192;
l192:;v2=v2;goto l193;
l189:;r->x[0]=s[1];CALL(M(K(31)+11),1,82);v2=r->x[0];v2=v2;goto l193;
l193:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(29);CALL(M(K(4)+11),2,83);stuck();}}r->x[0]=s[6];r->x[1]=s[1];r->x[2]=v2;CALL(r->f,3,84);goto l187;
l187:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l194;}goto l195;
l194:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l196;}goto l197;
l196:;v2=M(s[1]+((i)(u)26ull>>1));v2=v2;goto l198;
l197:;r->x[0]=s[1];CALL(M(K(9)+11),1,85);v2=r->x[0];v2=v2;goto l198;
l198:;v2=v2;goto l199;
l195:;r->x[0]=s[1];CALL(M(K(9)+11),1,86);v2=r->x[0];v2=v2;goto l199;
l199:;s[6]=v2;goto l200;
l201:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,87);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(3);CALL(M(K(4)+11),2,88);stuck();}s[9]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(3);CALL(M(K(4)+11),2,89);stuck();}s[7]=M(s[6]+7);l202:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(15)+11),1,90);goto l202;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(33);o[0]=(u)397579ull;o[5]=s[8];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[10]=x+7;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l203;}goto l204;
l203:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l205;}goto l206;
l205:;v2=M(s[9]+((i)(u)42ull>>1));v2=v2;goto l207;
l206:;r->x[0]=s[9];CALL(M(K(28)+11),1,91);v2=r->x[0];v2=v2;goto l207;
l207:;s[9]=v2;goto l208;
l204:;r->x[0]=s[9];CALL(M(K(28)+11),1,92);v2=r->x[0];s[9]=v2;goto l208;
l208:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l209;}goto l210;
l209:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l211;}goto l212;
l211:;v2=M(s[1]+((i)(u)58ull>>1));v2=v2;goto l213;
l212:;r->x[0]=s[1];CALL(M(K(34)+11),1,93);v2=r->x[0];v2=v2;goto l213;
l213:;v2=v2;goto l214;
l210:;r->x[0]=s[1];CALL(M(K(34)+11),1,94);v2=r->x[0];v2=v2;goto l214;
l214:;r->x[0]=s[10];r->x[1]=s[9];r->x[2]=v2;CALL(M(K(35)+11),3,95);s[6]=s[7];goto l200;
l200:;if(s[6]!=N){goto l215;}goto l216;
l216:;goto l217;
l215:;goto l201;
l217:;s[0]=s[5];goto l103;
l103:;if(s[0]!=N){goto l218;}goto l219;
l219:;goto l220;
l218:;goto l104;
l220:;s[9]=s[4];goto l221;
l222:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,96);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(3);CALL(M(K(4)+11),2,97);stuck();}s[7]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(3);CALL(M(K(4)+11),2,98);stuck();}s[6]=M(s[9]+7);v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l223;}goto l224;
l223:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l225;}goto l226;
l225:;v2=M(s[7]+((i)(u)74ull>>1));v2=v2;goto l227;
l226:;r->x[0]=s[7];CALL(M(K(36)+11),1,99);v2=r->x[0];v2=v2;goto l227;
l227:;s[5]=v2;goto l228;
l224:;r->x[0]=s[7];CALL(M(K(36)+11),1,100);v2=r->x[0];s[5]=v2;goto l228;
l228:;v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l229;}goto l230;
l229:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l231;}goto l232;
l231:;v2=M(s[7]+((i)(u)154ull>>1));v2=v2;goto l233;
l232:;r->x[0]=s[7];CALL(M(K(37)+11),1,101);v2=r->x[0];v2=v2;goto l233;
l233:;v2=v2;goto l234;
l230:;r->x[0]=s[7];CALL(M(K(37)+11),1,102);v2=r->x[0];v2=v2;goto l234;
l234:;{u t0=v2,t1=N;s[0]=t0;s[8]=t1;}goto l235;
l236:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,103);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,104);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,105);stuck();}s[10]=M(s[0]+7);v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l237;}goto l238;
l237:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l239;}goto l240;
l239:;v2=M(s[7]+((i)(u)330ull>>1));v2=v2;goto l241;
l240:;r->x[0]=s[7];CALL(M(K(38)+11),1,106);v2=r->x[0];v2=v2;goto l241;
l241:;v2=v2;goto l242;
l238:;r->x[0]=s[7];CALL(M(K(38)+11),1,107);v2=r->x[0];v2=v2;goto l242;
l242:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,108);stuck();}v1=M(s[1]+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(39)+11),2,109);v2=r->x[0];v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l243;}goto l244;
l243:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l245;}goto l244;
l245:;STORE(v2,s[7]+((i)(u)330ull>>1));goto l246;
l244:;r->x[0]=v2;r->x[1]=s[7];CALL(M(K(12)+11),2,110);goto l246;
l246:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,111);stuck();}v2=M(s[1]-1);c=v2==s[5];if(c){goto l247;}goto l248;
l247:;v2=s[8];goto l249;
l248:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,112);stuck();}v2=M(s[1]-1);l250:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(15)+11),1,113);v2=s[1];goto l250;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[8];v1=x+1;v2=v1;goto l249;
l249:;{u t0=s[10],t1=v2;s[0]=t0;s[8]=t1;}goto l235;
l235:;if(s[0]!=N){goto l251;}goto l252;
l252:;goto l253;
l251:;goto l236;
l253:;v2=s[8];goto l254;
l254:;if(r->sp<BLOCK(1)){s[0]=v2;CALL(M(K(2)+11),0,114);v2=s[0];}if(v2!=N){goto l255;}goto l256;
l256:;goto l257;
l255:;goto l258;
l258:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,115);stuck();}s[8]=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,116);stuck();}s[0]=M(v2+7);v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l259;}goto l260;
l259:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l261;}goto l262;
l261:;v2=M(s[8]+((i)(u)298ull>>1));v2=v2;goto l263;
l262:;r->x[0]=s[8];CALL(M(K(40)+11),1,117);v2=r->x[0];v2=v2;goto l263;
l263:;v2=v2;goto l264;
l260:;r->x[0]=s[8];CALL(M(K(40)+11),1,118);v2=r->x[0];v2=v2;goto l264;
l264:;c=v2==s[7];if(c){goto l265;}goto l266;
l265:;v1=s[0];goto l267;
l266:;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l268;}goto l269;
l268:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l270;}goto l269;
l270:;STORE(s[7],s[8]+((i)(u)298ull>>1));goto l271;
l269:;r->x[0]=s[7];r->x[1]=s[8];CALL(M(K(8)+11),2,119);goto l271;
l271:;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l272;}goto l273;
l272:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l274;}goto l275;
l274:;v2=M(s[8]+((i)(u)266ull>>1));v2=v2;goto l276;
l275:;r->x[0]=s[8];CALL(M(K(41)+11),1,120);v2=r->x[0];v2=v2;goto l276;
l276:;v2=v2;goto l277;
l273:;r->x[0]=s[8];CALL(M(K(41)+11),1,121);v2=r->x[0];v2=v2;goto l277;
l277:;l278:x=r->room+16;if(x>BLOCK(2)){s[10]=v2;r->x[0]=32;CALL(M(K(15)+11),1,122);v2=s[10];goto l278;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[7];((u*)x)[1]=v2;v1=x+1;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l279;}goto l280;
l279:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l281;}goto l280;
l281:;STORE(v1,s[8]+((i)(u)266ull>>1));goto l282;
l280:;r->x[0]=v1;r->x[1]=s[8];CALL(M(K(7)+11),2,123);goto l282;
l282:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l283;}goto l284;
l283:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l285;}goto l286;
l285:;v1=M(s[7]+((i)(u)314ull>>1));v1=v1;goto l287;
l286:;r->x[0]=s[7];CALL(M(K(42)+11),1,124);v1=r->x[0];v1=v1;goto l287;
l287:;s[10]=v1;goto l288;
l284:;r->x[0]=s[7];CALL(M(K(42)+11),1,125);v1=r->x[0];s[10]=v1;goto l288;
l288:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l289;}goto l290;
l289:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l291;}goto l292;
l291:;v1=M(s[8]+((i)(u)234ull>>1));v1=v1;goto l293;
l292:;r->x[0]=s[8];CALL(M(K(43)+11),1,126);v1=r->x[0];v1=v1;goto l293;
l293:;v1=v1;goto l294;
l290:;r->x[0]=s[8];CALL(M(K(43)+11),1,127);v1=r->x[0];v1=v1;goto l294;
l294:;r->x[0]=s[10];r->x[1]=v1;CALL(M(K(44)+11),2,128);v1=r->x[0];v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l295;}goto l296;
l295:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l297;}goto l296;
l297:;STORE(v1,s[7]+((i)(u)314ull>>1));goto l298;
l296:;r->x[0]=v1;r->x[1]=s[7];CALL(M(K(11)+11),2,129);goto l298;
l298:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l299;}goto l300;
l299:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l301;}goto l302;
l301:;v1=M(s[8]+((i)(u)58ull>>1));v1=v1;goto l303;
l302:;r->x[0]=s[8];CALL(M(K(34)+11),1,130);v1=r->x[0];v1=v1;goto l303;
l303:;v1=v1;goto l304;
l300:;r->x[0]=s[8];CALL(M(K(34)+11),1,131);v1=r->x[0];v1=v1;goto l304;
l304:;{u t0=v1,t1=s[0];s[0]=t0;s[8]=t1;}goto l305;
l306:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,132);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,133);stuck();}s[10]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,134);stuck();}s[1]=M(s[0]+7);v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l307;}goto l308;
l307:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l309;}goto l310;
l309:;v1=M(s[7]+((i)(u)330ull>>1));v1=v1;goto l311;
l310:;r->x[0]=s[7];CALL(M(K(38)+11),1,135);v1=r->x[0];v1=v1;goto l311;
l311:;s[12]=v1;goto l312;
l308:;r->x[0]=s[7];CALL(M(K(38)+11),1,136);v1=r->x[0];s[12]=v1;goto l312;
l312:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l313;}goto l314;
l313:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l315;}goto l316;
l315:;v1=M(s[10]+((i)(u)250ull>>1));v1=v1;goto l317;
l316:;r->x[0]=s[10];CALL(M(K(31)+11),1,137);v1=r->x[0];v1=v1;goto l317;
l317:;v1=v1;goto l318;
l314:;r->x[0]=s[10];CALL(M(K(31)+11),1,138);v1=r->x[0];v1=v1;goto l318;
l318:;r->x[0]=s[12];r->x[1]=v1;CALL(M(K(39)+11),2,139);v1=r->x[0];v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l319;}goto l320;
l319:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l321;}goto l320;
l321:;STORE(v1,s[7]+((i)(u)330ull>>1));goto l322;
l320:;r->x[0]=v1;r->x[1]=s[7];CALL(M(K(12)+11),2,140);goto l322;
l322:;c=s[10]==s[5];if(c){goto l323;}goto l324;
l323:;v1=s[8];goto l325;
l324:;l326:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(15)+11),1,141);goto l326;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[10];((u*)x)[1]=s[8];v1=x+1;v1=v1;goto l325;
l325:;{u t0=s[1],t1=v1;s[0]=t0;s[8]=t1;}goto l305;
l305:;if(s[0]!=N){goto l327;}goto l328;
l328:;goto l329;
l327:;goto l306;
l329:;v1=s[8];goto l267;
l267:;v2=v1;goto l254;
l257:;s[9]=s[6];goto l221;
l221:;if(s[9]!=N){goto l330;}goto l331;
l331:;goto l332;
l330:;goto l222;
l332:;v1=M(K(37)+11);r->x[0]=v1;r->x[1]=s[4];CALL(M(K(45)+11),2,142);s[4]=r->x[0];r->x[0]=s[3];CALL(M(K(46)+11),1,143);v1=r->x[0];r->x[0]=v1;r->x[1]=K(47);CALL(M(K(48)+11),2,144);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(46)+11),1,145);v1=r->x[0];r->x[0]=v1;r->x[1]=K(47);CALL(M(K(48)+11),2,146);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[3];r->x[2]=v1;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(49)+11),2,147);stuck();}stuck();}
u f16682(run*r,u at){enum{base=16682};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;l3:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,2);goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=s[2];s[3]=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;v1=v1;goto l9;
l5:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l9;
l9:;l10:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(1)+11),1,5);v1=s[1];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l13;}goto l12;
l13:;STORE(v2,s[0]+((i)(u)154ull>>1));r->x[0]=v2;r->n=1;RETURN;
l12:;r->x[0]=v2;r->x[1]=s[0];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f16689(run*r,u at){enum{base=16689};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=M(v1+33);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)250ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f16694(run*r,u at){enum{base=16694};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[2]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)314ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;s[3]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];s[3]=v1;goto l6;
l6:;{u t0=(u)0ull,t1=s[2];s[2]=t0;s[4]=t1;}goto l7;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}{u a=s[2],b=s[4];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l8:;goto l10;
l9:;goto l11;
l11:;{u a=s[2],b=s[4];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)18446744073709551614ull;CALL(M(K(6)+11),2,7);v1=r->x[0];{u a=s[1],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);v1=s[5];x=r->x[0];}}v2=x;{u a=v2,b=s[3];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);v1=s[5];x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l13;
l12:;{u t0=v1,t1=s[2];v1=t0;v2=t1;}goto l14;
l13:;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,10);x=r->x[0];}}v1=x;{u t0=s[4],t1=v1;v1=t0;v2=t1;}goto l14;
l14:;{u t0=v2,t1=v1;s[2]=t0;s[4]=t1;}goto l7;
l10:;r->x[0]=s[1];CALL(M(K(0)+11),1,11);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l15:;{u a=s[1],b=s[2];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,13);x=r->x[0];}}s[2]=x;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)330ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[0];CALL(M(K(10)+11),1,14);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[0];CALL(M(K(10)+11),1,15);v1=r->x[0];v1=v1;goto l22;
l22:;{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,16);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l16:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,17);stuck();}stuck();}
u f16712(run*r,u at){enum{base=16712};u v1,v2,v3,v4,v5;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u t0=v1,t1=N;s[0]=t0;s[1]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[3]=M(s[0]+7);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l11;}goto l12;
l11:;v1=M(s[2]+((i)(u)106ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[2];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[2];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l14;
l14:;c=v1==K(7);if(c){goto l15;}goto l16;
l15:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v1=M(s[2]+((i)(u)74ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[2];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[2];CALL(M(K(8)+11),1,9);v1=r->x[0];v1=v1;goto l22;
l22:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,10);stuck();}v1=M(v1-1);l23:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(9)+11),1,11);v1=s[4];goto l23;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=(u)0ull;v2=x+1;r->x[0]=v2;CALL(M(K(3)+11),1,12);v1=r->x[0];{u t0=v1,t1=N;v1=t0;s[5]=t1;}goto l24;
l24:;if(r->sp<BLOCK(1)){s[4]=v1;CALL(M(K(2)+11),0,13);v1=s[4];}if(v1!=N){goto l25;}goto l26;
l26:;goto l27;
l25:;goto l28;
l28:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,14);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,15);stuck();}s[4]=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,16);stuck();}s[6]=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,17);stuck();}s[7]=M(v2+7);v2=M(K(10)+11);r->x[0]=s[6];r->x[1]=s[5];r->x[2]=K(11);r->x[3]=v2;CALL(M(K(12)+11),4,18);v2=r->x[0];if(v2!=N){goto l29;}goto l30;
l29:;{u t0=s[5],t1=s[4];v5=t0;v1=t1;}goto l31;
l30:;l32:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(9)+11),1,19);goto l32;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=s[5];s[8]=x+1;v2=(s[6]&15)<<1;c=v2==(u)6ull;if(c){goto l33;}goto l34;
l33:;v2=M(s[6]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l35;}goto l36;
l35:;v2=M(s[6]+((i)(u)42ull>>1));v2=v2;goto l37;
l36:;r->x[0]=s[6];CALL(M(K(13)+11),1,20);v2=r->x[0];v2=v2;goto l37;
l37:;v2=v2;goto l38;
l34:;r->x[0]=s[6];CALL(M(K(13)+11),1,21);v2=r->x[0];v2=v2;goto l38;
l38:;{u t0=v2,t1=s[7];s[7]=t0;s[9]=t1;}goto l39;
l40:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,22);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(4)+11),2,23);stuck();}s[10]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(4)+11),2,24);stuck();}s[11]=M(s[7]+7);v2=(s[10]&15)<<1;c=v2==(u)6ull;if(c){goto l41;}goto l42;
l41:;v2=M(s[10]+((i)(u)10ull>>1));c=v2==K(14);if(c){goto l43;}goto l44;
l43:;v2=M(s[10]+((i)(u)26ull>>1));v2=v2;goto l45;
l44:;r->x[0]=s[10];CALL(M(K(15)+11),1,25);v2=r->x[0];v2=v2;goto l45;
l45:;v2=v2;goto l46;
l42:;r->x[0]=s[10];CALL(M(K(15)+11),1,26);v2=r->x[0];v2=v2;goto l46;
l46:;c=v2==K(16);if(c){goto l47;}goto l48;
l47:;{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,27);x=r->x[0];}}v1=x;v2=v1;goto l49;
l48:;c=v2==K(18);if(c){goto l50;}goto l51;
l50:;{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(19)+11),2,28);x=r->x[0];}}v2=x;{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[10]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,29);v2=s[10];x=r->x[0];}}c=x!=N;if(c){goto l52;}goto l53;
l52:;s[7]=v2;goto l54;
l53:;goto l55;
l55:;v2=v2;goto l56;
l51:;v2=s[9];goto l56;
l56:;v2=v2;goto l49;
l49:;{u t0=s[11],t1=v2;s[7]=t0;s[9]=t1;}goto l39;
l39:;if(s[7]!=N){goto l57;}goto l58;
l58:;goto l59;
l57:;goto l40;
l59:;s[7]=s[9];goto l54;
l54:;{u a=s[7],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,30);x=r->x[0];}}c=x!=N;if(c){goto l60;}goto l61;
l60:;v5=s[4];goto l62;
l61:;v2=(s[6]&15)<<1;c=v2==(u)6ull;if(c){goto l63;}goto l64;
l63:;v2=M(s[6]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l65;}goto l66;
l65:;v2=M(s[6]+((i)(u)106ull>>1));v2=v2;goto l67;
l66:;r->x[0]=s[6];CALL(M(K(6)+11),1,31);v2=r->x[0];v2=v2;goto l67;
l67:;v2=v2;goto l68;
l64:;r->x[0]=s[6];CALL(M(K(6)+11),1,32);v2=r->x[0];v2=v2;goto l68;
l68:;c=v2==K(7);if(c){goto l69;}goto l70;
l69:;v2=(s[6]&15)<<1;c=v2==(u)6ull;if(c){goto l71;}goto l72;
l71:;v2=M(s[6]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l73;}goto l74;
l73:;v2=M(s[6]+((i)(u)74ull>>1));v2=v2;goto l75;
l74:;r->x[0]=s[6];CALL(M(K(8)+11),1,33);v2=r->x[0];v2=v2;goto l75;
l75:;v2=v2;goto l76;
l72:;r->x[0]=s[6];CALL(M(K(8)+11),1,34);v2=r->x[0];v2=v2;goto l76;
l76:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,35);stuck();}v2=M(v2-1);{u a=s[7],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[9]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,36);v2=s[9];x=r->x[0];}}v1=x;l77:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;s[9]=v2;r->x[0]=32;CALL(M(K(9)+11),1,37);v1=s[11];v2=s[9];goto l77;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;l78:x=r->room+16;if(x>BLOCK(2)){s[10]=v3;r->x[0]=32;CALL(M(K(9)+11),1,38);v3=s[10];goto l78;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=s[4];s[11]=x+1;v3=(s[6]&15)<<1;c=v3==(u)6ull;if(c){goto l79;}goto l80;
l79:;v3=M(s[6]+((i)(u)10ull>>1));c=v3==K(5);if(c){goto l81;}goto l82;
l81:;v3=M(s[6]+((i)(u)74ull>>1));v3=v3;goto l83;
l82:;r->x[0]=s[6];CALL(M(K(8)+11),1,39);v3=r->x[0];v3=v3;goto l83;
l83:;v3=v3;goto l84;
l80:;r->x[0]=s[6];CALL(M(K(8)+11),1,40);v3=r->x[0];v3=v3;goto l84;
l84:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(3);CALL(M(K(4)+11),2,41);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(3);CALL(M(K(4)+11),2,42);stuck();}v3=M(v3-1);l85:x=r->room+16;if(x>BLOCK(2)){s[10]=v3;r->x[0]=32;CALL(M(K(9)+11),1,43);v3=s[10];goto l85;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=s[7];v1=x+1;l86:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(9)+11),1,44);v1=s[9];goto l86;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[11];v3=x+1;v5=v3;goto l87;
l70:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l88;}goto l89;
l88:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l90;}goto l91;
l90:;v1=M(s[6]+((i)(u)74ull>>1));v1=v1;goto l92;
l91:;r->x[0]=s[6];CALL(M(K(8)+11),1,45);v1=r->x[0];v1=v1;goto l92;
l92:;v1=v1;goto l93;
l89:;r->x[0]=s[6];CALL(M(K(8)+11),1,46);v1=r->x[0];v1=v1;goto l93;
l93:;{u t0=v1,t1=s[4];v1=t0;v3=t1;}goto l94;
l95:;if(r->sp<BLOCK(1)){s[4]=v1;s[6]=v3;CALL(M(K(2)+11),0,47);v1=s[4];v3=s[6];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,48);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,49);stuck();}v4=M(v1+7);l96:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;s[6]=v3;s[11]=v4;r->x[0]=32;CALL(M(K(9)+11),1,50);v2=s[9];v3=s[6];v4=s[11];goto l96;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[7];v5=x+1;l97:x=r->room+16;if(x>BLOCK(2)){s[6]=v3;s[10]=v5;s[11]=v4;r->x[0]=32;CALL(M(K(9)+11),1,51);v3=s[6];v5=s[10];v4=s[11];goto l97;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=v3;v2=x+1;{u t0=v4,t1=v2;v1=t0;v3=t1;}goto l94;
l94:;if(v1!=N){goto l98;}goto l99;
l99:;goto l100;
l98:;goto l95;
l100:;v5=v3;goto l87;
l87:;v5=v5;goto l62;
l62:;{u t0=s[8],t1=v5;v5=t0;v1=t1;}goto l31;
l31:;{u t0=v1,t1=v5;v1=t0;s[5]=t1;}goto l24;
l27:;v5=(s[2]&15)<<1;c=v5==(u)6ull;if(c){goto l101;}goto l102;
l101:;v5=M(s[2]+((i)(u)10ull>>1));c=v5==K(5);if(c){goto l103;}goto l104;
l103:;v5=M(s[2]+((i)(u)74ull>>1));v5=v5;goto l105;
l104:;r->x[0]=s[2];CALL(M(K(8)+11),1,52);v5=r->x[0];v5=v5;goto l105;
l105:;v5=v5;goto l106;
l102:;r->x[0]=s[2];CALL(M(K(8)+11),1,53);v5=r->x[0];v5=v5;goto l106;
l106:;if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(3);CALL(M(K(4)+11),2,54);stuck();}v5=M(v5+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(3);CALL(M(K(4)+11),2,55);stuck();}v5=M(v5-1);l107:x=r->room+16;if(x>BLOCK(2)){s[2]=v5;r->x[0]=32;CALL(M(K(9)+11),1,56);v5=s[2];goto l107;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=s[5];v1=x+1;l108:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(9)+11),1,57);v1=s[8];goto l108;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v5=x+1;v1=v5;goto l109;
l16:;v1=s[1];goto l109;
l109:;{u t0=s[3],t1=v1;s[0]=t0;s[1]=t1;}goto l7;
l7:;if(s[0]!=N){goto l110;}goto l111;
l111:;goto l112;
l110:;goto l8;
l112:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,58);stuck();}stuck();}
u f16771(run*r,u at){enum{base=16771};u v1,v2,v3,v4,v5,v6;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;v3=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){s[2]=v3;s[1]=v2;s[0]=v1;CALL(M(K(2)+11),0,2);v3=s[2];v2=s[1];v1=s[0];}{u a=v2,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);v3=s[2];v2=s[1];v1=s[0];x=r->x[0];}}v4=x;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v5=x;l3:x=r->room+16;if(x>BLOCK(2)){s[4]=v5;s[3]=v4;s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(5)+11),1,5);v5=s[4];v4=s[3];v3=s[2];v2=s[1];v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v4;((u*)x)[1]=v5;v6=x+1;{u y=K(4),a=v6;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);v2=s[1];v1=s[0];x=r->x[0];}}v5=x;v3=v5;goto l1;
l1:;{u a=v3,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);v3=s[2];v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;goto l6;
l4:;goto l2;
l6:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,8);stuck();}}v3=x;{u a=v3,b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,9);v2=s[1];x=r->x[0];}}v1=x;{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f16782(run*r,u at){enum{base=16782};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;{u t0=v1,t1=(u)0ull;s[1]=t0;s[2]=t1;}goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[4]=M(s[1]+7);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);v1=s[3];x=r->x[0];}}s[5]=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l11;}goto l12;
l11:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l13;}goto l12;
l13:;STORE(s[5],v1+((i)(u)234ull>>1));goto l14;
l12:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(9)+11),2,8);goto l14;
l14:;{u t0=s[4],t1=s[5];s[1]=t0;s[2]=t1;}goto l9;
l9:;if(s[1]!=N){goto l15;}goto l16;
l16:;goto l17;
l15:;goto l10;
l17:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l20;}goto l21;
l20:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[0];CALL(M(K(3)+11),1,9);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[0];CALL(M(K(3)+11),1,10);v1=r->x[0];v1=v1;goto l23;
l23:;s[4]=v1;goto l24;
l25:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,11);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,12);stuck();}s[2]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,13);stuck();}s[1]=M(s[4]+7);l26:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(10)+11),1,14);goto l26;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l27;}goto l28;
l27:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l29;}goto l30;
l29:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l31;
l30:;r->x[0]=s[2];CALL(M(K(12)+11),1,15);v1=r->x[0];v1=v1;goto l31;
l31:;v1=v1;goto l32;
l28:;r->x[0]=s[2];CALL(M(K(12)+11),1,16);v1=r->x[0];v1=v1;goto l32;
l32:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(13)+11),2,17);v1=r->x[0];if(v1!=N){goto l33;}goto l34;
l33:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l35;}goto l36;
l35:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l37;}goto l38;
l37:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l39;
l38:;r->x[0]=s[0];CALL(M(K(14)+11),1,18);v1=r->x[0];v1=v1;goto l39;
l39:;v1=v1;goto l40;
l36:;r->x[0]=s[0];CALL(M(K(14)+11),1,19);v1=r->x[0];v1=v1;goto l40;
l40:;c=s[2]==v1;if(c){goto l34;}goto l41;
l41:;r->x[0]=K(15);CALL(M(K(16)+11),1,20);v1=r->x[0];r->x[0]=v1;r->x[1]=N;r->x[2]=N;r->x[3]=s[2];CALL(M(K(17)+11),4,21);s[3]=r->x[0];v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l44;}goto l45;
l44:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[2];CALL(M(K(18)+11),1,22);v1=r->x[0];v1=v1;goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[2];CALL(M(K(18)+11),1,23);v1=r->x[0];v1=v1;goto l47;
l47:;l48:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(10)+11),1,24);v1=s[5];goto l48;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l49;}goto l50;
l49:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l51;}goto l50;
l51:;STORE(v2,s[2]+((i)(u)42ull>>1));goto l52;
l50:;r->x[0]=v2;r->x[1]=s[2];CALL(M(K(19)+11),2,25);goto l52;
l52:;goto l53;
l34:;goto l53;
l53:;s[4]=s[1];goto l24;
l24:;if(s[4]!=N){goto l54;}goto l55;
l55:;goto l56;
l54:;goto l25;
l56:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,26);stuck();}stuck();}
u f16809(run*r,u at){enum{base=16809};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)234ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;s[0]=M(s[0]+33);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)234ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(1)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;r->x[0]=N;r->n=1;RETURN;
l14:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f16816(run*r,u at){enum{base=16816};u v1,v2,v3;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);s[3]=(r->n>2?r->x[2]:N);{u y=K(2),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(3),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(4),a=(u)0ull;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(6)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(6)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;s[4]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,5);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}s[5]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}s[6]=M(s[4]+7);v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l11;}goto l12;
l11:;v1=M(s[5]+((i)(u)42ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[5];CALL(M(K(11)+11),1,8);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[5];CALL(M(K(11)+11),1,9);v1=r->x[0];v1=v1;goto l14;
l14:;s[5]=v1;goto l15;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,10);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}s[7]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(8);CALL(M(K(9)+11),2,12);stuck();}s[8]=M(s[5]+7);{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,13);stuck();}}s[9]=x;r->x[0]=s[7];CALL(M(K(13)+11),1,14);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;CALL(M(K(14)+11),2,15);s[9]=r->x[0];v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l19;}goto l20;
l19:;v1=M(s[7]+((i)(u)26ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[7];CALL(M(K(16)+11),1,16);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[7];CALL(M(K(16)+11),1,17);v1=r->x[0];v1=v1;goto l22;
l22:;c=v1==K(17);if(c){goto l23;}goto l24;
l24:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l27;}goto l28;
l27:;v1=M(s[7]+((i)(u)26ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[7];CALL(M(K(16)+11),1,18);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[7];CALL(M(K(16)+11),1,19);v1=r->x[0];v1=v1;goto l30;
l30:;c=v1==K(18);if(c){goto l31;}goto l32;
l31:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l35;}goto l36;
l35:;v1=M(s[7]+((i)(u)58ull>>1));v1=v1;goto l37;
l36:;r->x[0]=s[7];CALL(M(K(19)+11),1,20);v1=r->x[0];v1=v1;goto l37;
l37:;v1=v1;goto l38;
l34:;r->x[0]=s[7];CALL(M(K(19)+11),1,21);v1=r->x[0];v1=v1;goto l38;
l38:;c=v1==K(20);if(c){goto l23;}goto l32;
l23:;v1=(u)2ull;goto l39;
l32:;v1=(u)0ull;goto l39;
l39:;r->x[0]=s[9];r->x[1]=v1;CALL(M(K(14)+11),2,22);v1=r->x[0];{u y=K(4),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[5]=s[8];goto l15;
l15:;if(s[5]!=N){goto l40;}goto l41;
l41:;goto l42;
l40:;goto l16;
l42:;s[4]=s[6];goto l7;
l7:;if(s[4]!=N){goto l43;}goto l44;
l44:;goto l45;
l43:;goto l8;
l45:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l46;}goto l47;
l46:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l48;}goto l49;
l48:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l50;
l49:;r->x[0]=s[0];CALL(M(K(6)+11),1,23);v1=r->x[0];v1=v1;goto l50;
l50:;v1=v1;goto l51;
l47:;r->x[0]=s[0];CALL(M(K(6)+11),1,24);v1=r->x[0];v1=v1;goto l51;
l51:;s[8]=v1;goto l52;
l53:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,25);}if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(8);CALL(M(K(9)+11),2,26);stuck();}s[5]=M(s[8]-1);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(8);CALL(M(K(9)+11),2,27);stuck();}s[6]=M(s[8]+7);v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l54;}goto l55;
l54:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l56;}goto l57;
l56:;v1=M(s[5]+((i)(u)42ull>>1));v1=v1;goto l58;
l57:;r->x[0]=s[5];CALL(M(K(11)+11),1,28);v1=r->x[0];v1=v1;goto l58;
l58:;v1=v1;goto l59;
l55:;r->x[0]=s[5];CALL(M(K(11)+11),1,29);v1=r->x[0];v1=v1;goto l59;
l59:;s[4]=v1;goto l60;
l61:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,30);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(8);CALL(M(K(9)+11),2,31);stuck();}s[9]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(8);CALL(M(K(9)+11),2,32);stuck();}s[7]=M(s[4]+7);v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l62;}goto l63;
l62:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l64;}goto l65;
l64:;v1=M(s[9]+((i)(u)26ull>>1));v1=v1;goto l66;
l65:;r->x[0]=s[9];CALL(M(K(16)+11),1,33);v1=r->x[0];v1=v1;goto l66;
l66:;s[10]=v1;goto l67;
l63:;r->x[0]=s[9];CALL(M(K(16)+11),1,34);v1=r->x[0];s[10]=v1;goto l67;
l67:;c=s[10]==K(21);if(c){goto l68;}goto l69;
l69:;c=s[10]==K(22);if(c){goto l68;}goto l70;
l68:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l71;}goto l72;
l71:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l73;}goto l74;
l73:;v1=M(s[9]+((i)(u)58ull>>1));v1=v1;goto l75;
l74:;r->x[0]=s[9];CALL(M(K(19)+11),1,35);v1=r->x[0];v1=v1;goto l75;
l75:;s[11]=v1;goto l76;
l72:;r->x[0]=s[9];CALL(M(K(19)+11),1,36);v1=r->x[0];s[11]=v1;goto l76;
l76:;v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l77;}goto l78;
l77:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(23);if(c){goto l79;}goto l80;
l79:;v1=M(s[11]+((i)(u)218ull>>1));v1=v1;goto l81;
l80:;r->x[0]=s[11];CALL(M(K(24)+11),1,37);v1=r->x[0];v1=v1;goto l81;
l81:;v1=v1;goto l82;
l78:;r->x[0]=s[11];CALL(M(K(24)+11),1,38);v1=r->x[0];v1=v1;goto l82;
l82:;if(v1!=N){goto l83;}goto l84;
l83:;goto l85;
l84:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l86;}goto l87;
l86:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l88;}goto l89;
l88:;v1=M(s[9]+((i)(u)58ull>>1));v1=v1;goto l90;
l89:;r->x[0]=s[9];CALL(M(K(19)+11),1,39);v1=r->x[0];v1=v1;goto l90;
l90:;s[11]=v1;goto l91;
l87:;r->x[0]=s[9];CALL(M(K(19)+11),1,40);v1=r->x[0];s[11]=v1;goto l91;
l91:;r->x[0]=(u)2ull;CALL(M(K(25)+11),1,41);v1=r->x[0];v2=(s[11]&15)<<1;c=v2==(u)6ull;if(c){goto l92;}goto l93;
l92:;v2=M(s[11]+((i)(u)10ull>>1));c=v2==K(23);if(c){goto l94;}goto l93;
l94:;STORE(v1,s[11]+((i)(u)218ull>>1));goto l95;
l93:;r->x[0]=v1;r->x[1]=s[11];CALL(M(K(26)+11),2,42);goto l95;
l95:;goto l85;
l85:;goto l96;
l70:;c=s[10]==K(27);if(c){goto l97;}goto l98;
l97:;r->x[0]=(u)10ull;CALL(M(K(25)+11),1,43);v1=r->x[0];v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l99;}goto l100;
l99:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l101;}goto l100;
l101:;STORE(v1,s[9]+((i)(u)58ull>>1));goto l102;
l100:;r->x[0]=v1;r->x[1]=s[9];CALL(M(K(28)+11),2,44);goto l102;
l102:;goto l103;
l98:;c=s[10]==K(29);if(c){goto l104;}goto l105;
l105:;c=s[10]==K(30);if(c){goto l104;}goto l106;
l106:;c=s[10]==K(31);if(c){goto l104;}goto l107;
l107:;c=s[10]==K(32);if(c){goto l104;}goto l108;
l104:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,45);stuck();}}v1=x;if(v1!=N){goto l109;}goto l110;
l109:;goto l111;
l110:;r->x[0]=(u)18ull;CALL(M(K(25)+11),1,46);v1=r->x[0];{u y=K(3),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l111;
l111:;goto l112;
l108:;goto l112;
l112:;goto l103;
l103:;goto l96;
l96:;s[4]=s[7];goto l60;
l60:;if(s[4]!=N){goto l113;}goto l114;
l114:;goto l115;
l113:;goto l61;
l115:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l116;}goto l117;
l116:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l118;}goto l119;
l118:;v1=M(s[5]+((i)(u)106ull>>1));v1=v1;goto l120;
l119:;r->x[0]=s[5];CALL(M(K(33)+11),1,47);v1=r->x[0];v1=v1;goto l120;
l120:;v1=v1;goto l121;
l117:;r->x[0]=s[5];CALL(M(K(33)+11),1,48);v1=r->x[0];v1=v1;goto l121;
l121:;c=v1==K(34);if(c){goto l122;}goto l123;
l122:;r->x[0]=(u)10ull;CALL(M(K(25)+11),1,49);v1=r->x[0];v2=(s[5]&15)<<1;c=v2==(u)6ull;if(c){goto l124;}goto l125;
l124:;v2=M(s[5]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l126;}goto l125;
l126:;STORE(v1,s[5]+((i)(u)282ull>>1));goto l127;
l125:;r->x[0]=v1;r->x[1]=s[5];CALL(M(K(35)+11),2,50);goto l127;
l127:;goto l128;
l123:;goto l128;
l128:;s[8]=s[6];goto l52;
l52:;if(s[8]!=N){goto l129;}goto l130;
l130:;goto l131;
l129:;goto l53;
l131:;v1=M(K(36)+11);v2=M(K(37)+11);r->x[0]=s[1];r->x[1]=v1;r->x[2]=K(38);r->x[3]=v2;CALL(M(K(39)+11),4,51);v1=r->x[0];{u y=K(40);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,52);stuck();}}v2=x;{u t0=v1,t1=v2,t2=N,t3=N,t4=N;s[1]=t0;s[5]=t1;s[8]=t2;s[6]=t3;s[7]=t4;}goto l132;
l133:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,53);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,54);stuck();}s[4]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,55);stuck();}s[10]=M(s[1]+7);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l134;}goto l135;
l134:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l136;}goto l137;
l136:;v1=M(s[4]+((i)(u)314ull>>1));v1=v1;goto l138;
l137:;r->x[0]=s[4];CALL(M(K(37)+11),1,56);v1=r->x[0];v1=v1;goto l138;
l138:;s[9]=v1;goto l139;
l135:;r->x[0]=s[4];CALL(M(K(37)+11),1,57);v1=r->x[0];s[9]=v1;goto l139;
l139:;{u t0=s[7],t1=N,t2=s[6];s[11]=t0;s[12]=t1;s[13]=t2;}goto l140;
l141:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,58);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(8);CALL(M(K(9)+11),2,59);stuck();}s[14]=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(8);CALL(M(K(9)+11),2,60);stuck();}s[15]=M(s[11]+7);v1=(s[14]&15)<<1;c=v1==(u)6ull;if(c){goto l142;}goto l143;
l142:;v1=M(s[14]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l144;}goto l145;
l144:;v1=M(s[14]+((i)(u)330ull>>1));v1=v1;goto l146;
l145:;r->x[0]=s[14];CALL(M(K(41)+11),1,61);v1=r->x[0];v1=v1;goto l146;
l146:;v1=v1;goto l147;
l143:;r->x[0]=s[14];CALL(M(K(41)+11),1,62);v1=r->x[0];v1=v1;goto l147;
l147:;{u a=v1,b=s[9];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(42)+11),2,63);x=r->x[0];}}c=x!=N;if(c){goto l148;}goto l149;
l148:;v1=(s[14]&15)<<1;c=v1==(u)6ull;if(c){goto l150;}goto l151;
l150:;v1=M(s[14]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l152;}goto l153;
l152:;v1=M(s[14]+((i)(u)298ull>>1));v1=v1;goto l154;
l153:;r->x[0]=s[14];CALL(M(K(43)+11),1,64);v1=r->x[0];v1=v1;goto l154;
l154:;v1=v1;goto l155;
l151:;r->x[0]=s[14];CALL(M(K(43)+11),1,65);v1=r->x[0];v1=v1;goto l155;
l155:;l156:x=r->room+16;if(x>BLOCK(2)){s[16]=v1;r->x[0]=32;CALL(M(K(44)+11),1,66);v1=s[16];goto l156;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[13];v2=x+1;{u t0=v2,t1=s[12];v1=t0;v2=t1;}goto l157;
l149:;l158:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(44)+11),1,67);goto l158;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[14];((u*)x)[1]=s[12];v1=x+1;{u t0=s[13],t1=v1;v1=t0;v2=t1;}goto l157;
l157:;{u t0=s[15],t1=v2,t2=v1;s[11]=t0;s[12]=t1;s[13]=t2;}goto l140;
l140:;if(s[11]!=N){goto l159;}goto l160;
l160:;goto l161;
l159:;goto l141;
l161:;{u t0=s[8],t1=N,t2=s[5];s[15]=t0;s[11]=t1;s[14]=t2;}goto l162;
l163:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,68);}if((s[15]&15)!=1){r->x[0]=s[15];r->x[1]=K(8);CALL(M(K(9)+11),2,69);stuck();}s[16]=M(s[15]-1);if((s[15]&15)!=1){r->x[0]=s[15];r->x[1]=K(8);CALL(M(K(9)+11),2,70);stuck();}s[17]=M(s[15]+7);v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l164;}goto l165;
l164:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l166;}goto l167;
l166:;v1=M(s[16]+((i)(u)330ull>>1));v1=v1;goto l168;
l167:;r->x[0]=s[16];CALL(M(K(41)+11),1,71);v1=r->x[0];v1=v1;goto l168;
l168:;v1=v1;goto l169;
l165:;r->x[0]=s[16];CALL(M(K(41)+11),1,72);v1=r->x[0];v1=v1;goto l169;
l169:;{u a=v1,b=s[9];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(42)+11),2,73);x=r->x[0];}}c=x!=N;if(c){goto l170;}goto l171;
l170:;v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l172;}goto l173;
l172:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l174;}goto l175;
l174:;v1=M(s[16]+((i)(u)282ull>>1));v1=v1;goto l176;
l175:;r->x[0]=s[16];CALL(M(K(45)+11),1,74);v1=r->x[0];v1=v1;goto l176;
l176:;v1=v1;goto l177;
l173:;r->x[0]=s[16];CALL(M(K(45)+11),1,75);v1=r->x[0];v1=v1;goto l177;
l177:;l178:x=r->room+16;if(x>BLOCK(2)){s[18]=v1;r->x[0]=32;CALL(M(K(44)+11),1,76);v1=s[18];goto l178;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[14];v2=x+1;{u t0=v2,t1=s[11];v1=t0;v2=t1;}goto l179;
l171:;l180:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(44)+11),1,77);goto l180;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[16];((u*)x)[1]=s[11];v1=x+1;{u t0=s[14],t1=v1;v1=t0;v2=t1;}goto l179;
l179:;{u t0=s[17],t1=v2,t2=v1;s[15]=t0;s[11]=t1;s[14]=t2;}goto l162;
l162:;if(s[15]!=N){goto l181;}goto l182;
l182:;goto l183;
l181:;goto l163;
l183:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l184;}goto l185;
l184:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l186;}goto l185;
l186:;STORE(N,s[4]+((i)(u)282ull>>1));goto l187;
l185:;r->x[0]=N;r->x[1]=s[4];CALL(M(K(46)+11),2,78);goto l187;
l187:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l188;}goto l189;
l188:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l190;}goto l189;
l190:;STORE(N,s[4]+((i)(u)298ull>>1));goto l191;
l189:;r->x[0]=N;r->x[1]=s[4];CALL(M(K(47)+11),2,79);goto l191;
l191:;{u y=K(48);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,80);stuck();}}v1=x;if(v1!=N){goto l192;}goto l193;
l192:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l194;}goto l195;
l194:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l196;}goto l197;
l196:;v1=M(s[4]+((i)(u)266ull>>1));v1=v1;goto l198;
l197:;r->x[0]=s[4];CALL(M(K(49)+11),1,81);v1=r->x[0];v1=v1;goto l198;
l198:;v1=v1;goto l199;
l195:;r->x[0]=s[4];CALL(M(K(49)+11),1,82);v1=r->x[0];v1=v1;goto l199;
l199:;if(v1!=N){goto l200;}goto l201;
l200:;v1=T;goto l202;
l201:;v1=N;goto l202;
l202:;v1=v1;goto l203;
l193:;v1=N;goto l203;
l203:;if(v1!=N){goto l204;}goto l205;
l204:;v1=v1;goto l206;
l205:;r->x[0]=s[4];r->x[1]=s[2];CALL(M(K(50)+11),2,83);v1=r->x[0];v1=v1;goto l206;
l206:;if(v1!=N){goto l207;}goto l208;
l207:;{u t0=v1,t1=s[11],t2=s[14];v2=t0;s[15]=t1;s[14]=t2;}goto l209;
l208:;if(s[14]!=N){goto l210;}goto l211;
l210:;if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(8);CALL(M(K(9)+11),2,84);stuck();}v1=M(s[14]-1);if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(8);CALL(M(K(9)+11),2,85);stuck();}s[17]=M(s[14]+7);v2=(s[4]&15)<<1;c=v2==(u)6ull;if(c){goto l212;}goto l213;
l212:;v2=M(s[4]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l214;}goto l213;
l214:;STORE(v1,s[4]+((i)(u)282ull>>1));goto l215;
l213:;r->x[0]=v1;r->x[1]=s[4];CALL(M(K(46)+11),2,86);goto l215;
l215:;l216:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(44)+11),1,87);goto l216;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=s[11];s[15]=x+1;r->x[0]=s[4];r->x[1]=s[3];CALL(M(K(50)+11),2,88);v1=r->x[0];{u t0=v1,t1=s[15],t2=s[17];v1=t0;v2=t1;v3=t2;}goto l217;
l211:;{u t0=T,t1=s[11],t2=s[14];v1=t0;v2=t1;v3=t2;}goto l217;
l217:;{u t0=v1,t1=v2,t2=v3;v2=t0;s[15]=t1;s[14]=t2;}goto l209;
l209:;if(v2!=N){goto l218;}goto l219;
l218:;if(s[13]!=N){goto l220;}goto l221;
l220:;if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(8);CALL(M(K(9)+11),2,89);stuck();}v2=M(s[13]-1);if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(8);CALL(M(K(9)+11),2,90);stuck();}v1=M(s[13]+7);{u t0=v2,t1=v1;v2=t0;s[11]=t1;}goto l222;
l221:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,91);stuck();}}v2=x;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,92);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[11]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(51)+11),2,93);v2=s[11];x=r->x[0];}}v1=x;{u y=K(4),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u t0=v2,t1=s[13];v2=t0;s[11]=t1;}goto l222;
l222:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l223;}goto l224;
l223:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l225;}goto l224;
l225:;STORE(v2,s[4]+((i)(u)298ull>>1));goto l226;
l224:;r->x[0]=v2;r->x[1]=s[4];CALL(M(K(47)+11),2,94);goto l226;
l226:;l227:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(44)+11),1,95);goto l227;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=s[12];v2=x+1;{u t0=v2,t1=s[11];v2=t0;v1=t1;}goto l228;
l219:;{u t0=s[12],t1=s[13];v2=t0;v1=t1;}goto l228;
l228:;{u t0=s[10],t1=s[14],t2=s[15],t3=v1,t4=v2;s[1]=t0;s[5]=t1;s[8]=t2;s[6]=t3;s[7]=t4;}goto l132;
l132:;if(s[1]!=N){goto l229;}goto l230;
l230:;goto l231;
l229:;goto l133;
l231:;r->x[0]=s[0];CALL(M(K(52)+11),1,96);s[15]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l232;}goto l233;
l232:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l234;}goto l235;
l234:;v2=M(s[0]+((i)(u)202ull>>1));v2=v2;goto l236;
l235:;r->x[0]=s[0];CALL(M(K(6)+11),1,97);v2=r->x[0];v2=v2;goto l236;
l236:;v2=v2;goto l237;
l233:;r->x[0]=s[0];CALL(M(K(6)+11),1,98);v2=r->x[0];v2=v2;goto l237;
l237:;s[0]=v2;goto l238;
l239:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,99);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,100);stuck();}s[10]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,101);stuck();}s[7]=M(s[0]+7);v2=(s[10]&15)<<1;c=v2==(u)6ull;if(c){goto l240;}goto l241;
l240:;v2=M(s[10]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l242;}goto l243;
l242:;v2=M(s[10]+((i)(u)122ull>>1));v2=v2;goto l244;
l243:;r->x[0]=s[10];CALL(M(K(53)+11),1,102);v2=r->x[0];v2=v2;goto l244;
l244:;s[8]=v2;goto l245;
l241:;r->x[0]=s[10];CALL(M(K(53)+11),1,103);v2=r->x[0];s[8]=v2;goto l245;
l245:;l246:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(44)+11),1,104);goto l246;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;{u t0=s[15],t1=N;s[3]=t0;s[2]=t1;}goto l247;
l248:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,105);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(8);CALL(M(K(9)+11),2,106);stuck();}s[5]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(8);CALL(M(K(9)+11),2,107);stuck();}s[6]=M(s[3]+7);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(8);CALL(M(K(9)+11),2,108);stuck();}v2=M(s[5]+7);v1=M(K(54)+11);r->x[0]=s[10];r->x[1]=v2;r->x[2]=K(55);r->x[3]=v1;CALL(M(K(56)+11),4,109);v2=r->x[0];if(v2!=N){goto l249;}goto l250;
l249:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(8);CALL(M(K(9)+11),2,110);stuck();}s[5]=M(s[5]-1);v2=(s[5]&15)<<1;c=v2==(u)6ull;if(c){goto l251;}goto l252;
l251:;v2=M(s[5]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l253;}goto l254;
l253:;v2=M(s[5]+((i)(u)266ull>>1));v2=v2;goto l255;
l254:;r->x[0]=s[5];CALL(M(K(57)+11),1,111);v2=r->x[0];v2=v2;goto l255;
l255:;v2=v2;goto l256;
l252:;r->x[0]=s[5];CALL(M(K(57)+11),1,112);v2=r->x[0];v2=v2;goto l256;
l256:;{u t0=v2,t1=s[2];s[5]=t0;s[14]=t1;}goto l257;
l258:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,113);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(8);CALL(M(K(9)+11),2,114);stuck();}v2=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(8);CALL(M(K(9)+11),2,115);stuck();}s[11]=M(s[5]+7);v1=M(K(54)+11);r->x[0]=v2;r->x[1]=s[14];r->x[2]=K(55);r->x[3]=v1;CALL(M(K(58)+11),4,116);v2=r->x[0];{u t0=s[11],t1=v2;s[5]=t0;s[14]=t1;}goto l257;
l257:;if(s[5]!=N){goto l259;}goto l260;
l260:;goto l261;
l259:;goto l258;
l261:;v2=s[14];goto l262;
l250:;v2=s[2];goto l262;
l262:;{u t0=s[6],t1=v2;s[3]=t0;s[2]=t1;}goto l247;
l247:;if(s[3]!=N){goto l263;}goto l264;
l264:;goto l265;
l263:;goto l248;
l265:;l266:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(44)+11),1,117);goto l266;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(59);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;l267:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(44)+11),1,118);goto l267;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(60);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;v2=(s[10]&15)<<1;c=v2==(u)6ull;if(c){goto l268;}goto l269;
l268:;v2=M(s[10]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l270;}goto l271;
l270:;v2=M(s[10]+((i)(u)74ull>>1));v2=v2;goto l272;
l271:;r->x[0]=s[10];CALL(M(K(61)+11),1,119);v2=r->x[0];v2=v2;goto l272;
l272:;v2=v2;goto l273;
l269:;r->x[0]=s[10];CALL(M(K(61)+11),1,120);v2=r->x[0];v2=v2;goto l273;
l273:;s[5]=v2;goto l274;
l275:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,121);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(8);CALL(M(K(9)+11),2,122);stuck();}s[14]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(8);CALL(M(K(9)+11),2,123);stuck();}s[11]=M(s[5]+7);v2=(s[14]&15)<<1;c=v2==(u)6ull;if(c){goto l276;}goto l277;
l276:;v2=M(s[14]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l278;}goto l279;
l278:;v2=M(s[14]+((i)(u)266ull>>1));v2=v2;goto l280;
l279:;r->x[0]=s[14];CALL(M(K(57)+11),1,124);v2=r->x[0];v2=v2;goto l280;
l280:;v2=v2;goto l281;
l277:;r->x[0]=s[14];CALL(M(K(57)+11),1,125);v2=r->x[0];v2=v2;goto l281;
l281:;s[13]=v2;goto l282;
l283:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,126);}if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(8);CALL(M(K(9)+11),2,127);stuck();}v2=M(s[13]-1);if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(8);CALL(M(K(9)+11),2,128);stuck();}s[4]=M(s[13]+7);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(62);CALL(M(K(9)+11),2,129);stuck();}}r->x[0]=v2;CALL(r->f,1,130);s[13]=s[4];goto l282;
l282:;if(s[13]!=N){goto l284;}goto l285;
l285:;goto l286;
l284:;goto l283;
l286:;v2=(s[14]&15)<<1;c=v2==(u)6ull;if(c){goto l287;}goto l288;
l287:;v2=M(s[14]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l289;}goto l290;
l289:;v2=M(s[14]+((i)(u)26ull>>1));v2=v2;goto l291;
l290:;r->x[0]=s[14];CALL(M(K(63)+11),1,131);v2=r->x[0];v2=v2;goto l291;
l291:;v2=v2;goto l292;
l288:;r->x[0]=s[14];CALL(M(K(63)+11),1,132);v2=r->x[0];v2=v2;goto l292;
l292:;s[14]=v2;goto l293;
l294:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,133);}if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(8);CALL(M(K(9)+11),2,134);stuck();}v2=M(s[14]-1);if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(8);CALL(M(K(9)+11),2,135);stuck();}s[13]=M(s[14]+7);r->x[0]=v2;r->x[1]=s[10];CALL(M(K(64)+11),2,136);v2=r->x[0];r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(62);CALL(M(K(9)+11),2,137);stuck();}}r->x[0]=v2;CALL(r->f,1,138);s[14]=s[13];goto l293;
l293:;if(s[14]!=N){goto l295;}goto l296;
l296:;goto l297;
l295:;goto l294;
l297:;s[5]=s[11];goto l274;
l274:;if(s[5]!=N){goto l298;}goto l299;
l299:;goto l300;
l298:;goto l275;
l300:;c=(s[8]&15)==1;if(c){goto l301;}goto l302;
l301:;r->x[0]=s[3];r->x[1]=s[8];CALL(M(K(65)+11),2,139);goto l303;
l302:;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(62);CALL(M(K(9)+11),2,140);stuck();}}r->x[0]=s[8];CALL(r->f,1,141);goto l303;
l303:;v2=(s[10]&15)<<1;c=v2==(u)6ull;if(c){goto l304;}goto l305;
l304:;v2=M(s[10]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l306;}goto l307;
l306:;v2=M(s[10]+((i)(u)138ull>>1));v2=v2;goto l308;
l307:;r->x[0]=s[10];CALL(M(K(66)+11),1,142);v2=r->x[0];v2=v2;goto l308;
l308:;v2=v2;goto l309;
l305:;r->x[0]=s[10];CALL(M(K(66)+11),1,143);v2=r->x[0];v2=v2;goto l309;
l309:;r->x[0]=s[3];r->x[1]=v2;CALL(M(K(65)+11),2,144);v2=(s[10]&15)<<1;c=v2==(u)6ull;if(c){goto l310;}goto l311;
l310:;v2=M(s[10]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l312;}goto l313;
l312:;v2=M(s[10]+((i)(u)42ull>>1));v2=v2;goto l314;
l313:;r->x[0]=s[10];CALL(M(K(11)+11),1,145);v2=r->x[0];v2=v2;goto l314;
l314:;v2=v2;goto l315;
l311:;r->x[0]=s[10];CALL(M(K(11)+11),1,146);v2=r->x[0];v2=v2;goto l315;
l315:;r->x[0]=v2;CALL(M(K(67)+11),1,147);v2=r->x[0];s[10]=v2;goto l316;
l317:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,148);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(8);CALL(M(K(9)+11),2,149);stuck();}s[8]=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(8);CALL(M(K(9)+11),2,150);stuck();}s[13]=M(s[10]+7);r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(62);CALL(M(K(9)+11),2,151);stuck();}}r->x[0]=s[8];CALL(r->f,1,152);r->x[0]=s[8];CALL(M(K(68)+11),1,153);v2=r->x[0];c=v2==K(69);if(c){goto l318;}goto l319;
l318:;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l320;}goto l321;
l320:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l322;}goto l323;
l322:;v2=M(s[8]+((i)(u)42ull>>1));v2=v2;goto l324;
l323:;r->x[0]=s[8];CALL(M(K(70)+11),1,154);v2=r->x[0];v2=v2;goto l324;
l324:;v2=v2;goto l325;
l321:;r->x[0]=s[8];CALL(M(K(70)+11),1,155);v2=r->x[0];v2=v2;goto l325;
l325:;r->x[0]=s[3];r->x[1]=v2;CALL(M(K(65)+11),2,156);goto l326;
l319:;goto l326;
l326:;if(s[2]!=N){goto l327;}goto l328;
l327:;v2=M(s[1]-1);{u t0=s[2],t1=v2;s[14]=t0;s[11]=t1;}goto l329;
l330:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,157);}if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(8);CALL(M(K(9)+11),2,158);stuck();}s[5]=M(s[14]-1);if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(8);CALL(M(K(9)+11),2,159);stuck();}s[4]=M(s[14]+7);v2=(s[5]&15)<<1;c=v2==(u)6ull;if(c){goto l331;}goto l332;
l331:;v2=M(s[5]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l333;}goto l334;
l333:;v2=M(s[5]+((i)(u)298ull>>1));v2=v2;goto l335;
l334:;r->x[0]=s[5];CALL(M(K(43)+11),1,160);v2=r->x[0];v2=v2;goto l335;
l335:;v2=v2;goto l336;
l332:;r->x[0]=s[5];CALL(M(K(43)+11),1,161);v2=r->x[0];v2=v2;goto l336;
l336:;if(v2!=N){goto l337;}goto l338;
l337:;v2=M(s[1]-1);v1=M(K(54)+11);r->x[0]=s[5];r->x[1]=v2;r->x[2]=K(55);r->x[3]=v1;CALL(M(K(56)+11),4,162);v2=r->x[0];if(v2!=N){goto l338;}goto l339;
l338:;v2=s[11];goto l340;
l339:;v2=(s[5]&15)<<1;c=v2==(u)6ull;if(c){goto l341;}goto l342;
l341:;v2=M(s[5]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l343;}goto l344;
l343:;v2=M(s[5]+((i)(u)314ull>>1));v2=v2;goto l345;
l344:;r->x[0]=s[5];CALL(M(K(37)+11),1,163);v2=r->x[0];v2=v2;goto l345;
l345:;s[12]=v2;goto l346;
l342:;r->x[0]=s[5];CALL(M(K(37)+11),1,164);v2=r->x[0];s[12]=v2;goto l346;
l346:;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l347;}goto l348;
l347:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l349;}goto l350;
l349:;v2=M(s[8]+((i)(u)250ull>>1));v2=v2;goto l351;
l350:;r->x[0]=s[8];CALL(M(K(71)+11),1,165);v2=r->x[0];v2=v2;goto l351;
l351:;s[17]=v2;goto l352;
l348:;r->x[0]=s[8];CALL(M(K(71)+11),1,166);v2=r->x[0];s[17]=v2;goto l352;
l352:;v2=(s[5]&15)<<1;c=v2==(u)6ull;if(c){goto l353;}goto l354;
l353:;v2=M(s[5]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l355;}goto l356;
l355:;v2=M(s[5]+((i)(u)330ull>>1));v2=v2;goto l357;
l356:;r->x[0]=s[5];CALL(M(K(41)+11),1,167);v2=r->x[0];v2=v2;goto l357;
l357:;v2=v2;goto l358;
l354:;r->x[0]=s[5];CALL(M(K(41)+11),1,168);v2=r->x[0];v2=v2;goto l358;
l358:;r->x[0]=s[12];r->x[1]=s[17];r->x[2]=v2;CALL(M(K(36)+11),3,169);v2=r->x[0];if(v2!=N){goto l359;}goto l360;
l359:;goto l361;
l360:;r->x[0]=K(72);CALL(M(K(73)+11),1,170);goto l361;
l361:;l362:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(44)+11),1,171);goto l362;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[5];((u*)x)[1]=s[11];v2=x+1;v2=v2;goto l340;
l340:;{u t0=s[4],t1=v2;s[14]=t0;s[11]=t1;}goto l329;
l329:;if(s[14]!=N){goto l363;}goto l364;
l364:;goto l365;
l363:;goto l330;
l365:;v2=s[11];goto l366;
l328:;v2=M(s[1]-1);v2=v2;goto l366;
l366:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l367;}goto l368;
l367:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(15);if(c){goto l369;}goto l368;
l369:;STORE(v2,s[8]+((i)(u)346ull>>1));goto l370;
l368:;r->x[0]=v2;r->x[1]=s[8];CALL(M(K(74)+11),2,172);goto l370;
l370:;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l371;}goto l372;
l371:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l373;}goto l374;
l373:;v2=M(s[8]+((i)(u)26ull>>1));v2=v2;goto l375;
l374:;r->x[0]=s[8];CALL(M(K(16)+11),1,173);v2=r->x[0];v2=v2;goto l375;
l375:;v2=v2;goto l376;
l372:;r->x[0]=s[8];CALL(M(K(16)+11),1,174);v2=r->x[0];v2=v2;goto l376;
l376:;c=v2==K(75);if(c){goto l377;}goto l378;
l377:;goto l379;
l378:;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l380;}goto l381;
l380:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l382;}goto l383;
l382:;v2=M(s[8]+((i)(u)42ull>>1));v2=v2;goto l384;
l383:;r->x[0]=s[8];CALL(M(K(70)+11),1,175);v2=r->x[0];v2=v2;goto l384;
l384:;v2=v2;goto l385;
l381:;r->x[0]=s[8];CALL(M(K(70)+11),1,176);v2=r->x[0];v2=v2;goto l385;
l385:;r->x[0]=s[3];r->x[1]=v2;CALL(M(K(65)+11),2,177);goto l379;
l379:;s[10]=s[13];goto l316;
l316:;if(s[10]!=N){goto l386;}goto l387;
l387:;goto l388;
l386:;goto l317;
l388:;s[0]=s[7];goto l238;
l238:;if(s[0]!=N){goto l389;}goto l390;
l390:;goto l391;
l389:;goto l239;
l391:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(76)+11),2,178);stuck();}stuck();}
u f16995(run*r,u at){enum{base=16995};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+33);v1=M(v1-1);v2=M(K(1)+11);r->x[0]=s[1];r->x[1]=v1;r->x[2]=K(2);r->x[3]=v2;CALL(M(K(3)+11),4,2);v1=r->x[0];if(v1!=N){goto l1;}goto l3;
l1:;r->x[0]=N;r->n=1;RETURN;
l3:;v1=M(s[0]+33);v1=M(v1-1);l4:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(4)+11),1,3);v1=s[2];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;v1=M(s[0]+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f17000(run*r,u at){enum{base=17000};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);v2=M(K(0)+11);r->x[0]=s[1];r->x[1]=v1;r->x[2]=K(1);r->x[3]=v2;CALL(M(K(2)+11),4,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);v1=M(v1-1);v2=M(K(0)+11);r->x[0]=s[1];r->x[1]=v1;r->x[2]=K(1);r->x[3]=v2;CALL(M(K(3)+11),4,2);v1=r->x[0];v2=M(s[0]+33);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f17004(run*r,u at){enum{base=17004};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17007(run*r,u at){enum{base=17007};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17010(run*r,u at){enum{base=17010};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17013(run*r,u at){enum{base=17013};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17016(run*r,u at){enum{base=17016};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17019(run*r,u at){enum{base=17019};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17022(run*r,u at){enum{base=17022};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17025(run*r,u at){enum{base=17025};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17028(run*r,u at){enum{base=17028};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17031(run*r,u at){enum{base=17031};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17034(run*r,u at){enum{base=17034};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17037(run*r,u at){enum{base=17037};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17040(run*r,u at){enum{base=17040};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17043(run*r,u at){enum{base=17043};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17046(run*r,u at){enum{base=17046};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f17048(run*r,u at){enum{base=17048};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f17050(run*r,u at){enum{base=17050};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=7)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];s[5]=r->x[5];s[6]=r->x[6];r->x[0]=K(0);r->x[1]=(u)14ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(s[4],v1+((i)(u)90ull>>1));STORE(s[5],v1+((i)(u)106ull>>1));STORE(s[6],v1+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f17053(run*r,u at){enum{base=17053};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v2=M(K(2)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(3);r->x[3]=v2;CALL(M(K(4)+11),4,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v2=x;{u a=v2,b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,4);x=r->x[0];}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,6);stuck();}}v1=x;l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(7)+11),1,7);v1=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v1;v2=x+1;{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,8);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);x=r->x[0];}}v1=x;{u y=K(5),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,12);stuck();}stuck();}
u f17066(run*r,u at){enum{base=17066};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=(u)9223372036854775808ull;r->x[1]=s[0];r->x[2]=(u)9223372036854775806ull;CALL(M(K(1)+11),3,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;{u a=s[0],b=(u)4ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;c=(s[0]&255)==9;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(4)+11),2,5);v1=r->x[0];{u a=(u)18ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l5:;r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,7);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=s[0];CALL(M(K(8)+11),1,8);v1=r->x[0];{u a=v1,b=(u)8589934590ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)64ull;CALL(M(K(4)+11),2,10);v1=r->x[0];{u a=(u)50ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f17079(run*r,u at){enum{base=17079};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=v1>>32<<1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f17081(run*r,u at){enum{base=17081};u v1,v2,v3,v4,v5;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v2=v2;goto l2;}goto bad;
l1:;v2=N;goto l2;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[1]=x;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}s[2]=x;if(v2!=N){goto l3;}goto l4;
l3:;v2=v2;goto l5;
l4:;v2=(u)0ull;goto l5;
l5:;{u t0=(u)0ull,t1=N;v3=t0;s[5]=t1;}goto l6;
l7:;if(r->sp<BLOCK(1)){s[4]=v3;s[3]=v2;s[0]=v1;CALL(M(K(3)+11),0,3);v3=s[4];v2=s[3];v1=s[0];}l8:x=r->room+16;if(x>BLOCK(2)){s[4]=v3;s[3]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,4);v3=s[4];v2=s[3];v1=s[0];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=s[5];v4=x+1;{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[6]=v4;s[3]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);v4=s[6];v2=s[3];v1=s[0];x=r->x[0];}}v5=x;{u t0=v5,t1=v4;v3=t0;s[5]=t1;}goto l6;
l6:;{u a=v3,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[4]=v3;s[3]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);v3=s[4];v2=s[3];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;goto l11;
l9:;goto l7;
l11:;{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,7);stuck();}}s[3]=x;{u t0=v1,t1=N;s[0]=t0;s[4]=t1;}goto l12;
l13:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,8);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}s[6]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,10);stuck();}s[7]=M(s[0]+7);v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l14;}goto l15;
l14:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l16;}goto l17;
l16:;v1=M(s[6]+((i)(u)298ull>>1));v1=v1;goto l18;
l17:;r->x[0]=s[6];CALL(M(K(11)+11),1,11);v1=r->x[0];v1=v1;goto l18;
l18:;v1=v1;goto l19;
l15:;r->x[0]=s[6];CALL(M(K(11)+11),1,12);v1=r->x[0];v1=v1;goto l19;
l19:;if(v1!=N){goto l20;}goto l21;
l20:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l22;}goto l23;
l22:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l24;}goto l25;
l24:;v1=M(s[6]+((i)(u)298ull>>1));v1=v1;goto l26;
l25:;r->x[0]=s[6];CALL(M(K(11)+11),1,13);v1=r->x[0];v1=v1;goto l26;
l26:;v1=v1;goto l27;
l23:;r->x[0]=s[6];CALL(M(K(11)+11),1,14);v1=r->x[0];v1=v1;goto l27;
l27:;l28:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(4)+11),1,15);v1=s[6];goto l28;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[4];v2=x+1;v1=v2;goto l29;
l21:;v1=s[4];goto l29;
l29:;{u t0=s[7],t1=v1;s[0]=t0;s[4]=t1;}goto l12;
l12:;if(s[0]!=N){goto l30;}goto l31;
l31:;goto l32;
l30:;goto l13;
l32:;r->x[0]=s[5];r->x[1]=s[3];r->x[2]=s[4];CALL(M(K(12)+11),3,16);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=v1;CALL(M(K(13)+11),3,17);v1=r->x[0];{u y=K(14);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,18);stuck();}}v2=x;l33:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[1]=v1;r->x[0]=32;CALL(M(K(4)+11),1,19);v2=s[2];v1=s[1];goto l33;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(14),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,20);stuck();}stuck();}
u f17102(run*r,u at){enum{base=17102};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];s[1]=M(K(0)+11);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f17106(run*r,u at){enum{base=17106};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];s[1]=K(0);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(3)+11),2,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,5);v1=r->x[0];v1=v1;goto l14;
l14:;s[1]=v1;goto l15;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,6);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}s[2]=M(s[1]+7);v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l17;}goto l18;
l17:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l19;}goto l18;
l19:;STORE(N,v1+((i)(u)154ull>>1));goto l20;
l18:;r->x[0]=N;r->x[1]=v1;CALL(M(K(8)+11),2,9);goto l20;
l20:;s[1]=s[2];goto l15;
l15:;if(s[1]!=N){goto l21;}goto l22;
l22:;goto l23;
l21:;goto l16;
l23:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l26;}goto l27;
l26:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l28;
l27:;r->x[0]=s[0];CALL(M(K(9)+11),1,10);v1=r->x[0];v1=v1;goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[0];CALL(M(K(9)+11),1,11);v1=r->x[0];v1=v1;goto l29;
l29:;r->x[0]=v1;CALL(M(K(5)+11),1,12);s[1]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l30;}goto l31;
l30:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l32;}goto l33;
l32:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l34;
l33:;r->x[0]=s[0];CALL(M(K(9)+11),1,13);v1=r->x[0];v1=v1;goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[0];CALL(M(K(9)+11),1,14);v1=r->x[0];v1=v1;goto l35;
l35:;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l36;}goto l37;
l36:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l38;}goto l37;
l38:;STORE((u)0ull,v1+((i)(u)154ull>>1));goto l39;
l37:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(8)+11),2,15);goto l39;
l39:;v1=s[1];goto l40;
l40:;if(r->sp<BLOCK(1)){s[1]=v1;CALL(M(K(4)+11),0,16);v1=s[1];}if(v1!=N){goto l41;}goto l42;
l42:;r->x[0]=N;r->n=1;RETURN;
l41:;goto l43;
l43:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,17);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,18);stuck();}s[1]=M(v1+7);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l44;}goto l45;
l44:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l46;}goto l47;
l46:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l48;
l47:;r->x[0]=s[0];CALL(M(K(10)+11),1,19);v1=r->x[0];v1=v1;goto l48;
l48:;s[2]=v1;goto l49;
l45:;r->x[0]=s[0];CALL(M(K(10)+11),1,20);v1=r->x[0];s[2]=v1;goto l49;
l49:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l50;}goto l51;
l50:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l52;}goto l53;
l52:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l54;
l53:;r->x[0]=s[0];CALL(M(K(11)+11),1,21);v1=r->x[0];v1=v1;goto l54;
l54:;v1=v1;goto l55;
l51:;r->x[0]=s[0];CALL(M(K(11)+11),1,22);v1=r->x[0];v1=v1;goto l55;
l55:;{u t0=v1,t1=s[2];s[2]=t0;s[3]=t1;}goto l56;
l57:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,23);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(5);CALL(M(K(6)+11),2,24);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(5);CALL(M(K(6)+11),2,25);stuck();}s[4]=M(s[2]+7);r->x[0]=v1;r->x[1]=s[3];CALL(M(K(12)+11),2,26);v1=r->x[0];{u t0=s[4],t1=v1;s[2]=t0;s[3]=t1;}goto l56;
l56:;if(s[2]!=N){goto l58;}goto l59;
l59:;goto l60;
l58:;goto l57;
l60:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l61;}goto l62;
l61:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l63;}goto l64;
l63:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l65;
l64:;r->x[0]=s[0];CALL(M(K(13)+11),1,27);v1=r->x[0];v1=v1;goto l65;
l65:;v1=v1;goto l66;
l62:;r->x[0]=s[0];CALL(M(K(13)+11),1,28);v1=r->x[0];v1=v1;goto l66;
l66:;{u t0=v1,t1=s[1];s[1]=t0;s[0]=t1;}goto l67;
l68:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,29);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,30);stuck();}s[4]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,31);stuck();}s[2]=M(s[1]+7);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l69;}goto l70;
l69:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l71;}goto l72;
l71:;v1=M(s[4]+((i)(u)154ull>>1));v1=v1;goto l73;
l72:;r->x[0]=s[4];CALL(M(K(10)+11),1,32);v1=r->x[0];v1=v1;goto l73;
l73:;v1=v1;goto l74;
l70:;r->x[0]=s[4];CALL(M(K(10)+11),1,33);v1=r->x[0];v1=v1;goto l74;
l74:;if(v1!=N){goto l75;}goto l76;
l75:;v1=s[0];goto l77;
l76:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l78;}goto l79;
l78:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l80;}goto l79;
l80:;STORE(s[3],s[4]+((i)(u)154ull>>1));goto l81;
l79:;r->x[0]=s[3];r->x[1]=s[4];CALL(M(K(8)+11),2,34);goto l81;
l81:;l82:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(14)+11),1,35);goto l82;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=s[0];v1=x+1;v1=v1;goto l77;
l77:;{u t0=s[2],t1=v1;s[1]=t0;s[0]=t1;}goto l67;
l67:;if(s[1]!=N){goto l83;}goto l84;
l84:;goto l85;
l83:;goto l68;
l85:;v1=s[0];goto l40;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,36);stuck();}stuck();}
u f17143(run*r,u at){enum{base=17143};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;v2=M(K(2)+11);v3=M(K(3)+11);r->x[0]=K(4);r->x[1]=v1;r->x[2]=K(5);r->x[3]=v2;r->x[4]=K(6);r->x[5]=v3;JUMP(M(K(7)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f17147(run*r,u at){enum{base=17147};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;c=v1==K(2);if(c){goto l7;}goto l8;
l7:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
l8:;c=v1==K(4);if(c){goto l9;}goto l10;
l9:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l16;
l16:;{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=(u)0ull;r->x[1]=v1;JUMP(M(K(7)+11),2);
l10:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f17155(run*r,u at){enum{base=17155};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=(u)2097150ull;CALL(M(K(0)+11),2,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=(u)4094ull;CALL(M(K(0)+11),2,2);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)40ull;CALL(M(K(1)+11),2,3);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f17161(run*r,u at){enum{base=17161};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;l2:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l8;
l8:;{u t0=v1,t1=N;s[0]=t0;s[3]=t1;}goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,5);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[4]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}s[5]=M(s[0]+7);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l13;}goto l14;
l13:;v1=M(s[4]+((i)(u)26ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[4];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[4];CALL(M(K(8)+11),1,9);v1=r->x[0];v1=v1;goto l16;
l16:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(9)+11),2,10);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l19;}goto l20;
l19:;v1=M(s[4]+((i)(u)42ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[4];CALL(M(K(10)+11),1,11);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[4];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l22;
l22:;{u t0=v1,t1=s[3];s[4]=t0;s[6]=t1;}goto l23;
l24:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,13);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,14);stuck();}s[7]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,15);stuck();}s[8]=M(s[4]+7);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(6)+11),2,16);stuck();}}r->x[0]=s[7];CALL(r->f,1,17);v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l27;}goto l28;
l27:;v1=M(s[7]+((i)(u)26ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[7];CALL(M(K(13)+11),1,18);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[7];CALL(M(K(13)+11),1,19);v1=r->x[0];v1=v1;goto l30;
l30:;c=v1==K(14);if(c){goto l31;}goto l32;
l31:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l35;}goto l36;
l35:;v1=M(s[7]+((i)(u)58ull>>1));v1=v1;goto l37;
l36:;r->x[0]=s[7];CALL(M(K(15)+11),1,20);v1=r->x[0];v1=v1;goto l37;
l37:;s[9]=v1;goto l38;
l34:;r->x[0]=s[7];CALL(M(K(15)+11),1,21);v1=r->x[0];s[9]=v1;goto l38;
l38:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l39;}goto l40;
l39:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(16);if(c){goto l41;}goto l42;
l41:;v1=M(s[9]+((i)(u)26ull>>1));v1=v1;goto l43;
l42:;r->x[0]=s[9];CALL(M(K(17)+11),1,22);v1=r->x[0];v1=v1;goto l43;
l43:;v1=v1;goto l44;
l40:;r->x[0]=s[9];CALL(M(K(17)+11),1,23);v1=r->x[0];v1=v1;goto l44;
l44:;if(v1!=N){goto l45;}goto l32;
l45:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l46;}goto l47;
l46:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l48;}goto l49;
l48:;v1=M(s[7]+((i)(u)58ull>>1));v1=v1;goto l50;
l49:;r->x[0]=s[7];CALL(M(K(15)+11),1,24);v1=r->x[0];v1=v1;goto l50;
l50:;s[9]=v1;goto l51;
l47:;r->x[0]=s[7];CALL(M(K(15)+11),1,25);v1=r->x[0];s[9]=v1;goto l51;
l51:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l52;}goto l53;
l52:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(16);if(c){goto l54;}goto l55;
l54:;v1=M(s[9]+((i)(u)26ull>>1));v1=v1;goto l56;
l55:;r->x[0]=s[9];CALL(M(K(17)+11),1,26);v1=r->x[0];v1=v1;goto l56;
l56:;v1=v1;goto l57;
l53:;r->x[0]=s[9];CALL(M(K(17)+11),1,27);v1=r->x[0];v1=v1;goto l57;
l57:;r->x[0]=v1;CALL(M(K(18)+11),1,28);v1=r->x[0];if(v1!=N){goto l58;}goto l32;
l58:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l59;}goto l60;
l59:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l61;}goto l62;
l61:;v1=M(s[7]+((i)(u)58ull>>1));v1=v1;goto l63;
l62:;r->x[0]=s[7];CALL(M(K(15)+11),1,29);v1=r->x[0];v1=v1;goto l63;
l63:;v1=v1;goto l64;
l60:;r->x[0]=s[7];CALL(M(K(15)+11),1,30);v1=r->x[0];v1=v1;goto l64;
l64:;v2=M(K(19)+11);r->x[0]=v1;r->x[1]=s[6];r->x[2]=K(20);r->x[3]=v2;CALL(M(K(21)+11),4,31);s[9]=r->x[0];if(s[9]!=N){goto l65;}goto l66;
l65:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(5);CALL(M(K(6)+11),2,32);stuck();}s[10]=M(s[9]+7);v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l67;}goto l68;
l67:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l69;}goto l70;
l69:;v1=M(s[7]+((i)(u)250ull>>1));v1=v1;goto l71;
l70:;r->x[0]=s[7];CALL(M(K(22)+11),1,33);v1=r->x[0];v1=v1;goto l71;
l71:;v1=v1;goto l72;
l68:;r->x[0]=s[7];CALL(M(K(22)+11),1,34);v1=r->x[0];v1=v1;goto l72;
l72:;r->x[0]=s[10];r->x[1]=v1;CALL(M(K(23)+11),2,35);v1=r->x[0];if((s[9]&15)!=1||s[9]==N){r->x[0]=s[9];r->x[1]=K(24);CALL(M(K(6)+11),2,36);stuck();}STORE(v1,s[9]+7);(void)(s[9]);v2=s[6];goto l73;
l66:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l74;}goto l75;
l74:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l76;}goto l77;
l76:;v1=M(s[7]+((i)(u)58ull>>1));v1=v1;goto l78;
l77:;r->x[0]=s[7];CALL(M(K(15)+11),1,37);v1=r->x[0];v1=v1;goto l78;
l78:;s[9]=v1;goto l79;
l75:;r->x[0]=s[7];CALL(M(K(15)+11),1,38);v1=r->x[0];s[9]=v1;goto l79;
l79:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l80;}goto l81;
l80:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l82;}goto l83;
l82:;v1=M(s[7]+((i)(u)250ull>>1));v1=v1;goto l84;
l83:;r->x[0]=s[7];CALL(M(K(22)+11),1,39);v1=r->x[0];v1=v1;goto l84;
l84:;v1=v1;goto l85;
l81:;r->x[0]=s[7];CALL(M(K(22)+11),1,40);v1=r->x[0];v1=v1;goto l85;
l85:;l86:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(0)+11),1,41);v1=s[7];goto l86;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[9];((u*)x)[1]=v1;v2=x+1;l87:x=r->room+16;if(x>BLOCK(2)){s[10]=v2;r->x[0]=32;CALL(M(K(0)+11),1,42);v2=s[10];goto l87;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[6];v1=x+1;v2=v1;goto l73;
l73:;v2=v2;goto l88;
l32:;v2=s[6];goto l88;
l88:;{u t0=s[8],t1=v2;s[4]=t0;s[6]=t1;}goto l23;
l23:;if(s[4]!=N){goto l89;}goto l90;
l90:;goto l91;
l89:;goto l24;
l91:;{u t0=s[5],t1=s[6];s[0]=t0;s[3]=t1;}goto l9;
l9:;if(s[0]!=N){goto l92;}goto l93;
l93:;goto l94;
l92:;goto l10;
l94:;s[8]=s[3];goto l95;
l96:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,43);}if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(5);CALL(M(K(6)+11),2,44);stuck();}s[6]=M(s[8]-1);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(5);CALL(M(K(6)+11),2,45);stuck();}s[5]=M(s[8]+7);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(5);CALL(M(K(6)+11),2,46);stuck();}s[3]=M(s[6]-1);v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l97;}goto l98;
l97:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(16);if(c){goto l99;}goto l100;
l99:;v2=M(s[3]+((i)(u)26ull>>1));v2=v2;goto l101;
l100:;r->x[0]=s[3];CALL(M(K(17)+11),1,47);v2=r->x[0];v2=v2;goto l101;
l101:;s[3]=v2;goto l102;
l98:;r->x[0]=s[3];CALL(M(K(17)+11),1,48);v2=r->x[0];s[3]=v2;goto l102;
l102:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(5);CALL(M(K(6)+11),2,49);stuck();}s[2]=M(s[6]-1);v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l103;}goto l104;
l103:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(16);if(c){goto l105;}goto l106;
l105:;v2=M(s[2]+((i)(u)218ull>>1));v2=v2;goto l107;
l106:;r->x[0]=s[2];CALL(M(K(25)+11),1,50);v2=r->x[0];v2=v2;goto l107;
l107:;v2=v2;goto l108;
l104:;r->x[0]=s[2];CALL(M(K(25)+11),1,51);v2=r->x[0];v2=v2;goto l108;
l108:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(5);CALL(M(K(6)+11),2,52);stuck();}v1=M(s[6]+7);r->x[0]=s[3];r->x[1]=v2;r->x[2]=v1;r->x[3]=(u)9223372036854775806ull;CALL(M(K(5)+11),4,53);v2=r->x[0];v1=M(s[1]-1);l109:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(0)+11),1,54);v1=s[6];v2=s[3];goto l109;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[1]-1);s[8]=s[5];goto l95;
l95:;if(s[8]!=N){goto l110;}goto l111;
l111:;goto l112;
l110:;goto l96;
l112:;v1=M(s[1]-1);if(v1!=N){goto l113;}goto l114;
l113:;s[6]=M(K(26)+11);v1=M(s[1]-1);v2=K(27);r->x[0]=v1;r->x[1]=v2;CALL(M(K(28)+11),2,55);v1=r->x[0];x=v1;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(6)+11),2,56);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(29)+11),0,57);stuck();}CALL(r->f0,r->n,58);v1=r->x[0];r->x[0]=v1;r->x[1]=K(30);JUMP(M(K(31)+11),2);
l114:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(32)+11),2,59);stuck();}stuck();}
u f17221(run*r,u at){enum{base=17221};u v1,v2,v3;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)266ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)298ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l8;
l15:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)266ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[1];CALL(M(K(1)+11),1,5);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[1];CALL(M(K(1)+11),1,6);v1=r->x[0];v1=v1;goto l21;
l21:;s[2]=v1;goto l22;
l23:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,7);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,8);stuck();}s[3]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,9);stuck();}s[4]=M(s[2]+7);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l26;}goto l27;
l26:;v1=M(s[1]+((i)(u)298ull>>1));v1=v1;goto l28;
l27:;r->x[0]=s[1];CALL(M(K(2)+11),1,10);v1=r->x[0];v1=v1;goto l28;
l28:;s[5]=v1;goto l29;
l25:;r->x[0]=s[1];CALL(M(K(2)+11),1,11);v1=r->x[0];s[5]=v1;goto l29;
l29:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l30;}goto l31;
l30:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l32;}goto l33;
l32:;v1=M(s[1]+((i)(u)314ull>>1));v1=v1;goto l34;
l33:;r->x[0]=s[1];CALL(M(K(6)+11),1,12);v1=r->x[0];v1=v1;goto l34;
l34:;s[6]=v1;goto l35;
l31:;r->x[0]=s[1];CALL(M(K(6)+11),1,13);v1=r->x[0];s[6]=v1;goto l35;
l35:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l36;}goto l37;
l36:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l38;}goto l39;
l38:;v1=M(s[1]+((i)(u)330ull>>1));v1=v1;goto l40;
l39:;r->x[0]=s[1];CALL(M(K(7)+11),1,14);v1=r->x[0];v1=v1;goto l40;
l40:;v1=v1;goto l41;
l37:;r->x[0]=s[1];CALL(M(K(7)+11),1,15);v1=r->x[0];v1=v1;goto l41;
l41:;r->x[0]=s[3];r->x[1]=s[5];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(4)+11),4,16);v1=r->x[0];v2=M(s[0]+33);v2=M(v2-1);l42:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;s[6]=v1;r->x[0]=32;CALL(M(K(8)+11),1,17);v2=s[3];v1=s[6];goto l42;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;v2=M(s[0]+33);STORE(v3,v2-1);s[2]=s[4];goto l22;
l22:;if(s[2]!=N){goto l43;}goto l44;
l44:;goto l45;
l43:;goto l23;
l45:;r->x[0]=N;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,18);stuck();}stuck();}
u f17240(run*r,u at){enum{base=17240};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v3=M(v3-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v4=M(v2+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v4=M(v4+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v4=M(v4-1);{u a=v3,b=v4;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,7);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;v3=(c?T:N);if(v3!=N){goto l1;}goto l2;
l1:;r->x[0]=v3;r->n=1;RETURN;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v3=M(v3-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v4=M(v2+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v4=M(v4+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v4=M(v4-1);{u a=v3,b=v4;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,14);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v1=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v2=M(v2-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,19);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,20);stuck();}stuck();}
u f17261(run*r,u at){enum{base=17261};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;c=v1==K(2);v1=(c?T:N);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(1)+11),1,3);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];v1=v1;goto l14;
l14:;c=v1==K(3);if(c){goto l15;}goto l16;
l15:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l21;
l21:;s[2]=v1;goto l22;
l18:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];s[2]=v1;goto l22;
l22:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l25;}goto l26;
l25:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[1];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[1];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l28;
l28:;c=s[2]==v1;v1=(c?T:N);v1=v1;goto l29;
l16:;v1=N;goto l29;
l29:;if(v1!=N){goto l30;}goto l31;
l30:;r->x[0]=v1;r->n=1;RETURN;
l31:;{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,9);stuck();}}v1=x;if(v1!=N){goto l32;}goto l33;
l33:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l34;}goto l35;
l34:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l36;}goto l37;
l36:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[0];CALL(M(K(1)+11),1,10);v1=r->x[0];v1=v1;goto l38;
l38:;v1=v1;goto l39;
l35:;r->x[0]=s[0];CALL(M(K(1)+11),1,11);v1=r->x[0];v1=v1;goto l39;
l39:;c=v1==K(3);if(c){goto l40;}goto l41;
l40:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l44;}goto l45;
l44:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[0];CALL(M(K(4)+11),1,12);v1=r->x[0];v1=v1;goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[0];CALL(M(K(4)+11),1,13);v1=r->x[0];v1=v1;goto l47;
l47:;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,14);stuck();}}v2=x;v3=M(K(10)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(11);r->x[3]=v3;CALL(M(K(12)+11),4,15);v2=r->x[0];if(v2!=N){goto l48;}goto l41;
l48:;r->x[0]=N;r->n=1;RETURN;
l41:;r->x[0]=T;r->n=1;RETURN;
l32:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,16);stuck();}stuck();}
u f17278(run*r,u at){enum{base=17278};u v1,v2,v3,v4,v5;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v2=M(K(2)+11);v3=M(K(3)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(4);r->x[3]=v3;CALL(M(K(5)+11),4,2);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(6)+11),1,3);s[1]=r->x[0];{u a=(u)4ull,b=s[1];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,4);x=r->x[0];}}v2=x;{u a=(u)4ull,b=v2;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,5);x=r->x[0];}}v2=x;{u t0=s[0],t1=N,t2=v2,t3=N;s[2]=t0;s[3]=t1;s[4]=t2;s[5]=t3;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(9)+11),0,6);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,7);stuck();}s[6]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,8);stuck();}s[7]=M(s[2]+7);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(10);CALL(M(K(11)+11),2,9);stuck();}v2=M(s[6]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,10);stuck();}v2=M(v2+7);r->x[0]=v2;CALL(M(K(12)+11),1,11);v2=r->x[0];v1=M(K(2)+11);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,12);s[8]=r->x[0];v2=M(K(13)+11);r->x[0]=s[8];r->x[1]=s[5];r->x[2]=K(14);r->x[3]=v2;CALL(M(K(15)+11),4,13);v2=r->x[0];if(v2!=N){goto l3;}goto l4;
l3:;{u t0=v2,t1=s[5],t2=s[4];v2=t0;v1=t1;v3=t2;}goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(16)+11),1,14);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=s[4];s[9]=x+1;{u a=s[4],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,15);x=r->x[0];}}s[10]=x;r->x[0]=s[8];CALL(M(K(6)+11),1,16);v2=r->x[0];{u a=s[10],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,17);x=r->x[0];}}v2=x;l7:x=r->room+16;if(x>BLOCK(2)){s[10]=v2;r->x[0]=32;CALL(M(K(16)+11),1,18);v2=s[10];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[9];((u*)x)[1]=s[5];v1=x+1;{u t0=s[9],t1=v1,t2=v2;v2=t0;v1=t1;v3=t2;}goto l5;
l5:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(10);CALL(M(K(11)+11),2,19);stuck();}v4=M(s[6]-1);l8:x=r->room+16;if(x>BLOCK(2)){s[6]=v4;s[10]=v2;s[8]=v3;s[9]=v1;r->x[0]=32;CALL(M(K(16)+11),1,20);v4=s[6];v2=s[10];v3=s[8];v1=s[9];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v4;((u*)x)[1]=s[3];v5=x+1;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,21);stuck();}v4=M(v2+7);l9:x=r->room+16;if(x>BLOCK(2)){s[11]=v5;s[6]=v4;s[8]=v3;s[9]=v1;r->x[0]=32;CALL(M(K(16)+11),1,22);v5=s[11];v4=s[6];v3=s[8];v1=s[9];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v4;((u*)x)[1]=v5;v2=x+1;{u t0=s[7],t1=v2,t2=v3,t3=v1;s[2]=t0;s[3]=t1;s[4]=t2;s[5]=t3;}goto l1;
l1:;if(s[2]!=N){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l2;
l12:;{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,23);stuck();}}v4=x;r->x[0]=v4;r->x[1]=s[1];CALL(M(K(10)+11),2,24);s[6]=r->x[0];r->x[0]=s[3];CALL(M(K(18)+11),1,25);v4=r->x[0];r->x[0]=s[6];r->x[1]=v4;CALL(M(K(19)+11),2,26);s[6]=r->x[0];{u a=s[4],b=s[1];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,27);x=r->x[0];}}v4=x;r->x[0]=v4;r->x[1]=K(20);r->x[2]=K(21);r->x[3]=K(22);r->x[4]=(u)0ull;CALL(M(K(23)+11),5,28);s[1]=r->x[0];{u t0=s[6],t1=(u)0ull;v4=t0;s[4]=t1;}goto l13;
l14:;if(r->sp<BLOCK(1)){s[6]=v4;CALL(M(K(9)+11),0,29);v4=s[6];}if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(10);CALL(M(K(11)+11),2,30);stuck();}v1=M(v4-1);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(10);CALL(M(K(11)+11),2,31);stuck();}v3=M(v4+7);{u a=v1,b=s[1],d=s[4];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[3]=v3;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(24)+11),3,32);v3=s[3];x=r->x[0];}}{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,33);v3=s[3];x=r->x[0];}}v1=x;{u t0=v3,t1=v1;v4=t0;s[4]=t1;}goto l13;
l13:;if(v4!=N){goto l15;}goto l16;
l16:;goto l17;
l15:;goto l14;
l17:;r->x[0]=s[5];CALL(M(K(25)+11),1,34);v3=r->x[0];{u t0=v3,t1=s[4];s[4]=t0;s[3]=t1;}goto l18;
l19:;if(r->sp<BLOCK(1)){CALL(M(K(9)+11),0,35);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(10);CALL(M(K(11)+11),2,36);stuck();}s[5]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(10);CALL(M(K(11)+11),2,37);stuck();}s[6]=M(s[4]+7);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(10);CALL(M(K(11)+11),2,38);stuck();}v3=M(s[5]-1);r->x[0]=v3;CALL(M(K(6)+11),1,39);v3=r->x[0];{u a=v3,b=s[1],d=s[3];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(24)+11),3,40);x=r->x[0];}}{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,41);x=r->x[0];}}v3=x;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(10);CALL(M(K(11)+11),2,42);stuck();}v4=M(s[5]-1);{u t0=v4,t1=v3;v3=t0;v4=t1;}goto l20;
l21:;if(r->sp<BLOCK(1)){s[5]=v3;s[9]=v4;CALL(M(K(9)+11),0,43);v3=s[5];v4=s[9];}if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(10);CALL(M(K(11)+11),2,44);stuck();}v1=M(v3-1);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(10);CALL(M(K(11)+11),2,45);stuck();}v5=M(v3+7);{u a=v1,b=s[1],d=v4;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[9]=v4;s[7]=v5;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(24)+11),3,46);v4=s[9];v5=s[7];x=r->x[0];}}{u a=v4,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[7]=v5;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,47);v5=s[7];x=r->x[0];}}v1=x;{u t0=v5,t1=v1;v3=t0;v4=t1;}goto l20;
l20:;if(v3!=N){goto l22;}goto l23;
l23:;goto l24;
l22:;goto l21;
l24:;{u t0=s[6],t1=v4;s[4]=t0;s[3]=t1;}goto l18;
l18:;if(s[4]!=N){goto l25;}goto l26;
l26:;goto l27;
l25:;goto l19;
l27:;{u t0=s[0],t1=s[3];v5=t0;v4=t1;}goto l28;
l29:;if(r->sp<BLOCK(1)){s[7]=v5;s[9]=v4;CALL(M(K(9)+11),0,48);v5=s[7];v4=s[9];}if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(10);CALL(M(K(11)+11),2,49);stuck();}v3=M(v5-1);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(10);CALL(M(K(11)+11),2,50);stuck();}v1=M(v5+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(10);CALL(M(K(11)+11),2,51);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(10);CALL(M(K(11)+11),2,52);stuck();}v3=M(v3-1);{u a=v3,b=s[1],d=v4;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[9]=v4;s[6]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(24)+11),3,53);v4=s[9];v1=s[6];x=r->x[0];}}{u a=v4,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,54);v1=s[6];x=r->x[0];}}v3=x;{u t0=v1,t1=v3;v5=t0;v4=t1;}goto l28;
l28:;if(v5!=N){goto l30;}goto l31;
l31:;goto l32;
l30:;goto l29;
l32:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,55);stuck();}stuck();}
u f17334(run*r,u at){enum{base=17334};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=1)goto bad;s[6]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}s[8]=x;l1:x=M(K(3)+43);if(!x){s[7]=v1;r->x[0]=K(3);CALL(M(K(4)+11),1,3);v1=s[7];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v1=x;c=s[8]==v1;if(c){goto l2;}goto l3;
l3:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v1=x;c=v1==K(6);if(c){goto l4;}goto l2;
l2:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,6);stuck();}}CALL(r->f,0,7);UNBIND;RETURN;
l4:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,8);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(9)+11),1,9);l5:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(10)+11),1,10);goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[8];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[7]=x+7;s[1]=BLOCK(3);s[2]=s[7];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,11);stuck();}}CALL(r->f,0,12);if(r->n>8){s[0]=r->more;CALL(M(K(12)+11),9,13);}else{CALL(M(K(13)+11),r->n,14);}s[8]=r->x[0];CLOSE;r->f=s[7];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,15);stuck();}}CALL(r->f,0,16);UNBIND;r->x[0]=s[8];JUMP(M(K(14)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,17);stuck();}stuck();}
u f17352(run*r,u at){enum{base=17352};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f17354(run*r,u at){enum{base=17354};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=s[1];r->x[1]=K(3);r->x[2]=N;r->x[3]=N;r->x[4]=v1;r->x[5]=s[0];r->x[6]=N;JUMP(M(K(4)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f17360(run*r,u at){enum{base=17360};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17363(run*r,u at){enum{base=17363};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17366(run*r,u at){enum{base=17366};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17369(run*r,u at){enum{base=17369};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17372(run*r,u at){enum{base=17372};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17375(run*r,u at){enum{base=17375};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17378(run*r,u at){enum{base=17378};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17381(run*r,u at){enum{base=17381};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17384(run*r,u at){enum{base=17384};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f17386(run*r,u at){enum{base=17386};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f17388(run*r,u at){enum{base=17388};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);r->x[1]=(u)8ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f17391(run*r,u at){enum{base=17391};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)298ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;goto l15;
l14:;l16:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,5);goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[2]=x+1;l17:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(5)+11),1,6);goto l17;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l20;}goto l21;
l20:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[0];CALL(M(K(7)+11),1,7);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[0];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l23;
l23:;s[4]=v1;goto l24;
l25:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,9);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(9);CALL(M(K(10)+11),2,10);stuck();}s[5]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(9);CALL(M(K(10)+11),2,11);stuck();}s[6]=M(s[4]+7);v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l26;}goto l27;
l26:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l28;}goto l29;
l28:;v1=M(s[5]+((i)(u)26ull>>1));v1=v1;goto l30;
l29:;r->x[0]=s[5];CALL(M(K(11)+11),1,12);v1=r->x[0];v1=v1;goto l30;
l30:;v1=v1;goto l31;
l27:;r->x[0]=s[5];CALL(M(K(11)+11),1,13);v1=r->x[0];v1=v1;goto l31;
l31:;s[7]=v1;goto l32;
l33:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,14);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(9);CALL(M(K(10)+11),2,15);stuck();}s[8]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(9);CALL(M(K(10)+11),2,16);stuck();}s[9]=M(s[7]+7);v1=M(s[2]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,17);x=r->x[0];}}v1=x;STORE(v1,s[2]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,18);x=r->x[0];}}v1=x;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l34;}goto l35;
l34:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(14);if(c){goto l36;}goto l35;
l36:;STORE(v1,s[8]+((i)(u)250ull>>1));goto l37;
l35:;r->x[0]=v1;r->x[1]=s[8];CALL(M(K(15)+11),2,19);goto l37;
l37:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l38;}goto l39;
l38:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(14);if(c){goto l40;}goto l39;
l40:;STORE(s[5],s[8]+((i)(u)74ull>>1));goto l41;
l39:;r->x[0]=s[5];r->x[1]=s[8];CALL(M(K(16)+11),2,20);goto l41;
l41:;s[7]=s[9];goto l32;
l32:;if(s[7]!=N){goto l42;}goto l43;
l43:;goto l44;
l42:;goto l33;
l44:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l45;}goto l46;
l45:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l47;}goto l48;
l47:;v1=M(s[5]+((i)(u)42ull>>1));v1=v1;goto l49;
l48:;r->x[0]=s[5];CALL(M(K(17)+11),1,21);v1=r->x[0];v1=v1;goto l49;
l49:;v1=v1;goto l50;
l46:;r->x[0]=s[5];CALL(M(K(17)+11),1,22);v1=r->x[0];v1=v1;goto l50;
l50:;s[5]=v1;goto l51;
l52:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,23);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(9);CALL(M(K(10)+11),2,24);stuck();}s[9]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(9);CALL(M(K(10)+11),2,25);stuck();}s[7]=M(s[5]+7);v1=M(s[2]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,26);x=r->x[0];}}v1=x;STORE(v1,s[2]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,27);x=r->x[0];}}v1=x;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l53;}goto l54;
l53:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(14);if(c){goto l55;}goto l54;
l55:;STORE(v1,s[9]+((i)(u)250ull>>1));goto l56;
l54:;r->x[0]=v1;r->x[1]=s[9];CALL(M(K(15)+11),2,28);goto l56;
l56:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l57;}goto l58;
l57:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(14);if(c){goto l59;}goto l60;
l59:;v1=M(s[9]+((i)(u)26ull>>1));v1=v1;goto l61;
l60:;r->x[0]=s[9];CALL(M(K(18)+11),1,29);v1=r->x[0];v1=v1;goto l61;
l61:;v1=v1;goto l62;
l58:;r->x[0]=s[9];CALL(M(K(18)+11),1,30);v1=r->x[0];v1=v1;goto l62;
l62:;r->x[0]=v1;r->x[1]=K(19);CALL(M(K(20)+11),2,31);v1=r->x[0];if(v1!=N){goto l63;}goto l64;
l63:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l65;}goto l66;
l65:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(14);if(c){goto l67;}goto l68;
l67:;v1=M(s[9]+((i)(u)58ull>>1));v1=v1;goto l69;
l68:;r->x[0]=s[9];CALL(M(K(21)+11),1,32);v1=r->x[0];v1=v1;goto l69;
l69:;v1=v1;goto l70;
l66:;r->x[0]=s[9];CALL(M(K(21)+11),1,33);v1=r->x[0];v1=v1;goto l70;
l70:;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(22);CALL(M(K(10)+11),2,34);stuck();}}r->x[0]=v1;CALL(r->f,1,35);goto l71;
l64:;goto l71;
l71:;s[5]=s[7];goto l51;
l51:;if(s[5]!=N){goto l72;}goto l73;
l73:;goto l74;
l72:;goto l52;
l74:;s[4]=s[6];goto l24;
l24:;if(s[4]!=N){goto l75;}goto l76;
l76:;goto l77;
l75:;goto l25;
l77:;v1=M(s[2]-1);v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l78;}goto l79;
l78:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l80;}goto l79;
l80:;STORE(v1,s[0]+((i)(u)234ull>>1));goto l81;
l79:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(23)+11),2,36);goto l81;
l81:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l82;}goto l83;
l82:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l84;}goto l83;
l84:;STORE(K(4),s[1]+((i)(u)298ull>>1));goto l85;
l83:;r->x[0]=K(4);r->x[1]=s[1];CALL(M(K(24)+11),2,37);goto l85;
l85:;goto l15;
l15:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l86;}goto l87;
l86:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l88;}goto l89;
l88:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l89:;r->x[0]=s[0];JUMP(M(K(25)+11),1);
l87:;r->x[0]=s[0];JUMP(M(K(25)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,38);stuck();}stuck();}
u f17430(run*r,u at){enum{base=17430};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)218ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=N;r->n=1;RETURN;
l8:;v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;v2=M(s[0]+33);STORE(v1,v2-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l9;}goto l10;
l9:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l11;}goto l10;
l11:;STORE(v1,s[1]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l10:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f17437(run*r,u at){enum{base=17437};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);l1:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=s[0];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f17441(run*r,u at){enum{base=17441};u v1,v2,v3;BEGIN(96)
ENTER(96);x=r->f;k=M(x+9);s[11]=k;s[9]=x;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(s[9]+33);v3=M(s[9]+41);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;CALL(M(K(1)+11),3,2);v2=r->x[0];r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f17445(run*r,u at){enum{base=17445};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[2];CALL(M(K(0)+11),1,1);s[3]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(0)+11),1,4);s[4]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l11;
l11:;s[5]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];s[5]=v1;goto l12;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)234ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];v1=v1;goto l18;
l18:;r->x[0]=v1;r->x[1]=K(5);r->x[2]=N;CALL(M(K(6)+11),3,9);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(7)+11),3,10);s[1]=r->x[0];{u a=s[3],b=s[4];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l20;
l20:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[0];CALL(M(K(9)+11),1,12);v1=r->x[0];v1=v1;goto l25;
l25:;v1=v1;goto l26;
l22:;r->x[0]=s[0];CALL(M(K(9)+11),1,13);v1=r->x[0];v1=v1;goto l26;
l26:;if(v1!=N){goto l27;}goto l28;
l28:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l31;}goto l32;
l31:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l33;
l32:;r->x[0]=s[0];CALL(M(K(10)+11),1,14);v1=r->x[0];v1=v1;goto l33;
l33:;v1=v1;goto l34;
l30:;r->x[0]=s[0];CALL(M(K(10)+11),1,15);v1=r->x[0];v1=v1;goto l34;
l34:;r->x[0]=v1;CALL(M(K(0)+11),1,16);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,17);x=r->x[0];}}v1=x;{u a=s[3],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l27;
l19:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l35;}goto l36;
l35:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l37;}goto l38;
l37:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l39;
l38:;r->x[0]=s[0];CALL(M(K(13)+11),1,19);v1=r->x[0];v1=v1;goto l39;
l39:;v1=v1;goto l40;
l36:;r->x[0]=s[0];CALL(M(K(13)+11),1,20);v1=r->x[0];v1=v1;goto l40;
l40:;r->x[0]=K(14);r->x[1]=v1;r->x[2]=s[3];CALL(M(K(15)+11),3,21);goto l41;
l27:;goto l41;
l41:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(16);if(c){goto l44;}goto l45;
l44:;v1=M(s[5]+((i)(u)42ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[5];CALL(M(K(17)+11),1,22);v1=r->x[0];v1=v1;goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[5];CALL(M(K(17)+11),1,23);v1=r->x[0];v1=v1;goto l47;
l47:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(18)+11),4,24);v1=r->x[0];v2=(r->n>1?r->x[1]:N);c=v1==K(19);if(c){goto l48;}goto l49;
l48:;r->x[0]=v2;r->n=1;RETURN;
l49:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l50;}goto l51;
l50:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(1);if(c){goto l52;}goto l53;
l52:;v2=M(s[0]+((i)(u)26ull>>1));v2=v2;goto l54;
l53:;r->x[0]=s[0];CALL(M(K(13)+11),1,25);v2=r->x[0];v2=v2;goto l54;
l54:;v2=v2;goto l55;
l51:;r->x[0]=s[0];CALL(M(K(13)+11),1,26);v2=r->x[0];v2=v2;goto l55;
l55:;r->x[0]=K(20);r->x[1]=v2;CALL(M(K(15)+11),2,27);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,28);stuck();}stuck();}
u f17474(run*r,u at){enum{base=17474};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[4]=M(s[1]+7);r->x[0]=s[3];CALL(M(K(3)+11),1,4);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l7;}goto l8;
l7:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[3];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[3];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l10;
l10:;v1=v1;goto l11;
l4:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l14;}goto l15;
l14:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[0];CALL(M(K(7)+11),1,7);v1=r->x[0];v1=v1;goto l16;
l16:;s[5]=v1;goto l17;
l13:;r->x[0]=s[0];CALL(M(K(7)+11),1,8);v1=r->x[0];s[5]=v1;goto l17;
l17:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l20;}goto l21;
l20:;v1=M(s[3]+((i)(u)250ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[3];CALL(M(K(8)+11),1,9);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[3];CALL(M(K(8)+11),1,10);v1=r->x[0];v1=v1;goto l23;
l23:;{u a=s[5],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,11);x=r->x[0];}}v1=x;v1=v1;goto l11;
l11:;l24:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(10)+11),1,12);v1=s[5];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u t0=s[4],t1=v2;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(s[1]!=N){goto l25;}goto l26;
l26:;goto l27;
l25:;goto l2;
l27:;r->x[0]=s[2];JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f17488(run*r,u at){enum{base=17488};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[2];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[2];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;l9:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(2)+11),1,3);goto l9;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l12;}goto l13;
l12:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[2];CALL(M(K(1)+11),1,4);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[2];CALL(M(K(1)+11),1,5);v1=r->x[0];v1=v1;goto l15;
l15:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(4)+11),2,6);s[3]=r->x[0];v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l18;}goto l19;
l18:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[2];CALL(M(K(1)+11),1,7);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[2];CALL(M(K(1)+11),1,8);v1=r->x[0];v1=v1;goto l21;
l21:;{u t0=v1,t1=s[3];s[3]=t0;s[2]=t1;}goto l22;
l23:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,9);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(7)+11),2,10);stuck();}s[1]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(7)+11),2,11);stuck();}s[4]=M(s[3]+7);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l26;}goto l27;
l26:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l28;
l27:;r->x[0]=s[0];CALL(M(K(9)+11),1,12);v1=r->x[0];v1=v1;goto l28;
l28:;s[5]=v1;goto l29;
l25:;r->x[0]=s[0];CALL(M(K(9)+11),1,13);v1=r->x[0];s[5]=v1;goto l29;
l29:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l30;}goto l31;
l30:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l32;}goto l33;
l32:;v1=M(s[1]+((i)(u)250ull>>1));v1=v1;goto l34;
l33:;r->x[0]=s[1];CALL(M(K(11)+11),1,14);v1=r->x[0];v1=v1;goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[1];CALL(M(K(11)+11),1,15);v1=r->x[0];v1=v1;goto l35;
l35:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(6);CALL(M(K(7)+11),2,16);stuck();}v2=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(6);CALL(M(K(7)+11),2,17);stuck();}v3=M(s[2]+7);{u a=v2,b=s[5],d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[1]=v3;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(12)+11),3,18);v3=s[1];x=r->x[0];}}{u t0=s[4],t1=v3;s[3]=t0;s[2]=t1;}goto l22;
l22:;if(s[3]!=N){goto l36;}goto l37;
l37:;goto l38;
l36:;goto l23;
l38:;r->x[0]=N;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,19);stuck();}stuck();}
u f17508(run*r,u at){enum{base=17508};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];v2=M(s[0]+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l6:;r->x[0]=s[1];JUMP(M(K(3)+11),1);
l4:;r->x[0]=s[1];JUMP(M(K(3)+11),1);
l2:;s[0]=M(s[0]+41);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;s[0]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];s[0]=v1;goto l12;
l12:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)250ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[1];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[1];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l18;
l18:;{u a=s[0],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f17517(run*r,u at){enum{base=17517};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[1]=r->x[0];v1=r->x[1];s[3]=r->x[2];c=s[1]==K(0);if(c){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];x=s[3];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);if(r->n>8){s[0]=r->more;CALL(M(K(5)+11),9,5);}else{CALL(M(K(6)+11),r->n,6);}v1=r->x[0];v1=v1;goto l3;
l2:;c=s[1]==K(7);if(c){goto l4;}goto l5;
l4:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(3)+11),2,7);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(3)+11),2,8);stuck();}v2=M(s[3]+7);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(4)+11),0,10);stuck();}CALL(r->f0,r->n,11);if(r->n>8){s[0]=r->more;CALL(M(K(5)+11),9,12);}else{CALL(M(K(6)+11),r->n,13);}v1=r->x[0];v1=v1;goto l6;
l5:;c=s[1]==K(8);if(c){goto l7;}goto l8;
l7:;v1=M(K(9)+11);x=s[3];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,14);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(4)+11),0,15);stuck();}CALL(r->f0,r->n,16);if(r->n>8){s[0]=r->more;CALL(M(K(5)+11),9,17);}else{CALL(M(K(6)+11),r->n,18);}v1=r->x[0];v1=v1;goto l9;
l8:;r->x[0]=K(10);r->x[1]=s[1];CALL(M(K(11)+11),2,19);if(r->n>8){s[0]=r->more;CALL(M(K(5)+11),9,20);}else{CALL(M(K(6)+11),r->n,21);}v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l6;
l6:;v1=v1;goto l3;
l3:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,22);stuck();}stuck();}
u f17540(run*r,u at){enum{base=17540};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[3]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[3]=v1;goto l6;
l6:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)250ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v2=M(s[2]-1);{u a=v2,b=s[3],d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(6)+11),3,6);x=r->x[0];}}v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)202ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[1];CALL(M(K(7)+11),1,7);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[1];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l18;
l18:;{u t0=v1,t1=s[2];s[2]=t0;s[1]=t1;}goto l19;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,9);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,10);stuck();}s[3]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,11);stuck();}s[4]=M(s[2]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,12);stuck();}s[5]=M(s[1]+7);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[0];CALL(M(K(1)+11),1,13);v1=r->x[0];v1=v1;goto l25;
l25:;s[6]=v1;goto l26;
l22:;r->x[0]=s[0];CALL(M(K(1)+11),1,14);v1=r->x[0];s[6]=v1;goto l26;
l26:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l27;}goto l28;
l27:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l29;}goto l30;
l29:;v1=M(s[3]+((i)(u)250ull>>1));v1=v1;goto l31;
l30:;r->x[0]=s[3];CALL(M(K(3)+11),1,15);v1=r->x[0];v1=v1;goto l31;
l31:;v1=v1;goto l32;
l28:;r->x[0]=s[3];CALL(M(K(3)+11),1,16);v1=r->x[0];v1=v1;goto l32;
l32:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,17);stuck();}v2=M(s[5]-1);{u a=v2,b=s[6],d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(6)+11),3,18);x=r->x[0];}}{u t0=s[4],t1=s[5];s[2]=t0;s[1]=t1;}goto l19;
l19:;if(s[2]!=N){goto l33;}goto l34;
l34:;goto l35;
l33:;goto l20;
l35:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,19);stuck();}stuck();}
u f17560(run*r,u at){enum{base=17560};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=3)goto bad;s[1]=r->x[0];s[2]=r->x[1];s[3]=r->x[2];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[3]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[3];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[4]=v1;goto l6;
l2:;r->x[0]=s[3];CALL(M(K(1)+11),1,2);v1=r->x[0];s[4]=v1;goto l6;
l6:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[3];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;s[5]=v1;goto l12;
l8:;r->x[0]=s[3];CALL(M(K(2)+11),1,4);v1=r->x[0];s[5]=v1;goto l12;
l12:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l16;
l15:;v1=M(s[3]+((i)(u)42ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[3];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l17;
l17:;s[6]=v1;goto l18;
l14:;r->x[0]=s[3];CALL(M(K(3)+11),1,6);v1=r->x[0];s[6]=v1;goto l18;
l18:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l21;}goto l22;
l21:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[2];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1;goto l23;
l23:;s[7]=v1;goto l24;
l20:;r->x[0]=s[2];CALL(M(K(5)+11),1,8);v1=r->x[0];s[7]=v1;goto l24;
l24:;l25:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(6)+11),1,9);goto l25;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)528651ull;o[5]=s[7];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;r->x[0]=s[4];CALL(M(K(8)+11),1,10);v1=r->x[0];if(v1!=N){goto l26;}goto l27;
l26:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l28;}goto l29;
l28:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l30;}goto l31;
l30:;v1=M(s[4]+((i)(u)26ull>>1));v1=v1;goto l32;
l31:;r->x[0]=s[4];CALL(M(K(10)+11),1,11);v1=r->x[0];v1=v1;goto l32;
l32:;v1=v1;goto l33;
l29:;r->x[0]=s[4];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l33;
l33:;r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,13);v1=r->x[0];if(v1!=N){goto l34;}goto l35;
l34:;s[9]=v1;goto l36;
l35:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l37;}goto l38;
l37:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l39;}goto l40;
l39:;v1=M(s[4]+((i)(u)26ull>>1));v1=v1;goto l41;
l40:;r->x[0]=s[4];CALL(M(K(10)+11),1,14);v1=r->x[0];v1=v1;goto l41;
l41:;v1=v1;goto l42;
l38:;r->x[0]=s[4];CALL(M(K(10)+11),1,15);v1=r->x[0];v1=v1;goto l42;
l42:;r->x[0]=K(13);r->x[1]=v1;CALL(M(K(14)+11),2,16);v1=r->x[0];s[9]=v1;goto l36;
l36:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l43;}goto l44;
l43:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l45;}goto l46;
l45:;v1=M(s[3]+((i)(u)202ull>>1));v1=v1;goto l47;
l46:;r->x[0]=s[3];CALL(M(K(15)+11),1,17);v1=r->x[0];v1=v1;goto l47;
l47:;v1=v1;goto l48;
l44:;r->x[0]=s[3];CALL(M(K(15)+11),1,18);v1=r->x[0];v1=v1;goto l48;
l48:;if(v1!=N){goto l49;}goto l50;
l49:;r->x[0]=s[2];r->x[1]=s[6];CALL(M(K(16)+11),2,19);v1=r->x[0];x=v1;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,20);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(19)+11),0,21);stuck();}CALL(r->f0,r->n,22);if(r->n>8){s[0]=r->more;CALL(M(K(20)+11),9,23);}else{CALL(M(K(21)+11),r->n,24);}v1=r->x[0];r->x[0]=s[2];r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(22)+11),3);
l50:;if(s[6]!=N){goto l51;}goto l52;
l52:;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,25);stuck();}}CALL(r->f,0,26);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,27);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l51:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(21);CALL(M(K(18)+11),2,28);stuck();}v1=M(s[6]+7);if(v1!=N){goto l53;}goto l54;
l54:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(21);CALL(M(K(18)+11),2,29);stuck();}s[10]=M(s[6]-1);r->x[0]=s[10];CALL(M(K(23)+11),1,30);v1=r->x[0];if(v1!=N){goto l55;}goto l56;
l55:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l57;}goto l58;
l57:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l59;}goto l60;
l59:;v1=M(s[10]+((i)(u)58ull>>1));v1=v1;goto l61;
l60:;r->x[0]=s[10];CALL(M(K(2)+11),1,31);v1=r->x[0];v1=v1;goto l61;
l61:;v1=v1;goto l62;
l58:;r->x[0]=s[10];CALL(M(K(2)+11),1,32);v1=r->x[0];v1=v1;goto l62;
l62:;v1=v1;goto l63;
l56:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l64;}goto l65;
l64:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l66;}goto l67;
l66:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l68;
l67:;r->x[0]=s[2];CALL(M(K(5)+11),1,33);v1=r->x[0];v1=v1;goto l68;
l68:;s[11]=v1;goto l69;
l65:;r->x[0]=s[2];CALL(M(K(5)+11),1,34);v1=r->x[0];s[11]=v1;goto l69;
l69:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l70;}goto l71;
l70:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l72;}goto l73;
l72:;v1=M(s[10]+((i)(u)250ull>>1));v1=v1;goto l74;
l73:;r->x[0]=s[10];CALL(M(K(24)+11),1,35);v1=r->x[0];v1=v1;goto l74;
l74:;v1=v1;goto l75;
l71:;r->x[0]=s[10];CALL(M(K(24)+11),1,36);v1=r->x[0];v1=v1;goto l75;
l75:;{u a=s[11],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(25)+11),2,37);x=r->x[0];}}v1=x;v1=v1;goto l63;
l63:;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,38);stuck();}}r->x[0]=v1;CALL(r->f,1,39);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,40);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l53:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(21);CALL(M(K(18)+11),2,41);stuck();}v1=M(s[6]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(21);CALL(M(K(18)+11),2,42);stuck();}v1=M(v1+7);if(v1!=N){goto l76;}goto l77;
l77:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(21);CALL(M(K(18)+11),2,43);stuck();}s[11]=M(s[6]-1);r->x[0]=s[11];CALL(M(K(23)+11),1,44);v1=r->x[0];if(v1!=N){goto l78;}goto l79;
l78:;v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l80;}goto l81;
l80:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l82;}goto l83;
l82:;v1=M(s[11]+((i)(u)58ull>>1));v1=v1;goto l84;
l83:;r->x[0]=s[11];CALL(M(K(2)+11),1,45);v1=r->x[0];v1=v1;goto l84;
l84:;v1=v1;goto l85;
l81:;r->x[0]=s[11];CALL(M(K(2)+11),1,46);v1=r->x[0];v1=v1;goto l85;
l85:;s[10]=v1;goto l86;
l79:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l87;}goto l88;
l87:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l89;}goto l90;
l89:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l91;
l90:;r->x[0]=s[2];CALL(M(K(5)+11),1,47);v1=r->x[0];v1=v1;goto l91;
l91:;s[10]=v1;goto l92;
l88:;r->x[0]=s[2];CALL(M(K(5)+11),1,48);v1=r->x[0];s[10]=v1;goto l92;
l92:;v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l93;}goto l94;
l93:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l95;}goto l96;
l95:;v1=M(s[11]+((i)(u)250ull>>1));v1=v1;goto l97;
l96:;r->x[0]=s[11];CALL(M(K(24)+11),1,49);v1=r->x[0];v1=v1;goto l97;
l97:;v1=v1;goto l98;
l94:;r->x[0]=s[11];CALL(M(K(24)+11),1,50);v1=r->x[0];v1=v1;goto l98;
l98:;{u a=s[10],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(25)+11),2,51);x=r->x[0];}}v1=x;s[10]=v1;goto l86;
l86:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(21);CALL(M(K(18)+11),2,52);stuck();}v1=M(s[6]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(21);CALL(M(K(18)+11),2,53);stuck();}s[11]=M(v1-1);r->x[0]=s[11];CALL(M(K(23)+11),1,54);v1=r->x[0];if(v1!=N){goto l99;}goto l100;
l99:;v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l101;}goto l102;
l101:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l103;}goto l104;
l103:;v1=M(s[11]+((i)(u)58ull>>1));v1=v1;goto l105;
l104:;r->x[0]=s[11];CALL(M(K(2)+11),1,55);v1=r->x[0];v1=v1;goto l105;
l105:;v1=v1;goto l106;
l102:;r->x[0]=s[11];CALL(M(K(2)+11),1,56);v1=r->x[0];v1=v1;goto l106;
l106:;v1=v1;goto l107;
l100:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l108;}goto l109;
l108:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l110;}goto l111;
l110:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l112;
l111:;r->x[0]=s[2];CALL(M(K(5)+11),1,57);v1=r->x[0];v1=v1;goto l112;
l112:;s[12]=v1;goto l113;
l109:;r->x[0]=s[2];CALL(M(K(5)+11),1,58);v1=r->x[0];s[12]=v1;goto l113;
l113:;v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l114;}goto l115;
l114:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l116;}goto l117;
l116:;v1=M(s[11]+((i)(u)250ull>>1));v1=v1;goto l118;
l117:;r->x[0]=s[11];CALL(M(K(24)+11),1,59);v1=r->x[0];v1=v1;goto l118;
l118:;v1=v1;goto l119;
l115:;r->x[0]=s[11];CALL(M(K(24)+11),1,60);v1=r->x[0];v1=v1;goto l119;
l119:;{u a=s[12],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(25)+11),2,61);x=r->x[0];}}v1=x;v1=v1;goto l107;
l107:;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,62);stuck();}}r->x[0]=s[10];r->x[1]=v1;CALL(r->f,2,63);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,64);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l76:;r->x[0]=s[2];r->x[1]=s[6];CALL(M(K(16)+11),2,65);v1=r->x[0];x=v1;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,66);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(19)+11),0,67);stuck();}CALL(r->f0,r->n,68);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,69);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l27:;c=s[4]==K(26);if(c){goto l120;}goto l121;
l121:;c=s[4]==K(27);if(c){goto l120;}goto l122;
l120:;r->x[0]=N;r->n=1;RETURN;
l122:;c=s[4]==K(28);if(c){goto l123;}goto l124;
l123:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l125;}goto l126;
l125:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l127;}goto l128;
l127:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l129;
l128:;r->x[0]=s[2];CALL(M(K(29)+11),1,70);v1=r->x[0];v1=v1;goto l129;
l129:;v1=v1;goto l130;
l126:;r->x[0]=s[2];CALL(M(K(29)+11),1,71);v1=r->x[0];v1=v1;goto l130;
l130:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(30)+11),2,72);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,73);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l124:;c=s[4]==K(31);if(c){goto l131;}goto l132;
l132:;c=s[4]==K(32);if(c){goto l131;}goto l133;
l133:;c=s[4]==K(33);if(c){goto l131;}goto l134;
l131:;r->x[0]=s[2];r->x[1]=s[6];CALL(M(K(16)+11),2,74);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[5];r->x[2]=v1;CALL(M(K(34)+11),3,75);v1=r->x[0];v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l135;}goto l136;
l135:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l137;}goto l136;
l137:;STORE(v1,s[2]+((i)(u)74ull>>1));goto l138;
l136:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(35)+11),2,76);goto l138;
l138:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l139;}goto l140;
l139:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l141;}goto l142;
l141:;v1=M(s[2]+((i)(u)74ull>>1));v1=v1;goto l143;
l142:;r->x[0]=s[2];CALL(M(K(36)+11),1,77);v1=r->x[0];v1=v1;goto l143;
l143:;v1=v1;goto l144;
l140:;r->x[0]=s[2];CALL(M(K(36)+11),1,78);v1=r->x[0];v1=v1;goto l144;
l144:;r->x[0]=s[2];r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(22)+11),3);
l134:;c=s[4]==K(37);if(c){goto l145;}goto l146;
l145:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(21);CALL(M(K(18)+11),2,79);stuck();}s[9]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(21);CALL(M(K(18)+11),2,80);stuck();}s[10]=M(s[5]+7);r->x[0]=s[2];r->x[1]=s[6];CALL(M(K(16)+11),2,81);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v1;CALL(M(K(34)+11),3,82);v1=r->x[0];v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l147;}goto l148;
l147:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l149;}goto l148;
l149:;STORE(v1,s[2]+((i)(u)74ull>>1));goto l150;
l148:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(35)+11),2,83);goto l150;
l150:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l151;}goto l152;
l151:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l153;}goto l154;
l153:;v1=M(s[2]+((i)(u)74ull>>1));v1=v1;goto l155;
l154:;r->x[0]=s[2];CALL(M(K(36)+11),1,84);v1=r->x[0];v1=v1;goto l155;
l155:;v1=v1;goto l156;
l152:;r->x[0]=s[2];CALL(M(K(36)+11),1,85);v1=r->x[0];v1=v1;goto l156;
l156:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,86);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l146:;c=s[4]==K(38);if(c){goto l157;}goto l158;
l157:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(21);CALL(M(K(18)+11),2,87);stuck();}s[10]=M(s[6]-1);r->x[0]=s[10];CALL(M(K(23)+11),1,88);v1=r->x[0];if(v1!=N){goto l159;}goto l160;
l159:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l161;}goto l162;
l161:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l163;}goto l164;
l163:;v1=M(s[10]+((i)(u)58ull>>1));v1=v1;goto l165;
l164:;r->x[0]=s[10];CALL(M(K(2)+11),1,89);v1=r->x[0];v1=v1;goto l165;
l165:;v1=v1;goto l166;
l162:;r->x[0]=s[10];CALL(M(K(2)+11),1,90);v1=r->x[0];v1=v1;goto l166;
l166:;s[9]=v1;goto l167;
l160:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l168;}goto l169;
l168:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l170;}goto l171;
l170:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l172;
l171:;r->x[0]=s[2];CALL(M(K(5)+11),1,91);v1=r->x[0];v1=v1;goto l172;
l172:;s[9]=v1;goto l173;
l169:;r->x[0]=s[2];CALL(M(K(5)+11),1,92);v1=r->x[0];s[9]=v1;goto l173;
l173:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l174;}goto l175;
l174:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l176;}goto l177;
l176:;v1=M(s[10]+((i)(u)250ull>>1));v1=v1;goto l178;
l177:;r->x[0]=s[10];CALL(M(K(24)+11),1,93);v1=r->x[0];v1=v1;goto l178;
l178:;v1=v1;goto l179;
l175:;r->x[0]=s[10];CALL(M(K(24)+11),1,94);v1=r->x[0];v1=v1;goto l179;
l179:;{u a=s[9],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(25)+11),2,95);x=r->x[0];}}v1=x;s[9]=v1;goto l167;
l167:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l180;}goto l181;
l180:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l182;}goto l183;
l182:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l184;
l183:;r->x[0]=s[2];CALL(M(K(29)+11),1,96);v1=r->x[0];v1=v1;goto l184;
l184:;v1=v1;goto l185;
l181:;r->x[0]=s[2];CALL(M(K(29)+11),1,97);v1=r->x[0];v1=v1;goto l185;
l185:;x=v1;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,98);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(19)+11),0,99);stuck();}CALL(r->f0,r->n,100);if(r->n>8){s[0]=r->more;CALL(M(K(20)+11),9,101);}else{CALL(M(K(21)+11),r->n,102);}v1=r->x[0];v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l186;}goto l187;
l186:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l188;}goto l187;
l188:;STORE(v1,s[2]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l187:;r->x[0]=v1;r->x[1]=s[2];JUMP(M(K(35)+11),2);
l158:;c=s[4]==K(39);if(c){goto l189;}goto l190;
l190:;c=s[4]==K(40);if(c){goto l189;}goto l191;
l189:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l192;}goto l193;
l192:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l194;}goto l195;
l194:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l196;
l195:;r->x[0]=s[2];CALL(M(K(29)+11),1,103);v1=r->x[0];v1=v1;goto l196;
l196:;v1=v1;goto l197;
l193:;r->x[0]=s[2];CALL(M(K(29)+11),1,104);v1=r->x[0];v1=v1;goto l197;
l197:;r->x[0]=v1;CALL(M(K(41)+11),1,105);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,106);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l191:;c=s[4]==K(42);if(c){goto l198;}goto l199;
l198:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l200;}goto l201;
l200:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(43);if(c){goto l202;}goto l203;
l202:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l204;
l203:;r->x[0]=s[1];CALL(M(K(44)+11),1,107);v1=r->x[0];v1=v1;goto l204;
l204:;v1=v1;goto l205;
l201:;r->x[0]=s[1];CALL(M(K(44)+11),1,108);v1=r->x[0];v1=v1;goto l205;
l205:;r->x[0]=v1;CALL(M(K(41)+11),1,109);s[9]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l206;}goto l207;
l206:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(43);if(c){goto l208;}goto l209;
l208:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l210;
l209:;r->x[0]=s[1];CALL(M(K(45)+11),1,110);v1=r->x[0];v1=v1;goto l210;
l210:;v1=v1;goto l211;
l207:;r->x[0]=s[1];CALL(M(K(45)+11),1,111);v1=r->x[0];v1=v1;goto l211;
l211:;r->x[0]=v1;CALL(M(K(41)+11),1,112);v1=r->x[0];{u a=s[9],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(46)+11),2,113);x=r->x[0];}}s[9]=x;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l212;}goto l213;
l212:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l214;}goto l215;
l214:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l216;
l215:;r->x[0]=s[2];CALL(M(K(29)+11),1,114);v1=r->x[0];v1=v1;goto l216;
l216:;v1=v1;goto l217;
l213:;r->x[0]=s[2];CALL(M(K(29)+11),1,115);v1=r->x[0];v1=v1;goto l217;
l217:;r->x[0]=s[9];r->x[1]=v1;CALL(M(K(47)+11),2,116);v1=r->x[0];r->x[0]=v1;CALL(M(K(48)+11),1,117);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,118);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l199:;c=s[4]==K(49);if(c){goto l218;}goto l219;
l218:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(21);CALL(M(K(18)+11),2,119);stuck();}s[9]=M(s[6]-1);r->x[0]=s[9];CALL(M(K(23)+11),1,120);v1=r->x[0];if(v1!=N){goto l220;}goto l221;
l220:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l222;}goto l223;
l222:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l224;}goto l225;
l224:;v1=M(s[9]+((i)(u)58ull>>1));v1=v1;goto l226;
l225:;r->x[0]=s[9];CALL(M(K(2)+11),1,121);v1=r->x[0];v1=v1;goto l226;
l226:;v1=v1;goto l227;
l223:;r->x[0]=s[9];CALL(M(K(2)+11),1,122);v1=r->x[0];v1=v1;goto l227;
l227:;s[1]=v1;goto l228;
l221:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l229;}goto l230;
l229:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l231;}goto l232;
l231:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l233;
l232:;r->x[0]=s[2];CALL(M(K(5)+11),1,123);v1=r->x[0];v1=v1;goto l233;
l233:;s[1]=v1;goto l234;
l230:;r->x[0]=s[2];CALL(M(K(5)+11),1,124);v1=r->x[0];s[1]=v1;goto l234;
l234:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l235;}goto l236;
l235:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l237;}goto l238;
l237:;v1=M(s[9]+((i)(u)250ull>>1));v1=v1;goto l239;
l238:;r->x[0]=s[9];CALL(M(K(24)+11),1,125);v1=r->x[0];v1=v1;goto l239;
l239:;v1=v1;goto l240;
l236:;r->x[0]=s[9];CALL(M(K(24)+11),1,126);v1=r->x[0];v1=v1;goto l240;
l240:;{u a=s[1],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(25)+11),2,127);x=r->x[0];}}v1=x;s[1]=v1;goto l228;
l228:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l241;}goto l242;
l241:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l243;}goto l244;
l243:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l245;
l244:;r->x[0]=s[2];CALL(M(K(29)+11),1,128);v1=r->x[0];v1=v1;goto l245;
l245:;v1=v1;goto l246;
l242:;r->x[0]=s[2];CALL(M(K(29)+11),1,129);v1=r->x[0];v1=v1;goto l246;
l246:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(30)+11),2,130);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,131);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l219:;c=s[4]==K(50);if(c){goto l247;}goto l248;
l247:;c=s[5]==K(51);if(c){goto l249;}goto l250;
l249:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l251;}goto l252;
l251:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l253;}goto l254;
l253:;v1=M(s[2]+((i)(u)74ull>>1));v1=v1;goto l255;
l254:;r->x[0]=s[2];CALL(M(K(36)+11),1,132);v1=r->x[0];v1=v1;goto l255;
l255:;v1=v1;goto l256;
l252:;r->x[0]=s[2];CALL(M(K(36)+11),1,133);v1=r->x[0];v1=v1;goto l256;
l256:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,134);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l250:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l257;}goto l258;
l257:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l259;}goto l260;
l259:;v1=M(s[2]+((i)(u)74ull>>1));v1=v1;goto l261;
l260:;r->x[0]=s[2];CALL(M(K(36)+11),1,135);v1=r->x[0];v1=v1;goto l261;
l261:;v1=v1;goto l262;
l258:;r->x[0]=s[2];CALL(M(K(36)+11),1,136);v1=r->x[0];v1=v1;goto l262;
l262:;r->x[0]=s[2];r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(22)+11),3);
l248:;c=s[4]==K(52);if(c){goto l263;}goto l264;
l263:;r->x[0]=s[5];CALL(M(K(53)+11),1,137);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,138);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l264:;c=s[4]==K(54);if(c){goto l265;}goto l266;
l265:;r->x[0]=s[5];r->x[1]=N;CALL(M(K(55)+11),2,139);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,140);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l266:;c=s[4]==K(56);if(c){goto l267;}goto l268;
l267:;r->x[0]=s[2];r->x[1]=s[6];CALL(M(K(16)+11),2,141);v1=r->x[0];r->x[0]=v1;r->x[1]=K(57);CALL(M(K(58)+11),2,142);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(55)+11),2,143);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,144);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l268:;c=s[4]==K(59);if(c){goto l269;}goto l270;
l269:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l271;}goto l272;
l271:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l273;}goto l274;
l273:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l275;
l274:;r->x[0]=s[2];CALL(M(K(60)+11),1,145);v1=r->x[0];v1=v1;goto l275;
l275:;v1=v1;goto l276;
l272:;r->x[0]=s[2];CALL(M(K(60)+11),1,146);v1=r->x[0];v1=v1;goto l276;
l276:;{u a=v1,b=s[5];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(25)+11),2,147);x=r->x[0];}}v1=x;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,148);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l270:;c=s[4]==K(61);if(c){goto l277;}goto l278;
l277:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l279;}goto l280;
l279:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(62);if(c){goto l281;}goto l282;
l281:;v1=M(s[5]+((i)(u)218ull>>1));v1=v1;goto l283;
l282:;r->x[0]=s[5];CALL(M(K(63)+11),1,149);v1=r->x[0];v1=v1;goto l283;
l283:;v1=v1;goto l284;
l280:;r->x[0]=s[5];CALL(M(K(63)+11),1,150);v1=r->x[0];v1=v1;goto l284;
l284:;{u a=s[7],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(25)+11),2,151);x=r->x[0];}}v1=x;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,152);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l278:;c=s[4]==K(64);if(c){goto l285;}goto l286;
l285:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l287;}goto l288;
l287:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(62);if(c){goto l289;}goto l290;
l289:;v1=M(s[5]+((i)(u)218ull>>1));v1=v1;goto l291;
l290:;r->x[0]=s[5];CALL(M(K(63)+11),1,153);v1=r->x[0];v1=v1;goto l291;
l291:;s[3]=v1;goto l292;
l288:;r->x[0]=s[5];CALL(M(K(63)+11),1,154);v1=r->x[0];s[3]=v1;goto l292;
l292:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(21);CALL(M(K(18)+11),2,155);stuck();}s[1]=M(s[6]-1);r->x[0]=s[1];CALL(M(K(23)+11),1,156);v1=r->x[0];if(v1!=N){goto l293;}goto l294;
l293:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l295;}goto l296;
l295:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l297;}goto l298;
l297:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l299;
l298:;r->x[0]=s[1];CALL(M(K(2)+11),1,157);v1=r->x[0];v1=v1;goto l299;
l299:;v1=v1;goto l300;
l296:;r->x[0]=s[1];CALL(M(K(2)+11),1,158);v1=r->x[0];v1=v1;goto l300;
l300:;v1=v1;goto l301;
l294:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l302;}goto l303;
l302:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l304;}goto l305;
l304:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l306;
l305:;r->x[0]=s[2];CALL(M(K(5)+11),1,159);v1=r->x[0];v1=v1;goto l306;
l306:;s[9]=v1;goto l307;
l303:;r->x[0]=s[2];CALL(M(K(5)+11),1,160);v1=r->x[0];s[9]=v1;goto l307;
l307:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l308;}goto l309;
l308:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l310;}goto l311;
l310:;v1=M(s[1]+((i)(u)250ull>>1));v1=v1;goto l312;
l311:;r->x[0]=s[1];CALL(M(K(24)+11),1,161);v1=r->x[0];v1=v1;goto l312;
l312:;v1=v1;goto l313;
l309:;r->x[0]=s[1];CALL(M(K(24)+11),1,162);v1=r->x[0];v1=v1;goto l313;
l313:;{u a=s[9],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(25)+11),2,163);x=r->x[0];}}v1=x;v1=v1;goto l301;
l301:;{u a=v1,b=s[7],d=s[3];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[9]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(65)+11),3,164);v1=s[9];x=r->x[0];}}r->x[0]=v1;r->n=1;RETURN;
l286:;c=s[4]==K(66);if(c){goto l314;}goto l315;
l314:;r->x[0]=s[5];CALL(M(K(67)+11),1,165);v1=r->x[0];r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,166);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l315:;c=s[4]==K(68);if(c){goto l316;}goto l317;
l316:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(21);CALL(M(K(18)+11),2,167);stuck();}s[3]=M(s[6]-1);r->x[0]=s[3];CALL(M(K(23)+11),1,168);v1=r->x[0];if(v1!=N){goto l318;}goto l319;
l318:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l320;}goto l321;
l320:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l322;}goto l323;
l322:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l324;
l323:;r->x[0]=s[3];CALL(M(K(2)+11),1,169);v1=r->x[0];v1=v1;goto l324;
l324:;v1=v1;goto l325;
l321:;r->x[0]=s[3];CALL(M(K(2)+11),1,170);v1=r->x[0];v1=v1;goto l325;
l325:;v1=v1;goto l326;
l319:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l327;}goto l328;
l327:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l329;}goto l330;
l329:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l331;
l330:;r->x[0]=s[2];CALL(M(K(5)+11),1,171);v1=r->x[0];v1=v1;goto l331;
l331:;s[7]=v1;goto l332;
l328:;r->x[0]=s[2];CALL(M(K(5)+11),1,172);v1=r->x[0];s[7]=v1;goto l332;
l332:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l333;}goto l334;
l333:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l335;}goto l336;
l335:;v1=M(s[3]+((i)(u)250ull>>1));v1=v1;goto l337;
l336:;r->x[0]=s[3];CALL(M(K(24)+11),1,173);v1=r->x[0];v1=v1;goto l337;
l337:;v1=v1;goto l338;
l334:;r->x[0]=s[3];CALL(M(K(24)+11),1,174);v1=r->x[0];v1=v1;goto l338;
l338:;{u a=s[7],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(25)+11),2,175);x=r->x[0];}}v1=x;v1=v1;goto l326;
l326:;r->x[0]=s[5];r->x[1]=v1;JUMP(M(K(69)+11),2);
l317:;c=s[4]==K(70);if(c){goto l339;}goto l340;
l339:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(21);CALL(M(K(18)+11),2,176);stuck();}s[6]=M(s[6]-1);r->x[0]=s[6];CALL(M(K(23)+11),1,177);v1=r->x[0];if(v1!=N){goto l341;}goto l342;
l341:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l343;}goto l344;
l343:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l345;}goto l346;
l345:;v1=M(s[6]+((i)(u)58ull>>1));v1=v1;goto l347;
l346:;r->x[0]=s[6];CALL(M(K(2)+11),1,178);v1=r->x[0];v1=v1;goto l347;
l347:;v1=v1;goto l348;
l344:;r->x[0]=s[6];CALL(M(K(2)+11),1,179);v1=r->x[0];v1=v1;goto l348;
l348:;v1=v1;goto l349;
l342:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l350;}goto l351;
l350:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l352;}goto l353;
l352:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l354;
l353:;r->x[0]=s[2];CALL(M(K(5)+11),1,180);v1=r->x[0];v1=v1;goto l354;
l354:;s[2]=v1;goto l355;
l351:;r->x[0]=s[2];CALL(M(K(5)+11),1,181);v1=r->x[0];s[2]=v1;goto l355;
l355:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l356;}goto l357;
l356:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l358;}goto l359;
l358:;v1=M(s[6]+((i)(u)250ull>>1));v1=v1;goto l360;
l359:;r->x[0]=s[6];CALL(M(K(24)+11),1,182);v1=r->x[0];v1=v1;goto l360;
l360:;v1=v1;goto l361;
l357:;r->x[0]=s[6];CALL(M(K(24)+11),1,183);v1=r->x[0];v1=v1;goto l361;
l361:;{u a=s[2],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(25)+11),2,184);x=r->x[0];}}v1=x;v1=v1;goto l349;
l349:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(18)+11),2,185);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l340:;r->x[0]=K(71);r->x[1]=s[4];CALL(M(K(14)+11),2,186);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(72)+11),2,187);stuck();}stuck();}
u f17748(run*r,u at){enum{base=17748};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];s[1]=M(v1+33);s[2]=M(v1+41);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[2]+((i)(u)250ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[2];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[2];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u a=s[0],b=s[1],d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(2)+11),3,3);x=r->x[0];}}r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f17753(run*r,u at){enum{base=17753};u v1,v2,v3;BEGIN(208)
ENTER(208);k=r->f;s[25]=k;s[14]=0;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=4)goto bad;s[15]=r->x[0];s[16]=r->x[1];v1=r->x[2];v2=r->x[3];l1:x=r->room+16;if(x>BLOCK(2)){s[17]=v1;s[18]=v2;r->x[0]=32;CALL(M(K(0)+11),1,2);v1=s[17];v2=s[18];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[19]=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[18]=v2;r->x[0]=32;CALL(M(K(0)+11),1,3);v2=s[18];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;s[17]=x+1;goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,4);}s[1]=N;s[2]=N;s[3]=N;goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,5);}v2=M(s[17]-1);if(v2!=N){goto l5;}goto l6;
l6:;goto l7;
l5:;goto l8;
l8:;v2=M(s[17]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}s[18]=M(v2-1);v2=(s[18]&15)<<1;c=v2==(u)6ull;if(c){goto l9;}goto l10;
l9:;v2=M(s[18]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l11;}goto l12;
l11:;v2=M(s[18]+((i)(u)26ull>>1));v2=v2;goto l13;
l12:;r->x[0]=s[18];CALL(M(K(5)+11),1,7);v2=r->x[0];v2=v2;goto l13;
l13:;s[20]=v2;goto l14;
l10:;r->x[0]=s[18];CALL(M(K(5)+11),1,8);v2=r->x[0];s[20]=v2;goto l14;
l14:;v2=M(s[17]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v2=M(v2+7);STORE(v2,s[17]-1);c=s[20]==K(6);if(c){goto l15;}goto l16;
l15:;v2=(s[18]&15)<<1;c=v2==(u)6ull;if(c){goto l17;}goto l18;
l17:;v2=M(s[18]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l19;}goto l20;
l19:;v2=M(s[18]+((i)(u)58ull>>1));v2=v2;goto l21;
l20:;r->x[0]=s[18];CALL(M(K(7)+11),1,10);v2=r->x[0];v2=v2;goto l21;
l21:;v2=v2;goto l22;
l18:;r->x[0]=s[18];CALL(M(K(7)+11),1,11);v2=r->x[0];v2=v2;goto l22;
l22:;r->x[0]=v2;CALL(M(K(2)+11),1,12);s[21]=r->x[0];v2=(s[18]&15)<<1;c=v2==(u)6ull;if(c){goto l23;}goto l24;
l23:;v2=M(s[18]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l25;}goto l26;
l25:;v2=M(s[18]+((i)(u)42ull>>1));v2=v2;goto l27;
l26:;r->x[0]=s[18];CALL(M(K(8)+11),1,13);v2=r->x[0];v2=v2;goto l27;
l27:;v2=v2;goto l28;
l24:;r->x[0]=s[18];CALL(M(K(8)+11),1,14);v2=r->x[0];v2=v2;goto l28;
l28:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,15);stuck();}s[22]=M(v2-1);r->x[0]=s[22];CALL(M(K(9)+11),1,16);v2=r->x[0];if(v2!=N){goto l29;}goto l30;
l29:;v2=(s[22]&15)<<1;c=v2==(u)6ull;if(c){goto l31;}goto l32;
l31:;v2=M(s[22]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l33;}goto l34;
l33:;v2=M(s[22]+((i)(u)58ull>>1));v2=v2;goto l35;
l34:;r->x[0]=s[22];CALL(M(K(7)+11),1,17);v2=r->x[0];v2=v2;goto l35;
l35:;v2=v2;goto l36;
l32:;r->x[0]=s[22];CALL(M(K(7)+11),1,18);v2=r->x[0];v2=v2;goto l36;
l36:;v2=v2;goto l37;
l30:;v2=(s[16]&15)<<1;c=v2==(u)6ull;if(c){goto l38;}goto l39;
l38:;v2=M(s[16]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l40;}goto l41;
l40:;v2=M(s[16]+((i)(u)26ull>>1));v2=v2;goto l42;
l41:;r->x[0]=s[16];CALL(M(K(11)+11),1,19);v2=r->x[0];v2=v2;goto l42;
l42:;s[23]=v2;goto l43;
l39:;r->x[0]=s[16];CALL(M(K(11)+11),1,20);v2=r->x[0];s[23]=v2;goto l43;
l43:;v2=(s[22]&15)<<1;c=v2==(u)6ull;if(c){goto l44;}goto l45;
l44:;v2=M(s[22]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l46;}goto l47;
l46:;v2=M(s[22]+((i)(u)250ull>>1));v2=v2;goto l48;
l47:;r->x[0]=s[22];CALL(M(K(12)+11),1,21);v2=r->x[0];v2=v2;goto l48;
l48:;v2=v2;goto l49;
l45:;r->x[0]=s[22];CALL(M(K(12)+11),1,22);v2=r->x[0];v2=v2;goto l49;
l49:;{u a=s[23],b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,23);x=r->x[0];}}v2=x;v2=v2;goto l37;
l37:;r->x[0]=v2;CALL(M(K(2)+11),1,24);v2=r->x[0];l50:x=r->room+80;if(x>BLOCK(2)){s[23]=v2;r->x[0]=(u)160ull;CALL(M(K(0)+11),1,25);v2=s[23];goto l50;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(14);o[0]=(u)659723ull;o[5]=s[15];o[6]=s[16];o[7]=s[19];o[8]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[21];r->x[1]=v2;r->x[2]=v1;CALL(M(K(15)+11),3,26);v2=r->x[0];v1=(r->n>1?r->x[1]:N);v3=(r->n>2?r->x[2]:N);s[1]=v2;s[2]=v1;s[3]=v3;goto l7;
l16:;c=s[20]==K(16);if(c){goto l51;}goto l52;
l51:;v1=(s[18]&15)<<1;c=v1==(u)6ull;if(c){goto l53;}goto l54;
l53:;v1=M(s[18]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l55;}goto l56;
l55:;v1=M(s[18]+((i)(u)58ull>>1));v1=v1;goto l57;
l56:;r->x[0]=s[18];CALL(M(K(7)+11),1,27);v1=r->x[0];v1=v1;goto l57;
l57:;v1=v1;goto l58;
l54:;r->x[0]=s[18];CALL(M(K(7)+11),1,28);v1=r->x[0];v1=v1;goto l58;
l58:;v2=M(s[19]-1);v3=M(s[17]-1);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;r->n=3;RETURN;
l52:;c=s[20]==K(17);if(c){goto l59;}goto l60;
l59:;v2=M(s[19]-1);v1=M(s[17]-1);r->x[0]=(u)2ull;r->x[1]=v2;r->x[2]=v1;r->n=3;RETURN;
l60:;c=s[20]==K(18);if(c){goto l61;}goto l62;
l61:;v2=(s[18]&15)<<1;c=v2==(u)6ull;if(c){goto l63;}goto l64;
l63:;v2=M(s[18]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l65;}goto l66;
l65:;v2=M(s[18]+((i)(u)42ull>>1));v2=v2;goto l67;
l66:;r->x[0]=s[18];CALL(M(K(8)+11),1,29);v2=r->x[0];v2=v2;goto l67;
l67:;v2=v2;goto l68;
l64:;r->x[0]=s[18];CALL(M(K(8)+11),1,30);v2=r->x[0];v2=v2;goto l68;
l68:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,31);stuck();}s[20]=M(v2-1);r->x[0]=s[20];CALL(M(K(9)+11),1,32);v2=r->x[0];if(v2!=N){goto l69;}goto l70;
l69:;v2=(s[20]&15)<<1;c=v2==(u)6ull;if(c){goto l71;}goto l72;
l71:;v2=M(s[20]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l73;}goto l74;
l73:;v2=M(s[20]+((i)(u)58ull>>1));v2=v2;goto l75;
l74:;r->x[0]=s[20];CALL(M(K(7)+11),1,33);v2=r->x[0];v2=v2;goto l75;
l75:;v2=v2;goto l76;
l72:;r->x[0]=s[20];CALL(M(K(7)+11),1,34);v2=r->x[0];v2=v2;goto l76;
l76:;s[23]=v2;goto l77;
l70:;v2=(s[16]&15)<<1;c=v2==(u)6ull;if(c){goto l78;}goto l79;
l78:;v2=M(s[16]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l80;}goto l81;
l80:;v2=M(s[16]+((i)(u)26ull>>1));v2=v2;goto l82;
l81:;r->x[0]=s[16];CALL(M(K(11)+11),1,35);v2=r->x[0];v2=v2;goto l82;
l82:;s[23]=v2;goto l83;
l79:;r->x[0]=s[16];CALL(M(K(11)+11),1,36);v2=r->x[0];s[23]=v2;goto l83;
l83:;v2=(s[20]&15)<<1;c=v2==(u)6ull;if(c){goto l84;}goto l85;
l84:;v2=M(s[20]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l86;}goto l87;
l86:;v2=M(s[20]+((i)(u)250ull>>1));v2=v2;goto l88;
l87:;r->x[0]=s[20];CALL(M(K(12)+11),1,37);v2=r->x[0];v2=v2;goto l88;
l88:;v2=v2;goto l89;
l85:;r->x[0]=s[20];CALL(M(K(12)+11),1,38);v2=r->x[0];v2=v2;goto l89;
l89:;{u a=s[23],b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,39);x=r->x[0];}}v2=x;s[23]=v2;goto l77;
l77:;l90:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,40);goto l90;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[20]=x+1;l91:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(0)+11),1,41);goto l91;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(19);o[0]=(u)528651ull;o[5]=s[20];o[6]=s[23];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[21]=x+7;s[4]=BLOCK(3);s[5]=s[21];s[6]=0;s[7]=BLOCK(4);s[8]=r->fp;BLOCK(3)=(u)(s+4);v2=M(s[19]-1);v1=M(s[17]-1);r->x[0]=s[15];r->x[1]=s[16];r->x[2]=v2;r->x[3]=v1;CALL(M(K(20)+11),4,42);v2=r->x[0];v1=(r->n>1?r->x[1]:N);v3=(r->n>2?r->x[2]:N);s[1]=v2;s[2]=v1;s[3]=v3;STORE(T,s[20]-1);CLOSE;r->f=s[21];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(3)+11),2,43);stuck();}}CALL(r->f,0,44);v1=s[1];c=v1==K(22);if(c){goto l92;}goto l93;
l92:;goto l94;
l93:;r->f=s[23];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(3)+11),2,45);stuck();}}CALL(r->f,0,46);goto l94;
l94:;goto l7;
l62:;r->x[0]=s[15];r->x[1]=s[16];r->x[2]=s[18];CALL(M(K(23)+11),3,47);goto l95;
l95:;goto l96;
l96:;goto l97;
l97:;goto l98;
l98:;goto l4;
l7:;v1=s[1];if(v1!=N){goto l99;}goto l100;
l100:;s[23]=M(s[19]-1);v1=(s[23]&15)<<1;c=v1==(u)6ull;if(c){goto l101;}goto l102;
l101:;v1=M(s[23]+((i)(u)10ull>>1));c=v1==K(24);if(c){goto l103;}goto l104;
l103:;v1=M(s[23]+((i)(u)106ull>>1));v1=v1;goto l105;
l104:;r->x[0]=s[23];CALL(M(K(25)+11),1,48);v1=r->x[0];v1=v1;goto l105;
l105:;v1=v1;goto l106;
l102:;r->x[0]=s[23];CALL(M(K(25)+11),1,49);v1=r->x[0];v1=v1;goto l106;
l106:;c=v1==K(26);if(c){goto l107;}goto l99;
l107:;s[23]=M(s[19]-1);v1=(s[23]&15)<<1;c=v1==(u)6ull;if(c){goto l108;}goto l109;
l108:;v1=M(s[23]+((i)(u)10ull>>1));c=v1==K(24);if(c){goto l110;}goto l111;
l110:;v1=M(s[23]+((i)(u)122ull>>1));v1=v1;goto l112;
l111:;r->x[0]=s[23];CALL(M(K(27)+11),1,50);v1=r->x[0];v1=v1;goto l112;
l112:;s[23]=v1;goto l113;
l109:;r->x[0]=s[23];CALL(M(K(27)+11),1,51);v1=r->x[0];s[23]=v1;goto l113;
l113:;s[9]=T;s[18]=M(s[19]-1);v1=(s[18]&15)<<1;c=v1==(u)6ull;if(c){goto l114;}goto l115;
l114:;v1=M(s[18]+((i)(u)10ull>>1));c=v1==K(24);if(c){goto l116;}goto l117;
l116:;v1=M(s[18]+((i)(u)74ull>>1));v1=v1;goto l118;
l117:;r->x[0]=s[18];CALL(M(K(28)+11),1,52);v1=r->x[0];v1=v1;goto l118;
l118:;v1=v1;goto l119;
l115:;r->x[0]=s[18];CALL(M(K(28)+11),1,53);v1=r->x[0];v1=v1;goto l119;
l119:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,54);stuck();}s[18]=M(v1-1);r->x[0]=s[23];CALL(M(K(9)+11),1,55);v1=r->x[0];if(v1!=N){goto l120;}goto l121;
l120:;v1=(s[23]&15)<<1;c=v1==(u)6ull;if(c){goto l122;}goto l123;
l122:;v1=M(s[23]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l124;}goto l125;
l124:;v1=M(s[23]+((i)(u)58ull>>1));v1=v1;goto l126;
l125:;r->x[0]=s[23];CALL(M(K(7)+11),1,56);v1=r->x[0];v1=v1;goto l126;
l126:;v1=v1;goto l127;
l123:;r->x[0]=s[23];CALL(M(K(7)+11),1,57);v1=r->x[0];v1=v1;goto l127;
l127:;v1=v1;goto l128;
l121:;v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l129;}goto l130;
l129:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l131;}goto l132;
l131:;v1=M(s[16]+((i)(u)26ull>>1));v1=v1;goto l133;
l132:;r->x[0]=s[16];CALL(M(K(11)+11),1,58);v1=r->x[0];v1=v1;goto l133;
l133:;s[21]=v1;goto l134;
l130:;r->x[0]=s[16];CALL(M(K(11)+11),1,59);v1=r->x[0];s[21]=v1;goto l134;
l134:;v1=(s[23]&15)<<1;c=v1==(u)6ull;if(c){goto l135;}goto l136;
l135:;v1=M(s[23]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l137;}goto l138;
l137:;v1=M(s[23]+((i)(u)250ull>>1));v1=v1;goto l139;
l138:;r->x[0]=s[23];CALL(M(K(12)+11),1,60);v1=r->x[0];v1=v1;goto l139;
l139:;v1=v1;goto l140;
l136:;r->x[0]=s[23];CALL(M(K(12)+11),1,61);v1=r->x[0];v1=v1;goto l140;
l140:;{u a=s[21],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,62);x=r->x[0];}}v1=x;v1=v1;goto l128;
l128:;s[10]=BLOCK(3);s[11]=v1;s[12]=PLACE(1);s[13]=BLOCK(4);s[14]=r->fp;BLOCK(3)=(u)(s+10);goto l141;
l141:;v1=(s[18]&15)<<1;c=v1==(u)6ull;if(c){goto l142;}goto l143;
l142:;v1=M(s[18]+((i)(u)10ull>>1));c=v1==K(24);if(c){goto l144;}goto l145;
l144:;v1=M(s[18]+((i)(u)42ull>>1));v1=v1;goto l146;
l145:;r->x[0]=s[18];CALL(M(K(29)+11),1,63);v1=r->x[0];v1=v1;goto l146;
l146:;v1=v1;goto l147;
l143:;r->x[0]=s[18];CALL(M(K(29)+11),1,64);v1=r->x[0];v1=v1;goto l147;
l147:;r->x[0]=s[15];r->x[1]=s[16];r->x[2]=s[18];r->x[3]=v1;CALL(M(K(20)+11),4,65);v1=r->x[0];v2=(r->n>1?r->x[1]:N);v3=(r->n>2?r->x[2]:N);s[1]=v1;s[2]=v2;s[3]=v3;s[9]=N;r->x[0]=N;CALL(M(K(2)+11),1,66);v2=r->x[0];CLOSE;v2=v2;goto l148;
case 1:;l149:;if(r->n>8){s[0]=r->more;CALL(M(K(30)+11),9,67);}else{CALL(M(K(2)+11),r->n,68);}v2=r->x[0];v2=v2;goto l148;
l148:;v1=s[9];if(v1!=N){goto l150;}goto l151;
l150:;v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l152;}goto l153;
l152:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l154;}goto l153;
l154:;STORE(v2,s[16]+((i)(u)74ull>>1));goto l155;
l153:;r->x[0]=v2;r->x[1]=s[16];CALL(M(K(31)+11),2,69);goto l155;
l155:;s[1]=(u)2ull;s[18]=M(s[19]-1);v2=(s[18]&15)<<1;c=v2==(u)6ull;if(c){goto l156;}goto l157;
l156:;v2=M(s[18]+((i)(u)10ull>>1));c=v2==K(24);if(c){goto l158;}goto l159;
l158:;v2=M(s[18]+((i)(u)74ull>>1));v2=v2;goto l160;
l159:;r->x[0]=s[18];CALL(M(K(28)+11),1,70);v2=r->x[0];v2=v2;goto l160;
l160:;v2=v2;goto l161;
l157:;r->x[0]=s[18];CALL(M(K(28)+11),1,71);v2=r->x[0];v2=v2;goto l161;
l161:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,72);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,73);stuck();}v2=M(v2-1);s[2]=v2;s[18]=s[2];v2=(s[18]&15)<<1;c=v2==(u)6ull;if(c){goto l162;}goto l163;
l162:;v2=M(s[18]+((i)(u)10ull>>1));c=v2==K(24);if(c){goto l164;}goto l165;
l164:;v2=M(s[18]+((i)(u)42ull>>1));v2=v2;goto l166;
l165:;r->x[0]=s[18];CALL(M(K(29)+11),1,74);v2=r->x[0];v2=v2;goto l166;
l166:;v2=v2;goto l167;
l163:;r->x[0]=s[18];CALL(M(K(29)+11),1,75);v2=r->x[0];v2=v2;goto l167;
l167:;s[3]=v2;goto l168;
l151:;goto l168;
l168:;goto l169;
l99:;goto l169;
l169:;v2=s[1];c=v2==K(22);if(c){goto l170;}goto l171;
l170:;v2=s[1];v1=s[2];r->x[0]=v2;r->x[1]=v1;r->n=2;RETURN;
l171:;v2=s[1];if(v2!=N){goto l172;}goto l173;
l172:;v2=s[1];{u a=v2,b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,76);x=r->x[0];}}c=x!=N;if(c){goto l174;}goto l173;
l174:;v2=s[1];{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,77);x=r->x[0];}}v2=x;v1=s[2];v3=s[3];r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;r->n=3;RETURN;
l173:;v1=s[1];if(v1!=N){goto l175;}goto l176;
l175:;v1=s[2];STORE(v1,s[19]-1);v1=s[3];STORE(v1,s[17]-1);goto l177;
l176:;s[18]=M(s[19]-1);v1=(s[18]&15)<<1;c=v1==(u)6ull;if(c){goto l178;}goto l179;
l178:;v1=M(s[18]+((i)(u)10ull>>1));c=v1==K(24);if(c){goto l180;}goto l181;
l180:;v1=M(s[18]+((i)(u)122ull>>1));v1=v1;goto l182;
l181:;r->x[0]=s[18];CALL(M(K(27)+11),1,78);v1=r->x[0];v1=v1;goto l182;
l182:;s[18]=v1;goto l183;
l179:;r->x[0]=s[18];CALL(M(K(27)+11),1,79);v1=r->x[0];s[18]=v1;goto l183;
l183:;s[21]=M(s[19]-1);v1=(s[21]&15)<<1;c=v1==(u)6ull;if(c){goto l184;}goto l185;
l184:;v1=M(s[21]+((i)(u)10ull>>1));c=v1==K(24);if(c){goto l186;}goto l187;
l186:;v1=M(s[21]+((i)(u)74ull>>1));v1=v1;goto l188;
l187:;r->x[0]=s[21];CALL(M(K(28)+11),1,80);v1=r->x[0];v1=v1;goto l188;
l188:;s[21]=v1;goto l189;
l185:;r->x[0]=s[21];CALL(M(K(28)+11),1,81);v1=r->x[0];s[21]=v1;goto l189;
l189:;s[23]=M(s[19]-1);v1=(s[23]&15)<<1;c=v1==(u)6ull;if(c){goto l190;}goto l191;
l190:;v1=M(s[23]+((i)(u)10ull>>1));c=v1==K(24);if(c){goto l192;}goto l193;
l192:;v1=M(s[23]+((i)(u)106ull>>1));v1=v1;goto l194;
l193:;r->x[0]=s[23];CALL(M(K(25)+11),1,82);v1=r->x[0];v1=v1;goto l194;
l194:;s[23]=v1;goto l195;
l191:;r->x[0]=s[23];CALL(M(K(25)+11),1,83);v1=r->x[0];s[23]=v1;goto l195;
l195:;c=s[23]==K(34);if(c){goto l196;}goto l197;
l196:;if((s[21]&15)!=1){r->x[0]=s[21];r->x[1]=K(2);CALL(M(K(3)+11),2,84);stuck();}v1=M(s[21]-1);v1=v1;goto l198;
l197:;c=s[23]==K(35);if(c){goto l199;}goto l200;
l199:;r->x[0]=s[18];CALL(M(K(9)+11),1,85);v1=r->x[0];if(v1!=N){goto l201;}goto l202;
l201:;v1=(s[18]&15)<<1;c=v1==(u)6ull;if(c){goto l203;}goto l204;
l203:;v1=M(s[18]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l205;}goto l206;
l205:;v1=M(s[18]+((i)(u)58ull>>1));v1=v1;goto l207;
l206:;r->x[0]=s[18];CALL(M(K(7)+11),1,86);v1=r->x[0];v1=v1;goto l207;
l207:;v1=v1;goto l208;
l204:;r->x[0]=s[18];CALL(M(K(7)+11),1,87);v1=r->x[0];v1=v1;goto l208;
l208:;v1=v1;goto l209;
l202:;v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l210;}goto l211;
l210:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l212;}goto l213;
l212:;v1=M(s[16]+((i)(u)26ull>>1));v1=v1;goto l214;
l213:;r->x[0]=s[16];CALL(M(K(11)+11),1,88);v1=r->x[0];v1=v1;goto l214;
l214:;s[20]=v1;goto l215;
l211:;r->x[0]=s[16];CALL(M(K(11)+11),1,89);v1=r->x[0];s[20]=v1;goto l215;
l215:;v1=(s[18]&15)<<1;c=v1==(u)6ull;if(c){goto l216;}goto l217;
l216:;v1=M(s[18]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l218;}goto l219;
l218:;v1=M(s[18]+((i)(u)250ull>>1));v1=v1;goto l220;
l219:;r->x[0]=s[18];CALL(M(K(12)+11),1,90);v1=r->x[0];v1=v1;goto l220;
l220:;v1=v1;goto l221;
l217:;r->x[0]=s[18];CALL(M(K(12)+11),1,91);v1=r->x[0];v1=v1;goto l221;
l221:;{u a=s[20],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,92);x=r->x[0];}}v1=x;v1=v1;goto l209;
l209:;if(v1!=N){goto l222;}goto l223;
l222:;if((s[21]&15)!=1){r->x[0]=s[21];r->x[1]=K(2);CALL(M(K(3)+11),2,93);stuck();}v1=M(s[21]-1);v1=v1;goto l224;
l223:;if((s[21]&15)!=1){r->x[0]=s[21];r->x[1]=K(2);CALL(M(K(3)+11),2,94);stuck();}v1=M(s[21]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,95);stuck();}v1=M(v1-1);v1=v1;goto l224;
l224:;v1=v1;goto l225;
l200:;c=s[23]==K(36);if(c){goto l226;}goto l227;
l226:;v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l228;}goto l229;
l228:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l230;}goto l231;
l230:;v1=M(s[16]+((i)(u)42ull>>1));v1=v1;goto l232;
l231:;r->x[0]=s[16];CALL(M(K(37)+11),1,96);v1=r->x[0];v1=v1;goto l232;
l232:;v1=v1;goto l233;
l229:;r->x[0]=s[16];CALL(M(K(37)+11),1,97);v1=r->x[0];v1=v1;goto l233;
l233:;r->x[0]=v1;CALL(M(K(38)+11),1,98);s[20]=r->x[0];v1=(s[15]&15)<<1;c=v1==(u)6ull;if(c){goto l234;}goto l235;
l234:;v1=M(s[15]+((i)(u)10ull>>1));c=v1==K(39);if(c){goto l236;}goto l237;
l236:;v1=M(s[15]+((i)(u)42ull>>1));v1=v1;goto l238;
l237:;r->x[0]=s[15];CALL(M(K(40)+11),1,99);v1=r->x[0];v1=v1;goto l238;
l238:;v1=v1;goto l239;
l235:;r->x[0]=s[15];CALL(M(K(40)+11),1,100);v1=r->x[0];v1=v1;goto l239;
l239:;r->x[0]=v1;CALL(M(K(38)+11),1,101);v1=r->x[0];{u a=s[20],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,102);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[21];CALL(M(K(41)+11),2,103);v1=r->x[0];v1=v1;goto l240;
l227:;c=s[23]==K(42);if(c){goto l241;}goto l242;
l241:;r->x[0]=s[18];CALL(M(K(9)+11),1,104);v1=r->x[0];if(v1!=N){goto l243;}goto l244;
l243:;v1=(s[18]&15)<<1;c=v1==(u)6ull;if(c){goto l245;}goto l246;
l245:;v1=M(s[18]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l247;}goto l248;
l247:;v1=M(s[18]+((i)(u)58ull>>1));v1=v1;goto l249;
l248:;r->x[0]=s[18];CALL(M(K(7)+11),1,105);v1=r->x[0];v1=v1;goto l249;
l249:;v1=v1;goto l250;
l246:;r->x[0]=s[18];CALL(M(K(7)+11),1,106);v1=r->x[0];v1=v1;goto l250;
l250:;v1=v1;goto l251;
l244:;v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l252;}goto l253;
l252:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l254;}goto l255;
l254:;v1=M(s[16]+((i)(u)26ull>>1));v1=v1;goto l256;
l255:;r->x[0]=s[16];CALL(M(K(11)+11),1,107);v1=r->x[0];v1=v1;goto l256;
l256:;s[21]=v1;goto l257;
l253:;r->x[0]=s[16];CALL(M(K(11)+11),1,108);v1=r->x[0];s[21]=v1;goto l257;
l257:;v1=(s[18]&15)<<1;c=v1==(u)6ull;if(c){goto l258;}goto l259;
l258:;v1=M(s[18]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l260;}goto l261;
l260:;v1=M(s[18]+((i)(u)250ull>>1));v1=v1;goto l262;
l261:;r->x[0]=s[18];CALL(M(K(12)+11),1,109);v1=r->x[0];v1=v1;goto l262;
l262:;v1=v1;goto l263;
l259:;r->x[0]=s[18];CALL(M(K(12)+11),1,110);v1=r->x[0];v1=v1;goto l263;
l263:;{u a=s[21],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,111);x=r->x[0];}}v1=x;v1=v1;goto l251;
l251:;r->x[0]=v1;CALL(M(K(2)+11),1,112);v1=r->x[0];r->x[0]=K(22);r->x[1]=v1;r->n=2;RETURN;
l242:;c=s[23]==K(43);if(c){goto l264;}goto l265;
l264:;r->x[0]=s[16];r->x[1]=s[18];CALL(M(K(44)+11),2,113);v1=r->x[0];r->x[0]=K(22);r->x[1]=v1;r->n=2;RETURN;
l265:;c=s[23]==K(45);if(c){goto l266;}goto l267;
l266:;v1=(s[16]&15)<<1;c=v1==(u)6ull;if(c){goto l268;}goto l269;
l268:;v1=M(s[16]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l270;}goto l271;
l270:;v1=M(s[16]+((i)(u)74ull>>1));v1=v1;goto l272;
l271:;r->x[0]=s[16];CALL(M(K(46)+11),1,114);v1=r->x[0];v1=v1;goto l272;
l272:;v1=v1;goto l273;
l269:;r->x[0]=s[16];CALL(M(K(46)+11),1,115);v1=r->x[0];v1=v1;goto l273;
l273:;r->x[0]=K(22);r->x[1]=v1;r->n=2;RETURN;
l267:;s[23]=M(s[19]-1);v1=(s[23]&15)<<1;c=v1==(u)6ull;if(c){goto l274;}goto l275;
l274:;v1=M(s[23]+((i)(u)10ull>>1));c=v1==K(24);if(c){goto l276;}goto l277;
l276:;v1=M(s[23]+((i)(u)106ull>>1));v1=v1;goto l278;
l277:;r->x[0]=s[23];CALL(M(K(25)+11),1,116);v1=r->x[0];v1=v1;goto l278;
l278:;v1=v1;goto l279;
l275:;r->x[0]=s[23];CALL(M(K(25)+11),1,117);v1=r->x[0];v1=v1;goto l279;
l279:;r->x[0]=K(47);r->x[1]=v1;CALL(M(K(48)+11),2,118);v1=r->x[0];goto l280;
l280:;goto l281;
l281:;goto l282;
l282:;v1=v1;goto l240;
l240:;v1=v1;goto l225;
l225:;v1=v1;goto l198;
l198:;s[2]=v1;v1=M(s[19]-1);v2=s[2];r->x[0]=s[16];r->x[1]=v1;r->x[2]=v2;CALL(M(K(49)+11),3,119);v1=s[2];STORE(v1,s[19]-1);s[23]=s[2];v1=(s[23]&15)<<1;c=v1==(u)6ull;if(c){goto l283;}goto l284;
l283:;v1=M(s[23]+((i)(u)10ull>>1));c=v1==K(24);if(c){goto l285;}goto l286;
l285:;v1=M(s[23]+((i)(u)42ull>>1));v1=v1;goto l287;
l286:;r->x[0]=s[23];CALL(M(K(29)+11),1,120);v1=r->x[0];v1=v1;goto l287;
l287:;v1=v1;goto l288;
l284:;r->x[0]=s[23];CALL(M(K(29)+11),1,121);v1=r->x[0];v1=v1;goto l288;
l288:;STORE(v1,s[17]-1);goto l177;
l177:;goto l289;
l289:;goto l290;
l290:;goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(50)+11),2,122);stuck();}stuck();}
u f17876(run*r,u at){enum{base=17876};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v3=M(v1+41);v4=M(v1+49);v4=M(v4-1);v1=M(v1+57);v1=M(v1-1);r->x[0]=v2;r->x[1]=v3;r->x[2]=v4;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f17878(run*r,u at){enum{base=17878};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2-1);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(v1+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f17881(run*r,u at){enum{base=17881};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[1]=x;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v1=x;{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(6)+11),1,7);s[1]=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,8);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(7)+11),2,9);{u y=K(2),a=s[1];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l3;
l2:;goto l3;
l3:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}v1=x;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,11);stuck();}}v2=x;{u a=s[0],b=v1,d=v2;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(8)+11),3,12);x=r->x[0];}}{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,13);stuck();}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,14);x=r->x[0];}}v1=x;{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,15);stuck();}stuck();}
u f17897(run*r,u at){enum{base=17897};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17900(run*r,u at){enum{base=17900};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17903(run*r,u at){enum{base=17903};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17906(run*r,u at){enum{base=17906};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f17909(run*r,u at){enum{base=17909};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f17911(run*r,u at){enum{base=17911};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f17913(run*r,u at){enum{base=17913};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=(u)4ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(N,v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f17916(run*r,u at){enum{base=17916};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];{u a=v1,b=s[0];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[1];x=r->x[0];}}s[2]=x;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;{u a=v1,b=s[0];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);v2=s[1];x=r->x[0];}}s[3]=x;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,4);stuck();}}s[4]=x;c=v2==(u)52ull;if(c){goto l1;}goto l2;
l1:;{u a=s[2],b=(u)134217726ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;v2=v1;goto l3;
l2:;c=v2==(u)38ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=(u)18446744073709027328ull;r->x[1]=s[2];r->x[2]=(u)524288ull;CALL(M(K(5)+11),3,6);v2=r->x[0];if(v2!=N){goto l6;}goto l7;
l6:;goto l8;
l7:;r->x[0]=K(6);CALL(M(K(7)+11),1,7);goto l8;
l8:;{u a=s[2],b=(u)1048574ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,8);x=r->x[0];}}v2=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(8)+11),2,9);v2=r->x[0];v2=v2;goto l9;
l5:;{u a=s[2],b=(u)1048574ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,10);x=r->x[0];}}v2=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(8)+11),2,11);v2=r->x[0];v2=v2;goto l9;
l9:;v2=v2;goto l3;
l3:;{u a=s[3],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,12);x=r->x[0];}}v2=x;{u a=v2,b=s[4],d=s[0];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[3]=v2;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(10)+11),3,13);v2=s[3];x=r->x[0];}}r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f17931(run*r,u at){enum{base=17931};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l1;}goto l2;
l1:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l3;}goto l2;
l3:;STORE(v1,s[0]+((i)(u)26ull>>1));goto l4;
l2:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(3)+11),2,2);goto l4;
l4:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l10;
l10:;s[1]=v1;goto l11;
l12:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,5);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,7);stuck();}s[2]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}v2=M(v1-1);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,9);stuck();}}v3=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,10);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;CALL(M(K(8)+11),3,11);s[1]=s[2];goto l11;
l11:;if(s[1]!=N){goto l13;}goto l14;
l14:;goto l15;
l13:;goto l12;
l15:;v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l16;}goto l17;
l16:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(2);if(c){goto l18;}goto l17;
l18:;STORE(N,s[0]+((i)(u)42ull>>1));r->x[0]=N;r->n=1;RETURN;
l17:;r->x[0]=N;r->x[1]=s[0];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f17944(run*r,u at){enum{base=17944};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[2]=x;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=s[2];r->x[1]=v1;r->x[2]=s[1];JUMP(M(K(5)+11),3);
l8:;l15:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,7);goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=s[1];s[3]=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l18;}goto l19;
l18:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[0];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[0];CALL(M(K(7)+11),1,9);v1=r->x[0];v1=v1;goto l21;
l21:;l22:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(6)+11),1,10);v1=s[1];goto l22;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l25;}goto l24;
l25:;STORE(v2,s[0]+((i)(u)42ull>>1));r->x[0]=v2;r->n=1;RETURN;
l24:;r->x[0]=v2;r->x[1]=s[0];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f17956(run*r,u at){enum{base=17956};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f17959(run*r,u at){enum{base=17959};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)671088640ull;r->x[1]=v1;r->x[2]=(u)52ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f17961(run*r,u at){enum{base=17961};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)2818572288ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=v2;r->x[2]=(u)38ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f17964(run*r,u at){enum{base=17964};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)6039797760ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=v2;r->x[2]=(u)38ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f17967(run*r,u at){enum{base=17967};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)6073352192ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=v2;r->x[2]=(u)38ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f17970(run*r,u at){enum{base=17970};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)536870912ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=v2;r->x[2]=(u)42ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f17973(run*r,u at){enum{base=17973};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)10ull;CALL(M(K(0)+11),2,1);v1=r->x[0];{u a=(u)7184711680ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f17977(run*r,u at){enum{base=17977};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)10ull;CALL(M(K(0)+11),2,1);v1=r->x[0];{u a=(u)7188905984ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f17981(run*r,u at){enum{base=17981};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)7193102208ull;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f17983(run*r,u at){enum{base=17983};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)10ull;CALL(M(K(0)+11),2,1);v1=r->x[0];{u a=(u)7117733888ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f17987(run*r,u at){enum{base=17987};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];s[1]=r->x[3];{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){s[0]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v3=s[0];x=r->x[0];}}s[2]=x;r->x[0]=v3;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v3=r->x[0];{u a=s[2],b=v3;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}s[2]=x;r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(1)+11),2,4);v3=r->x[0];{u a=s[2],b=v3;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,5);x=r->x[0];}}v3=x;r->x[0]=v3;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f17994(run*r,u at){enum{base=17994};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)4664066048ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f17996(run*r,u at){enum{base=17996};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)6811549696ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f17998(run*r,u at){enum{base=17998};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)5737807872ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18000(run*r,u at){enum{base=18000};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)7885291520ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18002(run*r,u at){enum{base=18002};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)4630511616ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18004(run*r,u at){enum{base=18004};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)5704253440ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18006(run*r,u at){enum{base=18006};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)6777995264ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18008(run*r,u at){enum{base=18008};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)7851737088ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18010(run*r,u at){enum{base=18010};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)4634705920ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18012(run*r,u at){enum{base=18012};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)5192564736ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18014(run*r,u at){enum{base=18014};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)5192566784ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18016(run*r,u at){enum{base=18016};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)5192568832ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18018(run*r,u at){enum{base=18018};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)5192554496ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18020(run*r,u at){enum{base=18020};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)5192552448ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18022(run*r,u at){enum{base=18022};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)5201000448ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18024(run*r,u at){enum{base=18024};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)5209389056ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18026(run*r,u at){enum{base=18026};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)5226166272ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18028(run*r,u at){enum{base=18028};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)8334135296ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18030(run*r,u at){enum{base=18030};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)8325746688ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18032(run*r,u at){enum{base=18032};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)4680845312ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18034(run*r,u at){enum{base=18034};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=r->x[3];r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(0)+11),2,1);v1=r->x[0];{u a=(u)5201002496ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[2];JUMP(M(K(2)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f18038(run*r,u at){enum{base=18038};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=r->x[3];r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(0)+11),2,1);v1=r->x[0];{u a=(u)5200936960ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[2];JUMP(M(K(2)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f18042(run*r,u at){enum{base=18042};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=(u)5704253440ull;r->x[1]=v1;r->x[2]=(u)62ull;r->x[3]=v2;JUMP(M(K(1)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f18045(run*r,u at){enum{base=18045};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)62ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18047(run*r,u at){enum{base=18047};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(0)+11),2,1);v1=r->x[0];{u a=(u)7889537022ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f18051(run*r,u at){enum{base=18051};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)24ull;CALL(M(K(1)+11),2,2);v1=r->x[0];{u a=(u)5184161792ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[0];r->x[2]=(u)62ull;r->x[3]=(u)62ull;JUMP(M(K(3)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f18056(run*r,u at){enum{base=18056};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=r->x[3];r->x[0]=v1;r->x[1]=(u)24ull;CALL(M(K(0)+11),2,1);v1=r->x[0];{u a=(u)5184159744ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[2];JUMP(M(K(2)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f18060(run*r,u at){enum{base=18060};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)0ull;r->x[1]=v1;r->x[2]=(u)8190ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18062(run*r,u at){enum{base=18062};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];s[1]=r->x[3];{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){s[0]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v3=s[0];x=r->x[0];}}s[2]=x;r->x[0]=v3;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v3=r->x[0];{u a=s[2],b=v3;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}s[2]=x;r->x[0]=s[1];r->x[1]=(u)20ull;CALL(M(K(1)+11),2,4);v3=r->x[0];{u a=s[2],b=v3;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,5);x=r->x[0];}}v3=x;r->x[0]=v3;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f18069(run*r,u at){enum{base=18069};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=(u)18446744073709543424ull;r->x[1]=s[2];r->x[2]=(u)8192ull;CALL(M(K(2)+11),3,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;{u a=(u)0ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=(u)7012876288ull;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(5)+11),4);
l6:;r->x[0]=(u)4865392640ull;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[2];JUMP(M(K(5)+11),4);
l4:;r->x[0]=(u)18446744073675997184ull;r->x[1]=s[2];r->x[2]=(u)33554432ull;CALL(M(K(2)+11),3,5);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;s[3]=(u)7012876288ull;goto l11;
l10:;s[3]=(u)4865392640ull;goto l11;
l11:;r->x[0]=s[2];CALL(M(K(6)+11),1,7);s[4]=r->x[0];{u a=s[3],b=(u)8388608ull;if(!(1&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}s[5]=x;r->x[0]=s[4];r->x[1]=(u)18446744073709551592ull;CALL(M(K(8)+11),2,9);v1=r->x[0];r->x[0]=s[5];r->x[1]=s[0];r->x[2]=s[1];r->x[3]=v1;CALL(M(K(5)+11),4,10);{u a=s[4],b=(u)8190ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,11);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l13;
l12:;r->x[0]=N;r->n=1;RETURN;
l13:;{u a=s[4],b=(u)8190ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,13);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=s[0];r->x[2]=s[0];r->x[3]=v1;JUMP(M(K(5)+11),4);
l8:;r->x[0]=(u)34ull;r->x[1]=s[2];CALL(M(K(10)+11),2,14);{u a=(u)4668309504ull,b=s[0];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,15);x=r->x[0];}}s[2]=x;r->x[0]=s[1];r->x[1]=(u)10ull;CALL(M(K(8)+11),2,16);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,17);x=r->x[0];}}s[2]=x;r->x[0]=(u)34ull;r->x[1]=(u)32ull;CALL(M(K(8)+11),2,18);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,19);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,20);stuck();}stuck();}
u f18090(run*r,u at){enum{base=18090};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)4865392640ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)0ull;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18092(run*r,u at){enum{base=18092};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=(u)0ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=(u)8086618112ull;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(2)+11),4);
l2:;r->x[0]=(u)5939134464ull;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[2];JUMP(M(K(2)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f18096(run*r,u at){enum{base=18096};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=(u)0ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=(u)5939134464ull;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(2)+11),4);
l2:;r->x[0]=(u)8086618112ull;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[2];JUMP(M(K(2)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f18100(run*r,u at){enum{base=18100};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)62ull;r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18102(run*r,u at){enum{base=18102};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];s[1]=r->x[3];s[2]=r->x[4];{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){s[0]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v3=s[0];x=r->x[0];}}s[3]=x;r->x[0]=v3;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v3=r->x[0];{u a=s[3],b=v3;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}s[3]=x;r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(1)+11),2,4);v3=r->x[0];{u a=s[3],b=v3;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,5);x=r->x[0];}}s[3]=x;r->x[0]=s[2];r->x[1]=(u)20ull;CALL(M(K(1)+11),2,6);v3=r->x[0];{u a=s[3],b=v3;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,7);x=r->x[0];}}v3=x;r->x[0]=v3;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,8);stuck();}stuck();}
u f18111(run*r,u at){enum{base=18111};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];{u a=(u)128ull,b=v3;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v3=s[2];v2=s[1];v1=s[0];x=r->x[0];}}v4=x;{u a=v4,b=(u)126ull;if(!(!(a&1)&&(x=a&b,1))){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v3=s[2];v2=s[1];v1=s[0];x=r->x[0];}}v4=x;{u a=(u)126ull,b=v3;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[3]=v4;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);v4=s[3];v2=s[1];v1=s[0];x=r->x[0];}}v3=x;r->x[0]=(u)7088373760ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v4;r->x[4]=v3;JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18116(run*r,u at){enum{base=18116};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)7088373760ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=(u)126ull;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18118(run*r,u at){enum{base=18118};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)4940890112ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=(u)126ull;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18120(run*r,u at){enum{base=18120};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];{u a=v3,b=v4;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v3=s[2];v2=s[1];v1=s[0];x=r->x[0];}}v4=x;{u a=v4,b=(u)18446744073709551614ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v3=s[2];v2=s[1];v1=s[0];x=r->x[0];}}v4=x;r->x[0]=(u)7088373760ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f18124(run*r,u at){enum{base=18124};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];{u a=v3,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[1];v1=s[0];x=r->x[0];}}v3=x;r->x[0]=(u)4907335680ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)0ull;r->x[4]=v3;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f18127(run*r,u at){enum{base=18127};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];{u a=(u)128ull,b=v3;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v3=s[2];v2=s[1];v1=s[0];x=r->x[0];}}v4=x;{u a=(u)126ull,b=v3;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[3]=v4;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v4=s[3];v2=s[1];v1=s[0];x=r->x[0];}}v3=x;r->x[0]=(u)4907335680ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v4;r->x[4]=v3;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f18131(run*r,u at){enum{base=18131};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}v2=x;r->x[0]=(u)8128561152ull;r->x[1]=(u)62ull;r->x[2]=v1;r->x[3]=(u)0ull;r->x[4]=v2;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f18134(run*r,u at){enum{base=18134};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)5981077504ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)0ull;r->x[4]=(u)0ull;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18136(run*r,u at){enum{base=18136};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];{u a=v1,b=K(0);if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,1);x=r->x[0];}}s[1]=x;{u t0=(u)0ull,t1=(u)0ull;s[2]=t0;s[3]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}{u a=(u)18446744073709551584ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(4)+11),2,4);v1=r->x[0];{u a=v1,b=(u)131070ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,5);x=r->x[0];}}v1=x;{u a=v1,b=(u)131070ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;v1=v1;goto l5;
l4:;v1=s[3];goto l5;
l5:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);v1=s[4];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[2]=t0;s[3]=t1;}goto l1;
l1:;{u a=s[2],b=(u)8ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;{u a=s[3],b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;{u t0=(u)0ull,t1=T;s[2]=t0;s[3]=t1;}goto l11;
l12:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,11);}{u a=(u)18446744073709551584ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,12);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(4)+11),2,13);v1=r->x[0];{u a=v1,b=(u)131070ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,14);x=r->x[0];}}v1=x;{u a=v1,b=(u)131070ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,15);v1=s[4];x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;v1=s[3];goto l15;
l14:;if(s[3]!=N){goto l16;}goto l17;
l16:;v2=(u)4915724288ull;goto l18;
l17:;v2=(u)8136949760ull;goto l18;
l18:;{u a=v2,b=s[0];if(!(!(b&1)&&(x=a|b,1))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,16);v1=s[4];x=r->x[0];}}s[5]=x;if(s[3]!=N){goto l19;}goto l20;
l19:;{u a=v1,b=(u)131070ull;if(!(1&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,17);x=r->x[0];}}v2=x;v1=v2;goto l21;
l20:;v1=v1;goto l21;
l21:;r->x[0]=v1;r->x[1]=(u)10ull;CALL(M(K(4)+11),2,18);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,19);x=r->x[0];}}s[5]=x;r->x[0]=s[2];r->x[1]=(u)42ull;CALL(M(K(4)+11),2,20);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,21);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(11)+11),1,22);v1=N;goto l15;
l15:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,23);v1=s[5];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[2]=t0;s[3]=t1;}goto l11;
l11:;{u a=s[2],b=(u)8ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,24);x=r->x[0];}}c=x!=N;if(c){goto l22;}goto l23;
l23:;goto l24;
l22:;goto l12;
l24:;if(s[3]!=N){goto l25;}goto l26;
l25:;{u a=(u)4915724288ull,b=s[0];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,25);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(11)+11),1);
l26:;r->x[0]=N;r->n=1;RETURN;
l10:;{u t0=(u)0ull,t1=T;s[3]=t0;s[2]=t1;}goto l27;
l28:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,26);}{u a=(u)18446744073709551584ull,b=s[3];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,27);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(4)+11),2,28);v1=r->x[0];{u a=v1,b=(u)131070ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,29);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,30);v1=s[5];x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l29:;v1=s[2];goto l31;
l30:;if(s[2]!=N){goto l32;}goto l33;
l32:;v2=(u)7063207936ull;goto l34;
l33:;v2=(u)8136949760ull;goto l34;
l34:;{u a=v2,b=s[0];if(!(!(b&1)&&(x=a|b,1))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,31);v1=s[5];x=r->x[0];}}s[4]=x;r->x[0]=v1;r->x[1]=(u)10ull;CALL(M(K(4)+11),2,32);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,33);x=r->x[0];}}s[4]=x;r->x[0]=s[3];r->x[1]=(u)42ull;CALL(M(K(4)+11),2,34);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,35);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(11)+11),1,36);v1=N;goto l31;
l31:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,37);v1=s[4];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[3]=t0;s[2]=t1;}goto l27;
l27:;{u a=s[3],b=(u)8ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,38);x=r->x[0];}}c=x!=N;if(c){goto l35;}goto l36;
l36:;goto l37;
l35:;goto l28;
l37:;if(s[2]!=N){goto l38;}goto l39;
l38:;{u a=(u)7063207936ull,b=s[0];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,39);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(11)+11),1);
l39:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,40);stuck();}stuck();}
u f18177(run*r,u at){enum{base=18177};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;v1=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];s[5]=r->x[5];s[6]=r->x[6];v2=r->x[7];if(r->n==7){goto l1;}if(r->n==8){s[7]=v2;goto l2;}goto bad;
l1:;s[7]=(u)34ull;goto l2;
l2:;{u a=s[6],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;{u a=(u)8192ull,b=s[3];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;{u a=s[6],b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l3;
l5:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v1=s[0];x=r->x[0];}}v2=x;{u a=s[6],b=v2;if(!(!((a|b)&1)&&(x=a&b,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);v1=s[0];x=r->x[0];}}v2=x;{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l3;
l6:;{u a=v1,b=s[4];if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}s[0]=x;r->x[0]=s[5];r->x[1]=(u)10ull;CALL(M(K(6)+11),2,8);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,9);x=r->x[0];}}s[0]=x;r->x[0]=s[6];r->x[1]=s[3];CALL(M(K(7)+11),2,10);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(6)+11),2,11);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,12);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(8)+11),1);
l3:;r->x[0]=(u)18446744073709551102ull;r->x[1]=s[6];r->x[2]=(u)512ull;CALL(M(K(9)+11),3,13);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;{u a=s[1],b=s[4];if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,14);x=r->x[0];}}s[1]=x;r->x[0]=s[5];r->x[1]=(u)10ull;CALL(M(K(6)+11),2,15);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,16);x=r->x[0];}}s[1]=x;{u a=s[6],b=(u)1022ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,17);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)24ull;CALL(M(K(6)+11),2,18);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,19);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(8)+11),1);
l8:;{u a=s[7],b=s[5];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,20);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;{u a=s[7],b=s[4];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,21);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l11:;{u a=s[7],b=(u)34ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,22);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l12;
l13:;{u a=s[2],b=(u)8334135296ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,23);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l9;
l9:;r->x[0]=K(10);r->x[1]=s[5];JUMP(M(K(11)+11),2);
l12:;r->x[0]=s[7];r->x[1]=s[6];CALL(M(K(12)+11),2,24);r->x[0]=s[2];r->x[1]=s[4];r->x[2]=s[5];r->x[3]=s[7];JUMP(M(K(13)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,25);stuck();}stuck();}
u f18203(run*r,u at){enum{base=18203};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v3=s[2];v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;{u a=v1,b=(u)62ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v3=s[2];v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l3;
l1:;v4=(u)34ull;goto l4;
l3:;v4=v1;goto l4;
l4:;r->x[0]=(u)8363442176ull;r->x[1]=(u)8329887744ull;r->x[2]=(u)8334135296ull;r->x[3]=(u)16ull;r->x[4]=v1;r->x[5]=v2;r->x[6]=v3;r->x[7]=v4;JUMP(M(K(1)+11),8);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f18207(run*r,u at){enum{base=18207};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)8355053568ull;r->x[1]=(u)8321499136ull;r->x[2]=(u)8325746688ull;r->x[3]=(u)16ull;r->x[4]=v1;r->x[5]=v2;r->x[6]=v3;JUMP(M(K(0)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18209(run*r,u at){enum{base=18209};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)6215958528ull;r->x[1]=(u)6182404096ull;r->x[2]=(u)6186651648ull;r->x[3]=(u)8ull;r->x[4]=v1;r->x[5]=v2;r->x[6]=v3;JUMP(M(K(0)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18211(run*r,u at){enum{base=18211};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)6207569920ull;r->x[1]=(u)6174015488ull;r->x[2]=(u)6178263040ull;r->x[3]=(u)8ull;r->x[4]=v1;r->x[5]=v2;r->x[6]=v3;JUMP(M(K(0)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18213(run*r,u at){enum{base=18213};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)4068474880ull;r->x[1]=(u)4034920448ull;r->x[2]=(u)4039168000ull;r->x[3]=(u)4ull;r->x[4]=v1;r->x[5]=v2;r->x[6]=v3;JUMP(M(K(0)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18215(run*r,u at){enum{base=18215};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)4060086272ull;r->x[1]=(u)4026531840ull;r->x[2]=(u)4030779392ull;r->x[3]=(u)4ull;r->x[4]=v1;r->x[5]=v2;r->x[6]=v3;JUMP(M(K(0)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18217(run*r,u at){enum{base=18217};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)1920991232ull;r->x[1]=(u)1887436800ull;r->x[2]=(u)1891684352ull;r->x[3]=(u)2ull;r->x[4]=v1;r->x[5]=v2;r->x[6]=v3;JUMP(M(K(0)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18219(run*r,u at){enum{base=18219};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)1912602624ull;r->x[1]=(u)1879048192ull;r->x[2]=(u)1883295744ull;r->x[3]=(u)2ull;r->x[4]=v1;r->x[5]=v2;r->x[6]=v3;JUMP(M(K(0)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18221(run*r,u at){enum{base=18221};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];s[1]=r->x[3];s[2]=r->x[4];{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){s[0]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v3=s[0];x=r->x[0];}}s[3]=x;r->x[0]=v3;r->x[1]=(u)20ull;CALL(M(K(1)+11),2,2);v3=r->x[0];{u a=s[3],b=v3;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}s[3]=x;r->x[0]=s[1];r->x[1]=(u)10ull;CALL(M(K(1)+11),2,4);v3=r->x[0];{u a=s[3],b=v3;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,5);x=r->x[0];}}s[3]=x;r->x[0]=s[2];r->x[1]=(u)18446744073709551610ull;CALL(M(K(1)+11),2,6);v3=r->x[0];{u a=v3,b=(u)254ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,7);x=r->x[0];}}v3=x;r->x[0]=v3;r->x[1]=(u)30ull;CALL(M(K(1)+11),2,8);v3=r->x[0];{u a=s[3],b=v3;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,9);x=r->x[0];}}v3=x;r->x[0]=v3;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,10);stuck();}stuck();}
u f18232(run*r,u at){enum{base=18232};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];r->x[0]=(u)5670699008ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18234(run*r,u at){enum{base=18234};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];r->x[0]=(u)5679087616ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18236(run*r,u at){enum{base=18236};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];r->x[0]=(u)5687476224ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18238(run*r,u at){enum{base=18238};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];r->x[0]=(u)5653921792ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18240(run*r,u at){enum{base=18240};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];r->x[0]=(u)5695864832ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18242(run*r,u at){enum{base=18242};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];r->x[0]=(u)5662310400ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;r->x[4]=v4;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18244(run*r,u at){enum{base=18244};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)8321566720ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}s[1]=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=s[1],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18249(run*r,u at){enum{base=18249};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)8329955328ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}s[1]=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=s[1],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18254(run*r,u at){enum{base=18254};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(0)+11),2,1);v1=r->x[0];{u a=(u)6815795198ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f18258(run*r,u at){enum{base=18258};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)4664070144ull;r->x[1]=v1;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18260(run*r,u at){enum{base=18260};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)6731855872ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}s[1]=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=s[1],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18265(run*r,u at){enum{base=18265};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=(u)18ull;CALL(M(K(0)+11),3,1);r->x[0]=(u)1883295744ull;r->x[1]=(u)48ull;r->x[2]=(u)52ull;r->x[3]=(u)34ull;JUMP(M(K(1)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f18268(run*r,u at){enum{base=18268};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=(u)6740375552ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}s[0]=x;r->x[0]=(u)34ull;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}s[0]=x;r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(1)+11),2,4);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f18275(run*r,u at){enum{base=18275};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=s[0];CALL(M(K(0)+11),3,1);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=s[0];CALL(M(K(1)+11),3,2);r->x[0]=(u)34ull;r->x[1]=(u)10ull;CALL(M(K(2)+11),2,3);v1=r->x[0];{u a=(u)7902197822ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}s[0]=x;r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(2)+11),2,5);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(4)+11),1,7);r->x[0]=(u)2ull;r->x[1]=s[1];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f18284(run*r,u at){enum{base=18284};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)32ull;r->x[1]=(u)10ull;CALL(M(K(0)+11),2,1);v1=r->x[0];{u a=(u)7340040224ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,3);r->x[0]=(u)34ull;r->x[1]=(u)128ull;CALL(M(K(3)+11),2,4);r->x[0]=(u)32ull;r->x[1]=(u)34ull;r->x[2]=(u)32ull;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f18290(run*r,u at){enum{base=18290};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f18292(run*r,u at){enum{base=18292};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)80ull;CALL(M(K(0)+11),3,1);{u a=(u)16ull,b=s[0];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=v1;CALL(M(K(0)+11),3,3);r->x[0]=(u)32ull;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18297(run*r,u at){enum{base=18297};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=v2;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f18301(run*r,u at){enum{base=18301};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)8497659904ull;r->x[1]=(u)8464105472ull;r->x[2]=(u)8468353024ull;r->x[3]=(u)16ull;r->x[4]=v1;r->x[5]=v2;r->x[6]=v3;JUMP(M(K(0)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18303(run*r,u at){enum{base=18303};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=(u)8489271296ull;r->x[1]=(u)8455716864ull;r->x[2]=(u)8459964416ull;r->x[3]=(u)16ull;r->x[4]=v1;r->x[5]=v2;r->x[6]=v3;JUMP(M(K(0)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18305(run*r,u at){enum{base=18305};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];{u a=K(0),b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(2)+11),2,2);v1=r->x[0];{u a=(u)1019215872ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[2];JUMP(M(K(4)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f18310(run*r,u at){enum{base=18310};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)1019232256ull;r->x[1]=(u)0ull;r->x[2]=v1;r->x[3]=v2;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18312(run*r,u at){enum{base=18312};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)5314445312ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}s[1]=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=s[1],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18317(run*r,u at){enum{base=18317};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)5317328896ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}s[1]=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=s[1],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18322(run*r,u at){enum{base=18322};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)1011187712ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}s[1]=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=s[1],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18327(run*r,u at){enum{base=18327};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)1019510784ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}s[1]=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=s[1],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18332(run*r,u at){enum{base=18332};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];{u a=K(0),b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(2)+11),2,2);v1=r->x[0];{u a=(u)1010827264ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[2];JUMP(M(K(4)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f18337(run*r,u at){enum{base=18337};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=(u)1010843648ull;r->x[1]=(u)0ull;r->x[2]=v1;r->x[3]=v2;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18339(run*r,u at){enum{base=18339};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)5306056704ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}s[1]=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=s[1],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18344(run*r,u at){enum{base=18344};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)5305794560ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}s[1]=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=s[1],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18349(run*r,u at){enum{base=18349};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)5308940288ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}s[1]=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=s[1],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18354(run*r,u at){enum{base=18354};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)1011744768ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}s[1]=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=s[1],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18359(run*r,u at){enum{base=18359};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)1011613696ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[0];x=r->x[0];}}s[1]=x;r->x[0]=v2;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);v2=r->x[0];{u a=s[1],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18364(run*r,u at){enum{base=18364};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=(u)32ull;r->x[1]=(u)34ull;CALL(M(K(0)+11),2,1);goto l3;
l2:;r->x[0]=(u)32ull;r->x[1]=(u)34ull;CALL(M(K(1)+11),2,2);goto l3;
l3:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f18368(run*r,u at){enum{base=18368};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=(u)46ull;r->x[1]=(u)58ull;r->x[2]=(u)18446744073709551600ull;CALL(M(K(2)+11),3,2);{u y=K(0),a=T;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f18372(run*r,u at){enum{base=18372};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=(u)16ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;{u a=(u)66ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=(u)46ull;r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f18378(run*r,u at){enum{base=18378};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if(s[1]!=N){goto l1;}goto l2;
l2:;r->x[0]=s[0];r->x[1]=(u)50ull;JUMP(M(K(0)+11),2);
l1:;c=s[1]==T;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=(u)48ull;JUMP(M(K(0)+11),2);
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(2)+11),2);
l6:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f18381(run*r,u at){enum{base=18381};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=(u)16ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f18384(run*r,u at){enum{base=18384};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(3)+11),2);
l2:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)282ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l16;
l15:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l19;}goto l20;
l19:;v1=M(s[1]+((i)(u)282ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[1];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];v1=v1;goto l22;
l22:;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(5)+11),2);
l16:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l25;}goto l26;
l25:;v1=M(s[1]+((i)(u)298ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[1];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[1];CALL(M(K(6)+11),1,9);v1=r->x[0];v1=v1;goto l28;
l28:;if(v1!=N){goto l29;}goto l30;
l29:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l31;}goto l32;
l31:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l33;}goto l34;
l33:;v1=M(s[1]+((i)(u)298ull>>1));v1=v1;goto l35;
l34:;r->x[0]=s[1];CALL(M(K(6)+11),1,10);v1=r->x[0];v1=v1;goto l35;
l35:;v1=v1;goto l36;
l32:;r->x[0]=s[1];CALL(M(K(6)+11),1,11);v1=r->x[0];v1=v1;goto l36;
l36:;r->x[0]=v1;CALL(M(K(7)+11),1,12);v1=r->x[0];r->x[0]=s[0];r->x[1]=(u)62ull;r->x[2]=v1;JUMP(M(K(8)+11),3);
l30:;r->x[0]=K(9);JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f18398(run*r,u at){enum{base=18398};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;v2=M(K(4)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(5);r->x[3]=v2;JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f18403(run*r,u at){enum{base=18403};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[0]=x;{u t0=(u)0ull,t1=N;s[1]=t0;s[2]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=s[2];goto l5;
l4:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v1=x;{u a=v1,b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);x=r->x[0];}}v1=x;if(v1!=N){goto l6;}goto l7;
l7:;s[2]=s[1];goto l8;
l6:;goto l9;
l9:;v1=s[1];goto l5;
l5:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);v1=s[3];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[1]=t0;s[2]=t1;}goto l1;
l1:;{u a=s[1],b=s[0];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l2;
l12:;s[2]=s[2];goto l8;
l8:;if(s[2]!=N){goto l13;}goto l14;
l13:;goto l15;
l14:;r->x[0]=K(9);CALL(M(K(10)+11),1,9);goto l15;
l15:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}v1=x;{u a=N,b=v1,d=s[2];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(11)+11),3,11);x=r->x[0];}}{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,12);stuck();}}v1=x;l16:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(12)+11),1,13);v1=s[0];goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=v1;v2=x+1;{u y=K(3),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,14);stuck();}stuck();}
u f18418(run*r,u at){enum{base=18418};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;l3:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[1]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v2=s[2];v1=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(1),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v2=r->x[0];if(v2!=N){goto l4;}goto l5;
l4:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l6;}goto l7;
l6:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l8;}goto l9;
l8:;v2=M(s[0]+((i)(u)58ull>>1));v2=v2;goto l10;
l9:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);v2=r->x[0];v2=v2;goto l10;
l10:;v2=v2;goto l11;
l7:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v2=r->x[0];v2=v2;goto l11;
l11:;if(v2!=N){goto l5;}goto l12;
l12:;r->x[0]=(u)50ull;r->n=1;RETURN;
l5:;r->x[0]=s[0];CALL(M(K(4)+11),1,7);v2=r->x[0];if(v2!=N){goto l13;}goto l14;
l13:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l15;}goto l16;
l15:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l17;}goto l18;
l17:;v2=M(s[0]+((i)(u)58ull>>1));v2=v2;goto l19;
l18:;r->x[0]=s[0];CALL(M(K(6)+11),1,8);v2=r->x[0];v2=v2;goto l19;
l19:;v2=v2;goto l20;
l16:;r->x[0]=s[0];CALL(M(K(6)+11),1,9);v2=r->x[0];v2=v2;goto l20;
l20:;c=v2==T;if(c){goto l21;}goto l14;
l21:;r->x[0]=(u)48ull;r->n=1;RETURN;
l14:;CALL(M(K(7)+11),0,10);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(8)+11),2,11);{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,12);stuck();}}v2=x;{u a=s[0],b=v2,d=s[2];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(10)+11),3,13);x=r->x[0];}}r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f18433(run*r,u at){enum{base=18433};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;JUMP(M(K(2)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f18437(run*r,u at){enum{base=18437};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(1)+11),1,3);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(2)+11),2);
l8:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)298ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l20;
l20:;if(v1!=N){goto l21;}goto l22;
l21:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)298ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[0];CALL(M(K(3)+11),1,8);v1=r->x[0];v1=v1;goto l28;
l28:;r->x[0]=v1;CALL(M(K(4)+11),1,9);v1=r->x[0];r->x[0]=s[1];r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(5)+11),3,10);{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,11);stuck();}}v1=x;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l29:;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,13);stuck();}}v1=x;{u a=s[0],b=v1,d=s[1];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(10)+11),3,14);x=r->x[0];}}r->x[0]=s[0];r->n=1;RETURN;
l30:;r->x[0]=N;r->n=1;RETURN;
l22:;{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,15);stuck();}}v1=x;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l31;}goto l32;
l31:;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,17);stuck();}}v1=x;{u a=N,b=v1,d=s[1];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(10)+11),3,18);x=r->x[0];}}r->x[0]=N;r->n=1;RETURN;
l32:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,19);stuck();}stuck();}
u f18457(run*r,u at){enum{base=18457};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;r->x[1]=N;CALL(M(K(2)+11),2,2);{u y=K(3),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f18461(run*r,u at){enum{base=18461};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;r->n=1;RETURN;
l4:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)298ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l10;
l10:;{u a=(u)18446744073709551614ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f18468(run*r,u at){enum{base=18468};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;{u t0=v1,t1=N;s[0]=t0;s[2]=t1;}goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[3]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[4]=M(s[0]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(s[3]+7);r->x[0]=v1;CALL(M(K(4)+11),1,6);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l5:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,7);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=s[2];v2=x+1;v2=v2;goto l7;
l4:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v2=M(s[3]-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,9);v1=s[5];x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l9:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v2=M(s[3]-1);l10:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(0)+11),1,11);v1=s[5];v2=s[3];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;v2=M(s[1]-1);l11:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;s[6]=v3;r->x[0]=32;CALL(M(K(0)+11),1,12);v2=s[3];v3=s[6];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v2;v1=x+1;STORE(v1,s[1]-1);goto l12;
l8:;goto l12;
l12:;v2=s[2];goto l7;
l7:;{u t0=s[4],t1=v2;s[0]=t0;s[2]=t1;}goto l2;
l2:;if(s[0]!=N){goto l13;}goto l14;
l14:;goto l15;
l13:;goto l3;
l15:;goto l16;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,13);}v2=M(s[1]-1);if(v2!=N){goto l17;}goto l18;
l18:;goto l19;
l17:;goto l20;
l20:;l21:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,14);goto l21;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v3=M(s[1]-1);r->x[0]=v2;r->x[1]=v3;CALL(M(K(7)+11),2,15);s[0]=r->x[0];if(s[0]!=N){goto l22;}goto l23;
l22:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,16);stuck();}v2=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,17);stuck();}v3=M(s[0]+7);r->x[0]=v2;r->x[1]=v3;CALL(M(K(8)+11),2,18);v2=M(s[1]-1);v3=M(K(9)+11);r->x[0]=s[0];r->x[1]=v2;r->x[2]=K(10);r->x[3]=v3;CALL(M(K(11)+11),4,19);v2=r->x[0];STORE(v2,s[1]-1);goto l24;
l23:;v2=M(s[1]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,20);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,21);stuck();}s[0]=M(v2+7);r->x[0]=(u)32ull;r->x[1]=s[0];CALL(M(K(8)+11),2,22);l25:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,23);goto l25;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v3=M(s[1]-1);r->x[0]=v2;r->x[1]=v3;CALL(M(K(13)+11),2,24);v2=r->x[0];STORE(v2,s[1]-1);goto l24;
l24:;goto l16;
l19:;s[2]=s[2];goto l26;
l27:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,25);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(3)+11),2,26);stuck();}s[1]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(3)+11),2,27);stuck();}s[0]=M(s[2]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,28);stuck();}v2=M(s[1]-1);{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,29);x=r->x[0];}}c=x!=N;if(c){goto l28;}goto l29;
l29:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,30);stuck();}s[4]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,31);stuck();}s[3]=M(s[1]+7);v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l30;}goto l31;
l30:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l32;}goto l33;
l32:;v2=M(s[3]+((i)(u)58ull>>1));v2=v2;goto l34;
l33:;r->x[0]=s[3];CALL(M(K(16)+11),1,32);v2=r->x[0];v2=v2;goto l34;
l34:;v2=v2;goto l35;
l31:;r->x[0]=s[3];CALL(M(K(16)+11),1,33);v2=r->x[0];v2=v2;goto l35;
l35:;r->x[0]=s[4];r->x[1]=v2;CALL(M(K(17)+11),2,34);goto l36;
l28:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,35);stuck();}s[4]=M(s[1]+7);v2=(s[4]&15)<<1;c=v2==(u)6ull;if(c){goto l37;}goto l38;
l37:;v2=M(s[4]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l39;}goto l40;
l39:;v2=M(s[4]+((i)(u)58ull>>1));v2=v2;goto l41;
l40:;r->x[0]=s[4];CALL(M(K(16)+11),1,36);v2=r->x[0];v2=v2;goto l41;
l41:;v2=v2;goto l42;
l38:;r->x[0]=s[4];CALL(M(K(16)+11),1,37);v2=r->x[0];v2=v2;goto l42;
l42:;if(v2!=N){goto l43;}goto l44;
l44:;s[4]=(u)50ull;goto l45;
l43:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,38);stuck();}s[4]=M(s[1]+7);v2=(s[4]&15)<<1;c=v2==(u)6ull;if(c){goto l46;}goto l47;
l46:;v2=M(s[4]+((i)(u)10ull>>1));c=v2==K(15);if(c){goto l48;}goto l49;
l48:;v2=M(s[4]+((i)(u)58ull>>1));v2=v2;goto l50;
l49:;r->x[0]=s[4];CALL(M(K(16)+11),1,39);v2=r->x[0];v2=v2;goto l50;
l50:;v2=v2;goto l51;
l47:;r->x[0]=s[4];CALL(M(K(16)+11),1,40);v2=r->x[0];v2=v2;goto l51;
l51:;r->x[0]=(u)34ull;r->x[1]=v2;CALL(M(K(17)+11),2,41);s[4]=(u)34ull;goto l45;
l45:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,42);stuck();}v2=M(s[1]-1);{u a=(u)18446744073709551614ull,b=v2;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,43);x=r->x[0];}}v2=x;r->x[0]=v2;CALL(M(K(19)+11),1,44);v2=r->x[0];r->x[0]=s[4];r->x[1]=(u)62ull;r->x[2]=v2;CALL(M(K(20)+11),3,45);goto l36;
l36:;s[2]=s[0];goto l26;
l26:;if(s[2]!=N){goto l52;}goto l53;
l53:;goto l54;
l52:;goto l27;
l54:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,46);stuck();}stuck();}
u f18515(run*r,u at){enum{base=18515};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;v2=M(v1+33);v2=M(v2-1);r->x[0]=v3;r->x[1]=v2;CALL(M(K(2)+11),2,2);v3=r->x[0];if(v3!=N){goto l2;}goto l3;
l2:;r->x[0]=N;r->n=1;RETURN;
l3:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f18519(run*r,u at){enum{base=18519};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);c=v2==v3;if(c){goto l1;}goto l2;
l2:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);v1=M(v1+33);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l1:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18524(run*r,u at){enum{base=18524};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v3=M(v2+7);v1=M(v1+33);{u a=v3,b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v2=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v3=M(v2-1);l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v3;r->x[0]=32;CALL(M(K(3)+11),1,4);v3=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=(u)32ull;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f18530(run*r,u at){enum{base=18530};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l3;
l3:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l1:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;{u a=(u)18446744073709551614ull,b=s[1];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(3)+11),1,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=(u)62ull;r->x[2]=v1;JUMP(M(K(4)+11),3);
l4:;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;{u a=(u)18446744073709551614ull,b=s[0];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(3)+11),1,8);v1=r->x[0];r->x[0]=s[1];r->x[1]=(u)62ull;r->x[2]=v1;JUMP(M(K(5)+11),3);
l6:;{u a=(u)18446744073709551614ull,b=s[1];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(3)+11),1,10);v1=r->x[0];r->x[0]=(u)34ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(4)+11),3,11);{u a=(u)18446744073709551614ull,b=s[0];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,12);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(3)+11),1,13);v1=r->x[0];r->x[0]=(u)34ull;r->x[1]=(u)62ull;r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,14);stuck();}stuck();}
u f18545(run*r,u at){enum{base=18545};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=(u)46ull;r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)46ull;r->x[1]=(u)46ull;r->x[2]=(u)22ull;CALL(M(K(1)+11),3,2);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(1)+11),3,3);if(s[0]!=N){goto l1;}goto l2;
l1:;r->x[0]=(u)32ull;JUMP(M(K(2)+11),1);
l2:;r->x[0]=(u)32ull;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f18550(run*r,u at){enum{base=18550};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];r->x[0]=(u)16ull;r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=s[0];r->x[1]=N;CALL(M(K(1)+11),2,2);{u y=K(2),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[1];JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f18554(run*r,u at){enum{base=18554};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)62ull;r->x[1]=(u)58ull;CALL(M(K(0)+11),2,1);r->x[0]=(u)58ull;r->x[1]=(u)60ull;r->x[2]=(u)62ull;r->x[3]=(u)32ull;JUMP(M(K(1)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f18557(run*r,u at){enum{base=18557};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=N,t2=(u)0ull;s[0]=t0;s[1]=t1;s[2]=t2;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[3]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[4]=M(s[0]+7);{u a=s[2],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=s[3];v1=x+1;l6:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(4)+11),1,6);v1=s[5];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;v1=v2;goto l7;
l4:;r->x[0]=s[3];CALL(M(K(5)+11),1,7);v1=r->x[0];if(v1!=N){goto l8;}goto l9;
l8:;v1=v1;goto l10;
l9:;r->x[0]=(u)32ull;r->x[1]=s[3];CALL(M(K(6)+11),2,8);v1=(u)32ull;goto l10;
l10:;{u a=s[2],b=(u)16ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);v1=s[3];x=r->x[0];}}v2=x;{u a=(u)16ull,b=v2;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);v1=s[3];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=(u)62ull;r->x[2]=v2;CALL(M(K(9)+11),3,11);v1=s[1];goto l7;
l7:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,12);v1=s[3];x=r->x[0];}}v2=x;{u t0=s[4],t1=v1,t2=v2;s[0]=t0;s[1]=t1;s[2]=t2;}goto l1;
l1:;if(s[0]!=N){goto l11;}goto l12;
l12:;goto l13;
l11:;goto l2;
l13:;r->x[0]=s[1];JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f18571(run*r,u at){enum{base=18571};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];{u y=K(0),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}c=s[0]==K(1);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[2];CALL(M(K(2)+11),1,1);if(s[4]!=N){goto l3;}goto l4;
l3:;r->x[0]=s[2];CALL(M(K(3)+11),1,2);v1=r->x[0];{u a=v1,b=(u)16ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l4;
l5:;r->x[0]=K(5);CALL(M(K(6)+11),1,4);goto l6;
l4:;goto l6;
l6:;CALL(M(K(7)+11),0,5);r->x[0]=(u)46ull;r->x[1]=s[1];CALL(M(K(8)+11),2,6);{u y=K(9),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)46ull;r->x[1]=(u)46ull;r->x[2]=(u)22ull;CALL(M(K(10)+11),3,7);if(s[4]!=N){goto l7;}goto l8;
l7:;CALL(M(K(11)+11),0,8);goto l9;
l8:;goto l9;
l9:;r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(10)+11),3,9);r->x[0]=s[2];CALL(M(K(3)+11),1,10);v1=r->x[0];r->x[0]=(u)16ull;r->x[1]=v1;CALL(M(K(12)+11),2,11);if(s[4]!=N){goto l10;}goto l11;
l10:;r->x[0]=(u)32ull;CALL(M(K(13)+11),1,12);goto l12;
l11:;r->x[0]=(u)32ull;CALL(M(K(14)+11),1,13);goto l12;
l12:;goto l13;
l2:;c=s[0]==K(15);if(c){goto l14;}goto l15;
l14:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(16);CALL(M(K(17)+11),2,14);stuck();}s[5]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(16);CALL(M(K(17)+11),2,15);stuck();}s[6]=M(s[2]+7);r->x[0]=s[5];CALL(M(K(18)+11),1,16);v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l16:;s[7]=N;goto l18;
l17:;r->x[0]=s[5];CALL(M(K(19)+11),1,17);v1=r->x[0];s[7]=v1;goto l18;
l18:;if(s[7]!=N){goto l19;}goto l20;
l19:;{u a=s[7],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l20;}goto l21;
l21:;r->x[0]=s[6];CALL(M(K(2)+11),1,19);r->x[0]=(u)46ull;r->x[1]=s[7];CALL(M(K(21)+11),2,20);goto l22;
l20:;r->x[0]=(u)32ull;r->x[1]=s[5];CALL(M(K(22)+11),2,21);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)96ull;CALL(M(K(23)+11),3,22);r->x[0]=s[6];CALL(M(K(2)+11),1,23);r->x[0]=(u)46ull;r->x[1]=(u)56ull;r->x[2]=(u)96ull;CALL(M(K(10)+11),3,24);goto l22;
l22:;{u y=K(9),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(24)+11),0,25);if(s[4]!=N){goto l23;}goto l24;
l23:;CALL(M(K(11)+11),0,26);goto l25;
l24:;goto l25;
l25:;r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(10)+11),3,27);r->x[0]=s[6];CALL(M(K(3)+11),1,28);v1=r->x[0];r->x[0]=(u)16ull;r->x[1]=v1;CALL(M(K(12)+11),2,29);if(s[4]!=N){goto l26;}goto l27;
l26:;r->x[0]=(u)32ull;CALL(M(K(13)+11),1,30);goto l28;
l27:;r->x[0]=(u)32ull;CALL(M(K(14)+11),1,31);goto l28;
l28:;goto l29;
l15:;c=s[0]==K(25);if(c){goto l30;}goto l31;
l30:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(16);CALL(M(K(17)+11),2,32);stuck();}v1=M(s[2]-1);r->x[0]=(u)32ull;r->x[1]=v1;CALL(M(K(22)+11),2,33);s[7]=(u)0ull;goto l32;
l33:;if(r->sp<BLOCK(1)){CALL(M(K(26)+11),0,34);}{u y=K(27);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(28)+11),1,35);stuck();}}v1=x;{u a=v1,b=s[7];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,36);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(30)+11),1,37);v1=r->x[0];r->x[0]=s[7];r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(10)+11),3,38);{u a=s[7],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,39);x=r->x[0];}}v1=x;s[7]=v1;goto l32;
l32:;{u a=s[7],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,40);x=r->x[0];}}c=x!=N;if(c){goto l34;}goto l35;
l35:;goto l36;
l34:;goto l33;
l36:;{u y=K(27);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(28)+11),1,41);stuck();}}v1=x;{u a=v1,b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,42);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(30)+11),1,43);v1=r->x[0];r->x[0]=(u)16ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(10)+11),3,44);r->x[0]=(u)16ull;r->x[1]=(u)16ull;r->x[2]=(u)2ull;CALL(M(K(31)+11),3,45);{u y=K(9),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(11)+11),0,46);r->x[0]=(u)46ull;r->x[1]=(u)32ull;CALL(M(K(21)+11),2,47);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(10)+11),3,48);r->x[0]=(u)32ull;CALL(M(K(13)+11),1,49);goto l37;
l31:;c=s[0]==K(32);if(c){goto l38;}goto l39;
l38:;r->x[0]=s[2];CALL(M(K(2)+11),1,50);r->x[0]=s[2];CALL(M(K(3)+11),1,51);v1=r->x[0];r->x[0]=(u)16ull;r->x[1]=v1;CALL(M(K(33)+11),2,52);s[7]=r->x[0];s[5]=(u)0ull;goto l40;
l41:;if(r->sp<BLOCK(1)){CALL(M(K(26)+11),0,53);}r->x[0]=s[5];r->x[1]=s[5];r->x[2]=(u)2ull;CALL(M(K(34)+11),3,54);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,55);x=r->x[0];}}v1=x;s[5]=v1;goto l40;
l40:;{u a=s[5],b=s[7];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,56);x=r->x[0];}}c=x!=N;if(c){goto l42;}goto l43;
l43:;goto l44;
l42:;goto l41;
l44:;CALL(M(K(35)+11),0,57);s[7]=r->x[0];r->x[0]=(u)34ull;r->x[1]=s[7];CALL(M(K(36)+11),2,58);r->x[0]=(u)58ull;r->x[1]=(u)34ull;r->x[2]=(u)56ull;r->x[3]=(u)224ull;CALL(M(K(37)+11),4,59);r->x[0]=s[1];CALL(M(K(38)+11),1,60);r->x[0]=s[7];CALL(M(K(39)+11),1,61);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l45;}goto l46;
l45:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(40);if(c){goto l47;}goto l48;
l47:;v1=M(s[3]+((i)(u)346ull>>1));v1=v1;goto l49;
l48:;r->x[0]=s[3];CALL(M(K(41)+11),1,62);v1=r->x[0];v1=v1;goto l49;
l49:;s[1]=v1;goto l50;
l46:;r->x[0]=s[3];CALL(M(K(41)+11),1,63);v1=r->x[0];s[1]=v1;goto l50;
l50:;r->x[0]=s[3];CALL(M(K(42)+11),1,64);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(43)+11),2,65);r->x[0]=(u)0ull;r->x[1]=(u)0ull;r->x[2]=(u)2ull;CALL(M(K(44)+11),3,66);r->x[0]=(u)16ull;r->x[1]=(u)2ull;CALL(M(K(12)+11),2,67);goto l51;
l39:;c=s[0]==K(45);if(c){goto l52;}goto l53;
l52:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(16);CALL(M(K(17)+11),2,68);stuck();}s[1]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(16);CALL(M(K(17)+11),2,69);stuck();}s[2]=M(s[2]+7);r->x[0]=s[2];CALL(M(K(46)+11),1,70);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(17)+11),2,71);stuck();}s[7]=M(v1-1);r->x[0]=(u)32ull;r->x[1]=s[1];CALL(M(K(22)+11),2,72);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)96ull;CALL(M(K(23)+11),3,73);r->x[0]=(u)34ull;r->x[1]=(u)56ull;r->x[2]=(u)65536ull;CALL(M(K(47)+11),3,74);r->x[0]=s[2];CALL(M(K(48)+11),1,75);v1=r->x[0];{u t0=v1,t1=(u)0ull;s[1]=t0;s[2]=t1;}goto l54;
l55:;if(r->sp<BLOCK(1)){CALL(M(K(26)+11),0,76);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(16);CALL(M(K(17)+11),2,77);stuck();}s[5]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(16);CALL(M(K(17)+11),2,78);stuck();}s[6]=M(s[1]+7);r->x[0]=s[5];CALL(M(K(19)+11),1,79);v1=r->x[0];if(v1!=N){goto l56;}goto l57;
l56:;v1=v1;goto l58;
l57:;r->x[0]=(u)32ull;r->x[1]=s[5];CALL(M(K(22)+11),2,80);v1=(u)32ull;goto l58;
l58:;{u a=(u)16ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(49)+11),2,81);v1=s[5];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=(u)34ull;r->x[2]=v2;CALL(M(K(23)+11),3,82);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,83);x=r->x[0];}}v1=x;{u t0=s[6],t1=v1;s[1]=t0;s[2]=t1;}goto l54;
l54:;if(s[1]!=N){goto l59;}goto l60;
l60:;goto l61;
l59:;goto l55;
l61:;r->x[0]=(u)18ull;r->x[1]=s[7];CALL(M(K(22)+11),2,84);r->x[0]=(u)20ull;r->x[1]=(u)56ull;r->x[2]=(u)65536ull;CALL(M(K(47)+11),3,85);r->x[0]=(u)18ull;r->x[1]=s[2];CALL(M(K(50)+11),2,86);r->x[0]=(u)46ull;r->x[1]=(u)56ull;r->x[2]=(u)96ull;CALL(M(K(10)+11),3,87);{u y=K(9),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(24)+11),0,88);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(10)+11),3,89);r->x[0]=(u)32ull;CALL(M(K(14)+11),1,90);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l62;}goto l63;
l62:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(40);if(c){goto l64;}goto l65;
l64:;v1=M(s[3]+((i)(u)346ull>>1));v1=v1;goto l66;
l65:;r->x[0]=s[3];CALL(M(K(41)+11),1,91);v1=r->x[0];v1=v1;goto l66;
l66:;v1=v1;goto l67;
l63:;r->x[0]=s[3];CALL(M(K(41)+11),1,92);v1=r->x[0];v1=v1;goto l67;
l67:;r->x[0]=v1;CALL(M(K(43)+11),1,93);{u y=K(51);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(28)+11),1,94);stuck();}}v1=x;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,95);x=r->x[0];}}v1=x;r->x[0]=(u)62ull;r->x[1]=(u)58ull;r->x[2]=v1;CALL(M(K(47)+11),3,96);goto l68;
l53:;goto l68;
l68:;goto l51;
l51:;goto l37;
l37:;goto l29;
l29:;goto l13;
l13:;CALL(M(K(53)+11),0,97);if(s[4]!=N){goto l69;}goto l70;
l70:;r->x[0]=s[0];r->x[1]=K(54);CALL(M(K(55)+11),2,98);v1=r->x[0];if(v1!=N){goto l69;}goto l71;
l69:;r->x[0]=N;r->n=1;RETURN;
l71:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l72;}goto l73;
l72:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(40);if(c){goto l74;}goto l75;
l74:;v1=M(s[3]+((i)(u)346ull>>1));v1=v1;goto l76;
l75:;r->x[0]=s[3];CALL(M(K(41)+11),1,99);v1=r->x[0];v1=v1;goto l76;
l76:;s[4]=v1;goto l77;
l73:;r->x[0]=s[3];CALL(M(K(41)+11),1,100);v1=r->x[0];s[4]=v1;goto l77;
l77:;r->x[0]=s[3];CALL(M(K(42)+11),1,101);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;JUMP(M(K(43)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(56)+11),2,102);stuck();}stuck();}
u f18674(run*r,u at){enum{base=18674};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);s[0]=r->x[0];CALL(M(K(0)+11),0,2);s[1]=r->x[0];CALL(M(K(0)+11),0,3);s[2]=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)8ull;CALL(M(K(1)+11),3,4);r->x[0]=(u)32ull;r->x[1]=(u)14ull;CALL(M(K(2)+11),2,5);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(3)+11),2,6);r->x[0]=s[0];CALL(M(K(4)+11),1,7);l1:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(5)+11),1,8);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[2];o[7]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,9);stuck();}}v2=x;l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(5)+11),1,10);v2=s[2];v1=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(7),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f18686(run*r,u at){enum{base=18686};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);r->x[0]=(u)46ull;r->x[1]=(u)50ull;CALL(M(K(1)+11),2,2);v1=M(s[0]+41);r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);r->x[0]=(u)32ull;r->x[1]=(u)10ull;CALL(M(K(3)+11),2,4);v1=M(s[0]+41);r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(2)+11),2,5);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)18446744073709551608ull;CALL(M(K(4)+11),3,6);r->x[0]=(u)32ull;r->x[1]=(u)2ull;CALL(M(K(3)+11),2,7);v1=M(s[0]+41);r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(2)+11),2,8);r->x[0]=(u)46ull;r->x[1]=(u)46ull;r->x[2]=(u)22ull;CALL(M(K(5)+11),3,9);v1=M(s[0]+49);r->x[0]=v1;CALL(M(K(6)+11),1,10);v1=M(s[0]+41);r->x[0]=v1;CALL(M(K(0)+11),1,11);r->x[0]=(u)0ull;r->x[1]=(u)46ull;CALL(M(K(7)+11),2,12);{u y=K(8),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)2ull;r->x[1]=K(9);CALL(M(K(10)+11),2,13);r->x[0]=K(11);r->x[1]=(u)4ull;r->x[2]=N;CALL(M(K(12)+11),3,14);r->x[0]=(u)2ull;JUMP(M(K(13)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,15);stuck();}stuck();}
u f18702(run*r,u at){enum{base=18702};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);s[2]=r->x[0];CALL(M(K(0)+11),0,2);s[3]=r->x[0];CALL(M(K(0)+11),0,3);s[4]=r->x[0];CALL(M(K(0)+11),0,4);s[5]=r->x[0];CALL(M(K(0)+11),0,5);s[6]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,6);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}s[7]=M(v1-1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,8);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,10);stuck();}s[8]=M(v1-1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,11);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,13);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,14);stuck();}s[9]=M(v1-1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,15);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,16);s[10]=r->x[0];r->x[0]=(u)18ull;r->x[1]=s[0];CALL(M(K(6)+11),2,17);{u a=(u)16ull,b=s[1];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,18);x=r->x[0];}}v1=x;r->x[0]=(u)34ull;r->x[1]=(u)20ull;r->x[2]=v1;CALL(M(K(8)+11),3,19);r->x[0]=s[7];r->x[1]=(u)20ull;r->x[2]=(u)64000ull;CALL(M(K(8)+11),3,20);r->x[0]=s[2];CALL(M(K(9)+11),1,21);r->x[0]=(u)18ull;r->x[1]=(u)50ull;CALL(M(K(10)+11),2,22);r->x[0]=(u)0ull;r->x[1]=s[3];CALL(M(K(11)+11),2,23);r->x[0]=(u)32ull;r->x[1]=(u)18ull;r->x[2]=(u)8ull;CALL(M(K(12)+11),3,24);r->x[0]=(u)32ull;r->x[1]=(u)2ull;CALL(M(K(13)+11),2,25);r->x[0]=(u)2ull;r->x[1]=s[3];CALL(M(K(11)+11),2,26);r->x[0]=(u)34ull;r->x[1]=s[7];CALL(M(K(10)+11),2,27);r->x[0]=(u)4ull;r->x[1]=s[6];CALL(M(K(11)+11),2,28);r->x[0]=(u)32ull;r->x[1]=(u)18ull;r->x[2]=(u)18446744073709551614ull;CALL(M(K(14)+11),3,29);r->x[0]=(u)32ull;r->x[1]=(u)34ull;CALL(M(K(15)+11),2,30);r->x[0]=(u)18ull;r->x[1]=(u)18ull;r->x[2]=(u)14ull;CALL(M(K(14)+11),3,31);r->x[0]=s[2];CALL(M(K(16)+11),1,32);r->x[0]=s[3];CALL(M(K(9)+11),1,33);r->x[0]=(u)16ull;r->x[1]=(u)34ull;r->x[2]=(u)20ull;CALL(M(K(17)+11),3,34);r->x[0]=(u)16ull;r->x[1]=(u)16ull;r->x[2]=(u)6ull;CALL(M(K(18)+11),3,35);r->x[0]=(u)16ull;r->x[1]=(u)16ull;CALL(M(K(13)+11),2,36);r->x[0]=(u)18ull;r->x[1]=s[4];CALL(M(K(11)+11),2,37);r->x[0]=(u)62ull;r->x[1]=(u)62ull;r->x[2]=(u)18446744073709551600ull;CALL(M(K(19)+11),3,38);r->x[0]=s[8];r->x[1]=(u)16ull;r->x[2]=(u)18446744073709551602ull;CALL(M(K(8)+11),3,39);r->x[0]=s[8];r->x[1]=s[8];r->x[2]=(u)2ull;CALL(M(K(20)+11),3,40);r->x[0]=s[8];r->x[1]=s[8];r->x[2]=(u)6ull;CALL(M(K(21)+11),3,41);r->x[0]=s[8];CALL(M(K(22)+11),1,42);r->x[0]=s[9];r->x[1]=(u)20ull;r->x[2]=(u)128ull;CALL(M(K(8)+11),3,43);r->x[0]=s[10];r->x[1]=(u)62ull;CALL(M(K(23)+11),2,44);r->x[0]=s[5];CALL(M(K(9)+11),1,45);r->x[0]=(u)32ull;r->x[1]=s[9];CALL(M(K(24)+11),2,46);r->x[0]=(u)32ull;r->x[1]=s[10];CALL(M(K(15)+11),2,47);r->x[0]=s[9];r->x[1]=(u)34ull;CALL(M(K(10)+11),2,48);r->x[0]=(u)6ull;r->x[1]=s[5];CALL(M(K(11)+11),2,49);r->x[0]=s[4];CALL(M(K(9)+11),1,50);r->x[0]=(u)0ull;r->x[1]=(u)2ull;r->x[2]=(u)20ull;r->x[3]=(u)0ull;CALL(M(K(25)+11),4,51);r->x[0]=(u)4ull;r->x[1]=(u)6ull;r->x[2]=(u)20ull;r->x[3]=(u)32ull;CALL(M(K(25)+11),4,52);r->x[0]=(u)8ull;r->x[1]=(u)10ull;r->x[2]=(u)20ull;r->x[3]=(u)64ull;CALL(M(K(25)+11),4,53);r->x[0]=(u)12ull;r->x[1]=(u)14ull;r->x[2]=(u)20ull;r->x[3]=(u)96ull;CALL(M(K(25)+11),4,54);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(26)+11),1,55);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(27);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;{u y=K(28);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,56);stuck();}}v2=x;l2:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;s[10]=v1;r->x[0]=32;CALL(M(K(26)+11),1,57);v2=s[6];v1=s[10];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(28),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,58);stuck();}stuck();}
u f18761(run*r,u at){enum{base=18761};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);{u y=K(1),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(2);r->x[1]=(u)0ull;r->x[2]=N;CALL(M(K(3)+11),3,2);r->x[0]=(u)2ull;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f18765(run*r,u at){enum{base=18765};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)14ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);s[1]=r->x[0];v1=M(K(3)+11);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=(u)16ull;r->x[1]=(u)16ull;CALL(M(K(5)+11),2,5);r->x[0]=(u)34ull;r->x[1]=(u)18ull;r->x[2]=(u)50ull;r->x[3]=(u)16ull;CALL(M(K(6)+11),4,6);s[1]=s[1];goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,7);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}s[2]=M(s[1]-1);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l13;}goto l14;
l13:;v1=M(s[2]+((i)(u)154ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[2];CALL(M(K(3)+11),1,9);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[2];CALL(M(K(3)+11),1,10);v1=r->x[0];v1=v1;goto l16;
l16:;if(v1!=N){goto l17;}goto l18;
l17:;r->x[0]=(u)32ull;r->x[1]=(u)34ull;r->x[2]=(u)18446744073709551614ull;CALL(M(K(10)+11),3,11);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,12);stuck();}v1=M(s[1]-1);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(11)+11),2,13);goto l19;
l18:;goto l19;
l19:;r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=(u)14ull;CALL(M(K(10)+11),3,14);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,15);stuck();}v1=M(s[1]+7);s[1]=v1;goto l9;
l9:;v1=M(K(3)+11);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(12)+11),2,16);v1=r->x[0];if(v1!=N){goto l20;}goto l21;
l20:;goto l22;
l21:;goto l10;
l22:;goto l23;
l8:;goto l23;
l23:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l26;}goto l27;
l26:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l28;
l27:;r->x[0]=s[0];CALL(M(K(1)+11),1,17);v1=r->x[0];v1=v1;goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[0];CALL(M(K(1)+11),1,18);v1=r->x[0];v1=v1;goto l29;
l29:;{u t0=v1,t1=(u)0ull;s[1]=t0;s[2]=t1;}goto l30;
l31:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,19);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,20);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,21);stuck();}s[4]=M(s[1]+7);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,22);x=r->x[0];}}s[5]=x;{u a=s[5],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,23);x=r->x[0];}}c=x!=N;if(c){goto l32;}goto l33;
l32:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l34;}goto l35;
l34:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l36;}goto l37;
l36:;v1=M(s[3]+((i)(u)154ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[3];CALL(M(K(3)+11),1,24);v1=r->x[0];v1=v1;goto l38;
l38:;v1=v1;goto l39;
l35:;r->x[0]=s[3];CALL(M(K(3)+11),1,25);v1=r->x[0];v1=v1;goto l39;
l39:;if(v1!=N){goto l40;}goto l33;
l40:;r->x[0]=(u)16ull;r->x[1]=s[5];CALL(M(K(5)+11),2,26);r->x[0]=s[5];r->x[1]=s[5];r->x[2]=(u)50ull;r->x[3]=(u)16ull;CALL(M(K(6)+11),4,27);goto l41;
l33:;goto l41;
l41:;{u t0=s[4],t1=s[5];s[1]=t0;s[2]=t1;}goto l30;
l30:;if(s[1]!=N){goto l42;}goto l43;
l43:;goto l44;
l42:;goto l31;
l44:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l45;}goto l46;
l45:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l47;}goto l48;
l47:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l49;
l48:;r->x[0]=s[0];CALL(M(K(3)+11),1,28);v1=r->x[0];v1=v1;goto l49;
l49:;v1=v1;goto l50;
l46:;r->x[0]=s[0];CALL(M(K(3)+11),1,29);v1=r->x[0];v1=v1;goto l50;
l50:;if(v1!=N){goto l51;}goto l52;
l51:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(11)+11),2,30);goto l53;
l52:;goto l53;
l53:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l54;}goto l55;
l54:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l56;}goto l57;
l56:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l58;
l57:;r->x[0]=s[0];CALL(M(K(1)+11),1,31);v1=r->x[0];v1=v1;goto l58;
l58:;v1=v1;goto l59;
l55:;r->x[0]=s[0];CALL(M(K(1)+11),1,32);v1=r->x[0];v1=v1;goto l59;
l59:;{u t0=v1,t1=(u)0ull;s[0]=t0;s[4]=t1;}goto l60;
l61:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,33);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,34);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,35);stuck();}s[1]=M(s[0]+7);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,36);x=r->x[0];}}s[5]=x;{u a=s[5],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,37);x=r->x[0];}}c=x!=N;if(c){goto l62;}goto l63;
l62:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l64;}goto l65;
l64:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l66;}goto l67;
l66:;v1=M(s[2]+((i)(u)154ull>>1));v1=v1;goto l68;
l67:;r->x[0]=s[2];CALL(M(K(3)+11),1,38);v1=r->x[0];v1=v1;goto l68;
l68:;v1=v1;goto l69;
l65:;r->x[0]=s[2];CALL(M(K(3)+11),1,39);v1=r->x[0];v1=v1;goto l69;
l69:;if(v1!=N){goto l70;}goto l63;
l70:;r->x[0]=s[2];r->x[1]=s[5];CALL(M(K(11)+11),2,40);goto l71;
l63:;goto l71;
l71:;{u t0=s[1],t1=s[5];s[0]=t0;s[4]=t1;}goto l60;
l60:;if(s[0]!=N){goto l72;}goto l73;
l73:;goto l74;
l72:;goto l61;
l74:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,41);stuck();}stuck();}
u f18807(run*r,u at){enum{base=18807};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];CALL(M(K(0)+11),0,2);s[2]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)346ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];s[0]=v1;goto l6;
l6:;r->x[0]=(u)16ull;r->x[1]=(u)16ull;CALL(M(K(3)+11),2,5);r->x[0]=(u)16ull;r->x[1]=s[1];CALL(M(K(4)+11),2,6);r->x[0]=K(5);r->x[1]=N;CALL(M(K(6)+11),2,7);CALL(M(K(7)+11),0,8);r->x[0]=s[0];CALL(M(K(8)+11),1,9);r->x[0]=s[2];CALL(M(K(9)+11),1,10);l7:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(10)+11),1,11);goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[0];o[7]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(13)+11),1,12);stuck();}}v2=x;l8:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(10)+11),1,13);v2=s[0];v1=s[3];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(12),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f18822(run*r,u at){enum{base=18822};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);r->x[0]=(u)18ull;r->x[1]=(u)62ull;r->x[2]=(u)0ull;CALL(M(K(1)+11),3,2);r->x[0]=(u)16ull;r->x[1]=(u)18ull;CALL(M(K(2)+11),2,3);r->x[0]=K(3);r->x[1]=N;CALL(M(K(4)+11),2,4);{u y=K(5),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=M(s[0]+41);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(6)+11),2,5);v1=M(s[0]+49);r->x[0]=v1;JUMP(M(K(7)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f18829(run*r,u at){enum{base=18829};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];s[1]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;{u a=v1,b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}s[2]=x;if(s[2]!=N){goto l3;}goto l4;
l3:;r->x[0]=s[2];CALL(M(K(4)+11),1,4);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l5:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l8;}goto l9;
l8:;v1=M(s[0]+((i)(u)346ull>>1));v1=v1;goto l10;
l9:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l11;
l11:;v2=M(K(7)+11);r->x[0]=s[2];r->x[1]=v1;r->x[2]=K(8);r->x[3]=v2;CALL(M(K(9)+11),4,7);v1=r->x[0];if(v1!=N){goto l4;}goto l12;
l12:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,8);stuck();}}v1=x;{u a=N,b=v1,d=s[1];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(10)+11),3,9);x=r->x[0];}}goto l13;
l4:;goto l13;
l13:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,10);x=r->x[0];}}v1=x;s[1]=v1;goto l1;
l1:;{u a=s[1],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l15;
l15:;goto l16;
l14:;goto l2;
l16:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f18842(run*r,u at){enum{base=18842};u v1,v2,v3,v4;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];CALL(M(K(0)+11),0,1);s[4]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(4)+11),1,4);v1=s[5];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l2:x=r->room+96;if(x>BLOCK(2)){s[5]=v1;s[6]=v2;r->x[0]=(u)192ull;CALL(M(K(4)+11),1,5);v1=s[5];v2=s[6];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)790795ull;o[5]=s[4];o[6]=v1;o[7]=s[0];o[8]=s[2];o[9]=s[1];o[10]=v2;o[11]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,6);stuck();}}v1=x;l3:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;s[7]=v3;s[6]=v2;r->x[0]=32;CALL(M(K(4)+11),1,7);v1=s[3];v3=s[7];v2=s[6];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v1;v4=x+1;{u y=K(6),a=v4;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}l4:x=r->room+64;if(x>BLOCK(2)){s[6]=v2;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,8);v2=s[6];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)528651ull;o[5]=s[0];o[6]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[4];r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f18852(run*r,u at){enum{base=18852};u v1;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=M(s[0]+41);r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];l1:x=M(K(2)+43);if(!x){s[1]=v1;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}s[1]=M(s[0]+49);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l4;}goto l5;
l4:;v1=M(s[1]+((i)(u)346ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;v1=v1;goto l7;
l3:;r->x[0]=s[1];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l7;
l7:;s[1]=v1;goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,6);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(8)+11),2,8);stuck();}s[3]=M(s[1]+7);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=M(s[2]+((i)(u)282ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[2];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[2];CALL(M(K(9)+11),1,10);v1=r->x[0];v1=v1;goto l15;
l15:;if(v1!=N){goto l16;}goto l17;
l16:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l20;}goto l21;
l20:;v1=M(s[2]+((i)(u)282ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[2];CALL(M(K(9)+11),1,11);v1=r->x[0];v1=v1;goto l22;
l22:;s[4]=v1;goto l23;
l19:;r->x[0]=s[2];CALL(M(K(9)+11),1,12);v1=r->x[0];s[4]=v1;goto l23;
l23:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l26;}goto l27;
l26:;v1=M(s[2]+((i)(u)298ull>>1));v1=v1;goto l28;
l27:;r->x[0]=s[2];CALL(M(K(10)+11),1,13);v1=r->x[0];v1=v1;goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[2];CALL(M(K(10)+11),1,14);v1=r->x[0];v1=v1;goto l29;
l29:;r->x[0]=v1;CALL(M(K(11)+11),1,15);v1=r->x[0];r->x[0]=s[4];r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(12)+11),3,16);goto l30;
l17:;goto l30;
l30:;s[1]=s[3];goto l8;
l8:;if(s[1]!=N){goto l31;}goto l32;
l32:;goto l33;
l31:;goto l9;
l33:;{u y=K(13),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=M(s[0]+57);r->x[0]=v1;CALL(M(K(14)+11),1,17);s[1]=r->x[0];v1=M(s[0]+57);r->x[0]=v1;CALL(M(K(15)+11),1,18);CALL(M(K(16)+11),0,19);s[3]=M(s[0]+65);s[4]=M(s[0]+49);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l34;}goto l35;
l34:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l36;}goto l37;
l36:;v1=M(s[4]+((i)(u)346ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[4];CALL(M(K(5)+11),1,20);v1=r->x[0];v1=v1;goto l38;
l38:;v1=v1;goto l39;
l35:;r->x[0]=s[4];CALL(M(K(5)+11),1,21);v1=r->x[0];v1=v1;goto l39;
l39:;r->x[0]=s[3];r->x[1]=s[1];r->x[2]=v1;CALL(M(K(17)+11),3,22);r->x[0]=(u)32ull;r->x[1]=(u)0ull;CALL(M(K(18)+11),2,23);s[1]=M(s[0]+49);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l40;}goto l41;
l40:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l42;}goto l43;
l42:;v1=M(s[1]+((i)(u)346ull>>1));v1=v1;goto l44;
l43:;r->x[0]=s[1];CALL(M(K(5)+11),1,24);v1=r->x[0];v1=v1;goto l44;
l44:;v1=v1;goto l45;
l41:;r->x[0]=s[1];CALL(M(K(5)+11),1,25);v1=r->x[0];v1=v1;goto l45;
l45:;s[1]=v1;goto l46;
l47:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,26);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(8)+11),2,27);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(8)+11),2,28);stuck();}s[4]=M(s[1]+7);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l48;}goto l49;
l48:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l50;}goto l51;
l50:;v1=M(s[3]+((i)(u)282ull>>1));v1=v1;goto l52;
l51:;r->x[0]=s[3];CALL(M(K(9)+11),1,29);v1=r->x[0];v1=v1;goto l52;
l52:;v1=v1;goto l53;
l49:;r->x[0]=s[3];CALL(M(K(9)+11),1,30);v1=r->x[0];v1=v1;goto l53;
l53:;if(v1!=N){goto l54;}goto l55;
l54:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l56;}goto l57;
l56:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l58;}goto l59;
l58:;v1=M(s[3]+((i)(u)282ull>>1));v1=v1;goto l60;
l59:;r->x[0]=s[3];CALL(M(K(9)+11),1,31);v1=r->x[0];v1=v1;goto l60;
l60:;s[2]=v1;goto l61;
l57:;r->x[0]=s[3];CALL(M(K(9)+11),1,32);v1=r->x[0];s[2]=v1;goto l61;
l61:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l62;}goto l63;
l62:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l64;}goto l65;
l64:;v1=M(s[3]+((i)(u)298ull>>1));v1=v1;goto l66;
l65:;r->x[0]=s[3];CALL(M(K(10)+11),1,33);v1=r->x[0];v1=v1;goto l66;
l66:;v1=v1;goto l67;
l63:;r->x[0]=s[3];CALL(M(K(10)+11),1,34);v1=r->x[0];v1=v1;goto l67;
l67:;r->x[0]=v1;CALL(M(K(11)+11),1,35);v1=r->x[0];r->x[0]=s[2];r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(19)+11),3,36);goto l68;
l55:;goto l68;
l68:;s[1]=s[4];goto l46;
l46:;if(s[1]!=N){goto l69;}goto l70;
l70:;goto l71;
l69:;goto l47;
l71:;CALL(M(K(20)+11),0,37);s[1]=(u)0ull;goto l72;
l73:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,38);}v1=M(s[0]+73);v1=M(v1-1);{u a=v1,b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,39);x=r->x[0];}}v1=x;if(v1!=N){goto l74;}goto l75;
l74:;v1=M(s[0]+73);v1=M(v1-1);{u a=v1,b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,40);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(22)+11),2,41);goto l76;
l75:;goto l76;
l76:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(23)+11),2,42);x=r->x[0];}}v1=x;s[1]=v1;goto l72;
l72:;{u a=s[1],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(24)+11),2,43);x=r->x[0];}}c=x!=N;if(c){goto l77;}goto l78;
l78:;goto l79;
l77:;goto l73;
l79:;v1=M(s[0]+81);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(25);CALL(M(K(8)+11),2,44);stuck();}}CALL(r->f,0,45);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,46);stuck();}stuck();}
u f18899(run*r,u at){enum{base=18899};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];v2=M(s[0]+41);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f18904(run*r,u at){enum{base=18904};u v1,v2,v3,v4,v5,v6,v7;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;{u t0=v1,t1=N,t2=(u)18446744073709551614ull;v1=t0;s[2]=t1;v2=t2;}goto l2;
l3:;if(r->sp<BLOCK(1)){s[0]=v1;s[3]=v2;CALL(M(K(1)+11),0,2);v1=s[0];v2=s[3];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v4=M(v1+7);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v4;s[4]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);v4=s[5];v3=s[4];x=r->x[0];}}v5=x;c=(v3&15)==1&&v3!=N;if(c){goto l4;}goto l5;
l4:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v6=M(v3+7);if((v6&15)!=1){r->x[0]=v6;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v6=M(v6-1);l6:x=r->room+16;if(x>BLOCK(2)){s[7]=v6;s[6]=v5;s[5]=v4;r->x[0]=32;CALL(M(K(0)+11),1,8);v6=s[7];v5=s[6];v4=s[5];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=v6;v7=x+1;l7:x=r->room+16;if(x>BLOCK(2)){s[8]=v7;s[6]=v5;s[5]=v4;r->x[0]=32;CALL(M(K(0)+11),1,9);v7=s[8];v5=s[6];v4=s[5];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v7;((u*)x)[1]=s[2];v6=x+1;v3=v6;goto l8;
l5:;{u a=v3,b=v5;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[4]=v3;s[6]=v5;s[5]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,10);v3=s[4];v5=s[6];v4=s[5];x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;goto l11;
l10:;l12:x=r->room+16;if(x>BLOCK(2)){s[4]=v3;s[6]=v5;s[5]=v4;r->x[0]=32;CALL(M(K(0)+11),1,11);v3=s[4];v5=s[6];v4=s[5];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=v3;v7=x+1;v3=M(s[1]-1);l13:x=r->room+16;if(x>BLOCK(2)){s[4]=v3;s[8]=v7;s[6]=v5;s[5]=v4;r->x[0]=32;CALL(M(K(0)+11),1,12);v3=s[4];v7=s[8];v5=s[6];v4=s[5];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v7;((u*)x)[1]=v3;v6=x+1;STORE(v6,s[1]-1);goto l11;
l11:;v3=s[2];goto l8;
l8:;{u t0=v4,t1=v3,t2=v5;v1=t0;s[2]=t1;v2=t2;}goto l2;
l2:;if(v1!=N){goto l14;}goto l15;
l15:;goto l16;
l14:;goto l3;
l16:;goto l17;
l17:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,13);}v4=M(s[1]-1);if(v4!=N){goto l18;}goto l19;
l19:;goto l20;
l18:;goto l21;
l21:;l22:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,14);goto l22;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;v2=M(s[1]-1);r->x[0]=v4;r->x[1]=v2;CALL(M(K(7)+11),2,15);s[5]=r->x[0];if(s[5]!=N){goto l23;}goto l24;
l23:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(2);CALL(M(K(3)+11),2,16);stuck();}v4=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(2);CALL(M(K(3)+11),2,17);stuck();}v2=M(s[5]+7);r->x[0]=v4;r->x[1]=v2;CALL(M(K(8)+11),2,18);v4=M(s[1]-1);v2=M(K(9)+11);r->x[0]=s[5];r->x[1]=v4;r->x[2]=K(10);r->x[3]=v2;CALL(M(K(11)+11),4,19);v4=r->x[0];STORE(v4,s[1]-1);goto l25;
l24:;v4=M(s[1]-1);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(2);CALL(M(K(3)+11),2,20);stuck();}v4=M(v4-1);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(2);CALL(M(K(3)+11),2,21);stuck();}s[5]=M(v4+7);r->x[0]=(u)34ull;r->x[1]=s[5];CALL(M(K(8)+11),2,22);l26:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,23);goto l26;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)397579ull;o[5]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;v2=M(s[1]-1);r->x[0]=v4;r->x[1]=v2;CALL(M(K(13)+11),2,24);v4=r->x[0];STORE(v4,s[1]-1);goto l25;
l25:;goto l17;
l20:;s[2]=s[2];goto l27;
l28:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,25);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(3)+11),2,26);stuck();}v4=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(3)+11),2,27);stuck();}s[1]=M(s[2]+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(2);CALL(M(K(3)+11),2,28);stuck();}v2=M(v4-1);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(2);CALL(M(K(3)+11),2,29);stuck();}v4=M(v4+7);{u a=(u)4ull,b=v4;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,30);v2=s[5];x=r->x[0];}}v4=x;r->x[0]=v2;r->x[1]=v4;CALL(M(K(15)+11),2,31);s[2]=s[1];goto l27;
l27:;if(s[2]!=N){goto l29;}goto l30;
l30:;goto l31;
l29:;goto l28;
l31:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,32);stuck();}stuck();}
u f18937(run*r,u at){enum{base=18937};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;v2=M(v1+33);v2=M(v2-1);r->x[0]=v3;r->x[1]=v2;CALL(M(K(2)+11),2,2);v3=r->x[0];if(v3!=N){goto l2;}goto l3;
l2:;r->x[0]=N;r->n=1;RETURN;
l3:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f18941(run*r,u at){enum{base=18941};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);v1=M(v1+33);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f18946(run*r,u at){enum{base=18946};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v3=M(v2+7);v1=M(v1+33);{u a=v3,b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v2=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v3=M(v2-1);l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v3;r->x[0]=32;CALL(M(K(3)+11),1,4);v3=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=(u)34ull;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f18952(run*r,u at){enum{base=18952};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];CALL(M(K(0)+11),0,1);s[4]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;CALL(M(K(3)+11),4,3);v1=r->x[0];s[2]=(r->n>1?r->x[1]:N);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}r->x[0]=v1;CALL(r->f,1,5);r->x[0]=s[4];CALL(M(K(6)+11),1,6);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f18961(run*r,u at){enum{base=18961};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f18963(run*r,u at){enum{base=18963};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];CALL(M(K(0)+11),0,1);v1=r->x[0];l1:x=r->room+80;if(x>BLOCK(2)){s[3]=v1;r->x[0]=(u)160ull;CALL(M(K(1)+11),1,2);v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)659723ull;o[5]=v1;o[6]=s[0];o[7]=s[1];o[8]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v3=x;l2:x=r->room+16;if(x>BLOCK(2)){s[1]=v3;s[4]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(1)+11),1,4);v3=s[1];v2=s[4];v1=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v4=x+1;{u y=K(3),a=v4;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f18969(run*r,u at){enum{base=18969};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=M(s[0]+41);r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(1)+11),2,2);{u y=K(2),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=M(s[0]+49);r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(3)+11),2,3);r->x[0]=(u)16ull;r->x[1]=(u)4ull;CALL(M(K(4)+11),2,4);r->x[0]=K(5);r->x[1]=N;CALL(M(K(6)+11),2,5);{u y=K(2),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=M(K(7)+11);v2=M(s[0]+57);r->x[0]=v1;r->x[1]=v2;CALL(M(K(8)+11),2,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(9)+11),1,7);r->x[0]=(u)2ull;JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,8);stuck();}stuck();}
u f18978(run*r,u at){enum{base=18978};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;c=v1==v2;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f18981(run*r,u at){enum{base=18981};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;c=s[1]==v1;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];JUMP(M(K(3)+11),2);
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(3)+11),2,3);r->x[0]=s[2];JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f18986(run*r,u at){enum{base=18986};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[3]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[3]=v1;goto l6;
l6:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l9;}goto l10;
l9:;v1=M(s[3]+((i)(u)138ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[3];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[3];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(v1+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(5)+11),2,6);stuck();}}r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f18994(run*r,u at){enum{base=18994};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(1)+11),1,5);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=v1;JUMP(M(K(3)+11),1);
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f19001(run*r,u at){enum{base=19001};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)138ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(4);JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f19006(run*r,u at){enum{base=19006};BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];CALL(M(K(0)+11),0,2);s[2]=r->x[0];CALL(M(K(0)+11),0,3);s[3]=r->x[0];l1:x=M(K(1)+43);if(!x){r->x[0]=K(1);CALL(M(K(2)+11),1,4);goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l2:x=M(K(1)+43);if(!x){r->x[0]=K(1);CALL(M(K(2)+11),1,5);goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[1];}r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(3)+11),3,6);UNBIND;r->x[0]=s[0];CALL(M(K(4)+11),1,7);r->x[0]=s[0];CALL(M(K(5)+11),1,8);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(6)+11),1,9);r->x[0]=s[4];r->x[1]=(u)48ull;CALL(M(K(7)+11),2,10);r->x[0]=s[3];CALL(M(K(8)+11),1,11);r->x[0]=s[2];CALL(M(K(6)+11),1,12);r->x[0]=s[4];r->x[1]=(u)50ull;CALL(M(K(7)+11),2,13);r->x[0]=s[3];CALL(M(K(6)+11),1,14);r->x[0]=s[0];r->x[1]=s[4];CALL(M(K(9)+11),2,15);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,16);stuck();}stuck();}
u f19023(run*r,u at){enum{base=19023};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;s[2]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];s[2]=v1;goto l12;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l17;
l17:;s[3]=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];s[3]=v1;goto l18;
l18:;r->x[0]=s[1];CALL(M(K(5)+11),1,7);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=s[1];CALL(M(K(6)+11),1,8);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l21:;r->x[0]=s[0];JUMP(M(K(7)+11),1);
l22:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l25;}goto l26;
l25:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[1];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[1];CALL(M(K(9)+11),1,10);v1=r->x[0];v1=v1;goto l28;
l28:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,11);stuck();}v1=M(v1+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(11)+11),2,12);stuck();}}r->x[0]=s[0];JUMP(r->f,1);
l20:;c=s[1]==K(13);if(c){goto l29;}goto l30;
l30:;c=s[1]==K(14);if(c){goto l29;}goto l31;
l31:;c=s[1]==K(15);if(c){goto l29;}goto l32;
l29:;r->x[0]=N;r->n=1;RETURN;
l32:;c=s[1]==K(16);if(c){goto l33;}goto l34;
l34:;c=s[1]==K(17);if(c){goto l33;}goto l35;
l35:;c=s[1]==K(18);if(c){goto l33;}goto l36;
l36:;c=s[1]==K(19);if(c){goto l33;}goto l37;
l33:;r->x[0]=s[1];r->x[1]=s[3];r->x[2]=s[2];r->x[3]=s[0];r->x[4]=N;CALL(M(K(20)+11),5,13);r->x[0]=s[0];JUMP(M(K(21)+11),1);
l37:;c=s[1]==K(22);if(c){goto l38;}goto l39;
l38:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(10);CALL(M(K(11)+11),2,14);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(10);CALL(M(K(11)+11),2,15);stuck();}v2=M(s[3]+7);r->x[0]=v1;r->x[1]=v2;r->x[2]=s[2];r->x[3]=s[0];r->x[4]=N;CALL(M(K(20)+11),5,16);r->x[0]=s[0];CALL(M(K(23)+11),1,17);r->x[0]=s[0];JUMP(M(K(21)+11),1);
l39:;c=s[1]==K(24);if(c){goto l40;}goto l41;
l40:;r->x[0]=s[0];CALL(M(K(25)+11),1,18);s[4]=r->x[0];r->x[0]=s[4];r->x[1]=(u)16ull;r->x[2]=(u)2ull;CALL(M(K(26)+11),3,19);r->x[0]=s[0];r->x[1]=s[4];JUMP(M(K(27)+11),2);
l41:;c=s[1]==K(28);if(c){goto l42;}goto l43;
l42:;{u y=K(29);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(30)+11),1,20);stuck();}}v1=x;{u a=v1,b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,21);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(32)+11),1,22);v1=r->x[0];r->x[0]=(u)0ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(33)+11),3,23);if(s[3]!=N){goto l44;}goto l45;
l44:;v1=s[3];goto l46;
l45:;v1=(u)0ull;goto l46;
l46:;{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,24);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(35)+11),2,25);{u y=K(29);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(30)+11),1,26);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(32)+11),1,27);v1=r->x[0];r->x[0]=(u)4ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(36)+11),3,28);r->x[0]=(u)6ull;r->x[1]=(u)58ull;r->x[2]=(u)32ull;CALL(M(K(36)+11),3,29);CALL(M(K(37)+11),0,30);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l47;}goto l48;
l47:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l49;}goto l50;
l49:;v1=M(s[0]+((i)(u)346ull>>1));v1=v1;goto l51;
l50:;r->x[0]=s[0];CALL(M(K(38)+11),1,31);v1=r->x[0];v1=v1;goto l51;
l51:;v1=v1;goto l52;
l48:;r->x[0]=s[0];CALL(M(K(38)+11),1,32);v1=r->x[0];v1=v1;goto l52;
l52:;r->x[0]=K(39);r->x[1]=(u)8ull;r->x[2]=v1;CALL(M(K(40)+11),3,33);CALL(M(K(37)+11),0,34);r->x[0]=s[0];JUMP(M(K(21)+11),1);
l43:;c=s[1]==K(41);if(c){goto l53;}goto l54;
l53:;r->x[0]=s[0];CALL(M(K(25)+11),1,35);s[4]=r->x[0];{u y=K(29);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(30)+11),1,36);stuck();}}v1=x;{u a=v1,b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,37);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(32)+11),1,38);v1=r->x[0];r->x[0]=s[4];r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(33)+11),3,39);r->x[0]=s[0];r->x[1]=s[4];JUMP(M(K(27)+11),2);
l54:;c=s[1]==K(42);if(c){goto l55;}goto l56;
l55:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,40);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(43)+11),1,41);s[4]=r->x[0];r->x[0]=s[0];CALL(M(K(25)+11),1,42);s[5]=r->x[0];{u y=K(29);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(30)+11),1,43);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(32)+11),1,44);v1=r->x[0];r->x[0]=(u)34ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(36)+11),3,45);r->x[0]=(u)32ull;r->x[1]=(u)58ull;r->x[2]=(u)18446744073709551520ull;CALL(M(K(36)+11),3,46);r->x[0]=s[4];r->x[1]=(u)32ull;CALL(M(K(44)+11),2,47);r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=(u)32ull;r->x[3]=(u)6ull;CALL(M(K(45)+11),4,48);r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=s[4];CALL(M(K(46)+11),3,49);r->x[0]=s[5];r->x[1]=(u)34ull;r->x[2]=(u)0ull;CALL(M(K(33)+11),3,50);r->x[0]=s[0];r->x[1]=s[5];JUMP(M(K(27)+11),2);
l56:;c=s[1]==K(47);if(c){goto l57;}goto l58;
l57:;{u y=K(48);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(30)+11),1,51);stuck();}}v1=x;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(49)+11),2,52);x=r->x[0];}}v1=x;r->x[0]=(u)62ull;r->x[1]=(u)58ull;r->x[2]=v1;CALL(M(K(36)+11),3,53);CALL(M(K(37)+11),0,54);c=s[3]==K(50);if(c){goto l59;}goto l60;
l59:;r->x[0]=s[0];CALL(M(K(23)+11),1,55);goto l61;
l60:;goto l61;
l61:;r->x[0]=s[0];JUMP(M(K(21)+11),1);
l58:;c=s[1]==K(51);if(c){goto l62;}goto l63;
l62:;r->x[0]=s[0];CALL(M(K(25)+11),1,56);s[4]=r->x[0];r->x[0]=s[4];r->x[1]=s[3];CALL(M(K(52)+11),2,57);r->x[0]=s[4];r->x[1]=s[4];r->x[2]=(u)22ull;CALL(M(K(33)+11),3,58);r->x[0]=s[0];r->x[1]=s[4];JUMP(M(K(27)+11),2);
l63:;c=s[1]==K(53);if(c){goto l64;}goto l65;
l64:;r->x[0]=s[0];CALL(M(K(25)+11),1,59);s[4]=r->x[0];r->x[0]=s[4];r->x[1]=s[3];CALL(M(K(52)+11),2,60);r->x[0]=s[0];r->x[1]=s[4];JUMP(M(K(27)+11),2);
l65:;c=s[1]==K(54);if(c){goto l66;}goto l67;
l66:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,61);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(43)+11),1,62);s[4]=r->x[0];r->x[0]=s[0];CALL(M(K(25)+11),1,63);s[5]=r->x[0];{u a=(u)16ull,b=s[3];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,64);x=r->x[0];}}v1=x;{u a=(u)66ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,65);x=r->x[0];}}v1=x;r->x[0]=s[5];r->x[1]=s[4];r->x[2]=v1;CALL(M(K(33)+11),3,66);r->x[0]=s[0];r->x[1]=s[5];JUMP(M(K(27)+11),2);
l67:;c=s[1]==K(55);if(c){goto l68;}goto l69;
l68:;r->x[0]=s[0];CALL(M(K(25)+11),1,67);s[4]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l70;}goto l71;
l70:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(56);if(c){goto l72;}goto l73;
l72:;v1=M(s[3]+((i)(u)218ull>>1));v1=v1;goto l74;
l73:;r->x[0]=s[3];CALL(M(K(57)+11),1,68);v1=r->x[0];v1=v1;goto l74;
l74:;v1=v1;goto l75;
l71:;r->x[0]=s[3];CALL(M(K(57)+11),1,69);v1=r->x[0];v1=v1;goto l75;
l75:;r->x[0]=v1;CALL(M(K(32)+11),1,70);v1=r->x[0];r->x[0]=s[4];r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(33)+11),3,71);r->x[0]=s[0];r->x[1]=s[4];JUMP(M(K(27)+11),2);
l69:;c=s[1]==K(58);if(c){goto l76;}goto l77;
l76:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,72);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(43)+11),1,73);s[4]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l78;}goto l79;
l78:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(56);if(c){goto l80;}goto l81;
l80:;v1=M(s[3]+((i)(u)218ull>>1));v1=v1;goto l82;
l81:;r->x[0]=s[3];CALL(M(K(57)+11),1,74);v1=r->x[0];v1=v1;goto l82;
l82:;v1=v1;goto l83;
l79:;r->x[0]=s[3];CALL(M(K(57)+11),1,75);v1=r->x[0];v1=v1;goto l83;
l83:;r->x[0]=v1;CALL(M(K(32)+11),1,76);v1=r->x[0];r->x[0]=s[4];r->x[1]=(u)62ull;r->x[2]=v1;JUMP(M(K(59)+11),3);
l77:;c=s[1]==K(60);if(c){goto l84;}goto l85;
l84:;r->x[0]=s[0];r->x[1]=s[3];JUMP(M(K(61)+11),2);
l85:;c=s[1]==K(62);if(c){goto l86;}goto l87;
l86:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,77);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(43)+11),1,78);s[4]=r->x[0];CALL(M(K(63)+11),0,79);s[5]=r->x[0];CALL(M(K(64)+11),0,80);s[6]=r->x[0];CALL(M(K(64)+11),0,81);s[7]=r->x[0];r->x[0]=s[5];r->x[1]=s[3];CALL(M(K(52)+11),2,82);r->x[0]=s[3];r->x[1]=K(65);CALL(M(K(66)+11),2,83);v1=r->x[0];if(v1!=N){goto l88;}goto l89;
l88:;goto l90;
l89:;r->x[0]=(u)32ull;r->x[1]=s[5];r->x[2]=(u)86ull;CALL(M(K(33)+11),3,84);r->x[0]=(u)34ull;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(67)+11),3,85);r->x[0]=(u)34ull;r->x[1]=(u)114ull;CALL(M(K(44)+11),2,86);r->x[0]=(u)2ull;r->x[1]=s[7];CALL(M(K(68)+11),2,87);goto l90;
l90:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,88);stuck();}v1=M(s[2]-1);r->x[0]=v1;r->x[1]=s[4];r->x[2]=s[5];r->x[3]=(u)6ull;CALL(M(K(69)+11),4,89);r->x[0]=s[6];CALL(M(K(70)+11),1,90);r->x[0]=s[3];r->x[1]=K(65);CALL(M(K(66)+11),2,91);v1=r->x[0];if(v1!=N){goto l91;}goto l92;
l91:;r->x[0]=N;r->n=1;RETURN;
l92:;l93:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(71)+11),1,92);goto l93;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(72);o[0]=(u)528651ull;o[5]=s[7];o[6]=s[4];o[7]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;{u y=K(73);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(30)+11),1,93);stuck();}}v2=x;l94:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;s[5]=v1;r->x[0]=32;CALL(M(K(71)+11),1,94);v2=s[6];v1=s[5];goto l94;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(73),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
l87:;c=s[1]==K(74);if(c){goto l95;}goto l96;
l95:;r->x[0]=s[0];r->x[1]=s[3];JUMP(M(K(75)+11),2);
l96:;c=s[1]==K(76);if(c){goto l97;}goto l98;
l97:;JUMP(M(K(77)+11),0);
l98:;c=s[1]==K(78);if(c){goto l99;}goto l100;
l99:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,95);stuck();}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(43)+11),1,96);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;r->x[2]=N;JUMP(M(K(79)+11),3);
l100:;c=s[1]==K(80);if(c){goto l101;}goto l102;
l101:;CALL(M(K(81)+11),0,97);c=s[3]==K(78);if(c){goto l103;}goto l104;
l103:;r->x[0]=K(17);r->x[1]=N;r->x[2]=s[2];r->x[3]=s[0];r->x[4]=N;JUMP(M(K(20)+11),5);
l104:;r->x[0]=N;r->n=1;RETURN;
l102:;c=s[1]==K(82);if(c){goto l105;}goto l106;
l105:;r->x[0]=s[0];JUMP(M(K(83)+11),1);
l106:;r->x[0]=K(84);r->x[1]=s[1];JUMP(M(K(85)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(86)+11),2,98);stuck();}stuck();}
u f19122(run*r,u at){enum{base=19122};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=M(s[0]+41);r->x[0]=v1;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(1)+11),3,2);v1=M(s[0]+49);r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f19126(run*r,u at){enum{base=19126};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[3]=r->x[0];CALL(M(K(2)+11),0,3);s[4]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(3)+11),2,4);r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,5);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)6ull;CALL(M(K(6)+11),3,6);goto l3;
l2:;r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)86ull;CALL(M(K(6)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(7)+11),3,8);r->x[0]=(u)32ull;r->x[1]=(u)114ull;CALL(M(K(8)+11),2,9);r->x[0]=(u)2ull;r->x[1]=s[4];CALL(M(K(9)+11),2,10);r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)6ull;CALL(M(K(6)+11),3,11);r->x[0]=s[4];CALL(M(K(10)+11),1,12);goto l3;
l3:;r->x[0]=s[1];r->x[1]=K(11);CALL(M(K(5)+11),2,13);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;goto l6;
l5:;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(13)+11),1,14);stuck();}}v1=x;if(v1!=N){goto l7;}goto l8;
l7:;CALL(M(K(2)+11),0,15);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(14)+11),1,16);v1=r->x[0];l9:x=r->room+48;if(x>BLOCK(2)){s[1]=v1;r->x[0]=(u)96ull;CALL(M(K(15)+11),1,17);v1=s[1];goto l9;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(16);o[0]=(u)397579ull;o[5]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(13);r->x[2]=v1;r->x[3]=v2;CALL(M(K(17)+11),4,18);s[1]=r->x[0];s[5]=(r->n>1?r->x[1]:N);r->x[0]=(u)32ull;r->x[1]=(u)82ull;CALL(M(K(8)+11),2,19);r->x[0]=(u)0ull;r->x[1]=s[1];CALL(M(K(9)+11),2,20);r->x[0]=s[4];CALL(M(K(10)+11),1,21);r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(18);CALL(M(K(19)+11),2,22);stuck();}}CALL(r->f,0,23);goto l10;
l8:;r->x[0]=(u)32ull;r->x[1]=(u)82ull;CALL(M(K(8)+11),2,24);CALL(M(K(2)+11),0,25);s[1]=r->x[0];s[4]=M(K(20)+11);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(21);if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)346ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[0];CALL(M(K(22)+11),1,26);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[0];CALL(M(K(22)+11),1,27);v1=r->x[0];v1=v1;goto l16;
l16:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(23)+11),2,28);s[4]=r->x[0];r->x[0]=(u)0ull;r->x[1]=s[1];CALL(M(K(9)+11),2,29);l17:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(15)+11),1,30);goto l17;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(24);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[2];o[7]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(13)+11),1,31);stuck();}}v2=x;l18:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;s[5]=v1;r->x[0]=32;CALL(M(K(15)+11),1,32);v2=s[4];v1=s[5];goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(25),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l10;
l10:;goto l6;
l6:;r->x[0]=s[3];r->x[1]=(u)32ull;CALL(M(K(26)+11),2,33);r->x[0]=s[0];r->x[1]=s[3];JUMP(M(K(27)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,34);stuck();}stuck();}
u f19161(run*r,u at){enum{base=19161};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f19163(run*r,u at){enum{base=19163};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=M(s[0]+41);r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(1)+11),2,2);{u y=K(2),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)16ull;r->x[1]=(u)2ull;CALL(M(K(3)+11),2,3);r->x[0]=K(4);r->x[1]=N;CALL(M(K(5)+11),2,4);{u y=K(2),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=M(s[0]+49);r->x[0]=v1;CALL(M(K(6)+11),1,5);r->x[0]=(u)2ull;JUMP(M(K(7)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f19170(run*r,u at){enum{base=19170};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,4);s[2]=r->x[0];CALL(M(K(5)+11),0,5);s[3]=r->x[0];CALL(M(K(6)+11),0,6);s[4]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(7)+11),2,7);r->x[0]=s[4];CALL(M(K(8)+11),1,8);r->x[0]=(u)32ull;r->x[1]=s[3];r->x[2]=(u)86ull;CALL(M(K(9)+11),3,9);r->x[0]=s[3];CALL(M(K(2)+11),1,10);v1=r->x[0];l7:x=r->room+64;if(x>BLOCK(2)){s[5]=v1;r->x[0]=(u)128ull;CALL(M(K(10)+11),1,11);v1=s[5];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)528651ull;o[5]=s[3];o[6]=s[1];o[7]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(12);r->x[2]=v1;r->x[3]=v2;CALL(M(K(13)+11),4,12);v1=r->x[0];s[5]=(r->n>1?r->x[1]:N);r->x[0]=(u)32ull;r->x[1]=v1;CALL(M(K(14)+11),2,13);r->x[0]=(u)34ull;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(15)+11),3,14);r->x[0]=(u)46ull;r->x[1]=(u)56ull;r->x[2]=(u)64ull;CALL(M(K(9)+11),3,15);r->x[0]=(u)32ull;r->x[1]=(u)34ull;r->x[2]=(u)46ull;r->x[3]=(u)32ull;CALL(M(K(16)+11),4,16);r->x[0]=(u)46ull;r->x[1]=(u)56ull;r->x[2]=(u)64ull;CALL(M(K(17)+11),3,17);r->x[0]=s[2];r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(18)+11),3,18);{u y=K(19),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(3)+11),2,19);stuck();}}CALL(r->f,0,20);{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(22)+11),1,21);stuck();}}v1=x;{u a=N,b=v1,d=s[3];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(23)+11),3,22);x=r->x[0];}}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,23);stuck();}stuck();}
u f19194(run*r,u at){enum{base=19194};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=M(s[0]+33);v2=M(s[0]+41);r->x[0]=v1;r->x[1]=v2;CALL(M(K(1)+11),2,2);v1=M(s[0]+49);r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f19198(run*r,u at){enum{base=19198};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)46ull;r->x[1]=(u)56ull;r->x[2]=(u)64ull;CALL(M(K(0)+11),3,1);r->x[0]=(u)32ull;r->x[1]=(u)34ull;r->x[2]=(u)46ull;r->x[3]=(u)18446744073709551584ull;CALL(M(K(1)+11),4,2);r->x[0]=(u)46ull;r->x[1]=(u)56ull;r->x[2]=(u)64ull;CALL(M(K(2)+11),3,3);r->x[0]=(u)34ull;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(3)+11),3,4);{u y=K(4),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f19204(run*r,u at){enum{base=19204};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)48ull;CALL(M(K(0)+11),3,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(2)+11),3,3);{u a=s[0],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(1)+11),1,5);v1=r->x[0];r->x[0]=s[1];r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(2)+11),3,6);if(s[2]!=N){goto l1;}goto l2;
l1:;r->x[0]=(u)32ull;r->x[1]=s[2];CALL(M(K(4)+11),2,7);{u a=s[0],b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(1)+11),1,9);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(2)+11),3,10);goto l3;
l2:;{u a=s[0],b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(1)+11),1,12);v1=r->x[0];r->x[0]=(u)62ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(2)+11),3,13);goto l3;
l3:;r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)64ull;CALL(M(K(0)+11),3,14);{u a=s[0],b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,15);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(1)+11),1,16);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(2)+11),3,17);{u a=s[0],b=(u)8ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,18);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(1)+11),1,19);v1=r->x[0];r->x[0]=(u)58ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(2)+11),3,20);r->x[0]=s[0];CALL(M(K(1)+11),1,21);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(5)+11),3,22);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)48ull;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,23);stuck();}stuck();}
u f19228(run*r,u at){enum{base=19228};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)48ull;CALL(M(K(0)+11),3,1);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)0ull;CALL(M(K(0)+11),3,2);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)48ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f19232(run*r,u at){enum{base=19232};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];CALL(M(K(0)+11),0,1);s[3]=r->x[0];r->x[0]=s[3];CALL(M(K(1)+11),1,2);if(s[2]!=N){goto l1;}goto l2;
l1:;v1=s[2];goto l3;
l2:;r->x[0]=K(2);r->x[1]=s[1];CALL(M(K(3)+11),2,3);v1=r->x[0];v1=v1;goto l3;
l3:;r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];l4:x=r->room+48;if(x>BLOCK(2)){s[4]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,5);v1=s[4];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=K(4);r->x[2]=v1;r->x[3]=v2;CALL(M(K(6)+11),4,6);s[4]=r->x[0];s[0]=(r->n>1?r->x[1]:N);if(s[2]!=N){goto l5;}goto l6;
l5:;r->x[0]=(u)32ull;r->x[1]=(u)54ull;r->x[2]=s[2];CALL(M(K(7)+11),3,7);goto l7;
l6:;r->x[0]=(u)32ull;r->x[1]=(u)54ull;r->x[2]=s[1];CALL(M(K(8)+11),3,8);goto l7;
l7:;r->x[0]=(u)34ull;r->x[1]=(u)56ull;r->x[2]=(u)32ull;CALL(M(K(9)+11),3,9);r->x[0]=(u)32ull;r->x[1]=(u)34ull;CALL(M(K(10)+11),2,10);r->x[0]=(u)16ull;r->x[1]=s[4];CALL(M(K(11)+11),2,11);r->x[0]=(u)34ull;r->x[1]=(u)54ull;CALL(M(K(12)+11),2,12);r->x[0]=(u)54ull;r->x[1]=(u)32ull;CALL(M(K(12)+11),2,13);r->x[0]=(u)32ull;r->x[1]=(u)34ull;CALL(M(K(12)+11),2,14);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,15);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,16);stuck();}stuck();}
u f19249(run*r,u at){enum{base=19249};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f19251(run*r,u at){enum{base=19251};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=(u)10ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)4ull;CALL(M(K(4)+11),2,5);v1=r->x[0];{u a=(u)32ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}s[2]=x;r->x[0]=s[0];r->x[1]=s[2];r->x[2]=N;CALL(M(K(6)+11),3,7);{u y=K(7),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)34ull;r->x[1]=(u)16ull;CALL(M(K(8)+11),2,8);v1=r->x[0];{u a=(u)22ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,9);x=r->x[0];}}s[3]=x;r->x[0]=s[2];r->x[1]=(u)18446744073709551610ull;CALL(M(K(8)+11),2,10);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(8)+11),2,11);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,12);x=r->x[0];}}v1=x;r->x[0]=(u)34ull;r->x[1]=v1;CALL(M(K(10)+11),2,13);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=(u)0ull;CALL(M(K(11)+11),3,14);{u t0=s[1],t1=(u)0ull;s[1]=t0;s[3]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(12)+11),0,15);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(13);CALL(M(K(14)+11),2,16);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(13);CALL(M(K(14)+11),2,17);stuck();}s[4]=M(s[1]+7);{u y=K(7),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[2];CALL(M(K(15)+11),1,18);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;v1=v1;goto l11;
l10:;r->x[0]=(u)34ull;r->x[1]=s[2];CALL(M(K(16)+11),2,19);v1=(u)34ull;goto l11;
l11:;{u a=(u)16ull,b=s[3];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,20);v1=s[2];x=r->x[0];}}v2=x;{u a=(u)80ull,b=v2;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,21);v1=s[2];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=(u)32ull;r->x[2]=v2;CALL(M(K(11)+11),3,22);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,23);x=r->x[0];}}v1=x;{u t0=s[4],t1=v1;s[1]=t0;s[3]=t1;}goto l7;
l7:;if(s[1]!=N){goto l12;}goto l13;
l13:;goto l14;
l12:;goto l8;
l14:;CALL(M(K(17)+11),0,24);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[0];CALL(M(K(18)+11),1,25);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[0];CALL(M(K(18)+11),1,26);v1=r->x[0];v1=v1;goto l20;
l20:;r->x[0]=(u)34ull;r->x[1]=v1;CALL(M(K(19)+11),2,27);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=(u)32ull;CALL(M(K(11)+11),3,28);r->x[0]=(u)46ull;r->x[1]=(u)34ull;r->x[2]=(u)2ull;CALL(M(K(20)+11),3,29);r->x[0]=(u)46ull;r->x[1]=(u)32ull;r->x[2]=(u)16ull;CALL(M(K(11)+11),3,30);r->x[0]=(u)46ull;r->x[1]=(u)34ull;r->x[2]=(u)34ull;CALL(M(K(20)+11),3,31);r->x[0]=(u)46ull;r->x[1]=(u)32ull;r->x[2]=(u)48ull;CALL(M(K(11)+11),3,32);r->x[0]=(u)46ull;r->x[1]=(u)34ull;r->x[2]=(u)50ull;CALL(M(K(20)+11),3,33);r->x[0]=(u)46ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(11)+11),3,34);{u y=K(21),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)14ull;CALL(M(K(22)+11),3,35);r->x[0]=s[0];CALL(M(K(23)+11),1,36);r->x[0]=s[0];CALL(M(K(24)+11),1,37);s[4]=r->x[0];r->x[0]=s[4];r->x[1]=(u)32ull;CALL(M(K(25)+11),2,38);r->x[0]=s[0];r->x[1]=s[4];JUMP(M(K(26)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(27)+11),2,39);stuck();}stuck();}
u f19291(run*r,u at){enum{base=19291};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,1);v1=r->x[0];l1:x=M(K(1)+43);if(!x){s[0]=v1;r->x[0]=K(1);CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l2:x=M(K(3)+43);if(!x){r->x[0]=K(3);CALL(M(K(2)+11),1,3);goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)0ull;}l3:x=M(K(4)+43);if(!x){r->x[0]=K(4);CALL(M(K(2)+11),1,4);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l4:x=M(K(5)+43);if(!x){r->x[0]=K(5);CALL(M(K(2)+11),1,5);goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l5:x=M(K(6)+43);if(!x){r->x[0]=K(6);CALL(M(K(2)+11),1,6);goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l6:x=M(K(7)+43);if(!x){r->x[0]=K(7);CALL(M(K(2)+11),1,7);goto l6;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)224ull;}r->x[0]=(u)58ull;r->x[1]=(u)60ull;r->x[2]=(u)62ull;r->x[3]=(u)18446744073709551584ull;CALL(M(K(8)+11),4,8);r->x[0]=(u)58ull;r->x[1]=(u)62ull;CALL(M(K(9)+11),2,9);r->x[0]=(u)62ull;r->x[1]=(u)62ull;r->x[2]=(u)18446744073709551392ull;CALL(M(K(10)+11),3,10);r->x[0]=(u)34ull;r->x[1]=(u)56ull;r->x[2]=(u)192ull;CALL(M(K(11)+11),3,11);r->x[0]=(u)34ull;r->x[1]=(u)58ull;r->x[2]=(u)18446744073709551600ull;CALL(M(K(12)+11),3,12);s[0]=(u)0ull;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(13)+11),0,13);}r->x[0]=(u)16ull;r->x[1]=s[0];CALL(M(K(14)+11),2,14);r->x[0]=s[0];r->x[1]=s[0];r->x[2]=(u)50ull;r->x[3]=(u)16ull;CALL(M(K(15)+11),4,15);r->x[0]=s[0];CALL(M(K(16)+11),1,16);v1=r->x[0];r->x[0]=s[0];r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(12)+11),3,17);{u a=s[0],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,18);x=r->x[0];}}v1=x;s[0]=v1;goto l7;
l7:;{u a=s[0],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;goto l11;
l9:;goto l8;
l11:;r->x[0]=(u)32ull;r->x[1]=(u)16ull;r->x[2]=(u)2ull;CALL(M(K(19)+11),3,20);r->x[0]=(u)16ull;CALL(M(K(16)+11),1,21);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(12)+11),3,22);r->x[0]=(u)18ull;CALL(M(K(16)+11),1,23);v1=r->x[0];r->x[0]=(u)46ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(12)+11),3,24);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)400ull;CALL(M(K(11)+11),3,25);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)18446744073709289472ull;CALL(M(K(10)+11),3,26);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)16ull;CALL(M(K(12)+11),3,27);r->x[0]=(u)46ull;r->x[1]=(u)34ull;r->x[2]=(u)66ull;CALL(M(K(11)+11),3,28);r->x[0]=(u)46ull;r->x[1]=(u)46ull;r->x[2]=(u)22ull;CALL(M(K(11)+11),3,29);r->x[0]=(u)16ull;r->x[1]=(u)0ull;CALL(M(K(20)+11),2,30);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(11)+11),3,31);r->x[0]=(u)32ull;CALL(M(K(21)+11),1,32);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(22)+11),1,33);stuck();}}v1=x;r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=K(23);CALL(M(K(24)+11),3,34);v1=r->x[0];{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(22)+11),1,35);stuck();}}v2=x;l12:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(25)+11),1,36);v2=s[1];v1=s[0];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(5),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[1]=(u)0ull;goto l13;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(13)+11),0,37);}r->x[0]=s[1];CALL(M(K(16)+11),1,38);v2=r->x[0];r->x[0]=s[1];r->x[1]=(u)62ull;r->x[2]=v2;CALL(M(K(11)+11),3,39);{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,40);x=r->x[0];}}v2=x;s[1]=v2;goto l13;
l13:;{u a=s[1],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,41);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l16:;goto l17;
l15:;goto l14;
l17:;r->x[0]=(u)16ull;CALL(M(K(16)+11),1,42);v2=r->x[0];r->x[0]=(u)16ull;r->x[1]=(u)62ull;r->x[2]=v2;CALL(M(K(11)+11),3,43);r->x[0]=(u)16ull;r->x[1]=(u)16ull;r->x[2]=(u)2ull;CALL(M(K(26)+11),3,44);r->x[0]=(u)18ull;CALL(M(K(16)+11),1,45);v2=r->x[0];r->x[0]=(u)46ull;r->x[1]=(u)62ull;r->x[2]=v2;CALL(M(K(11)+11),3,46);CALL(M(K(27)+11),0,47);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(11)+11),3,48);r->x[0]=(u)32ull;CALL(M(K(28)+11),1,49);CALL(M(K(29)+11),0,50);s[1]=r->x[0];CALL(M(K(30)+11),0,51);s[0]=r->x[0];r->x[0]=K(31);CALL(M(K(32)+11),1,52);v2=r->x[0];r->x[0]=K(33);r->x[1]=s[1];r->x[2]=s[0];r->x[3]=v2;r->x[4]=N;r->x[5]=N;r->x[6]=N;CALL(M(K(34)+11),7,53);UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(35)+11),2,54);stuck();}stuck();}
u f19346(run*r,u at){enum{base=19346};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=v1;CALL(M(K(3)+11),1,5);s[2]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];v1=v1;goto l18;
l18:;r->x[0]=v1;CALL(M(K(3)+11),1,8);s[3]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[0];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l23;
l23:;s[4]=v1;goto l24;
l20:;r->x[0]=s[0];CALL(M(K(5)+11),1,10);v1=r->x[0];s[4]=v1;goto l24;
l24:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l27;}goto l28;
l27:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[1];CALL(M(K(7)+11),1,11);v1=r->x[0];v1=v1;goto l29;
l29:;s[5]=v1;goto l30;
l26:;r->x[0]=s[1];CALL(M(K(7)+11),1,12);v1=r->x[0];s[5]=v1;goto l30;
l30:;CALL(M(K(8)+11),0,13);s[6]=r->x[0];CALL(M(K(8)+11),0,14);s[7]=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)16ull;CALL(M(K(9)+11),3,15);r->x[0]=(u)32ull;CALL(M(K(10)+11),1,16);r->x[0]=(u)6ull;r->x[1]=s[7];CALL(M(K(11)+11),2,17);r->x[0]=(u)58ull;r->x[1]=(u)60ull;r->x[2]=(u)62ull;r->x[3]=(u)18446744073709551584ull;CALL(M(K(12)+11),4,18);r->x[0]=(u)58ull;r->x[1]=(u)62ull;CALL(M(K(13)+11),2,19);{u y=K(14);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,20);stuck();}}v1=x;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,21);x=r->x[0];}}v1=x;r->x[0]=(u)62ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(17)+11),3,22);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l31;}goto l32;
l31:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l33;}goto l34;
l33:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l35;
l34:;r->x[0]=s[0];CALL(M(K(18)+11),1,23);v1=r->x[0];v1=v1;goto l35;
l35:;v1=v1;goto l36;
l32:;r->x[0]=s[0];CALL(M(K(18)+11),1,24);v1=r->x[0];v1=v1;goto l36;
l36:;if(v1!=N){goto l37;}goto l38;
l37:;r->x[0]=(u)34ull;r->x[1]=(u)46ull;CALL(M(K(19)+11),2,25);r->x[0]=(u)46ull;r->x[1]=(u)46ull;r->x[2]=(u)18ull;CALL(M(K(9)+11),3,26);goto l39;
l38:;goto l39;
l39:;r->x[0]=(u)46ull;r->x[1]=(u)58ull;r->x[2]=(u)18446744073709551600ull;CALL(M(K(20)+11),3,27);{u y=K(21),a=T;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[0]=s[5];goto l40;
l41:;if(r->sp<BLOCK(1)){CALL(M(K(22)+11),0,28);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(23);CALL(M(K(24)+11),2,29);stuck();}s[8]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(23);CALL(M(K(24)+11),2,30);stuck();}s[9]=M(s[0]+7);v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(25);if(c){goto l44;}goto l45;
l44:;v1=M(s[8]+((i)(u)26ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[8];CALL(M(K(26)+11),1,31);v1=r->x[0];v1=v1;goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[8];CALL(M(K(26)+11),1,32);v1=r->x[0];v1=v1;goto l47;
l47:;c=v1==K(27);if(c){goto l48;}goto l49;
l48:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l50;}goto l51;
l50:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(25);if(c){goto l52;}goto l53;
l52:;v1=M(s[8]+((i)(u)154ull>>1));v1=v1;goto l54;
l53:;r->x[0]=s[8];CALL(M(K(28)+11),1,33);v1=r->x[0];v1=v1;goto l54;
l54:;v1=v1;goto l55;
l51:;r->x[0]=s[8];CALL(M(K(28)+11),1,34);v1=r->x[0];v1=v1;goto l55;
l55:;if(v1!=N){goto l56;}goto l57;
l56:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l58;}goto l59;
l58:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(25);if(c){goto l60;}goto l61;
l60:;v1=M(s[8]+((i)(u)282ull>>1));v1=v1;goto l62;
l61:;r->x[0]=s[8];CALL(M(K(29)+11),1,35);v1=r->x[0];v1=v1;goto l62;
l62:;v1=v1;goto l63;
l59:;r->x[0]=s[8];CALL(M(K(29)+11),1,36);v1=r->x[0];v1=v1;goto l63;
l63:;if(v1!=N){goto l64;}goto l65;
l64:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l66;}goto l67;
l66:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(25);if(c){goto l68;}goto l69;
l68:;v1=M(s[8]+((i)(u)282ull>>1));v1=v1;goto l70;
l69:;r->x[0]=s[8];CALL(M(K(29)+11),1,37);v1=r->x[0];v1=v1;goto l70;
l70:;v1=v1;goto l71;
l67:;r->x[0]=s[8];CALL(M(K(29)+11),1,38);v1=r->x[0];v1=v1;goto l71;
l71:;r->x[0]=v1;r->x[1]=(u)34ull;CALL(M(K(19)+11),2,39);goto l72;
l65:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l73;}goto l74;
l73:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(25);if(c){goto l75;}goto l76;
l75:;v1=M(s[8]+((i)(u)298ull>>1));v1=v1;goto l77;
l76:;r->x[0]=s[8];CALL(M(K(30)+11),1,40);v1=r->x[0];v1=v1;goto l77;
l77:;v1=v1;goto l78;
l74:;r->x[0]=s[8];CALL(M(K(30)+11),1,41);v1=r->x[0];v1=v1;goto l78;
l78:;r->x[0]=v1;CALL(M(K(31)+11),1,42);v1=r->x[0];r->x[0]=(u)34ull;r->x[1]=(u)62ull;r->x[2]=v1;CALL(M(K(20)+11),3,43);goto l72;
l72:;goto l79;
l57:;goto l79;
l79:;goto l80;
l49:;goto l80;
l80:;s[0]=s[9];goto l40;
l40:;if(s[0]!=N){goto l81;}goto l82;
l82:;goto l83;
l81:;goto l41;
l83:;l84:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(32)+11),1,44);goto l84;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(33);o[0]=(u)528651ull;o[5]=s[7];o[6]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;{u y=K(34);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,45);stuck();}}v2=x;l85:x=r->room+16;if(x>BLOCK(2)){s[7]=v2;s[9]=v1;r->x[0]=32;CALL(M(K(32)+11),1,46);v2=s[7];v1=s[9];goto l85;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(34),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if(s[4]!=N){goto l86;}goto l87;
l86:;{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(35)+11),2,47);x=r->x[0];}}c=x!=N;if(c){goto l88;}goto l89;
l88:;r->x[0]=(u)16ull;r->x[1]=s[2];CALL(M(K(36)+11),2,48);r->x[0]=(u)6ull;r->x[1]=s[6];CALL(M(K(11)+11),2,49);goto l90;
l89:;goto l90;
l90:;goto l91;
l87:;{u a=s[3],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(37)+11),2,50);x=r->x[0];}}c=x!=N;if(c){goto l92;}goto l93;
l92:;{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(37)+11),2,51);x=r->x[0];}}c=x!=N;if(c){goto l94;}goto l95;
l94:;r->x[0]=(u)16ull;r->x[1]=s[6];CALL(M(K(38)+11),2,52);goto l96;
l95:;r->x[0]=(u)16ull;r->x[1]=s[2];CALL(M(K(36)+11),2,53);r->x[0]=(u)2ull;r->x[1]=s[6];CALL(M(K(11)+11),2,54);goto l96;
l96:;goto l97;
l93:;goto l97;
l97:;goto l91;
l91:;{u y=K(39);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,55);stuck();}}v2=x;s[3]=v2;goto l98;
l99:;if(r->sp<BLOCK(1)){CALL(M(K(22)+11),0,56);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(23);CALL(M(K(24)+11),2,57);stuck();}v2=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(23);CALL(M(K(24)+11),2,58);stuck();}s[7]=M(s[3]+7);r->x[0]=v2;CALL(M(K(31)+11),1,59);v2=r->x[0];r->x[0]=(u)62ull;r->x[1]=(u)62ull;r->x[2]=v2;CALL(M(K(20)+11),3,60);s[3]=s[7];goto l98;
l98:;if(s[3]!=N){goto l100;}goto l101;
l101:;goto l102;
l100:;goto l99;
l102:;{u y=K(40);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,61);stuck();}}v2=x;if(v2!=N){goto l103;}goto l104;
l103:;s[7]=s[2];goto l105;
l106:;if(r->sp<BLOCK(1)){CALL(M(K(22)+11),0,62);}r->x[0]=(u)16ull;r->x[1]=s[7];CALL(M(K(36)+11),2,63);r->x[0]=s[7];r->x[1]=s[7];r->x[2]=(u)50ull;r->x[3]=(u)16ull;CALL(M(K(41)+11),4,64);{u a=s[7],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(42)+11),2,65);x=r->x[0];}}v2=x;s[7]=v2;goto l105;
l105:;{u a=s[7],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(43)+11),2,66);x=r->x[0];}}c=x!=N;if(c){goto l107;}goto l108;
l108:;goto l109;
l107:;goto l106;
l109:;s[7]=(u)0ull;goto l110;
l111:;if(r->sp<BLOCK(1)){CALL(M(K(22)+11),0,67);}{u y=K(40);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,68);stuck();}}v2=x;{u a=v2,b=s[7];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(42)+11),2,69);x=r->x[0];}}v2=x;r->x[0]=v2;CALL(M(K(31)+11),1,70);v2=r->x[0];r->x[0]=s[7];r->x[1]=(u)62ull;r->x[2]=v2;CALL(M(K(20)+11),3,71);{u a=s[7],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(42)+11),2,72);x=r->x[0];}}v2=x;s[7]=v2;goto l110;
l110:;{u a=s[7],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(43)+11),2,73);x=r->x[0];}}c=x!=N;if(c){goto l112;}goto l113;
l113:;goto l114;
l112:;goto l111;
l114:;r->x[0]=(u)32ull;r->x[1]=(u)16ull;r->x[2]=(u)2ull;CALL(M(K(44)+11),3,74);{u y=K(40);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,75);stuck();}}v2=x;{u a=v2,b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(42)+11),2,76);x=r->x[0];}}v2=x;r->x[0]=v2;CALL(M(K(31)+11),1,77);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)62ull;r->x[2]=v2;CALL(M(K(20)+11),3,78);goto l115;
l104:;goto l115;
l115:;s[5]=s[5];goto l116;
l117:;if(r->sp<BLOCK(1)){CALL(M(K(22)+11),0,79);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(23);CALL(M(K(24)+11),2,80);stuck();}s[7]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(23);CALL(M(K(24)+11),2,81);stuck();}s[3]=M(s[5]+7);v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l118;}goto l119;
l118:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(25);if(c){goto l120;}goto l121;
l120:;v2=M(s[7]+((i)(u)26ull>>1));v2=v2;goto l122;
l121:;r->x[0]=s[7];CALL(M(K(26)+11),1,82);v2=r->x[0];v2=v2;goto l122;
l122:;v2=v2;goto l123;
l119:;r->x[0]=s[7];CALL(M(K(26)+11),1,83);v2=r->x[0];v2=v2;goto l123;
l123:;c=v2==K(45);if(c){goto l124;}goto l125;
l124:;v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l126;}goto l127;
l126:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(25);if(c){goto l128;}goto l129;
l128:;v2=M(s[7]+((i)(u)154ull>>1));v2=v2;goto l130;
l129:;r->x[0]=s[7];CALL(M(K(28)+11),1,84);v2=r->x[0];v2=v2;goto l130;
l130:;v2=v2;goto l131;
l127:;r->x[0]=s[7];CALL(M(K(28)+11),1,85);v2=r->x[0];v2=v2;goto l131;
l131:;if(v2!=N){goto l132;}goto l125;
l132:;v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l133;}goto l134;
l133:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(25);if(c){goto l135;}goto l136;
l135:;v2=M(s[7]+((i)(u)58ull>>1));v2=v2;goto l137;
l136:;r->x[0]=s[7];CALL(M(K(46)+11),1,86);v2=r->x[0];v2=v2;goto l137;
l137:;s[9]=v2;goto l138;
l134:;r->x[0]=s[7];CALL(M(K(46)+11),1,87);v2=r->x[0];s[9]=v2;goto l138;
l138:;{u a=s[9],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(43)+11),2,88);x=r->x[0];}}c=x!=N;if(c){goto l139;}goto l140;
l139:;v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l141;}goto l142;
l141:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(25);if(c){goto l143;}goto l144;
l143:;v2=M(s[7]+((i)(u)282ull>>1));v2=v2;goto l145;
l144:;r->x[0]=s[7];CALL(M(K(29)+11),1,89);v2=r->x[0];v2=v2;goto l145;
l145:;v2=v2;goto l146;
l142:;r->x[0]=s[7];CALL(M(K(29)+11),1,90);v2=r->x[0];v2=v2;goto l146;
l146:;if(v2!=N){goto l147;}goto l148;
l147:;v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l149;}goto l150;
l149:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(25);if(c){goto l151;}goto l152;
l151:;v2=M(s[7]+((i)(u)282ull>>1));v2=v2;goto l153;
l152:;r->x[0]=s[7];CALL(M(K(29)+11),1,91);v2=r->x[0];v2=v2;goto l153;
l153:;v2=v2;goto l154;
l150:;r->x[0]=s[7];CALL(M(K(29)+11),1,92);v2=r->x[0];v2=v2;goto l154;
l154:;r->x[0]=v2;r->x[1]=s[9];CALL(M(K(19)+11),2,93);goto l155;
l148:;v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l156;}goto l157;
l156:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(25);if(c){goto l158;}goto l159;
l158:;v2=M(s[7]+((i)(u)298ull>>1));v2=v2;goto l160;
l159:;r->x[0]=s[7];CALL(M(K(30)+11),1,94);v2=r->x[0];v2=v2;goto l160;
l160:;v2=v2;goto l161;
l157:;r->x[0]=s[7];CALL(M(K(30)+11),1,95);v2=r->x[0];v2=v2;goto l161;
l161:;r->x[0]=v2;CALL(M(K(31)+11),1,96);v2=r->x[0];r->x[0]=s[9];r->x[1]=(u)62ull;r->x[2]=v2;CALL(M(K(20)+11),3,97);{u y=K(47);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,98);stuck();}}v2=x;{u a=s[9],b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(43)+11),2,99);x=r->x[0];}}c=x!=N;if(c){goto l162;}goto l163;
l162:;{u y=K(48);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,100);stuck();}}v2=x;{u a=s[7],b=v2,d=s[9];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(49)+11),3,101);x=r->x[0];}}goto l164;
l163:;goto l164;
l164:;goto l155;
l155:;goto l165;
l140:;{u a=s[9],b=(u)16ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,102);x=r->x[0];}}v2=x;{u a=(u)16ull,b=v2;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(50)+11),2,103);x=r->x[0];}}v2=x;{u a=(u)32ull,b=v2;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(42)+11),2,104);x=r->x[0];}}v2=x;r->x[0]=(u)32ull;r->x[1]=(u)58ull;r->x[2]=v2;CALL(M(K(9)+11),3,105);if(s[4]!=N){goto l166;}goto l167;
l166:;{u a=s[9],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(43)+11),2,106);x=r->x[0];}}c=x!=N;if(c){goto l167;}goto l168;
l168:;r->x[0]=(u)16ull;r->x[1]=s[9];CALL(M(K(36)+11),2,107);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)50ull;r->x[3]=(u)16ull;CALL(M(K(41)+11),4,108);goto l169;
l167:;goto l169;
l169:;v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l170;}goto l171;
l170:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(25);if(c){goto l172;}goto l173;
l172:;v2=M(s[7]+((i)(u)282ull>>1));v2=v2;goto l174;
l173:;r->x[0]=s[7];CALL(M(K(29)+11),1,109);v2=r->x[0];v2=v2;goto l174;
l174:;v2=v2;goto l175;
l171:;r->x[0]=s[7];CALL(M(K(29)+11),1,110);v2=r->x[0];v2=v2;goto l175;
l175:;if(v2!=N){goto l176;}goto l177;
l176:;v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l178;}goto l179;
l178:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(25);if(c){goto l180;}goto l181;
l180:;v2=M(s[7]+((i)(u)282ull>>1));v2=v2;goto l182;
l181:;r->x[0]=s[7];CALL(M(K(29)+11),1,111);v2=r->x[0];v2=v2;goto l182;
l182:;v2=v2;goto l183;
l179:;r->x[0]=s[7];CALL(M(K(29)+11),1,112);v2=r->x[0];v2=v2;goto l183;
l183:;r->x[0]=v2;r->x[1]=(u)32ull;CALL(M(K(19)+11),2,113);goto l184;
l177:;v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l185;}goto l186;
l185:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(25);if(c){goto l187;}goto l188;
l187:;v2=M(s[7]+((i)(u)298ull>>1));v2=v2;goto l189;
l188:;r->x[0]=s[7];CALL(M(K(30)+11),1,114);v2=r->x[0];v2=v2;goto l189;
l189:;v2=v2;goto l190;
l186:;r->x[0]=s[7];CALL(M(K(30)+11),1,115);v2=r->x[0];v2=v2;goto l190;
l190:;r->x[0]=v2;CALL(M(K(31)+11),1,116);v2=r->x[0];r->x[0]=(u)32ull;r->x[1]=(u)62ull;r->x[2]=v2;CALL(M(K(20)+11),3,117);goto l184;
l184:;goto l165;
l165:;goto l191;
l125:;goto l191;
l191:;s[5]=s[3];goto l116;
l116:;if(s[5]!=N){goto l192;}goto l193;
l193:;goto l194;
l192:;goto l117;
l194:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l195;}goto l196;
l195:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l197;}goto l198;
l197:;v2=M(s[1]+((i)(u)106ull>>1));v2=v2;goto l199;
l198:;r->x[0]=s[1];CALL(M(K(51)+11),1,118);v2=r->x[0];v2=v2;goto l199;
l199:;v2=v2;goto l200;
l196:;r->x[0]=s[1];CALL(M(K(51)+11),1,119);v2=r->x[0];v2=v2;goto l200;
l200:;c=v2==K(52);if(c){goto l201;}goto l202;
l201:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l203;}goto l204;
l203:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l205;}goto l206;
l205:;v2=M(s[1]+((i)(u)74ull>>1));v2=v2;goto l207;
l206:;r->x[0]=s[1];CALL(M(K(53)+11),1,120);v2=r->x[0];v2=v2;goto l207;
l207:;v2=v2;goto l208;
l204:;r->x[0]=s[1];CALL(M(K(53)+11),1,121);v2=r->x[0];v2=v2;goto l208;
l208:;{u t0=v2,t1=N,t2=s[2];s[2]=t0;s[4]=t1;s[5]=t2;}goto l209;
l210:;if(r->sp<BLOCK(1)){CALL(M(K(22)+11),0,122);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(23);CALL(M(K(24)+11),2,123);stuck();}s[3]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(23);CALL(M(K(24)+11),2,124);stuck();}s[7]=M(s[2]+7);r->x[0]=(u)16ull;r->x[1]=s[5];CALL(M(K(36)+11),2,125);r->x[0]=s[3];CALL(M(K(54)+11),1,126);v2=r->x[0];if(v2!=N){goto l211;}goto l212;
l211:;CALL(M(K(8)+11),0,127);v2=r->x[0];l213:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;r->x[0]=32;CALL(M(K(32)+11),1,128);v2=s[9];goto l213;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[3];v1=x+1;l214:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[9]=v2;r->x[0]=32;CALL(M(K(32)+11),1,129);v1=s[0];v2=s[9];goto l214;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[4];v3=x+1;{u t0=v2,t1=v3;v1=t0;s[0]=t1;}goto l215;
l212:;r->x[0]=s[3];CALL(M(K(55)+11),1,130);v1=r->x[0];{u t0=v1,t1=s[4];v1=t0;s[0]=t1;}goto l215;
l215:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(11)+11),2,131);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(42)+11),2,132);x=r->x[0];}}v1=x;{u t0=s[7],t1=s[0],t2=v1;s[2]=t0;s[4]=t1;s[5]=t2;}goto l209;
l209:;if(s[2]!=N){goto l216;}goto l217;
l217:;goto l218;
l216:;goto l210;
l218:;r->x[0]=s[6];CALL(M(K(56)+11),1,133);s[0]=s[4];goto l219;
l220:;if(r->sp<BLOCK(1)){CALL(M(K(22)+11),0,134);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(23);CALL(M(K(24)+11),2,135);stuck();}s[4]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(23);CALL(M(K(24)+11),2,136);stuck();}s[6]=M(s[0]+7);{u y=K(48);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,137);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(57)+11),1,138);s[2]=r->x[0];{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,139);stuck();}}s[5]=x;l221:x=M(K(58)+43);if(!x){r->x[0]=K(58);CALL(M(K(59)+11),1,140);goto l221;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(23);CALL(M(K(24)+11),2,141);stuck();}v1=M(s[4]-1);r->x[0]=v1;CALL(M(K(60)+11),1,142);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(23);CALL(M(K(24)+11),2,143);stuck();}v1=M(s[4]+7);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(61)+11),2,144);{u y=K(48),a=s[2];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(21),a=s[5];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}UNBIND;s[0]=s[6];goto l219;
l219:;if(s[0]!=N){goto l222;}goto l223;
l223:;goto l224;
l222:;goto l220;
l224:;r->x[0]=N;r->n=1;RETURN;
l202:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(62)+11),2,145);stuck();}stuck();}
u f19492(run*r,u at){enum{base=19492};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);r->x[0]=(u)32ull;r->x[1]=(u)56ull;r->x[2]=(u)192ull;CALL(M(K(1)+11),3,2);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)2ull;CALL(M(K(1)+11),3,3);r->x[0]=(u)32ull;CALL(M(K(2)+11),1,4);v1=M(s[0]+41);r->x[0]=v1;CALL(M(K(0)+11),1,5);{u y=K(3),a=T;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=(u)0ull;r->x[1]=(u)46ull;CALL(M(K(4)+11),2,6);r->x[0]=(u)2ull;r->x[1]=(u)16ull;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,7);r->x[0]=(u)16ull;r->x[1]=(u)4ull;CALL(M(K(6)+11),2,8);r->x[0]=K(7);r->x[1]=N;CALL(M(K(8)+11),2,9);r->x[0]=N;CALL(M(K(9)+11),1,10);r->x[0]=(u)2ull;JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,11);stuck();}stuck();}
u f19504(run*r,u at){enum{base=19504};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)314ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;CALL(M(K(2)+11),0,3);v1=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l9;}goto l10;
l9:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l11;}goto l10;
l11:;STORE(v1,s[0]+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
l10:;r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f19509(run*r,u at){enum{base=19509};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u t0=v1,t1=N;s[2]=t0;s[3]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[4]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[5]=M(s[2]+7);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l11;}goto l12;
l11:;v1=M(s[4]+((i)(u)154ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[4];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[4];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l16;
l15:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v1=M(s[4]+((i)(u)282ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[4];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[4];CALL(M(K(7)+11),1,9);v1=r->x[0];v1=v1;goto l22;
l22:;if(v1!=N){goto l23;}goto l24;
l23:;s[6]=v1;goto l25;
l24:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l26;}goto l27;
l26:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l28;}goto l29;
l28:;v1=M(s[4]+((i)(u)298ull>>1));v1=v1;goto l30;
l29:;r->x[0]=s[4];CALL(M(K(8)+11),1,10);v1=r->x[0];v1=v1;goto l30;
l30:;v1=v1;goto l31;
l27:;r->x[0]=s[4];CALL(M(K(8)+11),1,11);v1=r->x[0];v1=v1;goto l31;
l31:;{u a=(u)18446744073709551614ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,12);x=r->x[0];}}v1=x;s[6]=v1;goto l25;
l25:;r->x[0]=s[4];r->x[1]=s[0];CALL(M(K(10)+11),2,13);v1=r->x[0];l32:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(11)+11),1,14);v1=s[4];goto l32;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=v1;v2=x+1;l33:x=r->room+16;if(x>BLOCK(2)){s[7]=v2;r->x[0]=32;CALL(M(K(11)+11),1,15);v2=s[7];goto l33;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[3];v1=x+1;v2=v1;goto l34;
l16:;v2=s[3];goto l34;
l34:;{u t0=s[5],t1=v2;s[2]=t0;s[3]=t1;}goto l7;
l7:;if(s[2]!=N){goto l35;}goto l36;
l36:;goto l37;
l35:;goto l8;
l37:;if(s[3]!=N){goto l38;}goto l39;
l38:;r->x[0]=s[3];CALL(M(K(12)+11),1,16);goto l40;
l39:;goto l40;
l40:;r->x[0]=s[1];CALL(M(K(13)+11),1,17);v2=r->x[0];r->x[0]=v2;JUMP(M(K(14)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,18);stuck();}stuck();}
u f19528(run*r,u at){enum{base=19528};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[2]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];s[2]=v1;goto l6;
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;s[3]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];s[3]=v1;goto l12;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l17;
l17:;s[4]=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];s[4]=v1;goto l18;
l18:;c=s[4]==K(5);if(c){goto l19;}goto l20;
l19:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(7)+11),2,7);stuck();}v1=M(s[3]-1);r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
l20:;c=s[4]==K(9);if(c){goto l21;}goto l22;
l21:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}s[5]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(7)+11),2,9);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,10);stuck();}s[6]=M(v1-1);r->x[0]=s[5];CALL(M(K(10)+11),1,11);v1=r->x[0];if(v1!=N){goto l23;}goto l24;
l23:;CALL(M(K(11)+11),0,12);v1=r->x[0];s[7]=v1;goto l25;
l24:;r->x[0]=s[5];CALL(M(K(12)+11),1,13);v1=r->x[0];s[7]=v1;goto l25;
l25:;r->x[0]=s[6];CALL(M(K(10)+11),1,14);v1=r->x[0];if(v1!=N){goto l26;}goto l27;
l26:;CALL(M(K(11)+11),0,15);v1=r->x[0];s[8]=v1;goto l28;
l27:;r->x[0]=s[6];CALL(M(K(12)+11),1,16);v1=r->x[0];s[8]=v1;goto l28;
l28:;{u y=K(13);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(14)+11),1,17);stuck();}}s[9]=x;l29:x=r->room+80;if(x>BLOCK(2)){r->x[0]=(u)160ull;CALL(M(K(15)+11),1,18);goto l29;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(16);o[0]=(u)659723ull;o[5]=s[1];o[6]=s[2];o[7]=s[7];o[8]=s[8];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[10]=x+7;r->x[0]=s[5];CALL(M(K(10)+11),1,19);v1=r->x[0];if(v1!=N){goto l30;}goto l31;
l30:;r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(7)+11),2,20);stuck();}}r->x[0]=s[7];CALL(r->f,1,21);{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(14)+11),1,22);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(19)+11),1,23);s[11]=r->x[0];{u y=K(20);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(14)+11),1,24);stuck();}}s[12]=x;r->x[0]=s[7];CALL(M(K(21)+11),1,25);r->x[0]=s[6];CALL(M(K(10)+11),1,26);v1=r->x[0];if(v1!=N){goto l32;}goto l33;
l32:;v1=s[8];goto l34;
l33:;v1=s[9];goto l34;
l34:;l35:x=M(K(13)+43);if(!x){s[7]=v1;r->x[0]=K(13);CALL(M(K(22)+11),1,27);v1=s[7];goto l35;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=s[0];r->x[1]=s[5];CALL(M(K(8)+11),2,28);UNBIND;r->x[0]=s[6];CALL(M(K(10)+11),1,29);v1=r->x[0];if(v1!=N){goto l36;}goto l37;
l36:;{u y=K(18),a=s[11];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(20),a=s[12];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[8];CALL(M(K(21)+11),1,30);r->x[0]=s[0];r->x[1]=s[6];JUMP(M(K(8)+11),2);
l37:;r->x[0]=N;r->n=1;RETURN;
l31:;r->x[0]=s[6];CALL(M(K(10)+11),1,31);v1=r->x[0];if(v1!=N){goto l38;}goto l39;
l38:;r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(7)+11),2,32);stuck();}}r->x[0]=s[8];CALL(r->f,1,33);r->x[0]=s[8];CALL(M(K(21)+11),1,34);r->x[0]=s[0];r->x[1]=s[6];JUMP(M(K(8)+11),2);
l39:;r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(7)+11),2,35);stuck();}}r->x[0]=s[9];JUMP(r->f,1);
l22:;c=s[4]==K(23);if(c){goto l40;}goto l41;
l40:;r->x[0]=s[2];CALL(M(K(24)+11),1,36);v1=r->x[0];if(v1!=N){goto l42;}goto l43;
l42:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l44;}goto l45;
l44:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(25);if(c){goto l46;}goto l47;
l46:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l48;
l47:;r->x[0]=s[2];CALL(M(K(26)+11),1,37);v1=r->x[0];v1=v1;goto l48;
l48:;v1=v1;goto l49;
l45:;r->x[0]=s[2];CALL(M(K(26)+11),1,38);v1=r->x[0];v1=v1;goto l49;
l49:;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(27)+11),2,39);goto l50;
l43:;r->x[0]=(u)0ull;r->x[1]=s[2];CALL(M(K(28)+11),2,40);goto l50;
l50:;r->x[0]=(u)16ull;r->x[1]=(u)2ull;CALL(M(K(29)+11),2,41);CALL(M(K(30)+11),0,42);JUMP(M(K(31)+11),0);
l41:;c=s[4]==K(32);if(c){goto l51;}goto l52;
l51:;l53:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(15)+11),1,43);goto l53;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;v1=x+1;l54:x=r->room+48;if(x>BLOCK(2)){s[9]=v1;r->x[0]=(u)96ull;CALL(M(K(15)+11),1,44);v1=s[9];goto l54;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(33);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->x[1]=s[2];CALL(M(K(34)+11),2,45);v1=r->x[0];r->x[0]=v1;CALL(M(K(35)+11),1,46);if(s[2]!=N){goto l55;}goto l56;
l56:;r->x[0]=(u)0ull;r->x[1]=(u)50ull;CALL(M(K(36)+11),2,47);goto l57;
l55:;goto l57;
l57:;r->x[0]=s[2];CALL(M(K(37)+11),1,48);v1=r->x[0];r->x[0]=(u)16ull;r->x[1]=v1;CALL(M(K(29)+11),2,49);CALL(M(K(30)+11),0,50);JUMP(M(K(31)+11),0);
l52:;c=s[4]==K(38);if(c){goto l58;}goto l59;
l58:;c=s[1]==K(39);if(c){goto l60;}goto l61;
l60:;r->x[0]=N;r->n=1;RETURN;
l61:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l62;}goto l63;
l62:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l64;}goto l65;
l64:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l66;
l65:;r->x[0]=s[0];CALL(M(K(40)+11),1,51);v1=r->x[0];v1=v1;goto l66;
l66:;v1=v1;goto l67;
l63:;r->x[0]=s[0];CALL(M(K(40)+11),1,52);v1=r->x[0];v1=v1;goto l67;
l67:;s[1]=v1;goto l68;
l69:;if(r->sp<BLOCK(1)){CALL(M(K(41)+11),0,53);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,54);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,55);stuck();}s[9]=M(s[1]+7);c=v1==K(42);if(c){goto l70;}goto l71;
l70:;CALL(M(K(43)+11),0,56);goto l72;
l71:;CALL(M(K(44)+11),0,57);goto l72;
l72:;s[1]=s[9];goto l68;
l68:;if(s[1]!=N){goto l73;}goto l74;
l74:;goto l75;
l73:;goto l69;
l75:;CALL(M(K(30)+11),0,58);JUMP(M(K(31)+11),0);
l59:;c=s[4]==K(45);if(c){goto l76;}goto l77;
l76:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l78;}goto l79;
l78:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l80;}goto l81;
l80:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l82;
l81:;r->x[0]=s[0];CALL(M(K(40)+11),1,59);v1=r->x[0];v1=v1;goto l82;
l82:;s[9]=v1;goto l83;
l79:;r->x[0]=s[0];CALL(M(K(40)+11),1,60);v1=r->x[0];s[9]=v1;goto l83;
l83:;r->x[0]=s[2];CALL(M(K(46)+11),1,61);s[2]=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(7)+11),2,62);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,63);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(12)+11),1,64);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[2];r->x[2]=v1;CALL(M(K(47)+11),3,65);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(6);CALL(M(K(7)+11),2,66);stuck();}v1=M(s[3]-1);r->x[0]=v1;CALL(M(K(12)+11),1,67);v1=r->x[0];r->x[0]=v1;JUMP(M(K(48)+11),1);
l77:;c=s[4]==K(49);if(c){goto l84;}goto l85;
l84:;r->x[0]=N;r->n=1;RETURN;
l85:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l86;}goto l87;
l86:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l88;}goto l89;
l88:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l90;
l89:;r->x[0]=s[0];CALL(M(K(4)+11),1,68);v1=r->x[0];v1=v1;goto l90;
l90:;v1=v1;goto l91;
l87:;r->x[0]=s[0];CALL(M(K(4)+11),1,69);v1=r->x[0];v1=v1;goto l91;
l91:;r->x[0]=K(50);r->x[1]=v1;JUMP(M(K(51)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(52)+11),2,70);stuck();}stuck();}
u f19599(run*r,u at){enum{base=19599};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];l1:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}v1=M(s[0]+33);if(v1!=N){goto l2;}goto l3;
l2:;v1=M(s[0]+41);v2=M(s[0]+49);v3=M(s[0]+57);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(2)+11),3,2);UNBIND;RETURN;
l3:;v2=M(s[0]+41);r->x[0]=v2;CALL(M(K(3)+11),1,3);v2=r->x[0];r->x[0]=v2;r->x[1]=(u)50ull;CALL(M(K(4)+11),2,4);v2=M(s[0]+49);v1=M(s[0]+57);r->x[0]=(u)2ull;r->x[1]=v2;r->x[2]=v1;CALL(M(K(5)+11),3,5);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f19606(run*r,u at){enum{base=19606};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v1=M(v1+33);STORE(v3,v1-1);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[2]=v3;r->x[0]=32;CALL(M(K(1)+11),1,2);v2=s[1];v3=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v2;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f19610(run*r,u at){enum{base=19610};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f19613(run*r,u at){enum{base=19613};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=1)goto bad;s[0]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)138ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;v1=v1;goto l7;
l3:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l7;
l7:;s[2]=v1;goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[3]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[4]=M(s[2]+7);r->x[0]=s[3];CALL(M(K(6)+11),1,7);v1=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(0)+11),1,8);v1=s[5];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;v1=M(s[1]-1);l11:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;s[6]=v2;r->x[0]=32;CALL(M(K(0)+11),1,9);v1=s[5];v2=s[6];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[1]-1);s[2]=s[4];goto l8;
l8:;if(s[2]!=N){goto l12;}goto l13;
l13:;goto l14;
l12:;goto l9;
l14:;r->x[0]=s[0];CALL(M(K(7)+11),1,10);r->x[0]=(u)512ull;CALL(M(K(8)+11),1,11);s[5]=r->x[0];r->x[0]=(u)16ull;r->x[1]=K(9);r->x[2]=N;CALL(M(K(8)+11),3,12);s[2]=r->x[0];{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,13);stuck();}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,14);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)4ull;CALL(M(K(13)+11),2,15);v1=r->x[0];{u a=(u)32ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,16);x=r->x[0];}}v1=x;l15:x=M(K(15)+43);if(!x){s[4]=v1;r->x[0]=K(15);CALL(M(K(16)+11),1,17);v1=s[4];goto l15;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[5];}l16:x=M(K(17)+43);if(!x){s[4]=v1;r->x[0]=K(17);CALL(M(K(16)+11),1,18);v1=s[4];goto l16;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)0ull;}l17:x=M(K(18)+43);if(!x){s[4]=v1;r->x[0]=K(18);CALL(M(K(16)+11),1,19);v1=s[4];goto l17;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[2];}l18:x=M(K(19)+43);if(!x){s[4]=v1;r->x[0]=K(19);CALL(M(K(16)+11),1,20);v1=s[4];goto l18;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=T;}l19:x=M(K(20)+43);if(!x){s[4]=v1;r->x[0]=K(20);CALL(M(K(16)+11),1,21);v1=s[4];goto l19;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l20:x=M(K(21)+43);if(!x){s[4]=v1;r->x[0]=K(21);CALL(M(K(16)+11),1,22);v1=s[4];goto l20;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l21:x=M(K(22)+43);if(!x){s[4]=v1;r->x[0]=K(22);CALL(M(K(16)+11),1,23);v1=s[4];goto l21;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)0ull;}l22:x=M(K(23)+43);if(!x){s[4]=v1;r->x[0]=K(23);CALL(M(K(16)+11),1,24);v1=s[4];goto l22;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l23:x=M(K(24)+43);if(!x){s[4]=v1;r->x[0]=K(24);CALL(M(K(16)+11),1,25);v1=s[4];goto l23;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l24:x=M(K(25)+43);if(!x){s[4]=v1;r->x[0]=K(25);CALL(M(K(16)+11),1,26);v1=s[4];goto l24;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l25:x=M(K(26)+43);if(!x){r->x[0]=K(26);CALL(M(K(16)+11),1,27);goto l25;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,28);stuck();}}v1=x;{u a=v1,b=(u)64000ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(27)+11),2,29);x=r->x[0];}}c=x!=N;if(c){goto l26;}goto l27;
l26:;r->x[0]=K(28);CALL(M(K(29)+11),1,30);goto l28;
l27:;goto l28;
l28:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l31;}goto l32;
l31:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l33;
l32:;r->x[0]=s[0];CALL(M(K(30)+11),1,31);v1=r->x[0];v1=v1;goto l33;
l33:;v1=v1;goto l34;
l30:;r->x[0]=s[0];CALL(M(K(30)+11),1,32);v1=r->x[0];v1=v1;goto l34;
l34:;s[5]=v1;goto l35;
l36:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,33);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,34);stuck();}s[2]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,35);stuck();}s[4]=M(s[5]+7);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l37;}goto l38;
l37:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l39;}goto l38;
l39:;STORE(N,s[2]+((i)(u)314ull>>1));goto l40;
l38:;r->x[0]=N;r->x[1]=s[2];CALL(M(K(32)+11),2,36);goto l40;
l40:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l41;}goto l42;
l41:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l43;}goto l42;
l43:;STORE(N,s[2]+((i)(u)298ull>>1));goto l44;
l42:;r->x[0]=N;r->x[1]=s[2];CALL(M(K(33)+11),2,37);goto l44;
l44:;s[5]=s[4];goto l35;
l35:;if(s[5]!=N){goto l45;}goto l46;
l46:;goto l47;
l45:;goto l36;
l47:;r->x[0]=s[0];CALL(M(K(34)+11),1,38);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l48;}goto l49;
l48:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l50;}goto l51;
l50:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l52;
l51:;r->x[0]=s[0];CALL(M(K(30)+11),1,39);v1=r->x[0];v1=v1;goto l52;
l52:;v1=v1;goto l53;
l49:;r->x[0]=s[0];CALL(M(K(30)+11),1,40);v1=r->x[0];v1=v1;goto l53;
l53:;s[2]=v1;goto l54;
l55:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,41);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,42);stuck();}s[5]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,43);stuck();}s[4]=M(s[2]+7);v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l56;}goto l57;
l56:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l58;}goto l59;
l58:;v1=M(s[5]+((i)(u)42ull>>1));v1=v1;goto l60;
l59:;r->x[0]=s[5];CALL(M(K(35)+11),1,44);v1=r->x[0];v1=v1;goto l60;
l60:;v1=v1;goto l61;
l57:;r->x[0]=s[5];CALL(M(K(35)+11),1,45);v1=r->x[0];v1=v1;goto l61;
l61:;s[5]=v1;goto l62;
l63:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,46);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,47);stuck();}s[6]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,48);stuck();}s[3]=M(s[5]+7);v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l64;}goto l65;
l64:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(36);if(c){goto l66;}goto l67;
l66:;v1=M(s[6]+((i)(u)26ull>>1));v1=v1;goto l68;
l67:;r->x[0]=s[6];CALL(M(K(37)+11),1,49);v1=r->x[0];v1=v1;goto l68;
l68:;v1=v1;goto l69;
l65:;r->x[0]=s[6];CALL(M(K(37)+11),1,50);v1=r->x[0];v1=v1;goto l69;
l69:;c=v1==K(38);if(c){goto l70;}goto l71;
l70:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l72;}goto l73;
l72:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l74;}goto l75;
l74:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l76;
l75:;r->x[0]=s[0];CALL(M(K(39)+11),1,51);v1=r->x[0];v1=v1;goto l76;
l76:;v1=v1;goto l77;
l73:;r->x[0]=s[0];CALL(M(K(39)+11),1,52);v1=r->x[0];v1=v1;goto l77;
l77:;r->x[0]=v1;CALL(M(K(40)+11),1,53);s[7]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l78;}goto l79;
l78:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l80;}goto l81;
l80:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l82;
l81:;r->x[0]=s[0];CALL(M(K(41)+11),1,54);v1=r->x[0];v1=v1;goto l82;
l82:;v1=v1;goto l83;
l79:;r->x[0]=s[0];CALL(M(K(41)+11),1,55);v1=r->x[0];v1=v1;goto l83;
l83:;r->x[0]=v1;CALL(M(K(40)+11),1,56);v1=r->x[0];{u a=s[7],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,57);x=r->x[0];}}v1=x;v2=(s[6]&15)<<1;c=v2==(u)6ull;if(c){goto l84;}goto l85;
l84:;v2=M(s[6]+((i)(u)10ull>>1));c=v2==K(36);if(c){goto l86;}goto l85;
l86:;STORE(v1,s[6]+((i)(u)58ull>>1));goto l87;
l85:;r->x[0]=v1;r->x[1]=s[6];CALL(M(K(42)+11),2,58);goto l87;
l87:;goto l88;
l71:;goto l88;
l88:;s[5]=s[3];goto l62;
l62:;if(s[5]!=N){goto l89;}goto l90;
l90:;goto l91;
l89:;goto l63;
l91:;s[2]=s[4];goto l54;
l54:;if(s[2]!=N){goto l92;}goto l93;
l93:;goto l94;
l92:;goto l55;
l94:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l95;}goto l96;
l95:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l97;}goto l98;
l97:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l99;
l98:;r->x[0]=s[0];CALL(M(K(30)+11),1,59);v1=r->x[0];v1=v1;goto l99;
l99:;v1=v1;goto l100;
l96:;r->x[0]=s[0];CALL(M(K(30)+11),1,60);v1=r->x[0];v1=v1;goto l100;
l100:;s[3]=v1;goto l101;
l102:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,61);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,62);stuck();}s[5]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,63);stuck();}v1=M(s[3]+7);if(v1!=N){goto l103;}goto l104;
l103:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,64);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,65);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(43)+11),1,66);v1=r->x[0];v1=v1;goto l105;
l104:;v1=N;goto l105;
l105:;l106:x=M(K(26)+43);if(!x){s[4]=v1;r->x[0]=K(26);CALL(M(K(16)+11),1,67);v1=s[4];goto l106;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l107;}goto l108;
l107:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l109;}goto l110;
l109:;v1=M(s[5]+((i)(u)58ull>>1));v1=v1;goto l111;
l110:;r->x[0]=s[5];CALL(M(K(44)+11),1,68);v1=r->x[0];v1=v1;goto l111;
l111:;s[4]=v1;goto l112;
l108:;r->x[0]=s[5];CALL(M(K(44)+11),1,69);v1=r->x[0];s[4]=v1;goto l112;
l112:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l113;}goto l114;
l113:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l115;}goto l116;
l115:;v1=M(s[5]+((i)(u)42ull>>1));v1=v1;goto l117;
l116:;r->x[0]=s[5];CALL(M(K(35)+11),1,70);v1=r->x[0];v1=v1;goto l117;
l117:;s[2]=v1;goto l118;
l114:;r->x[0]=s[5];CALL(M(K(35)+11),1,71);v1=r->x[0];s[2]=v1;goto l118;
l118:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l119;}goto l120;
l119:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l121;}goto l122;
l121:;v1=M(s[5]+((i)(u)122ull>>1));v1=v1;goto l123;
l122:;r->x[0]=s[5];CALL(M(K(45)+11),1,72);v1=r->x[0];v1=v1;goto l123;
l123:;s[6]=v1;goto l124;
l120:;r->x[0]=s[5];CALL(M(K(45)+11),1,73);v1=r->x[0];s[6]=v1;goto l124;
l124:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l125;}goto l126;
l125:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l127;}goto l128;
l127:;v1=M(s[5]+((i)(u)154ull>>1));v1=v1;goto l129;
l128:;r->x[0]=s[5];CALL(M(K(46)+11),1,74);v1=r->x[0];v1=v1;goto l129;
l129:;s[7]=v1;goto l130;
l126:;r->x[0]=s[5];CALL(M(K(46)+11),1,75);v1=r->x[0];s[7]=v1;goto l130;
l130:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l131;}goto l132;
l131:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l133;}goto l134;
l133:;v1=M(s[5]+((i)(u)234ull>>1));v1=v1;goto l135;
l134:;r->x[0]=s[5];CALL(M(K(47)+11),1,76);v1=r->x[0];v1=v1;goto l135;
l135:;v1=v1;goto l136;
l132:;r->x[0]=s[5];CALL(M(K(47)+11),1,77);v1=r->x[0];v1=v1;goto l136;
l136:;r->x[0]=v1;r->x[1]=s[7];CALL(M(K(48)+11),2,78);v1=r->x[0];l137:x=M(K(49)+43);if(!x){s[8]=v1;r->x[0]=K(49);CALL(M(K(16)+11),1,79);v1=s[8];goto l137;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}{u y=K(23);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,80);stuck();}}s[8]=x;if(s[4]!=N){goto l138;}goto l139;
l138:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,81);stuck();}s[9]=M(s[4]-1);v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l140;}goto l141;
l140:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l142;}goto l143;
l142:;v1=M(s[9]+((i)(u)106ull>>1));v1=v1;goto l144;
l143:;r->x[0]=s[9];CALL(M(K(50)+11),1,82);v1=r->x[0];v1=v1;goto l144;
l144:;v1=v1;goto l145;
l141:;r->x[0]=s[9];CALL(M(K(50)+11),1,83);v1=r->x[0];v1=v1;goto l145;
l145:;c=v1==K(51);if(c){goto l146;}goto l139;
l146:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,84);stuck();}s[9]=M(s[4]-1);v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l147;}goto l148;
l147:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l149;}goto l150;
l149:;v1=M(s[9]+((i)(u)74ull>>1));v1=v1;goto l151;
l150:;r->x[0]=s[9];CALL(M(K(52)+11),1,85);v1=r->x[0];v1=v1;goto l151;
l151:;v1=v1;goto l152;
l148:;r->x[0]=s[9];CALL(M(K(52)+11),1,86);v1=r->x[0];v1=v1;goto l152;
l152:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,87);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,88);stuck();}v1=M(v1-1);c=s[5]==v1;if(c){goto l153;}goto l139;
l153:;CALL(M(K(53)+11),0,89);goto l154;
l139:;goto l154;
l154:;r->x[0]=s[5];CALL(M(K(43)+11),1,90);v1=r->x[0];r->x[0]=v1;CALL(M(K(54)+11),1,91);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l155;}goto l156;
l155:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l157;}goto l158;
l157:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l159;
l158:;r->x[0]=s[0];CALL(M(K(55)+11),1,92);v1=r->x[0];v1=v1;goto l159;
l159:;v1=v1;goto l160;
l156:;r->x[0]=s[0];CALL(M(K(55)+11),1,93);v1=r->x[0];v1=v1;goto l160;
l160:;c=s[5]==v1;if(c){goto l161;}goto l162;
l161:;r->x[0]=s[0];CALL(M(K(56)+11),1,94);goto l163;
l162:;if(s[4]!=N){goto l164;}goto l165;
l164:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,95);stuck();}v1=M(s[4]+7);if(v1!=N){goto l165;}goto l166;
l166:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,96);stuck();}s[9]=M(s[4]-1);v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l167;}goto l168;
l167:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l169;}goto l170;
l169:;v1=M(s[9]+((i)(u)298ull>>1));v1=v1;goto l171;
l170:;r->x[0]=s[9];CALL(M(K(57)+11),1,97);v1=r->x[0];v1=v1;goto l171;
l171:;v1=v1;goto l172;
l168:;r->x[0]=s[9];CALL(M(K(57)+11),1,98);v1=r->x[0];v1=v1;goto l172;
l172:;if(v1!=N){goto l173;}goto l165;
l173:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,99);stuck();}s[9]=M(s[4]-1);v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l174;}goto l175;
l174:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l176;}goto l177;
l176:;v1=M(s[9]+((i)(u)106ull>>1));v1=v1;goto l178;
l177:;r->x[0]=s[9];CALL(M(K(50)+11),1,100);v1=r->x[0];v1=v1;goto l178;
l178:;v1=v1;goto l179;
l175:;r->x[0]=s[9];CALL(M(K(50)+11),1,101);v1=r->x[0];v1=v1;goto l179;
l179:;c=v1==K(51);if(c){goto l180;}goto l181;
l180:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,102);stuck();}s[9]=M(s[4]-1);v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l182;}goto l183;
l182:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l184;}goto l185;
l184:;v1=M(s[9]+((i)(u)74ull>>1));v1=v1;goto l186;
l185:;r->x[0]=s[9];CALL(M(K(52)+11),1,103);v1=r->x[0];v1=v1;goto l186;
l186:;v1=v1;goto l187;
l183:;r->x[0]=s[9];CALL(M(K(52)+11),1,104);v1=r->x[0];v1=v1;goto l187;
l187:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,105);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,106);stuck();}v1=M(v1-1);c=s[5]==v1;if(c){goto l165;}goto l181;
l181:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,107);stuck();}s[9]=M(s[4]-1);v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l188;}goto l189;
l188:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l190;}goto l191;
l190:;v1=M(s[9]+((i)(u)298ull>>1));v1=v1;goto l192;
l191:;r->x[0]=s[9];CALL(M(K(57)+11),1,108);v1=r->x[0];v1=v1;goto l192;
l192:;v1=v1;goto l193;
l189:;r->x[0]=s[9];CALL(M(K(57)+11),1,109);v1=r->x[0];v1=v1;goto l193;
l193:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,110);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(58)+11),1,111);v1=r->x[0];{u y=K(18),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,112);stuck();}s[4]=M(s[4]-1);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l194;}goto l195;
l194:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l196;}goto l197;
l196:;v1=M(s[4]+((i)(u)298ull>>1));v1=v1;goto l198;
l197:;r->x[0]=s[4];CALL(M(K(57)+11),1,113);v1=r->x[0];v1=v1;goto l198;
l198:;v1=v1;goto l199;
l195:;r->x[0]=s[4];CALL(M(K(57)+11),1,114);v1=r->x[0];v1=v1;goto l199;
l199:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,115);stuck();}v1=M(v1+7);{u y=K(19),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l200;
l165:;CALL(M(K(59)+11),0,116);goto l200;
l200:;goto l163;
l163:;r->x[0]=s[8];CALL(M(K(60)+11),1,117);{u t0=s[2],t1=s[7],t2=N;s[8]=t0;s[2]=t1;s[7]=t2;}goto l201;
l202:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,118);}if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(4);CALL(M(K(5)+11),2,119);stuck();}s[4]=M(s[8]-1);{u y=K(23);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,120);stuck();}}s[9]=x;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l203;}goto l204;
l203:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(36);if(c){goto l205;}goto l206;
l205:;v1=M(s[4]+((i)(u)250ull>>1));v1=v1;goto l207;
l206:;r->x[0]=s[4];CALL(M(K(61)+11),1,121);v1=r->x[0];v1=v1;goto l207;
l207:;v1=v1;goto l208;
l204:;r->x[0]=s[4];CALL(M(K(61)+11),1,122);v1=r->x[0];v1=v1;goto l208;
l208:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(48)+11),2,123);v1=r->x[0];{u y=K(49),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[4];r->x[1]=s[2];CALL(M(K(62)+11),2,124);s[10]=r->x[0];v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l209;}goto l210;
l209:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l211;}goto l212;
l211:;v1=M(s[5]+((i)(u)106ull>>1));v1=v1;goto l213;
l212:;r->x[0]=s[5];CALL(M(K(50)+11),1,125);v1=r->x[0];v1=v1;goto l213;
l213:;v1=v1;goto l214;
l210:;r->x[0]=s[5];CALL(M(K(50)+11),1,126);v1=r->x[0];v1=v1;goto l214;
l214:;c=v1==K(63);if(c){goto l215;}goto l216;
l215:;c=s[4]==s[6];if(c){goto l217;}goto l216;
l217:;if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(4);CALL(M(K(5)+11),2,127);stuck();}v1=M(s[8]+7);if(v1!=N){goto l216;}goto l218;
l218:;r->x[0]=s[4];CALL(M(K(64)+11),1,128);v1=r->x[0];if(v1!=N){goto l219;}goto l216;
l219:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l220;}goto l221;
l220:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(36);if(c){goto l222;}goto l223;
l222:;v1=M(s[4]+((i)(u)154ull>>1));v1=v1;goto l224;
l223:;r->x[0]=s[4];CALL(M(K(65)+11),1,129);v1=r->x[0];v1=v1;goto l224;
l224:;v1=v1;goto l225;
l221:;r->x[0]=s[4];CALL(M(K(65)+11),1,130);v1=r->x[0];v1=v1;goto l225;
l225:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,131);stuck();}v1=M(v1+7);if(v1!=N){goto l216;}goto l226;
l226:;s[4]=T;goto l227;
l216:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l228;}goto l229;
l228:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l230;}goto l231;
l230:;v1=M(s[5]+((i)(u)106ull>>1));v1=v1;goto l232;
l231:;r->x[0]=s[5];CALL(M(K(50)+11),1,132);v1=r->x[0];v1=v1;goto l232;
l232:;v1=v1;goto l233;
l229:;r->x[0]=s[5];CALL(M(K(50)+11),1,133);v1=r->x[0];v1=v1;goto l233;
l233:;c=v1==K(66);if(c){goto l234;}goto l235;
l234:;c=s[4]==s[6];if(c){goto l236;}goto l235;
l236:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l237;}goto l238;
l237:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(36);if(c){goto l239;}goto l240;
l239:;v1=M(s[4]+((i)(u)26ull>>1));v1=v1;goto l241;
l240:;r->x[0]=s[4];CALL(M(K(37)+11),1,134);v1=r->x[0];v1=v1;goto l241;
l241:;v1=v1;goto l242;
l238:;r->x[0]=s[4];CALL(M(K(37)+11),1,135);v1=r->x[0];v1=v1;goto l242;
l242:;r->x[0]=v1;r->x[1]=K(67);CALL(M(K(68)+11),2,136);v1=r->x[0];if(v1!=N){goto l243;}goto l244;
l243:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l245;}goto l246;
l245:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l247;}goto l248;
l247:;v1=M(s[5]+((i)(u)282ull>>1));v1=v1;goto l249;
l248:;r->x[0]=s[5];CALL(M(K(69)+11),1,137);v1=r->x[0];v1=v1;goto l249;
l249:;v1=v1;goto l250;
l246:;r->x[0]=s[5];CALL(M(K(69)+11),1,138);v1=r->x[0];v1=v1;goto l250;
l250:;if(v1!=N){goto l244;}goto l251;
l251:;r->x[0]=s[4];CALL(M(K(70)+11),1,139);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(71)+11),2,140);x=r->x[0];}}c=x!=N;if(c){goto l252;}goto l244;
l252:;r->x[0]=s[4];r->x[1]=s[0];CALL(M(K(72)+11),2,141);v1=r->x[0];if(v1!=N){goto l253;}goto l244;
l253:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l254;}goto l255;
l254:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(36);if(c){goto l256;}goto l257;
l256:;v1=M(s[4]+((i)(u)26ull>>1));v1=v1;goto l258;
l257:;r->x[0]=s[4];CALL(M(K(37)+11),1,142);v1=r->x[0];v1=v1;goto l258;
l258:;s[11]=v1;goto l259;
l255:;r->x[0]=s[4];CALL(M(K(37)+11),1,143);v1=r->x[0];s[11]=v1;goto l259;
l259:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l260;}goto l261;
l260:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(36);if(c){goto l262;}goto l263;
l262:;v1=M(s[4]+((i)(u)58ull>>1));v1=v1;goto l264;
l263:;r->x[0]=s[4];CALL(M(K(73)+11),1,144);v1=r->x[0];v1=v1;goto l264;
l264:;s[12]=v1;goto l265;
l261:;r->x[0]=s[4];CALL(M(K(73)+11),1,145);v1=r->x[0];s[12]=v1;goto l265;
l265:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l266;}goto l267;
l266:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(36);if(c){goto l268;}goto l269;
l268:;v1=M(s[4]+((i)(u)42ull>>1));v1=v1;goto l270;
l269:;r->x[0]=s[4];CALL(M(K(74)+11),1,146);v1=r->x[0];v1=v1;goto l270;
l270:;v1=v1;goto l271;
l267:;r->x[0]=s[4];CALL(M(K(74)+11),1,147);v1=r->x[0];v1=v1;goto l271;
l271:;r->x[0]=s[11];r->x[1]=s[12];r->x[2]=v1;r->x[3]=s[4];r->x[4]=T;CALL(M(K(75)+11),5,148);v1=K(76);goto l272;
l244:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l273;}goto l274;
l273:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(36);if(c){goto l275;}goto l274;
l275:;STORE(N,s[4]+((i)(u)154ull>>1));goto l276;
l274:;r->x[0]=N;r->x[1]=s[4];CALL(M(K(77)+11),2,149);goto l276;
l276:;r->x[0]=s[4];CALL(M(K(78)+11),1,150);v1=s[7];goto l272;
l272:;v1=v1;goto l277;
l235:;r->x[0]=s[4];CALL(M(K(78)+11),1,151);v1=s[7];goto l277;
l277:;s[4]=v1;goto l227;
l227:;r->x[0]=s[9];CALL(M(K(60)+11),1,152);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(4);CALL(M(K(5)+11),2,153);stuck();}v1=M(s[8]+7);{u t0=v1,t1=s[10],t2=s[4];s[8]=t0;s[2]=t1;s[7]=t2;}goto l201;
l201:;if(s[8]!=N){goto l278;}goto l279;
l279:;goto l280;
l278:;goto l202;
l280:;{u y=K(23);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,154);stuck();}}s[4]=x;if(s[7]!=N){goto l281;}goto l282;
l281:;{u y=K(20),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l283;
l282:;goto l283;
l283:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l284;}goto l285;
l284:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l286;}goto l287;
l286:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l288;
l287:;r->x[0]=s[0];CALL(M(K(55)+11),1,155);v1=r->x[0];v1=v1;goto l288;
l288:;v1=v1;goto l289;
l285:;r->x[0]=s[0];CALL(M(K(55)+11),1,156);v1=r->x[0];v1=v1;goto l289;
l289:;c=s[5]==v1;if(c){goto l290;}goto l291;
l290:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l292;}goto l293;
l292:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(31);if(c){goto l294;}goto l295;
l294:;v1=M(s[5]+((i)(u)106ull>>1));v1=v1;goto l296;
l295:;r->x[0]=s[5];CALL(M(K(50)+11),1,157);v1=r->x[0];v1=v1;goto l296;
l296:;v1=v1;goto l297;
l293:;r->x[0]=s[5];CALL(M(K(50)+11),1,158);v1=r->x[0];v1=v1;goto l297;
l297:;c=v1==K(79);if(c){goto l298;}goto l291;
l298:;goto l299;
l291:;r->x[0]=s[5];r->x[1]=s[7];CALL(M(K(80)+11),2,159);goto l299;
l299:;r->x[0]=s[4];CALL(M(K(60)+11),1,160);{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,161);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(58)+11),1,162);v1=r->x[0];{u y=K(19);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,163);stuck();}}v2=x;l300:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;s[7]=v1;r->x[0]=32;CALL(M(K(0)+11),1,164);v2=s[4];v1=s[7];goto l300;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;v2=(s[5]&15)<<1;c=v2==(u)6ull;if(c){goto l301;}goto l302;
l301:;v2=M(s[5]+((i)(u)10ull>>1));c=v2==K(31);if(c){goto l303;}goto l302;
l303:;STORE(v3,s[5]+((i)(u)298ull>>1));goto l304;
l302:;r->x[0]=v3;r->x[1]=s[5];CALL(M(K(33)+11),2,165);goto l304;
l304:;UNBIND;UNBIND;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,166);stuck();}v3=M(s[3]+7);s[3]=v3;goto l101;
l101:;if(s[3]!=N){goto l305;}goto l306;
l306:;goto l307;
l305:;goto l102;
l307:;goto l308;
l308:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,167);}{u y=K(23);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,168);stuck();}}v3=x;if(v3!=N){goto l309;}goto l310;
l310:;goto l311;
l309:;goto l312;
l312:;{u y=K(23);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,169);stuck();}}v3=x;r->x[0]=v3;CALL(M(K(81)+11),1,170);v3=r->x[0];{u y=K(23),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[3]=v3;goto l313;
l314:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,171);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,172);stuck();}s[5]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,173);stuck();}s[4]=M(s[3]+7);{u y=K(20),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(59)+11),0,174);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,175);stuck();}v3=M(s[5]-1);{u y=K(23);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,176);stuck();}}s[10]=x;l315:x=M(K(49)+43);if(!x){s[7]=v3;r->x[0]=K(49);CALL(M(K(16)+11),1,177);v3=s[7];goto l315;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,178);stuck();}v3=M(s[5]+7);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(82);CALL(M(K(5)+11),2,179);stuck();}}CALL(r->f,0,180);r->x[0]=s[10];CALL(M(K(60)+11),1,181);UNBIND;s[3]=s[4];goto l313;
l313:;if(s[3]!=N){goto l316;}goto l317;
l317:;goto l318;
l316:;goto l314;
l318:;goto l308;
l311:;v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l319;}goto l320;
l319:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(1);if(c){goto l321;}goto l322;
l321:;v3=M(s[0]+((i)(u)26ull>>1));v3=v3;goto l323;
l322:;r->x[0]=s[0];CALL(M(K(83)+11),1,182);v3=r->x[0];v3=v3;goto l323;
l323:;s[10]=v3;goto l324;
l320:;r->x[0]=s[0];CALL(M(K(83)+11),1,183);v3=r->x[0];s[10]=v3;goto l324;
l324:;CALL(M(K(84)+11),0,184);s[4]=r->x[0];CALL(M(K(85)+11),0,185);s[3]=r->x[0];l325:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,186);goto l325;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(86);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[7]=x+7;{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,187);stuck();}}v3=x;r->x[0]=v3;CALL(M(K(87)+11),1,188);v3=r->x[0];r->x[0]=s[7];r->x[1]=v3;CALL(M(K(88)+11),2,189);s[7]=r->x[0];v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l326;}goto l327;
l326:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(1);if(c){goto l328;}goto l329;
l328:;v3=M(s[0]+((i)(u)154ull>>1));v3=v3;goto l330;
l329:;r->x[0]=s[0];CALL(M(K(89)+11),1,190);v3=r->x[0];v3=v3;goto l330;
l330:;s[1]=v3;goto l331;
l327:;r->x[0]=s[0];CALL(M(K(89)+11),1,191);v3=r->x[0];s[1]=v3;goto l331;
l331:;r->x[0]=s[0];CALL(M(K(90)+11),1,192);v3=r->x[0];r->x[0]=s[10];r->x[1]=s[4];r->x[2]=s[3];r->x[3]=s[7];r->x[4]=s[1];r->x[5]=s[0];r->x[6]=v3;CALL(M(K(91)+11),7,193);UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(92)+11),2,194);stuck();}stuck();}
u f19808(run*r,u at){enum{base=19808};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);v1=M(v1-1);v2=M(K(1)+11);r->x[0]=s[1];r->x[1]=v1;r->x[2]=K(2);r->x[3]=v2;CALL(M(K(3)+11),4,2);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f19813(run*r,u at){enum{base=19813};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;v2=v2;goto l1;
l2:;if(r->sp<BLOCK(1)){s[1]=v2;s[0]=v1;CALL(M(K(2)+11),0,2);v2=s[1];v1=s[0];}{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v3=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v4=M(v2-1);l3:x=r->room+16;if(x>BLOCK(2)){s[3]=v4;s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(6)+11),1,5);v4=s[3];v3=s[2];v2=s[1];v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v4;v5=x+1;if((v2&15)!=1||v2==N){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(5)+11),2,6);stuck();}STORE(v5,v2-1);(void)(v2);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v4=M(v2+7);v2=v4;goto l1;
l1:;c=v2==v1;if(c){goto l4;}goto l5;
l4:;goto l6;
l5:;goto l2;
l6:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f19822(run*r,u at){enum{base=19822};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(2)+11),2,3);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(1)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(1)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l15:;r->x[0]=N;r->n=1;RETURN;
l16:;r->x[0]=T;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,8);stuck();}stuck();}
u f19831(run*r,u at){enum{base=19831};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[0];CALL(M(K(2)+11),1,5);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[0];CALL(M(K(2)+11),1,6);v1=r->x[0];v1=v1;goto l16;
l16:;r->x[0]=(u)18446744073709547520ull;r->x[1]=v1;r->x[2]=(u)4096ull;CALL(M(K(4)+11),3,7);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[0];CALL(M(K(2)+11),1,8);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[0];CALL(M(K(2)+11),1,9);v1=r->x[0];v1=v1;goto l24;
l24:;{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l18:;r->x[0]=N;r->n=1;RETURN;
l10:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,11);stuck();}stuck();}
u f19843(run*r,u at){enum{base=19843};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=v1;r->x[1]=(u)16786ull;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(1)+11),3);
l2:;r->x[0]=(u)34ull;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(2)+11),3,2);r->x[0]=s[0];r->x[1]=(u)34ull;CALL(M(K(3)+11),2,3);JUMP(M(K(4)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f19848(run*r,u at){enum{base=19848};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[3]=r->x[0];r->x[0]=s[1];r->x[1]=(u)1152ull;CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;goto l3;
l2:;r->x[0]=(u)32ull;r->x[1]=s[3];r->x[2]=(u)8ull;CALL(M(K(2)+11),3,3);r->x[0]=(u)32ull;r->x[1]=(u)2ull;CALL(M(K(3)+11),2,4);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)346ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l8;
l8:;v1=v1;goto l9;
l5:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l9;
l9:;r->x[0]=s[3];r->x[1]=K(6);r->x[2]=v1;CALL(M(K(7)+11),3,7);v1=r->x[0];r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(8)+11),2,8);goto l3;
l3:;r->x[0]=s[0];CALL(M(K(9)+11),1,9);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=s[3];r->x[2]=s[2];CALL(M(K(10)+11),3,10);r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f19860(run*r,u at){enum{base=19860};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(0)+11),1,2);s[5]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)346ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=s[4];r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);s[6]=r->x[0];r->x[0]=s[1];r->x[1]=(u)1024ull;CALL(M(K(5)+11),2,6);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;goto l9;
l8:;r->x[0]=(u)32ull;r->x[1]=s[4];r->x[2]=(u)8ull;CALL(M(K(6)+11),3,7);r->x[0]=(u)32ull;r->x[1]=(u)2ull;CALL(M(K(7)+11),2,8);r->x[0]=(u)2ull;r->x[1]=s[6];CALL(M(K(8)+11),2,9);r->x[0]=s[4];r->x[1]=(u)50ull;CALL(M(K(9)+11),2,10);r->x[0]=(u)0ull;r->x[1]=s[6];CALL(M(K(8)+11),2,11);goto l9;
l9:;r->x[0]=s[2];r->x[1]=s[5];r->x[2]=s[4];r->x[3]=s[3];CALL(M(K(10)+11),4,12);r->x[0]=s[0];CALL(M(K(11)+11),1,13);s[6]=r->x[0];r->x[0]=s[6];r->x[1]=s[4];CALL(M(K(12)+11),2,14);r->x[0]=s[0];r->x[1]=s[6];JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,15);stuck();}stuck();}
u f19876(run*r,u at){enum{base=19876};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;s[0]=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];s[0]=v1;goto l8;
l8:;r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=s[0];r->n=1;RETURN;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;r->x[0]=(u)18446744073675997184ull;r->x[1]=s[0];r->x[2]=(u)33554432ull;CALL(M(K(6)+11),3,6);v1=r->x[0];if(v1!=N){goto l13;}goto l12;
l13:;{u a=s[0];if(!((a&255)==0x19?(x=a,1):!(a&1)&&(x=WORD((float)((i)a>>1)),1))){r->x[0]=a;CALL(M(K(7)+11),1,7);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l12:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f19885(run*r,u at){enum{base=19885};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];if(r->n==2){goto l1;}if(r->n==3){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;l3:x=r->room+48;if(x>BLOCK(2)){s[2]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;r->x[0]=s[0];r->x[1]=(u)16ull;CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l5:;r->x[0]=s[1];r->x[1]=(u)16ull;CALL(M(K(2)+11),2,3);v1=r->x[0];if(v1!=N){goto l4;}goto l6;
l4:;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}}r->x[0]=s[0];CALL(r->f,1,5);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}}r->x[0]=s[1];JUMP(r->f,1);
l8:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f19893(run*r,u at){enum{base=19893};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)16ull;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;r->n=1;RETURN;
l4:;v1=M(s[0]+33);if(v1!=N){goto l5;}goto l6;
l6:;r->x[0]=s[1];r->x[1]=(u)2ull;JUMP(M(K(0)+11),2);
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f19897(run*r,u at){enum{base=19897};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=v1,b=(u)8589934590ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}s[3]=x;{u a=s[3],b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=(u)62ull;JUMP(M(K(4)+11),2);
l4:;r->x[0]=(u)32ull;r->x[1]=s[3];CALL(M(K(5)+11),2,5);r->x[0]=s[0];r->x[1]=(u)32ull;JUMP(M(K(4)+11),2);
l2:;r->x[0]=s[1];r->x[1]=(u)16ull;CALL(M(K(6)+11),2,6);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)64ull;CALL(M(K(7)+11),3,7);r->x[0]=s[0];r->x[1]=(u)32ull;JUMP(M(K(4)+11),2);
l6:;r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=(u)2ull;CALL(M(K(8)+11),3,8);r->x[0]=s[0];r->x[1]=(u)32ull;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f19907(run*r,u at){enum{base=19907};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(1)+11),3,2);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)50ull;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f19911(run*r,u at){enum{base=19911};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(0)+11),1,2);s[6]=r->x[0];r->x[0]=s[5];r->x[1]=s[6];CALL(M(K(1)+11),2,3);v1=r->x[0];l1:x=r->room+80;if(x>BLOCK(2)){s[7]=v1;r->x[0]=(u)160ull;CALL(M(K(2)+11),1,4);v1=s[7];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)659723ull;o[5]=s[1];o[6]=s[5];o[7]=s[2];o[8]=s[6];o[9]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=s[3];r->x[2]=v1;r->x[3]=v2;CALL(M(K(4)+11),4,5);r->x[0]=s[0];CALL(M(K(5)+11),1,6);s[7]=r->x[0];r->x[0]=s[7];r->x[1]=(u)32ull;CALL(M(K(6)+11),2,7);r->x[0]=s[0];r->x[1]=s[7];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f19920(run*r,u at){enum{base=19920};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v2=M(s[0]+41);r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,1);v1=M(s[0]+49);v2=M(s[0]+57);r->x[0]=(u)34ull;r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,2);v1=M(s[0]+65);r->x[0]=v1;r->x[1]=(u)32ull;r->x[2]=(u)32ull;r->x[3]=(u)34ull;CALL(M(K(1)+11),4,3);r->x[0]=(u)32ull;r->x[1]=(u)32ull;CALL(M(K(2)+11),2,4);r->x[0]=(u)34ull;r->x[1]=(u)32ull;r->x[2]=(u)46ull;r->x[3]=(u)16ull;CALL(M(K(3)+11),4,5);r->x[0]=(u)34ull;r->x[1]=(u)510ull;CALL(M(K(4)+11),2,6);r->x[0]=(u)0ull;r->x[1]=s[1];CALL(M(K(5)+11),2,7);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)64ull;CALL(M(K(6)+11),3,8);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)50ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f19930(run*r,u at){enum{base=19930};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[5]=N;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[5]=v1;goto l3;
l3:;r->x[0]=s[1];CALL(M(K(0)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;s[6]=N;goto l6;
l5:;r->x[0]=s[1];CALL(M(K(1)+11),1,4);v1=r->x[0];s[6]=v1;goto l6;
l6:;r->x[0]=(u)32ull;r->x[1]=s[0];r->x[2]=s[5];CALL(M(K(2)+11),3,5);r->x[0]=(u)34ull;r->x[1]=s[1];r->x[2]=s[6];CALL(M(K(2)+11),3,6);r->x[0]=N;r->x[1]=s[4];r->x[2]=s[2];r->x[3]=s[3];JUMP(M(K(3)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,7);stuck();}stuck();}
u f19938(run*r,u at){enum{base=19938};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];s[3]=r->x[4];r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(0)+11),2,1);s[4]=r->x[0];r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(0)+11),2,2);s[0]=r->x[0];if(s[4]!=N){goto l1;}goto l2;
l1:;v1=s[0];goto l3;
l2:;v1=N;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=v1;r->n=1;RETURN;
l5:;if(s[4]!=N){goto l6;}goto l7;
l6:;r->x[0]=s[2];r->x[1]=(u)2ull;CALL(M(K(1)+11),2,3);r->x[0]=(u)2ull;r->x[1]=s[3];JUMP(M(K(2)+11),2);
l7:;if(s[0]!=N){goto l8;}goto l9;
l8:;r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(1)+11),2,4);r->x[0]=(u)2ull;r->x[1]=s[3];JUMP(M(K(2)+11),2);
l9:;r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(3)+11),3,5);r->x[0]=(u)32ull;r->x[1]=(u)2ull;CALL(M(K(1)+11),2,6);r->x[0]=(u)2ull;r->x[1]=s[3];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,7);stuck();}stuck();}
u f19946(run*r,u at){enum{base=19946};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=s[2];CALL(M(K(0)+11),1,1);s[5]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);s[6]=r->x[0];if(s[5]!=N){goto l1;}goto l2;
l1:;s[7]=N;goto l3;
l2:;r->x[0]=s[2];CALL(M(K(1)+11),1,3);v1=r->x[0];s[7]=v1;goto l3;
l3:;if(s[5]!=N){goto l4;}goto l5;
l4:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l7;
l6:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l8;}goto l9;
l8:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l10;
l9:;r->x[0]=s[2];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[2];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l11;
l11:;r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,6);v1=r->x[0];v1=v1;goto l12;
l5:;v1=s[7];goto l12;
l12:;r->x[0]=s[6];r->x[1]=v1;CALL(M(K(5)+11),2,7);v1=r->x[0];l13:x=r->room+96;if(x>BLOCK(2)){s[8]=v1;r->x[0]=(u)192ull;CALL(M(K(6)+11),1,8);v1=s[8];goto l13;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)790795ull;o[5]=s[5];o[6]=s[1];o[7]=s[6];o[8]=s[2];o[9]=s[7];o[10]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=s[3];r->x[2]=v1;r->x[3]=v2;CALL(M(K(8)+11),4,9);r->x[0]=s[0];CALL(M(K(9)+11),1,10);s[8]=r->x[0];r->x[0]=s[8];r->x[1]=(u)32ull;CALL(M(K(10)+11),2,11);r->x[0]=s[0];r->x[1]=s[8];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f19959(run*r,u at){enum{base=19959};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+41);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;goto l5;
l4:;v1=M(s[0]+49);r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(1)+11),2,2);r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);goto l5;
l5:;goto l6;
l2:;v1=M(s[0]+41);v2=M(s[0]+57);v3=M(s[0]+49);v4=M(s[0]+65);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;r->x[3]=v4;r->x[4]=s[1];CALL(M(K(3)+11),5,4);goto l6;
l6:;s[2]=M(s[0]+73);s[3]=M(s[0]+49);v3=M(s[0]+33);if(v3!=N){goto l7;}goto l8;
l7:;v3=M(s[0]+33);r->x[0]=K(4);r->x[1]=v3;CALL(M(K(5)+11),2,5);v3=r->x[0];v3=v3;goto l9;
l8:;v3=M(s[0]+65);v3=v3;goto l9;
l9:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}}r->x[0]=s[3];r->x[1]=v3;r->x[2]=s[1];JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f19967(run*r,u at){enum{base=19967};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=N;r->n=1;RETURN;
l8:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f19971(run*r,u at){enum{base=19971};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=N;r->x[2]=(u)2ull;r->x[3]=N;CALL(M(K(1)+11),4,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l3;}goto l2;
l3:;STORE((u)2ull,s[0]+((i)(u)90ull>>1));goto l4;
l2:;r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(3)+11),2,2);goto l4;
l4:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f19975(run*r,u at){enum{base=19975};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(0)+11),1,2);s[6]=r->x[0];r->x[0]=s[5];r->x[1]=s[6];CALL(M(K(1)+11),2,3);v1=r->x[0];l1:x=r->room+80;if(x>BLOCK(2)){s[7]=v1;r->x[0]=(u)160ull;CALL(M(K(2)+11),1,4);v1=s[7];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)659723ull;o[5]=s[1];o[6]=s[2];o[7]=s[5];o[8]=s[6];o[9]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=s[3];r->x[2]=v1;r->x[3]=v2;CALL(M(K(4)+11),4,5);r->x[0]=s[0];CALL(M(K(5)+11),1,6);s[7]=r->x[0];r->x[0]=s[7];r->x[1]=(u)32ull;CALL(M(K(6)+11),2,7);r->x[0]=s[0];r->x[1]=s[7];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f19984(run*r,u at){enum{base=19984};u v1,v2,v3,v4,v5;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];v2=M(s[0]+33);v3=M(s[0]+41);v4=M(s[0]+49);v5=M(s[0]+57);r->x[0]=v2;r->x[1]=v3;r->x[2]=v4;r->x[3]=v5;r->x[4]=v1;CALL(M(K(0)+11),5,1);v4=M(s[0]+65);v2=M(s[0]+49);v1=M(s[0]+57);r->f=v4;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=(u)32ull;r->x[1]=v2;r->x[2]=v1;JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f19988(run*r,u at){enum{base=19988};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=7)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];s[5]=r->x[5];s[6]=r->x[6];r->x[0]=s[2];CALL(M(K(0)+11),1,1);s[7]=r->x[0];if(s[7]!=N){goto l1;}goto l2;
l1:;r->x[0]=(u)18446744073709543424ull;r->x[1]=s[7];r->x[2]=(u)8192ull;CALL(M(K(1)+11),3,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=s[7];goto l5;
l4:;v1=N;goto l5;
l5:;s[7]=v1;goto l6;
l2:;s[7]=N;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);s[8]=r->x[0];if(s[7]!=N){goto l7;}goto l8;
l7:;s[9]=N;goto l9;
l8:;r->x[0]=s[2];CALL(M(K(2)+11),1,4);v1=r->x[0];s[9]=v1;goto l9;
l9:;if(s[7]!=N){goto l10;}goto l11;
l10:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l14;}goto l15;
l14:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[2];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[2];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,7);v1=r->x[0];v1=v1;goto l18;
l11:;v1=s[9];goto l18;
l18:;r->x[0]=s[8];r->x[1]=v1;CALL(M(K(6)+11),2,8);v1=r->x[0];l19:x=r->room+64;if(x>BLOCK(2)){s[10]=v1;r->x[0]=(u)128ull;CALL(M(K(7)+11),1,9);v1=s[10];goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)528651ull;o[5]=s[4];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=s[6];r->x[2]=v1;r->x[3]=v2;CALL(M(K(9)+11),4,10);s[10]=r->x[0];s[0]=(r->n>1?r->x[1]:N);if(s[7]!=N){goto l20;}goto l21;
l20:;r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(10)+11),2,11);v1=r->x[0];if(v1!=N){goto l22;}goto l23;
l22:;goto l24;
l23:;r->x[0]=s[8];r->x[1]=(u)2ull;CALL(M(K(11)+11),2,12);r->x[0]=(u)2ull;r->x[1]=s[10];CALL(M(K(12)+11),2,13);goto l24;
l24:;goto l25;
l21:;r->x[0]=s[1];r->x[1]=s[2];r->x[2]=s[8];r->x[3]=s[9];r->x[4]=s[10];CALL(M(K(13)+11),5,14);goto l25;
l25:;if(s[7]!=N){goto l26;}goto l27;
l26:;r->x[0]=s[8];r->x[1]=s[7];CALL(M(K(14)+11),2,15);goto l28;
l27:;r->x[0]=s[8];r->x[1]=s[9];CALL(M(K(15)+11),2,16);goto l28;
l28:;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(17)+11),2,17);stuck();}}CALL(r->f,0,18);r->x[0]=s[5];r->x[1]=s[3];r->x[2]=s[4];JUMP(M(K(18)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,19);stuck();}stuck();}
u f20008(run*r,u at){enum{base=20008};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;r->x[0]=(u)32ull;r->x[1]=(u)50ull;CALL(M(K(0)+11),2,1);v1=M(s[0]+33);r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=M(s[0]+41);r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f20012(run*r,u at){enum{base=20012};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)8ull;CALL(M(K(0)+11),3,1);r->x[0]=(u)32ull;r->x[1]=s[0];CALL(M(K(1)+11),2,2);r->x[0]=(u)0ull;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f20016(run*r,u at){enum{base=20016};BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=(u)32ull;r->x[1]=s[0];r->x[2]=(u)8ull;CALL(M(K(0)+11),3,1);r->x[0]=(u)32ull;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);r->x[0]=(u)2ull;r->x[1]=s[2];CALL(M(K(2)+11),2,3);r->x[0]=(u)32ull;r->x[1]=s[0];r->x[2]=(u)18446744073709551608ull;CALL(M(K(3)+11),3,4);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}}CALL(r->f,0,6);r->x[0]=(u)0ull;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f20024(run*r,u at){enum{base=20024};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];s[3]=r->x[4];r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)8ull;CALL(M(K(0)+11),3,1);r->x[0]=(u)32ull;r->x[1]=(u)10ull;CALL(M(K(1)+11),2,2);r->x[0]=(u)2ull;r->x[1]=s[3];CALL(M(K(2)+11),2,3);r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=(u)18446744073709551608ull;CALL(M(K(3)+11),3,4);r->x[0]=(u)32ull;r->x[1]=(u)12ull;CALL(M(K(1)+11),2,5);r->x[0]=(u)2ull;r->x[1]=s[3];CALL(M(K(2)+11),2,6);r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(4)+11),2,7);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;goto l3;
l2:;r->x[0]=s[2];r->x[1]=(u)2ull;CALL(M(K(5)+11),2,8);r->x[0]=(u)2ull;r->x[1]=s[3];CALL(M(K(2)+11),2,9);goto l3;
l3:;r->x[0]=(u)34ull;r->x[1]=s[1];r->x[2]=(u)6ull;CALL(M(K(6)+11),3,10);r->x[0]=s[2];r->x[1]=(u)34ull;CALL(M(K(7)+11),2,11);r->x[0]=(u)4ull;r->x[1]=s[3];CALL(M(K(2)+11),2,12);r->x[0]=(u)32ull;r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,13);stuck();}stuck();}
u f20038(run*r,u at){enum{base=20038};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(0)+11),1,2);s[5]=r->x[0];r->x[0]=s[4];r->x[1]=s[5];CALL(M(K(1)+11),2,3);v1=r->x[0];l1:x=r->room+80;if(x>BLOCK(2)){s[6]=v1;r->x[0]=(u)160ull;CALL(M(K(2)+11),1,4);v1=s[6];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)659723ull;o[5]=s[1];o[6]=s[2];o[7]=s[4];o[8]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=s[0];r->x[1]=s[3];r->x[2]=v1;r->x[3]=v2;CALL(M(K(4)+11),4,5);r->x[0]=s[0];CALL(M(K(5)+11),1,6);s[6]=r->x[0];r->x[0]=s[6];r->x[1]=(u)32ull;CALL(M(K(6)+11),2,7);r->x[0]=s[0];r->x[1]=s[6];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f20047(run*r,u at){enum{base=20047};u v1,v2,v3,v4,v5;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v4=M(v1+41);v5=M(v1+49);v1=M(v1+57);r->x[0]=v3;r->x[1]=v4;r->x[2]=v5;r->x[3]=v1;r->x[4]=v2;CALL(M(K(0)+11),5,1);r->x[0]=(u)32ull;r->x[1]=(u)32ull;r->x[2]=(u)22ull;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f20050(run*r,u at){enum{base=20050};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=(u)18446744073709543424ull;r->x[1]=v1;r->x[2]=(u)8192ull;CALL(M(K(4)+11),3,5);v1=r->x[0];if(v1!=N){goto l9;}goto l2;
l9:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];v1=v1;goto l15;
l15:;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}}r->x[0]=s[2];r->x[1]=v1;JUMP(r->f,2);
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,9);v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[2];r->x[2]=v1;CALL(M(K(7)+11),3,10);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,11);stuck();}}r->x[0]=(u)32ull;r->x[1]=(u)0ull;JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,12);stuck();}stuck();}
u f20063(run*r,u at){enum{base=20063};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,3);s[1]=r->x[0];r->x[0]=(u)32ull;r->x[1]=s[3];CALL(M(K(1)+11),2,4);v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l3;}goto l4;
l3:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[2];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[2];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)34ull;r->x[1]=s[1];r->x[2]=v1;CALL(M(K(4)+11),3,7);r->x[0]=s[0];CALL(M(K(5)+11),1,8);r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f20073(run*r,u at){enum{base=20073};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);s[0]=r->x[0];s[1]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}r->x[0]=s[1];r->x[1]=(u)50ull;CALL(M(K(2)+11),2,3);{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;s[1]=v1;goto l1;
l1:;{u a=s[1],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;r->x[0]=(u)16ull;r->x[1]=(u)0ull;CALL(M(K(5)+11),2,6);s[1]=(u)0ull;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,7);}r->x[0]=(u)18ull;r->x[1]=(u)50ull;CALL(M(K(6)+11),2,8);r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(7)+11),2,9);r->x[0]=s[1];r->x[1]=(u)18ull;r->x[2]=(u)18446744073709551614ull;CALL(M(K(8)+11),3,10);r->x[0]=(u)18ull;r->x[1]=(u)18ull;r->x[2]=(u)14ull;CALL(M(K(8)+11),3,11);r->x[0]=(u)16ull;r->x[1]=(u)16ull;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,12);{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,13);x=r->x[0];}}v1=x;s[1]=v1;goto l6;
l6:;{u a=s[1],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l9:;goto l10;
l8:;goto l7;
l10:;CALL(M(K(0)+11),0,15);s[1]=r->x[0];r->x[0]=(u)34ull;r->x[1]=(u)18ull;CALL(M(K(2)+11),2,16);r->x[0]=s[1];CALL(M(K(10)+11),1,17);r->x[0]=(u)34ull;r->x[1]=(u)50ull;CALL(M(K(6)+11),2,18);r->x[0]=(u)0ull;r->x[1]=s[0];CALL(M(K(7)+11),2,19);r->x[0]=(u)34ull;r->x[1]=(u)34ull;r->x[2]=(u)14ull;CALL(M(K(8)+11),3,20);r->x[0]=(u)16ull;r->x[1]=(u)16ull;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,21);r->x[0]=s[1];CALL(M(K(11)+11),1,22);r->x[0]=s[0];JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,23);stuck();}stuck();}
u f20097(run*r,u at){enum{base=20097};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[3]=M(v1-1);if(s[3]!=N){goto l7;}goto l8;
l7:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[3]+((i)(u)154ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[3];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[3];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l8;
l15:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l18;}goto l19;
l18:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];v1=v1;goto l21;
l21:;if(v1!=N){goto l22;}goto l23;
l22:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(5)+11),2,8);goto l24;
l23:;goto l24;
l24:;r->x[0]=s[3];r->x[1]=s[2];JUMP(M(K(5)+11),2);
l8:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l27;}goto l28;
l27:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[0];CALL(M(K(4)+11),1,9);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[0];CALL(M(K(4)+11),1,10);v1=r->x[0];v1=v1;goto l30;
l30:;if(v1!=N){goto l31;}goto l32;
l31:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(5)+11),2);
l32:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,11);stuck();}stuck();}
u f20109(run*r,u at){enum{base=20109};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f20113(run*r,u at){enum{base=20113};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;{u a=v2,b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f20117(run*r,u at){enum{base=20117};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=K(1);r->x[1]=s[0];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f20120(run*r,u at){enum{base=20120};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[1]=x;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v1=x;{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(6)+11),1,7);s[1]=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,8);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(7)+11),2,9);{u y=K(2),a=s[1];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l3;
l2:;goto l3;
l3:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}v1=x;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,11);stuck();}}v2=x;{u a=s[0],b=v1,d=v2;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(8)+11),3,12);x=r->x[0];}}{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,13);stuck();}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,14);x=r->x[0];}}v1=x;{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,15);stuck();}stuck();}
u f20136(run*r,u at){enum{base=20136};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u a=s[0],b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(1)+11),1,2);r->x[0]=s[0];r->x[1]=(u)18446744073709551600ull;CALL(M(K(2)+11),2,3);v1=r->x[0];{u a=v1,b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(1)+11),1,5);r->x[0]=s[0];r->x[1]=(u)18446744073709551584ull;CALL(M(K(2)+11),2,6);v1=r->x[0];{u a=v1,b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(1)+11),1,8);r->x[0]=s[0];r->x[1]=(u)18446744073709551568ull;CALL(M(K(2)+11),2,9);v1=r->x[0];{u a=v1,b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,11);stuck();}stuck();}
u f20148(run*r,u at){enum{base=20148};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;{u a=v1,b=(u)6ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;r->x[0]=N;r->n=1;RETURN;
l3:;goto l4;
l4:;r->x[0]=(u)288ull;CALL(M(K(5)+11),1,5);goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f20155(run*r,u at){enum{base=20155};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=6)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];s[3]=r->x[4];s[4]=r->x[5];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(0)+11),1,1);goto l3;
l2:;goto l3;
l3:;c=s[0]==T;if(c){goto l4;}goto l5;
l4:;s[5]=(u)16ull;goto l6;
l5:;s[5]=(u)0ull;goto l6;
l6:;r->x[0]=s[2];r->x[1]=(u)18446744073709551610ull;CALL(M(K(1)+11),2,2);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)4ull;CALL(M(K(1)+11),2,3);v1=r->x[0];{u a=s[5],b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);x=r->x[0];}}s[5]=x;r->x[0]=s[3];r->x[1]=(u)18446744073709551610ull;CALL(M(K(1)+11),2,5);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(1)+11),2,6);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,7);x=r->x[0];}}s[5]=x;r->x[0]=s[4];r->x[1]=(u)18446744073709551610ull;CALL(M(K(1)+11),2,8);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,9);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,10);v1=s[5];x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;c=s[0]==K(4);if(c){goto l8;}goto l9;
l8:;{u a=(u)128ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(0)+11),1,12);goto l10;
l9:;goto l10;
l10:;{u a=s[1],b=(u)510ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l11:;r->x[0]=s[1];r->x[1]=(u)18446744073709551600ull;CALL(M(K(1)+11),2,14);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,15);goto l13;
l12:;goto l13;
l13:;{u a=s[1],b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,16);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,17);stuck();}stuck();}
u f20173(run*r,u at){enum{base=20173};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=5)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];s[0]=r->x[3];s[1]=r->x[4];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;r->x[3]=s[0];r->x[4]=(u)0ull;r->x[5]=s[1];CALL(M(K(0)+11),6,1);{u a=s[0],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v2=x;r->x[0]=v2;r->x[1]=(u)6ull;CALL(M(K(2)+11),2,3);v2=r->x[0];{u a=(u)384ull,b=v2;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v2=x;{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,5);v2=s[0];x=r->x[0];}}v1=x;{u a=v2,b=v1;if(!(!(a&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}v2=x;r->x[0]=v2;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f20181(run*r,u at){enum{base=20181};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=r->x[3];{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[3];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=v1,b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;{u a=v1,b=(u)10ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)6ull;CALL(M(K(2)+11),2,5);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)0ull;r->n=2;RETURN;
l2:;r->x[0]=(u)18446744073709551360ull;r->x[1]=s[2];r->x[2]=(u)254ull;CALL(M(K(4)+11),3,7);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;{u a=(u)128ull,b=s[0];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,8);x=r->x[0];}}s[3]=x;{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)6ull;CALL(M(K(2)+11),2,10);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)2ull;r->n=2;RETURN;
l5:;r->x[0]=(u)18446744069414584320ull;r->x[1]=s[2];r->x[2]=(u)4294967294ull;CALL(M(K(4)+11),3,12);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;{u a=(u)256ull,b=s[0];if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,13);x=r->x[0];}}s[0]=x;{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,14);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)6ull;CALL(M(K(2)+11),2,15);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,16);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)8ull;r->n=2;RETURN;
l7:;r->x[0]=K(5);JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,17);stuck();}stuck();}
u f20199(run*r,u at){enum{base=20199};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[1]==(u)2ull;if(c){goto l1;}goto l2;
l1:;{u a=s[0],b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(1)+11),1);
l2:;c=s[1]==(u)8ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f20202(run*r,u at){enum{base=20202};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=6)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];s[0]=r->x[3];s[1]=r->x[4];s[2]=r->x[5];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;r->x[3]=s[0];r->x[4]=(u)0ull;r->x[5]=s[1];CALL(M(K(0)+11),6,1);{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v3=x;r->x[0]=v3;r->x[1]=s[0];r->x[2]=s[2];r->x[3]=s[1];CALL(M(K(2)+11),4,3);v3=r->x[0];s[0]=(r->n>1?r->x[1]:N);r->x[0]=v3;CALL(M(K(3)+11),1,4);{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,5);x=r->x[0];}}v3=x;{u a=v3,b=(u)8ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=(u)72ull;CALL(M(K(3)+11),1,7);goto l3;
l2:;goto l3;
l3:;r->x[0]=s[2];r->x[1]=s[0];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f20211(run*r,u at){enum{base=20211};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=8)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];s[0]=r->x[3];s[1]=r->x[4];s[2]=r->x[5];s[3]=r->x[6];s[4]=r->x[7];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;r->x[3]=s[0];r->x[4]=s[2];r->x[5]=s[1];CALL(M(K(0)+11),6,1);r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=s[4];r->x[3]=s[1];CALL(M(K(1)+11),4,2);v3=r->x[0];s[0]=(r->n>1?r->x[1]:N);r->x[0]=v3;CALL(M(K(2)+11),1,3);r->x[0]=s[3];r->x[1]=(u)12ull;CALL(M(K(3)+11),2,4);s[3]=r->x[0];{u a=s[2],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v3=x;r->x[0]=v3;r->x[1]=(u)6ull;CALL(M(K(3)+11),2,6);v3=r->x[0];{u a=s[3],b=v3;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}v3=x;{u a=s[1],b=(u)14ull;if(!(!(a&1)&&(x=a&b,1))){s[3]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,8);v3=s[3];x=r->x[0];}}v1=x;{u a=v3,b=v1;if(!(!(a&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,9);x=r->x[0];}}v3=x;r->x[0]=v3;CALL(M(K(2)+11),1,10);r->x[0]=s[4];r->x[1]=s[0];JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,11);stuck();}stuck();}
u f20223(run*r,u at){enum{base=20223};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=s[4];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=v1;JUMP(M(K(1)+11),5);
l2:;{u a=(u)16ull,b=s[4];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}v1=x;{u a=(u)6144ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=(u)30ull;r->x[5]=v1;JUMP(M(K(4)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f20228(run*r,u at){enum{base=20228};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=r->x[3];if(r->n==3){goto l1;}if(r->n==4){s[3]=v1;goto l2;}goto bad;
l1:;s[3]=T;goto l2;
l2:;r->x[0]=(u)18446744073709551360ull;r->x[1]=s[2];r->x[2]=(u)254ull;CALL(M(K(0)+11),3,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=N;r->x[1]=s[3];r->x[2]=(u)262ull;r->x[3]=s[0];r->x[4]=s[1];CALL(M(K(1)+11),5,2);{u a=s[2],b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(3)+11),1);
l4:;r->x[0]=(u)18446744069414584320ull;r->x[1]=s[2];r->x[2]=(u)4294967294ull;CALL(M(K(0)+11),3,4);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;goto l7;
l6:;r->x[0]=K(4);CALL(M(K(5)+11),1,5);goto l7;
l7:;r->x[0]=N;r->x[1]=s[3];r->x[2]=(u)258ull;r->x[3]=s[0];r->x[4]=s[1];CALL(M(K(1)+11),5,6);r->x[0]=s[2];JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f20236(run*r,u at){enum{base=20236};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];v1=r->x[4];{u a=s[1],b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[4];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;{u a=s[1],b=s[3];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v1=s[4];x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l1;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[3];r->x[3]=s[2];r->x[4]=T;JUMP(M(K(1)+11),5);
l5:;r->x[0]=N;r->x[1]=T;r->x[2]=(u)494ull;r->x[3]=(u)6ull;r->x[4]=s[1];CALL(M(K(2)+11),5,3);r->x[0]=(u)6ull;r->x[1]=s[1];r->x[2]=s[1];r->x[3]=s[2];r->x[4]=T;JUMP(M(K(1)+11),5);
l1:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(3)+11),2,4);r->x[0]=s[1];CALL(M(K(4)+11),1,5);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=s[1];CALL(M(K(4)+11),1,6);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=s[0];r->x[3]=v1;r->x[4]=s[3];JUMP(M(K(2)+11),5);
l7:;{u a=s[0],b=(u)4ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}s[0]=x;r->x[0]=s[3];CALL(M(K(6)+11),1,8);v1=r->x[0];r->x[0]=N;r->x[1]=T;r->x[2]=s[0];r->x[3]=v1;r->x[4]=s[1];JUMP(M(K(2)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f20246(run*r,u at){enum{base=20246};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];s[2]=r->x[3];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(0)+11),2,1);{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->x[1]=T;r->x[2]=(u)386ull;r->x[3]=s[0];r->x[4]=s[1];CALL(M(K(2)+11),5,3);r->x[0]=s[2];JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f20251(run*r,u at){enum{base=20251};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[1]=x;r->x[0]=(u)0ull;CALL(M(K(2)+11),1,2);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
l8:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[0];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[0];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l20;
l20:;l21:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(7)+11),1,9);v1=s[2];goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l22;}goto l23;
l22:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l24;}goto l23;
l24:;STORE(v2,s[0]+((i)(u)42ull>>1));r->x[0]=v2;r->n=1;RETURN;
l23:;r->x[0]=v2;r->x[1]=s[0];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f20262(run*r,u at){enum{base=20262};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];{u a=s[0],b=(u)8ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[1];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}s[1]=x;s[2]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,4);stuck();}}s[3]=x;{u a=s[0],b=s[2];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,5);x=r->x[0];}}s[4]=x;{u a=(u)18446744073709551600ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(6)+11),2,7);v1=r->x[0];{u a=v1,b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}v1=x;{u a=v1,b=s[3],d=s[4];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(8)+11),3,9);x=r->x[0];}}{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,10);x=r->x[0];}}v1=x;s[2]=v1;goto l1;
l1:;{u a=s[2],b=(u)8ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f20275(run*r,u at){enum{base=20275};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=6)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];s[5]=r->x[5];r->x[0]=s[3];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[4];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;r->x[0]=s[3];CALL(M(K(0)+11),1,3);s[6]=r->x[0];r->x[0]=s[4];CALL(M(K(0)+11),1,4);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[6];r->x[4]=v1;r->x[5]=s[5];JUMP(M(K(1)+11),6);
l2:;r->x[0]=s[3];CALL(M(K(0)+11),1,5);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=s[3];r->x[1]=s[4];CALL(M(K(2)+11),2,6);r->x[0]=s[3];CALL(M(K(0)+11),1,7);s[6]=r->x[0];r->x[0]=s[3];CALL(M(K(0)+11),1,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[6];r->x[4]=v1;r->x[5]=s[5];JUMP(M(K(1)+11),6);
l5:;c=s[2]==(u)278ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=s[4];CALL(M(K(3)+11),1,9);v1=r->x[0];r->x[0]=(u)486ull;r->x[1]=N;r->x[2]=(u)7932ull;r->x[3]=(u)10ull;r->x[4]=v1;r->x[5]=s[5];CALL(M(K(1)+11),6,10);r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)8108ull;r->x[3]=(u)10ull;r->x[4]=s[3];JUMP(M(K(4)+11),5);
l7:;r->x[0]=K(5);r->x[1]=s[3];JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,11);stuck();}stuck();}
u f20287(run*r,u at){enum{base=20287};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=6)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];s[5]=r->x[5];r->x[0]=s[4];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[4]=v1;goto l3;
l2:;r->x[0]=(u)34ull;r->x[1]=s[4];CALL(M(K(1)+11),2,2);s[4]=(u)2ull;goto l3;
l3:;{u a=s[3],b=(u)62ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;r->x[0]=N;r->x[1]=T;r->x[2]=(u)398ull;r->x[3]=(u)0ull;r->x[4]=s[4];r->x[5]=s[5];CALL(M(K(3)+11),6,4);r->x[0]=(u)0ull;JUMP(M(K(4)+11),1);
l5:;r->x[0]=s[3];CALL(M(K(0)+11),1,5);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=s[3];CALL(M(K(0)+11),1,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;r->x[4]=s[4];r->x[5]=s[5];JUMP(M(K(3)+11),6);
l7:;c=s[2]==(u)274ull;if(c){goto l8;}goto l9;
l8:;if(s[1]!=N){goto l10;}goto l9;
l10:;r->x[0]=(u)486ull;r->x[1]=N;r->x[2]=(u)7932ull;r->x[3]=(u)10ull;r->x[4]=s[3];CALL(M(K(5)+11),5,7);r->x[0]=(u)204ull;r->x[1]=N;r->x[2]=(u)8108ull;r->x[3]=(u)10ull;r->x[4]=s[4];r->x[5]=s[5];JUMP(M(K(3)+11),6);
l9:;r->x[0]=K(6);r->x[1]=s[3];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f20296(run*r,u at){enum{base=20296};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=r->x[3];{u a=v1,b=(u)34ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;goto l3;
l2:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l3;
l3:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(3)+11),2,3);r->x[0]=N;r->x[1]=T;r->x[2]=(u)422ull;r->x[3]=s[0];r->x[4]=s[1];JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f20301(run*r,u at){enum{base=20301};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];{u a=s[1],b=(u)32ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;goto l3;
l2:;{u a=s[2],b=(u)32ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;r->x[0]=K(1);CALL(M(K(2)+11),1,3);goto l6;
l5:;goto l6;
l6:;goto l3;
l3:;r->x[0]=(u)204ull;r->x[1]=T;r->x[2]=(u)7900ull;r->x[3]=(u)10ull;r->x[4]=(u)4ull;CALL(M(K(3)+11),5,4);{u a=s[0],b=(u)32ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;goto l9;
l8:;r->x[0]=(u)204ull;r->x[1]=T;r->x[2]=(u)7900ull;r->x[3]=(u)8ull;r->x[4]=(u)0ull;CALL(M(K(3)+11),5,6);goto l9;
l9:;{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;r->x[0]=(u)34ull;r->x[1]=(u)0ull;CALL(M(K(4)+11),2,8);s[2]=(u)34ull;goto l12;
l11:;s[2]=s[2];goto l12;
l12:;r->x[0]=(u)32ull;r->x[1]=s[1];CALL(M(K(4)+11),2,9);if(s[3]!=N){goto l13;}goto l14;
l13:;r->x[0]=(u)144ull;CALL(M(K(5)+11),1,10);r->x[0]=(u)306ull;CALL(M(K(5)+11),1,11);goto l15;
l14:;r->x[0]=N;r->x[1]=N;r->x[2]=(u)102ull;r->x[3]=(u)4ull;r->x[4]=(u)4ull;CALL(M(K(3)+11),5,12);goto l15;
l15:;if(s[3]!=N){goto l16;}goto l17;
l16:;v1=(u)14ull;goto l18;
l17:;v1=(u)12ull;goto l18;
l18:;r->x[0]=N;r->x[1]=T;r->x[2]=(u)494ull;r->x[3]=v1;r->x[4]=s[2];CALL(M(K(6)+11),5,13);r->x[0]=(u)204ull;r->x[1]=T;r->x[2]=(u)7932ull;r->x[3]=(u)10ull;r->x[4]=(u)4ull;CALL(M(K(3)+11),5,14);{u a=s[0],b=(u)32ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,15);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l20;
l19:;r->x[0]=N;r->n=1;RETURN;
l20:;r->x[0]=s[0];r->x[1]=(u)32ull;CALL(M(K(4)+11),2,16);r->x[0]=(u)204ull;r->x[1]=T;r->x[2]=(u)7932ull;r->x[3]=(u)8ull;r->x[4]=(u)0ull;JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,17);stuck();}stuck();}
u f20319(run*r,u at){enum{base=20319};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)32ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f20322(run*r,u at){enum{base=20322};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=r->x[3];s[3]=r->x[4];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;goto l3;
l2:;r->x[0]=K(1);CALL(M(K(2)+11),1,2);goto l3;
l3:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;{u a=v1,b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}s[1]=x;r->x[0]=s[2];CALL(M(K(6)+11),1,5);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(6)+11),1,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=N;r->x[2]=s[1];r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(7)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f20330(run*r,u at){enum{base=20330};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;c=s[0]==v1;if(c){goto l1;}goto l2;
l1:;goto l3;
l2:;r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,2);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;goto l6;
l5:;r->x[0]=K(4);r->x[1]=s[0];CALL(M(K(5)+11),2,3);goto l6;
l6:;{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v1=x;s[1]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,5);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}s[3]=M(s[1]+7);r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,8);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;goto l11;
l10:;r->x[0]=s[2];CALL(M(K(12)+11),1,9);v1=r->x[0];v2=M(K(13)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(14);CALL(M(K(9)+11),2,10);stuck();}}r->x[0]=v1;r->x[1]=s[2];r->x[2]=K(10);CALL(r->f,3,11);goto l11;
l11:;c=s[0]==K(15);if(c){goto l12;}goto l13;
l12:;v1=K(10);goto l14;
l13:;v1=K(16);goto l14;
l14:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(11)+11),2,12);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;v1=v1;goto l17;
l16:;r->x[0]=K(17);r->x[1]=s[0];r->x[2]=s[2];CALL(M(K(5)+11),3,13);v1=r->x[0];v1=v1;goto l17;
l17:;v2=M(K(18)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(14);CALL(M(K(9)+11),2,14);stuck();}}r->x[0]=v1;r->x[1]=s[2];CALL(r->f,2,15);s[1]=s[3];goto l7;
l7:;if(s[1]!=N){goto l18;}goto l19;
l19:;goto l20;
l18:;goto l8;
l20:;c=s[0]==K(15);if(c){goto l21;}goto l22;
l21:;{u y=K(19),a=K(20);u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(21),a=(u)16ull;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(22),a=K(23);u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l23;
l22:;{u y=K(19),a=K(24);u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(21),a=(u)12ull;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(22),a=K(25);u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l23;
l23:;{u y=K(0),a=s[0];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l3;
l3:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,16);stuck();}stuck();}
u f20347(run*r,u at){enum{base=20347};u v1,v2,v3,v4,v5;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v1=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){s[9]=v1;CALL(M(K(1)+11),0,2);v1=s[9];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,5);stuck();}}v4=x;l3:x=r->room+16;if(x>BLOCK(2)){s[12]=v4;s[10]=v2;s[11]=v3;r->x[0]=32;CALL(M(K(6)+11),1,6);v4=s[12];v2=s[10];v3=s[11];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v4;v5=x+1;{u y=K(4),a=v5;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=v3;goto l1;
l1:;if(v1!=N){goto l4;}goto l5;
l5:;goto l6;
l4:;goto l2;
l6:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f20355(run*r,u at){enum{base=20355};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f20358(run*r,u at){enum{base=20358};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f20361(run*r,u at){enum{base=20361};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f20364(run*r,u at){enum{base=20364};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f20367(run*r,u at){enum{base=20367};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f20370(run*r,u at){enum{base=20370};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f20373(run*r,u at){enum{base=20373};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f20376(run*r,u at){enum{base=20376};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f20379(run*r,u at){enum{base=20379};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f20382(run*r,u at){enum{base=20382};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f20385(run*r,u at){enum{base=20385};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f20387(run*r,u at){enum{base=20387};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f20389(run*r,u at){enum{base=20389};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=K(0);r->x[1]=(u)10ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(s[4],v1+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f20392(run*r,u at){enum{base=20392};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;c=s[0]==T;if(c){goto l3;}goto l4;
l3:;r->x[0]=K(1);r->n=1;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=v1;JUMP(M(K(3)+11),1);
l6:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f20395(run*r,u at){enum{base=20395};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=K(0);if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=K(2);r->x[1]=v1;r->x[2]=K(3);JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f20398(run*r,u at){enum{base=20398};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;r->x[2]=K(2);JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f20401(run*r,u at){enum{base=20401};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;JUMP(M(K(3)+11),1);
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l16;
l15:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,6);stuck();}}s[1]=x;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];v1=v1;goto l22;
l22:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(7)+11),2,9);v1=r->x[0];{u y=K(5),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[0];CALL(M(K(4)+11),1,10);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[0];CALL(M(K(4)+11),1,11);v1=r->x[0];v1=v1;goto l28;
l28:;r->x[0]=K(8);r->x[1]=v1;JUMP(M(K(9)+11),2);
l16:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l31;}goto l32;
l31:;v1=M(s[0]+((i)(u)298ull>>1));v1=v1;goto l33;
l32:;r->x[0]=s[0];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l33;
l33:;v1=v1;goto l34;
l30:;r->x[0]=s[0];CALL(M(K(10)+11),1,13);v1=r->x[0];v1=v1;goto l34;
l34:;if(v1!=N){goto l35;}goto l36;
l35:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l37;}goto l38;
l37:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l39;}goto l40;
l39:;v1=M(s[0]+((i)(u)298ull>>1));v1=v1;goto l41;
l40:;r->x[0]=s[0];CALL(M(K(10)+11),1,14);v1=r->x[0];v1=v1;goto l41;
l41:;v1=v1;goto l42;
l38:;r->x[0]=s[0];CALL(M(K(10)+11),1,15);v1=r->x[0];v1=v1;goto l42;
l42:;r->x[0]=K(11);r->x[1]=v1;r->x[2]=K(12);JUMP(M(K(9)+11),3);
l36:;r->x[0]=K(13);JUMP(M(K(14)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,16);stuck();}stuck();}
u f20418(run*r,u at){enum{base=20418};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)298ull>>1));r->x[0]=v1;r->n=1;RETURN;
l12:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l10:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f20422(run*r,u at){enum{base=20422};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l9;}goto l8;
l9:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(4);r->x[2]=s[1];r->x[3]=K(5);JUMP(M(K(6)+11),4);
l8:;r->x[0]=K(7);r->x[1]=s[1];r->x[2]=K(8);JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,5);stuck();}stuck();}
u f20428(run*r,u at){enum{base=20428};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v2=v2;goto l2;}goto bad;
l1:;v2=N;goto l2;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v3=x;{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v2=s[1];v1=s[0];x=r->x[0];}}v3=x;{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,3);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f20434(run*r,u at){enum{base=20434};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];v2=r->x[3];if(r->n==3){goto l1;}if(r->n==4){s[2]=v2;goto l2;}goto bad;
l1:;s[2]=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[3]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(1)+11),2,2);v1=r->x[0];r->x[0]=K(2);r->x[1]=s[3];r->x[2]=K(3);r->x[3]=s[0];r->x[4]=K(4);r->x[5]=v1;r->x[6]=K(5);JUMP(M(K(6)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,3);stuck();}stuck();}
u f20438(run*r,u at){enum{base=20438};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];v2=M(K(0)+11);r->x[0]=v2;r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;CALL(M(K(2)+11),3,2);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,4);stuck();}}v2=x;l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;s[1]=v1;r->x[0]=32;CALL(M(K(6)+11),1,5);v2=s[0];v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(5),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(7);JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f20445(run*r,u at){enum{base=20445};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=M(K(0)+11);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)346ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(3)+11),2,3);s[3]=r->x[0];s[4]=s[3];goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}s[5]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[6]=M(s[4]+7);v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l11;}goto l12;
l11:;v1=M(s[5]+((i)(u)298ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[5];CALL(M(K(7)+11),1,7);v1=r->x[0];v1=v1;goto l13;
l13:;s[7]=v1;goto l14;
l10:;r->x[0]=s[5];CALL(M(K(7)+11),1,8);v1=r->x[0];s[7]=v1;goto l14;
l14:;r->x[0]=s[5];CALL(M(K(8)+11),1,9);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[7];r->x[2]=K(10);r->x[3]=v1;r->x[4]=K(11);CALL(M(K(12)+11),5,10);s[4]=s[6];goto l7;
l7:;if(s[4]!=N){goto l15;}goto l16;
l16:;goto l17;
l15:;goto l8;
l17:;{u t0=s[2],t1=(u)18446744073709551614ull;s[7]=t0;s[4]=t1;}goto l18;
l19:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,11);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(5);CALL(M(K(6)+11),2,12);stuck();}v1=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(5);CALL(M(K(6)+11),2,13);stuck();}s[5]=M(s[7]+7);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,14);v1=s[6];x=r->x[0];}}s[8]=x;r->x[0]=K(14);r->x[1]=s[8];r->x[2]=K(15);r->x[3]=v1;r->x[4]=K(16);CALL(M(K(12)+11),5,15);{u t0=s[5],t1=s[8];s[7]=t0;s[4]=t1;}goto l18;
l18:;if(s[7]!=N){goto l20;}goto l21;
l21:;goto l22;
l20:;goto l19;
l22:;r->x[0]=s[2];CALL(M(K(17)+11),1,16);s[5]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)346ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[0];CALL(M(K(2)+11),1,17);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[0];CALL(M(K(2)+11),1,18);v1=r->x[0];v1=v1;goto l28;
l28:;r->x[0]=s[1];r->x[1]=s[5];r->x[2]=v1;CALL(M(K(18)+11),3,19);s[5]=s[3];goto l29;
l30:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,20);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,21);stuck();}s[1]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,22);stuck();}s[3]=M(s[5]+7);r->x[0]=s[1];CALL(M(K(8)+11),1,23);s[0]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l31;}goto l32;
l31:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l33;}goto l34;
l33:;v1=M(s[1]+((i)(u)298ull>>1));v1=v1;goto l35;
l34:;r->x[0]=s[1];CALL(M(K(7)+11),1,24);v1=r->x[0];v1=v1;goto l35;
l35:;v1=v1;goto l36;
l32:;r->x[0]=s[1];CALL(M(K(7)+11),1,25);v1=r->x[0];v1=v1;goto l36;
l36:;r->x[0]=s[0];r->x[1]=K(19);r->x[2]=v1;r->x[3]=K(20);CALL(M(K(12)+11),4,26);s[5]=s[3];goto l29;
l29:;if(s[5]!=N){goto l37;}goto l38;
l38:;goto l39;
l37:;goto l30;
l39:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,27);stuck();}stuck();}
u f20473(run*r,u at){enum{base=20473};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);CALL(M(K(1)+11),1,1);{u t0=s[2],t1=(u)18446744073709551614ull;s[4]=t0;s[5]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}s[6]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[7]=M(s[4]+7);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}s[8]=x;{u a=s[8],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;s[9]=K(7);goto l5;
l4:;s[9]=K(8);goto l5;
l5:;r->x[0]=s[8];r->x[1]=K(9);CALL(M(K(10)+11),2,7);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;r->x[2]=K(11);r->x[3]=s[6];CALL(M(K(1)+11),4,8);{u t0=s[7],t1=s[8];s[4]=t0;s[5]=t1;}goto l1;
l1:;if(s[4]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=K(12);r->x[1]=s[3];r->x[2]=K(13);CALL(M(K(1)+11),3,9);r->x[0]=s[2];CALL(M(K(14)+11),1,10);v1=r->x[0];r->x[0]=K(9);r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(15)+11),3,11);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;CALL(M(K(16)+11),3,12);r->x[0]=K(17);JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,13);stuck();}stuck();}
u f20487(run*r,u at){enum{base=20487};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=s[1];r->x[2]=K(2);r->x[3]=v1;r->x[4]=K(3);CALL(M(K(4)+11),5,2);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)346ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(6)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(6)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=K(7);r->x[1]=(u)4ull;r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,5);stuck();}stuck();}
u f20493(run*r,u at){enum{base=20493};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=(u)0ull;s[0]=t0;s[1]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[3]=M(s[0]+7);{u a=s[1],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[2];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=K(6);r->x[3]=v1;r->x[4]=K(7);CALL(M(K(8)+11),5,6);goto l5;
l4:;{u a=s[1],b=(u)16ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,7);x=r->x[0];}}s[4]=x;r->x[0]=s[2];CALL(M(K(4)+11),1,8);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[4];r->x[2]=K(11);r->x[3]=v1;r->x[4]=K(12);CALL(M(K(8)+11),5,9);goto l5;
l5:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,10);x=r->x[0];}}v1=x;{u t0=s[3],t1=v1;s[0]=t0;s[1]=t1;}goto l1;
l1:;if(s[0]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,11);stuck();}stuck();}
u f20505(run*r,u at){enum{base=20505};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=K(0);r->x[1]=v1;r->x[2]=K(1);CALL(M(K(2)+11),3,1);r->x[0]=s[0];r->x[1]=K(3);r->x[2]=K(4);CALL(M(K(5)+11),3,2);r->x[0]=K(6);JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,3);stuck();}stuck();}
u f20509(run*r,u at){enum{base=20509};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];c=s[0]==K(0);if(c){goto l1;}goto l2;
l1:;if(s[4]!=N){goto l3;}goto l4;
l3:;r->x[0]=s[2];CALL(M(K(1)+11),1,1);v1=r->x[0];{u a=v1,b=(u)16ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l4;
l5:;r->x[0]=K(3);CALL(M(K(4)+11),1,3);goto l6;
l4:;goto l6;
l6:;r->x[0]=s[2];CALL(M(K(5)+11),1,4);if(s[4]!=N){goto l7;}goto l8;
l7:;r->x[0]=s[1];CALL(M(K(6)+11),1,5);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[5];r->x[2]=K(8);r->x[3]=v1;r->x[4]=K(9);JUMP(M(K(10)+11),5);
l8:;r->x[0]=s[2];CALL(M(K(1)+11),1,7);s[5]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l11;}goto l12;
l11:;v1=M(s[3]+((i)(u)346ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[3];CALL(M(K(12)+11),1,8);v1=r->x[0];v1=v1;goto l13;
l13:;s[6]=v1;goto l14;
l10:;r->x[0]=s[3];CALL(M(K(12)+11),1,9);v1=r->x[0];s[6]=v1;goto l14;
l14:;r->x[0]=s[3];CALL(M(K(13)+11),1,10);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[5];r->x[2]=s[6];r->x[3]=v1;JUMP(M(K(14)+11),4);
l2:;c=s[0]==K(15);if(c){goto l15;}goto l16;
l15:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(16);CALL(M(K(17)+11),2,11);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(18)+11),1,12);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(19)+11),2,13);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(16);CALL(M(K(17)+11),2,14);stuck();}v1=M(s[2]+7);r->x[0]=v1;CALL(M(K(5)+11),1,15);if(s[4]!=N){goto l17;}goto l18;
l17:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(16);CALL(M(K(17)+11),2,16);stuck();}v1=M(s[2]+7);r->x[0]=v1;CALL(M(K(1)+11),1,17);v1=r->x[0];r->x[0]=K(20);r->x[1]=v1;r->x[2]=K(21);JUMP(M(K(10)+11),3);
l18:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(16);CALL(M(K(17)+11),2,18);stuck();}v1=M(s[2]+7);r->x[0]=v1;CALL(M(K(1)+11),1,19);s[4]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l21;}goto l22;
l21:;v1=M(s[3]+((i)(u)346ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[3];CALL(M(K(12)+11),1,20);v1=r->x[0];v1=v1;goto l23;
l23:;s[6]=v1;goto l24;
l20:;r->x[0]=s[3];CALL(M(K(12)+11),1,21);v1=r->x[0];s[6]=v1;goto l24;
l24:;r->x[0]=s[3];CALL(M(K(13)+11),1,22);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(22)+11),2,23);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[4];r->x[2]=K(24);r->x[3]=v1;r->x[4]=K(25);JUMP(M(K(10)+11),5);
l16:;c=s[0]==K(26);if(c){goto l25;}goto l26;
l25:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(16);CALL(M(K(17)+11),2,24);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(18)+11),1,25);v1=r->x[0];r->x[0]=K(27);r->x[1]=v1;r->x[2]=K(28);CALL(M(K(10)+11),3,26);s[4]=(u)0ull;goto l27;
l28:;if(r->sp<BLOCK(1)){CALL(M(K(29)+11),0,27);}{u y=K(30);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(31)+11),1,28);stuck();}}v1=x;{u a=v1,b=s[4];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,29);x=r->x[0];}}v1=x;r->x[0]=K(33);r->x[1]=s[4];r->x[2]=K(34);r->x[3]=v1;r->x[4]=K(35);CALL(M(K(10)+11),5,30);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,31);x=r->x[0];}}v1=x;s[4]=v1;goto l27;
l27:;{u a=s[4],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(36)+11),2,32);x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l30:;goto l31;
l29:;goto l28;
l31:;{u y=K(30);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(31)+11),1,33);stuck();}}v1=x;{u a=v1,b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,34);x=r->x[0];}}v1=x;r->x[0]=K(37);r->x[1]=v1;r->x[2]=K(38);JUMP(M(K(10)+11),3);
l26:;c=s[0]==K(39);if(c){goto l32;}goto l33;
l32:;r->x[0]=s[2];CALL(M(K(1)+11),1,35);s[4]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l34;}goto l35;
l34:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l36;}goto l37;
l36:;v1=M(s[3]+((i)(u)346ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[3];CALL(M(K(12)+11),1,36);v1=r->x[0];v1=v1;goto l38;
l38:;s[6]=v1;goto l39;
l35:;r->x[0]=s[3];CALL(M(K(12)+11),1,37);v1=r->x[0];s[6]=v1;goto l39;
l39:;r->x[0]=s[3];CALL(M(K(13)+11),1,38);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(22)+11),2,39);v1=r->x[0];r->x[0]=K(40);r->x[1]=v1;r->x[2]=K(41);CALL(M(K(10)+11),3,40);{u a=s[4],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(42)+11),2,41);x=r->x[0];}}c=x!=N;if(c){goto l40;}goto l41;
l40:;r->x[0]=K(43);CALL(M(K(10)+11),1,42);goto l42;
l41:;goto l42;
l42:;s[6]=(u)0ull;goto l43;
l44:;if(r->sp<BLOCK(1)){CALL(M(K(29)+11),0,43);}{u a=s[6],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(42)+11),2,44);x=r->x[0];}}c=x!=N;if(c){goto l45;}goto l46;
l45:;v1=K(44);goto l47;
l46:;v1=K(45);goto l47;
l47:;r->x[0]=v1;CALL(M(K(10)+11),1,45);{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,46);x=r->x[0];}}v1=x;s[6]=v1;goto l43;
l43:;{u a=s[6],b=s[4];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(36)+11),2,47);x=r->x[0];}}c=x!=N;if(c){goto l48;}goto l49;
l49:;goto l50;
l48:;goto l44;
l50:;r->x[0]=K(46);r->x[1]=s[1];r->x[2]=K(47);CALL(M(K(10)+11),3,48);{u t0=s[2],t1=T;s[4]=t0;s[1]=t1;}goto l51;
l52:;if(r->sp<BLOCK(1)){CALL(M(K(29)+11),0,49);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(16);CALL(M(K(17)+11),2,50);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(16);CALL(M(K(17)+11),2,51);stuck();}s[6]=M(s[4]+7);if(s[1]!=N){goto l53;}goto l54;
l53:;s[5]=K(48);goto l55;
l54:;s[5]=K(49);goto l55;
l55:;r->x[0]=v1;CALL(M(K(18)+11),1,52);v1=r->x[0];r->x[0]=s[5];r->x[1]=K(50);r->x[2]=v1;r->x[3]=K(51);CALL(M(K(10)+11),4,53);{u t0=s[6],t1=N;s[4]=t0;s[1]=t1;}goto l51;
l51:;if(s[4]!=N){goto l56;}goto l57;
l57:;goto l58;
l56:;goto l52;
l58:;r->x[0]=K(52);JUMP(M(K(10)+11),1);
l33:;c=s[0]==K(53);if(c){goto l59;}goto l60;
l59:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(16);CALL(M(K(17)+11),2,54);stuck();}s[0]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(16);CALL(M(K(17)+11),2,55);stuck();}s[2]=M(s[2]+7);r->x[0]=s[2];CALL(M(K(54)+11),1,56);v1=r->x[0];{u t0=v1,t1=(u)0ull;s[5]=t0;s[4]=t1;}goto l61;
l62:;if(r->sp<BLOCK(1)){CALL(M(K(29)+11),0,57);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(16);CALL(M(K(17)+11),2,58);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(16);CALL(M(K(17)+11),2,59);stuck();}s[1]=M(s[5]+7);r->x[0]=v1;CALL(M(K(18)+11),1,60);v1=r->x[0];r->x[0]=K(55);r->x[1]=s[4];r->x[2]=K(56);r->x[3]=v1;r->x[4]=K(57);CALL(M(K(10)+11),5,61);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,62);x=r->x[0];}}v1=x;{u t0=s[1],t1=v1;s[5]=t0;s[4]=t1;}goto l61;
l61:;if(s[5]!=N){goto l63;}goto l64;
l64:;goto l65;
l63:;goto l62;
l65:;r->x[0]=s[2];CALL(M(K(58)+11),1,63);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(17)+11),2,64);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(18)+11),1,65);v1=r->x[0];r->x[0]=K(59);r->x[1]=v1;r->x[2]=K(60);CALL(M(K(10)+11),3,66);r->x[0]=s[0];CALL(M(K(18)+11),1,67);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(19)+11),2,68);r->x[0]=K(61);r->x[1]=s[4];r->x[2]=K(62);CALL(M(K(10)+11),3,69);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l66;}goto l67;
l66:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l68;}goto l69;
l68:;v1=M(s[3]+((i)(u)346ull>>1));v1=v1;goto l70;
l69:;r->x[0]=s[3];CALL(M(K(12)+11),1,70);v1=r->x[0];v1=v1;goto l70;
l70:;v1=v1;goto l71;
l67:;r->x[0]=s[3];CALL(M(K(12)+11),1,71);v1=r->x[0];v1=v1;goto l71;
l71:;r->x[0]=K(63);r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(64)+11),3,72);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l72;}goto l73;
l72:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l74;}goto l75;
l74:;v1=M(s[3]+((i)(u)346ull>>1));v1=v1;goto l76;
l75:;r->x[0]=s[3];CALL(M(K(12)+11),1,73);v1=r->x[0];v1=v1;goto l76;
l76:;v1=v1;goto l77;
l73:;r->x[0]=s[3];CALL(M(K(12)+11),1,74);v1=r->x[0];v1=v1;goto l77;
l77:;r->x[0]=v1;CALL(M(K(22)+11),1,75);v1=r->x[0];r->x[0]=K(65);r->x[1]=v1;r->x[2]=K(66);JUMP(M(K(10)+11),3);
l60:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(67)+11),2,76);stuck();}stuck();}
u f20586(run*r,u at){enum{base=20586};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=(u)14ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);s[1]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l12;
l12:;if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,6);goto l15;
l14:;goto l15;
l15:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l18;}goto l19;
l18:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[0];CALL(M(K(1)+11),1,7);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[0];CALL(M(K(1)+11),1,8);v1=r->x[0];v1=v1;goto l21;
l21:;{u t0=v1,t1=(u)0ull;s[0]=t0;s[2]=t1;}goto l22;
l23:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,9);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(7);CALL(M(K(8)+11),2,10);stuck();}s[3]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(7);CALL(M(K(8)+11),2,11);stuck();}s[4]=M(s[0]+7);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,12);x=r->x[0];}}s[5]=x;{u a=s[5],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l24;}goto l25;
l24:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l26;}goto l27;
l26:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l28;}goto l29;
l28:;v1=M(s[3]+((i)(u)154ull>>1));v1=v1;goto l30;
l29:;r->x[0]=s[3];CALL(M(K(3)+11),1,14);v1=r->x[0];v1=v1;goto l30;
l30:;v1=v1;goto l31;
l27:;r->x[0]=s[3];CALL(M(K(3)+11),1,15);v1=r->x[0];v1=v1;goto l31;
l31:;if(v1!=N){goto l32;}goto l25;
l32:;r->x[0]=K(11);r->x[1]=s[5];r->x[2]=K(12);r->x[3]=s[5];r->x[4]=K(13);CALL(M(K(7)+11),5,16);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(5)+11),2,17);goto l33;
l25:;goto l33;
l33:;{u t0=s[4],t1=s[5];s[0]=t0;s[2]=t1;}goto l22;
l22:;if(s[0]!=N){goto l34;}goto l35;
l35:;goto l36;
l34:;goto l23;
l36:;v1=M(K(3)+11);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(14)+11),2,18);v1=r->x[0];if(v1!=N){goto l37;}goto l38;
l37:;r->x[0]=K(15);CALL(M(K(16)+11),1,19);s[1]=s[1];goto l39;
l40:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,20);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(8)+11),2,21);stuck();}s[5]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(8)+11),2,22);stuck();}s[3]=M(s[1]+7);v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l41;}goto l42;
l41:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l43;}goto l44;
l43:;v1=M(s[5]+((i)(u)154ull>>1));v1=v1;goto l45;
l44:;r->x[0]=s[5];CALL(M(K(3)+11),1,23);v1=r->x[0];v1=v1;goto l45;
l45:;v1=v1;goto l46;
l42:;r->x[0]=s[5];CALL(M(K(3)+11),1,24);v1=r->x[0];v1=v1;goto l46;
l46:;if(v1!=N){goto l47;}goto l48;
l47:;r->x[0]=s[5];r->x[1]=K(17);CALL(M(K(5)+11),2,25);goto l49;
l48:;goto l49;
l49:;r->x[0]=K(18);CALL(M(K(16)+11),1,26);s[1]=s[3];goto l39;
l39:;if(s[1]!=N){goto l50;}goto l51;
l51:;goto l52;
l50:;goto l40;
l52:;r->x[0]=N;r->n=1;RETURN;
l38:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,27);stuck();}stuck();}
u f20614(run*r,u at){enum{base=20614};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)346ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[0]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l6;
l6:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);r->x[0]=K(4);r->x[1]=(u)18ull;r->x[2]=s[0];r->x[3]=(u)2ull;CALL(M(K(5)+11),4,4);r->x[0]=K(6);CALL(M(K(3)+11),1,5);r->x[0]=K(7);CALL(M(K(8)+11),1,6);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(9)+11),1,7);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[1];r->x[2]=K(11);r->x[3]=v1;r->x[4]=K(12);JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,8);stuck();}stuck();}
u f20623(run*r,u at){enum{base=20623};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(4)+11),2,5);stuck();}}r->x[0]=s[0];JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f20630(run*r,u at){enum{base=20630};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(1)+11),1,5);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=v1;CALL(M(K(3)+11),1,6);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(6);JUMP(M(K(7)+11),2);
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f20639(run*r,u at){enum{base=20639};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;s[2]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];s[2]=v1;goto l12;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l17;
l17:;s[3]=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];s[3]=v1;goto l18;
l18:;r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=s[0];CALL(M(K(5)+11),1,8);r->x[0]=s[0];r->x[1]=K(6);JUMP(M(K(7)+11),2);
l20:;r->x[0]=s[1];CALL(M(K(8)+11),1,9);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l21:;r->x[0]=s[1];CALL(M(K(9)+11),1,10);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,11);stuck();}v1=M(v1+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(11)+11),2,12);stuck();}}r->x[0]=s[0];JUMP(r->f,1);
l22:;c=s[1]==K(13);if(c){goto l23;}goto l24;
l24:;c=s[1]==K(14);if(c){goto l23;}goto l25;
l25:;c=s[1]==K(15);if(c){goto l23;}goto l26;
l23:;r->x[0]=N;r->n=1;RETURN;
l26:;c=s[1]==K(16);if(c){goto l27;}goto l28;
l28:;c=s[1]==K(17);if(c){goto l27;}goto l29;
l29:;c=s[1]==K(18);if(c){goto l27;}goto l30;
l30:;c=s[1]==K(19);if(c){goto l27;}goto l31;
l27:;r->x[0]=s[1];r->x[1]=s[3];r->x[2]=s[2];r->x[3]=s[0];r->x[4]=N;CALL(M(K(20)+11),5,13);r->x[0]=s[0];JUMP(M(K(21)+11),1);
l31:;c=s[1]==K(22);if(c){goto l32;}goto l33;
l32:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(10);CALL(M(K(11)+11),2,14);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(10);CALL(M(K(11)+11),2,15);stuck();}v2=M(s[3]+7);r->x[0]=v1;r->x[1]=v2;r->x[2]=s[2];r->x[3]=s[0];r->x[4]=N;CALL(M(K(20)+11),5,16);r->x[0]=s[0];CALL(M(K(23)+11),1,17);r->x[0]=s[0];JUMP(M(K(21)+11),1);
l33:;c=s[1]==K(24);if(c){goto l34;}goto l35;
l34:;r->x[0]=s[0];r->x[1]=K(25);JUMP(M(K(7)+11),2);
l35:;c=s[1]==K(26);if(c){goto l36;}goto l37;
l36:;{u y=K(27);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(28)+11),1,18);stuck();}}v1=x;{u a=v1,b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,19);x=r->x[0];}}v1=x;if(s[3]!=N){goto l38;}goto l39;
l38:;v2=s[3];goto l40;
l39:;v2=(u)0ull;goto l40;
l40:;{u a=(u)4ull,b=v2;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,20);v1=s[4];x=r->x[0];}}v2=x;{u y=K(27);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(28)+11),1,21);stuck();}}v3=x;r->x[0]=K(31);r->x[1]=v1;r->x[2]=K(32);r->x[3]=v2;r->x[4]=K(33);r->x[5]=v3;r->x[6]=K(34);CALL(M(K(35)+11),7,22);v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l41;}goto l42;
l41:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l43;}goto l44;
l43:;v2=M(s[0]+((i)(u)346ull>>1));v2=v2;goto l45;
l44:;r->x[0]=s[0];CALL(M(K(36)+11),1,23);v2=r->x[0];v2=v2;goto l45;
l45:;v2=v2;goto l46;
l42:;r->x[0]=s[0];CALL(M(K(36)+11),1,24);v2=r->x[0];v2=v2;goto l46;
l46:;r->x[0]=K(37);r->x[1]=(u)8ull;r->x[2]=v2;CALL(M(K(38)+11),3,25);r->x[0]=s[0];JUMP(M(K(21)+11),1);
l37:;c=s[1]==K(39);if(c){goto l47;}goto l48;
l47:;{u y=K(27);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(28)+11),1,26);stuck();}}v2=x;{u a=v2,b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,27);x=r->x[0];}}v2=x;r->x[0]=K(40);r->x[1]=v2;r->x[2]=K(41);CALL(M(K(10)+11),3,28);v2=r->x[0];r->x[0]=s[0];r->x[1]=v2;JUMP(M(K(7)+11),2);
l48:;c=s[1]==K(42);if(c){goto l49;}goto l50;
l49:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,29);stuck();}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(43)+11),1,30);v2=r->x[0];r->x[0]=K(44);r->x[1]=v2;r->x[2]=K(45);CALL(M(K(35)+11),3,31);{u y=K(27);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(28)+11),1,32);stuck();}}v2=x;r->x[0]=K(46);r->x[1]=v2;r->x[2]=K(47);CALL(M(K(10)+11),3,33);v2=r->x[0];r->x[0]=s[0];r->x[1]=v2;JUMP(M(K(7)+11),2);
l50:;c=s[1]==K(48);if(c){goto l51;}goto l52;
l51:;c=s[3]==K(49);if(c){goto l53;}goto l54;
l53:;r->x[0]=s[0];CALL(M(K(23)+11),1,34);goto l55;
l54:;goto l55;
l55:;r->x[0]=s[0];JUMP(M(K(21)+11),1);
l52:;c=s[1]==K(50);if(c){goto l56;}goto l57;
l56:;r->x[0]=s[3];CALL(M(K(51)+11),1,35);v2=r->x[0];r->x[0]=K(52);r->x[1]=v2;r->x[2]=K(53);CALL(M(K(10)+11),3,36);v2=r->x[0];r->x[0]=s[0];r->x[1]=v2;JUMP(M(K(7)+11),2);
l57:;c=s[1]==K(54);if(c){goto l58;}goto l59;
l58:;r->x[0]=s[3];CALL(M(K(51)+11),1,37);v2=r->x[0];r->x[0]=s[0];r->x[1]=v2;JUMP(M(K(7)+11),2);
l59:;c=s[1]==K(55);if(c){goto l60;}goto l61;
l60:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,38);stuck();}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(43)+11),1,39);v2=r->x[0];{u a=(u)16ull,b=s[3];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,40);v2=s[4];x=r->x[0];}}v1=x;{u a=(u)66ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,41);v2=s[4];x=r->x[0];}}v1=x;r->x[0]=K(56);r->x[1]=v2;r->x[2]=K(57);r->x[3]=v1;r->x[4]=K(58);CALL(M(K(10)+11),5,42);v2=r->x[0];r->x[0]=s[0];r->x[1]=v2;JUMP(M(K(7)+11),2);
l61:;c=s[1]==K(59);if(c){goto l62;}goto l63;
l62:;v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l64;}goto l65;
l64:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(60);if(c){goto l66;}goto l67;
l66:;v2=M(s[3]+((i)(u)218ull>>1));v2=v2;goto l68;
l67:;r->x[0]=s[3];CALL(M(K(61)+11),1,43);v2=r->x[0];v2=v2;goto l68;
l68:;v2=v2;goto l69;
l65:;r->x[0]=s[3];CALL(M(K(61)+11),1,44);v2=r->x[0];v2=v2;goto l69;
l69:;r->x[0]=K(62);r->x[1]=v2;r->x[2]=K(63);CALL(M(K(10)+11),3,45);v2=r->x[0];r->x[0]=s[0];r->x[1]=v2;JUMP(M(K(7)+11),2);
l63:;c=s[1]==K(64);if(c){goto l70;}goto l71;
l70:;v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l72;}goto l73;
l72:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(60);if(c){goto l74;}goto l75;
l74:;v2=M(s[3]+((i)(u)218ull>>1));v2=v2;goto l76;
l75:;r->x[0]=s[3];CALL(M(K(61)+11),1,46);v2=r->x[0];v2=v2;goto l76;
l76:;s[4]=v2;goto l77;
l73:;r->x[0]=s[3];CALL(M(K(61)+11),1,47);v2=r->x[0];s[4]=v2;goto l77;
l77:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,48);stuck();}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(43)+11),1,49);v2=r->x[0];r->x[0]=K(65);r->x[1]=s[4];r->x[2]=K(66);r->x[3]=v2;r->x[4]=K(67);JUMP(M(K(35)+11),5);
l71:;c=s[1]==K(68);if(c){goto l78;}goto l79;
l78:;r->x[0]=s[0];r->x[1]=s[3];JUMP(M(K(69)+11),2);
l79:;c=s[1]==K(70);if(c){goto l80;}goto l81;
l80:;r->x[0]=s[3];CALL(M(K(51)+11),1,50);s[4]=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,51);stuck();}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(43)+11),1,52);v2=r->x[0];r->x[0]=K(71);r->x[1]=s[4];r->x[2]=K(72);r->x[3]=v2;r->x[4]=K(73);CALL(M(K(35)+11),5,53);r->x[0]=s[3];r->x[1]=K(74);CALL(M(K(75)+11),2,54);v2=r->x[0];if(v2!=N){goto l82;}goto l83;
l82:;goto l84;
l83:;r->x[0]=K(76);CALL(M(K(35)+11),1,55);goto l84;
l84:;r->x[0]=K(77);JUMP(M(K(35)+11),1);
l81:;c=s[1]==K(78);if(c){goto l85;}goto l86;
l85:;CALL(M(K(79)+11),0,56);s[4]=r->x[0];r->x[0]=s[3];CALL(M(K(51)+11),1,57);v2=r->x[0];r->x[0]=K(80);r->x[1]=s[4];r->x[2]=K(81);r->x[3]=v2;r->x[4]=K(82);CALL(M(K(35)+11),5,58);r->x[0]=s[3];CALL(M(K(51)+11),1,59);v2=r->x[0];r->x[0]=v2;CALL(M(K(10)+11),1,60);v2=r->x[0];r->x[0]=s[0];r->x[1]=K(83);r->x[2]=v2;CALL(M(K(84)+11),3,61);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,62);stuck();}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(43)+11),1,63);v2=r->x[0];r->x[0]=K(85);r->x[1]=s[4];r->x[2]=K(86);r->x[3]=v2;r->x[4]=K(87);JUMP(M(K(35)+11),5);
l86:;c=s[1]==K(88);if(c){goto l87;}goto l88;
l87:;r->x[0]=K(89);JUMP(M(K(35)+11),1);
l88:;c=s[1]==K(90);if(c){goto l89;}goto l90;
l89:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(11)+11),2,64);stuck();}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(43)+11),1,65);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;r->x[2]=N;JUMP(M(K(91)+11),3);
l90:;c=s[1]==K(92);if(c){goto l91;}goto l92;
l91:;r->x[0]=K(93);CALL(M(K(35)+11),1,66);c=s[3]==K(90);if(c){goto l93;}goto l94;
l93:;r->x[0]=K(17);r->x[1]=N;r->x[2]=s[2];r->x[3]=s[0];r->x[4]=N;JUMP(M(K(20)+11),5);
l94:;r->x[0]=N;r->n=1;RETURN;
l92:;c=s[1]==K(94);if(c){goto l95;}goto l96;
l95:;r->x[0]=s[0];JUMP(M(K(95)+11),1);
l96:;r->x[0]=K(96);r->x[1]=s[1];JUMP(M(K(97)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(98)+11),2,67);stuck();}stuck();}
u f20707(run*r,u at){enum{base=20707};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}v1=x;{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f20711(run*r,u at){enum{base=20711};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;r->x[2]=K(2);CALL(M(K(3)+11),3,2);r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,3);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(6);CALL(M(K(3)+11),1,4);goto l3;
l2:;r->x[0]=K(7);CALL(M(K(3)+11),1,5);goto l3;
l3:;r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(5)+11),2,6);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;goto l6;
l5:;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,7);stuck();}}v1=x;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(11);CALL(M(K(3)+11),1,8);r->x[0]=s[0];r->x[1]=K(10);r->x[2]=K(12);CALL(M(K(13)+11),3,9);r->x[0]=K(14);CALL(M(K(3)+11),1,10);goto l9;
l8:;r->x[0]=K(15);CALL(M(K(3)+11),1,11);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(16);if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)346ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[0];CALL(M(K(17)+11),1,12);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[0];CALL(M(K(17)+11),1,13);v1=r->x[0];v1=v1;goto l15;
l15:;r->x[0]=K(10);r->x[1]=(u)2ull;r->x[2]=v1;CALL(M(K(18)+11),3,14);r->x[0]=K(19);CALL(M(K(3)+11),1,15);goto l9;
l9:;goto l6;
l6:;r->x[0]=K(20);CALL(M(K(3)+11),1,16);r->x[0]=s[0];r->x[1]=K(21);JUMP(M(K(22)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,17);stuck();}stuck();}
u f20729(run*r,u at){enum{base=20729};u v1,v2,v3;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;if(r->n!=3)goto bad;s[9]=r->x[0];s[10]=r->x[1];v1=r->x[2];{u a=s[9],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[11]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[11];x=r->x[0];}}s[12]=x;{u a=s[9],b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[11]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v1=s[11];x=r->x[0];}}s[13]=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(1);r->x[1]=v1;r->x[2]=K(2);CALL(M(K(3)+11),3,3);v1=r->x[0];v1=v1;goto l3;
l2:;v1=K(4);goto l3;
l3:;{u a=s[9],b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[11]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);v1=s[11];x=r->x[0];}}v2=x;{u a=s[9],b=(u)8ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[14]=v2;s[11]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,5);v2=s[14];v1=s[11];x=r->x[0];}}v3=x;r->x[0]=K(5);r->x[1]=s[9];r->x[2]=K(6);r->x[3]=s[12];r->x[4]=K(7);r->x[5]=s[10];r->x[6]=K(8);r->x[7]=s[13];s[0]=K(9);s[1]=v1;s[2]=K(10);s[3]=v2;s[4]=K(11);s[5]=v3;s[6]=K(12);s[7]=s[9];s[8]=K(13);CALL(M(K(14)+11),17,6);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,7);stuck();}stuck();}
u f20737(run*r,u at){enum{base=20737};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];CALL(M(K(0)+11),0,1);s[3]=r->x[0];r->x[0]=K(1);r->x[1]=s[3];r->x[2]=K(2);r->x[3]=s[1];r->x[4]=K(3);CALL(M(K(4)+11),5,2);r->x[0]=s[2];CALL(M(K(5)+11),1,3);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(6);r->x[2]=v1;CALL(M(K(7)+11),3,4);r->x[0]=K(8);r->x[1]=s[3];r->x[2]=K(9);JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,5);stuck();}stuck();}
u f20743(run*r,u at){enum{base=20743};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=(u)10ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)4ull;CALL(M(K(4)+11),2,5);v1=r->x[0];{u a=(u)32ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}s[2]=x;{u a=(u)4ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(6)+11),1,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[2];r->x[2]=v1;CALL(M(K(7)+11),3,9);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(8)+11),1,10);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(8)+11),1,11);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=v1;CALL(M(K(9)+11),1,12);s[3]=r->x[0];r->x[0]=(u)34ull;r->x[1]=(u)16ull;CALL(M(K(10)+11),2,13);v1=r->x[0];{u a=(u)22ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,14);x=r->x[0];}}s[4]=x;r->x[0]=s[2];r->x[1]=(u)18446744073709551610ull;CALL(M(K(10)+11),2,15);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(10)+11),2,16);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,17);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(6)+11),1,18);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[3];r->x[2]=K(13);r->x[3]=v1;r->x[4]=K(14);CALL(M(K(15)+11),5,19);{u t0=s[1],t1=(u)10ull;s[1]=t0;s[3]=t1;}goto l13;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(16)+11),0,20);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(17);CALL(M(K(18)+11),2,21);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(17);CALL(M(K(18)+11),2,22);stuck();}s[4]=M(s[1]+7);r->x[0]=v1;CALL(M(K(19)+11),1,23);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[3];r->x[2]=K(21);r->x[3]=v1;r->x[4]=K(22);CALL(M(K(15)+11),5,24);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,25);x=r->x[0];}}v1=x;{u t0=s[4],t1=v1;s[1]=t0;s[3]=t1;}goto l13;
l13:;if(s[1]!=N){goto l15;}goto l16;
l16:;goto l17;
l15:;goto l14;
l17:;r->x[0]=K(23);CALL(M(K(15)+11),1,26);r->x[0]=s[0];r->x[1]=K(24);JUMP(M(K(25)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,27);stuck();}stuck();}
u f20771(run*r,u at){enum{base=20771};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)314ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;CALL(M(K(2)+11),0,3);v1=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l9;}goto l10;
l9:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l11;}goto l10;
l11:;STORE(v1,s[0]+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
l10:;r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f20776(run*r,u at){enum{base=20776};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u t0=v1,t1=N;s[2]=t0;s[3]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[4]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[5]=M(s[2]+7);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l11;}goto l12;
l11:;v1=M(s[4]+((i)(u)154ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[4];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[4];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=s[4];r->x[1]=s[0];CALL(M(K(7)+11),2,8);v1=r->x[0];l17:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(8)+11),1,9);v1=s[6];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=v1;v2=x+1;l18:x=r->room+16;if(x>BLOCK(2)){s[7]=v2;r->x[0]=32;CALL(M(K(8)+11),1,10);v2=s[7];goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[3];v1=x+1;v2=v1;goto l19;
l16:;v2=s[3];goto l19;
l19:;{u t0=s[5],t1=v2;s[2]=t0;s[3]=t1;}goto l7;
l7:;if(s[2]!=N){goto l20;}goto l21;
l21:;goto l22;
l20:;goto l8;
l22:;if(s[3]!=N){goto l23;}goto l24;
l23:;v2=M(s[3]+7);if(v2!=N){goto l25;}goto l26;
l26:;v2=M(s[3]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}v2=M(v2-1);r->x[0]=v2;CALL(M(K(9)+11),1,12);s[5]=r->x[0];v2=M(s[3]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,13);stuck();}v2=M(v2+7);r->x[0]=v2;CALL(M(K(9)+11),1,14);v2=r->x[0];r->x[0]=s[5];r->x[1]=K(10);r->x[2]=v2;r->x[3]=K(11);CALL(M(K(12)+11),4,15);goto l27;
l25:;r->x[0]=K(13);CALL(M(K(12)+11),1,16);{u t0=s[3],t1=(u)18446744073709551614ull;s[5]=t0;s[0]=t1;}goto l28;
l29:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,17);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,18);stuck();}v2=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,19);stuck();}s[7]=M(s[5]+7);{u a=s[0],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,20);v2=s[2];x=r->x[0];}}s[6]=x;{u a=s[6],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,21);v2=s[2];x=r->x[0];}}c=x!=N;if(c){goto l30;}goto l31;
l30:;s[4]=K(16);goto l32;
l31:;s[4]=K(17);goto l32;
l32:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,22);stuck();}v2=M(v2+7);r->x[0]=v2;CALL(M(K(9)+11),1,23);v2=r->x[0];r->x[0]=s[4];r->x[1]=K(18);r->x[2]=s[6];r->x[3]=K(19);r->x[4]=v2;CALL(M(K(12)+11),5,24);{u t0=s[7],t1=s[6];s[5]=t0;s[0]=t1;}goto l28;
l28:;if(s[5]!=N){goto l33;}goto l34;
l34:;goto l35;
l33:;goto l29;
l35:;r->x[0]=K(20);CALL(M(K(12)+11),1,25);{u t0=s[3],t1=(u)18446744073709551614ull;s[7]=t0;s[0]=t1;}goto l36;
l37:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,26);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(4)+11),2,27);stuck();}v2=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(4)+11),2,28);stuck();}s[3]=M(s[7]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,29);stuck();}v2=M(v2-1);r->x[0]=v2;CALL(M(K(9)+11),1,30);v2=r->x[0];{u a=s[0],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,31);v2=s[5];x=r->x[0];}}s[6]=x;r->x[0]=v2;r->x[1]=K(21);r->x[2]=s[6];r->x[3]=K(22);CALL(M(K(12)+11),4,32);{u t0=s[3],t1=s[6];s[7]=t0;s[0]=t1;}goto l36;
l36:;if(s[7]!=N){goto l38;}goto l39;
l39:;goto l40;
l38:;goto l37;
l40:;r->x[0]=K(23);CALL(M(K(12)+11),1,33);goto l27;
l27:;goto l41;
l24:;goto l41;
l41:;r->x[0]=s[1];CALL(M(K(24)+11),1,34);v2=r->x[0];r->x[0]=K(25);r->x[1]=v2;r->x[2]=K(26);JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(27)+11),2,35);stuck();}stuck();}
u f20812(run*r,u at){enum{base=20812};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=v1;CALL(M(K(3)+11),1,5);s[2]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(4)+11),1,7);v1=r->x[0];v1=v1;goto l18;
l18:;r->x[0]=v1;CALL(M(K(3)+11),1,8);s[3]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[0];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l23;
l23:;s[4]=v1;goto l24;
l20:;r->x[0]=s[0];CALL(M(K(5)+11),1,10);v1=r->x[0];s[4]=v1;goto l24;
l24:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l27;}goto l28;
l27:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[1];CALL(M(K(7)+11),1,11);v1=r->x[0];v1=v1;goto l29;
l29:;s[5]=v1;goto l30;
l26:;r->x[0]=s[1];CALL(M(K(7)+11),1,12);v1=r->x[0];s[5]=v1;goto l30;
l30:;{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,13);stuck();}}s[6]=x;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l31;}goto l32;
l31:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l33;}goto l34;
l33:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l35;
l34:;r->x[0]=s[0];CALL(M(K(10)+11),1,14);v1=r->x[0];v1=v1;goto l35;
l35:;v1=v1;goto l36;
l32:;r->x[0]=s[0];CALL(M(K(10)+11),1,15);v1=r->x[0];v1=v1;goto l36;
l36:;if(v1!=N){goto l37;}goto l38;
l37:;s[0]=K(11);goto l39;
l38:;s[0]=K(12);goto l39;
l39:;{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,16);stuck();}}v1=x;r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(13)+11),2,17);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,18);x=r->x[0];}}v1=x;r->x[0]=K(15);r->x[1]=s[6];r->x[2]=K(16);r->x[3]=s[0];r->x[4]=K(17);r->x[5]=v1;r->x[6]=K(18);CALL(M(K(19)+11),7,19);s[0]=s[5];goto l40;
l41:;if(r->sp<BLOCK(1)){CALL(M(K(20)+11),0,20);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(21);CALL(M(K(22)+11),2,21);stuck();}s[6]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(21);CALL(M(K(22)+11),2,22);stuck();}s[7]=M(s[0]+7);v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(23);if(c){goto l44;}goto l45;
l44:;v1=M(s[6]+((i)(u)26ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[6];CALL(M(K(24)+11),1,23);v1=r->x[0];v1=v1;goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[6];CALL(M(K(24)+11),1,24);v1=r->x[0];v1=v1;goto l47;
l47:;c=v1==K(25);if(c){goto l48;}goto l49;
l48:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l50;}goto l51;
l50:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(23);if(c){goto l52;}goto l53;
l52:;v1=M(s[6]+((i)(u)154ull>>1));v1=v1;goto l54;
l53:;r->x[0]=s[6];CALL(M(K(26)+11),1,25);v1=r->x[0];v1=v1;goto l54;
l54:;v1=v1;goto l55;
l51:;r->x[0]=s[6];CALL(M(K(26)+11),1,26);v1=r->x[0];v1=v1;goto l55;
l55:;if(v1!=N){goto l56;}goto l49;
l56:;r->x[0]=s[6];CALL(M(K(27)+11),1,27);v1=r->x[0];r->x[0]=v1;r->x[1]=K(28);CALL(M(K(19)+11),2,28);goto l57;
l49:;goto l57;
l57:;s[0]=s[7];goto l40;
l40:;if(s[0]!=N){goto l58;}goto l59;
l59:;goto l60;
l58:;goto l41;
l60:;{u y=K(29);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,29);stuck();}}v1=x;s[0]=v1;goto l61;
l62:;if(r->sp<BLOCK(1)){CALL(M(K(20)+11),0,30);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(21);CALL(M(K(22)+11),2,31);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(21);CALL(M(K(22)+11),2,32);stuck();}s[7]=M(s[0]+7);r->x[0]=K(30);r->x[1]=v1;r->x[2]=K(31);CALL(M(K(19)+11),3,33);s[0]=s[7];goto l61;
l61:;if(s[0]!=N){goto l63;}goto l64;
l64:;goto l65;
l63:;goto l62;
l65:;if(s[4]!=N){goto l66;}goto l67;
l66:;{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,34);x=r->x[0];}}c=x!=N;if(c){goto l68;}goto l69;
l68:;r->x[0]=K(33);r->x[1]=s[2];r->x[2]=K(34);CALL(M(K(19)+11),3,35);goto l70;
l69:;goto l70;
l70:;goto l71;
l67:;{u a=s[3],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(35)+11),2,36);x=r->x[0];}}c=x!=N;if(c){goto l72;}goto l73;
l72:;r->x[0]=K(36);r->x[1]=s[2];r->x[2]=K(37);CALL(M(K(19)+11),3,37);goto l74;
l73:;goto l74;
l74:;goto l71;
l71:;{u y=K(38);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,38);stuck();}}v1=x;if(v1!=N){goto l75;}goto l76;
l75:;s[3]=(u)0ull;goto l77;
l78:;if(r->sp<BLOCK(1)){CALL(M(K(20)+11),0,39);}{u y=K(38);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,40);stuck();}}v1=x;{u a=v1,b=s[3];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(39)+11),2,41);x=r->x[0];}}s[0]=x;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(40)+11),2,42);x=r->x[0];}}c=x!=N;if(c){goto l79;}goto l80;
l79:;r->x[0]=K(41);r->x[1]=s[3];r->x[2]=K(42);CALL(M(K(21)+11),3,43);v1=r->x[0];v1=v1;goto l81;
l80:;r->x[0]=K(43);r->x[1]=s[3];r->x[2]=K(44);r->x[3]=s[3];r->x[4]=K(45);CALL(M(K(21)+11),5,44);v1=r->x[0];v1=v1;goto l81;
l81:;r->x[0]=K(46);r->x[1]=s[0];r->x[2]=K(47);r->x[3]=v1;CALL(M(K(19)+11),4,45);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(39)+11),2,46);x=r->x[0];}}v1=x;s[3]=v1;goto l77;
l77:;{u a=s[3],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(40)+11),2,47);x=r->x[0];}}c=x!=N;if(c){goto l82;}goto l83;
l83:;goto l84;
l82:;goto l78;
l84:;{u y=K(38);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,48);stuck();}}v1=x;{u a=v1,b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(39)+11),2,49);x=r->x[0];}}v1=x;r->x[0]=K(48);r->x[1]=v1;r->x[2]=K(49);CALL(M(K(19)+11),3,50);goto l85;
l76:;goto l85;
l85:;s[5]=s[5];goto l86;
l87:;if(r->sp<BLOCK(1)){CALL(M(K(20)+11),0,51);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(21);CALL(M(K(22)+11),2,52);stuck();}s[3]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(21);CALL(M(K(22)+11),2,53);stuck();}s[0]=M(s[5]+7);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l88;}goto l89;
l88:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(23);if(c){goto l90;}goto l91;
l90:;v1=M(s[3]+((i)(u)26ull>>1));v1=v1;goto l92;
l91:;r->x[0]=s[3];CALL(M(K(24)+11),1,54);v1=r->x[0];v1=v1;goto l92;
l92:;v1=v1;goto l93;
l89:;r->x[0]=s[3];CALL(M(K(24)+11),1,55);v1=r->x[0];v1=v1;goto l93;
l93:;c=v1==K(50);if(c){goto l94;}goto l95;
l94:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l96;}goto l97;
l96:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(23);if(c){goto l98;}goto l99;
l98:;v1=M(s[3]+((i)(u)154ull>>1));v1=v1;goto l100;
l99:;r->x[0]=s[3];CALL(M(K(26)+11),1,56);v1=r->x[0];v1=v1;goto l100;
l100:;v1=v1;goto l101;
l97:;r->x[0]=s[3];CALL(M(K(26)+11),1,57);v1=r->x[0];v1=v1;goto l101;
l101:;if(v1!=N){goto l102;}goto l95;
l102:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l103;}goto l104;
l103:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(23);if(c){goto l105;}goto l106;
l105:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l107;
l106:;r->x[0]=s[3];CALL(M(K(51)+11),1,58);v1=r->x[0];v1=v1;goto l107;
l107:;s[7]=v1;goto l108;
l104:;r->x[0]=s[3];CALL(M(K(51)+11),1,59);v1=r->x[0];s[7]=v1;goto l108;
l108:;r->x[0]=s[3];CALL(M(K(27)+11),1,60);s[3]=r->x[0];if(s[4]!=N){goto l109;}goto l110;
l109:;{u a=s[7],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(40)+11),2,61);x=r->x[0];}}c=x!=N;if(c){goto l110;}goto l111;
l111:;r->x[0]=K(52);r->x[1]=s[7];r->x[2]=K(53);CALL(M(K(21)+11),3,62);v1=r->x[0];s[6]=v1;goto l112;
l110:;s[6]=K(54);goto l112;
l112:;{u a=s[7],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(40)+11),2,63);x=r->x[0];}}c=x!=N;if(c){goto l113;}goto l114;
l113:;r->x[0]=K(55);r->x[1]=s[7];r->x[2]=K(56);CALL(M(K(21)+11),3,64);v1=r->x[0];v1=v1;goto l115;
l114:;{u a=s[7],b=(u)16ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,65);x=r->x[0];}}v1=x;{u a=(u)16ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(57)+11),2,66);x=r->x[0];}}v1=x;{u a=(u)32ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(39)+11),2,67);x=r->x[0];}}v1=x;r->x[0]=K(58);r->x[1]=v1;r->x[2]=K(59);CALL(M(K(21)+11),3,68);v1=r->x[0];v1=v1;goto l115;
l115:;r->x[0]=s[3];r->x[1]=K(60);r->x[2]=s[6];r->x[3]=v1;r->x[4]=K(61);CALL(M(K(19)+11),5,69);goto l116;
l95:;goto l116;
l116:;s[5]=s[0];goto l86;
l86:;if(s[5]!=N){goto l117;}goto l118;
l118:;goto l119;
l117:;goto l87;
l119:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l120;}goto l121;
l120:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l122;}goto l123;
l122:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l124;
l123:;r->x[0]=s[1];CALL(M(K(62)+11),1,70);v1=r->x[0];v1=v1;goto l124;
l124:;v1=v1;goto l125;
l121:;r->x[0]=s[1];CALL(M(K(62)+11),1,71);v1=r->x[0];v1=v1;goto l125;
l125:;c=v1==K(63);if(c){goto l126;}goto l127;
l126:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l128;}goto l129;
l128:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l130;}goto l131;
l130:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l132;
l131:;r->x[0]=s[1];CALL(M(K(64)+11),1,72);v1=r->x[0];v1=v1;goto l132;
l132:;v1=v1;goto l133;
l129:;r->x[0]=s[1];CALL(M(K(64)+11),1,73);v1=r->x[0];v1=v1;goto l133;
l133:;{u t0=v1,t1=s[2];s[2]=t0;s[6]=t1;}goto l134;
l135:;if(r->sp<BLOCK(1)){CALL(M(K(20)+11),0,74);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(21);CALL(M(K(22)+11),2,75);stuck();}s[0]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(21);CALL(M(K(22)+11),2,76);stuck();}s[5]=M(s[2]+7);r->x[0]=K(65);r->x[1]=s[6];r->x[2]=K(66);CALL(M(K(19)+11),3,77);r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(67)+11),2,78);r->x[0]=K(68);CALL(M(K(19)+11),1,79);{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(39)+11),2,80);x=r->x[0];}}v1=x;{u t0=s[5],t1=v1;s[2]=t0;s[6]=t1;}goto l134;
l134:;if(s[2]!=N){goto l136;}goto l137;
l137:;goto l138;
l136:;goto l135;
l138:;r->x[0]=K(69);JUMP(M(K(19)+11),1);
l127:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(70)+11),2,81);stuck();}stuck();}
u f20894(run*r,u at){enum{base=20894};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[3]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[3]=v1;goto l6;
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;s[4]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];s[4]=v1;goto l12;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l17;
l17:;s[5]=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];s[5]=v1;goto l18;
l18:;c=s[5]==K(4);if(c){goto l19;}goto l20;
l19:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v1=M(s[4]-1);r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
l20:;c=s[5]==K(8);if(c){goto l21;}goto l22;
l21:;if(s[1]!=N){goto l23;}goto l24;
l23:;r->x[0]=s[3];CALL(M(K(9)+11),1,8);r->x[0]=K(10);CALL(M(K(11)+11),1,9);goto l25;
l24:;r->x[0]=s[3];CALL(M(K(12)+11),1,10);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;r->x[2]=K(14);CALL(M(K(11)+11),3,11);goto l25;
l25:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,12);stuck();}v1=M(s[4]-1);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(7)+11),2,13);r->x[0]=K(15);CALL(M(K(11)+11),1,14);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,15);stuck();}v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,16);stuck();}v1=M(v1-1);r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
l22:;c=s[5]==K(16);if(c){goto l26;}goto l27;
l26:;r->x[0]=s[3];CALL(M(K(12)+11),1,17);v1=r->x[0];r->x[0]=K(17);r->x[1]=v1;r->x[2]=K(18);JUMP(M(K(11)+11),3);
l27:;c=s[5]==K(19);if(c){goto l28;}goto l29;
l28:;{u t0=s[3],t1=(u)18446744073709551614ull;s[6]=t0;s[7]=t1;}goto l30;
l31:;if(r->sp<BLOCK(1)){CALL(M(K(20)+11),0,18);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}v1=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(5);CALL(M(K(6)+11),2,20);stuck();}s[9]=M(s[6]+7);{u a=s[7],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[8]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,21);v1=s[8];x=r->x[0];}}s[10]=x;r->x[0]=v1;CALL(M(K(12)+11),1,22);v1=r->x[0];r->x[0]=K(22);r->x[1]=s[10];r->x[2]=K(23);r->x[3]=v1;r->x[4]=K(24);CALL(M(K(11)+11),5,23);{u t0=s[9],t1=s[10];s[6]=t0;s[7]=t1;}goto l30;
l30:;if(s[6]!=N){goto l32;}goto l33;
l33:;goto l34;
l32:;goto l31;
l34:;if(s[3]!=N){goto l35;}goto l36;
l36:;r->x[0]=K(25);CALL(M(K(11)+11),1,24);goto l37;
l35:;goto l37;
l37:;r->x[0]=s[3];CALL(M(K(26)+11),1,25);v1=r->x[0];r->x[0]=K(27);r->x[1]=v1;r->x[2]=K(28);JUMP(M(K(11)+11),3);
l29:;c=s[5]==K(29);if(c){goto l38;}goto l39;
l38:;c=s[1]==K(30);if(c){goto l40;}goto l41;
l40:;r->x[0]=N;r->n=1;RETURN;
l41:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l44;}goto l45;
l44:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[0];CALL(M(K(31)+11),1,26);v1=r->x[0];v1=v1;goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[0];CALL(M(K(31)+11),1,27);v1=r->x[0];v1=v1;goto l47;
l47:;s[1]=v1;goto l48;
l49:;if(r->sp<BLOCK(1)){CALL(M(K(20)+11),0,28);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,29);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,30);stuck();}s[10]=M(s[1]+7);c=v1==K(32);if(c){goto l50;}goto l51;
l50:;v1=K(33);goto l52;
l51:;v1=K(34);goto l52;
l52:;r->x[0]=v1;CALL(M(K(11)+11),1,31);s[1]=s[10];goto l48;
l48:;if(s[1]!=N){goto l53;}goto l54;
l54:;goto l55;
l53:;goto l49;
l55:;r->x[0]=K(35);JUMP(M(K(11)+11),1);
l39:;c=s[5]==K(36);if(c){goto l56;}goto l57;
l56:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l58;}goto l59;
l58:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l60;}goto l61;
l60:;v1=M(s[0]+((i)(u)282ull>>1));v1=v1;goto l62;
l61:;r->x[0]=s[0];CALL(M(K(31)+11),1,32);v1=r->x[0];v1=v1;goto l62;
l62:;s[1]=v1;goto l63;
l59:;r->x[0]=s[0];CALL(M(K(31)+11),1,33);v1=r->x[0];s[1]=v1;goto l63;
l63:;r->x[0]=s[3];CALL(M(K(12)+11),1,34);s[3]=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,35);stuck();}v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,36);stuck();}v1=M(v1-1);v2=M(K(37)+11);r->x[0]=v1;r->x[1]=s[2];r->x[2]=K(38);r->x[3]=v2;CALL(M(K(39)+11),4,37);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,38);stuck();}v1=M(v1+7);r->x[0]=s[1];r->x[1]=s[3];r->x[2]=v1;CALL(M(K(40)+11),3,39);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,40);stuck();}v1=M(s[4]-1);r->x[0]=v1;CALL(M(K(41)+11),1,41);v1=r->x[0];r->x[0]=K(42);r->x[1]=v1;r->x[2]=K(43);JUMP(M(K(11)+11),3);
l57:;c=s[5]==K(44);if(c){goto l64;}goto l65;
l64:;r->x[0]=N;r->n=1;RETURN;
l65:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l66;}goto l67;
l66:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l68;}goto l69;
l68:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l70;
l69:;r->x[0]=s[0];CALL(M(K(3)+11),1,42);v1=r->x[0];v1=v1;goto l70;
l70:;v1=v1;goto l71;
l67:;r->x[0]=s[0];CALL(M(K(3)+11),1,43);v1=r->x[0];v1=v1;goto l71;
l71:;r->x[0]=K(45);r->x[1]=v1;JUMP(M(K(46)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(47)+11),2,44);stuck();}stuck();}
u f20939(run*r,u at){enum{base=20939};u v1,v2,v3,v4,v5;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;if(r->n!=1)goto bad;s[0]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)138ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;v1=v1;goto l7;
l3:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l7;
l7:;s[2]=v1;goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[3]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[4]=M(s[2]+7);r->x[0]=s[3];CALL(M(K(6)+11),1,7);v1=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(0)+11),1,8);v1=s[5];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;v1=M(s[1]-1);l11:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;s[6]=v2;r->x[0]=32;CALL(M(K(0)+11),1,9);v1=s[5];v2=s[6];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[1]-1);s[2]=s[4];goto l8;
l8:;if(s[2]!=N){goto l12;}goto l13;
l13:;goto l14;
l12:;goto l9;
l14:;l15:x=M(K(7)+43);if(!x){r->x[0]=K(7);CALL(M(K(8)+11),1,10);goto l15;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=K(9);}r->x[0]=s[0];CALL(M(K(10)+11),1,11);UNBIND;{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,12);stuck();}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,13);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)4ull;CALL(M(K(14)+11),2,14);v1=r->x[0];{u a=(u)32ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,15);x=r->x[0];}}s[5]=x;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l18;}goto l19;
l18:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[0];CALL(M(K(16)+11),1,16);v1=r->x[0];v1=v1;goto l20;
l20:;s[2]=v1;goto l21;
l17:;r->x[0]=s[0];CALL(M(K(16)+11),1,17);v1=r->x[0];s[2]=v1;goto l21;
l21:;l22:x=M(K(17)+43);if(!x){r->x[0]=K(17);CALL(M(K(8)+11),1,18);goto l22;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l23:x=M(K(18)+43);if(!x){r->x[0]=K(18);CALL(M(K(8)+11),1,19);goto l23;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)0ull;}l24:x=M(K(19)+43);if(!x){r->x[0]=K(19);CALL(M(K(8)+11),1,20);goto l24;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l25:x=M(K(20)+43);if(!x){r->x[0]=K(20);CALL(M(K(8)+11),1,21);goto l25;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)0ull;}l26:x=M(K(21)+43);if(!x){r->x[0]=K(21);CALL(M(K(8)+11),1,22);goto l26;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l27:x=M(K(22)+43);if(!x){r->x[0]=K(22);CALL(M(K(8)+11),1,23);goto l27;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)0ull;}l28:x=M(K(23)+43);if(!x){r->x[0]=K(23);CALL(M(K(8)+11),1,24);goto l28;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)0ull;}l29:x=M(K(24)+43);if(!x){r->x[0]=K(24);CALL(M(K(8)+11),1,25);goto l29;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l30:x=M(K(25)+43);if(!x){r->x[0]=K(25);CALL(M(K(8)+11),1,26);goto l30;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[5];}{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,27);stuck();}}v1=x;{u a=v1,b=(u)64000ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(26)+11),2,28);x=r->x[0];}}c=x!=N;if(c){goto l31;}goto l32;
l31:;r->x[0]=K(27);CALL(M(K(28)+11),1,29);goto l33;
l32:;goto l33;
l33:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l34;}goto l35;
l34:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l36;}goto l37;
l36:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[0];CALL(M(K(29)+11),1,30);v1=r->x[0];v1=v1;goto l38;
l38:;v1=v1;goto l39;
l35:;r->x[0]=s[0];CALL(M(K(29)+11),1,31);v1=r->x[0];v1=v1;goto l39;
l39:;s[5]=v1;goto l40;
l41:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,32);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,33);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,34);stuck();}s[4]=M(s[5]+7);v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l42;}goto l43;
l42:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(30);if(c){goto l44;}goto l43;
l44:;STORE(N,v1+((i)(u)314ull>>1));goto l45;
l43:;r->x[0]=N;r->x[1]=v1;CALL(M(K(31)+11),2,35);goto l45;
l45:;s[5]=s[4];goto l40;
l40:;if(s[5]!=N){goto l46;}goto l47;
l47:;goto l48;
l46:;goto l41;
l48:;r->x[0]=s[0];CALL(M(K(32)+11),1,36);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l49;}goto l50;
l49:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l51;}goto l52;
l51:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l53;
l52:;r->x[0]=s[0];CALL(M(K(29)+11),1,37);v1=r->x[0];v1=v1;goto l53;
l53:;v1=v1;goto l54;
l50:;r->x[0]=s[0];CALL(M(K(29)+11),1,38);v1=r->x[0];v1=v1;goto l54;
l54:;{u t0=v1,t1=N;s[5]=t0;s[4]=t1;}goto l55;
l56:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,39);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,40);stuck();}s[6]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,41);stuck();}s[3]=M(s[5]+7);v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l57;}goto l58;
l57:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(30);if(c){goto l59;}goto l60;
l59:;v1=M(s[6]+((i)(u)106ull>>1));v1=v1;goto l61;
l60:;r->x[0]=s[6];CALL(M(K(33)+11),1,42);v1=r->x[0];v1=v1;goto l61;
l61:;v1=v1;goto l62;
l58:;r->x[0]=s[6];CALL(M(K(33)+11),1,43);v1=r->x[0];v1=v1;goto l62;
l62:;c=v1==K(34);if(c){goto l63;}goto l64;
l63:;{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,44);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,45);x=r->x[0];}}v1=x;{u y=K(18),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l65;}goto l66;
l65:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(30);if(c){goto l67;}goto l68;
l67:;v1=M(s[6]+((i)(u)74ull>>1));v1=v1;goto l69;
l68:;r->x[0]=s[6];CALL(M(K(35)+11),1,46);v1=r->x[0];v1=v1;goto l69;
l69:;v1=v1;goto l70;
l66:;r->x[0]=s[6];CALL(M(K(35)+11),1,47);v1=r->x[0];v1=v1;goto l70;
l70:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,48);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,49);stuck();}v1=M(v1-1);{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,50);stuck();}}v2=x;l71:x=r->room+16;if(x>BLOCK(2)){s[8]=v2;s[7]=v1;r->x[0]=32;CALL(M(K(0)+11),1,51);v2=s[8];v1=s[7];goto l71;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;l72:x=r->room+16;if(x>BLOCK(2)){s[9]=v3;r->x[0]=32;CALL(M(K(0)+11),1,52);v3=s[9];goto l72;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=s[4];v2=x+1;s[9]=v2;goto l73;
l64:;s[9]=s[4];goto l73;
l73:;v3=(s[6]&15)<<1;c=v3==(u)6ull;if(c){goto l74;}goto l75;
l74:;v3=M(s[6]+((i)(u)10ull>>1));c=v3==K(30);if(c){goto l76;}goto l77;
l76:;v3=M(s[6]+((i)(u)42ull>>1));v3=v3;goto l78;
l77:;r->x[0]=s[6];CALL(M(K(36)+11),1,53);v3=r->x[0];v3=v3;goto l78;
l78:;v3=v3;goto l79;
l75:;r->x[0]=s[6];CALL(M(K(36)+11),1,54);v3=r->x[0];v3=v3;goto l79;
l79:;s[6]=v3;goto l80;
l81:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,55);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(4);CALL(M(K(5)+11),2,56);stuck();}s[8]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(4);CALL(M(K(5)+11),2,57);stuck();}s[7]=M(s[6]+7);v3=(s[8]&15)<<1;c=v3==(u)6ull;if(c){goto l82;}goto l83;
l82:;v3=M(s[8]+((i)(u)10ull>>1));c=v3==K(37);if(c){goto l84;}goto l85;
l84:;v3=M(s[8]+((i)(u)26ull>>1));v3=v3;goto l86;
l85:;r->x[0]=s[8];CALL(M(K(38)+11),1,58);v3=r->x[0];v3=v3;goto l86;
l86:;v3=v3;goto l87;
l83:;r->x[0]=s[8];CALL(M(K(38)+11),1,59);v3=r->x[0];v3=v3;goto l87;
l87:;c=v3==K(39);if(c){goto l88;}goto l89;
l88:;v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l90;}goto l91;
l90:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(1);if(c){goto l92;}goto l93;
l92:;v3=M(s[0]+((i)(u)42ull>>1));v3=v3;goto l94;
l93:;r->x[0]=s[0];CALL(M(K(40)+11),1,60);v3=r->x[0];v3=v3;goto l94;
l94:;v3=v3;goto l95;
l91:;r->x[0]=s[0];CALL(M(K(40)+11),1,61);v3=r->x[0];v3=v3;goto l95;
l95:;r->x[0]=v3;CALL(M(K(41)+11),1,62);s[10]=r->x[0];v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l96;}goto l97;
l96:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(1);if(c){goto l98;}goto l99;
l98:;v3=M(s[0]+((i)(u)58ull>>1));v3=v3;goto l100;
l99:;r->x[0]=s[0];CALL(M(K(42)+11),1,63);v3=r->x[0];v3=v3;goto l100;
l100:;v3=v3;goto l101;
l97:;r->x[0]=s[0];CALL(M(K(42)+11),1,64);v3=r->x[0];v3=v3;goto l101;
l101:;r->x[0]=v3;CALL(M(K(41)+11),1,65);v3=r->x[0];{u a=s[10],b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,66);x=r->x[0];}}v3=x;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l102;}goto l103;
l102:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(37);if(c){goto l104;}goto l103;
l104:;STORE(v3,s[8]+((i)(u)58ull>>1));goto l105;
l103:;r->x[0]=v3;r->x[1]=s[8];CALL(M(K(43)+11),2,67);goto l105;
l105:;goto l106;
l89:;goto l106;
l106:;s[6]=s[7];goto l80;
l80:;if(s[6]!=N){goto l107;}goto l108;
l108:;goto l109;
l107:;goto l81;
l109:;{u t0=s[3],t1=s[9];s[5]=t0;s[4]=t1;}goto l55;
l55:;if(s[5]!=N){goto l110;}goto l111;
l111:;goto l112;
l110:;goto l56;
l112:;v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l113;}goto l114;
l113:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(1);if(c){goto l115;}goto l116;
l115:;v3=M(s[0]+((i)(u)202ull>>1));v3=v3;goto l117;
l116:;r->x[0]=s[0];CALL(M(K(29)+11),1,68);v3=r->x[0];v3=v3;goto l117;
l117:;v3=v3;goto l118;
l114:;r->x[0]=s[0];CALL(M(K(29)+11),1,69);v3=r->x[0];v3=v3;goto l118;
l118:;s[7]=v3;goto l119;
l120:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,70);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(4);CALL(M(K(5)+11),2,71);stuck();}s[6]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(4);CALL(M(K(5)+11),2,72);stuck();}s[9]=M(s[7]+7);v3=(s[6]&15)<<1;c=v3==(u)6ull;if(c){goto l121;}goto l122;
l121:;v3=M(s[6]+((i)(u)10ull>>1));c=v3==K(30);if(c){goto l123;}goto l124;
l123:;v3=M(s[6]+((i)(u)42ull>>1));v3=v3;goto l125;
l124:;r->x[0]=s[6];CALL(M(K(36)+11),1,73);v3=r->x[0];v3=v3;goto l125;
l125:;s[5]=v3;goto l126;
l122:;r->x[0]=s[6];CALL(M(K(36)+11),1,74);v3=r->x[0];s[5]=v3;goto l126;
l126:;v3=(s[6]&15)<<1;c=v3==(u)6ull;if(c){goto l127;}goto l128;
l127:;v3=M(s[6]+((i)(u)10ull>>1));c=v3==K(30);if(c){goto l129;}goto l130;
l129:;v3=M(s[6]+((i)(u)122ull>>1));v3=v3;goto l131;
l130:;r->x[0]=s[6];CALL(M(K(44)+11),1,75);v3=r->x[0];v3=v3;goto l131;
l131:;s[3]=v3;goto l132;
l128:;r->x[0]=s[6];CALL(M(K(44)+11),1,76);v3=r->x[0];s[3]=v3;goto l132;
l132:;v3=(s[6]&15)<<1;c=v3==(u)6ull;if(c){goto l133;}goto l134;
l133:;v3=M(s[6]+((i)(u)10ull>>1));c=v3==K(30);if(c){goto l135;}goto l136;
l135:;v3=M(s[6]+((i)(u)154ull>>1));v3=v3;goto l137;
l136:;r->x[0]=s[6];CALL(M(K(45)+11),1,77);v3=r->x[0];v3=v3;goto l137;
l137:;s[8]=v3;goto l138;
l134:;r->x[0]=s[6];CALL(M(K(45)+11),1,78);v3=r->x[0];s[8]=v3;goto l138;
l138:;v3=(s[6]&15)<<1;c=v3==(u)6ull;if(c){goto l139;}goto l140;
l139:;v3=M(s[6]+((i)(u)10ull>>1));c=v3==K(30);if(c){goto l141;}goto l142;
l141:;v3=M(s[6]+((i)(u)234ull>>1));v3=v3;goto l143;
l142:;r->x[0]=s[6];CALL(M(K(46)+11),1,79);v3=r->x[0];v3=v3;goto l143;
l143:;v3=v3;goto l144;
l140:;r->x[0]=s[6];CALL(M(K(46)+11),1,80);v3=r->x[0];v3=v3;goto l144;
l144:;r->x[0]=v3;r->x[1]=s[8];CALL(M(K(47)+11),2,81);v3=r->x[0];l145:x=M(K(48)+43);if(!x){s[10]=v3;r->x[0]=K(48);CALL(M(K(8)+11),1,82);v3=s[10];goto l145;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}v3=M(K(49)+11);r->x[0]=s[6];r->x[1]=s[4];r->x[2]=K(50);r->x[3]=v3;CALL(M(K(51)+11),4,83);v3=r->x[0];if(v3!=N){goto l146;}goto l147;
l146:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(4);CALL(M(K(5)+11),2,84);stuck();}v3=M(v3+7);r->x[0]=K(52);r->x[1]=v3;r->x[2]=K(53);CALL(M(K(54)+11),3,85);goto l148;
l147:;goto l148;
l148:;c=s[6]==s[2];if(c){goto l149;}goto l150;
l149:;r->x[0]=s[0];CALL(M(K(55)+11),1,86);goto l151;
l150:;r->x[0]=s[6];CALL(M(K(56)+11),1,87);v3=r->x[0];r->x[0]=K(57);r->x[1]=v3;r->x[2]=K(58);CALL(M(K(54)+11),3,88);goto l151;
l151:;{u t0=s[5],t1=s[8],t2=N;s[8]=t0;s[5]=t1;s[10]=t2;}goto l152;
l153:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,89);}if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(4);CALL(M(K(5)+11),2,90);stuck();}s[11]=M(s[8]-1);v3=(s[11]&15)<<1;c=v3==(u)6ull;if(c){goto l154;}goto l155;
l154:;v3=M(s[11]+((i)(u)10ull>>1));c=v3==K(37);if(c){goto l156;}goto l157;
l156:;v3=M(s[11]+((i)(u)250ull>>1));v3=v3;goto l158;
l157:;r->x[0]=s[11];CALL(M(K(59)+11),1,91);v3=r->x[0];v3=v3;goto l158;
l158:;v3=v3;goto l159;
l155:;r->x[0]=s[11];CALL(M(K(59)+11),1,92);v3=r->x[0];v3=v3;goto l159;
l159:;r->x[0]=v3;r->x[1]=s[5];CALL(M(K(47)+11),2,93);v3=r->x[0];{u y=K(48),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[11];r->x[1]=s[5];CALL(M(K(60)+11),2,94);s[12]=r->x[0];v3=(s[6]&15)<<1;c=v3==(u)6ull;if(c){goto l160;}goto l161;
l160:;v3=M(s[6]+((i)(u)10ull>>1));c=v3==K(30);if(c){goto l162;}goto l163;
l162:;v3=M(s[6]+((i)(u)106ull>>1));v3=v3;goto l164;
l163:;r->x[0]=s[6];CALL(M(K(33)+11),1,95);v3=r->x[0];v3=v3;goto l164;
l164:;v3=v3;goto l165;
l161:;r->x[0]=s[6];CALL(M(K(33)+11),1,96);v3=r->x[0];v3=v3;goto l165;
l165:;c=v3==K(61);if(c){goto l166;}goto l167;
l166:;c=s[11]==s[3];if(c){goto l168;}goto l167;
l168:;if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(4);CALL(M(K(5)+11),2,97);stuck();}v3=M(s[8]+7);if(v3!=N){goto l167;}goto l169;
l169:;r->x[0]=s[11];CALL(M(K(62)+11),1,98);v3=r->x[0];if(v3!=N){goto l170;}goto l167;
l170:;v3=(s[11]&15)<<1;c=v3==(u)6ull;if(c){goto l171;}goto l172;
l171:;v3=M(s[11]+((i)(u)10ull>>1));c=v3==K(37);if(c){goto l173;}goto l174;
l173:;v3=M(s[11]+((i)(u)154ull>>1));v3=v3;goto l175;
l174:;r->x[0]=s[11];CALL(M(K(63)+11),1,99);v3=r->x[0];v3=v3;goto l175;
l175:;v3=v3;goto l176;
l172:;r->x[0]=s[11];CALL(M(K(63)+11),1,100);v3=r->x[0];v3=v3;goto l176;
l176:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(4);CALL(M(K(5)+11),2,101);stuck();}v3=M(v3+7);if(v3!=N){goto l167;}goto l177;
l177:;v3=T;goto l178;
l167:;v3=(s[6]&15)<<1;c=v3==(u)6ull;if(c){goto l179;}goto l180;
l179:;v3=M(s[6]+((i)(u)10ull>>1));c=v3==K(30);if(c){goto l181;}goto l182;
l181:;v3=M(s[6]+((i)(u)106ull>>1));v3=v3;goto l183;
l182:;r->x[0]=s[6];CALL(M(K(33)+11),1,102);v3=r->x[0];v3=v3;goto l183;
l183:;v3=v3;goto l184;
l180:;r->x[0]=s[6];CALL(M(K(33)+11),1,103);v3=r->x[0];v3=v3;goto l184;
l184:;c=v3==K(64);if(c){goto l185;}goto l186;
l185:;c=s[11]==s[3];if(c){goto l187;}goto l186;
l187:;v3=(s[11]&15)<<1;c=v3==(u)6ull;if(c){goto l188;}goto l189;
l188:;v3=M(s[11]+((i)(u)10ull>>1));c=v3==K(37);if(c){goto l190;}goto l191;
l190:;v3=M(s[11]+((i)(u)26ull>>1));v3=v3;goto l192;
l191:;r->x[0]=s[11];CALL(M(K(38)+11),1,104);v3=r->x[0];v3=v3;goto l192;
l192:;v3=v3;goto l193;
l189:;r->x[0]=s[11];CALL(M(K(38)+11),1,105);v3=r->x[0];v3=v3;goto l193;
l193:;r->x[0]=v3;r->x[1]=K(65);CALL(M(K(66)+11),2,106);v3=r->x[0];if(v3!=N){goto l194;}goto l195;
l194:;v3=(s[6]&15)<<1;c=v3==(u)6ull;if(c){goto l196;}goto l197;
l196:;v3=M(s[6]+((i)(u)10ull>>1));c=v3==K(30);if(c){goto l198;}goto l199;
l198:;v3=M(s[6]+((i)(u)282ull>>1));v3=v3;goto l200;
l199:;r->x[0]=s[6];CALL(M(K(67)+11),1,107);v3=r->x[0];v3=v3;goto l200;
l200:;v3=v3;goto l201;
l197:;r->x[0]=s[6];CALL(M(K(67)+11),1,108);v3=r->x[0];v3=v3;goto l201;
l201:;if(v3!=N){goto l195;}goto l202;
l202:;r->x[0]=s[11];CALL(M(K(68)+11),1,109);v3=r->x[0];{u a=v3,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(69)+11),2,110);x=r->x[0];}}c=x!=N;if(c){goto l203;}goto l195;
l203:;r->x[0]=s[11];r->x[1]=s[0];CALL(M(K(70)+11),2,111);v3=r->x[0];if(v3!=N){goto l204;}goto l195;
l204:;v3=(s[11]&15)<<1;c=v3==(u)6ull;if(c){goto l205;}goto l206;
l205:;v3=M(s[11]+((i)(u)10ull>>1));c=v3==K(37);if(c){goto l207;}goto l208;
l207:;v3=M(s[11]+((i)(u)26ull>>1));v3=v3;goto l209;
l208:;r->x[0]=s[11];CALL(M(K(38)+11),1,112);v3=r->x[0];v3=v3;goto l209;
l209:;s[13]=v3;goto l210;
l206:;r->x[0]=s[11];CALL(M(K(38)+11),1,113);v3=r->x[0];s[13]=v3;goto l210;
l210:;v3=(s[11]&15)<<1;c=v3==(u)6ull;if(c){goto l211;}goto l212;
l211:;v3=M(s[11]+((i)(u)10ull>>1));c=v3==K(37);if(c){goto l213;}goto l214;
l213:;v3=M(s[11]+((i)(u)58ull>>1));v3=v3;goto l215;
l214:;r->x[0]=s[11];CALL(M(K(71)+11),1,114);v3=r->x[0];v3=v3;goto l215;
l215:;s[14]=v3;goto l216;
l212:;r->x[0]=s[11];CALL(M(K(71)+11),1,115);v3=r->x[0];s[14]=v3;goto l216;
l216:;v3=(s[11]&15)<<1;c=v3==(u)6ull;if(c){goto l217;}goto l218;
l217:;v3=M(s[11]+((i)(u)10ull>>1));c=v3==K(37);if(c){goto l219;}goto l220;
l219:;v3=M(s[11]+((i)(u)42ull>>1));v3=v3;goto l221;
l220:;r->x[0]=s[11];CALL(M(K(72)+11),1,116);v3=r->x[0];v3=v3;goto l221;
l221:;v3=v3;goto l222;
l218:;r->x[0]=s[11];CALL(M(K(72)+11),1,117);v3=r->x[0];v3=v3;goto l222;
l222:;r->x[0]=s[13];r->x[1]=s[14];r->x[2]=v3;r->x[3]=s[11];r->x[4]=T;CALL(M(K(73)+11),5,118);v3=K(74);goto l223;
l195:;v3=(s[11]&15)<<1;c=v3==(u)6ull;if(c){goto l224;}goto l225;
l224:;v3=M(s[11]+((i)(u)10ull>>1));c=v3==K(37);if(c){goto l226;}goto l225;
l226:;STORE(N,s[11]+((i)(u)154ull>>1));goto l227;
l225:;r->x[0]=N;r->x[1]=s[11];CALL(M(K(75)+11),2,119);goto l227;
l227:;r->x[0]=s[11];CALL(M(K(76)+11),1,120);v3=s[10];goto l223;
l223:;v3=v3;goto l228;
l186:;r->x[0]=s[11];CALL(M(K(76)+11),1,121);v3=s[10];goto l228;
l228:;v3=v3;goto l178;
l178:;if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(4);CALL(M(K(5)+11),2,122);stuck();}v2=M(s[8]+7);{u t0=v2,t1=s[12],t2=v3;s[8]=t0;s[5]=t1;s[10]=t2;}goto l152;
l152:;if(s[8]!=N){goto l229;}goto l230;
l230:;goto l231;
l229:;goto l153;
l231:;c=s[6]==s[2];if(c){goto l232;}goto l233;
l232:;v3=(s[6]&15)<<1;c=v3==(u)6ull;if(c){goto l234;}goto l235;
l234:;v3=M(s[6]+((i)(u)10ull>>1));c=v3==K(30);if(c){goto l236;}goto l237;
l236:;v3=M(s[6]+((i)(u)106ull>>1));v3=v3;goto l238;
l237:;r->x[0]=s[6];CALL(M(K(33)+11),1,123);v3=r->x[0];v3=v3;goto l238;
l238:;v3=v3;goto l239;
l235:;r->x[0]=s[6];CALL(M(K(33)+11),1,124);v3=r->x[0];v3=v3;goto l239;
l239:;c=v3==K(77);if(c){goto l240;}goto l233;
l240:;goto l241;
l233:;r->x[0]=s[6];r->x[1]=s[10];r->x[2]=s[4];CALL(M(K(78)+11),3,125);goto l241;
l241:;r->x[0]=(u)2569ull;CALL(M(K(54)+11),1,126);UNBIND;s[7]=s[9];goto l119;
l119:;if(s[7]!=N){goto l242;}goto l243;
l243:;goto l244;
l242:;goto l120;
l244:;r->x[0]=K(79);CALL(M(K(54)+11),1,127);{u y=K(48),a=(u)0ull;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(80);r->x[1]=(u)4ull;r->x[2]=N;CALL(M(K(81)+11),3,128);v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l245;}goto l246;
l245:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(1);if(c){goto l247;}goto l248;
l247:;v3=M(s[0]+((i)(u)26ull>>1));v3=v3;goto l249;
l248:;r->x[0]=s[0];CALL(M(K(82)+11),1,129);v3=r->x[0];v3=v3;goto l249;
l249:;s[9]=v3;goto l250;
l246:;r->x[0]=s[0];CALL(M(K(82)+11),1,130);v3=r->x[0];s[9]=v3;goto l250;
l250:;{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,131);stuck();}}v3=x;r->x[0]=v3;CALL(M(K(83)+11),1,132);v3=r->x[0];{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,133);stuck();}}v2=x;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[7]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,134);v3=s[7];x=r->x[0];}}v2=x;{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,135);stuck();}}v1=x;{u y=K(23);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,136);stuck();}}v4=x;{u y=K(24);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,137);stuck();}}v5=x;r->x[0]=v3;r->x[1]=v2;r->x[2]=v1;r->x[3]=v4;r->x[4]=v5;CALL(M(K(84)+11),5,138);s[7]=r->x[0];CALL(M(K(85)+11),0,139);s[4]=r->x[0];l251:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,140);goto l251;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(86);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;{u y=K(19);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,141);stuck();}}v4=x;r->x[0]=v4;CALL(M(K(87)+11),1,142);v4=r->x[0];r->x[0]=s[2];r->x[1]=v4;CALL(M(K(88)+11),2,143);s[2]=r->x[0];v4=(s[0]&15)<<1;c=v4==(u)6ull;if(c){goto l252;}goto l253;
l252:;v4=M(s[0]+((i)(u)10ull>>1));c=v4==K(1);if(c){goto l254;}goto l255;
l254:;v4=M(s[0]+((i)(u)154ull>>1));v4=v4;goto l256;
l255:;r->x[0]=s[0];CALL(M(K(89)+11),1,144);v4=r->x[0];v4=v4;goto l256;
l256:;s[1]=v4;goto l257;
l253:;r->x[0]=s[0];CALL(M(K(89)+11),1,145);v4=r->x[0];s[1]=v4;goto l257;
l257:;r->x[0]=s[0];CALL(M(K(90)+11),1,146);v4=r->x[0];r->x[0]=s[9];r->x[1]=s[7];r->x[2]=s[4];r->x[3]=s[2];r->x[4]=s[1];r->x[5]=s[0];r->x[6]=v4;CALL(M(K(91)+11),7,147);UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(80)+11),2,148);stuck();}stuck();}
u f21088(run*r,u at){enum{base=21088};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);v1=M(v1-1);v2=M(K(1)+11);r->x[0]=s[1];r->x[1]=v1;r->x[2]=K(2);r->x[3]=v2;CALL(M(K(3)+11),4,2);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f21093(run*r,u at){enum{base=21093};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l3;}goto l4;
l3:;s[2]=s[0];goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[2]-1);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,3);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(s[2]+7);if(v1!=N){goto l6;}goto l7;
l7:;r->x[0]=N;r->n=1;RETURN;
l6:;goto l8;
l8:;s[2]=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;l11:x=M(K(5)+43);if(!x){r->x[0]=K(5);CALL(M(K(6)+11),1,6);goto l11;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)20ull;}l12:x=M(K(7)+43);if(!x){r->x[0]=K(7);CALL(M(K(6)+11),1,7);goto l12;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[0];CALL(M(K(8)+11),1,8);v1=r->x[0];UNBIND;UNBIND;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(9)+11),2);
l10:;c=(s[0]&255)==9;if(c){goto l13;}goto l14;
l13:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
l14:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f21103(run*r,u at){enum{base=21103};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];r->x[1]=(u)1152ull;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;goto l3;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=K(2);r->x[1]=v1;r->x[2]=K(3);CALL(M(K(4)+11),3,3);r->x[0]=s[1];CALL(M(K(1)+11),1,4);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(5);CALL(M(K(6)+11),3,5);r->x[0]=K(7);CALL(M(K(4)+11),1,6);goto l3;
l3:;r->x[0]=s[1];CALL(M(K(1)+11),1,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=s[2];r->x[3]=K(9);CALL(M(K(5)+11),4,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f21113(run*r,u at){enum{base=21113};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=s[1];r->x[1]=(u)1024ull;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;goto l3;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=K(2);r->x[1]=s[4];r->x[2]=K(3);r->x[3]=v1;r->x[4]=K(4);CALL(M(K(5)+11),5,4);r->x[0]=s[1];CALL(M(K(1)+11),1,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,6);r->x[0]=K(8);CALL(M(K(5)+11),1,7);goto l3;
l3:;r->x[0]=s[2];CALL(M(K(1)+11),1,8);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,9);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[2];r->x[2]=K(10);r->x[3]=v1;r->x[4]=s[3];r->x[5]=K(11);CALL(M(K(5)+11),6,10);r->x[0]=s[1];CALL(M(K(1)+11),1,11);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f21126(run*r,u at){enum{base=21126};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=v1,b=(u)8589934590ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=K(3);r->x[1]=v1;r->x[2]=K(4);JUMP(M(K(5)+11),3);
l2:;r->x[0]=s[0];r->x[1]=(u)16ull;CALL(M(K(6)+11),2,4);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(7)+11),1,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=K(9);JUMP(M(K(5)+11),3);
l4:;r->x[0]=s[0];CALL(M(K(7)+11),1,6);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;r->x[2]=K(11);JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,7);stuck();}stuck();}
u f21134(run*r,u at){enum{base=21134};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=(u)2ull;CALL(M(K(0)+11),2,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(0)+11),2,2);v1=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l1:;if(v1!=N){goto l3;}goto l2;
l3:;r->x[0]=K(1);r->n=1;RETURN;
l2:;if(s[1]!=N){goto l4;}goto l5;
l4:;r->x[0]=K(2);r->n=1;RETURN;
l5:;if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=K(3);r->n=1;RETURN;
l7:;r->x[0]=K(4);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f21138(run*r,u at){enum{base=21138};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=6)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];s[5]=r->x[5];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);s[6]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(2)+11),2,4);s[6]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,5);s[7]=r->x[0];r->x[0]=s[2];CALL(M(K(3)+11),1,6);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[7];r->x[2]=s[4];r->x[3]=v1;r->x[4]=K(5);CALL(M(K(2)+11),5,7);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[3];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(6)+11),4,8);goto l3;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,9);s[6]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,10);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(2)+11),2,11);s[6]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(7)+11),2,12);v1=r->x[0];r->x[0]=v1;r->x[1]=K(8);r->x[2]=s[5];CALL(M(K(2)+11),3,13);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[3];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(6)+11),4,14);goto l3;
l3:;r->x[0]=s[0];r->x[1]=K(9);JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,15);stuck();}stuck();}
u f21154(run*r,u at){enum{base=21154};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(1)+11),2,3);s[5]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(2)+11),2,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(3);r->x[2]=s[4];r->x[3]=K(4);CALL(M(K(1)+11),4,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[3];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(5)+11),4,6);r->x[0]=s[0];r->x[1]=K(6);JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f21162(run*r,u at){enum{base=21162};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=T;CALL(M(K(0)+11),3,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,3);v1=r->x[0];r->x[0]=K(2);r->x[1]=s[5];r->x[2]=s[4];r->x[3]=v1;r->x[4]=K(3);JUMP(M(K(4)+11),5);
l2:;r->x[0]=s[1];CALL(M(K(5)+11),1,4);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(5)+11),1,5);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(6)+11),2,6);s[5]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(7)+11),2,7);v1=r->x[0];r->x[0]=v1;r->x[1]=K(8);r->x[2]=s[4];r->x[3]=K(9);CALL(M(K(6)+11),4,8);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[3];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(10)+11),4,9);r->x[0]=K(11);JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f21173(run*r,u at){enum{base=21173};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(2);r->x[2]=v1;r->x[3]=K(3);CALL(M(K(4)+11),4,4);r->x[0]=s[0];r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f21179(run*r,u at){enum{base=21179};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,4);if(s[1]!=N){goto l7;}goto l8;
l7:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)154ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l8;
l15:;r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(5)+11),2,7);goto l16;
l8:;goto l16;
l16:;r->x[0]=K(8);JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f21188(run*r,u at){enum{base=21188};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];if(s[1]!=N){goto l1;}goto l2;
l1:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l8;
l8:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;v1=v1;goto l9;
l2:;v1=(u)0ull;goto l9;
l9:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(3)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f21193(run*r,u at){enum{base=21193};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f21195(run*r,u at){enum{base=21195};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f21197(run*r,u at){enum{base=21197};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f21199(run*r,u at){enum{base=21199};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f21201(run*r,u at){enum{base=21201};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f21203(run*r,u at){enum{base=21203};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=r->x[2];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];s[2]=v1;goto l3;
l2:;s[2]=N;goto l3;
l3:;if(s[2]!=N){goto l4;}goto l5;
l4:;r->x[0]=s[2];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l5:;v1=N;goto l6;
l6:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(2)+11),2,3);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);s[3]=r->x[0];if(s[3]!=N){goto l7;}goto l8;
l7:;r->x[0]=s[3];CALL(M(K(5)+11),1,5);v1=r->x[0];c=v1==s[2];if(c){goto l9;}goto l8;
l9:;r->x[0]=s[3];CALL(M(K(1)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(6)+11),2,7);v1=r->x[0];if(v1!=N){goto l10;}goto l8;
l10:;r->x[0]=s[3];r->n=1;RETURN;
l8:;r->x[0]=s[0];r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(7)+11),3,8);v1=r->x[0];v2=M(K(8)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,9);stuck();}}r->x[0]=v1;r->x[1]=s[0];r->x[2]=K(3);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f21214(run*r,u at){enum{base=21214};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=K(2);r->x[1]=s[0];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f21217(run*r,u at){enum{base=21217};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[5]=r->x[0];v1=r->x[1];l1:x=M(K(0)+43);if(!x){s[6]=v1;r->x[0]=K(0);CALL(M(K(1)+11),1,2);v1=s[6];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)0ull;}l2:x=M(K(2)+43);if(!x){s[6]=v1;r->x[0]=K(2);CALL(M(K(1)+11),1,3);v1=s[6];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l3:x=M(K(3)+43);if(!x){s[6]=v1;r->x[0]=K(3);CALL(M(K(1)+11),1,4);v1=s[6];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l4:x=M(K(4)+43);if(!x){s[6]=v1;r->x[0]=K(4);CALL(M(K(1)+11),1,5);v1=s[6];goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l5:x=M(K(5)+43);if(!x){s[6]=v1;r->x[0]=K(5);CALL(M(K(1)+11),1,6);v1=s[6];goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l6:x=M(K(6)+43);if(!x){s[6]=v1;r->x[0]=K(6);CALL(M(K(1)+11),1,7);v1=s[6];goto l6;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}s[0]=BLOCK(3);s[1]=K(7);s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l7;
l7:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(8)+11),2,8);s[6]=r->x[0];{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,9);stuck();}}s[7]=x;c=s[7]==K(11);if(c){goto l8;}goto l9;
l8:;r->x[0]=s[6];CALL(M(K(12)+11),1,10);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l10;
l9:;c=s[7]==K(13);if(c){goto l11;}goto l12;
l11:;r->x[0]=s[6];CALL(M(K(14)+11),1,11);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l13;
l12:;r->x[0]=s[6];CALL(M(K(15)+11),1,12);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l13;
l13:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l10;
l10:;CLOSE;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l14;
case 1:;l15:;v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l14;
l14:;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;if(v1!=N){goto l16;}goto l17;
l16:;r->x[0]=v1;r->n=1;RETURN;
l17:;r->x[0]=K(16);r->x[1]=s[5];r->x[2]=v2;CALL(M(K(17)+11),3,13);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,14);stuck();}stuck();}
u f21232(run*r,u at){enum{base=21232};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f21234(run*r,u at){enum{base=21234};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);c=v1==K(2);if(c){goto l3;}goto l4;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=T;r->x[1]=v1;r->n=2;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l5;}goto l6;
l5:;if(s[0]!=N){goto l7;}goto l8;
l7:;c=s[0]==T;if(c){goto l8;}goto l9;
l9:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];if(v1!=N){goto l8;}goto l10;
l8:;r->x[0]=T;r->x[1]=s[0];r->n=2;RETURN;
l10:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v1!=N){goto l11;}goto l12;
l11:;r->x[0]=T;r->x[1]=v2;r->n=2;RETURN;
l12:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=T;r->x[1]=s[0];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f21241(run*r,u at){enum{base=21241};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);c=v2==K(2);if(c){goto l1;}goto l2;
l1:;l3:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(3)+11),1,2);v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[1]=x+7;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(1)+11),2,3);stuck();}}r->x[0]=K(6);CALL(r->f,1,4);s[0]=r->x[0];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(1)+11),2,5);stuck();}}r->x[0]=K(7);CALL(r->f,1,6);v1=r->x[0];if(s[0]!=N){goto l4;}goto l5;
l4:;{u a=s[0],b=(u)4ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;v2=N;goto l8;
l7:;v2=T;goto l8;
l8:;{u y=K(9),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l9;
l5:;if(v1!=N){goto l10;}goto l11;
l10:;{u a=v1,b=(u)4ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l12:;{u y=K(9),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l13;
l11:;goto l13;
l13:;goto l9;
l9:;goto l14;
l2:;goto l14;
l14:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f21251(run*r,u at){enum{base=21251};u v1,v2,v3,v4,v5;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);v1=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){s[1]=v1;s[0]=v2;CALL(M(K(2)+11),0,2);v1=s[1];v2=s[0];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v4=M(v1+7);c=v3==v2;if(c){goto l3;}goto l4;
l3:;r->x[0]=(u)6ull;r->n=1;RETURN;
l4:;c=(v3&15)==1&&v3!=N;if(c){goto l5;}goto l6;
l5:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v5=M(v3-1);c=v5==v2;if(c){goto l7;}goto l6;
l7:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v3=M(v3-1);r->x[0]=v3;r->n=1;RETURN;
l6:;goto l8;
l8:;goto l9;
l9:;v1=v4;goto l1;
l1:;if(v1!=N){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l2;
l12:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,8);stuck();}stuck();}
u f21260(run*r,u at){enum{base=21260};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=M(K(0)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=T;r->x[1]=v1;r->x[2]=K(3);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f21263(run*r,u at){enum{base=21263};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[2]=M(s[0]-1);c=s[2]==K(2);if(c){goto l3;}goto l4;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);s[3]=v1;goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[4]=M(s[3]+7);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,6);s[3]=s[4];goto l5;
l5:;if(s[3]!=N){goto l7;}goto l8;
l8:;goto l9;
l7:;goto l6;
l9:;r->x[0]=N;r->n=1;RETURN;
l4:;c=s[2]==K(5);if(c){goto l10;}goto l11;
l10:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,9);v1=r->x[0];if(v1!=N){goto l12;}goto l13;
l12:;r->x[0]=K(2);CALL(M(K(0)+11),1,10);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(8)+11),2,13);v1=r->x[0];r->x[0]=v1;CALL(M(K(9)+11),1,14);goto l14;
l13:;goto l14;
l14:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(10);CALL(M(K(7)+11),2,17);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,19);stuck();}v1=M(v1+7);s[3]=v1;goto l17;
l18:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,20);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,22);stuck();}s[4]=M(s[3]+7);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,23);s[3]=s[4];goto l17;
l17:;if(s[3]!=N){goto l19;}goto l20;
l20:;goto l21;
l19:;goto l18;
l21:;r->x[0]=N;r->n=1;RETURN;
l16:;r->x[0]=N;r->n=1;RETURN;
l11:;c=s[2]==K(11);if(c){goto l22;}goto l23;
l22:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,24);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,25);stuck();}s[3]=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,26);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,27);stuck();}s[4]=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,28);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,29);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,30);stuck();}s[5]=M(v1-1);r->x[0]=s[0];CALL(M(K(12)+11),1,31);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[5];r->x[2]=v1;CALL(M(K(13)+11),3,32);v1=r->x[0];l24:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(14)+11),1,33);v1=s[5];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(15);((u*)x)[1]=v1;v2=x+1;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,34);stuck();}}r->x[0]=K(17);r->x[1]=s[3];r->x[2]=v2;JUMP(r->f,3);
l23:;c=s[2]==K(18);if(c){goto l25;}goto l26;
l25:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,35);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,36);stuck();}v1=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,37);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,38);stuck();}v2=M(v2+7);v3=M(K(19)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,39);stuck();}}r->x[0]=v2;r->x[1]=v1;r->x[2]=K(20);CALL(r->f,3,40);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,41);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,42);stuck();}v2=M(v2-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,43);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,44);stuck();}v1=M(v1+7);l27:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;s[5]=v2;r->x[0]=32;CALL(M(K(14)+11),1,45);v1=s[3];v2=s[5];goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(20);((u*)x)[1]=v1;v3=x+1;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,46);stuck();}}r->x[0]=K(17);r->x[1]=v2;r->x[2]=v3;JUMP(r->f,3);
l26:;c=s[2]==K(21);if(c){goto l28;}goto l29;
l28:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,47);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,48);stuck();}s[3]=M(v1+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,49);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,50);stuck();}v1=M(v1-1);v2=M(K(19)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,51);stuck();}}r->x[0]=s[3];r->x[1]=v1;r->x[2]=K(22);CALL(r->f,3,52);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,53);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,54);stuck();}v1=M(v1-1);l30:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(14)+11),1,55);v1=s[5];goto l30;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(22);((u*)x)[1]=s[3];v2=x+1;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,56);stuck();}}r->x[0]=K(17);r->x[1]=v1;r->x[2]=v2;JUMP(r->f,3);
l29:;c=s[2]==K(23);if(c){goto l31;}goto l32;
l31:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,57);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,58);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(24)+11),1,59);v1=r->x[0];if(v1!=N){goto l33;}goto l34;
l33:;v1=v1;goto l35;
l34:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,60);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,61);stuck();}v1=M(v1-1);r->x[0]=K(25);r->x[1]=v1;CALL(M(K(26)+11),2,62);v1=r->x[0];v1=v1;goto l35;
l35:;{u y=K(27),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,63);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,64);stuck();}v1=M(v1-1);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,65);stuck();}}r->x[0]=K(28);r->x[1]=v1;r->x[2]=N;JUMP(r->f,3);
l32:;c=s[2]==K(29);if(c){goto l36;}goto l37;
l36:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,66);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,67);stuck();}v1=M(v1-1);c=v1==N||SYMBOL(v1);if(c){goto l38;}goto l39;
l38:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,68);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,69);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(22);CALL(M(K(30)+11),2,70);v1=r->x[0];if(v1!=N){goto l40;}goto l39;
l40:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,71);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,72);stuck();}v1=M(v1-1);v2=M(K(19)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,73);stuck();}}r->x[0]=N;r->x[1]=v1;r->x[2]=K(22);CALL(r->f,3,74);goto l41;
l39:;goto l41;
l41:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,75);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,76);stuck();}v1=M(v1-1);c=v1==N||SYMBOL(v1);if(c){goto l42;}goto l43;
l42:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,77);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,78);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(20);CALL(M(K(30)+11),2,79);v1=r->x[0];if(v1!=N){goto l44;}goto l43;
l44:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,80);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,81);stuck();}v1=M(v1-1);v2=M(K(19)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,82);stuck();}}r->x[0]=N;r->x[1]=v1;r->x[2]=K(20);CALL(r->f,3,83);goto l45;
l43:;goto l45;
l45:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,84);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,85);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(31)+11),1,86);s[5]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,87);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,88);stuck();}v1=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,89);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,90);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(32)+11),2,91);v1=r->x[0];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,92);stuck();}}r->x[0]=K(33);r->x[1]=s[5];r->x[2]=v1;JUMP(r->f,3);
l37:;c=s[2]==K(34);if(c){goto l46;}goto l47;
l46:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,93);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,94);stuck();}s[5]=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,95);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,96);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,97);stuck();}s[3]=M(v1-1);r->x[0]=s[0];CALL(M(K(35)+11),1,98);v1=r->x[0];r->x[0]=s[5];r->x[1]=s[3];r->x[2]=v1;CALL(M(K(36)+11),3,99);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,100);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,101);stuck();}s[5]=M(v1-1);r->x[0]=s[3];CALL(M(K(37)+11),1,102);v1=r->x[0];v2=M(K(19)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,103);stuck();}}r->x[0]=v1;r->x[1]=s[5];r->x[2]=K(38);CALL(r->f,3,104);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,105);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,106);stuck();}s[5]=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,107);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,108);stuck();}v1=M(v1-1);r->x[0]=K(38);r->x[1]=v1;CALL(M(K(0)+11),2,109);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,110);stuck();}v2=M(s[3]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(32)+11),2,111);v1=r->x[0];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,112);stuck();}}r->x[0]=K(39);r->x[1]=s[5];r->x[2]=v1;JUMP(r->f,3);
l47:;c=s[2]==K(40);if(c){goto l48;}goto l49;
l48:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,113);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,114);stuck();}s[5]=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,115);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,116);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,117);stuck();}s[3]=M(v1-1);r->x[0]=s[0];CALL(M(K(35)+11),1,118);v1=r->x[0];r->x[0]=s[5];r->x[1]=s[3];r->x[2]=v1;CALL(M(K(36)+11),3,119);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,120);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,121);stuck();}s[5]=M(v1-1);r->x[0]=s[3];CALL(M(K(37)+11),1,122);v1=r->x[0];v2=M(K(19)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,123);stuck();}}r->x[0]=v1;r->x[1]=s[5];r->x[2]=K(41);CALL(r->f,3,124);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,125);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,126);stuck();}s[5]=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,127);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,128);stuck();}v1=M(v1-1);r->x[0]=K(41);r->x[1]=v1;CALL(M(K(0)+11),2,129);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,130);stuck();}v2=M(s[3]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(32)+11),2,131);v1=r->x[0];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,132);stuck();}}r->x[0]=K(42);r->x[1]=s[5];r->x[2]=v1;JUMP(r->f,3);
l49:;c=s[2]==K(43);if(c){goto l50;}goto l51;
l50:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,133);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,134);stuck();}v1=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,135);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,136);stuck();}v2=M(v2+7);v3=M(K(19)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,137);stuck();}}r->x[0]=v2;r->x[1]=v1;r->x[2]=K(44);CALL(r->f,3,138);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,139);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,140);stuck();}v2=M(v2-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,141);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,142);stuck();}v1=M(v1+7);l52:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;s[5]=v2;r->x[0]=32;CALL(M(K(14)+11),1,143);v1=s[3];v2=s[5];goto l52;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(44);((u*)x)[1]=v1;v3=x+1;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,144);stuck();}}r->x[0]=K(17);r->x[1]=v2;r->x[2]=v3;JUMP(r->f,3);
l51:;c=s[2]==K(45);if(c){goto l53;}goto l54;
l53:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,145);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,146);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,147);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(9)+11),1,148);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,149);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,150);stuck();}s[5]=M(v1-1);r->x[0]=s[3];CALL(M(K(0)+11),1,151);v1=r->x[0];v2=M(K(19)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,152);stuck();}}r->x[0]=v1;r->x[1]=s[5];r->x[2]=K(46);CALL(r->f,3,153);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,154);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,155);stuck();}v1=M(v1-1);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,156);stuck();}}r->x[0]=K(47);r->x[1]=v1;r->x[2]=s[3];JUMP(r->f,3);
l54:;c=s[2]==K(48);if(c){goto l55;}goto l56;
l56:;c=s[2]==K(49);if(c){goto l55;}goto l57;
l57:;c=s[2]==K(50);if(c){goto l55;}goto l58;
l55:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,157);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,158);stuck();}s[3]=M(v1-1);c=s[2]==K(50);if(c){goto l59;}goto l60;
l59:;v1=M(K(19)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,159);stuck();}}r->x[0]=T;r->x[1]=s[3];r->x[2]=K(51);CALL(r->f,3,160);goto l61;
l60:;goto l61;
l61:;r->x[0]=s[3];CALL(M(K(52)+11),1,161);c=s[2]==K(50);if(c){goto l62;}goto l63;
l62:;v1=K(53);goto l64;
l63:;v1=K(54);goto l64;
l64:;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,162);stuck();}}r->x[0]=v1;r->x[1]=s[3];r->x[2]=N;CALL(r->f,3,163);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,164);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,165);stuck();}v1=M(v1+7);if(v1!=N){goto l65;}goto l66;
l65:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,166);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,167);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,168);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(55)+11),1,169);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v1!=N){goto l67;}goto l68;
l67:;c=s[2]==K(48);if(c){goto l69;}goto l70;
l69:;v1=K(56);goto l71;
l70:;v1=K(57);goto l71;
l71:;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,170);stuck();}}r->x[0]=v1;r->x[1]=s[3];r->x[2]=v2;JUMP(r->f,3);
l68:;c=s[2]==K(48);if(c){goto l72;}goto l73;
l72:;r->x[0]=K(58);r->x[1]=s[3];CALL(M(K(0)+11),2,171);v2=r->x[0];r->x[0]=K(59);r->x[1]=v2;CALL(M(K(0)+11),2,172);s[5]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,173);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,174);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,175);stuck();}v2=M(v2-1);r->x[0]=K(60);r->x[1]=s[3];r->x[2]=v2;CALL(M(K(0)+11),3,176);v2=r->x[0];r->x[0]=K(61);r->x[1]=s[5];r->x[2]=N;r->x[3]=v2;CALL(M(K(0)+11),4,177);v2=r->x[0];v2=v2;goto l74;
l73:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,178);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,179);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,180);stuck();}v2=M(v2-1);r->x[0]=K(60);r->x[1]=s[3];r->x[2]=v2;CALL(M(K(0)+11),3,181);v2=r->x[0];v2=v2;goto l74;
l74:;r->x[0]=N;r->x[1]=v2;CALL(M(K(0)+11),2,182);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;CALL(M(K(32)+11),2,183);v2=r->x[0];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,184);stuck();}}r->x[0]=K(62);r->x[1]=N;r->x[2]=v2;JUMP(r->f,3);
l66:;r->x[0]=N;r->n=1;RETURN;
l58:;c=s[2]==K(63);if(c){goto l75;}goto l76;
l75:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,185);stuck();}v2=M(s[0]+7);s[2]=v2;goto l77;
l78:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,186);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,187);stuck();}s[3]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,188);stuck();}s[5]=M(s[2]+7);r->x[0]=s[3];CALL(M(K(64)+11),1,189);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,190);stuck();}v2=M(s[3]-1);c=v2==K(65);if(c){goto l79;}goto l80;
l79:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,191);stuck();}v2=M(s[3]+7);s[3]=v2;goto l81;
l82:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,192);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,193);stuck();}s[4]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,194);stuck();}s[6]=M(s[3]+7);r->x[0]=s[4];CALL(M(K(52)+11),1,195);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,196);stuck();}}r->x[0]=K(54);r->x[1]=s[4];r->x[2]=N;CALL(r->f,3,197);s[3]=s[6];goto l81;
l81:;if(s[3]!=N){goto l83;}goto l84;
l84:;goto l85;
l83:;goto l82;
l85:;goto l86;
l80:;goto l86;
l86:;s[2]=s[5];goto l77;
l77:;if(s[2]!=N){goto l87;}goto l88;
l88:;goto l89;
l87:;goto l78;
l89:;r->x[0]=N;r->n=1;RETURN;
l76:;r->x[0]=s[0];CALL(M(K(66)+11),1,198);v2=r->x[0];v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l90;}goto l91;
l90:;r->x[0]=v2;r->x[1]=s[1];JUMP(M(K(4)+11),2);
l91:;r->x[0]=N;r->x[1]=s[0];CALL(M(K(0)+11),2,199);v2=r->x[0];r->x[0]=K(67);r->x[1]=v2;CALL(M(K(32)+11),2,200);v2=r->x[0];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(1)+11),2,201);stuck();}}r->x[0]=K(62);r->x[1]=N;r->x[2]=v2;JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(68)+11),2,202);stuck();}stuck();}
u f21466(run*r,u at){enum{base=21466};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=N;s[0]=t0;v1=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){s[1]=v1;CALL(M(K(0)+11),0,1);v1=s[1];}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(s[0]-1);{u a=v2;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[1]=v1;r->x[0]=a;CALL(M(K(3)+11),1,3);v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(s[0]+7);if(v2!=N){goto l4;}goto l3;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}(void)(M(s[0]-1));if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v2=M(s[0]+7);{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l5;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}v2=M(s[0]-1);c=(v2&15)==1&&v2!=N;if(c){goto l6;}goto l7;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v2=M(s[0]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,9);stuck();}v2=M(v2-1);c=v2==K(4);if(c){goto l8;}goto l7;
l8:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}v2=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,11);stuck();}s[3]=M(s[0]+7);l9:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(5)+11),1,12);v1=s[1];v2=s[2];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;s[4]=x+1;goto l10;
l7:;r->x[0]=v1;CALL(M(K(6)+11),1,13);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];r->n=2;RETURN;
l10:;{u t0=s[4],t1=s[3];v1=t0;v2=t1;}goto l5;
l5:;{u t0=v2,t1=v1;s[0]=t0;v1=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,14);stuck();}stuck();}
u f21481(run*r,u at){enum{base=21481};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(2)+11),1,3);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[3]=M(s[0]-1);r->x[0]=s[3];CALL(M(K(3)+11),1,5);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(0)+11),2,6);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(v1-1);r->x[0]=K(5);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,9);s[0]=r->x[0];c=(s[3]&15)==1&&s[3]!=N;if(c){goto l1;}goto l2;
l1:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(v1-1);v1=v1;goto l3;
l2:;v1=s[3];goto l3;
l3:;r->x[0]=K(6);r->x[1]=v1;CALL(M(K(0)+11),2,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];CALL(M(K(7)+11),2,13);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,14);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;CALL(M(K(7)+11),3,15);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(0)+11),2,16);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(0)+11),3,17);s[4]=r->x[0];r->x[0]=K(4);r->x[1]=s[3];CALL(M(K(0)+11),2,18);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[4];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,19);stuck();}stuck();}
u f21501(run*r,u at){enum{base=21501};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);r->x[1]=s[0];CALL(M(K(1)+11),2,1);s[3]=r->x[0];r->x[0]=K(0);r->x[1]=s[1];CALL(M(K(1)+11),2,2);v1=r->x[0];r->x[0]=K(2);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(1)+11),3,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;r->x[2]=s[2];CALL(M(K(1)+11),3,4);s[2]=r->x[0];r->x[0]=K(0);r->x[1]=s[0];CALL(M(K(1)+11),2,5);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f21508(run*r,u at){enum{base=21508};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v3=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;CALL(M(K(2)+11),3,7);v2=r->x[0];r->x[0]=K(3);r->x[1]=v2;CALL(M(K(0)+11),2,8);v2=r->x[0];r->x[0]=s[0];r->x[1]=K(4);r->x[2]=v2;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f21518(run*r,u at){enum{base=21518};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v3=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;CALL(M(K(2)+11),3,7);v2=r->x[0];r->x[0]=K(3);r->x[1]=v2;CALL(M(K(0)+11),2,8);v2=r->x[0];r->x[0]=s[0];r->x[1]=K(4);r->x[2]=v2;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f21528(run*r,u at){enum{base=21528};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=K(2);r->x[1]=v1;CALL(M(K(0)+11),2,3);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(3);r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f21533(run*r,u at){enum{base=21533};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v3=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;CALL(M(K(2)+11),3,8);v3=r->x[0];r->x[0]=K(3);r->x[1]=v3;CALL(M(K(0)+11),2,9);v3=r->x[0];r->x[0]=s[0];r->x[1]=K(4);r->x[2]=v3;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,10);stuck();}stuck();}
u f21544(run*r,u at){enum{base=21544};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(s[0]+7);v3=M(K(2)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(1)+11),2,3);stuck();}}r->x[0]=v2;r->x[1]=v1;r->x[2]=K(4);CALL(r->f,3,4);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(s[0]+7);r->x[0]=K(5);r->x[1]=v2;CALL(M(K(0)+11),2,7);v2=r->x[0];r->x[0]=s[1];r->x[1]=K(4);r->x[2]=v2;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f21553(run*r,u at){enum{base=21553};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(s[0]+7);v3=M(K(2)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(1)+11),2,3);stuck();}}r->x[0]=v2;r->x[1]=v1;r->x[2]=K(4);CALL(r->f,3,4);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(s[0]+7);r->x[0]=K(5);r->x[1]=v2;CALL(M(K(0)+11),2,7);v2=r->x[0];r->x[0]=s[1];r->x[1]=K(4);r->x[2]=v2;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f21562(run*r,u at){enum{base=21562};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,4);s[1]=r->x[0];r->x[0]=K(3);r->x[1]=K(4);CALL(M(K(0)+11),2,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,6);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;r->x[2]=T;CALL(M(K(0)+11),3,7);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(0)+11),2,8);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[0]+7);if(v1!=N){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[0]-1);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,11);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(0)+11),2,12);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v1=M(s[0]-1);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,14);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v2=M(v2-1);r->x[0]=K(9);r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,17);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[2];r->x[2]=N;r->x[3]=v1;CALL(M(K(0)+11),4,18);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,19);v1=r->x[0];s[2]=v1;goto l3;
l2:;s[2]=N;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}v1=M(s[0]-1);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,21);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,22);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(11)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,23);stuck();}stuck();}
u f21586(run*r,u at){enum{base=21586};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,4);s[1]=r->x[0];r->x[0]=K(3);r->x[1]=K(4);CALL(M(K(0)+11),2,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,6);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;r->x[2]=T;CALL(M(K(0)+11),3,7);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,9);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v2=M(v2-1);r->x[0]=K(7);r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,12);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v1=M(s[0]-1);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,14);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,15);stuck();}stuck();}
u f21602(run*r,u at){enum{base=21602};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=K(2);r->x[1]=v1;CALL(M(K(0)+11),2,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,3);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]-1);r->x[0]=K(2);r->x[1]=v1;CALL(M(K(0)+11),2,5);v1=r->x[0];r->x[0]=K(4);r->x[1]=K(5);r->x[2]=v1;CALL(M(K(0)+11),3,6);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,7);v1=r->x[0];r->x[0]=K(7);r->x[1]=K(8);r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f21611(run*r,u at){enum{base=21611};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];s[1]=s[0];goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[2]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(v1-1);c=v2==K(3);if(c){goto l3;}goto l4;
l3:;v2=M(K(4)+11);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,6);goto l5;
l4:;goto l5;
l5:;s[1]=s[2];goto l1;
l1:;if(s[1]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;r->x[0]=K(6);CALL(M(K(1)+11),1,7);s[1]=r->x[0];v2=K(7);r->x[0]=v2;r->x[1]=s[0];CALL(M(K(8)+11),2,8);s[0]=r->x[0];r->x[0]=N;CALL(M(K(1)+11),1,9);v2=r->x[0];r->x[0]=s[1];r->x[1]=s[0];r->x[2]=v2;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f21622(run*r,u at){enum{base=21622};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f21625(run*r,u at){enum{base=21625};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f21627(run*r,u at){enum{base=21627};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f21629(run*r,u at){enum{base=21629};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v2=v2;goto l2;}if(r->n==3){v2=v2;goto l3;}goto bad;
l1:;v2=T;goto l2;
l2:;v2=v2;goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l4:;r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);RETURN;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f21632(run*r,u at){enum{base=21632};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f21634(run*r,u at){enum{base=21634};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f21636(run*r,u at){enum{base=21636};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];c=v1==v2;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f21638(run*r,u at){enum{base=21638};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f21640(run*r,u at){enum{base=21640};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)0ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f21642(run*r,u at){enum{base=21642};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[1];if(r->n==0){goto l1;}if(r->n==1){goto l2;}if(r->n==2){v1=v1;goto l3;}goto bad;
l1:;goto l2;
l2:;v1=N;goto l3;
l3:;l4:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=r->fp;r->x[0]=v2;r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f21645(run*r,u at){enum{base=21645};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v1=M(v1+33);if(v1!=N){goto l1;}goto l2;
l1:;v1=v1;goto l3;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l3;
l3:;r->x[0]=v1;r->x[1]=K(2);r->x[2]=v2;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f21648(run*r,u at){enum{base=21648};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=T;r->x[1]=K(0);r->x[2]=v1;CALL(M(K(1)+11),3,1);CALL(M(K(2)+11),0,2);v1=r->x[0];r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f21652(run*r,u at){enum{base=21652};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)24ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f21654(run*r,u at){enum{base=21654};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f21658(run*r,u at){enum{base=21658};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;v1=r->x[0];s[5]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[6]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[7]=x+7;s[0]=BLOCK(3);s[1]=s[7];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;l2:x=M(K(3)+43);if(!x){s[8]=v1;r->x[0]=K(3);CALL(M(K(5)+11),1,4);v1=s[8];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l3:x=M(K(6)+43);if(!x){r->x[0]=K(6);CALL(M(K(5)+11),1,5);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=K(7);}l4:x=M(K(8)+43);if(!x){r->x[0]=K(8);CALL(M(K(5)+11),1,6);goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=K(9);}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,7);}r->x[0]=s[6];r->x[1]=N;r->x[2]=s[6];CALL(M(K(11)+11),3,8);s[8]=r->x[0];c=s[8]==s[6];if(c){goto l6;}goto l7;
l6:;UNBIND;UNBIND;UNBIND;CLOSE;r->f=s[7];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(13)+11),2,9);stuck();}}CALL(r->f,0,10);r->x[0]=N;r->n=1;RETURN;
l7:;goto l8;
l8:;r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(13)+11),2,11);stuck();}}r->x[0]=s[8];CALL(r->f,1,12);goto l5;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,13);stuck();}stuck();}
u f21672(run*r,u at){enum{base=21672};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f21674(run*r,u at){enum{base=21674};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=(u)4ull;CALL(M(K(3)+11),2,3);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}s[0]=x;s[2]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,5);}{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,6);stuck();}}v1=x;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(6)+11),2,7);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}v1=x;s[2]=v1;goto l1;
l1:;{u a=s[2],b=s[0];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;{u a=(u)16ull,b=s[1];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,10);x=r->x[0];}}v1=x;{u a=(u)35184372088832ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,12);stuck();}stuck();}
u f21687(run*r,u at){enum{base=21687};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[0]=x;{u a=v1,b=(u)35184372088832ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(3)+11),2,3);v1=r->x[0];{u a=s[0],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f21693(run*r,u at){enum{base=21693};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[1]=x;{u a=v1,b=(u)35184372088832ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(3)+11),2,3);v1=r->x[0];{u a=s[0],b=K(4);if(!(!((a|b)&1)&&(x=a&b,1))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);v1=s[2];x=r->x[0];}}v2=x;{u a=v2,b=s[1],d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[0]=v2;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(6)+11),3,5);v2=s[0];x=r->x[0];}}r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f21700(run*r,u at){enum{base=21700};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(0)+11),2,1);v1=r->x[0];{u a=(u)22ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}s[1]=x;r->x[0]=s[0];r->x[1]=(u)4ull;CALL(M(K(2)+11),2,3);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(0)+11),2,5);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,7);stuck();}stuck();}
u f21708(run*r,u at){enum{base=21708};u v1,v2,v3;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[11]=r->x[0];r->x[0]=s[11];CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(3)+11),1,4);s[12]=r->x[0];r->x[0]=s[11];CALL(M(K(1)+11),1,5);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=s[9];r->x[1]=v1;CALL(M(K(4)+11),2,7);v1=r->x[0];v2=M(K(5)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}}r->x[0]=v1;r->x[1]=s[12];CALL(r->f,2,9);{u t0=s[11],t1=(u)2ull;s[11]=t0;s[9]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,10);}c=(s[11]&15)==1&&s[11]!=N;if(c){goto l2;}goto l3;
l3:;goto l4;
l2:;goto l5;
l5:;if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(7)+11),2,11);stuck();}v1=M(s[11]-1);{u a=(u)16ull,b=s[9];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[13]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,12);v1=s[13];x=r->x[0];}}v2=x;{u a=s[12],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[13]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,13);v1=s[13];x=r->x[0];}}v2=x;v3=M(K(5)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,14);stuck();}}r->x[0]=v1;r->x[1]=v2;CALL(r->f,2,15);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(7)+11),2,16);stuck();}v2=M(s[11]+7);{u a=s[9],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[13]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,17);v2=s[13];x=r->x[0];}}v1=x;{u t0=v2,t1=v1;s[11]=t0;s[9]=t1;}goto l1;
l4:;goto l6;
l6:;{u a=s[12],b=s[10];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,18);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,19);stuck();}stuck();}
u f21728(run*r,u at){enum{base=21728};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)35184372088866ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f21730(run*r,u at){enum{base=21730};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[2];CALL(M(K(0)+11),1,1);s[3]=r->x[0];{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(2)+11),2,3);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(3)+11),1,5);s[4]=r->x[0];{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(2)+11),2,7);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(4)+11),2,9);v1=r->x[0];v2=M(K(5)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,10);stuck();}}r->x[0]=v1;r->x[1]=s[4];CALL(r->f,2,11);{u a=s[4],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,12);x=r->x[0];}}v1=x;{u a=(u)4ull,b=s[1];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,13);v1=s[0];x=r->x[0];}}v2=x;v3=M(K(5)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,14);stuck();}}r->x[0]=v2;r->x[1]=v1;CALL(r->f,2,15);s[0]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(9)+11),0,16);}{u a=s[4],b=(u)32ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,17);x=r->x[0];}}s[1]=x;r->x[0]=s[0];r->x[1]=(u)16ull;CALL(M(K(10)+11),2,18);v2=r->x[0];{u a=(u)16ull,b=v2;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,19);x=r->x[0];}}v2=x;{u a=s[1],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,20);x=r->x[0];}}s[1]=x;r->x[0]=s[1];CALL(M(K(11)+11),1,21);s[5]=r->x[0];r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(12)+11),2,22);s[6]=r->x[0];r->x[0]=s[0];r->x[1]=(u)16ull;CALL(M(K(13)+11),2,23);v2=r->x[0];{u a=(u)16ull,b=v2;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,24);x=r->x[0];}}v2=x;r->x[0]=s[6];r->x[1]=v2;CALL(M(K(14)+11),2,25);v2=r->x[0];{u a=s[5],b=v2;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,26);x=r->x[0];}}v2=x;v1=M(K(5)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,27);stuck();}}r->x[0]=v2;r->x[1]=s[1];CALL(r->f,2,28);{u a=s[0],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,29);x=r->x[0];}}v2=x;s[0]=v2;goto l1;
l1:;{u a=s[0],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,30);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;{u a=s[4],b=(u)10ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,31);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,32);stuck();}stuck();}
u f21763(run*r,u at){enum{base=21763};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];{u t0=v1,t1=N,t2=N;s[1]=t0;s[2]=t1;s[3]=t2;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;goto l4;
l3:;goto l5;
l4:;r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(2)+11),2,3);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;l6:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(5)+11),1,6);v1=s[4];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[5]=x+1;if(s[2]!=N){goto l7;}goto l8;
l7:;if((s[2]&15)!=1||s[2]==N){r->x[0]=s[2];r->x[1]=K(6);CALL(M(K(7)+11),2,7);stuck();}STORE(s[5],s[2]+7);(void)(s[2]);s[4]=s[3];goto l9;
l8:;s[4]=s[5];goto l9;
l9:;{u a=(u)0ull,b=s[0];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(2)+11),2,9);v1=r->x[0];{u t0=v1,t1=s[5],t2=s[4];s[1]=t0;s[2]=t1;s[3]=t2;}goto l1;
l5:;r->x[0]=s[3];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f21774(run*r,u at){enum{base=21774};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[1]=x+1;v1=M(s[1]-1);if(v1!=N){goto l2;}goto l3;
l3:;JUMP(M(K(1)+11),0);
l2:;v1=M(s[1]-1);c=v1==T;if(c){goto l4;}goto l5;
l5:;v1=M(s[1]-1);c=v1==N||SYMBOL(v1);if(c){goto l6;}goto l7;
l7:;v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l8;
l6:;v1=N;goto l8;
l8:;v1=v1;goto l9;
l4:;v1=N;goto l9;
l9:;if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=v1;r->n=1;RETURN;
l11:;v1=M(s[1]-1);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(5)+11),2,4);v1=r->x[0];if(v1!=N){goto l12;}goto l13;
l12:;r->x[0]=v1;r->n=1;RETURN;
l13:;l14:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,5);goto l14;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[0]=x+7;s[2]=M(s[1]-1);r->x[0]=s[2];r->x[1]=K(7);CALL(M(K(8)+11),2,6);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;v1=M(s[1]-1);r->x[0]=v1;JUMP(M(K(9)+11),1);
l16:;r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(8)+11),2,7);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;r->x[0]=(u)4ull;CALL(M(K(11)+11),1,8);s[3]=r->x[0];{u a=s[3],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,9);x=r->x[0];}}s[4]=x;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,10);stuck();}}r->x[0]=s[4];CALL(r->f,1,11);s[3]=s[3];goto l19;
l19:;if(r->sp<BLOCK(1)){CALL(M(K(15)+11),0,12);}v1=M(s[1]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(14)+11),2,13);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(17)+11),1,14);v1=r->x[0];v2=M(K(18)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,15);stuck();}}r->x[0]=v1;r->x[1]=s[3];CALL(r->f,2,16);v1=M(s[1]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(14)+11),2,17);stuck();}s[5]=M(v1+7);c=(s[5]&15)==1&&s[5]!=N;if(c){goto l20;}goto l21;
l20:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,18);stuck();}}v1=x;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(5)+11),2,19);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l22:;r->x[0]=(u)4ull;CALL(M(K(11)+11),1,20);s[6]=r->x[0];{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,21);stuck();}}v1=x;{u a=s[6],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,22);v1=s[7];x=r->x[0];}}v2=x;v3=M(K(19)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,23);stuck();}}r->x[0]=v2;r->x[1]=s[5];r->x[2]=v1;CALL(r->f,3,24);{u a=s[3],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,25);x=r->x[0];}}v2=x;{u a=s[6],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[7]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,26);v2=s[7];x=r->x[0];}}v1=x;v3=M(K(18)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,27);stuck();}}r->x[0]=v1;r->x[1]=v2;CALL(r->f,2,28);STORE(s[5],s[1]-1);goto l23;
l21:;{u a=s[3],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,29);x=r->x[0];}}s[3]=x;r->x[0]=s[5];CALL(M(K(17)+11),1,30);v1=r->x[0];v2=M(K(18)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,31);stuck();}}r->x[0]=v1;r->x[1]=s[3];CALL(r->f,2,32);goto l24;
l23:;s[3]=s[6];goto l19;
l24:;r->x[0]=s[4];r->n=1;RETURN;
l18:;r->x[0]=s[2];r->x[1]=K(20);CALL(M(K(8)+11),2,33);v1=r->x[0];if(v1!=N){goto l25;}goto l26;
l25:;v1=M(s[1]-1);{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,34);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(5)+11),2,35);v1=r->x[0];if(v1!=N){goto l27;}goto l28;
l27:;r->x[0]=v1;r->n=1;RETURN;
l28:;s[6]=M(s[1]-1);{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,36);stuck();}}s[4]=x;v1=K(22);v2=M(s[1]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(23)+11),2,37);v1=r->x[0];if(v1!=N){goto l29;}goto l30;
l29:;v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(24)+11),1,38);s[3]=r->x[0];v1=M(K(25)+11);v2=M(s[1]-1);r->x[0]=K(16);r->x[1]=v1;r->x[2]=v2;CALL(M(K(26)+11),3,39);v1=r->x[0];r->x[0]=(u)14ull;r->x[1]=s[3];r->x[2]=v1;CALL(M(K(27)+11),3,40);v1=r->x[0];v2=v1;goto l31;
l30:;v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(24)+11),1,41);s[3]=r->x[0];s[5]=M(s[1]-1);r->x[0]=s[5];CALL(M(K(24)+11),1,42);s[7]=r->x[0];{u t0=(u)0ull,t1=N,t2=N;s[8]=t0;s[9]=t1;s[10]=t2;}goto l32;
l32:;if(r->sp<BLOCK(1)){CALL(M(K(15)+11),0,43);}{u a=s[8],b=s[7];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(28)+11),2,44);x=r->x[0];}}c=x!=N;if(c){goto l33;}goto l34;
l34:;goto l35;
l33:;goto l36;
l36:;{u a=s[5],b=s[8];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,45);x=r->x[0];}}s[11]=x;{u t0=(u)0ull,t1=N,t2=N;s[12]=t0;s[13]=t1;s[14]=t2;}goto l37;
l37:;if(r->sp<BLOCK(1)){CALL(M(K(15)+11),0,46);}{u a=s[12],b=(u)8ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(28)+11),2,47);x=r->x[0];}}c=x!=N;if(c){goto l38;}goto l39;
l39:;goto l40;
l38:;goto l41;
l41:;{u a=(u)16ull,b=s[12];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,48);x=r->x[0];}}v1=x;r->x[0]=(u)16ull;r->x[1]=v1;CALL(M(K(31)+11),2,49);s[15]=r->x[0];r->x[0]=s[11];CALL(M(K(25)+11),1,50);v1=r->x[0];r->x[0]=s[15];r->x[1]=v1;CALL(M(K(32)+11),2,51);v1=r->x[0];l42:x=r->room+16;if(x>BLOCK(2)){s[15]=v1;r->x[0]=32;CALL(M(K(0)+11),1,52);v1=s[15];goto l42;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;if(s[13]!=N){goto l43;}goto l44;
l43:;if((s[13]&15)!=1||s[13]==N){r->x[0]=s[13];r->x[1]=K(10);CALL(M(K(14)+11),2,53);stuck();}STORE(v2,s[13]+7);(void)(s[13]);v1=s[14];goto l45;
l44:;v1=v2;goto l45;
l45:;{u a=s[12],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[16]=v2;s[15]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,54);v2=s[16];v1=s[15];x=r->x[0];}}v3=x;{u t0=v3,t1=v2,t2=v1;s[12]=t0;s[13]=t1;s[14]=t2;}goto l37;
l40:;goto l46;
l46:;r->x[0]=s[14];CALL(M(K(33)+11),1,55);v1=r->x[0];if(v1!=N){goto l47;}goto l48;
l47:;if(s[9]!=N){goto l49;}goto l50;
l49:;if((s[9]&15)!=1||s[9]==N){r->x[0]=s[9];r->x[1]=K(10);CALL(M(K(14)+11),2,56);stuck();}STORE(v1,s[9]+7);(void)(s[9]);s[15]=s[10];goto l51;
l50:;s[15]=v1;goto l51;
l51:;r->x[0]=v1;CALL(M(K(34)+11),1,57);v1=r->x[0];{u t0=v1,t1=s[15];v1=t0;v2=t1;}goto l52;
l48:;{u t0=s[9],t1=s[10];v1=t0;v2=t1;}goto l52;
l52:;{u a=s[8],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[15]=v1;s[9]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,58);v1=s[15];v2=s[9];x=r->x[0];}}v3=x;{u t0=v3,t1=v1,t2=v2;s[8]=t0;s[9]=t1;s[10]=t2;}goto l32;
l35:;goto l53;
l53:;r->x[0]=(u)16ull;r->x[1]=s[3];r->x[2]=s[10];CALL(M(K(27)+11),3,59);v2=r->x[0];v2=v2;goto l31;
l31:;v1=M(K(19)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,60);stuck();}}r->x[0]=v2;r->x[1]=s[6];r->x[2]=s[4];JUMP(r->f,3);
l26:;r->x[0]=s[2];r->x[1]=K(35);CALL(M(K(8)+11),2,61);v2=r->x[0];if(v2!=N){goto l54;}goto l55;
l54:;v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(36)+11),1,62);v2=r->x[0];r->x[0]=v2;r->x[1]=(u)64ull;CALL(M(K(37)+11),2,63);s[6]=r->x[0];v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(38)+11),1,64);s[4]=r->x[0];r->x[0]=s[6];CALL(M(K(24)+11),1,65);v2=r->x[0];{u a=s[4],b=v2;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,66);x=r->x[0];}}s[4]=x;{u t0=s[6],t1=N,t2=N;s[6]=t0;s[9]=t1;s[10]=t2;}goto l56;
l56:;if(r->sp<BLOCK(1)){CALL(M(K(15)+11),0,67);}c=(s[6]&15)==1&&s[6]!=N;if(c){goto l57;}goto l58;
l58:;goto l59;
l57:;goto l60;
l60:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(16);CALL(M(K(14)+11),2,68);stuck();}s[5]=M(s[6]-1);{u t0=(u)0ull,t1=N,t2=N;s[3]=t0;s[7]=t1;s[15]=t2;}goto l61;
l61:;if(r->sp<BLOCK(1)){CALL(M(K(15)+11),0,69);}{u a=s[3],b=(u)8ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(28)+11),2,70);x=r->x[0];}}c=x!=N;if(c){goto l62;}goto l63;
l63:;goto l64;
l62:;goto l65;
l65:;{u a=(u)16ull,b=s[3];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,71);x=r->x[0];}}v2=x;r->x[0]=(u)16ull;r->x[1]=v2;CALL(M(K(31)+11),2,72);v2=r->x[0];r->x[0]=v2;r->x[1]=s[5];CALL(M(K(32)+11),2,73);v2=r->x[0];l66:x=r->room+16;if(x>BLOCK(2)){s[8]=v2;r->x[0]=32;CALL(M(K(0)+11),1,74);v2=s[8];goto l66;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;if(s[7]!=N){goto l67;}goto l68;
l67:;if((s[7]&15)!=1||s[7]==N){r->x[0]=s[7];r->x[1]=K(10);CALL(M(K(14)+11),2,75);stuck();}STORE(v1,s[7]+7);(void)(s[7]);v2=s[15];goto l69;
l68:;v2=v1;goto l69;
l69:;{u a=s[3],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[11]=v1;s[8]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,76);v1=s[11];v2=s[8];x=r->x[0];}}v3=x;{u t0=v3,t1=v1,t2=v2;s[3]=t0;s[7]=t1;s[15]=t2;}goto l61;
l64:;goto l70;
l70:;r->x[0]=s[15];CALL(M(K(33)+11),1,77);v2=r->x[0];if(v2!=N){goto l71;}goto l72;
l71:;if(s[9]!=N){goto l73;}goto l74;
l73:;if((s[9]&15)!=1||s[9]==N){r->x[0]=s[9];r->x[1]=K(10);CALL(M(K(14)+11),2,78);stuck();}STORE(v2,s[9]+7);(void)(s[9]);s[8]=s[10];goto l75;
l74:;s[8]=v2;goto l75;
l75:;r->x[0]=v2;CALL(M(K(34)+11),1,79);v2=r->x[0];{u t0=v2,t1=s[8];v2=t0;v1=t1;}goto l76;
l72:;{u t0=s[9],t1=s[10];v2=t0;v1=t1;}goto l76;
l76:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(16);CALL(M(K(14)+11),2,80);stuck();}v3=M(s[6]+7);{u t0=v3,t1=v2,t2=v1;s[6]=t0;s[9]=t1;s[10]=t2;}goto l56;
l59:;goto l77;
l77:;r->x[0]=(u)4ull;r->x[1]=s[4];r->x[2]=s[10];CALL(M(K(27)+11),3,81);v1=r->x[0];r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,82);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l55:;r->x[0]=s[2];r->x[1]=K(39);CALL(M(K(8)+11),2,83);v1=r->x[0];if(v1!=N){goto l78;}goto l79;
l78:;v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(40)+11),1,84);v1=r->x[0];s[4]=(r->n>1?r->x[1]:N);r->x[0]=v1;r->x[1]=(u)64ull;CALL(M(K(41)+11),2,85);v1=r->x[0];{u a=v1,b=s[4];if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(42)+11),2,86);x=r->x[0];}}v1=x;r->x[0]=(u)8ull;r->x[1]=(u)10ull;r->x[2]=v1;CALL(M(K(43)+11),3,87);v1=r->x[0];r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,88);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l79:;r->x[0]=s[2];r->x[1]=K(44);CALL(M(K(8)+11),2,89);v1=r->x[0];if(v1!=N){goto l80;}goto l81;
l80:;v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(45)+11),1,90);v1=r->x[0];r->x[0]=v1;CALL(M(K(17)+11),1,91);s[4]=r->x[0];v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(46)+11),1,92);v1=r->x[0];r->x[0]=v1;CALL(M(K(17)+11),1,93);v1=r->x[0];r->x[0]=(u)6ull;r->x[1]=(u)10ull;r->x[2]=s[4];r->x[3]=v1;CALL(M(K(43)+11),4,94);v1=r->x[0];r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,95);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l81:;r->x[0]=s[2];r->x[1]=K(47);CALL(M(K(8)+11),2,96);v1=r->x[0];if(v1!=N){goto l82;}goto l83;
l82:;v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(24)+11),1,97);s[4]=r->x[0];s[10]=M(s[1]-1);r->x[0]=s[10];CALL(M(K(24)+11),1,98);s[6]=r->x[0];{u t0=(u)0ull,t1=N,t2=N;s[8]=t0;s[9]=t1;s[15]=t2;}goto l84;
l84:;if(r->sp<BLOCK(1)){CALL(M(K(15)+11),0,99);}{u a=s[8],b=s[6];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(28)+11),2,100);x=r->x[0];}}c=x!=N;if(c){goto l85;}goto l86;
l86:;goto l87;
l85:;goto l88;
l88:;{u a=s[10],b=s[8];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,101);x=r->x[0];}}s[5]=x;{u t0=(u)0ull,t1=N,t2=N;s[11]=t0;s[3]=t1;s[7]=t2;}goto l89;
l89:;if(r->sp<BLOCK(1)){CALL(M(K(15)+11),0,102);}{u a=s[11],b=(u)8ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(28)+11),2,103);x=r->x[0];}}c=x!=N;if(c){goto l90;}goto l91;
l91:;goto l92;
l90:;goto l93;
l93:;{u a=(u)16ull,b=s[11];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,104);x=r->x[0];}}v1=x;r->x[0]=(u)16ull;r->x[1]=v1;CALL(M(K(31)+11),2,105);v1=r->x[0];r->x[0]=v1;r->x[1]=s[5];CALL(M(K(32)+11),2,106);v1=r->x[0];l94:x=r->room+16;if(x>BLOCK(2)){s[14]=v1;r->x[0]=32;CALL(M(K(0)+11),1,107);v1=s[14];goto l94;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;if(s[3]!=N){goto l95;}goto l96;
l95:;if((s[3]&15)!=1||s[3]==N){r->x[0]=s[3];r->x[1]=K(10);CALL(M(K(14)+11),2,108);stuck();}STORE(v2,s[3]+7);(void)(s[3]);v1=s[7];goto l97;
l96:;v1=v2;goto l97;
l97:;{u a=s[11],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[16]=v2;s[14]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,109);v2=s[16];v1=s[14];x=r->x[0];}}v3=x;{u t0=v3,t1=v2,t2=v1;s[11]=t0;s[3]=t1;s[7]=t2;}goto l89;
l92:;goto l98;
l98:;r->x[0]=s[7];CALL(M(K(33)+11),1,110);v1=r->x[0];if(v1!=N){goto l99;}goto l100;
l99:;if(s[9]!=N){goto l101;}goto l102;
l101:;if((s[9]&15)!=1||s[9]==N){r->x[0]=s[9];r->x[1]=K(10);CALL(M(K(14)+11),2,111);stuck();}STORE(v1,s[9]+7);(void)(s[9]);s[14]=s[15];goto l103;
l102:;s[14]=v1;goto l103;
l103:;r->x[0]=v1;CALL(M(K(34)+11),1,112);v1=r->x[0];{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l104;
l100:;{u t0=s[9],t1=s[15];v1=t0;v2=t1;}goto l104;
l104:;{u a=s[8],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[14]=v1;s[9]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,113);v1=s[14];v2=s[9];x=r->x[0];}}v3=x;{u t0=v3,t1=v1,t2=v2;s[8]=t0;s[9]=t1;s[15]=t2;}goto l84;
l87:;goto l105;
l105:;r->x[0]=(u)24ull;r->x[1]=s[4];r->x[2]=s[15];CALL(M(K(27)+11),3,114);v2=r->x[0];r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,115);stuck();}}r->x[0]=v2;JUMP(r->f,1);
l83:;r->x[0]=s[2];r->x[1]=K(48);CALL(M(K(8)+11),2,116);v2=r->x[0];if(v2!=N){goto l106;}goto l107;
l106:;v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(24)+11),1,117);v2=r->x[0];{u a=(u)4ull,b=v2;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,118);x=r->x[0];}}v2=x;r->x[0]=v2;CALL(M(K(11)+11),1,119);s[9]=r->x[0];{u a=s[9],b=(u)10ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,120);x=r->x[0];}}v2=x;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,121);stuck();}}r->x[0]=v2;CALL(r->f,1,122);v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(24)+11),1,123);v2=r->x[0];{u a=(u)4ull,b=v2;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,124);x=r->x[0];}}v2=x;r->x[0]=(u)12ull;r->x[1]=v2;CALL(M(K(49)+11),2,125);v2=r->x[0];v1=M(K(18)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,126);stuck();}}r->x[0]=v2;r->x[1]=s[9];CALL(r->f,2,127);{u a=s[9],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,128);x=r->x[0];}}s[6]=x;v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(24)+11),1,129);v2=r->x[0];{u a=(u)4ull,b=v2;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,130);x=r->x[0];}}v2=x;v1=M(K(18)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,131);stuck();}}r->x[0]=v2;r->x[1]=s[6];CALL(r->f,2,132);v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(24)+11),1,133);s[6]=r->x[0];s[4]=(u)0ull;goto l108;
l109:;if(r->sp<BLOCK(1)){CALL(M(K(15)+11),0,134);}{u a=s[9],b=(u)32ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,135);x=r->x[0];}}v2=x;{u a=(u)16ull,b=s[4];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[10]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,136);v2=s[10];x=r->x[0];}}v1=x;{u a=v2,b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,137);x=r->x[0];}}s[10]=x;v2=M(s[1]-1);{u a=v2,b=s[4];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,138);x=r->x[0];}}v2=x;r->x[0]=v2;CALL(M(K(17)+11),1,139);v2=r->x[0];v1=M(K(18)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,140);stuck();}}r->x[0]=v2;r->x[1]=s[10];CALL(r->f,2,141);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,142);x=r->x[0];}}v2=x;s[4]=v2;goto l108;
l108:;{u a=s[4],b=s[6];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(28)+11),2,143);x=r->x[0];}}c=x!=N;if(c){goto l110;}goto l111;
l111:;goto l112;
l110:;goto l109;
l112:;{u a=s[9],b=(u)10ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,144);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
l107:;r->x[0]=s[2];r->x[1]=K(50);CALL(M(K(8)+11),2,145);v2=r->x[0];if(v2!=N){goto l113;}goto l114;
l113:;v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(51)+11),1,146);v2=r->x[0];r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,147);stuck();}}r->x[0]=v2;JUMP(r->f,1);
l114:;r->x[0]=s[2];r->x[1]=K(52);CALL(M(K(8)+11),2,148);v2=r->x[0];if(v2!=N){goto l115;}goto l116;
l115:;r->x[0]=(u)16ull;CALL(M(K(11)+11),1,149);s[2]=r->x[0];{u a=s[2],b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,150);x=r->x[0];}}v2=x;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,151);stuck();}}r->x[0]=v2;CALL(r->f,1,152);r->x[0]=(u)36ull;r->x[1]=(u)16ull;CALL(M(K(49)+11),2,153);v2=r->x[0];v1=M(K(18)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,154);stuck();}}r->x[0]=v2;r->x[1]=s[2];CALL(r->f,2,155);v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(53)+11),1,156);v2=r->x[0];c=v2==K(54);if(c){goto l117;}goto l118;
l117:;v2=M(s[1]-1);s[0]=v2;goto l119;
l118:;r->x[0]=K(54);CALL(M(K(55)+11),1,157);v2=r->x[0];s[0]=v2;goto l119;
l119:;v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(53)+11),1,158);s[4]=r->x[0];v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(56)+11),1,159);s[9]=r->x[0];v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(57)+11),1,160);s[6]=r->x[0];v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(58)+11),1,161);v2=r->x[0];r->x[0]=s[0];r->x[1]=s[4];r->x[2]=s[9];r->x[3]=s[6];r->x[4]=v2;r->x[5]=N;r->x[6]=N;CALL(M(K(16)+11),7,162);v2=r->x[0];{u t0=v2,t1=(u)2ull;s[0]=t0;s[4]=t1;}goto l120;
l120:;if(r->sp<BLOCK(1)){CALL(M(K(15)+11),0,163);}c=(s[0]&15)==1&&s[0]!=N;if(c){goto l121;}goto l122;
l122:;goto l123;
l121:;goto l124;
l124:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(16);CALL(M(K(14)+11),2,164);stuck();}v2=M(s[0]-1);{u a=(u)16ull,b=s[4];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[9]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,165);v2=s[9];x=r->x[0];}}v1=x;{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[9]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,166);v2=s[9];x=r->x[0];}}s[6]=x;r->x[0]=v2;CALL(M(K(17)+11),1,167);v2=r->x[0];v1=M(K(18)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,168);stuck();}}r->x[0]=v2;r->x[1]=s[6];CALL(r->f,2,169);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(16);CALL(M(K(14)+11),2,170);stuck();}v2=M(s[0]+7);{u a=s[4],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,171);v2=s[0];x=r->x[0];}}v1=x;{u t0=v2,t1=v1;s[0]=t0;s[4]=t1;}goto l120;
l123:;goto l125;
l125:;{u a=s[2],b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,172);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
l116:;s[0]=M(s[1]-1);v2=M(s[1]-1);r->x[0]=v2;CALL(M(K(59)+11),1,173);v2=r->x[0];r->x[0]=K(60);r->x[1]=s[0];r->x[2]=v2;CALL(M(K(61)+11),3,174);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(62)+11),2,175);stuck();}stuck();}
u f21950(run*r,u at){enum{base=21950};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);v1=M(v1-1);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v3=x;v4=M(K(2)+11);r->f=v4;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f21954(run*r,u at){enum{base=21954};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)512ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f21958(run*r,u at){enum{base=21958};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=(u)16ull;CALL(M(K(3)+11),1,3);s[1]=r->x[0];{u a=s[1],b=(u)10ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}s[2]=x;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v1=x;l3:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(6)+11),1,6);v1=s[3];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v1;v2=x+1;{u y=K(5),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,7);stuck();}}v1=x;v2=M(K(7)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}}r->x[0]=s[2];r->x[1]=s[0];r->x[2]=v1;CALL(r->f,3,9);r->x[0]=(u)2ull;r->x[1]=(u)16ull;CALL(M(K(10)+11),2,10);v1=r->x[0];v2=M(K(11)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}}r->x[0]=v1;r->x[1]=s[1];CALL(r->f,2,12);{u a=s[1],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,13);x=r->x[0];}}s[3]=x;r->x[0]=s[0];CALL(M(K(12)+11),1,14);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;v1=s[2];goto l6;
l5:;v1=(u)82ull;goto l6;
l6:;v2=M(K(11)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,15);stuck();}}r->x[0]=v1;r->x[1]=s[3];CALL(r->f,2,16);{u a=s[1],b=(u)48ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,17);x=r->x[0];}}s[3]=x;CALL(M(K(13)+11),0,18);v1=r->x[0];v2=M(K(11)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,19);stuck();}}r->x[0]=v1;r->x[1]=s[3];CALL(r->f,2,20);{u a=s[1],b=(u)64ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,21);x=r->x[0];}}s[3]=x;r->x[0]=s[0];CALL(M(K(14)+11),1,22);v1=r->x[0];r->x[0]=v1;CALL(M(K(15)+11),1,23);v1=r->x[0];v2=M(K(11)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,24);stuck();}}r->x[0]=v1;r->x[1]=s[3];CALL(r->f,2,25);{u a=s[1],b=(u)80ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,26);x=r->x[0];}}s[3]=x;r->x[0]=s[0];CALL(M(K(16)+11),1,27);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(16)+11),1,28);v1=r->x[0];r->x[0]=v1;CALL(M(K(17)+11),1,29);v1=r->x[0];r->x[0]=v1;CALL(M(K(15)+11),1,30);v1=r->x[0];v1=v1;goto l9;
l8:;CALL(M(K(13)+11),0,31);v1=r->x[0];v1=v1;goto l9;
l9:;v2=M(K(11)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,32);stuck();}}r->x[0]=v1;r->x[1]=s[3];CALL(r->f,2,33);{u a=s[1],b=(u)32ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,34);x=r->x[0];}}s[3]=x;CALL(M(K(13)+11),0,35);v1=r->x[0];r->x[0]=(u)34ull;r->x[1]=(u)14ull;r->x[2]=(u)17592186044416ull;r->x[3]=(u)0ull;r->x[4]=s[2];r->x[5]=v1;r->x[6]=(u)0ull;CALL(M(K(18)+11),7,36);v1=r->x[0];v2=M(K(11)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,37);stuck();}}r->x[0]=v1;r->x[1]=s[3];CALL(r->f,2,38);{u a=s[1],b=(u)32ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,39);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(19)+11),1,40);v1=r->x[0];{u a=v1,b=(u)14ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,41);x=r->x[0];}}s[3]=x;{u a=s[3],b=(u)32ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,42);x=r->x[0];}}v1=x;{u a=s[3],b=(u)14ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,43);v1=s[1];x=r->x[0];}}v2=x;v3=M(K(11)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,44);stuck();}}r->x[0]=v2;r->x[1]=v1;CALL(r->f,2,45);c=s[0]==K(21);if(c){goto l10;}goto l11;
l10:;goto l12;
l11:;{u a=s[3],b=(u)80ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,46);x=r->x[0];}}s[3]=x;r->x[0]=K(21);CALL(M(K(22)+11),1,47);v2=r->x[0];v1=M(K(11)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,48);stuck();}}r->x[0]=v2;r->x[1]=s[3];CALL(r->f,2,49);goto l12;
l12:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,50);stuck();}stuck();}
u f22009(run*r,u at){enum{base=22009};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=N;CALL(M(K(0)+11),1,1);s[0]=r->x[0];{u a=s[0],b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}s[1]=x;CALL(M(K(2)+11),0,3);v1=r->x[0];v2=M(K(3)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}r->x[0]=v1;r->x[1]=s[1];CALL(r->f,2,5);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f22016(run*r,u at){enum{base=22016};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}s[1]=x;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,5);v1=r->x[0];v2=M(K(5)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}}r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f22024(run*r,u at){enum{base=22024};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];{u a=(u)8ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}s[1]=x;v1=K(4);r->x[0]=N;r->x[1]=v1;r->x[2]=s[0];CALL(M(K(5)+11),3,4);goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,5);}{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,6);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)8ull;CALL(M(K(7)+11),2,8);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;goto l4;
l3:;goto l5;
l5:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}v1=x;r->x[0]=(u)7147503678ull;r->x[1]=v1;CALL(M(K(9)+11),2,11);goto l1;
l4:;goto l6;
l6:;{u a=(u)17592186044416ull,b=s[1];if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,12);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f22038(run*r,u at){enum{base=22038};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f22041(run*r,u at){enum{base=22041};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[1]=x;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;s[2]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l11;
l11:;s[3]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];s[3]=v1;goto l12;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l17;
l17:;s[4]=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);v1=r->x[0];s[4]=v1;goto l18;
l18:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[0];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[0];CALL(M(K(6)+11),1,9);v1=r->x[0];v1=v1;goto l24;
l24:;r->x[0]=s[1];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=s[4];r->x[4]=v1;CALL(M(K(7)+11),5,10);v1=r->x[0];{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,11);stuck();}}v2=x;l25:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[4]=v1;r->x[0]=32;CALL(M(K(9)+11),1,12);v2=s[2];v1=s[4];goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(8),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l26;}goto l27;
l26:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l28;}goto l29;
l28:;v2=M(s[0]+((i)(u)90ull>>1));v2=v2;goto l30;
l29:;r->x[0]=s[0];CALL(M(K(10)+11),1,13);v2=r->x[0];v2=v2;goto l30;
l30:;v2=v2;goto l31;
l27:;r->x[0]=s[0];CALL(M(K(10)+11),1,14);v2=r->x[0];v2=v2;goto l31;
l31:;v2=v2;goto l32;
l33:;if(r->sp<BLOCK(1)){s[2]=v2;CALL(M(K(11)+11),0,15);v2=s[2];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(12)+11),2,16);stuck();}v1=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(12)+11),2,17);stuck();}v3=M(v2+7);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,18);stuck();}}v4=x;{u a=v4,b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,19);v3=s[4];x=r->x[0];}}v1=x;{u y=K(14);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,20);stuck();}}v4=x;l34:x=r->room+16;if(x>BLOCK(2)){s[3]=v4;s[1]=v1;s[4]=v3;r->x[0]=32;CALL(M(K(9)+11),1,21);v4=s[3];v1=s[1];v3=s[4];goto l34;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v4;v5=x+1;{u y=K(14),a=v5;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v2=v3;goto l32;
l32:;if(v2!=N){goto l35;}goto l36;
l36:;goto l37;
l35:;goto l33;
l37:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,22);stuck();}}v4=x;{u a=(u)8ull,b=v4;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,23);x=r->x[0];}}v4=x;{u a=(u)17592186044416ull,b=v4;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,24);x=r->x[0];}}s[3]=x;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,25);stuck();}}s[2]=x;v4=(s[0]&15)<<1;c=v4==(u)6ull;if(c){goto l38;}goto l39;
l38:;v4=M(s[0]+((i)(u)10ull>>1));c=v4==K(2);if(c){goto l40;}goto l41;
l40:;v4=M(s[0]+((i)(u)42ull>>1));v4=v4;goto l42;
l41:;r->x[0]=s[0];CALL(M(K(3)+11),1,26);v4=r->x[0];v4=v4;goto l42;
l42:;v4=v4;goto l43;
l39:;r->x[0]=s[0];CALL(M(K(3)+11),1,27);v4=r->x[0];v4=v4;goto l43;
l43:;{u a=s[2],b=v4;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,28);x=r->x[0];}}v4=x;{u y=K(0),a=v4;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[3];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,29);stuck();}stuck();}
u f22071(run*r,u at){enum{base=22071};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l6:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f22074(run*r,u at){enum{base=22074};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(2)+11),1,3);s[1]=r->x[0];{u a=(u)10ull,b=s[1];if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(4)+11),1,5);s[2]=r->x[0];{u a=s[2],b=(u)14ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}s[3]=x;{u a=(u)10ull,b=s[1];if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=(u)34ull;r->x[1]=v1;CALL(M(K(5)+11),2,8);v1=r->x[0];v2=M(K(6)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,9);stuck();}}r->x[0]=v1;r->x[1]=s[2];CALL(r->f,2,10);{u a=s[2],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,11);x=r->x[0];}}s[1]=x;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(9)+11),1,12);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(9)+11),1,13);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=v1;CALL(M(K(10)+11),1,14);v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l13:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[0];CALL(M(K(9)+11),1,15);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[0];CALL(M(K(9)+11),1,16);v1=r->x[0];v1=v1;goto l20;
l20:;r->x[0]=v1;CALL(M(K(11)+11),1,17);v1=r->x[0];v1=v1;goto l21;
l14:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l22;}goto l23;
l22:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l24;}goto l25;
l24:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l26;
l25:;r->x[0]=s[0];CALL(M(K(9)+11),1,18);v1=r->x[0];v1=v1;goto l26;
l26:;v1=v1;goto l27;
l23:;r->x[0]=s[0];CALL(M(K(9)+11),1,19);v1=r->x[0];v1=v1;goto l27;
l27:;r->x[0]=v1;CALL(M(K(12)+11),1,20);v1=r->x[0];v1=v1;goto l21;
l21:;v2=M(K(6)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,21);stuck();}}r->x[0]=v1;r->x[1]=s[1];CALL(r->f,2,22);{u a=s[2],b=(u)32ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,23);x=r->x[0];}}v1=x;v2=M(K(6)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,24);stuck();}}r->x[0]=s[3];r->x[1]=v1;CALL(r->f,2,25);{u a=s[2],b=(u)48ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,26);x=r->x[0];}}s[1]=x;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l28;}goto l29;
l28:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l30;}goto l31;
l30:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l32;
l31:;r->x[0]=s[0];CALL(M(K(13)+11),1,27);v1=r->x[0];v1=v1;goto l32;
l32:;v1=v1;goto l33;
l29:;r->x[0]=s[0];CALL(M(K(13)+11),1,28);v1=r->x[0];v1=v1;goto l33;
l33:;r->x[0]=v1;CALL(M(K(14)+11),1,29);v1=r->x[0];v2=M(K(6)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,30);stuck();}}r->x[0]=v1;r->x[1]=s[1];CALL(r->f,2,31);{u a=s[2],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,32);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(15)+11),1,33);s[1]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l34;}goto l35;
l34:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l36;}goto l37;
l36:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[0];CALL(M(K(13)+11),1,34);v1=r->x[0];v1=v1;goto l38;
l38:;v1=v1;goto l39;
l35:;r->x[0]=s[0];CALL(M(K(13)+11),1,35);v1=r->x[0];v1=v1;goto l39;
l39:;l40:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(16)+11),1,36);v1=s[4];goto l40;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,37);stuck();}}v1=x;l41:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;s[5]=v2;r->x[0]=32;CALL(M(K(16)+11),1,38);v1=s[4];v2=s[5];goto l41;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;{u y=K(17),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u a=s[2],b=(u)64ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,39);x=r->x[0];}}s[4]=x;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l44;}goto l45;
l44:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[0];CALL(M(K(19)+11),1,40);v1=r->x[0];v1=v1;goto l46;
l46:;s[5]=v1;goto l47;
l43:;r->x[0]=s[0];CALL(M(K(19)+11),1,41);v1=r->x[0];s[5]=v1;goto l47;
l47:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l48;}goto l49;
l48:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l50;}goto l51;
l50:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l52;
l51:;r->x[0]=s[0];CALL(M(K(9)+11),1,42);v1=r->x[0];v1=v1;goto l52;
l52:;v1=v1;goto l53;
l49:;r->x[0]=s[0];CALL(M(K(9)+11),1,43);v1=r->x[0];v1=v1;goto l53;
l53:;r->x[0]=v1;CALL(M(K(20)+11),1,44);s[1]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l54;}goto l55;
l54:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l56;}goto l57;
l56:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l58;
l57:;r->x[0]=s[0];CALL(M(K(21)+11),1,45);v1=r->x[0];v1=v1;goto l58;
l58:;s[6]=v1;goto l59;
l55:;r->x[0]=s[0];CALL(M(K(21)+11),1,46);v1=r->x[0];s[6]=v1;goto l59;
l59:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l60;}goto l61;
l60:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l62;}goto l63;
l62:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l64;
l63:;r->x[0]=s[0];CALL(M(K(22)+11),1,47);v1=r->x[0];v1=v1;goto l64;
l64:;v1=v1;goto l65;
l61:;r->x[0]=s[0];CALL(M(K(22)+11),1,48);v1=r->x[0];v1=v1;goto l65;
l65:;if(v1!=N){goto l66;}goto l67;
l66:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l68;}goto l69;
l68:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l70;}goto l71;
l70:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l72;
l71:;r->x[0]=s[0];CALL(M(K(22)+11),1,49);v1=r->x[0];v1=v1;goto l72;
l72:;v1=v1;goto l73;
l69:;r->x[0]=s[0];CALL(M(K(22)+11),1,50);v1=r->x[0];v1=v1;goto l73;
l73:;r->x[0]=N;r->x[1]=v1;CALL(M(K(23)+11),2,51);v1=r->x[0];v1=v1;goto l74;
l67:;v1=N;goto l74;
l74:;r->x[0]=s[5];r->x[1]=s[1];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(24)+11),4,52);v1=r->x[0];r->x[0]=v1;CALL(M(K(14)+11),1,53);v1=r->x[0];v2=M(K(6)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,54);stuck();}}r->x[0]=v1;r->x[1]=s[4];CALL(r->f,2,55);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l75;}goto l76;
l75:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l77;}goto l78;
l77:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l79;
l78:;r->x[0]=s[0];CALL(M(K(1)+11),1,56);v1=r->x[0];v1=v1;goto l79;
l79:;v1=v1;goto l80;
l76:;r->x[0]=s[0];CALL(M(K(1)+11),1,57);v1=r->x[0];v1=v1;goto l80;
l80:;{u t0=v1,t1=(u)0ull;s[0]=t0;s[4]=t1;}goto l81;
l81:;if(r->sp<BLOCK(1)){CALL(M(K(25)+11),0,58);}c=(s[0]&15)==1&&s[0]!=N;if(c){goto l82;}goto l83;
l83:;goto l84;
l82:;goto l85;
l85:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(23);CALL(M(K(8)+11),2,59);stuck();}v1=M(s[0]-1);{u a=s[2],b=(u)80ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,60);v1=s[1];x=r->x[0];}}v2=x;{u a=(u)16ull,b=s[4];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(26)+11),2,61);v2=s[5];v1=s[1];x=r->x[0];}}v3=x;{u a=v2,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,62);v1=s[1];x=r->x[0];}}s[5]=x;r->x[0]=v1;CALL(M(K(14)+11),1,63);v1=r->x[0];v2=M(K(6)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,64);stuck();}}r->x[0]=v1;r->x[1]=s[5];CALL(r->f,2,65);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(23);CALL(M(K(8)+11),2,66);stuck();}v1=M(s[0]+7);{u a=s[4],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,67);v1=s[0];x=r->x[0];}}v2=x;{u t0=v1,t1=v2;s[0]=t0;s[4]=t1;}goto l81;
l84:;goto l86;
l86:;r->x[0]=s[3];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(27)+11),2,68);stuck();}stuck();}
u f22143(run*r,u at){enum{base=22143};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)18446744073709551606ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;{u a=v1,b=s[0];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}v1=x;v2=M(K(2)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}}r->x[0]=s[1];r->x[1]=v1;JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f22149(run*r,u at){enum{base=22149};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)128ull;CALL(M(K(0)+11),1,1);v1=r->x[0];l1:x=M(K(1)+43);if(!x){s[1]=v1;r->x[0]=K(1);CALL(M(K(2)+11),1,2);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l2:x=M(K(3)+43);if(!x){r->x[0]=K(3);CALL(M(K(2)+11),1,3);goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)0ull;}l3:x=M(K(4)+43);if(!x){r->x[0]=K(4);CALL(M(K(2)+11),1,4);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l4:x=M(K(5)+43);if(!x){r->x[0]=K(5);CALL(M(K(2)+11),1,5);goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}}CALL(r->f,0,7);CALL(M(K(8)+11),0,8);UNBIND;UNBIND;UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f22159(run*r,u at){enum{base=22159};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[0],b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=s[0];r->x[1]=(u)18446744073709551600ull;CALL(M(K(2)+11),2,3);v1=r->x[0];{u a=v1,b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,5);r->x[0]=s[0];r->x[1]=(u)18446744073709551584ull;CALL(M(K(2)+11),2,6);v1=r->x[0];{u a=v1,b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,8);r->x[0]=s[0];r->x[1]=(u)18446744073709551568ull;CALL(M(K(2)+11),2,9);v1=r->x[0];{u a=v1,b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,11);stuck();}stuck();}
u f22171(run*r,u at){enum{base=22171};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[0],b=(u)8589934590ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=s[0];r->x[1]=(u)18446744073709551552ull;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f22176(run*r,u at){enum{base=22176};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];c=s[0]==K(0);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[2];CALL(M(K(1)+11),1,1);v1=r->x[0];r->x[0]=s[1];r->x[1]=(u)32ull;r->x[2]=v1;JUMP(M(K(2)+11),3);
l2:;c=s[0]==K(3);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[1];r->x[1]=K(4);r->x[2]=s[2];CALL(M(K(5)+11),3,2);v1=r->x[0];{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,3);stuck();}}v2=x;l5:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(8)+11),1,4);v2=s[4];v1=s[3];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(6),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
l4:;c=s[0]==K(9);if(c){goto l6;}goto l7;
l6:;r->x[0]=s[1];r->x[1]=K(10);r->x[2]=s[2];CALL(M(K(5)+11),3,5);v2=r->x[0];{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,6);stuck();}}v1=x;l8:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;s[4]=v2;r->x[0]=32;CALL(M(K(8)+11),1,7);v1=s[3];v2=s[4];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;{u y=K(6),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
l7:;c=s[0]==K(11);if(c){goto l9;}goto l10;
l9:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(5);CALL(M(K(12)+11),2,8);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(5);CALL(M(K(12)+11),2,9);stuck();}v2=M(s[2]+7);r->x[0]=s[1];r->x[1]=v1;r->x[2]=v2;CALL(M(K(5)+11),3,10);v1=r->x[0];{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,11);stuck();}}v2=x;l11:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(8)+11),1,12);v2=s[4];v1=s[3];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(6),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
l10:;c=s[0]==K(13);if(c){goto l12;}goto l13;
l13:;c=s[0]==K(14);if(c){goto l12;}goto l14;
l12:;r->x[0]=s[2];CALL(M(K(15)+11),1,13);v2=r->x[0];r->x[0]=s[1];r->x[1]=(u)16ull;r->x[2]=v2;JUMP(M(K(2)+11),3);
l14:;c=s[0]==K(16);if(c){goto l15;}goto l16;
l15:;r->x[0]=s[2];CALL(M(K(15)+11),1,14);v2=r->x[0];r->x[0]=s[1];r->x[1]=(u)16ull;r->x[2]=v2;CALL(M(K(2)+11),3,15);r->x[0]=s[2];CALL(M(K(5)+11),1,16);v2=r->x[0];r->x[0]=s[1];r->x[1]=K(17);r->x[2]=v2;CALL(M(K(5)+11),3,17);v2=r->x[0];{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,18);stuck();}}v1=x;l17:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;s[4]=v2;r->x[0]=32;CALL(M(K(8)+11),1,19);v1=s[3];v2=s[4];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;{u y=K(6),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
l16:;c=s[0]==K(18);if(c){goto l18;}goto l19;
l18:;r->x[0]=s[1];r->x[1]=K(19);r->x[2]=T;CALL(M(K(5)+11),3,20);v1=r->x[0];{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,21);stuck();}}v2=x;l20:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(8)+11),1,22);v2=s[4];v1=s[3];goto l20;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(6),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
l19:;c=s[0]==K(20);if(c){goto l21;}goto l22;
l21:;r->x[0]=s[1];r->x[1]=K(19);r->x[2]=T;CALL(M(K(5)+11),3,23);v2=r->x[0];{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,24);stuck();}}v1=x;l23:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;s[4]=v2;r->x[0]=32;CALL(M(K(8)+11),1,25);v1=s[3];v2=s[4];goto l23;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;{u y=K(6),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[1];r->x[1]=K(21);r->x[2]=T;CALL(M(K(5)+11),3,26);v1=r->x[0];{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,27);stuck();}}v2=x;l24:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(8)+11),1,28);v2=s[1];v1=s[3];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(6),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v3;r->n=1;RETURN;
l22:;c=s[0]==K(22);if(c){goto l25;}goto l26;
l25:;r->x[0]=N;r->n=1;RETURN;
l26:;c=s[0]==K(23);if(c){goto l27;}goto l28;
l27:;{u y=K(24);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,29);stuck();}}v2=x;l29:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(8)+11),1,30);v2=s[1];goto l29;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=v2;v1=x+1;{u y=K(24),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
l28:;r->x[0]=K(25);r->x[1]=s[0];r->x[2]=K(26);CALL(M(K(27)+11),3,31);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,32);stuck();}stuck();}
u f22209(run*r,u at){enum{base=22209};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);r->x[2]=K(1);CALL(M(K(2)+11),3,1);s[5]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(3)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)397579ull;o[5]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;s[0]=BLOCK(3);s[1]=s[6];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);s[7]=(u)29391962ull;goto l2;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,3);}r->x[0]=s[5];r->x[1]=N;r->x[2]=N;CALL(M(K(6)+11),3,4);s[8]=r->x[0];if(s[8]!=N){goto l3;}goto l4;
l4:;CLOSE;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,5);stuck();}}CALL(r->f,0,6);r->x[0]=s[7];r->n=1;RETURN;
l3:;goto l5;
l5:;{u a=s[7],b=s[8];if(!(!(b&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,7);x=r->x[0];}}v1=x;{u a=v1,b=(u)2199022ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,8);x=r->x[0];}}v1=x;{u a=v1,b=(u)2199023255550ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,9);x=r->x[0];}}v1=x;s[7]=v1;goto l2;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f22220(run*r,u at){enum{base=22220};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22222(run*r,u at){enum{base=22222};u v1,v2,v3,v4,v5;BEGIN(256)
ENTER(256);k=r->f;s[31]=k;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=2)goto bad;s[11]=r->x[0];s[12]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[13]=v1;r->x[0]=(u)96ull;CALL(M(K(3)+11),1,3);v1=s[13];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)397579ull;o[5]=s[11];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[14]=x+7;{u t0=v1,t1=(u)0ull,t2=N;s[13]=t0;v1=t1;s[16]=t2;}goto l2;
l2:;if(r->sp<BLOCK(1)){s[15]=v1;CALL(M(K(5)+11),0,4);v1=s[15];}if(s[13]!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l6;
l6:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,5);x=r->x[0];}}s[15]=x;r->f=s[14];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,6);stuck();}}r->x[0]=s[15];CALL(r->f,1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=K(9);r->x[2]=K(10);r->x[3]=K(11);r->x[4]=K(12);CALL(M(K(13)+11),5,8);s[17]=r->x[0];l7:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(3)+11),1,9);goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(14);o[0]=(u)397579ull;o[5]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[18]=x+7;s[1]=BLOCK(3);s[2]=s[18];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);r->x[0]=s[17];r->x[1]=K(15);CALL(M(K(16)+11),2,10);{u t0=(u)0ull,t1=s[16],t2=s[13];s[13]=t0;s[19]=t1;s[20]=t2;}goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,11);}if(s[20]!=N){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l13;
l13:;if((s[20]&15)!=1){r->x[0]=s[20];r->x[1]=K(17);CALL(M(K(8)+11),2,12);stuck();}s[21]=M(s[20]-1);if((s[20]&15)!=1){r->x[0]=s[20];r->x[1]=K(17);CALL(M(K(8)+11),2,13);stuck();}s[22]=M(s[20]+7);r->x[0]=s[21];CALL(M(K(18)+11),1,14);v1=r->x[0];c=v1==K(19);if(c){goto l14;}goto l15;
l14:;if((s[21]&15)!=1){r->x[0]=s[21];r->x[1]=K(17);CALL(M(K(8)+11),2,15);stuck();}v1=M(s[21]-1);l16:x=r->room+16;if(x>BLOCK(2)){s[23]=v1;r->x[0]=32;CALL(M(K(3)+11),1,16);v1=s[23];goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=K(20);v2=x+1;l17:x=r->room+16;if(x>BLOCK(2)){s[24]=v2;r->x[0]=32;CALL(M(K(3)+11),1,17);v2=s[24];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[19];v1=x+1;v2=v1;goto l18;
l15:;if((s[21]&15)!=1){r->x[0]=s[21];r->x[1]=K(17);CALL(M(K(8)+11),2,18);stuck();}s[24]=M(s[21]-1);if((s[21]&15)!=1){r->x[0]=s[21];r->x[1]=K(17);CALL(M(K(8)+11),2,19);stuck();}s[23]=M(s[21]-1);r->x[0]=s[21];CALL(M(K(21)+11),1,20);v2=r->x[0];{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,21);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l20;
l19:;r->x[0]=s[21];CALL(M(K(21)+11),1,22);v2=r->x[0];{u t0=(u)4ull,t1=N,t2=N;v1=t0;v3=t1;v4=t2;}goto l21;
l21:;if(r->sp<BLOCK(1)){s[26]=v1;s[27]=v3;s[25]=v2;s[28]=v4;CALL(M(K(5)+11),0,23);v1=s[26];v3=s[27];v2=s[25];v4=s[28];}{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[26]=v1;s[27]=v3;s[25]=v2;s[28]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,24);v1=s[26];v3=s[27];v2=s[25];v4=s[28];x=r->x[0];}}c=x!=N;if(c){goto l22;}goto l23;
l22:;goto l24;
l23:;goto l25;
l25:;l26:x=r->room+16;if(x>BLOCK(2)){s[26]=v1;s[27]=v3;s[28]=v4;s[25]=v2;r->x[0]=32;CALL(M(K(3)+11),1,25);v1=s[26];v3=s[27];v4=s[28];v2=s[25];goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v5=x+1;if(v3!=N){goto l27;}goto l28;
l27:;if((v3&15)!=1||v3==N){r->x[0]=v3;r->x[1]=K(23);CALL(M(K(8)+11),2,26);stuck();}STORE(v5,v3+7);(void)(v3);v3=v4;goto l29;
l28:;v3=v5;goto l29;
l29:;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[29]=v5;s[27]=v3;s[25]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,27);v5=s[29];v3=s[27];v2=s[25];x=r->x[0];}}v1=x;{u t0=v1,t1=v5,t2=v3;v1=t0;v3=t1;v4=t2;}goto l21;
l24:;goto l30;
l30:;r->x[0]=N;r->x[1]=K(24);r->x[2]=v4;CALL(M(K(16)+11),3,28);v3=r->x[0];v3=v3;goto l31;
l20:;v3=K(25);goto l31;
l31:;if((s[21]&15)!=1){r->x[0]=s[21];r->x[1]=K(17);CALL(M(K(8)+11),2,29);stuck();}v2=M(s[21]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(17);CALL(M(K(8)+11),2,30);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(17);CALL(M(K(8)+11),2,31);stuck();}v2=M(v2-1);r->x[0]=s[17];r->x[1]=K(26);r->x[2]=s[24];r->x[3]=s[23];r->x[4]=v3;r->x[5]=v2;CALL(M(K(16)+11),6,32);r->x[0]=s[21];CALL(M(K(18)+11),1,33);v3=r->x[0];r->x[0]=v3;r->x[1]=s[17];CALL(M(K(27)+11),2,34);r->x[0]=s[17];r->x[1]=K(28);CALL(M(K(16)+11),2,35);if((s[21]&15)!=1){r->x[0]=s[21];r->x[1]=K(17);CALL(M(K(8)+11),2,36);stuck();}v3=M(s[21]-1);l32:x=r->room+16;if(x>BLOCK(2)){s[21]=v3;r->x[0]=32;CALL(M(K(3)+11),1,37);v3=s[21];goto l32;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=N;v2=x+1;l33:x=r->room+16;if(x>BLOCK(2)){s[23]=v2;r->x[0]=32;CALL(M(K(3)+11),1,38);v2=s[23];goto l33;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[19];v3=x+1;v2=v3;goto l18;
l18:;{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[23]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,39);v2=s[23];x=r->x[0];}}v3=x;{u t0=v3,t1=v2,t2=s[22];s[13]=t0;s[19]=t1;s[20]=t2;}goto l8;
l8:;{u a=s[13],b=(u)1200ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,40);x=r->x[0];}}c=x!=N;if(c){goto l34;}goto l35;
l35:;goto l36;
l34:;goto l9;
l36:;goto l12;
l12:;CLOSE;r->f=s[18];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,41);stuck();}}CALL(r->f,0,42);{u t0=s[20],t1=s[15],t2=s[19];s[13]=t0;v1=t1;s[16]=t2;}goto l2;
l5:;r->x[0]=K(30);r->x[1]=s[11];r->x[2]=K(31);CALL(M(K(32)+11),3,43);v2=r->x[0];r->x[0]=v2;r->x[1]=K(9);r->x[2]=K(10);r->x[3]=K(11);r->x[4]=K(12);CALL(M(K(13)+11),5,44);s[20]=r->x[0];l37:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(3)+11),1,45);goto l37;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(33);o[0]=(u)397579ull;o[5]=s[20];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[13]=x+7;s[6]=BLOCK(3);s[7]=s[13];s[8]=0;s[9]=BLOCK(4);s[10]=r->fp;BLOCK(3)=(u)(s+6);r->x[0]=s[20];r->x[1]=K(34);CALL(M(K(16)+11),2,46);l38:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,47);goto l38;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=K(35);s[17]=x+1;r->x[0]=s[16];CALL(M(K(36)+11),1,48);v2=r->x[0];l39:x=r->room+16;if(x>BLOCK(2)){s[16]=v2;r->x[0]=32;CALL(M(K(3)+11),1,49);v2=s[16];goto l39;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[17];((u*)x)[1]=v2;s[15]=x+1;s[16]=s[15];goto l40;
l41:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,50);}if((s[16]&15)!=1){r->x[0]=s[16];r->x[1]=K(17);CALL(M(K(8)+11),2,51);stuck();}v2=M(s[16]-1);if((s[16]&15)!=1){r->x[0]=s[16];r->x[1]=K(17);CALL(M(K(8)+11),2,52);stuck();}s[17]=M(s[16]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(17);CALL(M(K(8)+11),2,53);stuck();}v3=M(v2+7);if(v3!=N){goto l42;}goto l43;
l42:;goto l44;
l43:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(17);CALL(M(K(8)+11),2,54);stuck();}v2=M(v2-1);r->x[0]=s[20];r->x[1]=K(37);r->x[2]=v2;CALL(M(K(16)+11),3,55);goto l44;
l44:;s[16]=s[17];goto l40;
l40:;if(s[16]!=N){goto l45;}goto l46;
l46:;goto l47;
l45:;goto l41;
l47:;{u y=K(38);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,56);stuck();}}s[16]=x;{u y=K(39);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,57);stuck();}}v2=x;r->x[0]=v2;CALL(M(K(40)+11),1,58);s[17]=r->x[0];r->x[0]=s[15];CALL(M(K(40)+11),1,59);v2=r->x[0];r->x[0]=s[20];r->x[1]=K(41);r->x[2]=s[16];r->x[3]=s[17];r->x[4]=v2;CALL(M(K(16)+11),5,60);r->x[0]=K(42);CALL(M(K(43)+11),1,61);v2=r->x[0];{u a=v2,b=(u)22ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,62);x=r->x[0];}}v2=x;r->x[0]=v2;CALL(M(K(44)+11),1,63);s[17]=r->x[0];CALL(M(K(45)+11),0,64);s[16]=r->x[0];r->x[0]=T;CALL(M(K(43)+11),1,65);v2=r->x[0];r->x[0]=s[17];r->x[1]=s[16];r->x[2]=v2;r->x[3]=(u)35184372088832ull;r->x[4]=s[12];CALL(M(K(17)+11),5,66);v2=r->x[0];r->x[0]=s[20];r->x[1]=K(46);r->x[2]=v2;CALL(M(K(16)+11),3,67);r->x[0]=T;CALL(M(K(43)+11),1,68);v2=r->x[0];r->x[0]=s[20];r->x[1]=K(47);r->x[2]=v2;CALL(M(K(16)+11),3,69);s[15]=s[15];goto l48;
l49:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,70);}if((s[15]&15)!=1){r->x[0]=s[15];r->x[1]=K(17);CALL(M(K(8)+11),2,71);stuck();}s[16]=M(s[15]-1);if((s[15]&15)!=1){r->x[0]=s[15];r->x[1]=K(17);CALL(M(K(8)+11),2,72);stuck();}s[12]=M(s[15]+7);if((s[16]&15)!=1){r->x[0]=s[16];r->x[1]=K(17);CALL(M(K(8)+11),2,73);stuck();}v2=M(s[16]+7);if(v2!=N){goto l50;}goto l51;
l50:;if((s[16]&15)!=1){r->x[0]=s[16];r->x[1]=K(17);CALL(M(K(8)+11),2,74);stuck();}v2=M(s[16]-1);if((s[16]&15)!=1){r->x[0]=s[16];r->x[1]=K(17);CALL(M(K(8)+11),2,75);stuck();}v3=M(s[16]+7);r->x[0]=s[20];r->x[1]=K(48);r->x[2]=v2;r->x[3]=v3;CALL(M(K(16)+11),4,76);goto l52;
l51:;if((s[16]&15)!=1){r->x[0]=s[16];r->x[1]=K(17);CALL(M(K(8)+11),2,77);stuck();}v2=M(s[16]-1);if((s[16]&15)!=1){r->x[0]=s[16];r->x[1]=K(17);CALL(M(K(8)+11),2,78);stuck();}v3=M(s[16]-1);r->x[0]=s[20];r->x[1]=K(49);r->x[2]=v2;r->x[3]=v3;CALL(M(K(16)+11),4,79);goto l52;
l52:;s[15]=s[12];goto l48;
l48:;if(s[15]!=N){goto l53;}goto l54;
l54:;goto l55;
l53:;goto l49;
l55:;r->x[0]=s[20];r->x[1]=K(50);CALL(M(K(16)+11),2,80);{u y=K(51);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,81);stuck();}}v2=x;r->x[0]=v2;CALL(M(K(2)+11),1,82);v2=r->x[0];{u t0=v2,t1=(u)0ull;s[12]=t0;s[15]=t1;}goto l56;
l57:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,83);}if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(17);CALL(M(K(8)+11),2,84);stuck();}v2=M(s[12]-1);if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(17);CALL(M(K(8)+11),2,85);stuck();}s[16]=M(s[12]+7);r->x[0]=v2;r->x[1]=s[20];CALL(M(K(27)+11),2,86);r->x[0]=(u)11273ull;r->x[1]=s[20];CALL(M(K(52)+11),2,87);{u a=s[15],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,88);x=r->x[0];}}s[17]=x;r->x[0]=s[17];r->x[1]=(u)48ull;CALL(M(K(53)+11),2,89);v2=r->x[0];{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(54)+11),2,90);x=r->x[0];}}c=x!=N;if(c){goto l58;}goto l59;
l58:;r->x[0]=s[20];CALL(M(K(55)+11),1,91);goto l60;
l59:;goto l60;
l60:;{u t0=s[16],t1=s[17];s[12]=t0;s[15]=t1;}goto l56;
l56:;if(s[12]!=N){goto l61;}goto l62;
l62:;goto l63;
l61:;goto l57;
l63:;r->x[0]=s[20];r->x[1]=K(56);CALL(M(K(16)+11),2,92);r->x[0]=s[20];r->x[1]=K(57);CALL(M(K(16)+11),2,93);{u y=K(39);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,94);stuck();}}v2=x;r->x[0]=v2;CALL(M(K(40)+11),1,95);s[16]=r->x[0];s[15]=(u)0ull;goto l64;
l65:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,96);}{u y=K(39);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,97);stuck();}}v2=x;{u a=v2,b=s[15];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(58)+11),2,98);x=r->x[0];}}s[12]=x;{u a=s[12],b=(u)20ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,99);x=r->x[0];}}c=x!=N;if(c){goto l66;}goto l67;
l66:;r->x[0]=s[12];r->x[1]=s[20];CALL(M(K(27)+11),2,100);goto l68;
l67:;r->x[0]=K(59);r->x[1]=s[20];CALL(M(K(60)+11),2,101);l69:x=M(K(61)+43);if(!x){r->x[0]=K(61);CALL(M(K(62)+11),1,102);goto l69;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)32ull;}l70:x=M(K(63)+43);if(!x){r->x[0]=K(63);CALL(M(K(62)+11),1,103);goto l70;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[12];CALL(M(K(64)+11),1,104);v2=r->x[0];UNBIND;UNBIND;r->x[0]=v2;r->x[1]=s[20];CALL(M(K(27)+11),2,105);goto l68;
l68:;r->x[0]=(u)11273ull;r->x[1]=s[20];CALL(M(K(52)+11),2,106);r->x[0]=s[15];r->x[1]=(u)32ull;CALL(M(K(53)+11),2,107);v2=r->x[0];{u a=v2,b=(u)30ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(54)+11),2,108);x=r->x[0];}}c=x!=N;if(c){goto l71;}goto l72;
l71:;r->x[0]=s[20];CALL(M(K(55)+11),1,109);goto l73;
l72:;goto l73;
l73:;{u a=s[15],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,110);x=r->x[0];}}v2=x;s[15]=v2;goto l64;
l64:;{u a=s[15],b=s[16];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(29)+11),2,111);x=r->x[0];}}c=x!=N;if(c){goto l74;}goto l75;
l75:;goto l76;
l74:;goto l65;
l76:;r->x[0]=s[20];r->x[1]=K(65);CALL(M(K(16)+11),2,112);if(r->n>8){s[0]=r->more;CALL(M(K(66)+11),9,113);}else{CALL(M(K(17)+11),r->n,114);}s[16]=r->x[0];CLOSE;r->f=s[13];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,115);stuck();}}CALL(r->f,0,116);r->x[0]=s[16];JUMP(M(K(67)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(68)+11),2,117);stuck();}stuck();}
u f22340(run*r,u at){enum{base=22340};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=N;r->x[1]=K(0);r->x[2]=v1;r->x[3]=v2;JUMP(M(K(1)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f22342(run*r,u at){enum{base=22342};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22344(run*r,u at){enum{base=22344};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22346(run*r,u at){enum{base=22346};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=(u)2ull;r->x[1]=(u)0ull;r->x[2]=K(0);CALL(M(K(1)+11),3,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];l1:x=M(K(3)+43);if(!x){s[0]=v1;r->x[0]=K(3);CALL(M(K(4)+11),1,3);v1=s[0];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)2ull;}l2:x=M(K(5)+43);if(!x){s[0]=v1;r->x[0]=K(5);CALL(M(K(4)+11),1,4);v1=s[0];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l3:x=M(K(6)+43);if(!x){r->x[0]=K(6);CALL(M(K(4)+11),1,5);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)224ull;}r->x[0]=K(7);r->x[1]=(u)4ull;r->x[2]=(u)224ull;r->x[3]=(u)0ull;r->x[4]=N;CALL(M(K(8)+11),5,6);s[0]=r->x[0];CALL(M(K(9)+11),0,7);s[1]=r->x[0];r->x[0]=K(10);CALL(M(K(2)+11),1,8);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[0];r->x[2]=s[1];r->x[3]=v1;r->x[4]=N;r->x[5]=N;r->x[6]=N;CALL(M(K(12)+11),7,9);UNBIND;UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,10);stuck();}stuck();}
u f22357(run*r,u at){enum{base=22357};u v1,v2,v3;BEGIN(224)
ENTER(224);k=r->f;s[27]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;if(r->n!=3)goto bad;s[14]=r->x[0];s[15]=r->x[1];s[16]=r->x[2];r->x[0]=(u)2000000ull;r->x[1]=K(0);r->x[2]=K(1);r->x[3]=K(2);r->x[4]=T;r->x[5]=K(3);r->x[6]=(u)0ull;CALL(M(K(4)+11),7,1);s[17]=r->x[0];r->x[0]=(u)2000000ull;r->x[1]=K(0);r->x[2]=K(5);r->x[3]=K(2);r->x[4]=T;r->x[5]=K(3);r->x[6]=(u)0ull;CALL(M(K(4)+11),7,2);s[18]=r->x[0];r->x[0]=K(6);r->x[1]=K(7);CALL(M(K(8)+11),2,3);s[19]=r->x[0];r->x[0]=K(6);r->x[1]=K(7);CALL(M(K(8)+11),2,4);s[20]=r->x[0];r->x[0]=K(6);r->x[1]=K(9);CALL(M(K(8)+11),2,5);s[21]=r->x[0];{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,6);stuck();}}v1=x;c=v1==K(12);if(c){goto l1;}goto l2;
l1:;s[22]=K(13);goto l3;
l2:;r->x[0]=K(14);CALL(M(K(15)+11),1,7);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(14);CALL(M(K(16)+11),1,8);v1=r->x[0];v1=v1;goto l6;
l5:;{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,9);stuck();}}v1=x;v1=v1;goto l6;
l6:;s[22]=v1;goto l3;
l3:;l7:x=M(K(18)+43);if(!x){r->x[0]=K(18);CALL(M(K(19)+11),1,10);goto l7;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[17];}l8:x=M(K(20)+43);if(!x){r->x[0]=K(20);CALL(M(K(19)+11),1,11);goto l8;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[18];}l9:x=M(K(21)+43);if(!x){r->x[0]=K(21);CALL(M(K(19)+11),1,12);goto l9;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[19];}l10:x=M(K(22)+43);if(!x){r->x[0]=K(22);CALL(M(K(19)+11),1,13);goto l10;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[20];}l11:x=M(K(23)+43);if(!x){r->x[0]=K(23);CALL(M(K(19)+11),1,14);goto l11;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[21];}l12:x=M(K(24)+43);if(!x){r->x[0]=K(24);CALL(M(K(19)+11),1,15);goto l12;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l13:x=M(K(25)+43);if(!x){r->x[0]=K(25);CALL(M(K(19)+11),1,16);goto l13;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l14:x=M(K(26)+43);if(!x){r->x[0]=K(26);CALL(M(K(19)+11),1,17);goto l14;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l15:x=M(K(27)+43);if(!x){r->x[0]=K(27);CALL(M(K(19)+11),1,18);goto l15;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l16:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(28)+11),1,19);goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[21]=x+1;l17:x=M(K(29)+43);if(!x){r->x[0]=K(29);CALL(M(K(19)+11),1,20);goto l17;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l18:x=M(K(30)+43);if(!x){r->x[0]=K(30);CALL(M(K(19)+11),1,21);goto l18;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l19:x=M(K(31)+43);if(!x){r->x[0]=K(31);CALL(M(K(19)+11),1,22);goto l19;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)2ull;}r->x[0]=(u)4ull;CALL(M(K(32)+11),1,23);r->x[0]=(u)4ull;CALL(M(K(32)+11),1,24);CALL(M(K(33)+11),0,25);v1=r->x[0];v2=M(K(34)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(35);CALL(M(K(36)+11),2,26);stuck();}}r->x[0]=v1;r->x[1]=(u)35184372088864ull;CALL(r->f,2,27);CALL(M(K(33)+11),0,28);v1=r->x[0];v2=M(K(34)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(35);CALL(M(K(36)+11),2,29);stuck();}}r->x[0]=v1;r->x[1]=(u)35184372088880ull;CALL(r->f,2,30);r->x[0]=s[22];CALL(M(K(37)+11),1,31);v1=K(38);r->x[0]=v1;CALL(M(K(39)+11),1,32);v1=r->x[0];r->x[0]=v1;CALL(M(K(40)+11),1,33);c=s[22]==K(41);if(c){goto l20;}goto l21;
l20:;s[19]=(u)0ull;goto l22;
l21:;v1=K(42);r->x[0]=v1;CALL(M(K(39)+11),1,34);v1=r->x[0];r->x[0]=v1;CALL(M(K(40)+11),1,35);v1=r->x[0];s[19]=v1;goto l22;
l22:;r->x[0]=T;CALL(M(K(43)+11),1,36);v1=r->x[0];{u a=v1,b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,37);x=r->x[0];}}s[17]=x;r->x[0]=T;CALL(M(K(43)+11),1,38);v1=r->x[0];v2=M(K(34)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(35);CALL(M(K(36)+11),2,39);stuck();}}r->x[0]=v1;r->x[1]=s[17];CALL(r->f,2,40);{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,41);stuck();}}v1=x;c=v1==K(12);if(c){goto l23;}goto l24;
l23:;l25:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(28)+11),1,42);goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[17]=x+1;l26:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(28)+11),1,43);goto l26;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(45);o[0]=(u)397579ull;o[5]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[18]=x+7;r->x[0]=K(46);CALL(M(K(47)+11),1,44);v1=r->x[0];r->x[0]=s[18];r->x[1]=v1;CALL(M(K(48)+11),2,45);v1=M(s[17]-1);v2=M(K(49)+11);v3=M(K(50)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(51);r->x[3]=v3;CALL(M(K(52)+11),4,46);v2=r->x[0];s[18]=v2;goto l27;
l28:;if(r->sp<BLOCK(1)){CALL(M(K(53)+11),0,47);}if((s[18]&15)!=1){r->x[0]=s[18];r->x[1]=K(54);CALL(M(K(36)+11),2,48);stuck();}v2=M(s[18]-1);if((s[18]&15)!=1){r->x[0]=s[18];r->x[1]=K(54);CALL(M(K(36)+11),2,49);stuck();}s[17]=M(s[18]+7);r->x[0]=v2;CALL(M(K(43)+11),1,50);s[18]=s[17];goto l27;
l27:;if(s[18]!=N){goto l29;}goto l30;
l30:;goto l31;
l29:;goto l28;
l31:;goto l32;
l24:;goto l32;
l32:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,51);stuck();}}v2=x;c=v2==K(12);if(c){goto l33;}goto l34;
l33:;CALL(M(K(55)+11),0,52);v2=r->x[0];v2=v2;goto l35;
l34:;CALL(M(K(56)+11),0,53);v2=r->x[0];v2=v2;goto l35;
l35:;r->x[0]=v2;CALL(M(K(57)+11),1,54);s[18]=r->x[0];s[14]=s[14];goto l36;
l37:;if(r->sp<BLOCK(1)){CALL(M(K(53)+11),0,55);}if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(54);CALL(M(K(36)+11),2,56);stuck();}s[17]=M(s[14]-1);if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(54);CALL(M(K(36)+11),2,57);stuck();}s[20]=M(s[14]+7);{u y=K(58);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,58);stuck();}}v2=x;if(v2!=N){goto l38;}goto l39;
l38:;{u y=K(58);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,59);stuck();}}v2=x;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(35);CALL(M(K(36)+11),2,60);stuck();}}r->x[0]=s[17];CALL(r->f,1,61);goto l40;
l39:;goto l40;
l40:;r->x[0]=K(59);CALL(M(K(47)+11),1,62);v2=r->x[0];{u y=K(60),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(61);r->x[1]=s[17];CALL(M(K(62)+11),2,63);v2=r->x[0];if(v2!=N){goto l41;}goto l42;
l41:;v2=T;goto l43;
l42:;v2=N;goto l43;
l43:;{u y=K(63),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(64);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,64);stuck();}}v2=x;r->x[0]=K(65);r->x[1]=v2;r->x[2]=s[17];r->x[3]=K(66);CALL(M(K(67)+11),4,65);v2=r->x[0];l44:x=r->room+64;if(x>BLOCK(2)){s[23]=v2;r->x[0]=(u)128ull;CALL(M(K(28)+11),1,66);v2=s[23];goto l44;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(68);o[0]=(u)528651ull;o[5]=s[17];o[6]=s[21];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v2;r->x[1]=v1;CALL(M(K(69)+11),2,67);s[14]=s[20];goto l36;
l36:;if(s[14]!=N){goto l45;}goto l46;
l46:;goto l47;
l45:;goto l37;
l47:;{u y=K(58);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,68);stuck();}}v2=x;if(v2!=N){goto l48;}goto l49;
l48:;{u y=K(58);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,69);stuck();}}v2=x;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(35);CALL(M(K(36)+11),2,70);stuck();}}r->x[0]=N;CALL(r->f,1,71);goto l50;
l49:;goto l50;
l50:;{u y=K(26);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,72);stuck();}}v2=x;{u t0=v2,t1=(u)131072ull;s[23]=t0;s[17]=t1;}goto l51;
l52:;if(r->sp<BLOCK(1)){CALL(M(K(53)+11),0,73);}if((s[23]&15)!=1){r->x[0]=s[23];r->x[1]=K(54);CALL(M(K(36)+11),2,74);stuck();}s[14]=M(s[23]-1);if((s[23]&15)!=1){r->x[0]=s[23];r->x[1]=K(54);CALL(M(K(36)+11),2,75);stuck();}s[20]=M(s[23]+7);if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(54);CALL(M(K(36)+11),2,76);stuck();}v2=M(s[14]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(54);CALL(M(K(36)+11),2,77);stuck();}v2=M(v2-1);c=v2==K(70);if(c){goto l53;}goto l54;
l53:;if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(54);CALL(M(K(36)+11),2,78);stuck();}v2=M(s[14]-1);r->x[0]=v2;r->x[1]=K(71);r->x[2]=T;CALL(M(K(54)+11),3,79);v2=r->x[0];{u y=K(26);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,80);stuck();}}v1=x;v3=M(K(9)+11);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(6);r->x[3]=v3;CALL(M(K(72)+11),4,81);v1=r->x[0];if(v1!=N){goto l54;}goto l55;
l55:;if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(54);CALL(M(K(36)+11),2,82);stuck();}v1=M(s[14]-1);r->x[0]=v1;CALL(M(K(43)+11),1,83);v1=r->x[0];{u a=v1,b=(u)18446744073709551606ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,84);x=r->x[0];}}v1=x;{u a=v1,b=(u)96ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,85);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(73)+11),1,86);v1=r->x[0];{u a=(u)0ull,b=v1;if(!(!(b&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(74)+11),2,87);x=r->x[0];}}c=x!=N;if(c){goto l56;}goto l57;
l57:;v1=s[17];goto l58;
l56:;if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(54);CALL(M(K(36)+11),2,88);stuck();}v1=M(s[14]-1);r->x[0]=v1;r->x[1]=(u)96ull;r->x[2]=s[17];CALL(M(K(75)+11),3,89);{u a=s[17],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,90);x=r->x[0];}}v1=x;v1=v1;goto l58;
l58:;v1=v1;goto l59;
l54:;v1=s[17];goto l59;
l59:;{u t0=s[20],t1=v1;s[23]=t0;s[17]=t1;}goto l51;
l51:;if(s[23]!=N){goto l60;}goto l61;
l61:;goto l62;
l60:;goto l52;
l62:;r->x[0]=s[17];r->x[1]=(u)4ull;CALL(M(K(76)+11),2,91);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(77)+11),2,92);x=r->x[0];}}v1=x;r->x[0]=K(78);r->x[1]=(u)16ull;r->x[2]=v1;CALL(M(K(75)+11),3,93);r->x[0]=K(78);CALL(M(K(43)+11),1,94);v1=r->x[0];{u a=v1,b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,95);x=r->x[0];}}v1=x;v2=M(K(34)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(35);CALL(M(K(36)+11),2,96);stuck();}}r->x[0]=s[17];r->x[1]=v1;CALL(r->f,2,97);CALL(M(K(79)+11),0,98);v1=r->x[0];r->x[0]=K(80);r->x[1]=(u)16ull;r->x[2]=v1;CALL(M(K(75)+11),3,99);r->x[0]=s[16];CALL(M(K(81)+11),1,100);v1=r->x[0];r->x[0]=K(82);r->x[1]=(u)16ull;r->x[2]=v1;CALL(M(K(75)+11),3,101);{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,102);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(83)+11),1,103);v1=r->x[0];r->x[0]=v1;CALL(M(K(81)+11),1,104);v1=r->x[0];r->x[0]=K(84);r->x[1]=(u)16ull;r->x[2]=v1;CALL(M(K(75)+11),3,105);{u y=K(26);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,106);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(81)+11),1,107);v1=r->x[0];r->x[0]=K(85);r->x[1]=(u)16ull;r->x[2]=v1;CALL(M(K(75)+11),3,108);s[16]=K(86);{u y=K(24);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,109);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(83)+11),1,110);v1=r->x[0];r->x[0]=s[16];r->x[1]=v1;CALL(M(K(87)+11),2,111);s[16]=r->x[0];r->x[0]=s[16];CALL(M(K(88)+11),1,112);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,113);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(32)+11),1,114);s[17]=r->x[0];r->x[0]=s[16];CALL(M(K(88)+11),1,115);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,116);x=r->x[0];}}v1=x;r->x[0]=(u)12ull;r->x[1]=v1;CALL(M(K(89)+11),2,117);v1=r->x[0];v2=M(K(34)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(35);CALL(M(K(36)+11),2,118);stuck();}}r->x[0]=v1;r->x[1]=s[17];CALL(r->f,2,119);{u a=s[17],b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,120);x=r->x[0];}}s[23]=x;r->x[0]=s[16];CALL(M(K(88)+11),1,121);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(77)+11),2,122);x=r->x[0];}}v1=x;v2=M(K(34)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(35);CALL(M(K(36)+11),2,123);stuck();}}r->x[0]=v1;r->x[1]=s[23];CALL(r->f,2,124);{u t0=s[16],t1=(u)4ull;s[23]=t0;s[16]=t1;}goto l63;
l63:;if(r->sp<BLOCK(1)){CALL(M(K(53)+11),0,125);}c=(s[23]&15)==1&&s[23]!=N;if(c){goto l64;}goto l65;
l65:;goto l66;
l64:;goto l67;
l67:;if((s[23]&15)!=1){r->x[0]=s[23];r->x[1]=K(54);CALL(M(K(36)+11),2,126);stuck();}v1=M(s[23]-1);{u a=(u)16ull,b=s[16];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[20]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(77)+11),2,127);v1=s[20];x=r->x[0];}}v2=x;{u a=s[17],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[20]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,128);v1=s[20];x=r->x[0];}}v2=x;v3=M(K(34)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(35);CALL(M(K(36)+11),2,129);stuck();}}r->x[0]=v1;r->x[1]=v2;CALL(r->f,2,130);if((s[23]&15)!=1){r->x[0]=s[23];r->x[1]=K(54);CALL(M(K(36)+11),2,131);stuck();}v2=M(s[23]+7);{u a=s[16],b=(u)2ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[20]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,132);v2=s[20];x=r->x[0];}}v1=x;{u t0=v2,t1=v1;s[23]=t0;s[16]=t1;}goto l63;
l66:;goto l68;
l68:;{u a=s[17],b=(u)10ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,133);x=r->x[0];}}v2=x;r->x[0]=K(90);r->x[1]=(u)16ull;r->x[2]=v2;CALL(M(K(75)+11),3,134);r->x[0]=s[22];CALL(M(K(81)+11),1,135);v2=r->x[0];r->x[0]=K(17);r->x[1]=(u)16ull;r->x[2]=v2;CALL(M(K(75)+11),3,136);{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,137);stuck();}}v2=x;c=v2==K(12);if(c){goto l69;}goto l70;
l69:;r->x[0]=K(91);CALL(M(K(81)+11),1,138);v2=r->x[0];r->x[0]=K(92);r->x[1]=(u)16ull;r->x[2]=v2;CALL(M(K(75)+11),3,139);{u y=K(64);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,140);stuck();}}v2=x;r->x[0]=K(65);r->x[1]=v2;r->x[2]=K(93);CALL(M(K(67)+11),3,141);v2=r->x[0];r->x[0]=v2;CALL(M(K(94)+11),1,142);v2=r->x[0];r->x[0]=v2;CALL(M(K(81)+11),1,143);v2=r->x[0];r->x[0]=K(95);r->x[1]=(u)16ull;r->x[2]=v2;CALL(M(K(75)+11),3,144);goto l71;
l70:;goto l71;
l71:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,145);stuck();}}v2=x;c=v2==K(12);if(c){goto l72;}goto l73;
l72:;r->x[0]=s[15];r->x[1]=s[18];CALL(M(K(96)+11),2,146);goto l74;
l73:;r->x[0]=s[15];r->x[1]=K(97);r->x[2]=K(98);r->x[3]=K(99);r->x[4]=K(100);r->x[5]=K(0);r->x[6]=K(101);CALL(M(K(102)+11),7,147);s[22]=r->x[0];l75:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(28)+11),1,148);goto l75;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(103);o[0]=(u)397579ull;o[5]=s[22];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[20]=x+7;s[4]=BLOCK(3);s[5]=s[20];s[6]=0;s[7]=BLOCK(4);s[8]=r->fp;BLOCK(3)=(u)(s+4);r->x[0]=(u)1024ull;r->x[1]=K(104);r->x[2]=(u)0ull;CALL(M(K(4)+11),3,149);s[17]=r->x[0];r->x[0]=K(105);CALL(M(K(43)+11),1,150);v2=r->x[0];{u a=v2,b=(u)22ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,151);x=r->x[0];}}v2=x;r->x[0]=v2;CALL(M(K(73)+11),1,152);s[16]=r->x[0];r->x[0]=K(106);CALL(M(K(43)+11),1,153);v2=r->x[0];{u a=v2,b=(u)22ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,154);x=r->x[0];}}v2=x;r->x[0]=v2;CALL(M(K(73)+11),1,155);s[23]=r->x[0];r->x[0]=K(107);CALL(M(K(43)+11),1,156);v2=r->x[0];{u a=v2,b=(u)22ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,157);x=r->x[0];}}v2=x;r->x[0]=v2;CALL(M(K(73)+11),1,158);s[14]=r->x[0];{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,159);stuck();}}v2=x;r->x[0]=v2;CALL(M(K(88)+11),1,160);s[24]=r->x[0];{u y=K(20);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,161);stuck();}}v2=x;r->x[0]=v2;CALL(M(K(88)+11),1,162);v2=r->x[0];r->x[0]=v2;r->x[1]=(u)4ull;CALL(M(K(108)+11),2,163);s[25]=r->x[0];CALL(M(K(33)+11),0,164);s[26]=r->x[0];r->x[0]=T;CALL(M(K(43)+11),1,165);v2=r->x[0];r->x[0]=(u)7100099216921896080ull;r->x[1]=s[24];r->x[2]=s[25];r->x[3]=s[19];r->x[4]=s[16];r->x[5]=s[26];r->x[6]=v2;r->x[7]=(u)35184372088832ull;s[0]=(u)17592186044416ull;s[1]=s[18];s[2]=s[23];s[3]=s[14];CALL(M(K(54)+11),12,166);v2=r->x[0];r->x[0]=s[17];r->x[1]=v2;CALL(M(K(109)+11),2,167);l76:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(28)+11),1,168);goto l76;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(110);o[0]=(u)397579ull;o[5]=s[22];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=s[17];CALL(M(K(111)+11),3,169);{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,170);stuck();}}v2=x;r->x[0]=v2;CALL(M(K(88)+11),1,171);s[17]=r->x[0];s[26]=(u)0ull;goto l77;
l78:;if(r->sp<BLOCK(1)){CALL(M(K(53)+11),0,172);}{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,173);stuck();}}v2=x;{u a=v2,b=s[26];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(112)+11),2,174);x=r->x[0];}}v2=x;r->x[0]=v2;r->x[1]=s[22];CALL(M(K(113)+11),2,175);{u a=s[26],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,176);x=r->x[0];}}v2=x;s[26]=v2;goto l77;
l77:;{u a=s[26],b=s[17];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(114)+11),2,177);x=r->x[0];}}c=x!=N;if(c){goto l79;}goto l80;
l80:;goto l81;
l79:;goto l78;
l81:;{u y=K(20);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,178);stuck();}}v2=x;r->x[0]=v2;CALL(M(K(88)+11),1,179);s[17]=r->x[0];s[26]=(u)0ull;goto l82;
l82:;if(r->sp<BLOCK(1)){CALL(M(K(53)+11),0,180);}{u a=s[26],b=s[17];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(114)+11),2,181);x=r->x[0];}}c=x!=N;if(c){goto l83;}goto l84;
l84:;goto l85;
l83:;goto l86;
l86:;{u y=K(20);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,182);stuck();}}v2=x;{u a=v2,b=s[26];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(112)+11),2,183);x=r->x[0];}}v2=x;r->x[0]=v2;r->x[1]=s[22];CALL(M(K(115)+11),2,184);{u a=s[26],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,185);x=r->x[0];}}s[24]=x;{u y=K(20);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,186);stuck();}}v2=x;r->x[0]=v2;CALL(M(K(88)+11),1,187);v2=r->x[0];{u a=s[24],b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(114)+11),2,188);x=r->x[0];}}c=x!=N;if(c){goto l87;}goto l88;
l87:;{u y=K(20);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,189);stuck();}}v2=x;{u a=s[26],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[24]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,190);v2=s[24];x=r->x[0];}}v1=x;{u a=v2,b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(112)+11),2,191);x=r->x[0];}}v2=x;v2=v2;goto l89;
l88:;v2=(u)0ull;goto l89;
l89:;r->x[0]=v2;r->x[1]=s[22];CALL(M(K(115)+11),2,192);{u a=s[26],b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(44)+11),2,193);x=r->x[0];}}v2=x;s[26]=v2;goto l82;
l85:;goto l90;
l90:;CLOSE;r->f=s[20];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(35);CALL(M(K(36)+11),2,194);stuck();}}CALL(r->f,0,195);goto l74;
l74:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,196);stuck();}}v2=x;c=v2==K(12);if(c){goto l91;}goto l92;
l91:;goto l93;
l92:;r->x[0]=K(65);r->x[1]=s[15];r->x[2]=K(116);CALL(M(K(67)+11),3,197);v2=r->x[0];r->x[0]=v2;r->x[1]=K(97);r->x[2]=K(98);r->x[3]=K(99);r->x[4]=K(100);CALL(M(K(102)+11),5,198);s[15]=r->x[0];l94:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(28)+11),1,199);goto l94;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(117);o[0]=(u)397579ull;o[5]=s[15];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[17]=x+7;s[9]=BLOCK(3);s[10]=s[17];s[11]=0;s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);{u y=K(27);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,200);stuck();}}v2=x;v1=M(K(118)+11);v3=M(K(119)+11);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(51);r->x[3]=v3;CALL(M(K(52)+11),4,201);v1=r->x[0];s[20]=v1;goto l95;
l96:;if(r->sp<BLOCK(1)){CALL(M(K(53)+11),0,202);}if((s[20]&15)!=1){r->x[0]=s[20];r->x[1]=K(54);CALL(M(K(36)+11),2,203);stuck();}v1=M(s[20]-1);if((s[20]&15)!=1){r->x[0]=s[20];r->x[1]=K(54);CALL(M(K(36)+11),2,204);stuck();}s[22]=M(s[20]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(54);CALL(M(K(36)+11),2,205);stuck();}s[26]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(54);CALL(M(K(36)+11),2,206);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(120)+11),1,207);v1=r->x[0];r->x[0]=(u)8201ull;r->x[1]=(u)2569ull;r->x[2]=v1;CALL(M(K(121)+11),3,208);v1=r->x[0];r->x[0]=s[15];r->x[1]=K(122);r->x[2]=s[26];r->x[3]=v1;CALL(M(K(123)+11),4,209);s[20]=s[22];goto l95;
l95:;if(s[20]!=N){goto l97;}goto l98;
l98:;goto l99;
l97:;goto l96;
l99:;CLOSE;r->f=s[17];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(35);CALL(M(K(36)+11),2,210);stuck();}}CALL(r->f,0,211);goto l93;
l93:;{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,212);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(88)+11),1,213);s[26]=r->x[0];{u y=K(20);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,214);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(88)+11),1,215);s[17]=r->x[0];{u y=K(22);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,216);stuck();}}s[15]=x;v1=(s[15]&15)<<1;c=v1==(u)6ull;if(c){goto l100;}goto l101;
l100:;v1=M(s[15]+((i)(u)10ull>>1));c=v1==K(124);if(c){goto l102;}goto l103;
l102:;v1=M(s[15]+((i)(u)90ull>>1));v1=v1;goto l104;
l103:;r->x[0]=s[15];CALL(M(K(125)+11),1,217);v1=r->x[0];v1=v1;goto l104;
l104:;v1=v1;goto l105;
l101:;r->x[0]=s[15];CALL(M(K(125)+11),1,218);v1=r->x[0];v1=v1;goto l105;
l105:;v2=M(s[21]-1);r->x[0]=T;r->x[1]=K(126);r->x[2]=s[26];r->x[3]=s[17];r->x[4]=v1;r->x[5]=v2;CALL(M(K(123)+11),6,219);{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,220);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(37)+11),1,221);v1=M(s[21]-1);{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(74)+11),2,222);x=r->x[0];}}c=x!=N;v1=(c?T:N);UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(127)+11),2,223);stuck();}stuck();}
u f22581(run*r,u at){enum{base=22581};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);s[0]=r->x[0];CALL(M(K(0)+11),0,2);s[1]=r->x[0];r->x[0]=(u)16ull;r->x[1]=(u)14ull;CALL(M(K(1)+11),2,3);r->x[0]=(u)16ull;r->x[1]=s[0];CALL(M(K(2)+11),2,4);s[2]=(u)14ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,5);}{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(5)+11),2,7);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,8);x=r->x[0];}}v1=x;s[2]=v1;goto l1;
l1:;{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;goto l2;
l5:;r->x[0]=(u)16ull;r->x[1]=(u)16ull;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,10);r->x[0]=s[1];CALL(M(K(8)+11),1,11);r->x[0]=(u)0ull;r->x[1]=(u)46ull;CALL(M(K(5)+11),2,12);r->x[0]=(u)46ull;r->x[1]=(u)46ull;r->x[2]=(u)66ull;CALL(M(K(9)+11),3,13);r->x[0]=(u)46ull;r->x[1]=(u)46ull;r->x[2]=(u)22ull;CALL(M(K(9)+11),3,14);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,15);r->x[0]=(u)32ull;CALL(M(K(10)+11),1,16);r->x[0]=s[0];CALL(M(K(8)+11),1,17);r->x[0]=(u)2ull;r->x[1]=(u)82ull;CALL(M(K(11)+11),2,18);r->x[0]=(u)16ull;r->x[1]=(u)4ull;CALL(M(K(11)+11),2,19);r->x[0]=s[1];JUMP(M(K(12)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,20);stuck();}stuck();}
u f22602(run*r,u at){enum{base=22602};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)58ull;r->x[1]=(u)60ull;r->x[2]=(u)62ull;r->x[3]=(u)18446744073709551424ull;CALL(M(K(0)+11),4,1);r->x[0]=(u)38ull;r->x[1]=(u)40ull;r->x[2]=(u)62ull;r->x[3]=(u)32ull;CALL(M(K(1)+11),4,2);r->x[0]=(u)42ull;r->x[1]=(u)44ull;r->x[2]=(u)62ull;r->x[3]=(u)64ull;CALL(M(K(1)+11),4,3);r->x[0]=(u)46ull;r->x[1]=(u)48ull;r->x[2]=(u)62ull;r->x[3]=(u)96ull;CALL(M(K(1)+11),4,4);r->x[0]=(u)50ull;r->x[1]=(u)52ull;r->x[2]=(u)62ull;r->x[3]=(u)128ull;CALL(M(K(1)+11),4,5);r->x[0]=(u)54ull;r->x[1]=(u)56ull;r->x[2]=(u)62ull;r->x[3]=(u)160ull;CALL(M(K(1)+11),4,6);r->x[0]=(u)56ull;r->x[1]=(u)0ull;CALL(M(K(2)+11),2,7);r->x[0]=(u)46ull;r->x[1]=(u)2ull;CALL(M(K(2)+11),2,8);r->x[0]=(u)50ull;r->x[1]=(u)4ull;CALL(M(K(2)+11),2,9);r->x[0]=(u)48ull;r->x[1]=(u)6ull;CALL(M(K(2)+11),2,10);r->x[0]=(u)58ull;r->x[1]=(u)62ull;CALL(M(K(3)+11),2,11);r->x[0]=(u)58ull;r->x[1]=(u)56ull;r->x[2]=(u)160ull;CALL(M(K(4)+11),3,12);r->x[0]=(u)52ull;r->x[1]=(u)56ull;r->x[2]=(u)176ull;CALL(M(K(5)+11),3,13);r->x[0]=(u)54ull;r->x[1]=(u)56ull;r->x[2]=(u)128ull;CALL(M(K(5)+11),3,14);r->x[0]=(u)16ull;r->x[1]=(u)0ull;CALL(M(K(6)+11),2,15);r->x[0]=(u)32ull;r->x[1]=(u)46ull;r->x[2]=(u)2ull;CALL(M(K(5)+11),3,16);r->x[0]=(u)32ull;CALL(M(K(7)+11),1,17);r->x[0]=(u)54ull;r->x[1]=(u)56ull;r->x[2]=(u)128ull;CALL(M(K(4)+11),3,18);r->x[0]=(u)38ull;r->x[1]=(u)40ull;r->x[2]=(u)62ull;r->x[3]=(u)32ull;CALL(M(K(8)+11),4,19);r->x[0]=(u)42ull;r->x[1]=(u)44ull;r->x[2]=(u)62ull;r->x[3]=(u)64ull;CALL(M(K(8)+11),4,20);r->x[0]=(u)46ull;r->x[1]=(u)48ull;r->x[2]=(u)62ull;r->x[3]=(u)96ull;CALL(M(K(8)+11),4,21);r->x[0]=(u)50ull;r->x[1]=(u)52ull;r->x[2]=(u)62ull;r->x[3]=(u)128ull;CALL(M(K(8)+11),4,22);r->x[0]=(u)54ull;r->x[1]=(u)56ull;r->x[2]=(u)62ull;r->x[3]=(u)160ull;CALL(M(K(8)+11),4,23);r->x[0]=(u)58ull;r->x[1]=(u)60ull;r->x[2]=(u)62ull;r->x[3]=(u)192ull;CALL(M(K(9)+11),4,24);JUMP(M(K(10)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,25);stuck();}stuck();}
u f22628(run*r,u at){enum{base=22628};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v4=x+1;v3=M(v1+33);STORE(v4,v3-1);r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f22631(run*r,u at){enum{base=22631};u v1,v2;BEGIN(96)
ENTER(96);x=r->f;k=M(x+9);s[11]=k;s[5]=x;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[6]=r->x[0];r->x[0]=N;CALL(M(K(0)+11),1,2);v1=r->x[0];s[0]=BLOCK(3);s[1]=v1;s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l1;
l1:;l2:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[7];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[8]=x+1;l3:x=r->room+64;if(x>BLOCK(2)){s[7]=v1;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,4);v1=s[7];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v1;o[6]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l4:x=r->room+48;if(x>BLOCK(2)){s[9]=v2;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,5);v2=s[9];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=s[8];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(4);r->x[1]=v2;r->x[2]=v1;CALL(M(K(5)+11),3,6);v2=r->x[0];c=v2==(u)0ull;if(c){goto l5;}goto l6;
l5:;s[8]=M(s[8]-1);s[9]=M(s[5]+33);l7:x=M(K(6)+43);if(!x){r->x[0]=K(6);CALL(M(K(7)+11),1,7);goto l7;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)8ull;}l8:x=M(K(8)+43);if(!x){r->x[0]=K(8);CALL(M(K(7)+11),1,8);goto l8;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)6ull;}r->x[0]=s[6];CALL(M(K(9)+11),1,9);v2=r->x[0];UNBIND;UNBIND;r->x[0]=T;r->x[1]=K(10);r->x[2]=s[9];r->x[3]=s[8];r->x[4]=v2;CALL(M(K(11)+11),5,10);v2=M(s[5]+41);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,11);x=r->x[0];}}v2=x;v1=M(s[5]+41);STORE(v2,v1-1);CLOSE;r->x[0]=v2;r->n=1;RETURN;
l6:;CLOSE;r->x[0]=N;r->n=1;RETURN;
case 1:;l9:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f22644(run*r,u at){enum{base=22644};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v1=M(v1+41);v2=M(K(0)+11);r->x[0]=v1;r->x[1]=v2;CALL(M(K(1)+11),2,1);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,2);}else{CALL(M(K(3)+11),r->n,3);}v1=r->x[0];v2=M(K(4)+11);((u*)(B+0x8000))[0]=s[1];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(7)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f22652(run*r,u at){enum{base=22652};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f22654(run*r,u at){enum{base=22654};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f22657(run*r,u at){enum{base=22657};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22659(run*r,u at){enum{base=22659};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22661(run*r,u at){enum{base=22661};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22663(run*r,u at){enum{base=22663};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22665(run*r,u at){enum{base=22665};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22667(run*r,u at){enum{base=22667};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22669(run*r,u at){enum{base=22669};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=(u)176345290926650504ull;CALL(M(K(2)+11),1,2);v1=r->x[0];{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f22673(run*r,u at){enum{base=22673};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22675(run*r,u at){enum{base=22675};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22677(run*r,u at){enum{base=22677};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f22680(run*r,u at){enum{base=22680};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22682(run*r,u at){enum{base=22682};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f22685(run*r,u at){enum{base=22685};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22687(run*r,u at){enum{base=22687};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f22690(run*r,u at){enum{base=22690};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=s[1];CALL(M(K(1)+11),2,1);r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,3);r->x[0]=K(3);r->x[1]=s[1];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f22695(run*r,u at){enum{base=22695};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f22698(run*r,u at){enum{base=22698};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=s[1];CALL(M(K(1)+11),2,1);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,4);r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(1)+11),2,5);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,8);r->x[0]=K(7);r->x[1]=s[1];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f22708(run*r,u at){enum{base=22708};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f22711(run*r,u at){enum{base=22711};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=s[1];CALL(M(K(1)+11),2,1);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,4);r->x[0]=K(5);r->x[1]=s[1];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f22717(run*r,u at){enum{base=22717};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22719(run*r,u at){enum{base=22719};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];{u y=K(2),a=v1;STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f22722(run*r,u at){enum{base=22722};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];{u y=K(2),a=v1;STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f22725(run*r,u at){enum{base=22725};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];{u y=K(2),a=v1;STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f22728(run*r,u at){enum{base=22728};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22730(run*r,u at){enum{base=22730};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22732(run*r,u at){enum{base=22732};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22735(run*r,u at){enum{base=22735};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f22739(run*r,u at){enum{base=22739};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22742(run*r,u at){enum{base=22742};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22744(run*r,u at){enum{base=22744};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22747(run*r,u at){enum{base=22747};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f22751(run*r,u at){enum{base=22751};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22754(run*r,u at){enum{base=22754};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22756(run*r,u at){enum{base=22756};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22759(run*r,u at){enum{base=22759};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f22763(run*r,u at){enum{base=22763};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22766(run*r,u at){enum{base=22766};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22768(run*r,u at){enum{base=22768};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22771(run*r,u at){enum{base=22771};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f22775(run*r,u at){enum{base=22775};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22778(run*r,u at){enum{base=22778};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22780(run*r,u at){enum{base=22780};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22783(run*r,u at){enum{base=22783};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f22787(run*r,u at){enum{base=22787};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22790(run*r,u at){enum{base=22790};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22792(run*r,u at){enum{base=22792};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22795(run*r,u at){enum{base=22795};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f22799(run*r,u at){enum{base=22799};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f22802(run*r,u at){enum{base=22802};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=M(K(0)+11);r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);s[3]=r->x[0];r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(2)+11),2,2);v1=r->x[0];((u*)(B+0x8000))[0]=s[1];((u*)(B+0x8000))[1]=s[3];x=v1;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f22809(run*r,u at){enum{base=22809};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22811(run*r,u at){enum{base=22811};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22814(run*r,u at){enum{base=22814};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f22818(run*r,u at){enum{base=22818};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f22821(run*r,u at){enum{base=22821};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=M(K(0)+11);r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);s[3]=r->x[0];r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(2)+11),2,2);v1=r->x[0];((u*)(B+0x8000))[0]=s[1];((u*)(B+0x8000))[1]=s[3];x=v1;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f22828(run*r,u at){enum{base=22828};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22830(run*r,u at){enum{base=22830};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22833(run*r,u at){enum{base=22833};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f22837(run*r,u at){enum{base=22837};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f22840(run*r,u at){enum{base=22840};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=M(K(0)+11);r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);s[3]=r->x[0];r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(2)+11),2,2);v1=r->x[0];((u*)(B+0x8000))[0]=s[1];((u*)(B+0x8000))[1]=s[3];x=v1;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f22847(run*r,u at){enum{base=22847};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22849(run*r,u at){enum{base=22849};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22852(run*r,u at){enum{base=22852};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f22856(run*r,u at){enum{base=22856};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f22859(run*r,u at){enum{base=22859};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);s[2]=r->x[0];r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(1)+11),2,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=K(3);r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(4)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f22863(run*r,u at){enum{base=22863};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22865(run*r,u at){enum{base=22865};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22868(run*r,u at){enum{base=22868};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f22872(run*r,u at){enum{base=22872};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f22875(run*r,u at){enum{base=22875};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);s[2]=r->x[0];r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(1)+11),2,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=K(3);r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(4)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f22879(run*r,u at){enum{base=22879};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f22881(run*r,u at){enum{base=22881};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=N;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f22884(run*r,u at){enum{base=22884};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
