// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f8886(run*r,u at){enum{base=8886};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8889(run*r,u at){enum{base=8889};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8892(run*r,u at){enum{base=8892};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8894(run*r,u at){enum{base=8894};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8896(run*r,u at){enum{base=8896};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)8ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8899(run*r,u at){enum{base=8899};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8902(run*r,u at){enum{base=8902};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[2];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[2];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;{u t0=v1,t1=(u)0ull;s[2]=t0;s[3]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[4]=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v1=M(v1-1);c=v1==s[1];if(c){goto l9;}goto l10;
l9:;r->x[0]=s[0];r->x[1]=s[3];JUMP(M(K(6)+11),2);
l10:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}v1=x;{u t0=s[4],t1=v1;s[2]=t0;s[3]=t1;}goto l7;
l7:;if(s[2]!=N){goto l8;}goto l11;
l11:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f8912(run*r,u at){enum{base=8912};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8914(run*r,u at){enum{base=8914};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8916(run*r,u at){enum{base=8916};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8918(run*r,u at){enum{base=8918};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8920(run*r,u at){enum{base=8920};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8922(run*r,u at){enum{base=8922};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8924(run*r,u at){enum{base=8924};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8926(run*r,u at){enum{base=8926};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8928(run*r,u at){enum{base=8928};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8930(run*r,u at){enum{base=8930};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[3]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[3];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[3];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;{u t0=v1,t1=(u)0ull;s[3]=t0;s[4]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[5]=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v1=M(v1-1);c=v1==s[2];if(c){goto l9;}goto l10;
l9:;r->x[0]=s[1];r->x[1]=s[4];r->x[2]=s[0];CALL(M(K(6)+11),3,8);goto l11;
l10:;{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}v1=x;{u t0=s[5],t1=v1;s[3]=t0;s[4]=t1;}goto l7;
l7:;if(s[3]!=N){goto l8;}goto l11;
l11:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f8941(run*r,u at){enum{base=8941};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,2);v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l3:x=r->room+64;if(x>BLOCK(2)){s[2]=v2;s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,3);v2=s[2];v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=s[1];o[6]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;STORE(v3,v2-1);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}}r->x[0]=v1;CALL(r->f,1,5);v1=M(s[1]-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f8948(run*r,u at){enum{base=8948};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];s[2]=v1;goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[3]=M(s[2]+7);v2=M(s[0]+41);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(5)+11),2,7);stuck();}}r->x[0]=v1;CALL(r->f,1,8);s[2]=s[3];goto l3;
l3:;if(s[2]!=N){goto l4;}goto l5;
l5:;v1=M(s[0]+33);v1=M(v1-1);l6:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(7)+11),1,9);v1=s[2];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;v1=M(s[0]+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f8959(run*r,u at){enum{base=8959};u v1,v2;BEGIN(32)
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
u f8968(run*r,u at){enum{base=8968};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l2:;v1=N;goto l3;
l3:;s[2]=v1;goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if(s[2]!=N){goto l5;}goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
l5:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l9;}goto l10;
l9:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[2];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[2];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,5);v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=s[0];CALL(M(K(0)+11),1,6);s[3]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l17;}goto l18;
l17:;v1=M(s[3]+((i)(u)26ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[3];CALL(M(K(3)+11),1,7);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[3];CALL(M(K(3)+11),1,8);v1=r->x[0];v1=v1;goto l20;
l20:;r->x[0]=v1;CALL(M(K(6)+11),1,9);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(7)+11),2,10);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l21:;r->x[0]=T;r->n=1;RETURN;
l22:;r->x[0]=N;r->n=1;RETURN;
l14:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l25;}goto l26;
l25:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[2];CALL(M(K(8)+11),1,11);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[2];CALL(M(K(8)+11),1,12);v1=r->x[0];v1=v1;goto l28;
l28:;s[2]=v1;goto l4;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,13);stuck();}stuck();}
u f8982(run*r,u at){enum{base=8982};u v1,v2;BEGIN(160)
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
l15:;if((s[16]&15)!=1){r->x[0]=s[16];r->x[1]=K(11);CALL(M(K(12)+11),2,18);stuck();}s[18]=M(s[16]-1);if((s[16]&15)!=1){r->x[0]=s[16];r->x[1]=K(11);CALL(M(K(12)+11),2,19);stuck();}v1=M(s[16]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(12)+11),2,20);stuck();}}CALL(r->f,0,21);v1=r->x[0];r->x[0]=s[18];r->x[1]=v1;CALL(M(K(16)+11),2,22);v1=r->x[0];r->x[0]=s[15];r->x[1]=v1;CALL(M(K(17)+11),2,23);v1=r->x[0];v1=v1;goto l16;
l16:;{u t0=s[17],t1=v1;s[14]=t0;s[15]=t1;}goto l12;
l12:;if(s[14]!=N){goto l13;}goto l17;
l17:;{u t0=s[13],t1=s[15];s[10]=t0;s[9]=t1;}goto l10;
l10:;if(s[10]!=N){goto l11;}goto l18;
l18:;v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l21;}goto l22;
l21:;v1=M(s[11]+((i)(u)58ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[11];CALL(M(K(6)+11),1,24);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[11];CALL(M(K(6)+11),1,25);v1=r->x[0];v1=v1;goto l24;
l24:;{u t0=v1,t1=(u)0ull;s[11]=t0;s[14]=t1;}goto l25;
l26:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,26);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(11);CALL(M(K(12)+11),2,27);stuck();}s[13]=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(11);CALL(M(K(12)+11),2,28);stuck();}s[10]=M(s[11]+7);if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(11);CALL(M(K(12)+11),2,29);stuck();}v1=M(s[13]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,30);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[9];CALL(M(K(14)+11),2,31);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l27;}goto l28;
l27:;v1=v1;goto l29;
l28:;if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(11);CALL(M(K(12)+11),2,32);stuck();}v1=M(s[13]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,33);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,34);stuck();}v1=M(v1-1);if(v1!=N){goto l30;}goto l31;
l30:;if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(11);CALL(M(K(12)+11),2,35);stuck();}v1=M(s[13]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,36);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,37);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(18)+11),1,38);v1=r->x[0];v1=v1;goto l32;
l31:;v1=N;goto l32;
l32:;v1=v1;goto l29;
l29:;r->x[0]=s[12];r->x[1]=s[14];r->x[2]=v1;CALL(M(K(19)+11),3,39);{u a=s[14],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,40);x=r->x[0];}}v1=x;{u t0=s[10],t1=v1;s[11]=t0;s[14]=t1;}goto l25;
l25:;if(s[11]!=N){goto l26;}goto l33;
l33:;r->x[0]=s[12];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,41);stuck();}stuck();}
u f9024(run*r,u at){enum{base=9024};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[1]=M(s[0]+7);r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,7);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=v1;r->n=1;RETURN;
l10:;s[0]=s[1];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l11;
l11:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f9033(run*r,u at){enum{base=9033};u v1;BEGIN(32)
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
u f9041(run*r,u at){enum{base=9041};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l5;}goto l4;
l5:;v1=M(K(3)+11);((u*)(B+0x8000))[0]=s[0];x=s[1];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);RETURN;
l4:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(7)+11),1,6);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;c=(s[0]&15)==7;if(c){goto l6;}goto l8;
l6:;r->x[0]=s[2];r->x[1]=K(8);r->x[2]=s[0];r->x[3]=K(9);r->x[4]=s[1];JUMP(M(K(3)+11),5);
l8:;l9:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(10)+11),1,7);goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;r->x[0]=s[2];r->x[1]=K(8);r->x[2]=K(11);r->x[3]=K(9);r->x[4]=v1;JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f9050(run*r,u at){enum{base=9050};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;r->x[2]=K(1);CALL(M(K(2)+11),3,2);s[9]=r->x[0];{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;v1=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){s[10]=v1;CALL(M(K(5)+11),0,4);v1=s[10];}if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}s[11]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}s[10]=M(v1+7);l4:x=M(K(3)+43);if(!x){r->x[0]=K(3);CALL(M(K(8)+11),1,7);goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[10];}r->x[0]=s[11];CALL(M(K(9)+11),1,8);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l9;}goto l10;
l9:;v1=M(s[11]+((i)(u)26ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[11];CALL(M(K(11)+11),1,9);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[11];CALL(M(K(11)+11),1,10);v1=r->x[0];v1=v1;goto l12;
l12:;{u t0=v1,t1=(u)0ull;s[12]=t0;s[13]=t1;}goto l13;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,11);}if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(6);CALL(M(K(7)+11),2,12);stuck();}v1=M(s[12]-1);if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(6);CALL(M(K(7)+11),2,13);stuck();}s[14]=M(s[12]+7);r->x[0]=s[9];r->x[1]=v1;CALL(M(K(12)+11),2,14);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l19;}goto l18;
l19:;STORE(s[9],s[11]+((i)(u)42ull>>1));goto l20;
l18:;r->x[0]=s[9];r->x[1]=s[11];CALL(M(K(13)+11),2,15);goto l20;
l20:;r->x[0]=s[11];r->x[1]=s[13];CALL(M(K(14)+11),2,16);r->x[0]=N;r->n=1;RETURN;
l16:;{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,17);x=r->x[0];}}v1=x;{u t0=s[14],t1=v1;s[12]=t0;s[13]=t1;}goto l13;
l13:;if(s[12]!=N){goto l14;}goto l21;
l6:;s[12]=s[11];goto l22;
l23:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,18);}if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(6);CALL(M(K(7)+11),2,19);stuck();}s[11]=M(s[12]-1);if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(6);CALL(M(K(7)+11),2,20);stuck();}s[13]=M(s[12]+7);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(6);CALL(M(K(7)+11),2,21);stuck();}v1=M(s[11]-1);r->x[0]=s[9];r->x[1]=v1;CALL(M(K(12)+11),2,22);v1=r->x[0];if(v1!=N){goto l24;}goto l25;
l24:;if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(6);CALL(M(K(7)+11),2,23);stuck();}v1=M(s[11]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(7)+11),2,24);stuck();}}r->x[0]=s[9];CALL(r->f,1,25);goto l25;
l25:;s[12]=s[13];goto l22;
l22:;if(s[12]!=N){goto l23;}goto l21;
l21:;UNBIND;v1=s[10];goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,26);stuck();}stuck();}
u f9077(run*r,u at){enum{base=9077};u v1,v2;BEGIN(16)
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
u f9087(run*r,u at){enum{base=9087};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);CALL(M(K(1)+11),1,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[0]=s[1];goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[1]=M(s[0]+7);r->x[0]=v1;CALL(M(K(1)+11),1,6);s[0]=s[1];goto l1;
l1:;if(s[0]!=N){goto l2;}goto l3;
l3:;v1=K(5);v2=r->fp;r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,7);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(8);y=((i(*)(i))((u*)BLOCK(5))[2])((i)(u)144ull>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f9097(run*r,u at){enum{base=9097};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9099(run*r,u at){enum{base=9099};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[9];r->x[1]=s[10];CALL(M(K(3)+11),2,3);goto l1;
l1:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=K(4);CALL(M(K(5)+11),3,4);s[10]=r->x[0];r->x[0]=s[10];CALL(M(K(6)+11),1,5);r->x[0]=s[10];CALL(M(K(7)+11),1,6);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f9107(run*r,u at){enum{base=9107};u v1,v2,v3;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[14]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,2);v1=r->x[0];r->x[0]=s[14];r->x[1]=v1;r->x[2]=K(1);CALL(M(K(2)+11),3,3);s[14]=r->x[0];r->x[0]=N;CALL(M(K(3)+11),1,4);s[15]=r->x[0];s[9]=BLOCK(3);s[10]=s[15];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l1;
l1:;l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[16]=x+1;r->x[0]=K(5);r->x[1]=N;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(3)+11),4,6);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[17]=v1;r->x[0]=32;CALL(M(K(4)+11),1,7);v1=s[17];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l4:x=r->room+64;if(x>BLOCK(2)){s[18]=v2;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,8);v2=s[18];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)528651ull;o[5]=s[15];o[6]=s[14];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l5:x=r->room+48;if(x>BLOCK(2)){s[17]=v1;s[18]=v2;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,9);v1=s[17];v2=s[18];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[16];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;CALL(M(K(8)+11),3,10);v1=r->x[0];c=v1==(u)0ull;if(c){goto l6;}goto l7;
l6:;v1=K(9);v2=M(s[16]-1);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,11);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(12)+11),0,12);stuck();}CALL(r->f0,r->n,13);goto l7;
l7:;CLOSE;goto l8;
case 1:;l9:;goto l8;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,14);stuck();}stuck();}
u f9122(run*r,u at){enum{base=9122};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;s[2]=M(s[1]+33);v1=M(s[1]+41);r->x[0]=v1;CALL(M(K(0)+11),1,1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;v2=M(s[1]+41);r->x[0]=v1;r->x[1]=K(3);r->x[2]=v2;CALL(M(K(4)+11),3,3);if(r->n>8){s[0]=r->more;CALL(M(K(5)+11),9,4);}else{CALL(M(K(6)+11),r->n,5);}v1=r->x[0];v2=M(K(7)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(10)+11),0,7);stuck();}CALL(r->f0,r->n,8);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f9132(run*r,u at){enum{base=9132};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9134(run*r,u at){enum{base=9134};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9136(run*r,u at){enum{base=9136};u v1,v2,v3;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[14]=r->x[0];s[15]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,2);s[16]=r->x[0];r->x[0]=s[15];r->x[1]=s[16];r->x[2]=K(1);CALL(M(K(2)+11),3,3);s[15]=r->x[0];r->x[0]=N;CALL(M(K(3)+11),1,4);s[17]=r->x[0];s[9]=BLOCK(3);s[10]=s[17];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l1;
l1:;l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[18]=x+1;l3:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(4)+11),1,6);goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)528651ull;o[5]=s[14];o[6]=s[16];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(6);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(3)+11),4,7);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[14]=v1;r->x[0]=32;CALL(M(K(4)+11),1,8);v1=s[14];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l5:x=r->room+64;if(x>BLOCK(2)){s[16]=v2;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,9);v2=s[16];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)528651ull;o[5]=s[17];o[6]=s[15];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l6:x=r->room+48;if(x>BLOCK(2)){s[14]=v1;s[16]=v2;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,10);v1=s[14];v2=s[16];goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[18];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;CALL(M(K(9)+11),3,11);v1=r->x[0];c=v1==(u)0ull;if(c){goto l7;}goto l8;
l7:;v1=K(10);v2=M(s[18]-1);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,12);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(13)+11),0,13);stuck();}CALL(r->f0,r->n,14);CLOSE;RETURN;
l8:;CLOSE;r->x[0]=N;r->n=1;RETURN;
case 1:;l9:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,15);stuck();}stuck();}
u f9152(run*r,u at){enum{base=9152};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(K(0)+11);v4=M(v1+33);v1=M(v1+41);((u*)(B+0x8000))[0]=v2;((u*)(B+0x8000))[1]=v4;x=v1;r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(3)+11),0,2);stuck();}CALL(r->f0,r->n,3);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f9157(run*r,u at){enum{base=9157};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;s[2]=M(s[1]+33);v1=M(s[1]+41);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=M(s[1]+41);r->x[0]=v1;CALL(M(K(1)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,3);}else{CALL(M(K(3)+11),r->n,4);}v1=r->x[0];v2=M(K(4)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(7)+11),0,6);stuck();}CALL(r->f0,r->n,7);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f9166(run*r,u at){enum{base=9166};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9168(run*r,u at){enum{base=9168};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9170(run*r,u at){enum{base=9170};u v1,v2,v3;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;v1=r->n<=0?N:r->x[0];v2=r->n<<1;{u a=(u)0ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[14]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v1=s[14];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;s[14]=v1;goto l3;
l2:;s[14]=K(1);goto l3;
l3:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(2)+11),4,3);s[15]=r->x[0];r->x[0]=N;CALL(M(K(3)+11),1,4);s[16]=r->x[0];s[9]=BLOCK(3);s[10]=s[16];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l4;
l4:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[17]=x+1;r->x[0]=K(5);r->x[1]=K(6);r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(3)+11),4,6);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[18]=v1;r->x[0]=32;CALL(M(K(4)+11),1,7);v1=s[18];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l7:x=r->room+64;if(x>BLOCK(2)){s[19]=v2;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,8);v2=s[19];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)528651ull;o[5]=s[16];o[6]=s[14];o[7]=s[15];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l8:x=r->room+48;if(x>BLOCK(2)){s[18]=v1;s[19]=v2;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,9);v1=s[18];v2=s[19];goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;CALL(M(K(9)+11),3,10);v1=r->x[0];c=v1==(u)0ull;if(c){goto l9;}goto l10;
l9:;v1=K(10);v2=M(s[17]-1);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,11);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(13)+11),0,12);stuck();}CALL(r->f0,r->n,13);CLOSE;RETURN;
l10:;CLOSE;r->x[0]=N;r->n=1;RETURN;
case 1:;l11:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f9185(run*r,u at){enum{base=9185};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v2=M(v1+41);v1=M(v1+49);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(0);CALL(M(K(1)+11),3,1);v2=r->x[0];r->x[0]=v2;CALL(M(K(2)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,3);}else{CALL(M(K(4)+11),r->n,4);}v2=r->x[0];v1=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,6);stuck();}CALL(r->f0,r->n,7);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f9194(run*r,u at){enum{base=9194};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9196(run*r,u at){enum{base=9196};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9198(run*r,u at){enum{base=9198};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;r->x[3]=K(2);r->x[4]=v2;CALL(M(K(3)+11),5,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9201(run*r,u at){enum{base=9201};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9204(run*r,u at){enum{base=9204};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;r->x[3]=K(2);r->x[4]=v2;CALL(M(K(3)+11),5,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9207(run*r,u at){enum{base=9207};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=M(v1+((i)(u)16ull>>1));v1=(u)*(volatile uint32_t*)(v1+((i)(u)0ull>>1))<<1;{u a=v1,b=(u)7117733952ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f9210(run*r,u at){enum{base=9210};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[10]=r->x[0];v1=r->fp;r->x[0]=v1;CALL(M(K(0)+11),1,3);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=K(1);r->x[1]=K(2);r->x[2]=s[10];CALL(M(K(3)+11),3,4);RETURN;
l1:;r->x[0]=N;CALL(M(K(4)+11),1,5);s[11]=r->x[0];s[0]=BLOCK(3);s[1]=s[11];s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l3;
l3:;goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,6);}r->x[0]=N;CALL(M(K(4)+11),1,7);s[12]=r->x[0];s[5]=BLOCK(3);s[6]=s[12];s[7]=PLACE(2);s[8]=BLOCK(4);s[9]=r->fp;BLOCK(3)=(u)(s+5);goto l5;
l5:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,8);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[13]=x+1;l7:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,9);goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(8);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(4)+11),4,10);s[14]=r->x[0];v1=K(9);l8:x=r->room+48;if(x>BLOCK(2)){s[15]=v1;r->x[0]=(u)96ull;CALL(M(K(6)+11),1,11);v1=s[15];goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(10);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=K(11);r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)2ull;CALL(M(K(4)+11),4,12);s[15]=r->x[0];l9:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,13);goto l9;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l10:x=r->room+48;if(x>BLOCK(2)){s[16]=v1;r->x[0]=(u)96ull;CALL(M(K(6)+11),1,14);v1=s[16];goto l10;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=K(14);r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)4ull;CALL(M(K(4)+11),4,15);v1=r->x[0];r->x[0]=s[14];r->x[1]=s[15];r->x[2]=v1;CALL(M(K(15)+11),3,16);v1=r->x[0];l11:x=r->room+64;if(x>BLOCK(2)){s[15]=v1;r->x[0]=(u)128ull;CALL(M(K(6)+11),1,17);v1=s[15];goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(16);o[0]=(u)528651ull;o[5]=s[12];o[6]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l12:x=r->room+48;if(x>BLOCK(2)){s[14]=v2;s[15]=v1;r->x[0]=(u)96ull;CALL(M(K(6)+11),1,18);v2=s[14];v1=s[15];goto l12;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(17);o[0]=(u)397579ull;o[5]=s[13];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(18)+11),3,19);s[14]=r->x[0];c=s[14]==(u)0ull;if(c){goto l13;}goto l14;
l13:;l15:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(6)+11),1,20);goto l15;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(19);o[0]=(u)528651ull;o[5]=s[10];o[6]=s[11];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[13]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(21)+11),2,21);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(22)+11),0,22);stuck();}CALL(r->f0,r->n,23);goto l16;
l14:;c=s[14]==(u)2ull;if(c){goto l17;}goto l18;
l17:;l19:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,24);goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(23);o[0]=(u)397579ull;o[5]=s[11];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[13]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(21)+11),2,25);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(22)+11),0,26);stuck();}CALL(r->f0,r->n,27);goto l16;
l18:;c=s[14]==(u)4ull;if(c){goto l20;}goto l16;
l20:;l21:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(6)+11),1,28);goto l21;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(24);o[0]=(u)528651ull;o[5]=s[11];o[6]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[13]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(21)+11),2,29);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(22)+11),0,30);stuck();}CALL(r->f0,r->n,31);goto l16;
l16:;CLOSE;goto l4;
case 2:;l22:;goto l4;
case 1:;l23:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,32);stuck();}stuck();}
u f9243(run*r,u at){enum{base=9243};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=K(0);r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9245(run*r,u at){enum{base=9245};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9247(run*r,u at){enum{base=9247};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=N;r->x[1]=K(0);r->x[2]=v1;CALL(M(K(1)+11),3,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f9252(run*r,u at){enum{base=9252};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=K(0);r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9254(run*r,u at){enum{base=9254};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=N;r->x[1]=K(0);r->x[2]=v1;CALL(M(K(1)+11),3,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f9259(run*r,u at){enum{base=9259};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v1=M(v1+41);r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;CALL(M(K(2)+11),3,1);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,2);}else{CALL(M(K(4)+11),r->n,3);}v1=r->x[0];v2=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f9267(run*r,u at){enum{base=9267};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9269(run*r,u at){enum{base=9269};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[2]=M(s[1]+41);v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(1)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,3);}else{CALL(M(K(3)+11),r->n,4);}v1=r->x[0];v2=M(K(4)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(7)+11),0,6);stuck();}CALL(r->f0,r->n,7);r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f9278(run*r,u at){enum{base=9278};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f9281(run*r,u at){enum{base=9281};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];s[1]=M(v1+33);v1=M(v1+41);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);if(r->n>8){s[0]=r->more;CALL(M(K(1)+11),9,2);}else{CALL(M(K(2)+11),r->n,3);}v2=r->x[0];v1=M(K(3)+11);((u*)(B+0x8000))[0]=s[1];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(6)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f9289(run*r,u at){enum{base=9289};u v1,v2,v3;BEGIN(224)
ENTER(224);k=r->f;s[27]=k;s[18]=0;s[17]=0;s[16]=0;s[15]=0;s[14]=0;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[19]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,3);s[20]=r->x[0];r->x[0]=s[19];CALL(M(K(1)+11),1,4);s[19]=r->x[0];if(s[20]!=N){goto l1;}goto l2;
l1:;v1=M(s[20]-1);v2=(u)0x29;c=v1==v2;if(c){goto l3;}goto l2;
l3:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[19];CALL(M(K(4)+11),3,5);RETURN;
l2:;r->x[0]=N;CALL(M(K(5)+11),1,6);s[21]=r->x[0];s[9]=BLOCK(3);s[10]=s[21];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l4;
l4:;goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,7);}r->x[0]=N;CALL(M(K(5)+11),1,8);s[22]=r->x[0];s[14]=BLOCK(3);s[15]=s[22];s[16]=PLACE(2);s[17]=BLOCK(4);s[18]=r->fp;BLOCK(3)=(u)(s+14);goto l6;
l6:;l7:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,9);goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[23]=x+1;l8:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(7)+11),1,10);goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[19];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(9);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(5)+11),4,11);s[24]=r->x[0];v1=K(10);l9:x=r->room+48;if(x>BLOCK(2)){s[25]=v1;r->x[0]=(u)96ull;CALL(M(K(7)+11),1,12);v1=s[25];goto l9;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[19];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=K(12);r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)2ull;CALL(M(K(5)+11),4,13);s[25]=r->x[0];v1=K(13);l10:x=r->room+64;if(x>BLOCK(2)){s[26]=v1;r->x[0]=(u)128ull;CALL(M(K(7)+11),1,14);v1=s[26];goto l10;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(14);o[0]=(u)528651ull;o[5]=s[19];o[6]=s[20];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=K(15);r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)4ull;CALL(M(K(5)+11),4,15);v1=r->x[0];r->x[0]=s[24];r->x[1]=s[25];r->x[2]=v1;CALL(M(K(16)+11),3,16);v1=r->x[0];l11:x=r->room+64;if(x>BLOCK(2)){s[25]=v1;r->x[0]=(u)128ull;CALL(M(K(7)+11),1,17);v1=s[25];goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(17);o[0]=(u)528651ull;o[5]=s[22];o[6]=s[19];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l12:x=r->room+48;if(x>BLOCK(2)){s[24]=v2;s[25]=v1;r->x[0]=(u)96ull;CALL(M(K(7)+11),1,18);v2=s[24];v1=s[25];goto l12;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(18);o[0]=(u)397579ull;o[5]=s[23];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(19)+11),3,19);s[24]=r->x[0];c=s[24]==(u)0ull;if(c){goto l13;}goto l14;
l13:;l15:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,20);goto l15;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(20);o[0]=(u)528651ull;o[5]=s[19];o[6]=s[21];o[7]=s[20];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[23]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(22)+11),2,21);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(23)+11),0,22);stuck();}CALL(r->f0,r->n,23);goto l16;
l14:;c=s[24]==(u)2ull;if(c){goto l17;}goto l18;
l17:;l19:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,24);goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(24);o[0]=(u)528651ull;o[5]=s[21];o[6]=s[20];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[23]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(22)+11),2,25);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(23)+11),0,26);stuck();}CALL(r->f0,r->n,27);goto l16;
l18:;c=s[24]==(u)4ull;if(c){goto l20;}goto l16;
l20:;l21:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(7)+11),1,28);goto l21;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(25);o[0]=(u)397579ull;o[5]=s[21];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=M(s[23]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(21);CALL(M(K(22)+11),2,29);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(23)+11),0,30);stuck();}CALL(r->f0,r->n,31);goto l16;
l16:;CLOSE;goto l5;
case 2:;l22:;goto l5;
case 1:;l23:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,32);stuck();}stuck();}
u f9322(run*r,u at){enum{base=9322};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=K(0);r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9324(run*r,u at){enum{base=9324};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9326(run*r,u at){enum{base=9326};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=N;r->x[1]=K(0);r->x[2]=v1;CALL(M(K(1)+11),3,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f9331(run*r,u at){enum{base=9331};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9333(run*r,u at){enum{base=9333};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v1=M(v1+41);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[0]=v2;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[1];v2=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;r->x[0]=N;r->x[1]=K(1);r->x[2]=v3;CALL(M(K(2)+11),3,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];l2:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(0)+11),1,4);v1=s[1];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f9339(run*r,u at){enum{base=9339};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v1=M(v1+41);r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;CALL(M(K(2)+11),3,1);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,2);}else{CALL(M(K(4)+11),r->n,3);}v1=r->x[0];v2=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f9347(run*r,u at){enum{base=9347};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9349(run*r,u at){enum{base=9349};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[2]=M(s[1]+41);v1=M(s[1]+33);v2=M(s[1]+49);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(3)+11),0,3);stuck();}CALL(r->f0,r->n,4);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,5);}else{CALL(M(K(5)+11),r->n,6);}v1=r->x[0];v2=M(K(6)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(3)+11),0,8);stuck();}CALL(r->f0,r->n,9);r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f9360(run*r,u at){enum{base=9360};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];s[1]=M(v1+33);v1=M(v1+41);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(2)+11),0,2);stuck();}CALL(r->f0,r->n,3);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,4);}else{CALL(M(K(4)+11),r->n,5);}v2=r->x[0];v1=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(2)+11),0,7);stuck();}CALL(r->f0,r->n,8);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f9370(run*r,u at){enum{base=9370};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f9373(run*r,u at){enum{base=9373};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,2);RETURN;
l2:;r->x[0]=K(4);r->x[1]=N;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f9377(run*r,u at){enum{base=9377};u v1,v2,v3,v4;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=3)goto bad;v1=r->x[0];s[6]=r->x[1];v2=r->x[2];l1:x=r->room+16;if(x>BLOCK(2)){s[7]=v2;s[5]=v1;r->x[0]=32;CALL(M(K(0)+11),1,2);v2=s[7];v1=s[5];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v3=x+1;s[0]=BLOCK(3);s[1]=v3;s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l2;
l2:;l3:x=r->room+64;if(x>BLOCK(2)){s[8]=v3;s[7]=v2;s[5]=v1;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,3);v3=s[8];v2=s[7];v1=s[5];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v2;o[6]=v3;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v4;r->x[1]=v1;CALL(M(K(2)+11),2,4);v3=r->x[0];{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,5);stuck();}}v1=x;r->x[0]=v3;r->x[1]=v1;CALL(M(K(5)+11),2,6);v3=r->x[0];l4:x=M(K(3)+43);if(!x){s[8]=v3;r->x[0]=K(3);CALL(M(K(6)+11),1,7);v3=s[8];goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,8);stuck();}}CALL(r->f,0,9);UNBIND;CLOSE;RETURN;
case 1:;l5:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f9388(run*r,u at){enum{base=9388};u v1,v2,v3,v4,v5,v6,v7;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v3=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v4=M(v2+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v4=M(v4-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v5=M(v2+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v5=M(v5+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v5=M(v5-1);v6=M(v1+33);v1=M(v1+41);l1:x=r->room+64;if(x>BLOCK(2)){s[0]=v2;s[5]=v1;s[4]=v6;s[3]=v5;s[2]=v4;s[1]=v3;r->x[0]=(u)128ull;CALL(M(K(2)+11),1,7);v2=s[0];v1=s[5];v6=s[4];v5=s[3];v4=s[2];v3=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=v6;o[6]=v1;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v7=x+7;r->x[0]=v3;r->x[1]=v4;r->x[2]=v5;r->x[3]=v7;JUMP(M(K(4)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f9397(run*r,u at){enum{base=9397};u v1,v2;BEGIN(112)
ENTER(112);x=r->f;k=M(x+9);s[13]=k;s[10]=x;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[1]=r->n>0?r->x[0]:N;s[2]=r->n>1?r->x[1]:N;s[3]=r->n>2?r->x[2]:N;s[4]=r->n>3?r->x[3]:N;s[5]=r->n>4?r->x[4]:N;s[6]=r->n>5?r->x[5]:N;s[7]=r->n>6?r->x[6]:N;s[8]=r->n>7?r->x[7]:N;s[9]=r->n<<1;r->x[0]=s[9];r->x[1]=0;r->x[2]=(u)(s+1);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(s[10]+33);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=v1;CALL(r->f,1,3);s[11]=M(s[10]+41);v1=M(s[10]+49);r->x[0]=v1;CALL(M(K(3)+11),1,4);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,5);}else{CALL(M(K(5)+11),r->n,6);}v1=r->x[0];v2=M(K(6)+11);((u*)(B+0x8000))[0]=s[11];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(7)+11),0,8);stuck();}CALL(r->f0,r->n,9);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f9408(run*r,u at){enum{base=9408};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9411(run*r,u at){enum{base=9411};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];if(r->n==1){goto l1;}if(r->n==2){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->n=1;RETURN;
l4:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;v2=M(K(3)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(4);r->x[3]=v2;JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f9415(run*r,u at){enum{base=9415};u v1;BEGIN(96)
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
u f9425(run*r,u at){enum{base=9425};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];s[1]=v1;goto l6;
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l12;
l12:;if(v1!=N){goto l13;}goto l14;
l13:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];v1=v1;goto l20;
l20:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,8);stuck();}}CALL(r->f,0,9);v1=r->x[0];v1=v1;goto l21;
l14:;v1=N;goto l21;
l21:;x=v1;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,10);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(6)+11),0,11);stuck();}CALL(r->f0,r->n,12);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,13);stuck();}stuck();}
u f9439(run*r,u at){enum{base=9439};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=K(0);JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9441(run*r,u at){enum{base=9441};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(0);JUMP(M(K(2)+11),1);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f9444(run*r,u at){enum{base=9444};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=K(0);JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9446(run*r,u at){enum{base=9446};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(0);r->x[1]=s[0];JUMP(M(K(2)+11),2);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f9449(run*r,u at){enum{base=9449};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(0);r->x[1]=s[0];JUMP(M(K(2)+11),2);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f9452(run*r,u at){enum{base=9452};u v1,v2,v3;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=3)goto bad;s[6]=r->x[0];s[7]=r->x[1];s[8]=r->x[2];s[9]=s[6];goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[10]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[11]=M(s[9]+7);if(s[10]!=N){goto l3;}goto l4;
l3:;c=s[10]==N||SYMBOL(s[10]);if(c){goto l5;}goto l4;
l4:;r->x[0]=s[10];r->x[1]=K(3);CALL(M(K(2)+11),2,4);goto l5;
l5:;v1=M(s[10]+((i)(u)86ull>>1));c=v1==(u)0ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=s[10];CALL(M(K(4)+11),1,5);goto l7;
l7:;s[9]=s[11];goto l1;
l1:;if(s[9]!=N){goto l2;}goto l8;
l8:;l9:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,6);goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[11]=x+1;l10:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(5)+11),1,7);goto l10;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[11];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[9]=x+7;s[1]=BLOCK(3);s[2]=s[9];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);{u t0=s[6],t1=s[7];s[7]=t0;s[6]=t1;}goto l11;
l12:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,8);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(1);CALL(M(K(2)+11),2,9);stuck();}s[10]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}s[12]=M(s[7]+7);r->x[0]=s[10];CALL(M(K(7)+11),1,11);v1=r->x[0];l13:x=r->room+16;if(x>BLOCK(2)){s[13]=v1;r->x[0]=32;CALL(M(K(5)+11),1,12);v1=s[13];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[10];((u*)x)[1]=v1;v2=x+1;v1=M(s[11]-1);l14:x=r->room+16;if(x>BLOCK(2)){s[13]=v1;s[14]=v2;r->x[0]=32;CALL(M(K(5)+11),1,13);v1=s[13];v2=s[14];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[11]-1);if(s[6]!=N){goto l15;}goto l16;
l15:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(1);CALL(M(K(2)+11),2,14);stuck();}v1=M(s[6]-1);v1=v1;goto l17;
l16:;v1=(u)0x29;v1=v1;goto l17;
l17:;v2=M(s[10]+((i)(u)86ull>>1));v2=v2<<(((i)(u)2ull>>1)&63);M(B+((i)v2>>1))=v1;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(1);CALL(M(K(2)+11),2,15);stuck();}v1=M(s[6]+7);{u t0=s[12],t1=v1;s[7]=t0;s[6]=t1;}goto l11;
l11:;if(s[7]!=N){goto l12;}goto l18;
l18:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(2)+11),2,16);stuck();}}CALL(r->f,0,17);if(r->n>8){s[0]=r->more;CALL(M(K(9)+11),9,18);}else{CALL(M(K(1)+11),r->n,19);}s[7]=r->x[0];CLOSE;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(2)+11),2,20);stuck();}}CALL(r->f,0,21);r->x[0]=s[7];JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,22);stuck();}stuck();}
u f9475(run*r,u at){enum{base=9475};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);v1=M(v1-1);v1=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){s[0]=v1;CALL(M(K(0)+11),0,1);v1=s[0];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v3=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v4=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(v2-1);v2=M(v2+((i)(u)86ull>>1));v2=v2<<(((i)(u)2ull>>1)&63);M(B+((i)v2>>1))=v4;v1=v3;goto l1;
l1:;if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f9482(run*r,u at){enum{base=9482};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[1]+((i)(u)18446744073709551600ull>>1));c=(v1&15)==7;if(c){goto l2;}goto l3;
l2:;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=s[1];CALL(r->f,2,3);goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;v1=M(s[1]+((i)(u)0ull>>1));c=!(v1&1);if(c){goto l5;}goto l6;
l5:;c=(i)s[1]<(i)v1;if(c){goto l7;}goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
l7:;s[1]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f9487(run*r,u at){enum{base=9487};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[5]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;l3:x=M(K(0)+43);if(!x){s[6]=v1;r->x[0]=K(0);CALL(M(K(2)+11),1,4);v1=s[6];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}}r->x[0]=s[5];r->x[1]=v1;CALL(r->f,2,6);UNBIND;goto l2;
l2:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,7);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;l4:x=M(K(5)+43);if(!x){s[6]=v1;r->x[0]=K(5);CALL(M(K(2)+11),1,9);v1=s[6];goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}s[6]=x;{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,11);stuck();}}s[7]=x;l5:x=M(K(8)+43);if(!x){r->x[0]=K(8);CALL(M(K(2)+11),1,12);goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)20ull;}l6:x=M(K(9)+43);if(!x){r->x[0]=K(9);CALL(M(K(2)+11),1,13);goto l6;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)8ull;}{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,14);stuck();}}s[8]=x;l7:x=M(K(11)+43);if(!x){r->x[0]=K(11);CALL(M(K(2)+11),1,15);goto l7;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[5];CALL(M(K(12)+11),1,16);v1=r->x[0];UNBIND;r->x[0]=s[8];r->x[1]=K(13);r->x[2]=v1;CALL(M(K(14)+11),3,17);{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,18);stuck();}}v1=x;{u a=v1,b=(u)16ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l8:;r->x[0]=s[8];r->x[1]=K(16);CALL(M(K(14)+11),2,20);r->x[0]=K(17);r->x[1]=N;CALL(M(K(18)+11),2,21);r->x[0]=N;r->n=1;RETURN;
l9:;{u t0=s[7],t1=(u)0ull;s[5]=t0;s[9]=t1;}goto l10;
l11:;if(r->sp<BLOCK(1)){CALL(M(K(19)+11),0,22);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(20);CALL(M(K(4)+11),2,23);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(20);CALL(M(K(4)+11),2,24);stuck();}s[11]=M(s[5]+7);{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,25);v1=s[10];x=r->x[0];}}s[12]=x;r->x[0]=v1;CALL(M(K(21)+11),1,26);v1=r->x[0];r->x[0]=s[8];r->x[1]=K(22);r->x[2]=s[12];r->x[3]=v1;CALL(M(K(14)+11),4,27);{u t0=s[11],t1=s[12];s[5]=t0;s[9]=t1;}goto l10;
l10:;if(s[5]!=N){goto l11;}goto l12;
l12:;r->x[0]=s[8];r->x[1]=K(23);CALL(M(K(14)+11),2,28);goto l13;
l13:;if(r->sp<BLOCK(1)){CALL(M(K(19)+11),0,29);}r->x[0]=N;CALL(M(K(20)+11),1,30);s[12]=r->x[0];s[0]=BLOCK(3);s[1]=s[12];s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l14;
l14:;l15:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(24)+11),1,31);goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[5]=x+1;l16:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(24)+11),1,32);goto l16;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(25);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(26);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(20)+11),4,33);v1=r->x[0];l17:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(24)+11),1,34);v1=s[8];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l18:x=r->room+64;if(x>BLOCK(2)){s[9]=v2;r->x[0]=(u)128ull;CALL(M(K(24)+11),1,35);v2=s[9];goto l18;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(27);o[0]=(u)528651ull;o[5]=s[12];o[6]=s[7];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l19:x=r->room+48;if(x>BLOCK(2)){s[8]=v1;s[9]=v2;r->x[0]=(u)96ull;CALL(M(K(24)+11),1,36);v1=s[8];v2=s[9];goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(28);o[0]=(u)397579ull;o[5]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;CALL(M(K(29)+11),3,37);v1=r->x[0];c=v1==(u)0ull;if(c){goto l20;}goto l21;
l20:;v1=K(30);v2=M(s[5]-1);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,38);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(31)+11),0,39);stuck();}CALL(r->f0,r->n,40);goto l21;
l21:;CLOSE;goto l13;
case 1:;l22:;goto l13;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(32)+11),2,41);stuck();}stuck();}
u f9529(run*r,u at){enum{base=9529};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=K(0);r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9531(run*r,u at){enum{base=9531};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[1]=x;if(r->n!=0)goto bad;s[2]=M(s[1]+33);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=N;r->x[1]=K(2);r->x[2]=v1;CALL(M(K(3)+11),3,2);v1=r->x[0];v2=M(s[1]+41);l1:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[3]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,3);v2=s[1];v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v3;CALL(M(K(6)+11),2,4);if(r->n>8){s[0]=r->more;CALL(M(K(7)+11),9,5);}else{CALL(M(K(8)+11),r->n,6);}v2=r->x[0];v1=M(K(9)+11);((u*)(B+0x8000))[0]=s[2];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(12)+11),0,8);stuck();}CALL(r->f0,r->n,9);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,10);stuck();}stuck();}
u f9542(run*r,u at){enum{base=9542};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=(u)2ull,b=s[1];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[2];x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;v1=N;goto l7;
l6:;v1=T;goto l7;
l7:;v1=v1;goto l8;
l3:;v1=N;goto l8;
l8:;if(v1!=N){goto l9;}goto l2;
l9:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);x=r->x[0];}}v1=x;v2=M(s[0]+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,7);r->x[0]=T;r->n=1;RETURN;
l2:;c=s[1]==K(6);if(c){goto l10;}goto l11;
l10:;CALL(M(K(7)+11),0,8);r->x[0]=T;r->n=1;RETURN;
l11:;r->x[0]=s[1];CALL(M(K(0)+11),1,9);v1=r->x[0];if(v1!=N){goto l12;}goto l13;
l12:;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l13;
l14:;r->x[0]=K(9);r->x[1]=N;CALL(M(K(10)+11),2,11);r->x[0]=N;r->n=1;RETURN;
l13:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,12);stuck();}stuck();}
u f9555(run*r,u at){enum{base=9555};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9557(run*r,u at){enum{base=9557};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9559(run*r,u at){enum{base=9559};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;if(s[1]!=N){goto l7;}goto l8;
l8:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=v1;JUMP(M(K(3)+11),1);
l7:;{u a=s[1];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(4)+11),1,5);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l15:;r->x[0]=s[1];r->n=1;RETURN;
l16:;CALL(M(K(5)+11),0,6);s[0]=r->x[0];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,7);stuck();}}r->x[0]=s[0];CALL(r->f,1,8);r->x[0]=s[0];JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f9569(run*r,u at){enum{base=9569};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9572(run*r,u at){enum{base=9572};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9575(run*r,u at){enum{base=9575};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9578(run*r,u at){enum{base=9578};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9581(run*r,u at){enum{base=9581};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9584(run*r,u at){enum{base=9584};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9587(run*r,u at){enum{base=9587};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9590(run*r,u at){enum{base=9590};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9593(run*r,u at){enum{base=9593};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9596(run*r,u at){enum{base=9596};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9599(run*r,u at){enum{base=9599};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9602(run*r,u at){enum{base=9602};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9605(run*r,u at){enum{base=9605};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9607(run*r,u at){enum{base=9607};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9609(run*r,u at){enum{base=9609};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)12ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9612(run*r,u at){enum{base=9612};u v1,v2,v3,v4,v5,v6;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v2=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[1];v2=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v3=x+1;l3:x=r->room+16;if(x>BLOCK(2)){s[3]=v3;s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(1)+11),1,4);v3=s[3];v1=s[1];v2=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v4=x+1;l4:x=r->room+16;if(x>BLOCK(2)){s[3]=v3;s[4]=v4;s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(1)+11),1,5);v3=s[3];v4=s[4];v1=s[1];v2=s[2];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v5=x+1;l5:x=r->room+64;if(x>BLOCK(2)){s[3]=v3;s[4]=v4;s[1]=v1;s[2]=v2;s[5]=v5;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,6);v3=s[3];v4=s[4];v1=s[1];v2=s[2];v5=s[5];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[7]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v6=x+7;STORE(v6,v3-1);l6:x=r->room+80;if(x>BLOCK(2)){s[3]=v3;s[4]=v4;s[1]=v1;s[2]=v2;s[5]=v5;r->x[0]=(u)160ull;CALL(M(K(1)+11),1,7);v3=s[3];v4=s[4];v1=s[1];v2=s[2];v5=s[5];goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)659723ull;o[5]=v3;o[6]=v2;o[7]=v1;o[8]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v6=x+7;STORE(v6,v4-1);l7:x=r->room+80;if(x>BLOCK(2)){s[4]=v4;s[1]=v1;s[2]=v2;s[5]=v5;r->x[0]=(u)160ull;CALL(M(K(1)+11),1,8);v4=s[4];v1=s[1];v2=s[2];v5=s[5];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)659723ull;o[5]=v2;o[6]=v1;o[7]=s[0];o[8]=v4;o[9]=v5;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;STORE(v3,v5-1);v5=M(v5-1);r->f=v5;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,9);stuck();}}r->x[0]=N;CALL(r->f,1,10);v5=r->x[0];if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(7);CALL(M(K(6)+11),2,11);stuck();}v5=M(v5-1);r->x[0]=v5;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,12);stuck();}stuck();}
u f9625(run*r,u at){enum{base=9625};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2-1);v3=M(v1+41);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1+49);v3=M(v1+33);v3=M(v3-1);{u a=v2,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v4=M(v1+33);STORE(v3,v4-1);r->x[0]=v2;r->n=1;RETURN;
l2:;v3=M(v1+49);r->x[0]=K(3);r->x[1]=v3;CALL(M(K(4)+11),2,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f9631(run*r,u at){enum{base=9631};u v1,v2,v3;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=0)goto bad;s[1]=N;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+33);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}CALL(r->f,0,3);s[2]=r->x[0];l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,4);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[3]=x+1;c=s[2]==(u)9993ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+33);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}}CALL(r->f,0,6);v1=r->x[0];v2=v1;goto l5;
l4:;r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,7);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;v2=K(6);goto l8;
l7:;c=s[2]==(u)8969ull;if(c){goto l9;}goto l10;
l9:;v2=K(7);goto l11;
l10:;r->x[0]=s[2];CALL(M(K(8)+11),1,8);v1=r->x[0];if(v1!=N){goto l12;}goto l13;
l13:;r->x[0]=s[2];r->x[1]=K(9);CALL(M(K(5)+11),2,9);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l14:;v1=M(s[0]+41);v1=M(v1-1);v2=M(s[0]+49);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l16;}goto l15;
l16:;v1=M(s[0]+57);v2=M(s[0]+41);v2=M(v2-1);{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(8)+11),1,12);v1=r->x[0];if(v1!=N){goto l12;}goto l15;
l12:;v1=M(s[0]+57);v2=M(s[0]+41);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,13);v1=s[2];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=K(13);r->x[2]=v2;r->x[3]=K(14);r->x[4]=T;CALL(M(K(15)+11),5,14);v1=r->x[0];v2=(r->n>1?r->x[1]:N);v3=M(s[0]+41);STORE(v2,v3-1);v2=v1;goto l17;
l15:;v2=M(s[0]+41);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,15);x=r->x[0];}}v2=x;v1=M(s[0]+41);STORE(v2,v1-1);v2=s[3];goto l17;
l17:;v2=v2;goto l11;
l11:;v2=v2;goto l8;
l8:;v2=v2;goto l5;
l5:;v1=M(s[0]+41);v1=M(v1-1);v3=M(s[0]+49);{u a=v1,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,16);v2=s[2];x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l18:;v1=M(s[0]+57);v3=M(s[0]+41);v3=M(v3-1);{u a=v1,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,17);v2=s[2];x=r->x[0];}}v1=x;c=v1==(u)11273ull;if(c){goto l20;}goto l19;
l20:;v1=M(s[0]+41);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,18);v2=s[2];x=r->x[0];}}v1=x;v3=M(s[0]+41);STORE(v1,v3-1);c=v2==s[3];if(c){goto l21;}goto l22;
l21:;v1=N;goto l23;
l22:;v1=v2;goto l23;
l23:;l24:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(3)+11),1,19);v1=s[4];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v3=x+1;goto l25;
l19:;c=v2==s[3];if(c){goto l26;}goto l27;
l26:;s[1]=s[1];goto l28;
l27:;l29:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(3)+11),1,20);v2=s[2];goto l29;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[1];v1=x+1;s[1]=v1;goto l28;
l28:;goto l30;
l25:;s[1]=v3;goto l1;
l30:;{u t0=N,t1=N;s[5]=t0;s[2]=t1;}goto l31;
l31:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,21);}v3=M(s[0]+33);v3=M(v3-1);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,22);stuck();}}CALL(r->f,0,23);v3=r->x[0];c=v3==(u)14857ull;if(c){goto l32;}goto l33;
l32:;{u t0=s[2],t1=T;v3=t0;v2=t1;}goto l34;
l33:;c=v3==(u)16393ull;if(c){goto l35;}goto l36;
l36:;r->x[0]=v3;CALL(M(K(17)+11),1,24);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(18)+11),1,25);v3=r->x[0];r->x[0]=s[4];r->x[1]=v3;r->x[2]=s[5];r->x[3]=s[2];JUMP(M(K(19)+11),4);
l35:;{u t0=T,t1=s[5];v3=t0;v2=t1;}goto l34;
l34:;{u t0=v2,t1=v3;s[5]=t0;s[2]=t1;}goto l31;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,26);stuck();}stuck();}
u f9658(run*r,u at){enum{base=9658};u v1,v2,v3;BEGIN(80)
ENTER(80);x=r->f;k=M(x+9);s[9]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];{u t0=N,t1=N;s[2]=t0;s[3]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;if(s[1]!=N){goto l4;}goto l2;
l4:;v1=M(s[0]+49);r->x[0]=K(2);r->x[1]=v1;r->x[2]=s[1];CALL(M(K(3)+11),3,3);goto l2;
l2:;v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;r->x[0]=s[2];CALL(M(K(4)+11),1,5);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(5)+11),1,6);v1=s[4];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;r->x[0]=v2;CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=N;r->n=2;RETURN;
l5:;v1=M(s[0]+49);v2=M(s[0]+33);v2=M(v2-1);{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;c=v1==(u)32265ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}v1=x;v2=M(s[0]+33);STORE(v1,v2-1);v1=M(s[0]+57);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,10);stuck();}}CALL(r->f,0,11);s[4]=r->x[0];v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l12;}goto l13;
l12:;v1=M(s[4]+((i)(u)26ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[4];CALL(M(K(11)+11),1,12);v1=r->x[0];v1=v1;goto l14;
l14:;s[5]=v1;goto l15;
l11:;r->x[0]=s[4];CALL(M(K(11)+11),1,13);v1=r->x[0];s[5]=v1;goto l15;
l15:;{u a=s[5],b=s[1];if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l16;}goto l17;
l16:;r->x[0]=s[2];CALL(M(K(4)+11),1,15);v1=r->x[0];l18:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(5)+11),1,16);v1=s[6];goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;r->x[0]=v2;CALL(M(K(4)+11),1,17);v1=r->x[0];r->x[0]=v1;r->x[1]=s[4];r->n=2;RETURN;
l17:;c=s[5]==(u)15113ull;if(c){goto l19;}goto l20;
l19:;if(s[1]!=N){goto l21;}goto l20;
l21:;r->x[0]=s[2];CALL(M(K(4)+11),1,18);v1=r->x[0];l22:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(5)+11),1,19);v1=s[6];goto l22;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[7]=x+1;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l25;}goto l26;
l25:;v1=M(s[4]+((i)(u)58ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[4];CALL(M(K(13)+11),1,20);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[4];CALL(M(K(13)+11),1,21);v1=r->x[0];v1=v1;goto l28;
l28:;if(v1!=N){goto l29;}goto l30;
l29:;l31:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,22);goto l31;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(14);((u*)x)[1]=N;v1=x+1;v1=v1;goto l32;
l30:;v1=N;goto l32;
l32:;{u t0=s[7],t1=v1;v1=t0;v2=t1;}goto l33;
l20:;c=s[5]==(u)2569ull;if(c){goto l34;}goto l35;
l34:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l36;}goto l37;
l36:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l38;}goto l39;
l38:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l40;
l39:;r->x[0]=s[4];CALL(M(K(15)+11),1,23);v1=r->x[0];v1=v1;goto l40;
l40:;v1=v1;goto l41;
l37:;r->x[0]=s[4];CALL(M(K(15)+11),1,24);v1=r->x[0];v1=v1;goto l41;
l41:;if(v1!=N){goto l42;}goto l43;
l42:;r->x[0]=(u)2569ull;CALL(M(K(16)+11),1,25);v1=r->x[0];l44:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(5)+11),1,26);v1=s[7];goto l44;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;s[7]=v2;goto l45;
l43:;s[7]=s[2];goto l45;
l45:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l46;}goto l47;
l46:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l48;}goto l49;
l48:;v1=M(s[4]+((i)(u)58ull>>1));v1=v1;goto l50;
l49:;r->x[0]=s[4];CALL(M(K(13)+11),1,27);v1=r->x[0];v1=v1;goto l50;
l50:;v1=v1;goto l51;
l47:;r->x[0]=s[4];CALL(M(K(13)+11),1,28);v1=r->x[0];v1=v1;goto l51;
l51:;if(v1!=N){goto l52;}goto l53;
l53:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,29);}v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,30);x=r->x[0];}}c=x!=N;if(c){goto l54;}goto l52;
l54:;v1=M(s[0]+49);v2=M(s[0]+33);v2=M(v2-1);{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,31);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(17)+11),1,32);v1=r->x[0];if(v1!=N){goto l55;}goto l52;
l55:;v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,33);x=r->x[0];}}v1=x;v2=M(s[0]+33);STORE(v1,v2-1);goto l53;
l52:;v1=s[7];goto l56;
l35:;r->x[0]=s[5];r->x[1]=K(18);CALL(M(K(19)+11),2,34);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(20);CALL(M(K(9)+11),2,35);stuck();}v1=M(v1+7);if(v1!=N){goto l57;}goto l58;
l57:;v2=M(s[0]+65);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,36);stuck();}}r->x[0]=v1;CALL(r->f,1,37);v1=r->x[0];s[5]=(r->n>1?r->x[1]:N);v2=(s[4]&15)<<1;c=v2==(u)6ull;if(c){goto l59;}goto l60;
l59:;v2=M(s[4]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l61;}goto l60;
l61:;STORE(v1,s[4]+((i)(u)90ull>>1));goto l62;
l60:;r->x[0]=v1;r->x[1]=s[4];CALL(M(K(21)+11),2,38);goto l62;
l62:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l63;}goto l64;
l63:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l65;}goto l64;
l65:;STORE(s[5],s[4]+((i)(u)106ull>>1));goto l58;
l64:;r->x[0]=s[5];r->x[1]=s[4];CALL(M(K(22)+11),2,39);goto l58;
l58:;l66:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,40);goto l66;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=s[2];v1=x+1;v1=v1;goto l56;
l56:;{u t0=s[3],t1=v1;v1=t0;v2=t1;}goto l33;
l33:;goto l67;
l67:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l68;
l9:;v1=M(s[0]+33);v1=M(v1-1);goto l69;
l69:;if(r->sp<BLOCK(1)){s[4]=v1;CALL(M(K(0)+11),0,41);v1=s[4];}v2=M(s[0]+33);v2=M(v2-1);v3=M(s[0]+41);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,42);v1=s[4];x=r->x[0];}}c=x!=N;if(c){goto l70;}goto l71;
l70:;v2=M(s[0]+49);v3=M(s[0]+33);v3=M(v3-1);{u a=v2,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,43);v1=s[4];x=r->x[0];}}v2=x;c=v2==(u)32265ull;if(c){goto l71;}goto l72;
l72:;v2=M(s[0]+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,44);v1=s[4];x=r->x[0];}}v2=x;v3=M(s[0]+33);STORE(v2,v3-1);goto l69;
l71:;v2=M(s[0]+49);v3=M(s[0]+33);v3=M(v3-1);r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;CALL(M(K(23)+11),3,45);v1=r->x[0];l73:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(5)+11),1,46);v1=s[4];goto l73;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u t0=s[3],t1=v2;v1=t0;v2=t1;}goto l68;
l68:;{u t0=v2,t1=v1;s[2]=t0;s[3]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,47);stuck();}stuck();}
u f9706(run*r,u at){enum{base=9706};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];{u y=K(0),a=v1;STORE(a,y+3);}goto l1;
l1:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(5)+11),2,4);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;r->n=1;RETURN;
l4:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}s[1]=x;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v1=r->x[0];v2=M(K(7)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}}r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f9715(run*r,u at){enum{base=9715};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[11]=r->x[0];if(s[9]!=N){goto l1;}goto l2;
l2:;CALL(M(K(1)+11),0,2);s[12]=r->x[0];r->x[0]=s[12];r->x[1]=s[10];r->x[2]=s[11];CALL(M(K(2)+11),3,3);r->x[0]=s[12];JUMP(M(K(3)+11),1);
l1:;{u a=s[9];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(4)+11),1,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;l5:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(5)+11),1,5);goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[12]=x+7;v1=M(K(7)+11);((u*)(B+0x8000))[0]=N;((u*)(B+0x8000))[1]=s[10];x=s[11];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(10)+11),0,7);stuck();}CALL(r->f0,r->n,8);v1=r->x[0];r->x[0]=N;r->x[1]=s[12];r->x[2]=v1;CALL(M(K(11)+11),3,9);r->x[0]=N;r->n=1;RETURN;
l4:;c=s[9]==T;if(c){goto l6;}goto l7;
l6:;v1=N;goto l8;
l7:;v1=s[9];goto l8;
l8:;r->x[0]=v1;CALL(M(K(12)+11),1,10);v1=r->x[0];r->x[0]=v1;r->x[1]=s[10];r->x[2]=s[11];CALL(M(K(2)+11),3,11);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f9728(run*r,u at){enum{base=9728};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9730(run*r,u at){enum{base=9730};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=3)goto bad;s[5]=r->x[0];s[6]=r->x[1];s[7]=r->x[2];c=(s[6]&15)==7;if(c){goto l1;}goto l2;
l1:;((u*)(B+0x8000))[0]=s[5];x=s[7];r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(2)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
l2:;l3:x=M(K(3)+43);if(!x){r->x[0]=K(3);CALL(M(K(4)+11),1,5);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[7];}l4:x=M(K(5)+43);if(!x){r->x[0]=K(5);CALL(M(K(4)+11),1,6);goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[7];}s[0]=BLOCK(3);s[1]=K(6);s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l5;
l5:;r->x[0]=s[6];CALL(M(K(7)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[5];CALL(M(K(8)+11),2,8);CLOSE;goto l6;
case 1:;l7:;goto l6;
l6:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,9);stuck();}}v1=x;UNBIND;UNBIND;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f9741(run*r,u at){enum{base=9741};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,3);RETURN;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f9749(run*r,u at){enum{base=9749};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[3]=M(s[1]+7);{u a=s[2];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(3)+11),1,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(4)+11),2,5);goto l5;
l4:;c=s[2]==K(5);if(c){goto l5;}goto l6;
l6:;r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(6)+11),2,6);goto l5;
l5:;s[1]=s[3];goto l1;
l1:;if(s[1]!=N){goto l2;}goto l7;
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f9757(run*r,u at){enum{base=9757};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=7)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];v1=r->x[4];s[4]=r->x[5];s[5]=r->x[6];s[6]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=v1,b=s[6];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;if(s[2]!=N){goto l2;}goto l3;
l2:;v2=s[2];goto l4;
l3:;v2=(u)0ull;goto l4;
l4:;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;{u a=s[6],b=s[3];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,5);x=r->x[0];}}v1=x;goto l7;
l7:;s[6]=v1;goto l1;
l6:;if(s[5]!=N){goto l8;}goto l9;
l8:;s[3]=(u)0ull;goto l10;
l11:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,6);}r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(4)+11),2,7);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,8);x=r->x[0];}}v1=x;s[3]=v1;goto l10;
l10:;{u a=s[3],b=s[6];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l9;
l9:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(5)+11),2,10);if(s[5]!=N){goto l12;}goto l13;
l12:;r->x[0]=N;r->n=1;RETURN;
l13:;s[5]=(u)0ull;goto l14;
l15:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,11);}r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(4)+11),2,12);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,13);x=r->x[0];}}v1=x;s[5]=v1;goto l14;
l14:;{u a=s[5],b=s[6];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l16:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,15);stuck();}stuck();}
u f9773(run*r,u at){enum{base=9773};u v1,v2;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];v1=r->x[4];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[4]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v2-1);if(v2!=N){goto l1;}goto l2;
l1:;s[5]=v2;goto l3;
l2:;s[5]=(u)8201ull;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(v2-1);if(v2!=N){goto l4;}goto l5;
l4:;s[6]=v2;goto l6;
l5:;s[6]=(u)11273ull;goto l6;
l6:;r->x[0]=v1;CALL(M(K(2)+11),1,7);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;s[7]=v1;goto l9;
l8:;s[7]=(u)6ull;goto l9;
l9:;r->x[0]=s[0];CALL(M(K(3)+11),1,8);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=s[0];CALL(M(K(4)+11),1,9);v1=r->x[0];r->x[0]=v1;r->x[1]=s[3];CALL(M(K(5)+11),2,10);s[8]=r->x[0];v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l14;}goto l15;
l14:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[2];CALL(M(K(7)+11),1,11);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[2];CALL(M(K(7)+11),1,12);v1=r->x[0];v1=v1;goto l17;
l17:;if(v1!=N){goto l18;}goto l19;
l18:;r->x[0]=s[8];r->x[1]=K(0);CALL(M(K(8)+11),2,13);v1=r->x[0];r->x[0]=v1;CALL(M(K(9)+11),1,14);v1=r->x[0];{u t0=v1,t1=N,t2=(u)0ull;s[9]=t0;s[10]=t1;s[11]=t2;}goto l20;
l21:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,15);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}s[12]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}s[13]=M(s[9]+7);{u a=s[11],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l22;}goto l23;
l22:;r->x[0]=s[11];r->x[1]=s[7];CALL(M(K(12)+11),2,19);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,20);x=r->x[0];}}c=x!=N;if(c){goto l24;}goto l23;
l24:;l25:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(14)+11),1,21);goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=s[10];v1=x+1;v1=v1;goto l26;
l23:;v1=s[10];goto l26;
l26:;l27:x=r->room+16;if(x>BLOCK(2)){s[14]=v1;r->x[0]=32;CALL(M(K(14)+11),1,22);v1=s[14];goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[12];((u*)x)[1]=v1;v2=x+1;{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[15]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,23);v2=s[15];x=r->x[0];}}v1=x;{u t0=s[13],t1=v2,t2=v1;s[9]=t0;s[10]=t1;s[11]=t2;}goto l20;
l20:;if(s[9]!=N){goto l21;}goto l28;
l28:;r->x[0]=s[10];r->x[1]=K(16);CALL(M(K(8)+11),2,24);v2=r->x[0];s[8]=v2;goto l29;
l19:;s[8]=s[8];goto l29;
l29:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,25);x=r->x[0];}}c=x!=N;if(c){goto l30;}goto l31;
l30:;v2=K(18);goto l32;
l31:;v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l33;}goto l34;
l33:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l35;}goto l36;
l35:;v2=M(s[2]+((i)(u)74ull>>1));v2=v2;goto l37;
l36:;r->x[0]=s[2];CALL(M(K(19)+11),1,26);v2=r->x[0];v2=v2;goto l37;
l37:;v2=v2;goto l38;
l34:;r->x[0]=s[2];CALL(M(K(19)+11),1,27);v2=r->x[0];v2=v2;goto l38;
l38:;if(v2!=N){goto l39;}goto l40;
l39:;v2=K(20);goto l41;
l40:;v2=K(21);goto l41;
l41:;v2=v2;goto l32;
l32:;r->x[0]=K(16);r->x[1]=v2;r->x[2]=s[8];CALL(M(K(22)+11),3,28);v2=r->x[0];r->x[0]=v2;r->x[1]=s[1];r->x[2]=s[4];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=s[5];r->x[6]=T;JUMP(M(K(23)+11),7);
l11:;l42:x=M(K(24)+43);if(!x){r->x[0]=K(24);CALL(M(K(25)+11),1,29);goto l42;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[3];}r->x[0]=s[0];CALL(M(K(26)+11),1,30);v2=r->x[0];r->x[0]=v2;r->x[1]=s[1];r->x[2]=s[4];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=s[5];r->x[6]=T;CALL(M(K(23)+11),7,31);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(27)+11),2,32);stuck();}stuck();}
u f9806(run*r,u at){enum{base=9806};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=(u)0ull,b=s[0];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;JUMP(M(K(5)+11),3);
l2:;{u a=s[0],b=(u)40ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,5);stuck();}}v1=x;{u a=v1,b=s[0];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l4:;{u a=s[0],b=(u)200ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;c=!(s[0]&1);if(c){goto l7;}goto l8;
l7:;v1=(u)quotient(s[0],(u)20ull)<<1;v2=(u)((i)v1>>1)*(u)20ull;v2=s[0]-v2;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l9;
l8:;r->x[0]=s[0];r->x[1]=(u)20ull;CALL(M(K(9)+11),2,8);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l9;
l9:;{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,9);v2=s[2];v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;{u y=K(11);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,10);stuck();}}v3=x;{u a=v3,b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);x=r->x[0];}}v3=x;r->x[0]=v3;r->n=1;RETURN;
l11:;{u y=K(11);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,12);stuck();}}v3=x;{u a=v3,b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,13);v2=s[2];x=r->x[0];}}v1=x;{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,14);stuck();}}v3=x;{u a=v3,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,15);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=K(3);r->x[1]=v1;r->x[2]=K(12);r->x[3]=v2;JUMP(M(K(5)+11),4);
l6:;{u a=s[0],b=(u)2000ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l13;
l12:;c=!(s[0]&1);if(c){goto l14;}goto l15;
l14:;v1=(u)quotient(s[0],(u)200ull)<<1;v2=(u)((i)v1>>1)*(u)200ull;v2=s[0]-v2;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l16;
l15:;r->x[0]=s[0];r->x[1]=(u)200ull;CALL(M(K(9)+11),2,17);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l16;
l16:;{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,18);stuck();}}v3=x;{u a=v3,b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,19);v2=s[1];x=r->x[0];}}s[2]=x;{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,20);v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l17;}goto l18;
l17:;s[3]=K(13);goto l19;
l18:;s[3]=K(14);goto l19;
l19:;{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,21);v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l20;}goto l21;
l20:;v2=K(15);goto l22;
l21:;r->x[0]=v2;CALL(M(K(2)+11),1,22);v2=r->x[0];v2=v2;goto l22;
l22:;r->x[0]=K(3);r->x[1]=s[2];r->x[2]=K(16);r->x[3]=s[3];r->x[4]=v2;JUMP(M(K(5)+11),5);
l13:;{u t0=s[0],t1=(u)0ull,t2=N;v2=t0;s[3]=t1;s[2]=t2;}goto l23;
l23:;if(r->sp<BLOCK(1)){s[0]=v2;CALL(M(K(17)+11),0,23);v2=s[0];}{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,24);v2=s[0];x=r->x[0];}}c=x!=N;if(c){goto l24;}goto l25;
l25:;c=!(v2&1);if(c){goto l26;}goto l27;
l26:;v1=(u)quotient(v2,(u)2000ull)<<1;v3=(u)((i)v1>>1)*(u)2000ull;v3=v2-v3;{u t0=v1,t1=v3;s[0]=t0;v1=t1;}goto l28;
l27:;r->x[0]=v2;r->x[1]=(u)2000ull;CALL(M(K(9)+11),2,25);v2=r->x[0];v1=(r->n>1?r->x[1]:N);{u t0=v2,t1=v1;s[0]=t0;v1=t1;}goto l28;
l28:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,26);v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l29:;v1=s[2];goto l31;
l30:;r->x[0]=v1;CALL(M(K(2)+11),1,27);v1=r->x[0];{u y=K(18);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,28);stuck();}}v2=x;{u a=v2,b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,29);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=K(3);r->x[1]=v1;r->x[2]=v2;CALL(M(K(5)+11),3,30);v1=r->x[0];l32:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(19)+11),1,31);v1=s[1];goto l32;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;v1=v2;goto l31;
l31:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,32);v1=s[1];x=r->x[0];}}v2=x;{u t0=s[0],t1=v2,t2=v1;v2=t0;s[3]=t1;s[2]=t2;}goto l23;
l24:;v1=K(21);r->x[0]=v1;r->x[1]=s[2];JUMP(M(K(22)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,33);stuck();}stuck();}
u f9840(run*r,u at){enum{base=9840};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=K(0);r->x[1]=v1;r->x[2]=K(1);r->x[3]=v2;JUMP(M(K(2)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,1);stuck();}stuck();}
u f9842(run*r,u at){enum{base=9842};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=K(1);r->x[0]=v1;r->x[1]=s[0];r->x[2]=K(2);r->x[3]=T;CALL(M(K(3)+11),4,2);s[1]=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l1:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,3);x=r->x[0];}}v1=x;v1=v1;goto l3;
l2:;v1=(u)0ull;goto l3;
l3:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(5)+11),2,4);s[2]=r->x[0];if(s[1]!=N){goto l4;}goto l5;
l4:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;v1=v1;goto l6;
l5:;v1=(u)0ull;goto l6;
l6:;r->x[0]=s[0];r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(5)+11),3,6);s[0]=r->x[0];v1=M(K(6)+11);r->x[0]=s[2];r->x[1]=K(7);r->x[2]=K(8);r->x[3]=v1;CALL(M(K(9)+11),4,7);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,8);stuck();}v1=M(v1+7);v1=v1;goto l9;
l8:;r->x[0]=s[2];CALL(M(K(12)+11),1,9);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(14)+11),2,11);v1=r->x[0];r->x[0]=v1;CALL(M(K(15)+11),1,12);s[1]=r->x[0];r->x[0]=(u)30985ull;CALL(M(K(15)+11),1,13);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;r->x[0]=s[2];CALL(M(K(12)+11),1,15);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,16);x=r->x[0];}}v1=x;r->x[0]=s[2];r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(5)+11),3,17);v1=r->x[0];r->x[0]=K(17);r->x[1]=v1;r->x[2]=K(18);CALL(M(K(19)+11),3,18);v1=r->x[0];v1=v1;goto l12;
l11:;r->x[0]=K(17);r->x[1]=s[2];r->x[2]=K(20);CALL(M(K(19)+11),3,19);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l9;
l9:;r->x[0]=K(17);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(19)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,20);stuck();}stuck();}
u f9863(run*r,u at){enum{base=9863};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9865(run*r,u at){enum{base=9865};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=K(0),t1=v1,t2=K(1);s[0]=t0;s[1]=t1;s[2]=t2;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,2);stuck();}s[3]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}s[4]=M(s[0]+7);{u t0=s[1],t1=s[2];s[5]=t0;s[6]=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,4);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[3]-1);{u a=s[5],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}v1=M(s[3]+7);r->x[0]=K(6);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(7)+11),3,8);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v2=M(s[3]-1);{u a=s[5],b=v2;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);v1=s[7];x=r->x[0];}}v2=x;goto l6;
l6:;{u t0=v2,t1=v1;s[5]=t0;s[6]=t1;}goto l3;
l4:;{u t0=s[4],t1=s[5],t2=s[6];s[0]=t0;s[1]=t1;s[2]=t2;}goto l1;
l1:;if(s[0]!=N){goto l2;}goto l7;
l7:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f9877(run*r,u at){enum{base=9877};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;s[2]=(c?T:N);r->x[0]=v1;CALL(M(K(1)+11),1,2);s[0]=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[3]=r->x[0];r->x[0]=(u)20ull;r->x[1]=s[1];CALL(M(K(3)+11),2,4);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(6)+11),2,7);v1=r->x[0];s[3]=v1;goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,8);}r->x[0]=s[3];CALL(M(K(8)+11),1,9);v1=r->x[0];{u a=v1,b=s[1];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;r->x[0]=K(10);r->x[1]=K(11);r->x[2]=s[3];CALL(M(K(12)+11),3,11);v1=r->x[0];goto l6;
l6:;s[3]=v1;goto l3;
l4:;if(s[2]!=N){goto l7;}goto l8;
l7:;s[4]=K(13);goto l9;
l8:;s[4]=K(14);goto l9;
l9:;r->x[0]=s[3];CALL(M(K(8)+11),1,12);v1=r->x[0];{u a=v1,b=s[1];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,13);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(16)+11),3,14);s[5]=r->x[0];r->x[0]=s[3];CALL(M(K(8)+11),1,15);v1=r->x[0];{u a=v1,b=s[1];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,16);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(16)+11),2,17);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[4];r->x[2]=s[5];r->x[3]=K(17);r->x[4]=v1;JUMP(M(K(12)+11),5);
l2:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;r->x[0]=K(19);r->n=1;RETURN;
l11:;r->x[0]=s[0];CALL(M(K(20)+11),1,19);v1=r->x[0];r->x[0]=v1;CALL(M(K(21)+11),1,20);v1=r->x[0];s[0]=(r->n>1?r->x[1]:N);v2=K(22);r->x[0]=K(10);r->x[1]=v2;r->x[2]=v1;CALL(M(K(23)+11),3,21);s[5]=r->x[0];if(s[2]!=N){goto l12;}goto l13;
l12:;s[2]=K(24);goto l14;
l13:;s[2]=K(25);goto l14;
l14:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,22);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l16:;{u a=(u)0ull,b=s[0];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,23);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=K(26);r->x[2]=(u)12297ull;CALL(M(K(27)+11),3,24);v1=r->x[0];r->x[0]=K(10);r->x[1]=K(28);r->x[2]=v1;r->x[3]=s[5];CALL(M(K(12)+11),4,25);v1=r->x[0];v1=v1;goto l17;
l15:;r->x[0]=s[5];CALL(M(K(8)+11),1,26);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,27);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l19:;r->x[0]=s[5];CALL(M(K(8)+11),1,28);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,29);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=K(26);r->x[2]=(u)12297ull;CALL(M(K(27)+11),3,30);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[5];r->x[2]=v1;r->x[3]=K(29);CALL(M(K(12)+11),4,31);v1=r->x[0];v1=v1;goto l20;
l18:;r->x[0]=s[5];r->x[1]=(u)0ull;r->x[2]=s[0];CALL(M(K(16)+11),3,32);s[4]=r->x[0];r->x[0]=s[5];r->x[1]=s[0];CALL(M(K(16)+11),2,33);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[4];r->x[2]=K(30);r->x[3]=v1;CALL(M(K(12)+11),4,34);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l17;
l17:;r->x[0]=K(10);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(31)+11),2,35);stuck();}stuck();}
u f9913(run*r,u at){enum{base=9913};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)96ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9916(run*r,u at){enum{base=9916};u v1,v2,v3,v4;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(1);r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];{u t0=v1,t1=(u)0ull;v1=t0;v2=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){s[2]=v1;s[3]=v2;CALL(M(K(4)+11),0,4);v1=s[2];v2=s[3];}{u a=v1,b=(u)20ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v1;s[3]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);v1=s[2];v2=s[3];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;{u a=v1,b=(u)20ull;if(!(0)){s[3]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);v2=s[3];x=r->x[0];}}v3=x;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);v3=s[4];x=r->x[0];}}v4=x;goto l6;
l6:;{u t0=v3,t1=v4;v1=t0;v2=t1;}goto l3;
l4:;{u t0=v1,t1=v2;s[4]=t0;s[3]=t1;}goto l7;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,8);}{u a=s[4],b=(u)2ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l8:;{u a=s[4],b=(u)20ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);x=r->x[0];}}v3=x;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,11);v3=s[2];x=r->x[0];}}v2=x;goto l10;
l10:;{u t0=v3,t1=v2;s[4]=t0;s[3]=t1;}goto l7;
l9:;if(s[1]!=N){goto l11;}goto l12;
l11:;r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(10)+11),2,12);v3=r->x[0];s[5]=v3;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(2)+11),1,13);v3=r->x[0];r->x[0]=v3;CALL(M(K(11)+11),1,14);v3=r->x[0];r->x[0]=v3;CALL(M(K(12)+11),1,15);v3=r->x[0];v2=K(13);r->x[0]=K(14);r->x[1]=v2;r->x[2]=v3;CALL(M(K(15)+11),3,16);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)0ull;r->x[2]=(u)2ull;CALL(M(K(16)+11),3,17);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(17)+11),1,18);v3=r->x[0];{u a=v3,b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l15;
l14:;r->x[0]=s[2];r->x[1]=(u)2ull;CALL(M(K(16)+11),2,20);v3=r->x[0];v3=v3;goto l16;
l15:;v3=K(19);goto l16;
l16:;r->x[0]=K(14);r->x[1]=s[5];r->x[2]=K(20);r->x[3]=v3;CALL(M(K(21)+11),4,21);v3=r->x[0];s[5]=v3;goto l13;
l13:;if(s[1]!=N){goto l17;}goto l18;
l17:;r->x[0]=s[5];r->x[1]=(u)2ull;CALL(M(K(22)+11),2,22);v3=r->x[0];r->x[0]=v3;CALL(M(K(23)+11),1,23);s[2]=r->x[0];r->x[0]=(u)12297ull;CALL(M(K(23)+11),1,24);v3=r->x[0];{u a=s[2],b=v3;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,25);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l18;
l19:;r->x[0]=s[5];r->x[1]=(u)0ull;CALL(M(K(22)+11),2,26);v3=r->x[0];r->x[0]=v3;CALL(M(K(23)+11),1,27);s[2]=r->x[0];r->x[0]=(u)12553ull;CALL(M(K(23)+11),1,28);v3=r->x[0];{u a=s[2],b=v3;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,29);x=r->x[0];}}c=x!=N;if(c){goto l20;}goto l18;
l20:;r->x[0]=s[5];r->x[1]=(u)2ull;CALL(M(K(22)+11),2,30);v3=r->x[0];r->x[0]=v3;CALL(M(K(23)+11),1,31);s[2]=r->x[0];r->x[0]=(u)11785ull;CALL(M(K(23)+11),1,32);v3=r->x[0];{u a=s[2],b=v3;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,33);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l21;
l21:;{u a=s[4],b=(u)20ull;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,34);x=r->x[0];}}v3=x;r->x[0]=v3;r->x[1]=s[1];CALL(M(K(10)+11),2,35);v3=r->x[0];{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,36);v3=s[1];x=r->x[0];}}v2=x;{u t0=v3,t1=v2;s[1]=t0;v3=t1;}goto l22;
l18:;{u t0=s[5],t1=s[3];s[1]=t0;v3=t1;}goto l22;
l22:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[5]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,37);v3=s[5];x=r->x[0];}}c=x!=N;if(c){goto l23;}goto l24;
l23:;s[0]=K(24);goto l25;
l24:;s[0]=K(25);goto l25;
l25:;{u a=v3,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[5]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,38);v3=s[5];x=r->x[0];}}c=x!=N;if(c){goto l26;}goto l27;
l26:;s[3]=K(26);goto l28;
l27:;s[3]=K(27);goto l28;
l28:;r->x[0]=v3;CALL(M(K(2)+11),1,39);v3=r->x[0];r->x[0]=v3;r->x[1]=(u)20ull;CALL(M(K(28)+11),2,40);v3=r->x[0];r->x[0]=K(14);r->x[1]=s[0];r->x[2]=s[1];r->x[3]=K(29);r->x[4]=s[3];r->x[5]=v3;JUMP(M(K(21)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,41);stuck();}stuck();}
u f9958(run*r,u at){enum{base=9958};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)96ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9961(run*r,u at){enum{base=9961};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[2]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[2]=v1;goto l6;
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;s[3]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];s[3]=v1;goto l12;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l17;
l17:;s[4]=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];s[4]=v1;goto l18;
l18:;s[5]=K(4);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[0];CALL(M(K(5)+11),1,8);v1=r->x[0];v1=v1;goto l24;
l24:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(6)+11),2,9);s[5]=r->x[0];if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,10);stuck();}s[6]=M(s[5]-1);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l27;}goto l28;
l27:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[0];CALL(M(K(9)+11),1,11);v1=r->x[0];v1=v1;goto l29;
l29:;s[7]=v1;goto l30;
l26:;r->x[0]=s[0];CALL(M(K(9)+11),1,12);v1=r->x[0];s[7]=v1;goto l30;
l30:;c=s[7]==(u)16649ull;if(c){goto l31;}goto l32;
l32:;c=s[7]==(u)21257ull;if(c){goto l31;}goto l33;
l31:;CALL(M(K(10)+11),0,13);s[8]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l34;}goto l35;
l34:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l36;}goto l37;
l36:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[0];CALL(M(K(9)+11),1,14);v1=r->x[0];v1=v1;goto l38;
l38:;v1=v1;goto l39;
l35:;r->x[0]=s[0];CALL(M(K(9)+11),1,15);v1=r->x[0];v1=v1;goto l39;
l39:;c=v1==(u)21257ull;v1=(c?T:N);l40:x=M(K(11)+43);if(!x){s[9]=v1;r->x[0]=K(11);CALL(M(K(12)+11),1,16);v1=s[9];goto l40;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if(s[2]!=N){goto l41;}goto l42;
l41:;if(s[8]!=N){goto l42;}goto l43;
l43:;s[9]=K(13);goto l44;
l42:;if(s[5]!=N){goto l45;}goto l46;
l45:;CALL(M(K(14)+11),0,17);s[9]=r->x[0];r->x[0]=s[8];r->x[1]=s[9];CALL(M(K(15)+11),2,18);r->x[0]=s[9];CALL(M(K(16)+11),1,19);v1=r->x[0];v1=v1;goto l47;
l46:;v1=N;goto l47;
l47:;s[9]=v1;goto l44;
l44:;UNBIND;if(s[9]!=N){goto l48;}goto l49;
l48:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,20);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,21);stuck();}v1=M(v1-1);if(v1!=N){goto l50;}goto l51;
l50:;s[10]=v1;goto l52;
l51:;s[10]=(u)2ull;goto l52;
l52:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,22);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,23);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,24);stuck();}v1=M(v1-1);if(v1!=N){goto l53;}goto l54;
l53:;s[11]=v1;goto l55;
l54:;s[11]=(u)0ull;goto l55;
l55:;r->x[0]=s[5];CALL(M(K(17)+11),1,25);v1=r->x[0];if(v1!=N){goto l56;}goto l57;
l56:;v1=v1;goto l58;
l57:;v1=(u)8201ull;goto l58;
l58:;r->x[0]=s[9];r->x[1]=s[1];r->x[2]=s[6];r->x[3]=s[10];r->x[4]=s[11];r->x[5]=v1;r->x[6]=s[3];JUMP(M(K(18)+11),7);
l49:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l59;}goto l60;
l59:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l61;}goto l62;
l61:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l63;
l62:;r->x[0]=s[0];CALL(M(K(9)+11),1,26);v1=r->x[0];v1=v1;goto l63;
l63:;v1=v1;goto l64;
l60:;r->x[0]=s[0];CALL(M(K(9)+11),1,27);v1=r->x[0];v1=v1;goto l64;
l64:;c=v1==(u)21257ull;v1=(c?T:N);l65:x=M(K(11)+43);if(!x){s[9]=v1;r->x[0]=K(11);CALL(M(K(12)+11),1,28);v1=s[9];goto l65;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=s[8];r->x[1]=s[1];CALL(M(K(15)+11),2,29);UNBIND;RETURN;
l33:;c=s[7]==(u)17417ull;if(c){goto l66;}goto l67;
l66:;CALL(M(K(10)+11),0,30);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[0];r->x[3]=(u)20ull;r->x[4]=s[5];JUMP(M(K(19)+11),5);
l67:;c=s[7]==(u)16905ull;if(c){goto l68;}goto l69;
l68:;CALL(M(K(10)+11),0,31);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[0];r->x[3]=(u)4ull;r->x[4]=s[5];JUMP(M(K(19)+11),5);
l69:;c=s[7]==(u)20233ull;if(c){goto l70;}goto l71;
l70:;CALL(M(K(10)+11),0,32);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[0];r->x[3]=(u)16ull;r->x[4]=s[5];JUMP(M(K(19)+11),5);
l71:;c=s[7]==(u)22537ull;if(c){goto l72;}goto l73;
l72:;CALL(M(K(10)+11),0,33);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[0];r->x[3]=(u)32ull;r->x[4]=s[5];JUMP(M(K(19)+11),5);
l73:;c=s[7]==(u)21001ull;if(c){goto l74;}goto l75;
l74:;CALL(M(K(10)+11),0,34);s[8]=r->x[0];if(s[6]!=N){goto l76;}goto l77;
l76:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,35);stuck();}v1=M(s[5]+7);r->x[0]=s[8];r->x[1]=s[1];r->x[2]=s[0];r->x[3]=s[6];r->x[4]=v1;JUMP(M(K(19)+11),5);
l77:;if(s[3]!=N){goto l78;}goto l79;
l78:;r->x[0]=s[8];CALL(M(K(20)+11),1,36);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(21)+11),2);
l79:;if(s[2]!=N){goto l80;}goto l81;
l80:;r->x[0]=s[8];CALL(M(K(22)+11),1,37);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(21)+11),2);
l81:;r->x[0]=s[8];CALL(M(K(23)+11),1,38);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(21)+11),2);
l75:;c=s[7]==(u)17161ull;if(c){goto l82;}goto l83;
l82:;CALL(M(K(10)+11),0,39);s[8]=r->x[0];if(s[3]!=N){goto l84;}goto l85;
l84:;r->x[0]=s[8];r->x[1]=s[1];JUMP(M(K(24)+11),2);
l85:;if(s[2]!=N){goto l86;}goto l87;
l86:;r->x[0]=s[8];CALL(M(K(25)+11),1,40);v1=r->x[0];if(v1!=N){goto l88;}goto l89;
l88:;v1=v1;goto l90;
l89:;r->x[0]=s[8];CALL(M(K(26)+11),1,41);v1=r->x[0];v1=v1;goto l90;
l90:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(21)+11),2);
l87:;r->x[0]=s[8];r->x[1]=s[1];JUMP(M(K(27)+11),2);
l83:;c=s[7]==(u)9481ull;if(c){goto l91;}goto l92;
l91:;if(s[6]!=N){goto l93;}goto l94;
l93:;s[8]=s[6];goto l95;
l94:;s[8]=(u)2ull;goto l95;
l95:;s[9]=(u)0ull;goto l96;
l97:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,42);}r->x[0]=s[1];CALL(M(K(29)+11),1,43);{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,44);x=r->x[0];}}v1=x;s[9]=v1;goto l96;
l96:;{u a=s[9],b=s[8];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,45);x=r->x[0];}}c=x!=N;if(c){goto l97;}goto l98;
l98:;r->x[0]=N;r->n=1;RETURN;
l92:;c=s[7]==(u)9737ull;if(c){goto l99;}goto l100;
l99:;r->x[0]=s[1];CALL(M(K(32)+11),1,46);if(s[6]!=N){goto l101;}goto l102;
l101:;v1=s[6];goto l103;
l102:;v1=(u)2ull;goto l103;
l103:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,47);x=r->x[0];}}s[8]=x;s[9]=(u)0ull;goto l104;
l105:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,48);}r->x[0]=s[1];CALL(M(K(29)+11),1,49);{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,50);x=r->x[0];}}v1=x;s[9]=v1;goto l104;
l104:;{u a=s[9],b=s[8];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,51);x=r->x[0];}}c=x!=N;if(c){goto l105;}goto l106;
l106:;r->x[0]=N;r->n=1;RETURN;
l100:;c=s[7]==(u)32265ull;if(c){goto l107;}goto l108;
l107:;if(s[6]!=N){goto l109;}goto l110;
l109:;s[8]=s[6];goto l111;
l110:;s[8]=(u)2ull;goto l111;
l111:;s[9]=(u)0ull;goto l112;
l113:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,52);}r->x[0]=(u)32265ull;r->x[1]=s[1];CALL(M(K(27)+11),2,53);{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,54);x=r->x[0];}}v1=x;s[9]=v1;goto l112;
l112:;{u a=s[9],b=s[8];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,55);x=r->x[0];}}c=x!=N;if(c){goto l113;}goto l114;
l114:;r->x[0]=N;r->n=1;RETURN;
l108:;c=s[7]==(u)31753ull;if(c){goto l115;}goto l116;
l115:;if(s[6]!=N){goto l117;}goto l118;
l117:;s[8]=s[6];goto l119;
l118:;s[8]=(u)2ull;goto l119;
l119:;s[9]=(u)0ull;goto l120;
l121:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,56);}r->x[0]=(u)3081ull;r->x[1]=s[1];CALL(M(K(27)+11),2,57);{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,58);x=r->x[0];}}v1=x;s[9]=v1;goto l120;
l120:;{u a=s[9],b=s[8];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,59);x=r->x[0];}}c=x!=N;if(c){goto l121;}goto l122;
l122:;r->x[0]=N;r->n=1;RETURN;
l116:;c=s[7]==(u)20489ull;if(c){goto l123;}goto l124;
l123:;if(s[2]!=N){goto l125;}goto l126;
l125:;{u y=K(34);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,60);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(36)+11),1,61);s[8]=r->x[0];{u y=K(37);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,62);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(36)+11),1,63);v1=r->x[0];{u a=s[8],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,64);x=r->x[0];}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,65);x=r->x[0];}}v1=x;{u y=K(34);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,66);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(38)+11),2,67);v1=r->x[0];{u y=K(37),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l126;
l126:;CALL(M(K(10)+11),0,68);v1=r->x[0];if(s[3]!=N){goto l127;}goto l128;
l127:;c=v1==(u)2ull;if(c){goto l129;}goto l130;
l129:;v2=K(39);goto l131;
l130:;v2=K(40);goto l131;
l131:;v1=v2;goto l132;
l128:;c=v1==(u)2ull;if(c){goto l133;}goto l134;
l133:;v1=K(41);goto l135;
l134:;v1=K(42);goto l135;
l135:;v1=v1;goto l132;
l132:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(21)+11),2);
l124:;c=s[7]==(u)21513ull;if(c){goto l136;}goto l137;
l136:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l138;}goto l139;
l138:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(43);if(c){goto l140;}goto l141;
l140:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l142;
l141:;r->x[0]=s[1];CALL(M(K(44)+11),1,69);v1=r->x[0];v1=v1;goto l142;
l142:;s[8]=v1;goto l143;
l139:;r->x[0]=s[1];CALL(M(K(44)+11),1,70);v1=r->x[0];s[8]=v1;goto l143;
l143:;if(s[6]!=N){goto l144;}goto l145;
l144:;s[9]=s[6];goto l146;
l145:;s[9]=(u)2ull;goto l146;
l146:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,71);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,72);stuck();}v1=M(v1-1);if(v1!=N){goto l147;}goto l148;
l147:;s[10]=v1;goto l149;
l148:;s[10]=(u)2ull;goto l149;
l149:;if(s[3]!=N){goto l150;}goto l151;
l150:;s[11]=(u)0ull;goto l152;
l153:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,73);}r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(27)+11),2,74);{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,75);x=r->x[0];}}v1=x;s[11]=v1;goto l152;
l152:;{u a=s[11],b=s[9];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,76);x=r->x[0];}}c=x!=N;if(c){goto l153;}goto l154;
l154:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,77);}{u a=s[10],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,78);x=r->x[0];}}c=x!=N;if(c){goto l155;}goto l156;
l156:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l157;}goto l158;
l157:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(43);if(c){goto l159;}goto l160;
l159:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l161;
l160:;r->x[0]=s[1];CALL(M(K(44)+11),1,79);v1=r->x[0];v1=v1;goto l161;
l161:;v1=v1;goto l162;
l158:;r->x[0]=s[1];CALL(M(K(44)+11),1,80);v1=r->x[0];v1=v1;goto l162;
l162:;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(46)+11),2,81);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,82);x=r->x[0];}}c=x!=N;if(c){goto l155;}goto l163;
l155:;r->x[0]=N;r->n=1;RETURN;
l163:;r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(27)+11),2,83);goto l154;
l151:;{u a=s[8],b=s[9];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,84);x=r->x[0];}}c=x!=N;if(c){goto l164;}goto l165;
l164:;{u a=s[9],b=s[8];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,85);x=r->x[0];}}v1=x;s[10]=v1;goto l166;
l165:;{u a=s[10],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,86);x=r->x[0];}}c=x!=N;if(c){goto l167;}goto l168;
l167:;v1=(u)0ull;goto l169;
l168:;{u a=s[8],b=s[9];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,87);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(46)+11),2,88);v1=r->x[0];{u a=s[10],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,89);x=r->x[0];}}v1=x;v1=v1;goto l169;
l169:;s[10]=v1;goto l166;
l166:;s[9]=(u)0ull;goto l170;
l171:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,90);}r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(27)+11),2,91);{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,92);x=r->x[0];}}v1=x;s[9]=v1;goto l170;
l170:;{u a=s[9],b=s[10];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,93);x=r->x[0];}}c=x!=N;if(c){goto l171;}goto l172;
l172:;r->x[0]=N;r->n=1;RETURN;
l137:;c=s[7]==(u)10761ull;if(c){goto l173;}goto l174;
l173:;{u y=K(34);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,94);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(36)+11),1,95);s[10]=r->x[0];{u y=K(37);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,96);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(36)+11),1,97);v1=r->x[0];{u a=s[10],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,98);x=r->x[0];}}v1=x;if(s[3]!=N){goto l175;}goto l176;
l175:;if(s[6]!=N){goto l177;}goto l178;
l177:;v2=s[6];goto l179;
l178:;v2=(u)0ull;goto l179;
l179:;v1=v2;goto l180;
l176:;if(s[2]!=N){goto l181;}goto l182;
l181:;if(s[6]!=N){goto l183;}goto l184;
l183:;v2=s[6];goto l185;
l184:;v2=(u)2ull;goto l185;
l185:;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,99);x=r->x[0];}}v2=x;v1=v2;goto l186;
l182:;if(s[6]!=N){goto l187;}goto l188;
l187:;v2=s[6];goto l189;
l188:;v2=(u)2ull;goto l189;
l189:;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,100);x=r->x[0];}}v1=x;v1=v1;goto l186;
l186:;v1=v1;goto l180;
l180:;{u y=K(34);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,101);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(38)+11),2,102);v1=r->x[0];{u y=K(37),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
l174:;c=s[7]==(u)16137ull;if(c){goto l190;}goto l191;
l190:;CALL(M(K(10)+11),0,103);s[10]=r->x[0];if(s[3]!=N){goto l192;}goto l193;
l192:;r->x[0]=s[10];CALL(M(K(47)+11),1,104);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(48)+11),2);
l193:;CALL(M(K(10)+11),0,105);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[10];r->x[2]=v1;JUMP(M(K(49)+11),3);
l191:;c=s[7]==(u)17929ull;if(c){goto l194;}goto l195;
l194:;CALL(M(K(10)+11),0,106);s[10]=r->x[0];r->x[0]=s[10];CALL(M(K(50)+11),1,107);v1=r->x[0];if(v1!=N){goto l196;}goto l197;
l196:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,108);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,109);stuck();}v1=M(v1-1);r->x[0]=s[10];r->x[1]=v1;CALL(M(K(51)+11),2,110);s[9]=r->x[0];if(s[6]!=N){goto l198;}goto l199;
l198:;r->x[0]=s[9];CALL(M(K(36)+11),1,111);v1=r->x[0];{u a=v1,b=s[6];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,112);x=r->x[0];}}c=x!=N;if(c){goto l200;}goto l199;
l200:;r->x[0]=s[9];r->x[1]=(u)0ull;CALL(M(K(53)+11),2,113);v1=r->x[0];r->x[0]=v1;CALL(M(K(54)+11),1,114);s[8]=r->x[0];r->x[0]=(u)12297ull;CALL(M(K(54)+11),1,115);v1=r->x[0];{u a=s[8],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,116);x=r->x[0];}}c=x!=N;if(c){goto l201;}goto l199;
l201:;r->x[0]=s[9];r->x[1]=(u)2ull;CALL(M(K(55)+11),2,117);v1=r->x[0];s[9]=v1;goto l202;
l199:;s[9]=s[9];goto l202;
l202:;if(s[3]!=N){goto l203;}goto l204;
l203:;{u a=s[10],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,118);x=r->x[0];}}c=x!=N;if(c){goto l204;}goto l205;
l205:;r->x[0]=K(26);r->x[1]=K(56);r->x[2]=s[9];CALL(M(K(57)+11),3,119);v1=r->x[0];s[9]=v1;goto l206;
l204:;s[9]=s[9];goto l206;
l206:;r->x[0]=s[5];CALL(M(K(58)+11),1,120);v1=r->x[0];if(v1!=N){goto l207;}goto l208;
l207:;v1=v1;goto l209;
l208:;v1=(u)8201ull;goto l209;
l209:;r->x[0]=s[9];r->x[1]=s[1];r->x[2]=s[6];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=v1;r->x[6]=T;JUMP(M(K(18)+11),7);
l197:;r->x[0]=s[10];r->x[1]=s[1];JUMP(M(K(59)+11),2);
l195:;c=s[7]==(u)9225ull;if(c){goto l210;}goto l211;
l210:;CALL(M(K(10)+11),0,121);v1=r->x[0];if(s[6]!=N){goto l212;}goto l213;
l212:;v2=s[6];goto l214;
l213:;v2=(u)4ull;goto l214;
l214:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(51)+11),2,122);s[10]=r->x[0];if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,123);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,124);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,125);stuck();}s[9]=M(v1-1);r->x[0]=s[5];CALL(M(K(17)+11),1,126);v1=r->x[0];if(v1!=N){goto l215;}goto l216;
l215:;v1=v1;goto l217;
l216:;v1=(u)8201ull;goto l217;
l217:;r->x[0]=s[10];r->x[1]=s[1];r->x[2]=s[9];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=v1;r->x[6]=T;JUMP(M(K(18)+11),7);
l211:;c=s[7]==(u)17673ull;if(c){goto l218;}goto l219;
l219:;c=s[7]==(u)18185ull;if(c){goto l218;}goto l220;
l218:;CALL(M(K(10)+11),0,127);s[10]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l221;}goto l222;
l221:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l223;}goto l224;
l223:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l225;
l224:;r->x[0]=s[0];CALL(M(K(9)+11),1,128);v1=r->x[0];v1=v1;goto l225;
l225:;v1=v1;goto l226;
l222:;r->x[0]=s[0];CALL(M(K(9)+11),1,129);v1=r->x[0];v1=v1;goto l226;
l226:;c=v1==(u)18185ull;if(c){goto l227;}goto l228;
l227:;{u a=s[10],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,130);x=r->x[0];}}c=x!=N;if(c){goto l229;}goto l230;
l230:;r->x[0]=s[10];CALL(M(K(60)+11),1,131);v1=r->x[0];{u a=K(61),b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[9]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,132);v1=s[9];x=r->x[0];}}c=x!=N;if(c){goto l231;}goto l232;
l232:;{u a=v1,b=(u)20000000ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,133);x=r->x[0];}}c=x!=N;if(c){goto l233;}goto l234;
l233:;v1=N;goto l235;
l234:;v1=T;goto l235;
l235:;v1=v1;goto l236;
l231:;v1=N;goto l236;
l236:;if(v1!=N){goto l229;}goto l228;
l229:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,134);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,135);stuck();}v1=M(v1-1);r->x[0]=s[10];r->x[1]=v1;CALL(M(K(51)+11),2,136);v1=r->x[0];v1=v1;goto l237;
l228:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,137);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,138);stuck();}v1=M(v1-1);r->x[0]=s[10];r->x[1]=v1;CALL(M(K(62)+11),2,139);v1=r->x[0];v1=v1;goto l237;
l237:;r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[6];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=(u)8201ull;r->x[6]=T;JUMP(M(K(18)+11),7);
l220:;c=s[7]==(u)10249ull;if(c){goto l238;}goto l239;
l238:;CALL(M(K(14)+11),0,140);s[10]=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,141);stuck();}v1=M(s[4]-1);r->x[0]=v1;r->x[1]=s[10];CALL(M(K(48)+11),2,142);r->x[0]=s[10];CALL(M(K(16)+11),1,143);s[10]=r->x[0];if(s[2]!=N){goto l240;}goto l241;
l240:;if(s[3]!=N){goto l242;}goto l241;
l242:;r->x[0]=s[10];CALL(M(K(63)+11),1,144);v1=r->x[0];v1=v1;goto l243;
l241:;if(s[2]!=N){goto l244;}goto l245;
l244:;r->x[0]=s[10];CALL(M(K(64)+11),1,145);v1=r->x[0];v1=v1;goto l246;
l245:;if(s[3]!=N){goto l247;}goto l248;
l247:;r->x[0]=s[10];CALL(M(K(65)+11),1,146);s[9]=r->x[0];v1=M(K(66)+11);r->x[0]=v1;r->x[1]=s[9];CALL(M(K(67)+11),2,147);s[8]=r->x[0];if(s[8]!=N){goto l249;}goto l250;
l249:;{u a=s[9],b=s[8];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(68)+11),2,148);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(69)+11),1,149);v1=r->x[0];{u a=v1,b=s[9],d=s[8];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(70)+11),3,150);x=r->x[0];}}goto l250;
l250:;v1=s[9];goto l251;
l248:;r->x[0]=s[10];CALL(M(K(65)+11),1,151);v1=r->x[0];v1=v1;goto l251;
l251:;v1=v1;goto l246;
l246:;v1=v1;goto l243;
l243:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(21)+11),2);
l239:;c=s[7]==(u)23305ull;if(c){goto l252;}goto l253;
l252:;if(s[3]!=N){goto l254;}goto l255;
l254:;{u y=K(37);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,152);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,153);stuck();}v1=M(v1-1);if(v1!=N){goto l256;}goto l257;
l256:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,154);stuck();}v1=M(s[4]-1);r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(48)+11),2);
l257:;{u y=K(37);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,155);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,156);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,157);stuck();}v1=M(v1+7);{u y=K(37),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v2;r->n=1;RETURN;
l255:;if(s[2]!=N){goto l258;}goto l259;
l258:;CALL(M(K(10)+11),0,158);v2=r->x[0];if(v2!=N){goto l260;}goto l261;
l260:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,159);stuck();}v2=M(s[4]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,160);stuck();}v2=M(v2-1);v2=v2;goto l262;
l261:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,161);stuck();}v2=M(s[4]-1);v2=v2;goto l262;
l262:;r->x[0]=v2;r->x[1]=s[1];JUMP(M(K(48)+11),2);
l259:;if(s[6]!=N){goto l263;}goto l264;
l263:;s[10]=s[6];goto l265;
l264:;CALL(M(K(10)+11),0,162);v2=r->x[0];s[10]=v2;goto l265;
l265:;r->x[0]=s[4];CALL(M(K(71)+11),1,163);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,164);stuck();}s[9]=M(v2-1);r->x[0]=s[10];CALL(M(K(72)+11),1,165);v2=r->x[0];if(v2!=N){goto l266;}goto l267;
l266:;{u a=s[10],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,166);x=r->x[0];}}c=x!=N;if(c){goto l268;}goto l269;
l269:;r->x[0]=s[10];r->x[1]=s[4];CALL(M(K(38)+11),2,167);v2=r->x[0];v2=v2;goto l270;
l268:;v2=N;goto l270;
l270:;v2=v2;goto l271;
l267:;v2=N;goto l271;
l271:;if(v2!=N){goto l272;}goto l273;
l272:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,168);stuck();}v2=M(v2-1);r->x[0]=v2;r->x[1]=s[1];JUMP(M(K(48)+11),2);
l273:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(7);CALL(M(K(8)+11),2,169);stuck();}v2=M(s[9]-1);c=v2==K(73);if(c){goto l274;}goto l275;
l274:;r->x[0]=s[9];r->x[1]=s[1];JUMP(M(K(48)+11),2);
l275:;r->x[0]=N;r->n=1;RETURN;
l253:;c=s[7]==(u)31497ull;if(c){goto l276;}goto l277;
l276:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,170);stuck();}v2=M(s[4]-1);if(v2!=N){goto l278;}goto l279;
l278:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,171);stuck();}v2=M(s[4]-1);s[9]=v2;goto l280;
l279:;CALL(M(K(10)+11),0,172);v2=r->x[0];r->x[0]=v2;CALL(M(K(47)+11),1,173);v2=r->x[0];s[9]=v2;goto l280;
l280:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l281;}goto l282;
l281:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l283;}goto l284;
l283:;v2=M(s[0]+((i)(u)106ull>>1));v2=v2;goto l285;
l284:;r->x[0]=s[0];CALL(M(K(74)+11),1,174);v2=r->x[0];v2=v2;goto l285;
l285:;v2=v2;goto l286;
l282:;r->x[0]=s[0];CALL(M(K(74)+11),1,175);v2=r->x[0];v2=v2;goto l286;
l286:;if(v2!=N){goto l287;}goto l288;
l287:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l289;}goto l290;
l289:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l291;}goto l292;
l291:;v2=M(s[0]+((i)(u)106ull>>1));v2=v2;goto l293;
l292:;r->x[0]=s[0];CALL(M(K(74)+11),1,176);v2=r->x[0];v2=v2;goto l293;
l293:;s[10]=v2;goto l294;
l290:;r->x[0]=s[0];CALL(M(K(74)+11),1,177);v2=r->x[0];s[10]=v2;goto l294;
l294:;v2=(s[10]&15)<<1;c=v2==(u)6ull;if(c){goto l295;}goto l296;
l295:;v2=M(s[10]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l297;}goto l298;
l297:;v2=M(s[10]+((i)(u)58ull>>1));v2=v2;goto l299;
l298:;r->x[0]=s[10];CALL(M(K(1)+11),1,178);v2=r->x[0];v2=v2;goto l299;
l299:;v2=v2;goto l300;
l296:;r->x[0]=s[10];CALL(M(K(1)+11),1,179);v2=r->x[0];v2=v2;goto l300;
l300:;v2=v2;goto l301;
l288:;v2=N;goto l301;
l301:;l302:x=r->room+16;if(x>BLOCK(2)){s[10]=v2;r->x[0]=32;CALL(M(K(75)+11),1,180);v2=s[10];goto l302;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v1=x+1;l303:x=r->room+64;if(x>BLOCK(2)){s[10]=v2;s[8]=v1;r->x[0]=(u)128ull;CALL(M(K(75)+11),1,181);v2=s[10];v1=s[8];goto l303;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(76);o[0]=(u)528651ull;o[5]=s[6];o[6]=v1;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[11]=x+7;l304:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(75)+11),1,182);goto l304;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(77);o[0]=(u)528651ull;o[5]=s[9];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;if(s[3]!=N){goto l305;}goto l306;
l305:;if(s[2]!=N){goto l307;}goto l306;
l307:;r->f=s[11];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(78);CALL(M(K(8)+11),2,183);stuck();}}r->x[0]=s[8];JUMP(r->f,1);
l306:;if(s[3]!=N){goto l308;}goto l309;
l308:;l310:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(75)+11),1,184);goto l310;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(79);o[0]=(u)528651ull;o[5]=s[9];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->f=s[11];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(78);CALL(M(K(8)+11),2,185);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l309:;CALL(M(K(10)+11),0,186);v1=r->x[0];l311:x=M(K(37)+43);if(!x){s[10]=v1;r->x[0]=K(37);CALL(M(K(12)+11),1,187);v1=s[10];goto l311;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l312:x=M(K(34)+43);if(!x){s[10]=v1;r->x[0]=K(34);CALL(M(K(12)+11),1,188);v1=s[10];goto l312;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if(s[2]!=N){goto l313;}goto l314;
l313:;v1=s[8];goto l315;
l314:;l316:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(75)+11),1,189);goto l316;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(80);o[0]=(u)528651ull;o[5]=s[9];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;v1=v1;goto l315;
l315:;r->f=s[11];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(78);CALL(M(K(8)+11),2,190);stuck();}}r->x[0]=v1;CALL(r->f,1,191);UNBIND;UNBIND;RETURN;
l277:;c=s[7]==(u)24073ull;if(c){goto l317;}goto l318;
l317:;if(s[5]!=N){goto l319;}goto l320;
l320:;if(s[2]!=N){goto l321;}goto l322;
l321:;{u y=K(81);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,192);stuck();}}v1=x;if(v1!=N){goto l323;}goto l324;
l323:;v1=N;goto l325;
l324:;v1=T;goto l325;
l325:;v1=v1;goto l326;
l322:;{u y=K(37);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,193);stuck();}}v1=x;if(v1!=N){goto l327;}goto l328;
l327:;v1=N;goto l329;
l328:;v1=T;goto l329;
l329:;v1=v1;goto l326;
l326:;v2=v1;goto l330;
l319:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,194);stuck();}v1=M(s[5]+7);if(v1!=N){goto l331;}goto l332;
l332:;c=s[6]==(u)0ull;v1=(c?T:N);v2=v1;goto l333;
l331:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,195);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,196);stuck();}v1=M(v1+7);if(v1!=N){goto l334;}goto l335;
l335:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,197);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,198);stuck();}v1=M(v1-1);{u a=s[6],b=v1;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(82)+11),2,199);x=r->x[0];}}c=x!=N;v1=(c?T:N);v2=v1;goto l336;
l334:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,200);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,201);stuck();}v1=M(v1-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,202);stuck();}v2=M(s[5]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,203);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,204);stuck();}v2=M(v2-1);{u a=s[6],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[9]=v2;s[11]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,205);v2=s[9];v1=s[11];x=r->x[0];}}c=x!=N;if(c){goto l337;}goto l338;
l338:;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,206);x=r->x[0];}}c=x!=N;if(c){goto l339;}goto l340;
l339:;v2=N;goto l341;
l340:;v2=T;goto l341;
l341:;v2=v2;goto l342;
l337:;v2=N;goto l342;
l342:;v2=v2;goto l336;
l336:;v2=v2;goto l333;
l333:;v2=v2;goto l330;
l330:;if(v2!=N){goto l343;}goto l344;
l343:;if(s[2]!=N){goto l345;}goto l346;
l345:;v2=K(83);goto l347;
l346:;v2=T;goto l347;
l347:;r->x[0]=K(84);r->x[1]=v2;CALL(M(K(85)+11),2,207);r->x[0]=N;r->n=1;RETURN;
l344:;r->x[0]=N;r->n=1;RETURN;
l318:;c=s[7]==(u)15369ull;if(c){goto l348;}goto l349;
l348:;v2=K(86);r->x[0]=v2;r->x[1]=s[4];CALL(M(K(6)+11),2,208);s[4]=r->x[0];s[9]=M(K(87)+11);v2=M(K(36)+11);r->x[0]=v2;r->x[1]=s[4];CALL(M(K(6)+11),2,209);v2=r->x[0];r->x[0]=s[9];r->x[1]=v2;CALL(M(K(88)+11),2,210);s[9]=r->x[0];r->x[0]=s[4];CALL(M(K(36)+11),1,211);v2=r->x[0];{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,212);x=r->x[0];}}v2=x;if(s[2]!=N){goto l350;}goto l351;
l350:;v1=(u)2ull;goto l352;
l351:;v1=(u)0ull;goto l352;
l352:;{u a=v2,b=v1;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,213);x=r->x[0];}}v2=x;if(s[3]!=N){goto l353;}goto l354;
l353:;v1=(u)2ull;goto l355;
l354:;v1=(u)0ull;goto l355;
l355:;{u a=v2,b=v1;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,214);x=r->x[0];}}v2=x;{u a=v2,b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[11]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,215);v2=s[11];x=r->x[0];}}c=x!=N;if(c){goto l356;}goto l357;
l356:;s[11]=v2;goto l358;
l357:;s[11]=(u)2ull;goto l358;
l358:;if(s[6]!=N){goto l359;}goto l360;
l359:;s[6]=s[6];goto l361;
l360:;s[6]=(u)0ull;goto l361;
l361:;r->x[0]=s[4];CALL(M(K(36)+11),1,216);v2=r->x[0];{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,217);x=r->x[0];}}v2=x;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,218);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,219);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,220);stuck();}v1=M(v1-1);if(v1!=N){goto l362;}goto l363;
l362:;v1=v1;goto l364;
l363:;v1=(u)0ull;goto l364;
l364:;{u a=v2,b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(89)+11),2,221);x=r->x[0];}}v2=x;{u a=s[9],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,222);x=r->x[0];}}v2=x;{u a=v2,b=s[6];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[8]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,223);v2=s[8];x=r->x[0];}}c=x!=N;if(c){goto l365;}goto l366;
l365:;v2=v2;goto l367;
l366:;v2=s[6];goto l367;
l367:;{u a=v2,b=s[9];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,224);x=r->x[0];}}v2=x;l368:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;r->x[0]=32;CALL(M(K(75)+11),1,225);v2=s[9];goto l368;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v1=x+1;l369:x=r->room+80;if(x>BLOCK(2)){s[8]=v1;s[9]=v2;r->x[0]=(u)160ull;CALL(M(K(75)+11),1,226);v1=s[8];v2=s[9];goto l369;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(90);o[0]=(u)659723ull;o[5]=v2;o[6]=v1;o[7]=s[11];o[8]=s[5];o[9]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;if(s[2]!=N){goto l370;}goto l371;
l371:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,227);stuck();}v1=M(s[4]+7);if(v1!=N){goto l372;}goto l373;
l373:;if(s[3]!=N){goto l372;}goto l370;
l370:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(78);CALL(M(K(8)+11),2,228);stuck();}}CALL(r->f,0,229);goto l372;
l372:;s[4]=s[4];goto l374;
l375:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,230);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,231);stuck();}v1=M(s[4]-1);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(21)+11),2,232);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,233);stuck();}v1=M(s[4]+7);if(v1!=N){goto l376;}goto l377;
l376:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(78);CALL(M(K(8)+11),2,234);stuck();}}CALL(r->f,0,235);goto l377;
l377:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,236);stuck();}v1=M(s[4]+7);s[4]=v1;goto l374;
l374:;if(s[4]!=N){goto l375;}goto l378;
l378:;if(s[3]!=N){goto l379;}goto l380;
l379:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(78);CALL(M(K(8)+11),2,237);stuck();}}JUMP(r->f,0);
l380:;r->x[0]=N;r->n=1;RETURN;
l349:;c=s[7]==(u)22281ull;if(c){goto l381;}goto l382;
l381:;CALL(M(K(10)+11),0,238);v1=r->x[0];r->x[0]=v1;r->x[1]=K(91);r->x[2]=s[1];JUMP(M(K(92)+11),3);
l382:;c=s[7]==(u)24329ull;if(c){goto l383;}goto l384;
l383:;r->x[0]=N;r->n=1;RETURN;
l384:;c=s[7]==(u)18697ull;if(c){goto l385;}goto l386;
l385:;r->x[0]=N;r->n=1;RETURN;
l386:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l387;}goto l388;
l387:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l389;}goto l390;
l389:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l391;
l390:;r->x[0]=s[0];CALL(M(K(9)+11),1,239);v1=r->x[0];v1=v1;goto l391;
l391:;v1=v1;goto l392;
l388:;r->x[0]=s[0];CALL(M(K(9)+11),1,240);v1=r->x[0];v1=v1;goto l392;
l392:;r->x[0]=K(93);r->x[1]=v1;CALL(M(K(94)+11),2,241);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(95)+11),2,242);stuck();}stuck();}
u f10204(run*r,u at){enum{base=10204};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==K(0);if(c){goto l1;}goto l2;
l1:;JUMP(M(K(1)+11),0);
l2:;c=s[0]==K(2);if(c){goto l3;}goto l4;
l3:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,1);stuck();}}v1=x;r->x[0]=v1;JUMP(M(K(5)+11),1);
l4:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f10207(run*r,u at){enum{base=10207};u v1,v2;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[5]=x;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[6]=r->x[0];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,2);}v1=M(s[5]+33);if(v1!=N){goto l2;}goto l3;
l2:;v1=M(s[5]+41);v1=M(v1-1);v2=M(s[5]+33);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,4);stuck();}}v1=x;if(v1!=N){goto l5;}goto l6;
l6:;v1=M(s[5]+49);if(v1!=N){goto l7;}goto l4;
l7:;v1=M(s[5]+41);v1=M(v1-1);{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;v1=M(s[5]+41);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;v2=M(s[5]+41);STORE(v1,v2-1);s[0]=BLOCK(3);s[1]=K(6);s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l8;
l8:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}}CALL(r->f,0,8);CLOSE;v1=N;goto l9;
case 1:;l10:;v1=r->x[0];v1=v1;goto l9;
l9:;if(v1!=N){goto l11;}goto l1;
l11:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f10217(run*r,u at){enum{base=10217};u v1,v2;BEGIN(80)
ENTER(80);x=r->f;k=M(x+9);s[9]=k;s[5]=x;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,2);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v2=x;l1:x=M(K(3)+43);if(!x){s[7]=v2;s[6]=v1;r->x[0]=K(3);CALL(M(K(4)+11),1,4);v2=s[7];v1=s[6];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}l2:x=M(K(1)+43);if(!x){s[6]=v1;r->x[0]=K(1);CALL(M(K(4)+11),1,5);v1=s[6];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l3:x=M(K(5)+43);if(!x){s[6]=v1;r->x[0]=K(5);CALL(M(K(4)+11),1,6);v1=s[6];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}s[0]=BLOCK(3);s[1]=K(6);s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l4;
l4:;v1=M(s[5]+33);v2=M(s[5]+41);r->x[0]=v1;r->x[1]=v2;CALL(M(K(7)+11),2,7);CLOSE;v1=N;goto l5;
case 1:;l6:;v1=r->x[0];v1=v1;goto l5;
l5:;c=v1==K(8);v1=(c?T:N);UNBIND;UNBIND;UNBIND;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(6);r->x[1]=T;CALL(M(K(9)+11),2,8);r->x[0]=N;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f10227(run*r,u at){enum{base=10227};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v1=M(v1+41);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10229(run*r,u at){enum{base=10229};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v1=M(v1+41);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10231(run*r,u at){enum{base=10231};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=s[1];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f10235(run*r,u at){enum{base=10235};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v2=M(s[0]+41);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[1];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;v2=M(s[0]+49);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,3);s[1]=r->x[0];v1=M(s[0]+33);v2=M(s[0]+41);v2=M(v2-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}v1=x;v2=M(s[0]+49);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,5);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}s[1]=x;s[2]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,7);}v1=M(s[0]+57);r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=v1;goto l5;
l4:;v1=(u)8201ull;goto l5;
l5:;v2=M(s[0]+65);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,9);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,10);x=r->x[0];}}v1=x;s[2]=v1;goto l1;
l1:;{u a=s[2],b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l6;
l6:;v1=M(s[0]+41);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,12);x=r->x[0];}}v1=x;v2=M(s[0]+41);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,13);stuck();}stuck();}
u f10249(run*r,u at){enum{base=10249};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10251(run*r,u at){enum{base=10251};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10253(run*r,u at){enum{base=10253};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v2=N;goto l3;
l2:;v2=T;goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l4:;r->x[0]=v2;r->n=1;RETURN;
l5:;c=v1==T;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10255(run*r,u at){enum{base=10255};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==(u)0ull;v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;c=v1==(u)2ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10257(run*r,u at){enum{base=10257};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f10261(run*r,u at){enum{base=10261};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1;v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10263(run*r,u at){enum{base=10263};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[0]=v1;r->x[0]=a;CALL(M(K(0)+11),1,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f10267(run*r,u at){enum{base=10267};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=N;goto l5;
l4:;v1=T;goto l5;
l5:;if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=v1;r->n=1;RETURN;
l7:;v1=M(s[0]+((i)(u)54ull>>1));if(v1!=N){goto l8;}goto l9;
l9:;v1=M(s[0]+((i)(u)86ull>>1));if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=N;r->n=1;RETURN;
l11:;r->x[0]=T;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f10271(run*r,u at){enum{base=10271};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];c=v1==K(2);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f10275(run*r,u at){enum{base=10275};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f10279(run*r,u at){enum{base=10279};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==7;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10281(run*r,u at){enum{base=10281};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];if(r->n==2){goto l1;}if(r->n==3){goto l2;}goto bad;
l1:;goto l2;
l2:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=s[0];JUMP(r->f,1);
l6:;r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(1)+11),2,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(5)+11),2,4);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=v1;r->n=1;RETURN;
l10:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(6)+11),2);
l8:;r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(1)+11),2,5);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}}r->x[0]=N;CALL(r->f,1,7);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
l12:;r->x[0]=s[1];r->x[1]=N;CALL(M(K(9)+11),2,8);v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(10)+11),2);
l14:;r->x[0]=K(11);r->x[1]=s[1];CALL(M(K(12)+11),2,9);RETURN;
l4:;r->x[0]=s[1];CALL(M(K(13)+11),1,10);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(5)+11),2);
l16:;r->x[0]=s[1];CALL(M(K(14)+11),1,11);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
l18:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(15);CALL(M(K(3)+11),2,12);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(15);CALL(M(K(3)+11),2,13);stuck();}s[3]=M(s[1]+7);c=s[2]==K(16);if(c){goto l19;}goto l20;
l19:;s[4]=s[3];goto l21;
l22:;if(r->sp<BLOCK(1)){CALL(M(K(17)+11),0,14);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(15);CALL(M(K(3)+11),2,15);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(15);CALL(M(K(3)+11),2,16);stuck();}s[5]=M(s[4]+7);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(8)+11),2,17);v1=r->x[0];if(v1!=N){goto l23;}goto l24;
l23:;r->x[0]=T;r->n=1;RETURN;
l24:;s[4]=s[5];goto l21;
l21:;if(s[4]!=N){goto l22;}goto l25;
l25:;r->x[0]=N;r->n=1;RETURN;
l20:;c=s[2]==K(18);if(c){goto l26;}goto l27;
l26:;s[5]=s[3];goto l28;
l29:;if(r->sp<BLOCK(1)){CALL(M(K(17)+11),0,18);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(15);CALL(M(K(3)+11),2,19);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(15);CALL(M(K(3)+11),2,20);stuck();}s[4]=M(s[5]+7);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(8)+11),2,21);v1=r->x[0];if(v1!=N){goto l30;}goto l31;
l31:;r->x[0]=N;r->n=1;RETURN;
l30:;s[5]=s[4];goto l28;
l28:;if(s[5]!=N){goto l29;}goto l32;
l32:;r->x[0]=T;r->n=1;RETURN;
l27:;c=s[2]==K(19);if(c){goto l33;}goto l34;
l33:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,22);stuck();}v1=M(s[3]-1);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(8)+11),2,23);v1=r->x[0];if(v1!=N){goto l35;}goto l36;
l35:;r->x[0]=N;r->n=1;RETURN;
l36:;r->x[0]=T;r->n=1;RETURN;
l34:;c=s[2]==K(20);if(c){goto l37;}goto l38;
l37:;r->x[0]=s[0];r->x[1]=s[3];CALL(M(K(21)+11),2,24);v1=r->x[0];if(v1!=N){goto l39;}goto l40;
l39:;r->x[0]=T;r->n=1;RETURN;
l40:;r->x[0]=N;r->n=1;RETURN;
l38:;c=s[2]==K(22);if(c){goto l41;}goto l42;
l41:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,25);stuck();}v1=M(s[3]-1);{u a=s[0],b=v1;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(23)+11),2,26);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l42:;c=s[2]==K(24);if(c){goto l43;}goto l44;
l43:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,27);stuck();}v1=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,28);stuck();}}r->x[0]=s[0];CALL(r->f,1,29);v1=r->x[0];if(v1!=N){goto l45;}goto l46;
l45:;r->x[0]=T;r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
l44:;c=s[2]==K(25);if(c){goto l47;}goto l48;
l47:;r->x[0]=T;r->n=1;RETURN;
l48:;c=s[2]==K(26);if(c){goto l49;}goto l50;
l50:;c=s[2]==K(27);if(c){goto l49;}goto l51;
l51:;c=s[2]==K(28);if(c){goto l49;}goto l52;
l52:;c=s[2]==K(29);if(c){goto l49;}goto l53;
l53:;c=s[2]==K(30);if(c){goto l49;}goto l54;
l54:;c=s[2]==K(31);if(c){goto l49;}goto l55;
l55:;c=s[2]==K(32);if(c){goto l49;}goto l56;
l56:;c=s[2]==K(33);if(c){goto l49;}goto l57;
l49:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,30);v1=r->x[0];if(v1!=N){goto l58;}goto l59;
l58:;if(s[3]!=N){goto l60;}goto l61;
l60:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,31);stuck();}v1=M(s[3]-1);v1=v1;goto l62;
l61:;v1=K(34);goto l62;
l62:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,32);stuck();}v2=M(s[3]+7);if(v2!=N){goto l63;}goto l64;
l63:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,33);stuck();}v2=M(s[3]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(15);CALL(M(K(3)+11),2,34);stuck();}v2=M(v2-1);v2=v2;goto l65;
l64:;v2=K(34);goto l65;
l65:;r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;JUMP(M(K(35)+11),3);
l59:;r->x[0]=N;r->n=1;RETURN;
l57:;c=s[2]==K(36);if(c){goto l66;}goto l67;
l66:;r->x[0]=s[0];CALL(M(K(37)+11),1,35);v1=r->x[0];if(v1!=N){goto l68;}goto l69;
l68:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(38)+11),2,36);x=r->x[0];}}c=x!=N;if(c){goto l70;}goto l71;
l71:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,37);stuck();}v1=M(s[3]-1);{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(38)+11),2,38);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l70:;r->x[0]=N;r->n=1;RETURN;
l69:;r->x[0]=N;r->n=1;RETURN;
l67:;c=s[2]==K(39);if(c){goto l72;}goto l73;
l72:;r->x[0]=s[0];CALL(M(K(37)+11),1,39);v1=r->x[0];if(v1!=N){goto l74;}goto l75;
l74:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(38)+11),2,40);x=r->x[0];}}c=x!=N;if(c){goto l76;}goto l77;
l77:;if(s[3]!=N){goto l78;}goto l79;
l78:;v1=N;goto l80;
l79:;v1=T;goto l80;
l80:;if(v1!=N){goto l81;}goto l82;
l81:;r->x[0]=v1;r->n=1;RETURN;
l82:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,41);stuck();}v1=M(s[3]-1);c=v1==K(34);v1=(c?T:N);if(v1!=N){goto l83;}goto l84;
l83:;r->x[0]=v1;r->n=1;RETURN;
l84:;r->x[0]=s[0];CALL(M(K(40)+11),1,42);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,43);stuck();}v2=M(s[3]-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(41)+11),2,44);x=r->x[0];}}c=x!=N;if(c){goto l85;}goto l86;
l85:;r->x[0]=N;r->n=1;RETURN;
l86:;r->x[0]=T;r->n=1;RETURN;
l76:;r->x[0]=N;r->n=1;RETURN;
l75:;r->x[0]=N;r->n=1;RETURN;
l73:;c=s[2]==K(42);if(c){goto l87;}goto l88;
l87:;r->x[0]=s[0];CALL(M(K(37)+11),1,45);v1=r->x[0];if(v1!=N){goto l89;}goto l90;
l89:;if(s[3]!=N){goto l91;}goto l92;
l91:;v1=N;goto l93;
l92:;v1=T;goto l93;
l93:;if(v1!=N){goto l94;}goto l95;
l94:;r->x[0]=v1;r->n=1;RETURN;
l95:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,46);stuck();}v1=M(s[3]-1);c=v1==K(34);v1=(c?T:N);if(v1!=N){goto l96;}goto l97;
l96:;r->x[0]=v1;r->n=1;RETURN;
l97:;r->x[0]=s[0];CALL(M(K(40)+11),1,47);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,48);stuck();}v2=M(s[3]-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(38)+11),2,49);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l90:;r->x[0]=N;r->n=1;RETURN;
l88:;c=s[2]==K(43);if(c){goto l98;}goto l99;
l98:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l100;}goto l101;
l100:;if(s[3]!=N){goto l102;}goto l103;
l102:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,50);stuck();}v1=M(s[3]-1);c=v1==K(34);if(c){goto l103;}goto l104;
l104:;v1=M(s[0]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,51);stuck();}v2=M(s[3]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(8)+11),2,52);v1=r->x[0];if(v1!=N){goto l103;}goto l105;
l103:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,53);stuck();}v1=M(s[3]+7);if(v1!=N){goto l106;}goto l107;
l106:;v1=N;goto l108;
l107:;v1=T;goto l108;
l108:;if(v1!=N){goto l109;}goto l110;
l109:;r->x[0]=v1;r->n=1;RETURN;
l110:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,54);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(3)+11),2,55);stuck();}v1=M(v1-1);c=v1==K(34);v1=(c?T:N);if(v1!=N){goto l111;}goto l112;
l111:;r->x[0]=v1;r->n=1;RETURN;
l112:;v1=M(s[0]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,56);stuck();}v2=M(s[3]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(15);CALL(M(K(3)+11),2,57);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(8)+11),2);
l105:;r->x[0]=N;r->n=1;RETURN;
l101:;r->x[0]=N;r->n=1;RETURN;
l99:;c=s[2]==K(44);if(c){goto l113;}goto l114;
l114:;c=s[2]==K(45);if(c){goto l113;}goto l115;
l115:;c=s[2]==K(46);if(c){goto l113;}goto l116;
l116:;c=s[2]==K(47);if(c){goto l113;}goto l117;
l117:;c=s[2]==K(48);if(c){goto l113;}goto l118;
l118:;c=s[2]==K(49);if(c){goto l113;}goto l119;
l119:;c=s[2]==K(50);if(c){goto l113;}goto l120;
l113:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,58);v1=r->x[0];if(v1!=N){goto l121;}goto l122;
l121:;if(s[3]!=N){goto l123;}goto l124;
l123:;v1=N;goto l125;
l124:;v1=T;goto l125;
l125:;if(v1!=N){goto l126;}goto l127;
l126:;r->x[0]=v1;r->n=1;RETURN;
l127:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,59);stuck();}v1=M(s[3]-1);c=v1==K(34);v1=(c?T:N);if(v1!=N){goto l128;}goto l129;
l128:;r->x[0]=v1;r->n=1;RETURN;
l129:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,60);stuck();}s[4]=M(s[3]-1);r->x[0]=s[0];CALL(M(K(51)+11),1,61);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,62);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l122:;r->x[0]=N;r->n=1;RETURN;
l120:;c=s[2]==K(53);if(c){goto l130;}goto l131;
l131:;c=s[2]==K(54);if(c){goto l130;}goto l132;
l132:;c=s[2]==K(55);if(c){goto l130;}goto l133;
l130:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,63);v1=r->x[0];if(v1!=N){goto l134;}goto l135;
l134:;if(s[3]!=N){goto l136;}goto l137;
l136:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,64);stuck();}v1=M(s[3]-1);c=v1==K(34);if(c){goto l137;}goto l138;
l138:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,65);stuck();}v1=M(s[3]-1);r->x[0]=v1;CALL(M(K(56)+11),1,66);s[4]=r->x[0];r->x[0]=s[0];CALL(M(K(57)+11),1,67);v1=r->x[0];r->x[0]=v1;CALL(M(K(56)+11),1,68);v1=r->x[0];c=s[4]==v1;if(c){goto l137;}goto l139;
l137:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,69);stuck();}v1=M(s[3]+7);if(v1!=N){goto l140;}goto l141;
l140:;v1=N;goto l142;
l141:;v1=T;goto l142;
l142:;if(v1!=N){goto l143;}goto l144;
l143:;r->x[0]=v1;r->n=1;RETURN;
l144:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,70);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(3)+11),2,71);stuck();}v1=M(v1-1);c=v1==K(34);v1=(c?T:N);if(v1!=N){goto l145;}goto l146;
l145:;r->x[0]=v1;r->n=1;RETURN;
l146:;c=s[2]==K(55);if(c){goto l147;}goto l148;
l147:;r->x[0]=s[0];CALL(M(K(51)+11),1,72);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,73);stuck();}v2=M(s[3]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(15);CALL(M(K(3)+11),2,74);stuck();}v2=M(v2-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,75);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l148:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,76);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(3)+11),2,77);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(37)+11),1,78);v1=r->x[0];if(v1!=N){goto l149;}goto l150;
l149:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,79);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(3)+11),2,80);stuck();}s[4]=M(v1-1);r->x[0]=s[0];CALL(M(K(58)+11),1,81);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,82);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l150:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,83);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(3)+11),2,84);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(51)+11),1,85);s[4]=r->x[0];r->x[0]=s[0];CALL(M(K(58)+11),1,86);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,87);x=r->x[0];}}c=x!=N;if(c){goto l151;}goto l152;
l151:;s[4]=K(59);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,88);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(3)+11),2,89);stuck();}s[5]=M(v1-1);r->x[0]=s[0];CALL(M(K(60)+11),1,90);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[5];r->x[2]=v1;JUMP(M(K(61)+11),3);
l152:;r->x[0]=N;r->n=1;RETURN;
l139:;r->x[0]=N;r->n=1;RETURN;
l135:;r->x[0]=N;r->n=1;RETURN;
l133:;c=s[2]==K(2);if(c){goto l153;}goto l154;
l153:;c=(s[0]&15)==7;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l154:;c=s[2]==K(62);if(c){goto l155;}goto l156;
l155:;r->x[0]=s[0];JUMP(M(K(63)+11),1);
l156:;c=s[2]==N||SYMBOL(s[2]);if(c){goto l157;}goto l158;
l157:;r->x[0]=s[2];r->x[1]=K(7);CALL(M(K(1)+11),2,91);v1=r->x[0];v1=v1;goto l159;
l158:;v1=N;goto l159;
l159:;if(v1!=N){goto l160;}goto l161;
l160:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,92);stuck();}}r->x[0]=s[3];CALL(r->f,1,93);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
l161:;r->x[0]=K(64);r->x[1]=s[1];CALL(M(K(12)+11),2,94);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(65)+11),2,95);stuck();}stuck();}
u f10377(run*r,u at){enum{base=10377};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];c=v1==K(0);v3=(c?T:N);if(v3!=N){goto l1;}goto l2;
l1:;r->x[0]=v3;r->n=1;RETURN;
l2:;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,1);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10380(run*r,u at){enum{base=10380};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];c=v2==K(0);if(c){goto l1;}goto l2;
l2:;c=(v2&15)==1&&v2!=N;if(c){goto l3;}goto l4;
l3:;v4=M(v2-1);{u a=v1,b=v4;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[2]=v3;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,1);v3=s[2];v1=s[0];x=r->x[0];}}c=x!=N;v4=(c?T:N);v2=v4;goto l5;
l4:;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v3;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v3=s[2];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;v2=N;goto l8;
l7:;v2=T;goto l8;
l8:;v2=v2;goto l5;
l5:;if(v2!=N){goto l1;}goto l9;
l1:;c=v3==K(0);v2=(c?T:N);if(v2!=N){goto l10;}goto l11;
l10:;r->x[0]=v2;r->n=1;RETURN;
l11:;c=(v3&15)==1&&v3!=N;if(c){goto l12;}goto l13;
l12:;v2=M(v3-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l13:;{u a=v1,b=v3;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l15;
l14:;r->x[0]=N;r->n=1;RETURN;
l15:;r->x[0]=T;r->n=1;RETURN;
l9:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f10386(run*r,u at){enum{base=10386};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;c=s[0]==T;if(c){goto l3;}goto l4;
l3:;r->x[0]=K(1);r->n=1;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=K(3);r->n=1;RETURN;
l6:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l7;}goto l8;
l7:;r->x[0]=K(4);r->n=1;RETURN;
l8:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l9;}goto l10;
l9:;r->x[0]=K(5);r->n=1;RETURN;
l10:;c=!(s[0]&1);if(c){goto l11;}goto l12;
l11:;r->x[0]=K(6);r->n=1;RETURN;
l12:;r->x[0]=s[0];CALL(M(K(7)+11),1,2);v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=K(8);r->n=1;RETURN;
l14:;r->x[0]=s[0];CALL(M(K(9)+11),1,3);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=K(10);r->n=1;RETURN;
l16:;c=(s[0]&255)==0x19;if(c){goto l17;}goto l18;
l17:;r->x[0]=K(11);r->n=1;RETURN;
l18:;r->x[0]=s[0];CALL(M(K(12)+11),1,4);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=K(13);r->n=1;RETURN;
l20:;r->x[0]=s[0];CALL(M(K(14)+11),1,5);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l21:;r->x[0]=K(15);r->n=1;RETURN;
l22:;c=(s[0]&255)==9;if(c){goto l23;}goto l24;
l23:;r->x[0]=K(16);r->n=1;RETURN;
l24:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(17)+11),1,6);x=r->x[0];}}c=x!=N;if(c){goto l25;}goto l26;
l25:;r->x[0]=s[0];CALL(M(K(18)+11),1,7);v1=r->x[0];if(v1!=N){goto l27;}goto l28;
l27:;r->x[0]=K(19);r->n=1;RETURN;
l28:;r->x[0]=s[0];CALL(M(K(20)+11),1,8);v1=r->x[0];r->x[0]=K(21);r->x[1]=v1;JUMP(M(K(22)+11),2);
l26:;r->x[0]=s[0];CALL(M(K(23)+11),1,9);v1=r->x[0];if(v1!=N){goto l29;}goto l30;
l29:;r->x[0]=s[0];CALL(M(K(20)+11),1,10);v1=r->x[0];r->x[0]=K(24);r->x[1]=v1;JUMP(M(K(22)+11),2);
l30:;r->x[0]=s[0];CALL(M(K(25)+11),1,11);v1=r->x[0];if(v1!=N){goto l31;}goto l32;
l31:;r->x[0]=s[0];CALL(M(K(18)+11),1,12);v1=r->x[0];if(v1!=N){goto l33;}goto l34;
l33:;s[1]=K(26);goto l35;
l34:;s[1]=K(27);goto l35;
l35:;r->x[0]=s[0];CALL(M(K(28)+11),1,13);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(29)+11),1,14);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(30)+11),3);
l32:;c=(s[0]&15)==7;if(c){goto l36;}goto l37;
l36:;r->x[0]=K(31);r->n=1;RETURN;
l37:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l38;}goto l39;
l38:;r->x[0]=s[0];CALL(M(K(32)+11),1,15);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l40;}goto l41;
l40:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(33);if(c){goto l42;}goto l43;
l42:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l43:;r->x[0]=s[0];JUMP(M(K(34)+11),1);
l41:;r->x[0]=s[0];JUMP(M(K(34)+11),1);
l39:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(35)+11),2,16);stuck();}stuck();}
u f10403(run*r,u at){enum{base=10403};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];s[1]=r->x[1];if(r->n==2){goto l1;}if(r->n==3){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;c=s[1]==T;if(c){goto l3;}goto l5;
l5:;if(s[0]!=N){goto l6;}goto l3;
l3:;r->x[0]=T;r->x[1]=T;r->n=2;RETURN;
l6:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l7;}goto l9;
l7:;r->x[0]=s[1];CALL(M(K(1)+11),1,4);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l11:;r->x[0]=s[1];CALL(M(K(2)+11),1,5);v1=r->x[0];if(v1!=N){goto l10;}goto l9;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(4)+11),2,8);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l9:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l12;}goto l13;
l12:;v1=M(s[0]-1);c=v1==K(5);if(c){goto l14;}goto l13;
l14:;l15:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,9);goto l15;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(8)+11),2,10);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l13:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l16;}goto l17;
l16:;v1=M(s[1]-1);c=v1==K(5);if(c){goto l18;}goto l17;
l18:;l19:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,11);goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(10)+11),2,12);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l17:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l20;}goto l21;
l20:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,13);v1=r->x[0];if(v1!=N){goto l22;}goto l21;
l22:;l23:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,14);goto l23;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(8)+11),2,15);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l21:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l24;}goto l25;
l24:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l26;}goto l25;
l26:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(14)+11),2);
l25:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l27;}goto l28;
l27:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l29;}goto l28;
l29:;r->x[0]=s[0];r->x[1]=K(15);CALL(M(K(16)+11),2,16);s[2]=r->x[0];r->x[0]=s[1];r->x[1]=K(15);CALL(M(K(16)+11),2,17);s[3]=r->x[0];if(s[2]!=N){goto l30;}goto l31;
l30:;if(s[3]!=N){goto l32;}goto l31;
l32:;r->x[0]=s[0];CALL(M(K(17)+11),1,18);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(12)+11),2,19);v1=r->x[0];if(v1!=N){goto l33;}goto l34;
l33:;v1=T;goto l35;
l34:;v1=N;goto l35;
l35:;if(v1!=N){goto l36;}goto l37;
l36:;v1=v1;goto l38;
l37:;s[2]=s[2];goto l39;
l39:;if(r->sp<BLOCK(1)){CALL(M(K(18)+11),0,20);}c=s[2]==s[3];if(c){goto l40;}goto l41;
l40:;v1=T;goto l42;
l41:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l43;}goto l44;
l43:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(19);if(c){goto l45;}goto l46;
l45:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l47;
l46:;r->x[0]=s[2];CALL(M(K(20)+11),1,21);v1=r->x[0];v1=v1;goto l47;
l47:;v1=v1;goto l48;
l44:;r->x[0]=s[2];CALL(M(K(20)+11),1,22);v1=r->x[0];v1=v1;goto l48;
l48:;if(v1!=N){goto l49;}goto l50;
l50:;v1=N;goto l42;
l49:;s[2]=v1;goto l39;
l42:;v1=v1;goto l38;
l38:;r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l31:;l51:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,23);goto l51;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(21);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;{u y=K(22);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(23)+11),1,24);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(24)+11),2,25);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(25);CALL(M(K(26)+11),2,26);stuck();}v1=M(v1+7);r->x[0]=s[3];r->x[1]=v1;CALL(M(K(10)+11),2,27);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l28:;r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(27)+11),2,28);stuck();}stuck();}
u f10432(run*r,u at){enum{base=10432};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10434(run*r,u at){enum{base=10434};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10436(run*r,u at){enum{base=10436};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10438(run*r,u at){enum{base=10438};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10440(run*r,u at){enum{base=10440};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;c=s[1]==K(3);if(c){goto l5;}goto l6;
l5:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];if(v1!=N){goto l7;}goto l6;
l7:;r->x[0]=s[0];r->n=1;RETURN;
l6:;r->x[0]=s[0];JUMP(M(K(5)+11),1);
l4:;r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(2)+11),2,4);v1=r->x[0];if(v1!=N){goto l8;}goto l9;
l8:;r->x[0]=s[0];JUMP(M(K(7)+11),1);
l9:;c=s[1]==K(8);if(c){goto l10;}goto l11;
l10:;r->x[0]=s[0];JUMP(M(K(8)+11),1);
l11:;c=s[1]==K(9);if(c){goto l12;}goto l13;
l12:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l14;}goto l15;
l14:;r->x[0]=s[0];JUMP(M(K(10)+11),1);
l15:;r->x[0]=K(9);r->x[1]=s[0];CALL(M(K(11)+11),2,5);v1=r->x[0];r->x[0]=v1;JUMP(M(K(12)+11),1);
l13:;c=s[1]==K(13);if(c){goto l16;}goto l17;
l17:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l18;}goto l19;
l18:;v1=M(s[1]-1);c=v1==K(13);if(c){goto l16;}goto l19;
l16:;r->x[0]=s[0];JUMP(M(K(13)+11),1);
l19:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l20;}goto l21;
l20:;v1=M(s[1]-1);r->x[0]=v1;r->x[1]=K(14);CALL(M(K(15)+11),2,6);v1=r->x[0];if(v1!=N){goto l22;}goto l21;
l22:;r->x[0]=s[0];CALL(M(K(16)+11),1,7);v1=r->x[0];if(v1!=N){goto l23;}goto l21;
l23:;v1=M(s[1]-1);r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(17)+11),2);
l21:;r->x[0]=s[0];CALL(M(K(18)+11),1,8);v1=r->x[0];if(v1!=N){goto l24;}goto l25;
l24:;r->x[0]=s[0];r->x[1]=(u)0ull;r->x[2]=N;CALL(M(K(19)+11),3,9);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(20)+11),2);
l25:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(21)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,10);stuck();}stuck();}
u f10451(run*r,u at){enum{base=10451};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;c=v1==K(2);if(c){goto l7;}goto l8;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=v1;r->x[1]=N;JUMP(M(K(4)+11),2);
l8:;r->x[0]=s[0];JUMP(M(K(5)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f10457(run*r,u at){enum{base=10457};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i,i,i))((u*)BLOCK(5))[107])((i)(u)6ull>>1,(i)(u)0ull>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}s[0]=r->x[0];c=s[0]==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(0);CALL(M(K(1)+11),1,2);RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f10461(run*r,u at){enum{base=10461};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;c=!(s[0]&1);if(c){goto l3;}goto l4;
l3:;{u a=(u)0ull,b=s[0];if(!(1&&(x=(i)a<(i)b?T:N,1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;{u a=s[0],b=(u)8192ull;if(!(1&&(x=(i)a<(i)b?T:N,1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v1=s[1];x=r->x[0];}}c=x!=N;v2=(c?T:N);v2=v2;goto l7;
l6:;v2=N;goto l7;
l7:;if(v2!=N){goto l8;}goto l4;
l8:;if(v1!=N){goto l9;}goto l10;
l9:;v1=(u)2ull;goto l11;
l10:;v1=(u)0ull;goto l11;
l11:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i,i,i))((u*)BLOCK(5))[107])((i)(u)8ull>>1,(i)s[0]>>1,(i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
l4:;r->x[0]=K(1);r->x[1]=s[0];CALL(M(K(2)+11),2,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f10467(run*r,u at){enum{base=10467};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i,i,i))((u*)BLOCK(5))[107])((i)(u)12ull>>1,(i)(u)0ull>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,2);stuck();}stuck();}
u f10470(run*r,u at){enum{base=10470};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);s[2]=r->x[0];v1=s[2]<<(((i)(u)4ull>>1)&63);r->x[0]=(u)24ull;r->x[1]=s[2];r->x[2]=v1;CALL(M(K(3)+11),3,4);s[3]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l11;
l11:;s[4]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];s[4]=v1;goto l12;
l12:;r->x[0]=s[4];CALL(M(K(2)+11),1,7);v1=r->x[0];v1=(u)10ull+v1;v1=v1+(u)2ull;v1=v1&(u)18446744073709551612ull;r->x[0]=(u)34ull;r->x[1]=v1;CALL(M(K(5)+11),2,8);v1=r->x[0];s[5]=v1|((i)(u)14ull>>1);STORE((u)0ull,s[5]+((i)(u)2ull>>1));s[6]=(u)0ull;goto l13;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,9);}r->x[0]=s[1];r->x[1]=s[6];CALL(M(K(7)+11),2,10);v1=r->x[0];v2=s[6]<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(s[3]+((i)v2>>1))=((i)v1>>1);{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);x=r->x[0];}}v1=x;s[6]=v1;goto l13;
l13:;{u a=s[6],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l15;
l15:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(11)+11),1,13);stuck();}}v1=x;if(v1!=N){goto l16;}goto l17;
l16:;s[6]=v1;goto l18;
l17:;s[6]=(u)0ull;goto l18;
l18:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(14);y=((i(*)(i,i,i))((u*)BLOCK(5))[107])((i)(u)10ull>>1,(i)(u)0ull>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];c=(i)v1<(i)(u)134217728ull;if(c){goto l19;}goto l20;
l20:;r->x[0]=T;r->x[1]=(u)32ull;CALL(M(K(12)+11),2,15);goto l19;
l19:;v1=s[3]&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(16);y=((i(*)(i,i,i))((u*)BLOCK(5))[108])((i)v1>>1,(i)s[2]>>1,(i)s[6]>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];STORE(v1,s[5]+((i)(u)2ull>>1));v1=M(s[5]+((i)(u)2ull>>1));c=v1==(u)0ull;if(c){goto l21;}goto l22;
l21:;r->x[0]=T;r->x[1]=(u)32ull;CALL(M(K(12)+11),2,17);v1=s[3]&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(18);y=((i(*)(i,i,i))((u*)BLOCK(5))[108])((i)v1>>1,(i)s[2]>>1,(i)s[6]>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];STORE(v1,s[5]+((i)(u)2ull>>1));v1=M(s[5]+((i)(u)2ull>>1));c=v1==(u)0ull;if(c){goto l23;}goto l22;
l23:;r->x[0]=K(13);CALL(M(K(14)+11),1,19);goto l22;
l22:;STORE(s[5],s[5]+((i)(u)18ull>>1));v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l26;}goto l27;
l26:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l28;
l27:;r->x[0]=s[0];CALL(M(K(15)+11),1,20);v1=r->x[0];v1=v1;goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[0];CALL(M(K(15)+11),1,21);v1=r->x[0];v1=v1;goto l29;
l29:;STORE(v1,s[5]+((i)(u)34ull>>1));v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l30;}goto l31;
l30:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l32;}goto l33;
l32:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l34;
l33:;r->x[0]=s[0];CALL(M(K(16)+11),1,22);v1=r->x[0];v1=v1;goto l34;
l34:;s[6]=v1;goto l35;
l31:;r->x[0]=s[0];CALL(M(K(16)+11),1,23);v1=r->x[0];s[6]=v1;goto l35;
l35:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l36;}goto l37;
l36:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l38;}goto l39;
l38:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l40;
l39:;r->x[0]=s[0];CALL(M(K(17)+11),1,24);v1=r->x[0];v1=v1;goto l40;
l40:;s[3]=v1;goto l41;
l37:;r->x[0]=s[0];CALL(M(K(17)+11),1,25);v1=r->x[0];s[3]=v1;goto l41;
l41:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l44;}goto l45;
l44:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[0];CALL(M(K(18)+11),1,26);v1=r->x[0];v1=v1;goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[0];CALL(M(K(18)+11),1,27);v1=r->x[0];v1=v1;goto l47;
l47:;if(v1!=N){goto l48;}goto l49;
l48:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l50;}goto l51;
l50:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l52;}goto l53;
l52:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l54;
l53:;r->x[0]=s[0];CALL(M(K(18)+11),1,28);v1=r->x[0];v1=v1;goto l54;
l54:;v1=v1;goto l55;
l51:;r->x[0]=s[0];CALL(M(K(18)+11),1,29);v1=r->x[0];v1=v1;goto l55;
l55:;r->x[0]=N;r->x[1]=v1;CALL(M(K(19)+11),2,30);v1=r->x[0];v1=v1;goto l56;
l49:;v1=N;goto l56;
l56:;r->x[0]=s[6];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(20)+11),4,31);v1=r->x[0];STORE(v1,s[5]+((i)(u)50ull>>1));{u t0=s[4],t1=(u)66ull;s[4]=t0;s[6]=t1;}goto l57;
l58:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,32);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(21);CALL(M(K(22)+11),2,33);stuck();}s[2]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(21);CALL(M(K(22)+11),2,34);stuck();}s[3]=M(s[4]+7);r->x[0]=s[2];CALL(M(K(23)+11),1,35);v1=r->x[0];if(v1!=N){goto l59;}goto l60;
l59:;r->x[0]=s[2];CALL(M(K(24)+11),1,36);v1=r->x[0];v1=v1;goto l61;
l60:;v1=s[2];goto l61;
l61:;STORE(v1,s[5]+((i)s[6]>>1));v1=s[6]+(u)16ull;{u t0=s[3],t1=v1;s[4]=t0;s[6]=t1;}goto l57;
l57:;if(s[4]!=N){goto l58;}goto l62;
l62:;r->x[0]=s[5];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,37);stuck();}stuck();}
u f10508(run*r,u at){enum{base=10508};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f10511(run*r,u at){enum{base=10511};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10513(run*r,u at){enum{base=10513};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);c=v2==K(2);if(c){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v2-1);v2=v2;goto l3;
l2:;v2=K(3);goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v3=M(v1-1);c=v3==K(2);if(c){goto l4;}goto l5;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v3=M(v3+7);v1=v3;goto l6;
l5:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1+7);v1=v1;goto l6;
l6:;r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,8);v2=r->x[0];r->x[0]=v2;JUMP(M(K(5)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f10523(run*r,u at){enum{base=10523};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10526(run*r,u at){enum{base=10526};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10529(run*r,u at){enum{base=10529};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10532(run*r,u at){enum{base=10532};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10535(run*r,u at){enum{base=10535};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10538(run*r,u at){enum{base=10538};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10541(run*r,u at){enum{base=10541};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10544(run*r,u at){enum{base=10544};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10547(run*r,u at){enum{base=10547};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10550(run*r,u at){enum{base=10550};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10553(run*r,u at){enum{base=10553};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10556(run*r,u at){enum{base=10556};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10559(run*r,u at){enum{base=10559};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10562(run*r,u at){enum{base=10562};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10565(run*r,u at){enum{base=10565};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10568(run*r,u at){enum{base=10568};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10571(run*r,u at){enum{base=10571};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f10573(run*r,u at){enum{base=10573};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10575(run*r,u at){enum{base=10575};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=7)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];s[5]=r->x[5];s[6]=r->x[6];r->x[0]=K(0);r->x[1]=(u)16ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(s[4],v1+((i)(u)90ull>>1));STORE(s[5],v1+((i)(u)106ull>>1));STORE(s[6],v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10578(run*r,u at){enum{base=10578};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f10582(run*r,u at){enum{base=10582};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f10586(run*r,u at){enum{base=10586};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];if(v1!=N){goto l1;}goto l2;
l2:;if(v2!=N){goto l1;}goto l3;
l1:;l4:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[1]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v2=s[2];v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v3;r->x[1]=s[0];r->x[2]=K(4);JUMP(r->f,3);
l3:;r->x[0]=s[0];r->x[1]=K(4);JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f10590(run*r,u at){enum{base=10590};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=1)goto bad;s[6]=r->x[0];v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[6]+((i)(u)138ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[6];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[6];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l9;}goto l10;
l9:;l11:x=r->room+48;if(x>BLOCK(2)){s[7]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,4);v1=s[7];goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;s[1]=BLOCK(3);s[2]=s[8];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);r->x[0]=v1;CALL(M(K(6)+11),1,5);v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l14;}goto l15;
l14:;v1=M(s[6]+((i)(u)138ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[6];CALL(M(K(1)+11),1,6);v1=r->x[0];v1=v1;goto l16;
l16:;s[7]=v1;goto l17;
l13:;r->x[0]=s[6];CALL(M(K(1)+11),1,7);v1=r->x[0];s[7]=v1;goto l17;
l17:;if(s[7]!=N){goto l18;}goto l19;
l18:;CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,8);stuck();}}CALL(r->f,0,9);r->x[0]=s[7];r->n=1;RETURN;
l19:;l20:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(4)+11),1,10);goto l20;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[7]=x+7;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l23;}goto l24;
l23:;v1=M(s[6]+((i)(u)42ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[6];CALL(M(K(10)+11),1,11);v1=r->x[0];v1=v1;goto l25;
l25:;v1=v1;goto l26;
l22:;r->x[0]=s[6];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l26;
l26:;STORE(v1,s[7]+((i)(u)34ull>>1));v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l27;}goto l28;
l27:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l29;}goto l28;
l29:;STORE(s[7],s[6]+((i)(u)138ull>>1));CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,13);stuck();}}CALL(r->f,0,14);r->x[0]=s[7];r->n=1;RETURN;
l28:;r->x[0]=s[7];r->x[1]=s[6];CALL(M(K(11)+11),2,15);if(r->n>8){s[0]=r->more;CALL(M(K(12)+11),9,16);}else{CALL(M(K(13)+11),r->n,17);}s[7]=r->x[0];CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,18);stuck();}}CALL(r->f,0,19);r->x[0]=s[7];JUMP(M(K(14)+11),1);
l10:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l30;}goto l31;
l30:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l32;}goto l33;
l32:;v1=M(s[6]+((i)(u)138ull>>1));v1=v1;goto l34;
l33:;r->x[0]=s[6];CALL(M(K(1)+11),1,20);v1=r->x[0];v1=v1;goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[6];CALL(M(K(1)+11),1,21);v1=r->x[0];v1=v1;goto l35;
l35:;if(v1!=N){goto l36;}goto l37;
l36:;r->x[0]=v1;r->n=1;RETURN;
l37:;l38:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(4)+11),1,22);goto l38;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(15);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l39;}goto l40;
l39:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l41;}goto l42;
l41:;v1=M(s[6]+((i)(u)42ull>>1));v1=v1;goto l43;
l42:;r->x[0]=s[6];CALL(M(K(10)+11),1,23);v1=r->x[0];v1=v1;goto l43;
l43:;v1=v1;goto l44;
l40:;r->x[0]=s[6];CALL(M(K(10)+11),1,24);v1=r->x[0];v1=v1;goto l44;
l44:;STORE(v1,s[8]+((i)(u)34ull>>1));v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l45;}goto l46;
l45:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l47;}goto l46;
l47:;STORE(s[8],s[6]+((i)(u)138ull>>1));r->x[0]=s[8];r->n=1;RETURN;
l46:;r->x[0]=s[8];r->x[1]=s[6];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,25);stuck();}stuck();}
u f10616(run*r,u at){enum{base=10616};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10618(run*r,u at){enum{base=10618};u v1;BEGIN(96)
ENTER(96);x=r->f;k=M(x+9);s[11]=k;s[9]=x;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[10]=M(s[9]+33);v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[10]+((i)(u)122ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[10];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[10];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;v1=v1;goto l9;
l8:;v1=M(s[9]+33);r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l9;
l9:;r->f=v1;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=s[4];r->x[5]=s[5];r->x[6]=s[6];r->x[7]=s[7];JUMP(r->f,s[8]>>1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f10623(run*r,u at){enum{base=10623};u v1;BEGIN(96)
ENTER(96);x=r->f;k=M(x+9);s[11]=k;s[9]=x;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[10]=M(s[9]+33);v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[10]+((i)(u)122ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[10];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[10];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;v1=v1;goto l9;
l8:;v1=M(s[9]+33);r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l9;
l9:;r->f=v1;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=s[4];r->x[5]=s[5];r->x[6]=s[6];r->x[7]=s[7];JUMP(r->f,s[8]>>1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f10628(run*r,u at){enum{base=10628};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if(s[1]!=N){goto l1;}goto l2;
l1:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l8;
l8:;if(v1!=N){goto l9;}goto l2;
l9:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[1];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l15;
l15:;if(v1!=N){goto l16;}goto l17;
l16:;r->x[0]=v1;r->n=1;RETURN;
l17:;r->x[0]=s[1];JUMP(M(K(3)+11),1);
l2:;v1=M(s[0]+((i)(u)22ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f10634(run*r,u at){enum{base=10634};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u t0=v1,t1=T;s[1]=t0;s[2]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[4]=M(s[1]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v1=M(s[3]-1);r->x[0]=v1;CALL(M(K(5)+11),1,7);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,8);stuck();}v2=M(s[3]+7);c=v1==v2;if(c){goto l9;}goto l10;
l9:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}s[5]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,10);stuck();}s[6]=M(s[3]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}v1=M(s[3]-1);r->x[0]=v1;CALL(M(K(6)+11),1,12);v1=r->x[0];v2=M(K(7)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(8);r->x[3]=v2;CALL(M(K(9)+11),4,13);v1=r->x[0];r->x[0]=s[5];r->x[1]=s[6];r->x[2]=v1;CALL(M(K(10)+11),3,14);v1=s[2];goto l11;
l10:;v1=N;goto l11;
l11:;{u t0=s[4],t1=v1;s[1]=t0;s[2]=t1;}goto l7;
l7:;if(s[1]!=N){goto l8;}goto l12;
l12:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,15);stuck();}stuck();}
u f10650(run*r,u at){enum{base=10650};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l2;
l3:;STORE(N,s[0]+((i)(u)122ull>>1));goto l4;
l2:;r->x[0]=N;r->x[1]=s[0];CALL(M(K(2)+11),2,2);goto l4;
l4:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l10;
l10:;r->x[0]=v1;CALL(M(K(4)+11),1,5);v1=r->x[0];c=v1==s[0];if(c){goto l11;}goto l12;
l11:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)138ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l17;
l17:;s[1]=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);v1=r->x[0];s[1]=v1;goto l18;
l18:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[0];CALL(M(K(3)+11),1,8);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[0];CALL(M(K(3)+11),1,9);v1=r->x[0];v1=v1;goto l24;
l24:;STORE(s[1],v1+((i)(u)22ull>>1));r->x[0]=v1;r->n=1;RETURN;
l12:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,10);stuck();}stuck();}
u f10661(run*r,u at){enum{base=10661};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[5]=r->x[0];v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[5]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[5];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[6]=v1;goto l6;
l2:;r->x[0]=s[5];CALL(M(K(1)+11),1,2);v1=r->x[0];s[6]=v1;goto l6;
l6:;l7:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(2)+11),1,3);goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=s[5];o[6]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;CALL(M(K(4)+11),1,4);s[7]=r->x[0];v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l10;}goto l11;
l10:;v1=M(s[7]+((i)(u)26ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[7];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[7];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=v1;CALL(M(K(7)+11),1,7);s[8]=r->x[0];{u y=K(8);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,8);stuck();}}v1=x;if(v1!=N){goto l14;}goto l15;
l14:;l16:x=r->room+48;if(x>BLOCK(2)){s[9]=v1;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,9);v1=s[9];goto l16;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(10);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[10]=x+7;s[0]=BLOCK(3);s[1]=s[10];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=v1;CALL(M(K(11)+11),1,10);v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v1=M(s[7]+((i)(u)74ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[7];CALL(M(K(12)+11),1,11);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[7];CALL(M(K(12)+11),1,12);v1=r->x[0];v1=v1;goto l22;
l22:;v2=(s[5]&15)<<1;c=v2==(u)6ull;if(c){goto l23;}goto l24;
l23:;v2=M(s[5]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l25;}goto l24;
l25:;STORE(v1,s[5]+((i)(u)90ull>>1));goto l26;
l24:;r->x[0]=v1;r->x[1]=s[5];CALL(M(K(13)+11),2,13);goto l26;
l26:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l27;}goto l28;
l27:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l29;}goto l30;
l29:;v1=M(s[7]+((i)(u)90ull>>1));v1=v1;goto l31;
l30:;r->x[0]=s[7];CALL(M(K(14)+11),1,14);v1=r->x[0];v1=v1;goto l31;
l31:;v1=v1;goto l32;
l28:;r->x[0]=s[7];CALL(M(K(14)+11),1,15);v1=r->x[0];v1=v1;goto l32;
l32:;v2=(s[5]&15)<<1;c=v2==(u)6ull;if(c){goto l33;}goto l34;
l33:;v2=M(s[5]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l35;}goto l34;
l35:;STORE(v1,s[5]+((i)(u)106ull>>1));goto l36;
l34:;r->x[0]=v1;r->x[1]=s[5];CALL(M(K(15)+11),2,16);goto l36;
l36:;r->x[0]=s[5];CALL(M(K(16)+11),1,17);v1=r->x[0];if(v1!=N){goto l37;}goto l38;
l37:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l39;}goto l40;
l39:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l41;}goto l40;
l41:;STORE(s[8],s[5]+((i)(u)122ull>>1));goto l42;
l40:;r->x[0]=s[8];r->x[1]=s[5];CALL(M(K(17)+11),2,18);goto l42;
l42:;r->x[0]=s[6];CALL(M(K(18)+11),1,19);v1=r->x[0];c=v1==s[5];if(c){goto l43;}goto l38;
l43:;s[9]=M(s[6]+((i)(u)22ull>>1));v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l44;}goto l45;
l44:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l46;}goto l47;
l46:;v1=M(s[5]+((i)(u)138ull>>1));v1=v1;goto l48;
l47:;r->x[0]=s[5];CALL(M(K(19)+11),1,20);v1=r->x[0];v1=v1;goto l48;
l48:;v1=v1;goto l49;
l45:;r->x[0]=s[5];CALL(M(K(19)+11),1,21);v1=r->x[0];v1=v1;goto l49;
l49:;c=s[9]==v1;if(c){goto l50;}goto l38;
l50:;STORE(s[8],s[6]+((i)(u)22ull>>1));goto l38;
l38:;CLOSE;r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(21)+11),2,22);stuck();}}CALL(r->f,0,23);goto l51;
l15:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l52;}goto l53;
l52:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l54;}goto l55;
l54:;v1=M(s[7]+((i)(u)74ull>>1));v1=v1;goto l56;
l55:;r->x[0]=s[7];CALL(M(K(12)+11),1,24);v1=r->x[0];v1=v1;goto l56;
l56:;v1=v1;goto l57;
l53:;r->x[0]=s[7];CALL(M(K(12)+11),1,25);v1=r->x[0];v1=v1;goto l57;
l57:;v2=(s[5]&15)<<1;c=v2==(u)6ull;if(c){goto l58;}goto l59;
l58:;v2=M(s[5]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l60;}goto l59;
l60:;STORE(v1,s[5]+((i)(u)90ull>>1));goto l61;
l59:;r->x[0]=v1;r->x[1]=s[5];CALL(M(K(13)+11),2,26);goto l61;
l61:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l62;}goto l63;
l62:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l64;}goto l65;
l64:;v1=M(s[7]+((i)(u)90ull>>1));v1=v1;goto l66;
l65:;r->x[0]=s[7];CALL(M(K(14)+11),1,27);v1=r->x[0];v1=v1;goto l66;
l66:;v1=v1;goto l67;
l63:;r->x[0]=s[7];CALL(M(K(14)+11),1,28);v1=r->x[0];v1=v1;goto l67;
l67:;v2=(s[5]&15)<<1;c=v2==(u)6ull;if(c){goto l68;}goto l69;
l68:;v2=M(s[5]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l70;}goto l69;
l70:;STORE(v1,s[5]+((i)(u)106ull>>1));goto l71;
l69:;r->x[0]=v1;r->x[1]=s[5];CALL(M(K(15)+11),2,29);goto l71;
l71:;r->x[0]=s[5];CALL(M(K(16)+11),1,30);v1=r->x[0];if(v1!=N){goto l72;}goto l51;
l72:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l73;}goto l74;
l73:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l75;}goto l74;
l75:;STORE(s[8],s[5]+((i)(u)122ull>>1));goto l76;
l74:;r->x[0]=s[8];r->x[1]=s[5];CALL(M(K(17)+11),2,31);goto l76;
l76:;r->x[0]=s[6];CALL(M(K(18)+11),1,32);v1=r->x[0];c=v1==s[5];if(c){goto l77;}goto l51;
l77:;s[7]=M(s[6]+((i)(u)22ull>>1));v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l78;}goto l79;
l78:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l80;}goto l81;
l80:;v1=M(s[5]+((i)(u)138ull>>1));v1=v1;goto l82;
l81:;r->x[0]=s[5];CALL(M(K(19)+11),1,33);v1=r->x[0];v1=v1;goto l82;
l82:;v1=v1;goto l83;
l79:;r->x[0]=s[5];CALL(M(K(19)+11),1,34);v1=r->x[0];v1=v1;goto l83;
l83:;c=s[7]==v1;if(c){goto l84;}goto l51;
l84:;STORE(s[8],s[6]+((i)(u)22ull>>1));goto l51;
l51:;r->x[0]=s[8];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,35);stuck();}stuck();}
u f10697(run*r,u at){enum{base=10697};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;s[1]=M(s[0]+33);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;s[2]=M(s[0]+41);s[0]=M(s[0]+33);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=s[1];r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f10703(run*r,u at){enum{base=10703};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10705(run*r,u at){enum{base=10705};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(s[1]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,3);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(3)+11),1,5);s[2]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);r->x[0]=v1;CALL(M(K(3)+11),1,7);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;v1=M(K(5)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[0]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v3=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(6)+11),3);
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,11);stuck();}stuck();}
u f10717(run*r,u at){enum{base=10717};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[4]=M(s[1]+7);r->x[0]=s[3];CALL(M(K(3)+11),1,4);v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l5;}goto l6;
l5:;v1=M(s[3]+((i)(u)106ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[3];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[3];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(6)+11),2,7);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v1=M(s[3]+((i)(u)42ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[3];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[3];CALL(M(K(7)+11),1,9);v1=r->x[0];v1=v1;goto l16;
l16:;l17:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(8)+11),1,10);v1=s[3];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;v1=v2;goto l18;
l10:;v1=s[2];goto l18;
l18:;{u t0=s[4],t1=v1;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(s[1]!=N){goto l2;}goto l19;
l19:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f10729(run*r,u at){enum{base=10729};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if(v2!=N){goto l1;}goto l2;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v3=x;r->x[0]=v3;r->x[1]=K(2);r->x[2]=v1;r->x[3]=v2;JUMP(M(K(3)+11),4);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10732(run*r,u at){enum{base=10732};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f10736(run*r,u at){enum{base=10736};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[5]=r->x[0];s[6]=r->x[1];v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[6]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[6];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[6];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(2)+11),1,3);s[7]=r->x[0];v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[6]+((i)(u)42ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[6];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l11;
l11:;s[8]=v1;goto l12;
l8:;r->x[0]=s[6];CALL(M(K(3)+11),1,5);v1=r->x[0];s[8]=v1;goto l12;
l12:;if(s[8]!=N){goto l13;}goto l14;
l14:;r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,6);v1=r->x[0];if(v1!=N){goto l13;}goto l15;
l15:;STORE(s[7],s[5]+((i)(u)22ull>>1));goto l16;
l13:;{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,7);stuck();}}v1=x;if(v1!=N){goto l17;}goto l18;
l17:;l19:x=r->room+48;if(x>BLOCK(2)){s[9]=v1;r->x[0]=(u)96ull;CALL(M(K(8)+11),1,8);v1=s[9];goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[10]=x+7;s[0]=BLOCK(3);s[1]=s[10];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=v1;CALL(M(K(10)+11),1,9);r->x[0]=s[5];CALL(M(K(11)+11),1,10);s[9]=r->x[0];r->x[0]=s[5];CALL(M(K(12)+11),1,11);s[11]=r->x[0];if(s[9]!=N){goto l20;}goto l21;
l20:;if(s[8]!=N){goto l22;}goto l23;
l22:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l26;}goto l27;
l26:;v1=M(s[6]+((i)(u)58ull>>1));v1=v1;goto l28;
l27:;r->x[0]=s[6];CALL(M(K(13)+11),1,12);v1=r->x[0];v1=v1;goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[6];CALL(M(K(13)+11),1,13);v1=r->x[0];v1=v1;goto l29;
l29:;if(v1!=N){goto l30;}goto l31;
l30:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l32;}goto l33;
l32:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(14);if(c){goto l34;}goto l35;
l34:;v1=M(s[9]+((i)(u)74ull>>1));v1=v1;goto l36;
l35:;r->x[0]=s[9];CALL(M(K(15)+11),1,14);v1=r->x[0];v1=v1;goto l36;
l36:;v1=v1;goto l37;
l33:;r->x[0]=s[9];CALL(M(K(15)+11),1,15);v1=r->x[0];v1=v1;goto l37;
l37:;if(v1!=N){goto l38;}goto l39;
l38:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l40;}goto l41;
l40:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(14);if(c){goto l42;}goto l43;
l42:;v1=M(s[9]+((i)(u)58ull>>1));v1=v1;goto l44;
l43:;r->x[0]=s[9];CALL(M(K(16)+11),1,16);v1=r->x[0];v1=v1;goto l44;
l44:;v1=v1;goto l45;
l41:;r->x[0]=s[9];CALL(M(K(16)+11),1,17);v1=r->x[0];v1=v1;goto l45;
l45:;r->x[0]=s[8];r->x[1]=v1;CALL(M(K(17)+11),2,18);v1=r->x[0];v1=v1;goto l46;
l39:;v1=N;goto l46;
l46:;v1=v1;goto l47;
l31:;v1=N;goto l47;
l47:;v1=v1;goto l48;
l23:;v1=N;goto l48;
l48:;s[12]=v1;goto l49;
l21:;s[12]=N;goto l49;
l49:;if(s[12]!=N){goto l50;}goto l51;
l50:;s[9]=s[9];goto l52;
l51:;if(s[8]!=N){goto l53;}goto l54;
l53:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l55;}goto l56;
l55:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l57;}goto l58;
l57:;v1=M(s[6]+((i)(u)26ull>>1));v1=v1;goto l59;
l58:;r->x[0]=s[6];CALL(M(K(1)+11),1,19);v1=r->x[0];v1=v1;goto l59;
l59:;s[9]=v1;goto l60;
l56:;r->x[0]=s[6];CALL(M(K(1)+11),1,20);v1=r->x[0];s[9]=v1;goto l60;
l60:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l61;}goto l62;
l61:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l63;}goto l64;
l63:;v1=M(s[9]+((i)(u)26ull>>1));v1=v1;goto l65;
l64:;r->x[0]=s[9];CALL(M(K(19)+11),1,21);v1=r->x[0];v1=v1;goto l65;
l65:;s[9]=v1;goto l66;
l62:;r->x[0]=s[9];CALL(M(K(19)+11),1,22);v1=r->x[0];s[9]=v1;goto l66;
l66:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l67;}goto l68;
l67:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l69;}goto l70;
l69:;v1=M(s[6]+((i)(u)58ull>>1));v1=v1;goto l71;
l70:;r->x[0]=s[6];CALL(M(K(13)+11),1,23);v1=r->x[0];v1=v1;goto l71;
l71:;v1=v1;goto l72;
l68:;r->x[0]=s[6];CALL(M(K(13)+11),1,24);v1=r->x[0];v1=v1;goto l72;
l72:;r->x[0]=s[5];r->x[1]=s[9];r->x[2]=s[8];r->x[3]=v1;r->x[4]=N;r->x[5]=N;r->x[6]=N;CALL(M(K(20)+11),7,25);v1=r->x[0];v1=v1;goto l73;
l54:;v1=N;goto l73;
l73:;s[9]=v1;goto l52;
l52:;if(s[9]!=N){goto l74;}goto l75;
l74:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l76;}goto l77;
l76:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l78;}goto l79;
l78:;v1=M(s[6]+((i)(u)74ull>>1));v1=v1;goto l80;
l79:;r->x[0]=s[6];CALL(M(K(21)+11),1,26);v1=r->x[0];v1=v1;goto l80;
l80:;v1=v1;goto l81;
l77:;r->x[0]=s[6];CALL(M(K(21)+11),1,27);v1=r->x[0];v1=v1;goto l81;
l81:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l82;}goto l83;
l82:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(14);if(c){goto l84;}goto l83;
l84:;STORE(v1,s[9]+((i)(u)90ull>>1));goto l85;
l83:;r->x[0]=v1;r->x[1]=s[9];CALL(M(K(22)+11),2,28);goto l85;
l85:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l86;}goto l87;
l86:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l88;}goto l89;
l88:;v1=M(s[6]+((i)(u)90ull>>1));v1=v1;goto l90;
l89:;r->x[0]=s[6];CALL(M(K(23)+11),1,29);v1=r->x[0];v1=v1;goto l90;
l90:;v1=v1;goto l91;
l87:;r->x[0]=s[6];CALL(M(K(23)+11),1,30);v1=r->x[0];v1=v1;goto l91;
l91:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l92;}goto l93;
l92:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(14);if(c){goto l94;}goto l93;
l94:;STORE(v1,s[9]+((i)(u)106ull>>1));goto l95;
l93:;r->x[0]=v1;r->x[1]=s[9];CALL(M(K(24)+11),2,31);goto l95;
l95:;v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l96;}goto l97;
l96:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(14);if(c){goto l98;}goto l97;
l98:;STORE(s[7],s[9]+((i)(u)122ull>>1));goto l75;
l97:;r->x[0]=s[7];r->x[1]=s[9];CALL(M(K(25)+11),2,32);goto l75;
l75:;if(s[12]!=N){goto l99;}goto l100;
l99:;v1=s[11];goto l101;
l100:;v1=N;goto l101;
l101:;r->x[0]=s[5];r->x[1]=s[9];r->x[2]=v1;CALL(M(K(26)+11),3,33);STORE(s[7],s[5]+((i)(u)22ull>>1));if(s[12]!=N){goto l102;}goto l103;
l102:;s[12]=N;goto l104;
l103:;r->x[0]=s[5];r->x[1]=s[11];CALL(M(K(27)+11),2,34);v1=r->x[0];s[12]=v1;goto l104;
l104:;if(s[9]!=N){goto l105;}goto l106;
l105:;r->x[0]=s[9];CALL(M(K(28)+11),1,35);v1=r->x[0];if(v1!=N){goto l106;}goto l107;
l107:;r->x[0]=s[9];CALL(M(K(29)+11),1,36);goto l106;
l106:;CLOSE;r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(30);CALL(M(K(31)+11),2,37);stuck();}}CALL(r->f,0,38);v1=s[12];goto l108;
l18:;r->x[0]=s[5];CALL(M(K(11)+11),1,39);s[12]=r->x[0];r->x[0]=s[5];CALL(M(K(12)+11),1,40);s[10]=r->x[0];if(s[12]!=N){goto l109;}goto l110;
l109:;if(s[8]!=N){goto l111;}goto l112;
l111:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l113;}goto l114;
l113:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l115;}goto l116;
l115:;v1=M(s[6]+((i)(u)58ull>>1));v1=v1;goto l117;
l116:;r->x[0]=s[6];CALL(M(K(13)+11),1,41);v1=r->x[0];v1=v1;goto l117;
l117:;v1=v1;goto l118;
l114:;r->x[0]=s[6];CALL(M(K(13)+11),1,42);v1=r->x[0];v1=v1;goto l118;
l118:;if(v1!=N){goto l119;}goto l120;
l119:;v1=(s[12]&15)<<1;c=v1==(u)6ull;if(c){goto l121;}goto l122;
l121:;v1=M(s[12]+((i)(u)10ull>>1));c=v1==K(14);if(c){goto l123;}goto l124;
l123:;v1=M(s[12]+((i)(u)74ull>>1));v1=v1;goto l125;
l124:;r->x[0]=s[12];CALL(M(K(15)+11),1,43);v1=r->x[0];v1=v1;goto l125;
l125:;v1=v1;goto l126;
l122:;r->x[0]=s[12];CALL(M(K(15)+11),1,44);v1=r->x[0];v1=v1;goto l126;
l126:;if(v1!=N){goto l127;}goto l128;
l127:;v1=(s[12]&15)<<1;c=v1==(u)6ull;if(c){goto l129;}goto l130;
l129:;v1=M(s[12]+((i)(u)10ull>>1));c=v1==K(14);if(c){goto l131;}goto l132;
l131:;v1=M(s[12]+((i)(u)58ull>>1));v1=v1;goto l133;
l132:;r->x[0]=s[12];CALL(M(K(16)+11),1,45);v1=r->x[0];v1=v1;goto l133;
l133:;v1=v1;goto l134;
l130:;r->x[0]=s[12];CALL(M(K(16)+11),1,46);v1=r->x[0];v1=v1;goto l134;
l134:;r->x[0]=s[8];r->x[1]=v1;CALL(M(K(17)+11),2,47);v1=r->x[0];v1=v1;goto l135;
l128:;v1=N;goto l135;
l135:;v1=v1;goto l136;
l120:;v1=N;goto l136;
l136:;v1=v1;goto l137;
l112:;v1=N;goto l137;
l137:;s[9]=v1;goto l138;
l110:;s[9]=N;goto l138;
l138:;if(s[9]!=N){goto l139;}goto l140;
l139:;s[12]=s[12];goto l141;
l140:;if(s[8]!=N){goto l142;}goto l143;
l142:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l144;}goto l145;
l144:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l146;}goto l147;
l146:;v1=M(s[6]+((i)(u)26ull>>1));v1=v1;goto l148;
l147:;r->x[0]=s[6];CALL(M(K(1)+11),1,48);v1=r->x[0];v1=v1;goto l148;
l148:;s[12]=v1;goto l149;
l145:;r->x[0]=s[6];CALL(M(K(1)+11),1,49);v1=r->x[0];s[12]=v1;goto l149;
l149:;v1=(s[12]&15)<<1;c=v1==(u)6ull;if(c){goto l150;}goto l151;
l150:;v1=M(s[12]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l152;}goto l153;
l152:;v1=M(s[12]+((i)(u)26ull>>1));v1=v1;goto l154;
l153:;r->x[0]=s[12];CALL(M(K(19)+11),1,50);v1=r->x[0];v1=v1;goto l154;
l154:;s[12]=v1;goto l155;
l151:;r->x[0]=s[12];CALL(M(K(19)+11),1,51);v1=r->x[0];s[12]=v1;goto l155;
l155:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l156;}goto l157;
l156:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l158;}goto l159;
l158:;v1=M(s[6]+((i)(u)58ull>>1));v1=v1;goto l160;
l159:;r->x[0]=s[6];CALL(M(K(13)+11),1,52);v1=r->x[0];v1=v1;goto l160;
l160:;v1=v1;goto l161;
l157:;r->x[0]=s[6];CALL(M(K(13)+11),1,53);v1=r->x[0];v1=v1;goto l161;
l161:;r->x[0]=s[5];r->x[1]=s[12];r->x[2]=s[8];r->x[3]=v1;r->x[4]=N;r->x[5]=N;r->x[6]=N;CALL(M(K(20)+11),7,54);v1=r->x[0];v1=v1;goto l162;
l143:;v1=N;goto l162;
l162:;s[12]=v1;goto l141;
l141:;if(s[12]!=N){goto l163;}goto l164;
l163:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l165;}goto l166;
l165:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l167;}goto l168;
l167:;v1=M(s[6]+((i)(u)74ull>>1));v1=v1;goto l169;
l168:;r->x[0]=s[6];CALL(M(K(21)+11),1,55);v1=r->x[0];v1=v1;goto l169;
l169:;v1=v1;goto l170;
l166:;r->x[0]=s[6];CALL(M(K(21)+11),1,56);v1=r->x[0];v1=v1;goto l170;
l170:;v2=(s[12]&15)<<1;c=v2==(u)6ull;if(c){goto l171;}goto l172;
l171:;v2=M(s[12]+((i)(u)10ull>>1));c=v2==K(14);if(c){goto l173;}goto l172;
l173:;STORE(v1,s[12]+((i)(u)90ull>>1));goto l174;
l172:;r->x[0]=v1;r->x[1]=s[12];CALL(M(K(22)+11),2,57);goto l174;
l174:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l175;}goto l176;
l175:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l177;}goto l178;
l177:;v1=M(s[6]+((i)(u)90ull>>1));v1=v1;goto l179;
l178:;r->x[0]=s[6];CALL(M(K(23)+11),1,58);v1=r->x[0];v1=v1;goto l179;
l179:;v1=v1;goto l180;
l176:;r->x[0]=s[6];CALL(M(K(23)+11),1,59);v1=r->x[0];v1=v1;goto l180;
l180:;v2=(s[12]&15)<<1;c=v2==(u)6ull;if(c){goto l181;}goto l182;
l181:;v2=M(s[12]+((i)(u)10ull>>1));c=v2==K(14);if(c){goto l183;}goto l182;
l183:;STORE(v1,s[12]+((i)(u)106ull>>1));goto l184;
l182:;r->x[0]=v1;r->x[1]=s[12];CALL(M(K(24)+11),2,60);goto l184;
l184:;v1=(s[12]&15)<<1;c=v1==(u)6ull;if(c){goto l185;}goto l186;
l185:;v1=M(s[12]+((i)(u)10ull>>1));c=v1==K(14);if(c){goto l187;}goto l186;
l187:;STORE(s[7],s[12]+((i)(u)122ull>>1));goto l164;
l186:;r->x[0]=s[7];r->x[1]=s[12];CALL(M(K(25)+11),2,61);goto l164;
l164:;if(s[9]!=N){goto l188;}goto l189;
l188:;v1=s[10];goto l190;
l189:;v1=N;goto l190;
l190:;r->x[0]=s[5];r->x[1]=s[12];r->x[2]=v1;CALL(M(K(26)+11),3,62);STORE(s[7],s[5]+((i)(u)22ull>>1));if(s[9]!=N){goto l191;}goto l192;
l191:;s[9]=N;goto l193;
l192:;r->x[0]=s[5];r->x[1]=s[10];CALL(M(K(27)+11),2,63);v1=r->x[0];s[9]=v1;goto l193;
l193:;if(s[12]!=N){goto l194;}goto l195;
l194:;r->x[0]=s[12];CALL(M(K(28)+11),1,64);v1=r->x[0];if(v1!=N){goto l195;}goto l196;
l196:;r->x[0]=s[12];CALL(M(K(29)+11),1,65);goto l195;
l195:;v1=s[9];goto l108;
l108:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(32)+11),2,66);goto l16;
l16:;r->x[0]=s[7];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(33)+11),2,67);stuck();}stuck();}
u f10804(run*r,u at){enum{base=10804};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10806(run*r,u at){enum{base=10806};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[5]=r->x[0];s[6]=r->x[1];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;l3:x=r->room+48;if(x>BLOCK(2)){s[7]=v1;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,2);v1=s[7];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;s[0]=BLOCK(3);s[1]=s[8];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=v1;CALL(M(K(4)+11),1,3);r->x[0]=s[5];CALL(M(K(5)+11),1,4);s[7]=r->x[0];r->x[0]=s[5];CALL(M(K(6)+11),1,5);s[9]=r->x[0];if(s[7]!=N){goto l4;}goto l5;
l4:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l7;
l6:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l8;}goto l9;
l8:;v1=M(s[7]+((i)(u)138ull>>1));v1=v1;goto l10;
l9:;r->x[0]=s[7];CALL(M(K(8)+11),1,6);v1=r->x[0];v1=v1;goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[7];CALL(M(K(8)+11),1,7);v1=r->x[0];v1=v1;goto l11;
l11:;c=s[6]==v1;if(c){goto l12;}goto l5;
l12:;s[9]=N;goto l13;
l5:;r->x[0]=s[5];r->x[1]=N;r->x[2]=N;CALL(M(K(9)+11),3,8);STORE(s[6],s[5]+((i)(u)22ull>>1));r->x[0]=s[5];r->x[1]=s[9];CALL(M(K(10)+11),2,9);v1=r->x[0];s[9]=v1;goto l13;
l13:;CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,10);stuck();}}CALL(r->f,0,11);v1=s[9];goto l14;
l2:;r->x[0]=s[5];CALL(M(K(5)+11),1,12);s[8]=r->x[0];r->x[0]=s[5];CALL(M(K(6)+11),1,13);s[9]=r->x[0];if(s[8]!=N){goto l15;}goto l16;
l15:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l19;}goto l20;
l19:;v1=M(s[8]+((i)(u)138ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[8];CALL(M(K(8)+11),1,14);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[8];CALL(M(K(8)+11),1,15);v1=r->x[0];v1=v1;goto l22;
l22:;c=s[6]==v1;if(c){goto l23;}goto l16;
l23:;v1=N;goto l24;
l16:;r->x[0]=s[5];r->x[1]=N;r->x[2]=N;CALL(M(K(9)+11),3,16);STORE(s[6],s[5]+((i)(u)22ull>>1));r->x[0]=s[5];r->x[1]=s[9];CALL(M(K(10)+11),2,17);v1=r->x[0];v1=v1;goto l24;
l24:;v1=v1;goto l14;
l14:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(13)+11),2,18);r->x[0]=s[6];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,19);stuck();}stuck();}
u f10826(run*r,u at){enum{base=10826};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10828(run*r,u at){enum{base=10828};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;if(s[0]!=N){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(4)+11),1);
l6:;r->x[0]=s[0];JUMP(M(K(5)+11),1);
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l8:;r->x[0]=s[0];r->n=1;RETURN;
l7:;v1=M(s[0]-1);c=v1==K(6);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l10:;v1=M(s[0]-1);c=v1==K(7);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+7);s[1]=v1;goto l13;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,5);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(4)+11),1,7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(s[1]+7);s[1]=v1;goto l13;
l13:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v1=M(s[1]+7);if(v1!=N){goto l14;}goto l15;
l15:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(s[1]-1);r->x[0]=v1;JUMP(M(K(4)+11),1);
l12:;v1=M(s[0]-1);c=v1==K(9);if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,11);stuck();}v1=M(v1-1);r->x[0]=K(10);r->x[1]=v1;CALL(M(K(11)+11),2,12);v1=r->x[0];if(v1!=N){goto l18;}goto l19;
l19:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,13);stuck();}v1=M(v1-1);r->x[0]=K(12);r->x[1]=v1;CALL(M(K(11)+11),2,14);v1=r->x[0];if(v1!=N){goto l18;}goto l20;
l18:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,15);stuck();}v1=M(v1+7);l21:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(13)+11),1,16);v1=s[1];goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(7);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;JUMP(M(K(4)+11),1);
l20:;r->x[0]=N;r->n=1;RETURN;
l17:;v1=M(s[0]-1);c=v1==N||SYMBOL(v1);if(c){goto l22;}goto l23;
l22:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(14);CALL(M(K(1)+11),2,17);v1=r->x[0];if(v1!=N){goto l23;}goto l24;
l24:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(15);CALL(M(K(1)+11),2,18);v1=r->x[0];if(v1!=N){goto l23;}goto l25;
l25:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(16);CALL(M(K(1)+11),2,19);v1=r->x[0];if(v1!=N){goto l23;}goto l26;
l26:;v1=M(K(17)+11);v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(18)+11),2,20);v1=r->x[0];if(v1!=N){goto l27;}goto l23;
l27:;v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(19)+11),1,21);v1=r->x[0];if(v1!=N){goto l28;}goto l23;
l28:;v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(20)+11),1,22);s[1]=r->x[0];v1=M(K(4)+11);v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(21)+11),2,23);v1=r->x[0];x=v1;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(22);CALL(M(K(3)+11),2,24);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(23)+11),0,25);stuck();}CALL(r->f0,r->n,26);RETURN;
l23:;v1=M(s[0]-1);c=(v1&15)==1&&v1!=N;if(c){goto l29;}goto l30;
l29:;v1=M(s[0]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,27);stuck();}v1=M(v1-1);c=v1==K(24);if(c){goto l30;}goto l31;
l31:;v1=M(s[0]-1);r->x[0]=K(25);r->x[1]=v1;CALL(M(K(26)+11),2,28);RETURN;
l30:;v1=M(s[0]-1);c=v1==N||SYMBOL(v1);if(c){goto l32;}goto l33;
l32:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(14);CALL(M(K(1)+11),2,29);v1=r->x[0];if(v1!=N){goto l34;}goto l33;
l34:;r->x[0]=s[0];CALL(M(K(27)+11),1,30);s[1]=r->x[0];c=(s[1]&15)==1&&s[1]!=N;if(c){goto l35;}goto l36;
l35:;v1=M(s[1]-1);c=v1==K(7);if(c){goto l37;}goto l38;
l38:;r->x[0]=s[1];CALL(M(K(28)+11),1,31);v1=r->x[0];if(v1!=N){goto l37;}goto l36;
l37:;r->x[0]=s[1];JUMP(M(K(4)+11),1);
l36:;r->x[0]=s[0];JUMP(M(K(29)+11),1);
l33:;r->x[0]=s[0];JUMP(M(K(29)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,32);stuck();}stuck();}
u f10861(run*r,u at){enum{base=10861};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;l4:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(0)+11),1,3);goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=s[0];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;CALL(M(K(3)+11),1,4);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[0]-1);c=v1==K(6);if(c){goto l5;}goto l6;
l5:;v1=M(s[1]-1);if(v1!=N){goto l7;}goto l6;
l7:;v1=M(K(7)+11);v2=M(s[1]-1);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(5)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(9)+11),0,7);stuck();}CALL(r->f0,r->n,8);RETURN;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,9);stuck();}v1=M(s[0]+7);c=(v1&15)==1&&v1!=N;if(c){goto l8;}goto l9;
l8:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,10);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,11);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;v1=M(s[1]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,12);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l11:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,13);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,14);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l9:;r->x[0]=N;r->n=1;RETURN;
l3:;r->x[0]=K(12);r->x[1]=N;r->x[2]=s[0];CALL(M(K(13)+11),3,15);v1=r->x[0];r->x[0]=v1;CALL(M(K(14)+11),1,16);v1=r->x[0];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(5)+11),2,17);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,18);stuck();}stuck();}
u f10880(run*r,u at){enum{base=10880};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v1=M(v1+41);l1:x=r->room+48;if(x>BLOCK(2)){s[1]=v1;s[0]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[1];v2=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v3;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f10883(run*r,u at){enum{base=10883};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(0)+11),3,1);v2=r->x[0];v1=M(s[0]+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f10886(run*r,u at){enum{base=10886};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;v2=N;goto l3;
l2:;v2=T;goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l4:;r->x[0]=v2;r->n=1;RETURN;
l5:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);c=v1==K(2);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f10889(run*r,u at){enum{base=10889};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10892(run*r,u at){enum{base=10892};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10894(run*r,u at){enum{base=10894};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[1]=r->x[0];s[2]=r->x[1];s[3]=r->x[2];c=s[1]==K(0);if(c){goto l1;}goto l2;
l1:;if(s[2]!=N){goto l3;}goto l4;
l4:;r->x[0]=K(1);CALL(M(K(2)+11),1,1);goto l3;
l3:;r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(3)+11),2,2);l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,3);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l2:;c=s[1]==K(5);if(c){goto l6;}goto l7;
l6:;r->x[0]=s[3];CALL(M(K(6)+11),1,4);v1=r->x[0];v2=M(K(7)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,5);stuck();}}r->x[0]=v1;r->x[1]=s[2];r->x[2]=K(10);CALL(r->f,3,6);l8:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,7);goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l7:;c=s[1]==K(11);if(c){goto l9;}goto l10;
l9:;r->x[0]=s[3];CALL(M(K(6)+11),1,8);v1=r->x[0];v2=M(K(7)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}}r->x[0]=v1;r->x[1]=s[2];r->x[2]=K(12);CALL(r->f,3,10);l11:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,11);goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l10:;c=s[1]==K(13);if(c){goto l12;}goto l13;
l12:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(14);CALL(M(K(9)+11),2,12);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(14);CALL(M(K(9)+11),2,13);stuck();}v2=M(s[3]+7);v3=M(K(7)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,14);stuck();}}r->x[0]=v2;r->x[1]=s[2];r->x[2]=v1;CALL(r->f,3,15);l14:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,16);goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l13:;c=s[1]==K(15);if(c){goto l15;}goto l16;
l15:;r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(16)+11),2,17);l17:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,18);goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l16:;c=s[1]==K(17);if(c){goto l18;}goto l19;
l18:;r->x[0]=s[2];CALL(M(K(18)+11),1,19);v2=r->x[0];if(v2!=N){goto l20;}goto l21;
l21:;r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(16)+11),2,20);goto l20;
l20:;l22:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,21);goto l22;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l19:;c=s[1]==K(19);if(c){goto l23;}goto l24;
l23:;STORE(s[3],s[2]+((i)(u)6ull>>1));l25:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,22);goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=N;v2=x+1;v1=M(K(7)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,23);stuck();}}r->x[0]=v2;r->x[1]=s[2];r->x[2]=K(20);CALL(r->f,3,24);l26:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,25);goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l24:;c=s[1]==K(21);if(c){goto l27;}goto l28;
l28:;c=s[1]==K(22);if(c){goto l27;}goto l29;
l27:;v2=M(K(7)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,26);stuck();}}r->x[0]=T;r->x[1]=s[2];r->x[2]=K(23);CALL(r->f,3,27);l30:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,28);goto l30;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l29:;c=s[1]==K(24);if(c){goto l31;}goto l32;
l31:;r->x[0]=s[3];CALL(M(K(6)+11),1,29);v2=r->x[0];r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,30);stuck();}}CALL(r->f,0,31);if(r->n>8){s[0]=r->more;CALL(M(K(25)+11),9,32);}else{CALL(M(K(14)+11),r->n,33);}v2=r->x[0];r->x[0]=v2;r->n=1;RETURN;
l32:;l33:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,34);goto l33;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,35);stuck();}stuck();}
u f10930(run*r,u at){enum{base=10930};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){{u t0=v1,t1=T;v1=t0;v2=t1;}goto l2;}goto bad;
l1:;{u t0=N,t1=N;v1=t0;v2=t1;}goto l2;
l2:;if(v2!=N){goto l3;}goto l4;
l3:;c=(v1&15)==7;if(c){goto l5;}goto l6;
l5:;v1=v1;goto l7;
l6:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];v1=v1;goto l7;
l7:;s[1]=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l8;
l8:;if(s[0]!=N){goto l9;}goto l10;
l9:;v1=M(K(2)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}}r->x[0]=s[1];r->x[1]=s[0];CALL(r->f,2,4);r->x[0]=s[0];r->x[1]=N;r->x[2]=N;r->n=3;RETURN;
l10:;r->x[0]=s[1];r->x[1]=N;r->x[2]=N;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f10936(run*r,u at){enum{base=10936};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==1){goto l1;}if(r->n==2){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f10938(run*r,u at){enum{base=10938};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=M(K(0)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=v2;r->x[2]=K(3);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10941(run*r,u at){enum{base=10941};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10944(run*r,u at){enum{base=10944};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==1){goto l1;}if(r->n==2){goto l2;}goto bad;
l1:;goto l2;
l2:;c=(v1&15)==1&&v1!=N;if(c){goto l3;}goto l4;
l3:;v2=M(v1-1);c=v2==K(0);v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l4:;c=v1==N||SYMBOL(v1);if(c){goto l5;}goto l6;
l5:;if(v1!=N){goto l7;}goto l8;
l7:;v2=N;goto l9;
l8:;v2=T;goto l9;
l9:;if(v2!=N){goto l10;}goto l11;
l10:;r->x[0]=v2;r->n=1;RETURN;
l11:;c=v1==T;v2=(c?T:N);if(v2!=N){goto l12;}goto l13;
l12:;r->x[0]=v2;r->n=1;RETURN;
l13:;r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l14:;r->x[0]=T;r->n=1;RETURN;
l15:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f10947(run*r,u at){enum{base=10947};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==1){goto l1;}if(r->n==2){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10949(run*r,u at){enum{base=10949};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[0]=v2;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(1)+11),2,2);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l4;}goto l5;
l5:;r->x[0]=s[1];r->x[1]=s[2];r->n=2;RETURN;
l4:;{u t0=v1,t1=T;s[1]=t0;s[2]=t1;}goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f10953(run*r,u at){enum{base=10953};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);c=v1==K(3);if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(s[0]+7);s[0]=v1;goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}s[1]=M(s[0]+7);v2=M(K(5)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(2)+11),2,7);stuck();}}r->x[0]=T;r->x[1]=v1;r->x[2]=K(3);CALL(r->f,3,8);s[0]=s[1];goto l3;
l3:;if(s[0]!=N){goto l4;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f10963(run*r,u at){enum{base=10963};u v1,v2,v3,v4;BEGIN(192)
ENTER(192);k=r->f;s[23]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[14]=r->x[0];s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=s[8];c=(i)(u)2ull<(i)s[18];if(c){goto l1;}goto l2;
l1:;v1=s[18]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[15],t2=s[16],t3=s[17];s[19]=t0;s[20]=t1;s[21]=t2;s[22]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[19]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[20]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[20];goto l10;
l10:;{u t0=s[22],t1=s[21],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[21]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[21];goto l16;
l16:;{u t0=s[22],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[22]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[19]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[22];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[22];goto l23;
l23:;{u t0=v1,t1=s[21];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[20];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[19]+(u)4ull;c=(i)v4<(i)s[18];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[19]=t0;s[20]=t1;s[21]=t2;s[22]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[15],t1=s[16],t2=s[17];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,6);stuck();}}v3=x;s[18]=v3;goto l29;
l28:;s[18]=v4;goto l29;
l29:;v4=(u)0x29;c=v2==v4;if(c){goto l30;}goto l31;
l30:;s[16]=N;goto l32;
l31:;s[16]=v2;goto l32;
l32:;v2=(u)0x29;c=v1==v2;if(c){goto l33;}goto l34;
l33:;s[15]=T;goto l35;
l34:;s[15]=v1;goto l35;
l35:;r->x[0]=s[14];CALL(M(K(10)+11),1,7);v1=r->x[0];if(v1!=N){goto l36;}goto l37;
l36:;s[17]=s[14];goto l38;
l37:;r->x[0]=s[14];CALL(M(K(11)+11),1,8);v1=r->x[0];s[17]=v1;goto l38;
l38:;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,9);stuck();}}v1=x;l39:x=M(K(12)+43);if(!x){s[19]=v1;r->x[0]=K(12);CALL(M(K(13)+11),1,10);v1=s[19];goto l39;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}{u y=K(14);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,11);stuck();}}v1=x;l40:x=M(K(14)+43);if(!x){s[19]=v1;r->x[0]=K(14);CALL(M(K(13)+11),1,12);v1=s[19];goto l40;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l41:x=M(K(15)+43);if(!x){r->x[0]=K(15);CALL(M(K(13)+11),1,13);goto l41;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[17];}l42:x=M(K(16)+43);if(!x){r->x[0]=K(16);CALL(M(K(13)+11),1,14);goto l42;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[17];}if(s[18]!=N){goto l43;}goto l44;
l43:;r->x[0]=T;r->x[1]=K(17);r->x[2]=s[17];CALL(M(K(18)+11),3,15);goto l44;
l44:;r->x[0]=s[14];CALL(M(K(10)+11),1,16);v1=r->x[0];if(v1!=N){goto l45;}goto l46;
l45:;s[17]=s[14];goto l47;
l46:;if(s[15]!=N){goto l48;}goto l49;
l48:;v1=K(19);goto l50;
l49:;v1=N;goto l50;
l50:;r->x[0]=s[17];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(20)+11),3,17);v1=r->x[0];s[17]=v1;goto l47;
l47:;if(s[17]!=N){goto l51;}goto l52;
l52:;UNBIND;UNBIND;UNBIND;UNBIND;r->x[0]=N;r->n=1;RETURN;
l51:;l53:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(21)+11),1,18);goto l53;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(22);o[0]=(u)528651ull;o[5]=s[14];o[6]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[15]=x+7;s[9]=BLOCK(3);s[10]=s[15];s[11]=0;s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l54;
l54:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,19);}r->x[0]=s[17];r->x[1]=N;r->x[2]=s[17];CALL(M(K(23)+11),3,20);s[14]=r->x[0];c=s[14]==s[17];if(c){goto l55;}goto l56;
l55:;CLOSE;r->f=s[15];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(24);CALL(M(K(25)+11),2,21);stuck();}}CALL(r->f,0,22);UNBIND;UNBIND;UNBIND;UNBIND;r->x[0]=T;r->n=1;RETURN;
l56:;r->x[0]=s[14];CALL(M(K(26)+11),1,23);v1=r->x[0];if(s[16]!=N){goto l57;}goto l54;
l57:;r->x[0]=T;r->x[1]=K(27);r->x[2]=v1;CALL(M(K(18)+11),3,24);goto l54;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,25);stuck();}stuck();}
u f10989(run*r,u at){enum{base=10989};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(s[0]+41);r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10992(run*r,u at){enum{base=10992};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;v3=M(K(3)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(4);r->x[3]=v3;CALL(M(K(5)+11),4,3);v2=r->x[0];{u y=K(1),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f10997(run*r,u at){enum{base=10997};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[0]=v2;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;v3=M(K(3)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(4);r->x[3]=v3;CALL(M(K(5)+11),4,3);v2=r->x[0];if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;c=(s[0]&15)==1;if(c){goto l5;}goto l6;
l5:;v2=s[0];goto l7;
l6:;l8:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,4);goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v2=x+1;v2=v2;goto l7;
l7:;s[0]=v2;goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,5);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}v2=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}s[1]=M(s[0]+7);r->x[0]=v2;CALL(M(K(10)+11),1,8);s[0]=s[1];goto l9;
l9:;if(s[0]!=N){goto l10;}goto l11;
l11:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f11007(run*r,u at){enum{base=11007};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[1]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}s[2]=r->x[0];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}}CALL(r->f,0,3);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,4);}else{CALL(M(K(3)+11),r->n,5);}s[1]=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,6);stuck();}}s[3]=x;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=s[2];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;{u a=v1,b=(u)2000000ull;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=K(8);r->x[2]=v1;CALL(M(K(9)+11),3,10);r->x[0]=s[1];JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f11019(run*r,u at){enum{base=11019};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];c=!(v1&1);if(c){goto l1;}goto l2;
l1:;v2=(u)quotient(v1,(u)2000ull)<<1;v3=(u)((i)v2>>1)*(u)2000ull;v3=v1-v3;r->x[0]=v2;r->x[1]=v3;r->n=2;RETURN;
l2:;r->x[0]=v1;r->x[1]=(u)2000ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f11022(run*r,u at){enum{base=11022};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11024(run*r,u at){enum{base=11024};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[9])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)4417977600ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,3);stuck();}stuck();}
u f11028(run*r,u at){enum{base=11028};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i,i,i))((u*)BLOCK(5))[17])((i)(u)10ull>>1,(i)(u)0ull>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}v1=x;{u a=v1,b=(u)7200ull;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f11033(run*r,u at){enum{base=11033};u v1,v2,v3,v4,v5;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[1]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[2]=v1;goto l2;}goto bad;
l1:;CALL(M(K(0)+11),0,1);v1=r->x[0];s[2]=v1;goto l2;
l2:;{u a=s[2],b=(u)7200ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;c=!(v1&1);if(c){goto l3;}goto l4;
l3:;v2=(u)quotient(v1,(u)172800ull)<<1;v3=(u)((i)v2>>1)*(u)172800ull;v3=v1-v3;c=(i)v3<(i)(u)0ull;if(c){goto l5;}goto l6;
l5:;v4=v2-(u)2ull;v5=v3+(u)172800ull;{u t0=v4,t1=v5;v4=t0;v3=t1;}goto l7;
l6:;{u t0=v2,t1=v3;v4=t0;v3=t1;}goto l7;
l7:;{u t0=v4,t1=v3;s[1]=t0;v1=t1;}goto l8;
l4:;r->x[0]=v1;r->x[1]=(u)172800ull;CALL(M(K(3)+11),2,4);v4=r->x[0];v1=(r->n>1?r->x[1]:N);{u t0=v4,t1=v1;s[1]=t0;v1=t1;}goto l8;
l8:;c=!(v1&1);if(c){goto l9;}goto l10;
l9:;v4=(u)quotient(v1,(u)7200ull)<<1;v3=(u)((i)v4>>1)*(u)7200ull;v3=v1-v3;c=(i)v3<(i)(u)0ull;if(c){goto l11;}goto l12;
l11:;v2=v4-(u)2ull;v5=v3+(u)7200ull;{u t0=v2,t1=v5;v2=t0;v3=t1;}goto l13;
l12:;{u t0=v4,t1=v3;v2=t0;v3=t1;}goto l13;
l13:;{u t0=v2,t1=v3;s[3]=t0;v1=t1;}goto l14;
l10:;r->x[0]=v1;r->x[1]=(u)7200ull;CALL(M(K(3)+11),2,5);v2=r->x[0];v1=(r->n>1?r->x[1]:N);{u t0=v2,t1=v1;s[3]=t0;v1=t1;}goto l14;
l14:;c=!(v1&1);if(c){goto l15;}goto l16;
l15:;v2=(u)quotient(v1,(u)120ull)<<1;v3=(u)((i)v2>>1)*(u)120ull;v3=v1-v3;c=(i)v3<(i)(u)0ull;if(c){goto l17;}goto l18;
l17:;v4=v2-(u)2ull;v5=v3+(u)120ull;{u t0=v4,t1=v5;v4=t0;v3=t1;}goto l19;
l18:;{u t0=v2,t1=v3;v4=t0;v3=t1;}goto l19;
l19:;{u t0=v4,t1=v3;s[4]=t0;s[5]=t1;}goto l20;
l16:;r->x[0]=v1;r->x[1]=(u)120ull;CALL(M(K(3)+11),2,6);v4=r->x[0];v1=(r->n>1?r->x[1]:N);{u t0=v4,t1=v1;s[4]=t0;s[5]=t1;}goto l20;
l20:;{u a=s[1],b=(u)1387802ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);x=r->x[0];}}s[6]=x;c=!(s[6]&1);if(c){goto l21;}goto l22;
l21:;v4=(u)quotient(s[6],(u)292194ull)<<1;v1=(u)((i)v4>>1)*(u)292194ull;v1=s[6]-v1;c=(i)v1<(i)(u)0ull;if(c){goto l23;}goto l24;
l23:;v1=v4-(u)2ull;v4=v1;goto l25;
l24:;v4=v4;goto l25;
l25:;s[7]=v4;goto l26;
l22:;r->x[0]=s[6];r->x[1]=(u)292194ull;CALL(M(K(3)+11),2,8);v4=r->x[0];s[7]=v4;goto l26;
l26:;{u a=s[7],b=(u)292194ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,9);x=r->x[0];}}v4=x;{u a=s[6],b=v4;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,10);x=r->x[0];}}s[6]=x;c=!(s[6]&1);if(c){goto l27;}goto l28;
l27:;v4=(u)quotient(s[6],(u)2920ull)<<1;v1=(u)((i)v4>>1)*(u)2920ull;v1=s[6]-v1;c=(i)v1<(i)(u)0ull;if(c){goto l29;}goto l30;
l29:;v1=v4-(u)2ull;v4=v1;goto l31;
l30:;v4=v4;goto l31;
l31:;v4=v4;goto l32;
l28:;r->x[0]=s[6];r->x[1]=(u)2920ull;CALL(M(K(3)+11),2,11);v4=r->x[0];v4=v4;goto l32;
l32:;{u a=s[6],b=v4;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,12);x=r->x[0];}}s[8]=x;c=!(s[6]&1);if(c){goto l33;}goto l34;
l33:;v4=(u)quotient(s[6],(u)73048ull)<<1;v1=(u)((i)v4>>1)*(u)73048ull;v1=s[6]-v1;c=(i)v1<(i)(u)0ull;if(c){goto l35;}goto l36;
l35:;v1=v4-(u)2ull;v4=v1;goto l37;
l36:;v4=v4;goto l37;
l37:;v4=v4;goto l38;
l34:;r->x[0]=s[6];r->x[1]=(u)73048ull;CALL(M(K(3)+11),2,13);v4=r->x[0];v4=v4;goto l38;
l38:;{u a=(u)0ull,b=v4;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,14);x=r->x[0];}}v4=x;{u a=s[8],b=v4;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,15);x=r->x[0];}}s[8]=x;c=!(s[6]&1);if(c){goto l39;}goto l40;
l39:;v4=(u)quotient(s[6],(u)292192ull)<<1;v1=(u)((i)v4>>1)*(u)292192ull;v1=s[6]-v1;c=(i)v1<(i)(u)0ull;if(c){goto l41;}goto l42;
l41:;v1=v4-(u)2ull;v4=v1;goto l43;
l42:;v4=v4;goto l43;
l43:;v4=v4;goto l44;
l40:;r->x[0]=s[6];r->x[1]=(u)292192ull;CALL(M(K(3)+11),2,16);v4=r->x[0];v4=v4;goto l44;
l44:;{u a=s[8],b=v4;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,17);x=r->x[0];}}v4=x;c=!(v4&1);if(c){goto l45;}goto l46;
l45:;v1=(u)quotient(v4,(u)730ull)<<1;v3=(u)((i)v1>>1)*(u)730ull;v3=v4-v3;c=(i)v3<(i)(u)0ull;if(c){goto l47;}goto l48;
l47:;v3=v1-(u)2ull;v1=v3;goto l49;
l48:;v1=v1;goto l49;
l49:;s[8]=v1;goto l50;
l46:;r->x[0]=v4;r->x[1]=(u)730ull;CALL(M(K(3)+11),2,18);v4=r->x[0];s[8]=v4;goto l50;
l50:;{u a=(u)730ull,b=s[8];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,19);x=r->x[0];}}s[9]=x;c=!(s[8]&1);if(c){goto l51;}goto l52;
l51:;v4=(u)((i)s[8]>>(((i)(u)4ull>>1)&63))&~(u)1;v4=v4;goto l53;
l52:;r->x[0]=s[8];r->x[1]=(u)8ull;CALL(M(K(3)+11),2,20);v4=r->x[0];v4=v4;goto l53;
l53:;{u a=s[9],b=v4;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,21);x=r->x[0];}}s[9]=x;c=!(s[8]&1);if(c){goto l54;}goto l55;
l54:;v4=(u)quotient(s[8],(u)200ull)<<1;v1=(u)((i)v4>>1)*(u)200ull;v1=s[8]-v1;c=(i)v1<(i)(u)0ull;if(c){goto l56;}goto l57;
l56:;v1=v4-(u)2ull;v4=v1;goto l58;
l57:;v4=v4;goto l58;
l58:;v4=v4;goto l59;
l55:;r->x[0]=s[8];r->x[1]=(u)200ull;CALL(M(K(3)+11),2,22);v4=r->x[0];v4=v4;goto l59;
l59:;{u a=s[9],b=v4;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,23);x=r->x[0];}}v4=x;{u a=s[6],b=v4;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,24);x=r->x[0];}}s[6]=x;{u a=(u)10ull,b=s[6];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,25);x=r->x[0];}}v4=x;{u a=v4,b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,26);x=r->x[0];}}v4=x;c=!(v4&1);if(c){goto l60;}goto l61;
l60:;v1=(u)quotient(v4,(u)306ull)<<1;v3=(u)((i)v1>>1)*(u)306ull;v3=v4-v3;c=(i)v3<(i)(u)0ull;if(c){goto l62;}goto l63;
l62:;v3=v1-(u)2ull;v1=v3;goto l64;
l63:;v1=v1;goto l64;
l64:;s[9]=v1;goto l65;
l61:;r->x[0]=v4;r->x[1]=(u)306ull;CALL(M(K(3)+11),2,27);v4=r->x[0];s[9]=v4;goto l65;
l65:;{u a=(u)306ull,b=s[9];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,28);x=r->x[0];}}v4=x;{u a=v4,b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,29);x=r->x[0];}}v4=x;c=!(v4&1);if(c){goto l66;}goto l67;
l66:;v1=(u)quotient(v4,(u)10ull)<<1;v3=(u)((i)v1>>1)*(u)10ull;v3=v4-v3;c=(i)v3<(i)(u)0ull;if(c){goto l68;}goto l69;
l68:;v3=v1-(u)2ull;v1=v3;goto l70;
l69:;v1=v1;goto l70;
l70:;v4=v1;goto l71;
l67:;r->x[0]=v4;r->x[1]=(u)10ull;CALL(M(K(3)+11),2,30);v4=r->x[0];v4=v4;goto l71;
l71:;{u a=s[6],b=v4;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,31);x=r->x[0];}}v4=x;{u a=v4,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,32);x=r->x[0];}}s[6]=x;{u a=s[9],b=(u)20ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,33);x=r->x[0];}}c=x!=N;if(c){goto l72;}goto l73;
l72:;{u a=s[9],b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,34);x=r->x[0];}}v4=x;s[9]=v4;goto l74;
l73:;{u a=s[9],b=(u)18ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,35);x=r->x[0];}}v4=x;s[9]=v4;goto l74;
l74:;{u a=s[7],b=(u)800ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,36);x=r->x[0];}}v4=x;{u a=s[8],b=v4;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,37);x=r->x[0];}}v4=x;{u a=s[9],b=(u)4ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[8]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,38);v4=s[8];x=r->x[0];}}c=x!=N;if(c){goto l75;}goto l76;
l76:;v1=(u)2ull;goto l77;
l75:;v1=(u)0ull;goto l77;
l77:;{u a=v4,b=v1;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,39);x=r->x[0];}}s[8]=x;c=!(s[1]&1);if(c){goto l78;}goto l79;
l78:;v4=s[1]-(u)quotient(s[1],(u)14ull)*(u)14ull;c=(i)v4<(i)(u)0ull;if(c){goto l80;}goto l81;
l80:;v1=v4+(u)14ull;v4=v1;goto l82;
l81:;v4=v4;goto l82;
l82:;v4=v4;goto l83;
l79:;r->x[0]=s[1];r->x[1]=(u)14ull;CALL(M(K(7)+11),2,40);v4=r->x[0];v4=v4;goto l83;
l83:;r->x[0]=s[5];r->x[1]=s[4];r->x[2]=s[3];r->x[3]=s[6];r->x[4]=s[9];r->x[5]=s[8];r->x[6]=v4;r->x[7]=N;s[0]=s[2];CALL(M(K(8)+11),9,41);v4=r->x[0];r->x[0]=v4;JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,42);stuck();}stuck();}
u f11076(run*r,u at){enum{base=11076};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11079(run*r,u at){enum{base=11079};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[1]=r->x[0];s[2]=r->x[1];s[3]=r->x[2];s[4]=r->x[3];s[5]=r->x[4];s[6]=r->x[5];v1=r->x[6];if(r->n==6){goto l1;}if(r->n==7){s[7]=v1;goto l2;}goto bad;
l1:;CALL(M(K(0)+11),0,1);v1=r->x[0];s[7]=v1;goto l2;
l2:;{u a=s[6],b=(u)200ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;CALL(M(K(2)+11),0,3);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,4);}else{CALL(M(K(4)+11),r->n,5);}v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,9);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,11);stuck();}v1=M(v1-1);{u a=v1,b=s[6];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,12);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)200ull;CALL(M(K(7)+11),2,13);v1=r->x[0];{u a=(u)200ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,14);x=r->x[0];}}v1=x;{u a=s[6],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,15);x=r->x[0];}}v1=x;v1=v1;goto l5;
l4:;v1=s[6];goto l5;
l5:;{u a=s[5],b=(u)4ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,16);v1=s[6];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,17);x=r->x[0];}}v2=x;s[6]=v2;goto l8;
l6:;s[6]=v1;goto l8;
l8:;c=!(s[6]&1);if(c){goto l9;}goto l10;
l9:;v1=(u)quotient(s[6],(u)800ull)<<1;v2=(u)((i)v1>>1)*(u)800ull;v2=s[6]-v2;c=(i)v2<(i)(u)0ull;if(c){goto l11;}goto l12;
l11:;v2=v1-(u)2ull;v1=v2;goto l13;
l12:;v1=v1;goto l13;
l13:;s[8]=v1;goto l14;
l10:;r->x[0]=s[6];r->x[1]=(u)800ull;CALL(M(K(11)+11),2,18);v1=r->x[0];s[8]=v1;goto l14;
l14:;{u a=s[8],b=(u)800ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,19);x=r->x[0];}}v1=x;{u a=s[6],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,20);x=r->x[0];}}s[6]=x;{u a=s[5],b=(u)4ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,21);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l15:;{u a=s[5],b=(u)6ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,22);x=r->x[0];}}v1=x;v1=v1;goto l17;
l16:;{u a=s[5],b=(u)18ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,23);x=r->x[0];}}v1=x;v1=v1;goto l17;
l17:;{u a=(u)306ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,24);x=r->x[0];}}v1=x;{u a=v1,b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,25);x=r->x[0];}}v1=x;c=!(v1&1);if(c){goto l18;}goto l19;
l18:;v2=(u)quotient(v1,(u)10ull)<<1;v3=(u)((i)v2>>1)*(u)10ull;v3=v1-v3;c=(i)v3<(i)(u)0ull;if(c){goto l20;}goto l21;
l20:;v3=v2-(u)2ull;v2=v3;goto l22;
l21:;v2=v2;goto l22;
l22:;v1=v2;goto l23;
l19:;r->x[0]=v1;r->x[1]=(u)10ull;CALL(M(K(11)+11),2,26);v1=r->x[0];v1=v1;goto l23;
l23:;{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,27);v1=s[5];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,28);x=r->x[0];}}s[5]=x;{u a=s[6],b=(u)730ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,29);x=r->x[0];}}s[4]=x;c=!(s[6]&1);if(c){goto l24;}goto l25;
l24:;v1=(u)((i)s[6]>>(((i)(u)4ull>>1)&63))&~(u)1;v1=v1;goto l26;
l25:;r->x[0]=s[6];r->x[1]=(u)8ull;CALL(M(K(11)+11),2,30);v1=r->x[0];v1=v1;goto l26;
l26:;{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,31);x=r->x[0];}}s[4]=x;c=!(s[6]&1);if(c){goto l27;}goto l28;
l27:;v1=(u)quotient(s[6],(u)200ull)<<1;v2=(u)((i)v1>>1)*(u)200ull;v2=s[6]-v2;c=(i)v2<(i)(u)0ull;if(c){goto l29;}goto l30;
l29:;v2=v1-(u)2ull;v1=v2;goto l31;
l30:;v1=v1;goto l31;
l31:;v1=v1;goto l32;
l28:;r->x[0]=s[6];r->x[1]=(u)200ull;CALL(M(K(11)+11),2,32);v1=r->x[0];v1=v1;goto l32;
l32:;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,33);x=r->x[0];}}v1=x;{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,34);x=r->x[0];}}v1=x;{u a=v1,b=s[5];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,35);x=r->x[0];}}v1=x;{u a=(u)120ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,36);v1=s[5];x=r->x[0];}}v2=x;{u a=s[1],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,37);v1=s[5];x=r->x[0];}}v2=x;{u a=s[3],b=s[7];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,38);v2=s[1];v1=s[5];x=r->x[0];}}v3=x;{u a=(u)7200ull,b=v3;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[1]=v2;s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,39);v2=s[1];v1=s[5];x=r->x[0];}}v3=x;{u a=v2,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,40);v1=s[5];x=r->x[0];}}v2=x;{u a=s[8],b=(u)292194ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,41);v1=s[5];v2=s[1];x=r->x[0];}}v3=x;{u a=v3,b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,42);v2=s[1];x=r->x[0];}}v1=x;{u a=v1,b=(u)1387802ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,43);v2=s[1];x=r->x[0];}}v1=x;{u a=(u)172800ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,44);v2=s[1];x=r->x[0];}}v1=x;{u a=v2,b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,45);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,46);stuck();}stuck();}
u f11126(run*r,u at){enum{base=11126};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;r->x[0]=v1;r->x[1]=K(3);r->x[2]=s[2];CALL(M(K(4)+11),3,3);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,4);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,5);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,6);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(6)+11),1,7);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,8);s[3]=r->x[0];v1=M(K(9)+11);r->x[0]=s[3];r->x[1]=s[0];r->x[2]=K(10);r->x[3]=v1;CALL(M(K(11)+11),4,9);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;r->x[0]=T;r->n=1;RETURN;
l3:;v1=M(K(9)+11);r->x[0]=s[3];r->x[1]=s[1];r->x[2]=K(10);r->x[3]=v1;CALL(M(K(11)+11),4,10);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,11);stuck();}}v1=x;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(12);CALL(M(K(13)+11),2,12);stuck();}v2=M(s[0]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(12);CALL(M(K(13)+11),2,13);stuck();}v3=M(s[1]-1);r->x[0]=v1;r->x[1]=K(14);r->x[2]=v2;r->x[3]=v3;CALL(M(K(4)+11),4,14);goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,15);stuck();}stuck();}
u f11142(run*r,u at){enum{base=11142};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->n<=0?N:r->x[0];(void)(r->n<<1);r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=N;r->x[1]=K(1);r->x[2]=s[9];r->x[3]=v1;CALL(M(K(2)+11),4,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f11146(run*r,u at){enum{base=11146};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->n<=0?N:r->x[0];(void)(r->n<<1);r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=N;r->x[1]=K(1);r->x[2]=s[9];r->x[3]=v1;CALL(M(K(2)+11),4,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f11150(run*r,u at){enum{base=11150};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==7;if(c){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];s[0]=v1;goto l3;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(v1-1);v2=M(s[0]+((i)(u)2ull>>1));{u a=(u)4ull,b=v2;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);v1=s[2];x=r->x[0];}}v2=x;r->x[0]=T;r->x[1]=K(6);r->x[2]=s[1];r->x[3]=v1;r->x[4]=v2;CALL(M(K(7)+11),5,7);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f11159(run*r,u at){enum{base=11159};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[5]=r->x[0];s[6]=r->x[1];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;c=s[5]==N||SYMBOL(s[5]);if(c){goto l3;}goto l4;
l4:;c=(s[5]&15)==1&&s[5]!=N;if(c){goto l3;}goto l2;
l3:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);s[7]=r->x[0];s[0]=BLOCK(3);s[1]=s[7];s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l5;
l5:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v1=x;l6:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(5)+11),1,5);v1=s[8];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[7];((u*)x)[1]=v1;v2=x+1;l7:x=M(K(4)+43);if(!x){s[9]=v2;r->x[0]=K(4);CALL(M(K(6)+11),1,6);v2=s[9];goto l7;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,7);stuck();}}s[8]=x;c=(s[5]&15)==1&&s[5]!=N;if(c){goto l8;}goto l9;
l8:;r->x[0]=s[5];CALL(M(K(7)+11),1,8);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v1=M(v1-1);v1=v1;goto l10;
l9:;v1=s[5];goto l10;
l10:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(9)+11),2,10);stuck();}}r->x[0]=v1;r->x[1]=s[6];CALL(r->f,2,11);UNBIND;CLOSE;RETURN;
case 1:;l11:;s[6]=r->x[0];goto l12;
l12:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l15;}goto l16;
l15:;v1=M(s[7]+((i)(u)42ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[7];CALL(M(K(12)+11),1,12);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[7];CALL(M(K(12)+11),1,13);v1=r->x[0];v1=v1;goto l18;
l18:;c=s[6]==(u)0ull;if(c){goto l19;}goto l20;
l19:;r->x[0]=N;r->x[1]=v1;r->n=2;RETURN;
l20:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,14);stuck();}stuck();}
u f11174(run*r,u at){enum{base=11174};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[0]=v2;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);s[1]=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,3);goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[2]=x+1;if(s[0]!=N){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,5);v1=s[0];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;v2=v2;goto l7;
l5:;CALL(M(K(4)+11),0,6);v1=r->x[0];v2=M(K(5)+11);v3=M(K(6)+11);r->x[0]=K(7);r->x[1]=v1;r->x[2]=K(8);r->x[3]=v2;r->x[4]=K(9);r->x[5]=v3;CALL(M(K(10)+11),6,7);v2=r->x[0];v2=v2;goto l7;
l7:;s[0]=v2;goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(11)+11),0,8);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(12);CALL(M(K(13)+11),2,9);stuck();}v2=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(12);CALL(M(K(13)+11),2,10);stuck();}s[4]=M(s[0]+7);l10:x=r->room+64;if(x>BLOCK(2)){s[3]=v2;r->x[0]=(u)128ull;CALL(M(K(2)+11),1,11);v2=s[3];goto l10;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(14);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=v2;CALL(M(K(15)+11),2,12);s[0]=s[4];goto l8;
l8:;if(s[0]!=N){goto l9;}goto l11;
l11:;v2=M(s[2]-1);v1=M(K(16)+11);v3=M(K(17)+11);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(8);r->x[3]=v3;JUMP(M(K(18)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,13);stuck();}stuck();}
u f11188(run*r,u at){enum{base=11188};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];s[2]=M(s[0]+33);r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+41);v1=M(v1-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(3)+11),2,4);v1=r->x[0];v2=M(s[0]+41);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f11194(run*r,u at){enum{base=11194};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v2=v2;goto l2;}goto bad;
l1:;v2=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];s[0]=v1;goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(s[0]+7);r->x[0]=s[1];CALL(M(K(4)+11),1,5);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=N;goto l9;
l8:;v1=T;goto l9;
l9:;s[3]=v1;goto l10;
l6:;s[3]=N;goto l10;
l10:;r->x[0]=s[1];CALL(M(K(5)+11),1,7);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(6)+11),1,8);v1=r->x[0];r->x[0]=T;r->x[1]=K(7);r->x[2]=s[1];r->x[3]=s[3];r->x[4]=s[4];r->x[5]=v1;CALL(M(K(8)+11),6,9);s[0]=s[2];goto l3;
l3:;if(s[0]!=N){goto l4;}goto l11;
l11:;r->x[0]=N;r->n=0;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f11205(run*r,u at){enum{base=11205};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11207(run*r,u at){enum{base=11207};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11209(run*r,u at){enum{base=11209};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f11211(run*r,u at){enum{base=11211};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11214(run*r,u at){enum{base=11214};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);CALL(M(K(1)+11),0,2);{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;s[0]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[1]=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(5);CALL(M(K(6)+11),2,9);stuck();}v3=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,11);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,12);stuck();}v1=M(v1-1);v4=M(K(7)+11);r->f=v4;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(6)+11),2,13);stuck();}}r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(r->f,3,14);s[0]=s[1];goto l1;
l1:;if(s[0]!=N){goto l2;}goto l3;
l3:;{u y=K(2),a=N;STORE(a,y+3);}r->x[0]=K(9);CALL(M(K(10)+11),1,15);v1=r->x[0];{u y=K(11),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(12);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,16);stuck();}}v1=x;s[1]=v1;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,17);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,18);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}s[0]=M(s[1]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(6)+11),2,20);stuck();}}CALL(r->f,0,21);s[1]=s[0];goto l4;
l4:;if(s[1]!=N){goto l5;}goto l6;
l6:;{u y=K(12),a=N;STORE(a,y+3);}CALL(M(K(13)+11),0,22);v1=r->x[0];{u y=K(14),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(15);r->x[1]=K(16);CALL(M(K(17)+11),2,23);s[1]=r->x[0];r->x[0]=K(18);r->x[1]=K(19);CALL(M(K(17)+11),2,24);s[0]=r->x[0];r->x[0]=K(20);r->x[1]=K(21);CALL(M(K(17)+11),2,25);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[0];r->x[2]=v1;CALL(M(K(22)+11),3,26);v1=r->x[0];{u y=K(23),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(24);CALL(M(K(10)+11),1,27);v1=r->x[0];{u y=K(11),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(25)+11),0,28);v1=r->x[0];{u y=K(26),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(26);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,29);stuck();}}v1=x;{u y=K(27),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(26);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,30);stuck();}}v1=x;{u y=K(28),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(26);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,31);stuck();}}v1=x;{u y=K(29),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(26);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,32);stuck();}}v1=x;{u y=K(30),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(26);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,33);stuck();}}v1=x;{u y=K(31),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(26);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,34);stuck();}}v1=x;{u y=K(32),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(33);CALL(M(K(34)+11),1,35);v1=r->x[0];{u y=K(35),a=v1;STORE(a,y+3);}r->x[0]=K(36);CALL(M(K(37)+11),1,36);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;CALL(M(K(36)+11),0,37);goto l8;
l8:;{u y=K(38),a=T;STORE(a,y+3);}{u y=K(39),a=N;STORE(a,y+3);}r->x[0]=K(40);CALL(M(K(10)+11),1,38);v1=r->x[0];r->x[0]=K(41);r->x[1]=v1;CALL(M(K(42)+11),2,39);{u y=K(43);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,40);stuck();}}v1=x;s[0]=v1;goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,41);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,42);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,43);stuck();}s[1]=M(s[0]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(6)+11),2,44);stuck();}}CALL(r->f,0,45);s[0]=s[1];goto l9;
l9:;if(s[0]!=N){goto l10;}goto l11;
l11:;{u y=K(44);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,46);stuck();}}v1=x;r->x[0]=T;r->x[1]=K(45);r->x[2]=v1;CALL(M(K(46)+11),3,47);CALL(M(K(47)+11),0,48);r->x[0]=(u)0ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(48)+11),2,49);stuck();}stuck();}
u f11264(run*r,u at){enum{base=11264};u v1,v2,v3;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=0)goto bad;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,3);}s[0]=BLOCK(3);s[1]=K(1);s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l2;
l2:;r->x[0]=N;CALL(M(K(2)+11),1,4);s[10]=r->x[0];s[5]=BLOCK(3);s[6]=s[10];s[7]=PLACE(2);s[8]=BLOCK(4);s[9]=r->fp;BLOCK(3)=(u)(s+5);goto l3;
l3:;l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,5);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[11]=x+1;r->x[0]=K(4);r->x[1]=K(5);r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(2)+11),4,6);v1=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[12]=v1;r->x[0]=32;CALL(M(K(3)+11),1,7);v1=s[12];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l6:x=r->room+48;if(x>BLOCK(2)){s[13]=v2;r->x[0]=(u)96ull;CALL(M(K(3)+11),1,8);v2=s[13];goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l7:x=r->room+48;if(x>BLOCK(2)){s[12]=v1;s[13]=v2;r->x[0]=(u)96ull;CALL(M(K(3)+11),1,9);v1=s[12];v2=s[13];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[11];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;CALL(M(K(8)+11),3,10);v1=r->x[0];c=v1==(u)0ull;if(c){goto l8;}goto l9;
l8:;v1=K(9);v2=M(s[11]-1);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,11);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(12)+11),0,12);stuck();}CALL(r->f0,r->n,13);v1=r->x[0];v1=v1;goto l10;
l9:;v1=N;goto l10;
l10:;CLOSE;v1=v1;goto l11;
case 2:;l12:;v1=r->x[0];v1=v1;goto l11;
l11:;goto l13;
l13:;CLOSE;v1=v1;goto l14;
case 1:;l15:;v1=r->x[0];v1=v1;goto l14;
l14:;c=v1==K(13);if(c){goto l16;}goto l1;
l16:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f11279(run*r,u at){enum{base=11279};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v1=K(0);r->x[0]=K(1);r->x[1]=v1;CALL(M(K(2)+11),2,1);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,2);}else{CALL(M(K(4)+11),r->n,3);}v1=r->x[0];v2=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f11287(run*r,u at){enum{base=11287};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f11289(run*r,u at){enum{base=11289};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f11291(run*r,u at){enum{base=11291};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f11293(run*r,u at){enum{base=11293};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}CALL(M(K(1)+11),0,2);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);goto l2;
l2:;CALL(M(K(5)+11),0,5);{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,6);stuck();}}v1=x;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,7);stuck();}}v2=x;r->x[0]=v1;r->x[1]=N;r->x[2]=v2;CALL(M(K(8)+11),3,8);s[3]=r->x[0];{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,9);stuck();}}v1=x;c=s[3]==v1;if(c){goto l4;}goto l5;
l4:;CALL(M(K(9)+11),0,10);goto l5;
l5:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,11);stuck();}}r->x[0]=s[3];CALL(r->f,1,12);v1=r->x[0];if(v1!=N){goto l1;}goto l6;
l6:;{u y=K(12),a=s[3];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[3];CALL(M(K(13)+11),1,13);if(r->n>8){s[0]=r->more;CALL(M(K(14)+11),9,14);}else{CALL(M(K(15)+11),r->n,15);}s[4]=r->x[0];{u y=K(16);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,16);stuck();}}v1=x;{u y=K(17),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,17);stuck();}}v1=x;{u y=K(16),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(15);CALL(M(K(11)+11),2,18);stuck();}v1=M(s[4]-1);{u y=K(18),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(19);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,19);stuck();}}v1=x;{u y=K(20),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,20);stuck();}}v1=x;{u y=K(19),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(21),a=s[4];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(22);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,21);stuck();}}v1=x;{u y=K(23),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(24);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,22);stuck();}}v1=x;{u y=K(22),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(24),a=s[3];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(1)+11),0,23);if(s[4]!=N){goto l7;}goto l8;
l7:;s[4]=s[4];goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,24);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(15);CALL(M(K(11)+11),2,25);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(15);CALL(M(K(11)+11),2,26);stuck();}s[3]=M(s[4]+7);r->x[0]=v1;CALL(M(K(25)+11),1,27);CALL(M(K(26)+11),0,28);s[4]=s[3];goto l9;
l9:;if(s[4]!=N){goto l10;}goto l1;
l8:;r->x[0]=T;r->x[1]=K(27);CALL(M(K(28)+11),2,29);goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,30);stuck();}stuck();}
u f11324(run*r,u at){enum{base=11324};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[0]=v1;goto l2;}goto bad;
l1:;s[0]=(u)0ull;goto l2;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,2);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i))((u*)BLOCK(5))[2])((i)s[0]>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f11329(run*r,u at){enum{base=11329};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=(u)0ull;goto l2;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11331(run*r,u at){enum{base=11331};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=(u)128ull;r->n=1;RETURN;
l1:;c=s[0]==T;if(c){goto l3;}goto l4;
l3:;r->x[0]=(u)256ull;r->n=1;RETURN;
l4:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l5;}goto l6;
l5:;r->x[0]=(u)512ull;r->n=1;RETURN;
l6:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;r->x[0]=(u)1024ull;r->n=1;RETURN;
l8:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;{u a=(u)9223372036854775808ull,b=s[0];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l12:;{u a=s[0],b=(u)9223372036854775806ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;v1=N;goto l15;
l14:;v1=T;goto l15;
l15:;v1=v1;goto l16;
l11:;v1=N;goto l16;
l16:;if(v1!=N){goto l17;}goto l18;
l17:;r->x[0]=(u)2ull;r->n=1;RETURN;
l18:;r->x[0]=(u)4ull;r->n=1;RETURN;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;c=(s[0]&255)==0x19;if(c){goto l21;}goto l22;
l21:;r->x[0]=(u)16ull;r->n=1;RETURN;
l22:;r->x[0]=(u)32ull;r->n=1;RETURN;
l20:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];if(v1!=N){goto l23;}goto l24;
l23:;r->x[0]=(u)8ull;r->n=1;RETURN;
l24:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];if(v1!=N){goto l25;}goto l26;
l25:;r->x[0]=(u)64ull;r->n=1;RETURN;
l26:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(5)+11),1,7);x=r->x[0];}}c=x!=N;if(c){goto l27;}goto l28;
l27:;r->x[0]=(u)2048ull;r->n=1;RETURN;
l28:;c=(s[0]&255)==9;if(c){goto l29;}goto l30;
l29:;r->x[0]=(u)16384ull;r->n=1;RETURN;
l30:;r->x[0]=s[0];CALL(M(K(6)+11),1,8);v1=r->x[0];if(v1!=N){goto l31;}goto l32;
l31:;r->x[0]=(u)4096ull;r->n=1;RETURN;
l32:;c=(s[0]&15)==7;if(c){goto l33;}goto l34;
l33:;r->x[0]=(u)8192ull;r->n=1;RETURN;
l34:;r->x[0]=(u)98304ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f11341(run*r,u at){enum{base=11341};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11344(run*r,u at){enum{base=11344};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11347(run*r,u at){enum{base=11347};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11350(run*r,u at){enum{base=11350};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11353(run*r,u at){enum{base=11353};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11356(run*r,u at){enum{base=11356};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11359(run*r,u at){enum{base=11359};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11362(run*r,u at){enum{base=11362};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11365(run*r,u at){enum{base=11365};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11368(run*r,u at){enum{base=11368};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11371(run*r,u at){enum{base=11371};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11374(run*r,u at){enum{base=11374};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11377(run*r,u at){enum{base=11377};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11380(run*r,u at){enum{base=11380};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11383(run*r,u at){enum{base=11383};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11386(run*r,u at){enum{base=11386};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11389(run*r,u at){enum{base=11389};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11392(run*r,u at){enum{base=11392};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11395(run*r,u at){enum{base=11395};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11398(run*r,u at){enum{base=11398};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11401(run*r,u at){enum{base=11401};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11404(run*r,u at){enum{base=11404};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11407(run*r,u at){enum{base=11407};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11410(run*r,u at){enum{base=11410};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11413(run*r,u at){enum{base=11413};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11416(run*r,u at){enum{base=11416};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11419(run*r,u at){enum{base=11419};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11422(run*r,u at){enum{base=11422};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)234ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11425(run*r,u at){enum{base=11425};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)250ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11428(run*r,u at){enum{base=11428};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)250ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11431(run*r,u at){enum{base=11431};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11434(run*r,u at){enum{base=11434};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)266ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11437(run*r,u at){enum{base=11437};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)282ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11440(run*r,u at){enum{base=11440};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)282ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11443(run*r,u at){enum{base=11443};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)298ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11446(run*r,u at){enum{base=11446};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)298ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11449(run*r,u at){enum{base=11449};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11452(run*r,u at){enum{base=11452};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)314ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11455(run*r,u at){enum{base=11455};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)330ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11458(run*r,u at){enum{base=11458};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)330ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11461(run*r,u at){enum{base=11461};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)346ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11464(run*r,u at){enum{base=11464};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)346ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11467(run*r,u at){enum{base=11467};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)362ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11470(run*r,u at){enum{base=11470};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)362ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11473(run*r,u at){enum{base=11473};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)378ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11476(run*r,u at){enum{base=11476};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)378ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11479(run*r,u at){enum{base=11479};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)394ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11482(run*r,u at){enum{base=11482};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)394ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11485(run*r,u at){enum{base=11485};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)410ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11488(run*r,u at){enum{base=11488};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)410ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11491(run*r,u at){enum{base=11491};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)426ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11494(run*r,u at){enum{base=11494};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)426ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11497(run*r,u at){enum{base=11497};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)442ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11500(run*r,u at){enum{base=11500};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)442ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11503(run*r,u at){enum{base=11503};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)458ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11506(run*r,u at){enum{base=11506};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)458ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11509(run*r,u at){enum{base=11509};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)474ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11512(run*r,u at){enum{base=11512};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)474ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11515(run*r,u at){enum{base=11515};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)490ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11518(run*r,u at){enum{base=11518};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)490ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11521(run*r,u at){enum{base=11521};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)506ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11524(run*r,u at){enum{base=11524};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)506ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11527(run*r,u at){enum{base=11527};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11529(run*r,u at){enum{base=11529};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11531(run*r,u at){enum{base=11531};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)62ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE((u)131070ull,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE(N,v1+((i)(u)218ull>>1));STORE(N,v1+((i)(u)234ull>>1));STORE((u)0ull,v1+((i)(u)250ull>>1));STORE(N,v1+((i)(u)266ull>>1));STORE((u)0ull,v1+((i)(u)282ull>>1));STORE(N,v1+((i)(u)298ull>>1));STORE((u)0ull,v1+((i)(u)314ull>>1));STORE((u)0ull,v1+((i)(u)330ull>>1));STORE(N,v1+((i)(u)346ull>>1));STORE(N,v1+((i)(u)362ull>>1));STORE(N,v1+((i)(u)378ull>>1));STORE((u)0ull,v1+((i)(u)394ull>>1));STORE(N,v1+((i)(u)410ull>>1));STORE(N,v1+((i)(u)426ull>>1));STORE(N,v1+((i)(u)442ull>>1));STORE(N,v1+((i)(u)458ull>>1));STORE((u)0ull,v1+((i)(u)474ull>>1));STORE(N,v1+((i)(u)490ull>>1));STORE(N,v1+((i)(u)506ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11534(run*r,u at){enum{base=11534};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11537(run*r,u at){enum{base=11537};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11540(run*r,u at){enum{base=11540};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11543(run*r,u at){enum{base=11543};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11546(run*r,u at){enum{base=11546};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11549(run*r,u at){enum{base=11549};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11552(run*r,u at){enum{base=11552};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11555(run*r,u at){enum{base=11555};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11558(run*r,u at){enum{base=11558};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11561(run*r,u at){enum{base=11561};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11564(run*r,u at){enum{base=11564};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11567(run*r,u at){enum{base=11567};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11570(run*r,u at){enum{base=11570};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11573(run*r,u at){enum{base=11573};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11576(run*r,u at){enum{base=11576};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11579(run*r,u at){enum{base=11579};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11582(run*r,u at){enum{base=11582};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11585(run*r,u at){enum{base=11585};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11588(run*r,u at){enum{base=11588};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11591(run*r,u at){enum{base=11591};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11594(run*r,u at){enum{base=11594};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11597(run*r,u at){enum{base=11597};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11600(run*r,u at){enum{base=11600};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11603(run*r,u at){enum{base=11603};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11606(run*r,u at){enum{base=11606};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11609(run*r,u at){enum{base=11609};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11612(run*r,u at){enum{base=11612};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11615(run*r,u at){enum{base=11615};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)234ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11618(run*r,u at){enum{base=11618};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)250ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11621(run*r,u at){enum{base=11621};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)250ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11624(run*r,u at){enum{base=11624};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11627(run*r,u at){enum{base=11627};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)266ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11630(run*r,u at){enum{base=11630};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)282ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11633(run*r,u at){enum{base=11633};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)282ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11636(run*r,u at){enum{base=11636};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)298ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11639(run*r,u at){enum{base=11639};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)298ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11642(run*r,u at){enum{base=11642};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11645(run*r,u at){enum{base=11645};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)314ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11648(run*r,u at){enum{base=11648};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)330ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11651(run*r,u at){enum{base=11651};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)330ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11654(run*r,u at){enum{base=11654};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)346ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11657(run*r,u at){enum{base=11657};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)346ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11660(run*r,u at){enum{base=11660};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)362ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11663(run*r,u at){enum{base=11663};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)362ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11666(run*r,u at){enum{base=11666};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)378ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11669(run*r,u at){enum{base=11669};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)378ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11672(run*r,u at){enum{base=11672};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11674(run*r,u at){enum{base=11674};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11676(run*r,u at){enum{base=11676};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=(u)46ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(N,v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE(N,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE((u)0ull,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE((u)0ull,v1+((i)(u)218ull>>1));STORE(N,v1+((i)(u)234ull>>1));STORE(N,v1+((i)(u)250ull>>1));STORE(N,v1+((i)(u)266ull>>1));STORE((u)18446744073709551614ull,v1+((i)(u)282ull>>1));STORE((u)0ull,v1+((i)(u)298ull>>1));STORE((u)0ull,v1+((i)(u)314ull>>1));STORE(N,v1+((i)(u)330ull>>1));STORE(N,v1+((i)(u)346ull>>1));STORE(N,v1+((i)(u)362ull>>1));STORE(N,v1+((i)(u)378ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11679(run*r,u at){enum{base=11679};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11682(run*r,u at){enum{base=11682};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11685(run*r,u at){enum{base=11685};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11688(run*r,u at){enum{base=11688};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11691(run*r,u at){enum{base=11691};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11694(run*r,u at){enum{base=11694};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11697(run*r,u at){enum{base=11697};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11700(run*r,u at){enum{base=11700};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11703(run*r,u at){enum{base=11703};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11706(run*r,u at){enum{base=11706};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11709(run*r,u at){enum{base=11709};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11712(run*r,u at){enum{base=11712};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11715(run*r,u at){enum{base=11715};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11718(run*r,u at){enum{base=11718};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11721(run*r,u at){enum{base=11721};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11724(run*r,u at){enum{base=11724};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11727(run*r,u at){enum{base=11727};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11730(run*r,u at){enum{base=11730};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11733(run*r,u at){enum{base=11733};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11736(run*r,u at){enum{base=11736};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11739(run*r,u at){enum{base=11739};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11742(run*r,u at){enum{base=11742};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11745(run*r,u at){enum{base=11745};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11748(run*r,u at){enum{base=11748};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11751(run*r,u at){enum{base=11751};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11754(run*r,u at){enum{base=11754};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11757(run*r,u at){enum{base=11757};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11760(run*r,u at){enum{base=11760};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)234ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11763(run*r,u at){enum{base=11763};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)250ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11766(run*r,u at){enum{base=11766};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)250ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11769(run*r,u at){enum{base=11769};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11772(run*r,u at){enum{base=11772};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)266ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11775(run*r,u at){enum{base=11775};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11777(run*r,u at){enum{base=11777};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11779(run*r,u at){enum{base=11779};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)32ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE(N,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE((u)131070ull,v1+((i)(u)218ull>>1));STORE(N,v1+((i)(u)234ull>>1));STORE(N,v1+((i)(u)250ull>>1));STORE(N,v1+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11782(run*r,u at){enum{base=11782};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11785(run*r,u at){enum{base=11785};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11788(run*r,u at){enum{base=11788};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11791(run*r,u at){enum{base=11791};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11794(run*r,u at){enum{base=11794};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11797(run*r,u at){enum{base=11797};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11800(run*r,u at){enum{base=11800};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11803(run*r,u at){enum{base=11803};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11806(run*r,u at){enum{base=11806};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11809(run*r,u at){enum{base=11809};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11812(run*r,u at){enum{base=11812};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11815(run*r,u at){enum{base=11815};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11818(run*r,u at){enum{base=11818};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11821(run*r,u at){enum{base=11821};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11824(run*r,u at){enum{base=11824};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11827(run*r,u at){enum{base=11827};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11830(run*r,u at){enum{base=11830};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11833(run*r,u at){enum{base=11833};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11836(run*r,u at){enum{base=11836};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11839(run*r,u at){enum{base=11839};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11842(run*r,u at){enum{base=11842};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11845(run*r,u at){enum{base=11845};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11848(run*r,u at){enum{base=11848};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11851(run*r,u at){enum{base=11851};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11854(run*r,u at){enum{base=11854};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11857(run*r,u at){enum{base=11857};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11860(run*r,u at){enum{base=11860};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11863(run*r,u at){enum{base=11863};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)234ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11866(run*r,u at){enum{base=11866};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)250ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11869(run*r,u at){enum{base=11869};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)250ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11872(run*r,u at){enum{base=11872};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11875(run*r,u at){enum{base=11875};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)266ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11878(run*r,u at){enum{base=11878};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)282ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11881(run*r,u at){enum{base=11881};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)282ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11884(run*r,u at){enum{base=11884};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)298ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11887(run*r,u at){enum{base=11887};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)298ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11890(run*r,u at){enum{base=11890};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11893(run*r,u at){enum{base=11893};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)314ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11896(run*r,u at){enum{base=11896};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)330ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11899(run*r,u at){enum{base=11899};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)330ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11902(run*r,u at){enum{base=11902};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11904(run*r,u at){enum{base=11904};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11906(run*r,u at){enum{base=11906};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)40ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE(N,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE((u)0ull,v1+((i)(u)218ull>>1));STORE((u)0ull,v1+((i)(u)234ull>>1));STORE(N,v1+((i)(u)250ull>>1));STORE((u)131070ull,v1+((i)(u)266ull>>1));STORE((u)0ull,v1+((i)(u)282ull>>1));STORE(N,v1+((i)(u)298ull>>1));STORE(N,v1+((i)(u)314ull>>1));STORE(N,v1+((i)(u)330ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11909(run*r,u at){enum{base=11909};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=N;((u*)(B+0x8000))[1]=s[9];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);v1=r->x[0];r->x[0]=N;r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=r->x[0];v2=M(K(6)+11);((u*)(B+0x8000))[0]=K(7);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(4)+11),0,7);stuck();}CALL(r->f0,r->n,8);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f11919(run*r,u at){enum{base=11919};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l12:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l10:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f11923(run*r,u at){enum{base=11923};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l9;}goto l10;
l9:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l16;
l16:;if(v1!=N){goto l17;}goto l18;
l17:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1;goto l24;
l24:;if(v1!=N){goto l25;}goto l26;
l25:;r->x[0]=N;r->n=1;RETURN;
l26:;r->x[0]=T;r->n=1;RETURN;
l18:;r->x[0]=N;r->n=1;RETURN;
l10:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f11932(run*r,u at){enum{base=11932};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11934(run*r,u at){enum{base=11934};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=T;r->x[1]=v1;r->n=2;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f11938(run*r,u at){enum{base=11938};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}s[1]=x;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(2)+11),2,3);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v2=M(v2-1);l3:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;s[2]=v1;r->x[0]=32;CALL(M(K(5)+11),1,6);v2=s[3];v1=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;if((s[1]&15)!=1||s[1]==N){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(4)+11),2,7);stuck();}STORE(v3,s[1]-1);(void)(s[1]);goto l2;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f11947(run*r,u at){enum{base=11947};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11949(run*r,u at){enum{base=11949};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];s[1]=v1;goto l5;
l4:;s[1]=K(4);goto l5;
l5:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[1];r->x[2]=K(7);r->x[3]=v1;CALL(M(K(8)+11),4,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,6);v1=r->x[0];v2=M(K(11)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(13)+11),2,7);stuck();}}r->x[0]=v1;r->x[1]=s[0];r->x[2]=K(0);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,8);stuck();}stuck();}
u f11958(run*r,u at){enum{base=11958};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]-1);c=v1==K(0);if(c){goto l5;}goto l4;
l5:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(3)+11),1);
l4:;r->x[0]=K(4);r->x[1]=s[0];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f11961(run*r,u at){enum{base=11961};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11964(run*r,u at){enum{base=11964};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11967(run*r,u at){enum{base=11967};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11970(run*r,u at){enum{base=11970};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11973(run*r,u at){enum{base=11973};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11976(run*r,u at){enum{base=11976};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11979(run*r,u at){enum{base=11979};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11982(run*r,u at){enum{base=11982};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11985(run*r,u at){enum{base=11985};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11988(run*r,u at){enum{base=11988};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11991(run*r,u at){enum{base=11991};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11994(run*r,u at){enum{base=11994};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11997(run*r,u at){enum{base=11997};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12000(run*r,u at){enum{base=12000};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12003(run*r,u at){enum{base=12003};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12006(run*r,u at){enum{base=12006};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12009(run*r,u at){enum{base=12009};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12012(run*r,u at){enum{base=12012};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12015(run*r,u at){enum{base=12015};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12018(run*r,u at){enum{base=12018};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12021(run*r,u at){enum{base=12021};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12024(run*r,u at){enum{base=12024};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f12026(run*r,u at){enum{base=12026};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12028(run*r,u at){enum{base=12028};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)20ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE(N,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE((u)0ull,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f12031(run*r,u at){enum{base=12031};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(2)+11),3,2);v1=r->x[0];r->x[0]=v1;r->x[1]=K(3);JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12035(run*r,u at){enum{base=12035};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];JUMP(M(K(0)+11),1);
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=K(1);r->x[1]=s[0];JUMP(M(K(2)+11),2);
l3:;s[1]=M(s[0]-1);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l5;}goto l6;
l5:;v1=M(s[1]-1);c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+7);v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(4)+11),2);
l8:;r->x[0]=K(5);r->x[1]=s[1];JUMP(M(K(6)+11),2);
l6:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l9;}goto l10;
l10:;r->x[0]=K(7);r->x[1]=s[1];JUMP(M(K(6)+11),2);
l9:;{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l11;}goto l12;
l11:;{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,2);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(10)+11),2,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,4);stuck();}s[2]=M(v1+7);if(s[2]!=N){goto l13;}goto l12;
l13:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(11);CALL(M(K(12)+11),2,5);stuck();}v1=M(s[2]-1);c=v1==K(13);if(c){goto l14;}goto l15;
l14:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(11);CALL(M(K(12)+11),2,6);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,7);stuck();}s[3]=M(v1-1);CALL(M(K(14)+11),0,8);v1=r->x[0];r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(12)+11),2,9);stuck();}}r->x[0]=s[0];r->x[1]=v1;CALL(r->f,2,10);v1=r->x[0];r->x[0]=v1;JUMP(M(K(16)+11),1);
l15:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(11);CALL(M(K(12)+11),2,11);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,12);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(17)+11),1,13);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(11);CALL(M(K(12)+11),2,14);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,15);stuck();}v1=M(v1-1);r->x[0]=K(18);r->x[1]=v1;CALL(M(K(2)+11),2,16);s[2]=r->x[0];v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(19)+11),1,17);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(21)+11),3);
l12:;r->x[0]=s[1];r->x[1]=K(22);CALL(M(K(23)+11),2,18);v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l16:;v2=M(s[0]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(12)+11),2,19);stuck();}}r->x[0]=v2;JUMP(r->f,1);
l17:;r->x[0]=s[1];r->x[1]=K(24);CALL(M(K(23)+11),2,20);v1=r->x[0];if(v1!=N){goto l18;}goto l19;
l18:;v2=M(s[0]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(12)+11),2,21);stuck();}}r->x[0]=v2;CALL(r->f,1,22);v1=r->x[0];c=v1==K(25);if(c){goto l19;}goto l20;
l20:;r->x[0]=v1;JUMP(M(K(16)+11),1);
l19:;c=s[1]==K(26);if(c){goto l21;}goto l22;
l21:;r->x[0]=s[0];CALL(M(K(27)+11),1,23);v1=r->x[0];{u a=v1,b=(u)6ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(28)+11),2,24);x=r->x[0];}}c=x!=N;if(c){goto l23;}goto l22;
l23:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,25);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(29)+11),1,26);s[2]=r->x[0];if(s[2]!=N){goto l24;}goto l22;
l24:;r->x[0]=s[1];CALL(M(K(30)+11),1,27);v1=r->x[0];if(v1!=N){goto l22;}goto l25;
l25:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,28);stuck();}v1=M(v1-1);v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(11);CALL(M(K(12)+11),2,29);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(11);CALL(M(K(12)+11),2,30);stuck();}v2=M(v2-1);r->x[0]=s[2];r->x[1]=v1;r->x[2]=v2;CALL(M(K(31)+11),3,31);v1=r->x[0];r->x[0]=v1;JUMP(M(K(16)+11),1);
l22:;c=s[1]==K(27);if(c){goto l26;}goto l27;
l26:;r->x[0]=s[0];CALL(M(K(27)+11),1,32);v1=r->x[0];{u a=v1,b=(u)4ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(28)+11),2,33);x=r->x[0];}}c=x!=N;if(c){goto l28;}goto l27;
l28:;{u y=K(32);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,34);stuck();}}v1=x;c=v1==K(33);if(c){goto l29;}goto l27;
l29:;r->x[0]=s[1];CALL(M(K(30)+11),1,35);v1=r->x[0];if(v1!=N){goto l27;}goto l30;
l30:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,36);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(29)+11),1,37);v1=r->x[0];v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(11);CALL(M(K(12)+11),2,38);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(34)+11),2,39);v1=r->x[0];r->x[0]=v1;JUMP(M(K(16)+11),1);
l27:;r->x[0]=s[1];r->x[1]=K(35);CALL(M(K(23)+11),2,40);s[2]=r->x[0];if(s[2]!=N){goto l31;}goto l32;
l31:;r->x[0]=s[1];CALL(M(K(30)+11),1,41);v1=r->x[0];if(v1!=N){goto l32;}goto l33;
l33:;v1=M(s[0]+7);r->x[0]=s[2];r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(36)+11),3);
l32:;r->x[0]=s[1];CALL(M(K(37)+11),1,42);s[2]=r->x[0];if(s[2]!=N){goto l34;}goto l35;
l34:;CALL(M(K(14)+11),0,43);v1=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(12)+11),2,44);stuck();}}r->x[0]=s[0];r->x[1]=v1;CALL(r->f,2,45);v1=r->x[0];r->x[0]=v1;JUMP(M(K(16)+11),1);
l35:;r->x[0]=s[1];r->x[1]=K(38);CALL(M(K(23)+11),2,46);s[2]=r->x[0];if(s[2]!=N){goto l36;}goto l37;
l36:;r->x[0]=s[0];CALL(M(K(27)+11),1,47);v1=r->x[0];{u a=v1,b=(u)4ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(28)+11),2,48);x=r->x[0];}}c=x!=N;if(c){goto l38;}goto l37;
l38:;r->x[0]=s[1];CALL(M(K(30)+11),1,49);v1=r->x[0];if(v1!=N){goto l37;}goto l39;
l39:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,50);stuck();}v1=M(v1-1);r->x[0]=s[2];r->x[1]=v1;r->x[2]=s[1];CALL(M(K(39)+11),3,51);v1=r->x[0];r->x[0]=v1;JUMP(M(K(16)+11),1);
l37:;r->x[0]=s[1];r->x[1]=K(40);CALL(M(K(23)+11),2,52);s[2]=r->x[0];if(s[2]!=N){goto l40;}goto l41;
l40:;r->x[0]=s[1];CALL(M(K(30)+11),1,53);v1=r->x[0];if(v1!=N){goto l41;}goto l42;
l42:;v1=M(s[0]+7);r->x[0]=s[2];r->x[1]=v1;CALL(M(K(41)+11),2,54);v1=r->x[0];c=v1==K(25);if(c){goto l41;}goto l43;
l43:;r->x[0]=v1;JUMP(M(K(16)+11),1);
l41:;if(s[1]!=N){goto l44;}goto l45;
l45:;v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(19)+11),1,55);v1=r->x[0];r->x[0]=K(20);r->x[1]=K(42);r->x[2]=v1;JUMP(M(K(21)+11),3);
l44:;r->x[0]=K(43);r->x[1]=s[1];CALL(M(K(44)+11),2,56);r->x[0]=s[1];CALL(M(K(30)+11),1,57);v1=r->x[0];if(v1!=N){goto l46;}goto l47;
l46:;s[2]=K(45);goto l48;
l47:;s[2]=K(46);goto l48;
l48:;{u y=K(47);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,58);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(48)+11),2,59);v1=r->x[0];if(v1!=N){goto l49;}goto l50;
l49:;v1=M(K(49)+11);v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(50)+11),2,60);v1=r->x[0];v1=v1;goto l51;
l50:;v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(19)+11),1,61);v1=r->x[0];v1=v1;goto l51;
l51:;r->x[0]=s[2];r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(21)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(51)+11),2,62);stuck();}stuck();}
u f12098(run*r,u at){enum{base=12098};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);CALL(M(K(1)+11),1,1);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(2)+11),2,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[4]=x+1;r->x[0]=K(4);r->x[1]=s[3];CALL(M(K(2)+11),2,4);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=s[3];r->x[2]=(u)10ull;CALL(M(K(6)+11),3,5);s[5]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(7);CALL(M(K(8)+11),2,6);stuck();}v1=M(s[0]-1);r->x[0]=K(9);r->x[1]=v1;CALL(M(K(2)+11),2,7);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[5];r->x[2]=v1;CALL(M(K(6)+11),3,8);s[5]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(7);CALL(M(K(8)+11),2,9);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=K(5);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(6)+11),3,11);s[0]=r->x[0];r->x[0]=K(11);r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(6)+11),3,12);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[5];r->x[2]=s[0];r->x[3]=v1;CALL(M(K(7)+11),4,13);s[0]=r->x[0];r->x[0]=K(11);r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(6)+11),3,14);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=s[0];r->x[3]=v1;CALL(M(K(7)+11),4,15);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[4];r->x[2]=v1;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,16);stuck();}stuck();}
u f12115(run*r,u at){enum{base=12115};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[2]=x+1;s[1]=v1;goto l2;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if(s[1]!=N){goto l3;}goto l4;
l3:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[1]+7);c=(v1&15)==1&&v1!=N;if(c){goto l5;}goto l6;
l5:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(s[1]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,6);v1=r->x[0];if(v1!=N){goto l7;}goto l6;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(s[1]-1);v2=M(s[2]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,8);v1=r->x[0];if(v1!=N){goto l6;}goto l8;
l6:;r->x[0]=K(5);r->n=1;RETURN;
l8:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(6)+11),1,11);v1=r->x[0];r->x[0]=v1;CALL(M(K(7)+11),1,12);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,13);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,14);stuck();}v2=M(v2-1);r->x[0]=s[3];r->x[1]=v1;r->x[2]=v2;CALL(M(K(8)+11),3,15);v1=r->x[0];v2=M(s[2]-1);l9:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(0)+11),1,16);v2=s[4];v1=s[3];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[2]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,17);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,18);stuck();}v2=M(v2+7);s[1]=v2;goto l2;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,19);stuck();}v2=M(s[0]+7);s[4]=v2;goto l10;
l11:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,20);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(2);CALL(M(K(3)+11),2,21);stuck();}v2=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(2);CALL(M(K(3)+11),2,22);stuck();}s[1]=M(s[4]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,23);stuck();}v1=M(v2+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,24);stuck();}s[3]=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,25);stuck();}v2=M(v2-1);v1=M(s[2]-1);r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,26);v2=r->x[0];if(v2!=N){goto l12;}goto l13;
l13:;if(s[3]!=N){goto l14;}goto l12;
l14:;c=s[3]==T;if(c){goto l12;}goto l15;
l15:;r->x[0]=s[3];CALL(M(K(9)+11),1,27);v2=r->x[0];if(v2!=N){goto l12;}goto l16;
l16:;c=(s[3]&15)==1&&s[3]!=N;if(c){goto l17;}goto l18;
l18:;c=s[3]==N||SYMBOL(s[3]);if(c){goto l17;}goto l12;
l17:;c=(s[3]&15)==1&&s[3]!=N;if(c){goto l19;}goto l20;
l19:;v2=M(s[3]-1);c=v2==K(10);if(c){goto l12;}goto l20;
l20:;r->x[0]=K(5);r->n=1;RETURN;
l12:;s[4]=s[1];goto l10;
l10:;if(s[4]!=N){goto l11;}goto l21;
l21:;s[4]=M(K(11)+11);v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(12)+11),1,28);v2=r->x[0];r->x[0]=s[4];r->x[1]=v2;CALL(M(K(13)+11),2,29);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,30);stuck();}v2=M(s[0]-1);l22:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(0)+11),1,31);v2=s[1];goto l22;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;s[3]=x+1;l23:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,32);goto l23;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(14);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,33);stuck();}v1=M(s[0]+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(13)+11),2,34);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;CALL(M(K(15)+11),2,35);v2=r->x[0];r->x[0]=K(16);r->x[1]=s[4];r->x[2]=v2;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,36);stuck();}stuck();}
u f12152(run*r,u at){enum{base=12152};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(s[0]-1);v1=M(v1+33);v1=M(v1-1);r->x[0]=v2;r->x[1]=v1;CALL(M(K(2)+11),2,2);v2=r->x[0];if(v2!=N){goto l1;}goto l2;
l1:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v2-1);r->x[0]=v2;r->n=1;RETURN;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(v2-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,7);stuck();}stuck();}
u f12160(run*r,u at){enum{base=12160};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;{u a=s[1],b=(u)32ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l3;
l3:;r->x[0]=K(3);CALL(M(K(4)+11),1,4);v1=r->x[0];if(v1!=N){goto l1;}goto l4;
l4:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,5);stuck();}}v1=x;c=v1==K(7);if(c){goto l1;}goto l5;
l1:;r->x[0]=K(8);r->n=1;RETURN;
l5:;r->x[0]=K(9);CALL(M(K(10)+11),1,6);s[2]=r->x[0];v1=K(11);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(12)+11),2,7);s[3]=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(13)+11),1,8);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)6ull;((u*)x)[1]=N;s[4]=x+1;v1=M(K(14)+11);r->x[0]=v1;r->x[1]=s[3];r->x[2]=s[0];CALL(M(K(12)+11),3,9);s[0]=r->x[0];r->x[0]=K(15);r->x[1]=s[1];CALL(M(K(16)+11),2,10);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(16)+11),2,11);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(13)+11),1,12);v1=s[1];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(17);r->x[1]=v2;CALL(M(K(16)+11),2,13);s[1]=r->x[0];l8:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(13)+11),1,14);goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(18);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(12)+11),2,15);v1=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(13)+11),1,16);v1=s[4];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v2=x+1;r->x[0]=s[1];r->x[1]=v1;r->x[2]=v2;CALL(M(K(19)+11),3,17);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(20)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,18);stuck();}stuck();}
u f12179(run*r,u at){enum{base=12179};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=K(0);JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f12181(run*r,u at){enum{base=12181};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v4=M(v1+41);v4=M(v4-1);{u a=v4,b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[2]=v3;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];v3=s[2];v2=s[1];x=r->x[0];}}v4=x;v1=M(v1+41);STORE(v4,v1-1);r->x[0]=K(1);r->x[1]=v2;r->x[2]=v3;r->x[3]=v4;JUMP(M(K(2)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f12184(run*r,u at){enum{base=12184};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f12189(run*r,u at){enum{base=12189};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f12194(run*r,u at){enum{base=12194};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]-1);c=v1==N||SYMBOL(v1);if(c){goto l5;}goto l4;
l5:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(v2-1);c=v2==K(3);if(c){goto l8;}goto l9;
l8:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(v1-1);v1=v1;goto l10;
l9:;v1=N;goto l10;
l10:;v1=v1;goto l11;
l7:;v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(4)+11),1,7);v1=r->x[0];v1=v1;goto l11;
l11:;if(v1!=N){goto l12;}goto l13;
l12:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(2)+11),2,8);stuck();}}r->x[0]=s[0];r->x[1]=s[1];CALL(r->f,2,9);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l13:;r->x[0]=s[0];r->x[1]=N;r->n=2;RETURN;
l4:;r->x[0]=s[0];r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,10);stuck();}stuck();}
u f12205(run*r,u at){enum{base=12205};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);c=v1==K(0);if(c){goto l3;}goto l2;
l3:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(v1-1);c=(v1&15)==1&&v1!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(v1-1);c=v1==K(3);if(c){goto l2;}goto l5;
l5:;l6:x=M(K(4)+43);if(!x){r->x[0]=K(4);CALL(M(K(5)+11),1,4);goto l6;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[0];CALL(M(K(6)+11),1,5);UNBIND;RETURN;
l2:;r->x[0]=s[0];JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f12212(run*r,u at){enum{base=12212};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=M(K(0)+11);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f12214(run*r,u at){enum{base=12214};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;JUMP(M(K(3)+11),1);
l3:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(5)+11),1,4);v1=s[0];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f12220(run*r,u at){enum{base=12220};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[3]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[3]=v1;goto l6;
l6:;r->x[0]=s[2];CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=v1,b=s[3];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[2];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(6)+11),3);
l8:;r->x[0]=s[2];CALL(M(K(4)+11),1,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f12228(run*r,u at){enum{base=12228};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;c=s[0]==T;if(c){goto l3;}goto l4;
l3:;r->x[0]=K(1);r->n=1;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=K(3);r->x[1]=s[0];JUMP(M(K(4)+11),2);
l6:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,2);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(7)+11),2,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,4);stuck();}s[1]=M(v1+7);if(s[1]!=N){goto l7;}goto l8;
l7:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(11)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(11)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l8;
l15:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[1];CALL(M(K(11)+11),1,7);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[1];CALL(M(K(11)+11),1,8);v1=r->x[0];v1=v1;goto l21;
l21:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(12)+11),1);
l8:;if(s[1]!=N){goto l22;}goto l23;
l22:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l26;}goto l27;
l26:;v1=M(s[1]+((i)(u)154ull>>1));v1=v1;goto l28;
l27:;r->x[0]=s[1];CALL(M(K(13)+11),1,10);v1=r->x[0];v1=v1;goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[1];CALL(M(K(13)+11),1,11);v1=r->x[0];v1=v1;goto l29;
l29:;if(v1!=N){goto l23;}goto l30;
l30:;r->x[0]=s[1];CALL(M(K(14)+11),1,12);r->x[0]=K(15);r->x[1]=s[1];JUMP(M(K(4)+11),2);
l23:;if(s[1]!=N){goto l31;}goto l32;
l32:;r->x[0]=s[0];CALL(M(K(16)+11),1,13);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v1!=N){goto l33;}goto l31;
l33:;r->x[0]=K(3);r->x[1]=v2;JUMP(M(K(4)+11),2);
l31:;if(s[1]!=N){goto l34;}goto l35;
l35:;r->x[0]=s[0];r->x[1]=K(17);CALL(M(K(18)+11),2,14);v1=r->x[0];if(v1!=N){goto l36;}goto l34;
l36:;r->x[0]=s[0];r->x[1]=K(17);CALL(M(K(18)+11),2,15);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,16);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(12)+11),1);
l34:;r->x[0]=K(15);r->x[1]=s[0];CALL(M(K(19)+11),2,17);r->x[0]=K(20);r->x[1]=s[0];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,18);stuck();}stuck();}
u f12247(run*r,u at){enum{base=12247};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)266ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v2=x;c=v1==v2;if(c){goto l7;}goto l8;
l7:;r->x[0]=N;r->n=1;RETURN;
l8:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l10;
l11:;STORE(T,s[0]+((i)(u)58ull>>1));goto l12;
l10:;r->x[0]=T;r->x[1]=s[0];CALL(M(K(4)+11),2,4);goto l12;
l12:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,5);stuck();}}v1=x;s[1]=v1;goto l13;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,6);}v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[1];CALL(M(K(7)+11),1,7);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[1];CALL(M(K(7)+11),1,8);v1=r->x[0];v1=v1;goto l20;
l20:;v2=M(K(8)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(9);r->x[3]=v2;CALL(M(K(10)+11),4,9);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l21;}goto l22;
l21:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l23;}goto l22;
l23:;STORE(v1,s[1]+((i)(u)122ull>>1));goto l24;
l22:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(11)+11),2,10);goto l24;
l24:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l27;}goto l28;
l27:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[1];CALL(M(K(12)+11),1,11);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[1];CALL(M(K(12)+11),1,12);v1=r->x[0];v1=v1;goto l30;
l30:;s[1]=v1;goto l13;
l13:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l31;}goto l32;
l31:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l33;}goto l34;
l33:;v1=M(s[0]+((i)(u)266ull>>1));v1=v1;goto l35;
l34:;r->x[0]=s[0];CALL(M(K(1)+11),1,13);v1=r->x[0];v1=v1;goto l35;
l35:;v1=v1;goto l36;
l32:;r->x[0]=s[0];CALL(M(K(1)+11),1,14);v1=r->x[0];v1=v1;goto l36;
l36:;c=s[1]==v1;if(c){goto l37;}goto l14;
l37:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,15);stuck();}stuck();}
u f12263(run*r,u at){enum{base=12263};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l2;
l3:;STORE(T,s[0]+((i)(u)42ull>>1));goto l4;
l2:;r->x[0]=T;r->x[1]=s[0];CALL(M(K(1)+11),2,1);goto l4;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)266ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l10;
l10:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,5);stuck();}}v2=x;c=v1==v2;if(c){goto l11;}goto l12;
l11:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l18;
l18:;{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,8);stuck();}}v2=x;c=v1==v2;if(c){goto l12;}goto l19;
l19:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l20;}goto l21;
l20:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l22;}goto l21;
l22:;STORE(T,s[0]+((i)(u)122ull>>1));r->x[0]=T;r->n=1;RETURN;
l21:;r->x[0]=T;r->x[1]=s[0];JUMP(M(K(8)+11),2);
l12:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f12273(run*r,u at){enum{base=12273};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=N;s[0]=t0;s[1]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);c=(v1&15)==1&&v1!=N;if(c){goto l2;}goto l3;
l2:;v2=M(v1-1);c=v2==K(3);if(c){goto l4;}goto l3;
l4:;v1=M(v1+7);{u t0=v1,t1=s[1];s[2]=t0;s[3]=t1;}goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,3);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}s[4]=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}s[5]=M(v1-1);c=s[5]==K(4);if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v2=M(v2-1);s[6]=v2;goto l9;
l8:;s[6]=s[5];goto l9;
l9:;c=s[5]==K(4);if(c){goto l10;}goto l11;
l10:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,9);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}v2=M(v2+7);s[7]=v2;goto l12;
l11:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,11);stuck();}v1=M(v1+7);s[7]=v1;goto l12;
l12:;c=s[5]==K(5);if(c){goto l13;}goto l14;
l13:;{u y=K(6),a=T;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u t0=s[7],t1=s[3];s[8]=t0;s[9]=t1;}goto l15;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,12);}if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(1);CALL(M(K(2)+11),2,13);stuck();}v1=M(s[8]-1);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(1);CALL(M(K(2)+11),2,14);stuck();}s[10]=M(s[8]+7);r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,15);v1=r->x[0];r->x[0]=v1;r->x[1]=N;r->x[2]=(u)131070ull;CALL(M(K(9)+11),3,16);v1=r->x[0];l17:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(10)+11),1,17);v1=s[11];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[9];v2=x+1;{u t0=s[10],t1=v2;s[8]=t0;s[9]=t1;}goto l15;
l15:;if(s[8]!=N){goto l16;}goto l18;
l18:;v1=s[9];goto l19;
l14:;c=s[5]==K(11);if(c){goto l20;}goto l21;
l20:;{u t0=s[7],t1=s[3];s[11]=t0;s[10]=t1;}goto l22;
l23:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,18);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(1);CALL(M(K(2)+11),2,19);stuck();}v1=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(1);CALL(M(K(2)+11),2,20);stuck();}s[9]=M(s[11]+7);r->x[0]=v1;r->x[1]=T;r->x[2]=(u)131070ull;CALL(M(K(9)+11),3,21);v1=r->x[0];l24:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(10)+11),1,22);v1=s[8];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[10];v2=x+1;{u t0=s[9],t1=v2;s[11]=t0;s[10]=t1;}goto l22;
l22:;if(s[11]!=N){goto l23;}goto l25;
l25:;v1=s[10];goto l26;
l21:;c=s[5]==K(4);if(c){goto l27;}goto l28;
l28:;r->x[0]=s[5];r->x[1]=K(12);CALL(M(K(13)+11),2,23);v1=r->x[0];if(v1!=N){goto l27;}goto l29;
l27:;r->x[0]=s[6];CALL(M(K(12)+11),1,24);v1=r->x[0];r->x[0]=v1;CALL(M(K(14)+11),1,25);s[5]=r->x[0];r->x[0]=s[6];CALL(M(K(15)+11),1,26);s[8]=r->x[0];r->x[0]=s[6];CALL(M(K(16)+11),1,27);s[6]=r->x[0];{u t0=s[7],t1=s[3];s[7]=t0;s[11]=t1;}goto l30;
l31:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,28);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(1);CALL(M(K(2)+11),2,29);stuck();}v1=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(1);CALL(M(K(2)+11),2,30);stuck();}s[10]=M(s[7]+7);r->x[0]=v1;r->x[1]=N;r->x[2]=s[5];r->x[3]=s[8];r->x[4]=s[6];CALL(M(K(1)+11),5,31);v1=r->x[0];l32:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(10)+11),1,32);v1=s[9];goto l32;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[11];v2=x+1;{u t0=s[10],t1=v2;s[7]=t0;s[11]=t1;}goto l30;
l30:;if(s[7]!=N){goto l31;}goto l33;
l33:;v1=s[11];goto l34;
l29:;v1=s[3];goto l34;
l34:;v1=v1;goto l26;
l26:;v1=v1;goto l19;
l19:;{u t0=s[4],t1=v1;s[2]=t0;s[3]=t1;}goto l5;
l5:;if(s[2]!=N){goto l6;}goto l35;
l35:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,33);stuck();}(void)(M(s[0]-1));if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,34);stuck();}v1=M(s[0]+7);goto l36;
l3:;r->x[0]=s[0];r->x[1]=s[1];r->n=2;RETURN;
l36:;{u t0=v1,t1=s[3];s[0]=t0;s[1]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,35);stuck();}stuck();}
u f12309(run*r,u at){enum{base=12309};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=(u)0ull;s[0]=t0;s[1]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if(s[0]!=N){goto l2;}goto l3;
l2:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l4;}goto l3;
l4:;r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l5;}goto l3;
l5:;{u a=s[1],b=(u)18ull;if(!(1&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l3;
l6:;r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,4);v1=r->x[0];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}}r->x[0]=N;CALL(r->f,1,6);v1=r->x[0];{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);v1=s[2];x=r->x[0];}}v2=x;goto l7;
l7:;{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l1;
l3:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l8;}goto l9;
l8:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,8);v1=r->x[0];if(v1!=N){goto l10;}goto l9;
l10:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(5)+11),2,9);stuck();}v1=M(v1+7);if(v1!=N){goto l11;}goto l12;
l11:;v1=M(s[0]-1);c=v1==K(10);if(c){goto l12;}goto l13;
l13:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(5)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(5)+11),2,11);stuck();}v1=M(v1-1);c=v1==(u)2ull;if(c){goto l12;}goto l14;
l14:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(5)+11),2,12);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(5)+11),2,13);stuck();}v1=M(v1-1);c=(v1&15)==1&&v1!=N;if(c){goto l15;}goto l9;
l15:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(5)+11),2,14);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(5)+11),2,15);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(5)+11),2,16);stuck();}v1=M(v1+7);if(v1!=N){goto l9;}goto l12;
l12:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(5)+11),2,17);stuck();}s[0]=M(v1-1);r->x[0]=s[0];r->x[1]=K(11);CALL(M(K(12)+11),2,18);v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l16:;r->x[0]=(u)20ull;r->n=1;RETURN;
l17:;r->x[0]=s[0];r->x[1]=K(13);CALL(M(K(12)+11),2,19);v1=r->x[0];if(v1!=N){goto l18;}goto l19;
l18:;r->x[0]=(u)22ull;r->n=1;RETURN;
l19:;r->x[0]=s[0];r->x[1]=K(14);CALL(M(K(12)+11),2,20);v1=r->x[0];if(v1!=N){goto l20;}goto l21;
l20:;r->x[0]=(u)24ull;r->n=1;RETURN;
l21:;r->x[0]=s[0];r->x[1]=K(15);CALL(M(K(8)+11),2,21);v1=r->x[0];if(v1!=N){goto l22;}goto l23;
l22:;r->x[0]=(u)30ull;r->n=1;RETURN;
l23:;r->x[0]=N;r->n=1;RETURN;
l9:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,22);stuck();}stuck();}
u f12332(run*r,u at){enum{base=12332};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;c=v1==N||SYMBOL(v1);if(c){goto l3;}goto l2;
l3:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;c=v2==K(2);if(c){goto l2;}goto l4;
l4:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}s[0]=M(v1+7);if(s[0]!=N){goto l5;}goto l6;
l5:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(8)+11),1,5);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(8)+11),1,6);v1=r->x[0];v1=v1;goto l12;
l12:;if(v1!=N){goto l6;}goto l13;
l13:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l14;}goto l15;
l14:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l17:;r->x[0]=s[0];JUMP(M(K(9)+11),1);
l15:;r->x[0]=s[0];JUMP(M(K(9)+11),1);
l6:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,7);stuck();}stuck();}
u f12340(run*r,u at){enum{base=12340};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);r->x[1]=s[2];CALL(M(K(1)+11),2,1);s[3]=r->x[0];r->x[0]=K(2);r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(3)+11),3,2);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(3)+11),3,3);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[3];r->x[2]=v1;r->x[3]=N;JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f12345(run*r,u at){enum{base=12345};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);s[2]=r->x[0];r->x[0]=K(1);r->x[1]=K(2);r->x[2]=s[1];CALL(M(K(3)+11),3,2);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;r->x[2]=(u)0ull;r->x[3]=(u)2199023255552ull;CALL(M(K(5)+11),4,3);s[3]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l1:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(3)+11),3,4);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(8)+11),1,6);v1=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[0]=x+1;r->x[0]=K(9);r->x[1]=s[2];r->x[2]=(u)0ull;CALL(M(K(3)+11),3,7);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;r->x[2]=s[3];r->x[3]=s[2];CALL(M(K(5)+11),4,8);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(3)+11),3);
l2:;r->x[0]=s[3];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,9);stuck();}stuck();}
u f12355(run*r,u at){enum{base=12355};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=v1,b=(u)20ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=(u)0ull;goto l3;
l2:;{u a=v1,b=(u)22ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v1=s[0];v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;v1=(u)2ull;goto l6;
l5:;{u a=v1,b=(u)24ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;v1=(u)4ull;goto l9;
l8:;v1=(u)6ull;goto l9;
l9:;v1=v1;goto l6;
l6:;v1=v1;goto l3;
l3:;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);v1=s[0];v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;v1=v2;goto l12;
l11:;r->x[0]=K(1);r->x[1]=v2;r->x[2]=v1;CALL(M(K(2)+11),3,5);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=K(3);r->x[1]=(u)22ull;r->x[2]=v1;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f12362(run*r,u at){enum{base=12362};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];CALL(M(K(0)+11),0,1);s[3]=r->x[0];CALL(M(K(0)+11),0,2);s[4]=r->x[0];r->x[0]=s[0];r->x[1]=s[4];CALL(M(K(1)+11),2,3);s[5]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(2)+11),2,4);s[1]=r->x[0];r->x[0]=s[4];r->x[1]=s[2];CALL(M(K(2)+11),2,5);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(2)+11),2,6);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[3];r->x[2]=s[4];CALL(M(K(3)+11),3,7);s[2]=r->x[0];{u a=s[0],b=(u)20ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(5);r->x[1]=s[3];r->x[2]=s[5];CALL(M(K(6)+11),3,9);v1=r->x[0];s[5]=v1;goto l3;
l2:;{u a=s[0],b=(u)22ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;r->x[0]=K(7);r->x[1]=s[3];r->x[2]=s[5];CALL(M(K(6)+11),3,11);v1=r->x[0];v1=v1;goto l6;
l5:;{u a=s[0],b=(u)24ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;r->x[0]=K(8);r->x[1]=s[3];r->x[2]=s[5];CALL(M(K(6)+11),3,13);v1=r->x[0];v1=v1;goto l9;
l8:;r->x[0]=K(9);r->x[1]=s[3];r->x[2]=s[5];CALL(M(K(6)+11),3,14);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l6;
l6:;s[5]=v1;goto l3;
l3:;r->x[0]=K(10);r->x[1]=K(11);r->x[2]=s[3];r->x[3]=s[4];CALL(M(K(12)+11),4,15);s[4]=r->x[0];{u a=s[0],b=(u)30ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;r->x[0]=K(13);r->x[1]=s[4];CALL(M(K(2)+11),2,17);v1=r->x[0];v1=v1;goto l12;
l11:;{u a=s[0],b=(u)20ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;v1=(u)510ull;goto l15;
l14:;{u a=s[0],b=(u)22ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l16;}goto l17;
l16:;v1=(u)131070ull;goto l18;
l17:;v1=(u)8589934590ull;goto l18;
l18:;v1=v1;goto l15;
l15:;r->x[0]=K(14);r->x[1]=s[4];r->x[2]=(u)0ull;r->x[3]=v1;CALL(M(K(12)+11),4,20);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=K(15);r->x[1]=s[2];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(12)+11),4,21);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,22);stuck();}stuck();}
u f12385(run*r,u at){enum{base=12385};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=s[0];r->x[1]=s[3];CALL(M(K(0)+11),2,1);s[4]=r->x[0];{u a=s[0],b=(u)30ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);r->x[1]=s[1];CALL(M(K(3)+11),2,3);v1=r->x[0];s[5]=v1;goto l3;
l2:;r->x[0]=K(4);r->x[1]=s[1];CALL(M(K(3)+11),2,4);s[5]=r->x[0];{u a=s[0],b=(u)20ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;v1=(u)512ull;goto l6;
l5:;{u a=s[0],b=(u)22ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;v1=(u)131072ull;goto l9;
l8:;v1=(u)8589934592ull;goto l9;
l9:;v1=v1;goto l6;
l6:;r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(6)+11),3,7);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[5];r->x[2]=v1;r->x[3]=N;CALL(M(K(8)+11),4,8);v1=r->x[0];s[5]=v1;goto l3;
l3:;r->x[0]=s[0];r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(9)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[5];r->x[2]=v1;r->x[3]=N;CALL(M(K(8)+11),4,10);s[5]=r->x[0];{u a=s[0],b=(u)20ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;r->x[0]=K(10);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[4];CALL(M(K(8)+11),4,12);v1=r->x[0];s[4]=v1;goto l12;
l11:;{u a=s[0],b=(u)22ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;r->x[0]=K(11);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[4];CALL(M(K(8)+11),4,14);v1=r->x[0];v1=v1;goto l15;
l14:;{u a=s[0],b=(u)24ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,15);x=r->x[0];}}c=x!=N;if(c){goto l16;}goto l17;
l16:;r->x[0]=K(12);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[4];CALL(M(K(8)+11),4,16);v1=r->x[0];v1=v1;goto l18;
l17:;r->x[0]=K(13);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[4];CALL(M(K(8)+11),4,17);v1=r->x[0];v1=v1;goto l18;
l18:;v1=v1;goto l15;
l15:;s[4]=v1;goto l12;
l12:;r->x[0]=K(14);r->x[1]=K(15);r->x[2]=s[1];r->x[3]=s[2];r->x[4]=s[3];CALL(M(K(8)+11),5,18);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[5];r->x[2]=s[4];r->x[3]=v1;JUMP(M(K(8)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,19);stuck();}stuck();}
u f12405(run*r,u at){enum{base=12405};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l2:;{u a=v1,b=(u)16ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l3;
l3:;{u a=v1,b=(u)32ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l4;
l1:;r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=(u)131070ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f12410(run*r,u at){enum{base=12410};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;c=v1==K(2);if(c){goto l3;}goto l4;
l3:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,2);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)9223372036854775808ull;((u*)x)[1]=(u)9223372036854775806ull;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l4:;c=v1==K(4);if(c){goto l6;}goto l7;
l6:;l8:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,3);goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=(u)2ull;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l7:;c=(v1&15)==1&&v1!=N;if(c){goto l9;}goto l10;
l9:;v2=M(v1+7);c=(v2&15)==1&&v2!=N;if(c){goto l11;}goto l10;
l10:;r->x[0]=N;r->n=1;RETURN;
l11:;v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}s[1]=M(v2-1);v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[2]=M(v2-1);s[3]=K(7);s[0]=M(v1-1);c=s[0]==K(8);if(c){goto l12;}goto l13;
l12:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l14;}goto l15;
l14:;v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(9)+11),1,7);v1=r->x[0];if(v1!=N){goto l16;}goto l15;
l16:;v1=M(s[1]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,8);x=r->x[0];}}v1=x;s[4]=v1;goto l17;
l15:;s[4]=s[1];goto l17;
l17:;c=(s[2]&15)==1&&s[2]!=N;if(c){goto l18;}goto l19;
l18:;v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(9)+11),1,9);v1=r->x[0];if(v1!=N){goto l20;}goto l19;
l20:;v1=M(s[2]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,10);x=r->x[0];}}v1=x;v1=v1;goto l21;
l19:;v1=s[2];goto l21;
l21:;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(6)+11),2,11);stuck();}}r->x[0]=s[4];r->x[1]=v1;JUMP(r->f,2);
l13:;c=s[0]==K(13);if(c){goto l22;}goto l23;
l22:;r->x[0]=s[1];CALL(M(K(9)+11),1,12);v1=r->x[0];if(v1!=N){goto l24;}goto l25;
l24:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,13);x=r->x[0];}}v1=x;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(6)+11),2,14);stuck();}}r->x[0]=(u)0ull;r->x[1]=v1;JUMP(r->f,2);
l25:;r->x[0]=N;r->n=1;RETURN;
l23:;c=s[0]==K(14);if(c){goto l26;}goto l27;
l26:;r->x[0]=s[1];CALL(M(K(9)+11),1,15);v1=r->x[0];if(v1!=N){goto l28;}goto l29;
l28:;{u a=(u)2ull,b=s[1];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l30;}goto l31;
l31:;{u a=s[1],b=(u)126ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l32;}goto l33;
l32:;v1=N;goto l34;
l33:;v1=T;goto l34;
l34:;v1=v1;goto l35;
l30:;v1=N;goto l35;
l35:;if(v1!=N){goto l36;}goto l29;
l36:;r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(16)+11),2,18);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,19);x=r->x[0];}}v1=x;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(6)+11),2,20);stuck();}}r->x[0]=(u)0ull;r->x[1]=v1;JUMP(r->f,2);
l29:;r->x[0]=N;r->n=1;RETURN;
l27:;c=s[0]==K(17);if(c){goto l37;}goto l38;
l37:;r->x[0]=s[1];CALL(M(K(9)+11),1,21);v1=r->x[0];if(v1!=N){goto l39;}goto l40;
l39:;{u a=(u)2ull,b=s[1];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,22);x=r->x[0];}}c=x!=N;if(c){goto l41;}goto l42;
l42:;{u a=s[1],b=(u)128ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,23);x=r->x[0];}}c=x!=N;if(c){goto l43;}goto l44;
l43:;v1=N;goto l45;
l44:;v1=T;goto l45;
l45:;v1=v1;goto l46;
l41:;v1=N;goto l46;
l46:;if(v1!=N){goto l47;}goto l40;
l47:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,24);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(16)+11),2,25);v1=r->x[0];{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,26);x=r->x[0];}}s[0]=x;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,27);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(16)+11),2,28);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,29);x=r->x[0];}}v1=x;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(6)+11),2,30);stuck();}}r->x[0]=s[0];r->x[1]=v1;JUMP(r->f,2);
l40:;r->x[0]=N;r->n=1;RETURN;
l38:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,31);stuck();}stuck();}
u f12442(run*r,u at){enum{base=12442};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;r->x[0]=K(1);r->x[1]=s[0];r->x[2]=s[1];r->x[3]=K(2);CALL(M(K(3)+11),4,3);v1=r->x[0];if(v1!=N){goto l4;}goto l2;
l4:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,4);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=s[1];v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f12448(run*r,u at){enum{base=12448};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=(u)131070ull;r->n=1;RETURN;
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);v1=r->x[0];if(v1!=N){goto l7;}goto l6;
l7:;r->x[0]=(u)6ull;r->n=1;RETURN;
l6:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l8;}goto l9;
l8:;v1=M(s[0]-1);c=v1==K(4);if(c){goto l10;}goto l11;
l11:;c=v1==K(5);if(c){goto l10;}goto l12;
l12:;c=v1==K(6);if(c){goto l10;}goto l13;
l13:;c=v1==K(7);if(c){goto l10;}goto l14;
l10:;r->x[0]=(u)6144ull;r->n=1;RETURN;
l14:;c=v1==K(8);if(c){goto l15;}goto l16;
l15:;s[1]=M(K(9)+11);v1=M(K(0)+11);v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(10)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(11)+11),2);
l16:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;r->x[0]=v1;r->n=1;RETURN;
l18:;r->x[0]=(u)131070ull;r->n=1;RETURN;
l9:;r->x[0]=(u)131070ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,5);stuck();}stuck();}
u f12454(run*r,u at){enum{base=12454};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;JUMP(M(K(1)+11),0);
l1:;if(s[0]!=N){goto l3;}goto l4;
l3:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l5;}goto l4;
l5:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l4;}goto l6;
l6:;c=s[0]==T;if(c){goto l4;}goto l7;
l7:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l8;
l4:;r->x[0]=K(4);r->x[1]=s[0];CALL(M(K(5)+11),2,4);goto l8;
l8:;{u t0=s[1],t1=N,t2=N,t3=(u)131070ull,t4=N;s[1]=t0;s[3]=t1;s[4]=t2;s[5]=t3;s[6]=t4;}goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,5);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(8)+11),2,6);stuck();}s[7]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}s[8]=M(s[1]+7);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(7);CALL(M(K(8)+11),2,8);stuck();}v1=M(s[7]-1);c=v1==s[0];if(c){goto l11;}goto l12;
l11:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(7);CALL(M(K(8)+11),2,9);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,10);stuck();}v1=M(v1-1);if(v1!=N){goto l13;}goto l14;
l13:;s[9]=T;goto l15;
l14:;s[9]=s[6];goto l15;
l15:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(7);CALL(M(K(8)+11),2,11);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,12);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,13);stuck();}v1=M(v1-1);{u a=s[5],b=v1;if(!(!(b&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,14);x=r->x[0];}}s[10]=x;r->x[0]=s[7];CALL(M(K(10)+11),1,15);v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l16:;s[11]=v1;goto l18;
l17:;s[11]=s[4];goto l18;
l18:;r->x[0]=s[7];CALL(M(K(11)+11),1,16);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;v1=v1;goto l21;
l20:;v1=s[3];goto l21;
l21:;{u t0=s[10],t1=s[11],t2=v1,t3=s[9];v1=t0;v2=t1;v3=t2;v4=t3;}goto l22;
l12:;{u t0=s[5],t1=s[4],t2=s[3],t3=s[6];v1=t0;v2=t1;v3=t2;v4=t3;}goto l22;
l22:;{u t0=s[8],t1=v3,t2=v2,t3=v1,t4=v4;s[1]=t0;s[3]=t1;s[4]=t2;s[5]=t3;s[6]=t4;}goto l9;
l9:;if(s[1]!=N){goto l10;}goto l23;
l23:;v3=(s[2]&15)<<1;c=v3==(u)6ull;if(c){goto l24;}goto l25;
l24:;v3=M(s[2]+((i)(u)10ull>>1));c=v3==K(12);if(c){goto l26;}goto l25;
l26:;STORE(s[3],s[2]+((i)(u)170ull>>1));goto l27;
l25:;r->x[0]=s[3];r->x[1]=s[2];CALL(M(K(13)+11),2,17);goto l27;
l27:;if(s[6]!=N){goto l28;}goto l29;
l28:;v3=s[6];goto l30;
l29:;r->x[0]=s[0];CALL(M(K(14)+11),1,18);v3=r->x[0];v3=v3;goto l30;
l30:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l31;}goto l32;
l31:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l33;}goto l32;
l33:;STORE(v3,s[2]+((i)(u)154ull>>1));goto l34;
l32:;r->x[0]=v3;r->x[1]=s[2];CALL(M(K(15)+11),2,19);goto l34;
l34:;v3=(s[2]&15)<<1;c=v3==(u)6ull;if(c){goto l35;}goto l36;
l35:;v3=M(s[2]+((i)(u)10ull>>1));c=v3==K(12);if(c){goto l37;}goto l36;
l37:;STORE(s[5],s[2]+((i)(u)218ull>>1));goto l38;
l36:;r->x[0]=s[5];r->x[1]=s[2];CALL(M(K(16)+11),2,20);goto l38;
l38:;v3=(s[2]&15)<<1;c=v3==(u)6ull;if(c){goto l39;}goto l40;
l39:;v3=M(s[2]+((i)(u)10ull>>1));c=v3==K(12);if(c){goto l41;}goto l40;
l41:;STORE(s[4],s[2]+((i)(u)234ull>>1));goto l42;
l40:;r->x[0]=s[4];r->x[1]=s[2];CALL(M(K(17)+11),2,21);goto l42;
l42:;{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(19)+11),1,22);stuck();}}v3=x;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l43;}goto l44;
l43:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l45;}goto l44;
l45:;STORE(v3,s[2]+((i)(u)266ull>>1));goto l46;
l44:;r->x[0]=v3;r->x[1]=s[2];CALL(M(K(20)+11),2,23);goto l46;
l46:;{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(19)+11),1,24);stuck();}}v3=x;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l47;}goto l48;
l47:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l49;}goto l48;
l49:;STORE(v3,s[2]+((i)(u)106ull>>1));goto l50;
l48:;r->x[0]=v3;r->x[1]=s[2];CALL(M(K(22)+11),2,25);goto l50;
l50:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,26);stuck();}stuck();}
u f12481(run*r,u at){enum{base=12481};u v1,v2,v3,v4,v5;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v2=x;v2=v2;goto l3;
l4:;if(r->sp<BLOCK(1)){s[1]=v2;s[0]=v1;CALL(M(K(3)+11),0,3);v2=s[1];v1=s[0];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v3=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v4=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v5=M(v3-1);c=(v5&15)==1&&v5!=N;if(c){goto l5;}goto l6;
l5:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v3=M(v3-1);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(4);CALL(M(K(5)+11),2,8);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(4);CALL(M(K(5)+11),2,9);stuck();}v3=M(v3-1);c=v3==v1;if(c){goto l7;}goto l6;
l7:;r->x[0]=T;r->n=1;RETURN;
l6:;v2=v4;goto l3;
l3:;if(v2!=N){goto l4;}goto l8;
l8:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,10);stuck();}stuck();}
u f12492(run*r,u at){enum{base=12492};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[3]=M(s[0]+7);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[2]-1);c=(v1&15)==1&&v1!=N;if(c){goto l3;}goto l4;
l3:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v1=M(s[2]-1);l5:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(5)+11),1,7);v1=s[4];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l6:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;r->x[0]=32;CALL(M(K(5)+11),1,8);v2=s[5];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[1];v1=x+1;s[5]=v1;goto l7;
l4:;s[5]=s[1];goto l7;
l7:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v2=M(s[2]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,10);stuck();}v2=M(v2-1);if(v2!=N){goto l8;}goto l9;
l8:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}v2=M(s[2]-1);r->x[0]=v2;r->x[1]=s[5];CALL(M(K(6)+11),2,12);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,13);stuck();}s[4]=M(v2+7);if(s[4]!=N){goto l10;}goto l11;
l10:;v2=(s[4]&15)<<1;c=v2==(u)6ull;if(c){goto l12;}goto l13;
l12:;v2=M(s[4]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l14;}goto l15;
l14:;v2=M(s[4]+((i)(u)154ull>>1));v2=v2;goto l16;
l15:;r->x[0]=s[4];CALL(M(K(8)+11),1,14);v2=r->x[0];v2=v2;goto l16;
l16:;v2=v2;goto l17;
l13:;r->x[0]=s[4];CALL(M(K(8)+11),1,15);v2=r->x[0];v2=v2;goto l17;
l17:;v2=v2;goto l18;
l11:;v2=N;goto l18;
l18:;if(v2!=N){goto l9;}goto l19;
l19:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,16);stuck();}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(9)+11),1,17);s[4]=r->x[0];v2=(s[4]&15)<<1;c=v2==(u)6ull;if(c){goto l20;}goto l21;
l20:;v2=M(s[4]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l22;}goto l21;
l22:;STORE(T,s[4]+((i)(u)154ull>>1));goto l23;
l21:;r->x[0]=T;r->x[1]=s[4];CALL(M(K(10)+11),2,18);goto l23;
l23:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,19);stuck();}v2=M(s[2]-1);l24:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(5)+11),1,20);v2=s[2];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v1=x+1;l25:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(5)+11),1,21);v1=s[6];goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[5];v2=x+1;v1=v2;goto l26;
l9:;v1=s[5];goto l26;
l26:;{u t0=s[3],t1=v1;s[0]=t0;s[1]=t1;}goto l1;
l1:;if(s[0]!=N){goto l2;}goto l27;
l27:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,22);stuck();}stuck();}
u f12515(run*r,u at){enum{base=12515};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[3]=r->x[0];s[4]=(r->n>1?r->x[1]:N);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;l1:x=M(K(1)+43);if(!x){s[5]=v1;r->x[0]=K(1);CALL(M(K(3)+11),1,3);v1=s[5];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}{u t0=s[0],t1=N;s[5]=t0;s[6]=t1;}goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[7]=M(s[5]+7);c=(v1&15)==1&&v1!=N;if(c){goto l4;}goto l5;
l4:;v2=M(v1-1);s[8]=v2;goto l6;
l5:;s[8]=v1;goto l6;
l6:;c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(7)+11),1,8);v1=r->x[0];s[9]=v1;goto l9;
l8:;s[9]=K(8);goto l9;
l9:;if(s[8]!=N){goto l10;}goto l11;
l10:;c=(s[8]&15)==1;if(c){goto l12;}goto l11;
l12:;l13:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(9)+11),1,9);goto l13;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(10);o[0]=(u)397579ull;o[5]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[8];CALL(M(K(11)+11),2,10);s[10]=r->x[0];r->x[0]=s[10];r->x[1]=s[9];CALL(M(K(12)+11),2,11);v1=r->x[0];l14:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(9)+11),1,12);v1=s[11];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];s[12]=x+1;v1=K(13);r->x[0]=v1;r->x[1]=s[8];r->x[2]=s[10];CALL(M(K(14)+11),3,13);v2=s[12];goto l15;
l11:;r->x[0]=s[8];r->x[1]=s[4];CALL(M(K(15)+11),2,14);s[12]=r->x[0];r->x[0]=s[12];r->x[1]=s[9];CALL(M(K(12)+11),2,15);v1=r->x[0];l16:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;r->x[0]=32;CALL(M(K(9)+11),1,16);v1=s[10];goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];s[11]=x+1;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(5);CALL(M(K(6)+11),2,17);stuck();}v1=M(s[9]-1);c=v1==K(16);if(c){goto l17;}goto l18;
l17:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(5);CALL(M(K(6)+11),2,18);stuck();}v1=M(s[9]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(17)+11),1,20);v1=r->x[0];if(v1!=N){goto l19;}goto l18;
l19:;v1=(s[12]&15)<<1;c=v1==(u)6ull;if(c){goto l20;}goto l21;
l20:;v1=M(s[12]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l22;}goto l23;
l22:;v1=M(s[12]+((i)(u)154ull>>1));v1=v1;goto l24;
l23:;r->x[0]=s[12];CALL(M(K(19)+11),1,21);v1=r->x[0];v1=v1;goto l24;
l24:;v1=v1;goto l25;
l21:;r->x[0]=s[12];CALL(M(K(19)+11),1,22);v1=r->x[0];v1=v1;goto l25;
l25:;if(v1!=N){goto l18;}goto l26;
l26:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(5);CALL(M(K(6)+11),2,23);stuck();}v1=M(s[9]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,24);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(20)+11),3,25);v1=r->x[0];v2=(s[12]&15)<<1;c=v2==(u)6ull;if(c){goto l27;}goto l28;
l27:;v2=M(s[12]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l29;}goto l28;
l29:;STORE(v1,s[12]+((i)(u)90ull>>1));goto l18;
l28:;r->x[0]=v1;r->x[1]=s[12];CALL(M(K(21)+11),2,26);goto l18;
l18:;if(s[2]!=N){goto l30;}goto l31;
l30:;l32:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(9)+11),1,27);goto l32;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=s[12];v1=x+1;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,28);stuck();}}v2=x;l33:x=r->room+16;if(x>BLOCK(2)){s[8]=v2;s[9]=v1;r->x[0]=32;CALL(M(K(9)+11),1,29);v2=s[8];v1=s[9];goto l33;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(1),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l31;
l31:;v2=s[11];goto l15;
l15:;{u t0=s[7],t1=v2;s[5]=t0;s[6]=t1;}goto l2;
l2:;if(s[5]!=N){goto l3;}goto l34;
l34:;r->x[0]=s[6];CALL(M(K(22)+11),1,30);s[5]=r->x[0];if(s[2]!=N){goto l35;}goto l36;
l36:;s[0]=s[5];goto l37;
l38:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,31);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,32);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,33);stuck();}s[6]=M(s[0]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,34);stuck();}s[7]=M(s[1]-1);v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l39;}goto l40;
l39:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l41;}goto l42;
l41:;v2=M(s[7]+((i)(u)26ull>>1));v2=v2;goto l43;
l42:;r->x[0]=s[7];CALL(M(K(23)+11),1,35);v2=r->x[0];v2=v2;goto l43;
l43:;v2=v2;goto l44;
l40:;r->x[0]=s[7];CALL(M(K(23)+11),1,36);v2=r->x[0];v2=v2;goto l44;
l44:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,37);stuck();}v1=M(s[1]-1);l45:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[7]=v2;r->x[0]=32;CALL(M(K(9)+11),1,38);v1=s[1];v2=s[7];goto l45;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,39);stuck();}}v1=x;l46:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[8]=v3;r->x[0]=32;CALL(M(K(9)+11),1,40);v1=s[1];v3=s[8];goto l46;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v1;v2=x+1;{u y=K(1),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[0]=s[6];goto l37;
l37:;if(s[0]!=N){goto l38;}goto l35;
l35:;r->x[0]=s[4];CALL(M(K(24)+11),1,41);v1=r->x[0];{u y=K(1),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if(s[2]!=N){goto l47;}goto l48;
l47:;s[2]=K(25);goto l49;
l48:;s[2]=K(26);goto l49;
l49:;r->x[0]=s[3];CALL(M(K(27)+11),1,42);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[5];r->x[2]=v1;CALL(M(K(20)+11),3,43);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,44);stuck();}stuck();}
u f12560(run*r,u at){enum{base=12560};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12562(run*r,u at){enum{base=12562};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;l2:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[2]=v3;r->x[0]=32;CALL(M(K(0)+11),1,3);v2=s[1];v3=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v2;v1=x+1;{u y=K(1),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f12567(run*r,u at){enum{base=12567};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[2]=M(s[0]-1);v1=M(K(2)+11);r->x[0]=s[2];r->x[1]=K(3);r->x[2]=K(4);r->x[3]=v1;CALL(M(K(5)+11),4,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[2];CALL(M(K(6)+11),1,3);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(6)+11),1,4);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l1;
l3:;v1=M(K(0)+11);r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(8)+11),3,6);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;r->x[2]=N;JUMP(M(K(9)+11),3);
l1:;r->x[0]=K(10);r->x[1]=s[0];CALL(M(K(11)+11),2,8);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(13)+11),2,9);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(14)+11),1,10);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(16)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,11);stuck();}stuck();}
u f12579(run*r,u at){enum{base=12579};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12582(run*r,u at){enum{base=12582};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12586(run*r,u at){enum{base=12586};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12590(run*r,u at){enum{base=12590};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12592(run*r,u at){enum{base=12592};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,5);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(3)+11),1,8);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,9);stuck();}stuck();}
u f12602(run*r,u at){enum{base=12602};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;l1:x=M(K(3)+43);if(!x){s[3]=v1;r->x[0]=K(3);CALL(M(K(5)+11),1,4);v1=s[3];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);{u t0=v1,t1=N;s[0]=t0;s[3]=t1;}goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,6);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[4]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[5]=M(s[0]+7);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[4]-1);r->x[0]=v1;CALL(M(K(7)+11),1,10);s[6]=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(v1-1);l4:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(8)+11),1,13);v1=s[7];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l7;}goto l6;
l7:;STORE(v2,s[6]+((i)(u)74ull>>1));goto l8;
l6:;r->x[0]=v2;r->x[1]=s[6];CALL(M(K(10)+11),2,14);goto l8;
l8:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v2=M(s[4]-1);l9:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(8)+11),1,16);v2=s[4];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[6];v1=x+1;l10:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(8)+11),1,17);v1=s[7];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;{u t0=s[5],t1=v2;s[0]=t0;s[3]=t1;}goto l2;
l2:;if(s[0]!=N){goto l3;}goto l11;
l11:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,18);stuck();}}v1=x;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(11)+11),2,19);v1=r->x[0];{u y=K(3),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[2];CALL(M(K(12)+11),1,20);v1=r->x[0];{u y=K(3),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[1];CALL(M(K(13)+11),1,21);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,22);stuck();}stuck();}
u f12625(run*r,u at){enum{base=12625};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;r->x[2]=N;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f12629(run*r,u at){enum{base=12629};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;r->x[2]=T;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f12633(run*r,u at){enum{base=12633};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;r->x[2]=T;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f12637(run*r,u at){enum{base=12637};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(1);((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->x[1]=v1;CALL(M(K(2)+11),2,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12641(run*r,u at){enum{base=12641};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(1);((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->x[1]=v1;CALL(M(K(2)+11),2,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12645(run*r,u at){enum{base=12645};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=N;v1=t0;s[1]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){s[0]=v1;CALL(M(K(0)+11),0,1);v1=s[0];}if(v1!=N){goto l2;}goto l3;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}s[3]=M(v1+7);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,6);stuck();}}v1=x;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(5)+11),2,7);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}s[4]=M(v1+7);if(s[4]!=N){goto l4;}goto l5;
l4:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l7;
l6:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l8;}goto l9;
l8:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l10;
l9:;r->x[0]=s[4];CALL(M(K(7)+11),1,9);v1=r->x[0];v1=v1;goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[4];CALL(M(K(7)+11),1,10);v1=r->x[0];v1=v1;goto l11;
l11:;if(v1!=N){goto l12;}goto l5;
l12:;s[5]=N;goto l13;
l5:;r->x[0]=s[0];CALL(M(K(8)+11),1,11);v1=r->x[0];s[5]=v1;goto l13;
l13:;if(s[4]!=N){goto l14;}goto l15;
l14:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l18;}goto l19;
l18:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[4];CALL(M(K(7)+11),1,12);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[4];CALL(M(K(7)+11),1,13);v1=r->x[0];v1=v1;goto l21;
l21:;if(v1!=N){goto l22;}goto l15;
l22:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[4];CALL(M(K(7)+11),1,14);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[4];CALL(M(K(7)+11),1,15);v1=r->x[0];v1=v1;goto l28;
l28:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,16);stuck();}v1=M(v1-1);r->x[0]=K(9);r->x[1]=v1;r->x[2]=s[0];CALL(M(K(10)+11),3,17);v1=r->x[0];r->x[0]=v1;CALL(M(K(8)+11),1,18);v1=r->x[0];l29:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(11)+11),1,19);v1=s[0];goto l29;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;v1=v2;goto l30;
l15:;if(s[4]!=N){goto l31;}goto l32;
l31:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l35;}goto l36;
l35:;v1=M(s[4]+((i)(u)154ull>>1));v1=v1;goto l37;
l36:;r->x[0]=s[4];CALL(M(K(12)+11),1,20);v1=r->x[0];v1=v1;goto l37;
l37:;v1=v1;goto l38;
l34:;r->x[0]=s[4];CALL(M(K(12)+11),1,21);v1=r->x[0];v1=v1;goto l38;
l38:;if(v1!=N){goto l32;}goto l39;
l39:;r->x[0]=s[4];CALL(M(K(13)+11),1,22);r->x[0]=K(14);r->x[1]=s[4];r->x[2]=s[5];CALL(M(K(10)+11),3,23);v1=r->x[0];l40:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(11)+11),1,24);v1=s[4];goto l40;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;v1=v2;goto l41;
l32:;if(s[2]!=N){goto l42;}goto l43;
l42:;c=s[2]==T;if(c){goto l43;}goto l44;
l44:;r->x[0]=s[2];CALL(M(K(15)+11),1,25);v1=r->x[0];if(v1!=N){goto l43;}goto l45;
l43:;r->x[0]=K(16);r->x[1]=s[2];CALL(M(K(17)+11),2,26);v1=s[1];goto l46;
l45:;r->x[0]=K(18);r->x[1]=s[2];r->x[2]=s[5];CALL(M(K(10)+11),3,27);v1=r->x[0];l47:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(11)+11),1,28);v1=s[5];goto l47;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;v1=v2;goto l46;
l46:;v1=v1;goto l41;
l41:;v1=v1;goto l30;
l30:;{u t0=s[3],t1=v1;v1=t0;s[1]=t1;}goto l1;
l3:;if(s[1]!=N){goto l48;}goto l49;
l49:;r->x[0]=K(19);r->n=1;RETURN;
l48:;v1=M(s[1]+7);if(v1!=N){goto l50;}goto l51;
l51:;v1=M(s[1]-1);r->x[0]=v1;r->n=1;RETURN;
l50:;r->x[0]=s[1];CALL(M(K(20)+11),1,29);v1=r->x[0];l52:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(11)+11),1,30);v1=s[1];goto l52;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(21);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,31);stuck();}stuck();}
u f12677(run*r,u at){enum{base=12677};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(3)+11),1,4);v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,5);stuck();}}v1=x;l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(3)+11),1,6);v1=s[2];v2=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;l3:x=M(K(4)+43);if(!x){s[4]=v3;r->x[0]=K(4);CALL(M(K(6)+11),1,7);v3=s[4];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,8);stuck();}}v1=x;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l4;}goto l5;
l4:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l6;}goto l5;
l6:;STORE(v1,s[1]+((i)(u)106ull>>1));goto l7;
l5:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(9)+11),2,9);goto l7;
l7:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,10);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}v1=x;{u y=K(10),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l8;}goto l9;
l8:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l10;}goto l9;
l10:;STORE(v1,s[1]+((i)(u)122ull>>1));goto l11;
l9:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(12)+11),2,12);goto l11;
l11:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l14;}goto l15;
l14:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[1];CALL(M(K(13)+11),1,13);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[1];CALL(M(K(13)+11),1,14);v1=r->x[0];v1=v1;goto l17;
l17:;{u y=K(14);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,15);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(15)+11),2,16);v1=r->x[0];if(v1!=N){goto l18;}goto l19;
l18:;CALL(M(K(16)+11),0,17);s[2]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l20;}goto l21;
l20:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l22;}goto l21;
l22:;STORE(s[2],s[1]+((i)(u)138ull>>1));goto l23;
l21:;r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(17)+11),2,18);goto l23;
l23:;l24:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,19);goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(18);((u*)x)[1]=N;v1=x+1;l25:x=M(K(19)+43);if(!x){s[3]=v1;r->x[0]=K(19);CALL(M(K(6)+11),1,20);v1=s[3];goto l25;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(20)+11),1,22);s[3]=r->x[0];UNBIND;r->x[0]=s[2];r->x[1]=K(21);CALL(M(K(22)+11),2,23);v1=r->x[0];l26:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(3)+11),1,24);v1=s[4];goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[5]=x+1;r->x[0]=K(23);r->x[1]=s[2];CALL(M(K(22)+11),2,25);v1=r->x[0];r->x[0]=K(18);r->x[1]=v1;r->x[2]=s[3];CALL(M(K(24)+11),3,26);v1=r->x[0];r->x[0]=K(25);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(24)+11),3,27);v1=r->x[0];r->x[0]=K(26);r->x[1]=s[5];r->x[2]=v1;CALL(M(K(24)+11),3,28);UNBIND;RETURN;
l19:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,29);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(20)+11),1,30);s[0]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l27;}goto l28;
l27:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l29;}goto l30;
l29:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l31;
l30:;r->x[0]=s[1];CALL(M(K(27)+11),1,31);v1=r->x[0];v1=v1;goto l31;
l31:;v1=v1;goto l32;
l28:;r->x[0]=s[1];CALL(M(K(27)+11),1,32);v1=r->x[0];v1=v1;goto l32;
l32:;if(v1!=N){goto l33;}goto l34;
l33:;r->x[0]=K(25);r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(24)+11),3,33);UNBIND;RETURN;
l34:;UNBIND;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,34);stuck();}stuck();}
u f12712(run*r,u at){enum{base=12712};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;CALL(M(K(0)+11),1,1);s[0]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l1;}goto l2;
l1:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(3);if(c){goto l3;}goto l2;
l3:;STORE(v1,s[0]+((i)(u)266ull>>1));goto l4;
l2:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);goto l4;
l4:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,4);stuck();}}v1=x;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l5;}goto l6;
l5:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(3);if(c){goto l7;}goto l6;
l7:;STORE(v1,s[0]+((i)(u)106ull>>1));goto l8;
l6:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,5);goto l8;
l8:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f12719(run*r,u at){enum{base=12719};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l8:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)122ull>>1));r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,5);}else{CALL(M(K(2)+11),r->n,6);}v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(3)+11),1,7);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,8);}else{CALL(M(K(2)+11),r->n,9);}v1=r->x[0];v1=v1;goto l14;
l14:;v2=M(K(5)+11);((u*)(B+0x8000))[0]=K(6);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,10);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(9)+11),0,11);stuck();}CALL(r->f0,r->n,12);r->x[0]=N;r->n=1;RETURN;
l7:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[1];CALL(M(K(1)+11),1,13);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[1];CALL(M(K(1)+11),1,14);v1=r->x[0];v1=v1;goto l20;
l20:;r->x[0]=v1;CALL(M(K(10)+11),1,15);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l23;}goto l24;
l23:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[1];CALL(M(K(1)+11),1,16);v1=r->x[0];v1=v1;goto l25;
l25:;v1=v1;goto l26;
l22:;r->x[0]=s[1];CALL(M(K(1)+11),1,17);v1=r->x[0];v1=v1;goto l26;
l26:;r->x[0]=K(11);r->x[1]=v1;JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,18);stuck();}stuck();}
u f12738(run*r,u at){enum{base=12738};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(v1+7);if(s[1]!=N){goto l1;}goto l2;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,6);goto l1;
l1:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l5;}goto l4;
l5:;STORE(T,s[1]+((i)(u)42ull>>1));goto l6;
l4:;r->x[0]=T;r->x[1]=s[1];CALL(M(K(8)+11),2,7);goto l6;
l6:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[1];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l12;
l12:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,10);stuck();}}v2=x;c=v1==v2;if(c){goto l13;}goto l14;
l13:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(11)+11),1,13);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(13)+11),3);
l14:;r->x[0]=s[1];CALL(M(K(14)+11),1,14);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(11)+11),1,17);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(13)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,18);stuck();}stuck();}
u f12757(run*r,u at){enum{base=12757};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}s[1]=x;{u y=K(0),a=s[1];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;CALL(M(K(5)+11),0,5);s[2]=r->x[0];CALL(M(K(5)+11),0,6);s[3]=r->x[0];CALL(M(K(5)+11),0,7);s[4]=r->x[0];{u t0=s[0],t1=N,t2=(u)0ull;s[5]=t0;s[6]=t1;s[7]=t2;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,8);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,9);stuck();}s[8]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,10);stuck();}s[9]=M(s[5]+7);r->x[0]=s[8];CALL(M(K(9)+11),1,11);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;{u a=s[7],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,12);x=r->x[0];}}v1=x;l7:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;r->x[0]=32;CALL(M(K(10)+11),1,13);v1=s[10];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=v1;v2=x+1;l8:x=r->room+16;if(x>BLOCK(2)){s[11]=v2;s[10]=v1;r->x[0]=32;CALL(M(K(10)+11),1,14);v2=s[11];v1=s[10];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[6];v3=x+1;{u t0=v1,t1=v3;v2=t0;v1=t1;}goto l9;
l6:;{u t0=s[7],t1=s[6];v2=t0;v1=t1;}goto l9;
l9:;{u t0=s[9],t1=v1,t2=v2;s[5]=t0;s[6]=t1;s[7]=t2;}goto l3;
l3:;if(s[5]!=N){goto l4;}goto l10;
l10:;r->x[0]=K(7);r->x[1]=N;CALL(M(K(11)+11),2,15);v2=r->x[0];r->x[0]=s[2];r->x[1]=v2;CALL(M(K(11)+11),2,16);s[5]=r->x[0];r->x[0]=s[3];r->x[1]=(u)0ull;CALL(M(K(11)+11),2,17);v2=r->x[0];r->x[0]=s[5];r->x[1]=v2;CALL(M(K(11)+11),2,18);s[5]=r->x[0];l11:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(10)+11),1,19);goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(12);((u*)x)[1]=N;s[7]=x+1;l12:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(10)+11),1,20);goto l12;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)397579ull;o[5]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->x[1]=s[6];CALL(M(K(14)+11),2,21);v2=r->x[0];r->x[0]=s[7];r->x[1]=v2;CALL(M(K(15)+11),2,22);v2=r->x[0];r->x[0]=K(16);r->x[1]=s[2];r->x[2]=s[6];r->x[3]=v2;CALL(M(K(7)+11),4,23);v2=r->x[0];r->x[0]=v2;r->x[1]=s[0];CALL(M(K(15)+11),2,24);s[6]=r->x[0];r->x[0]=K(17);r->x[1]=s[4];r->x[2]=N;CALL(M(K(18)+11),3,25);v2=r->x[0];r->x[0]=K(19);r->x[1]=s[2];r->x[2]=s[6];r->x[3]=v2;CALL(M(K(7)+11),4,26);v2=r->x[0];r->x[0]=K(20);r->x[1]=s[3];r->x[2]=v2;CALL(M(K(18)+11),3,27);v2=r->x[0];r->x[0]=K(21);r->x[1]=v2;CALL(M(K(11)+11),2,28);v2=r->x[0];r->x[0]=K(22);r->x[1]=s[4];r->x[2]=v2;CALL(M(K(18)+11),3,29);v2=r->x[0];r->x[0]=K(23);r->x[1]=s[5];r->x[2]=v2;CALL(M(K(18)+11),3,30);v2=r->x[0];r->x[0]=v2;JUMP(M(K(24)+11),1);
l2:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=N;r->x[3]=N;JUMP(M(K(25)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,31);stuck();}stuck();}
u f12789(run*r,u at){enum{base=12789};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(s[0]+7);r->x[0]=K(2);r->x[1]=v1;r->x[2]=v2;CALL(M(K(3)+11),3,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,4);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f12795(run*r,u at){enum{base=12795};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==N||SYMBOL(v1);v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12797(run*r,u at){enum{base=12797};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(v2+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v3=M(s[0]+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v3=M(v3-1);r->x[0]=v2;r->x[1]=(u)0ull;r->x[2]=v1;r->x[3]=v3;JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f12807(run*r,u at){enum{base=12807};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;l1:x=M(K(0)+43);if(!x){s[4]=v1;r->x[0]=K(0);CALL(M(K(2)+11),1,2);v1=s[4];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,3);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[4]=x+1;l3:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,4);goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[5]=x+1;l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,5);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[6]=x+1;s[7]=s[0];goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,6);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}s[8]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}s[9]=M(s[7]+7);r->x[0]=s[8];CALL(M(K(7)+11),1,9);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[8];CALL(M(K(8)+11),1,10);s[10]=r->x[0];{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,11);stuck();}}v1=x;v2=(s[10]&15)<<1;c=v2==(u)6ull;if(c){goto l9;}goto l10;
l9:;v2=M(s[10]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l11;}goto l10;
l11:;STORE(v1,s[10]+((i)(u)106ull>>1));goto l12;
l10:;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(11)+11),2,12);goto l12;
l12:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l15;}goto l14;
l15:;STORE(s[1],s[10]+((i)(u)122ull>>1));goto l16;
l14:;r->x[0]=s[1];r->x[1]=s[10];CALL(M(K(12)+11),2,13);goto l16;
l16:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l19;}goto l18;
l19:;STORE(s[2],s[10]+((i)(u)138ull>>1));goto l20;
l18:;r->x[0]=s[2];r->x[1]=s[10];CALL(M(K(13)+11),2,14);goto l20;
l20:;r->x[0]=s[8];r->x[1]=s[3];CALL(M(K(14)+11),2,15);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,16);stuck();}v1=M(v1+7);v2=(s[10]&15)<<1;c=v2==(u)6ull;if(c){goto l21;}goto l22;
l21:;v2=M(s[10]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l23;}goto l22;
l23:;STORE(v1,s[10]+((i)(u)154ull>>1));goto l24;
l22:;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(15)+11),2,17);goto l24;
l24:;l25:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,18);goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=s[10];v1=x+1;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,19);stuck();}}v2=x;l26:x=r->room+16;if(x>BLOCK(2)){s[8]=v2;s[11]=v1;r->x[0]=32;CALL(M(K(3)+11),1,20);v2=s[8];v1=s[11];goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l8;
l8:;s[7]=s[9];goto l5;
l5:;if(s[7]!=N){goto l6;}goto l27;
l27:;l28:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(3)+11),1,21);goto l28;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(16);o[0]=(u)528651ull;o[5]=s[5];o[6]=s[6];o[7]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;s[0]=s[0];goto l29;
l30:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,22);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,23);stuck();}s[3]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,24);stuck();}s[1]=M(s[0]+7);r->x[0]=s[3];CALL(M(K(7)+11),1,25);v2=r->x[0];if(v2!=N){goto l31;}goto l32;
l31:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(6)+11),2,26);stuck();}}CALL(r->f,0,27);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,28);stuck();}}v2=x;r->x[0]=s[3];r->x[1]=v2;CALL(M(K(14)+11),2,29);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,30);stuck();}v2=M(v2+7);STORE(v2,s[5]-1);goto l33;
l32:;v2=M(s[6]-1);l34:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(3)+11),1,31);v2=s[2];goto l34;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v2;v1=x+1;STORE(v1,s[6]-1);goto l33;
l33:;s[0]=s[1];goto l29;
l29:;if(s[0]!=N){goto l30;}goto l35;
l35:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(6)+11),2,32);stuck();}}CALL(r->f,0,33);v2=M(s[4]-1);r->x[0]=v2;CALL(M(K(18)+11),1,34);v2=r->x[0];l36:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(3)+11),1,35);v2=s[2];goto l36;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(19);((u*)x)[1]=v2;v1=x+1;UNBIND;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,36);stuck();}stuck();}
u f12844(run*r,u at){enum{base=12844};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);s[1]=M(v1-1);v1=M(s[0]+41);v1=M(v1-1);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(2)+11),1,3);v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;v1=M(s[0]+49);v1=M(v1-1);l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(2)+11),1,4);v1=s[2];v2=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;v1=M(s[0]+49);STORE(v3,v1-1);v3=M(s[0]+41);STORE(N,v3-1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f12850(run*r,u at){enum{base=12850};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(v1+7);if(s[1]!=N){goto l1;}goto l2;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,6);goto l1;
l1:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l5;}goto l4;
l5:;STORE(T,s[1]+((i)(u)42ull>>1));goto l6;
l4:;r->x[0]=T;r->x[1]=s[1];CALL(M(K(8)+11),2,7);goto l6;
l6:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[1];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l12;
l12:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,10);stuck();}}v2=x;c=v1==v2;if(c){goto l13;}goto l14;
l13:;r->x[0]=K(11);r->x[1]=s[1];JUMP(M(K(12)+11),2);
l14:;r->x[0]=s[1];CALL(M(K(13)+11),1,11);s[0]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)154ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[1];CALL(M(K(14)+11),1,12);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[1];CALL(M(K(14)+11),1,13);v1=r->x[0];v1=v1;goto l20;
l20:;r->x[0]=K(15);r->x[1]=v1;CALL(M(K(12)+11),2,14);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(17)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,15);stuck();}stuck();}
u f12866(run*r,u at){enum{base=12866};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);c=v1==K(2);if(c){goto l3;}goto l2;
l3:;s[1]=(u)131070ull;goto l4;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(3)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,6);v1=r->x[0];s[1]=v1;goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(5)+11),1,8);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(6)+11),1,11);v1=r->x[0];{u a=s[1],b=(u)131070ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,12);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;if(s[2]!=N){goto l6;}goto l7;
l7:;r->x[0]=v1;r->n=1;RETURN;
l6:;r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;r->x[3]=s[2];JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,13);stuck();}stuck();}
u f12880(run*r,u at){enum{base=12880};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(r->n>1?r->x[1]:N);r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];l1:x=M(K(2)+43);if(!x){s[1]=v1;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=s[0];CALL(M(K(4)+11),1,4);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f12886(run*r,u at){enum{base=12886};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;v2=M(K(4)+11);v2=v2;goto l3;
l2:;v2=M(K(5)+11);v2=v2;goto l3;
l3:;r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(6);r->x[3]=v2;CALL(M(K(7)+11),4,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(v1+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[1]-1);c=v1==K(8);if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(9)+11),1,8);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=K(10);r->x[1]=v1;JUMP(M(K(11)+11),2);
l5:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l6;}goto l7;
l6:;v1=M(s[0]-1);c=v1==K(12);if(c){goto l8;}goto l7;
l8:;v1=M(s[0]+7);r->x[0]=K(13);r->x[1]=v1;CALL(M(K(14)+11),2,11);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;JUMP(M(K(11)+11),2);
l7:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]-1);c=v1==K(16);if(c){goto l11;}goto l10;
l11:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(v1-1);v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(14)+11),2,14);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;JUMP(M(K(11)+11),2);
l10:;{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,15);stuck();}}v1=x;if(v1!=N){goto l12;}goto l13;
l12:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l14;}goto l15;
l14:;r->x[0]=s[0];CALL(M(K(18)+11),1,16);s[1]=r->x[0];r->x[0]=K(19);CALL(M(K(20)+11),1,17);v1=r->x[0];c=s[1]==v1;if(c){goto l13;}goto l15;
l15:;r->x[0]=s[0];CALL(M(K(21)+11),1,18);v1=r->x[0];r->x[0]=K(22);r->x[1]=v1;CALL(M(K(23)+11),2,19);s[1]=r->x[0];r->x[0]=K(24);r->x[1]=s[1];CALL(M(K(11)+11),2,20);v1=r->x[0];r->x[0]=K(25);r->x[1]=v1;r->x[2]=(u)38ull;CALL(M(K(26)+11),3,21);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;r->x[2]=N;CALL(M(K(26)+11),3,22);v1=r->x[0];r->x[0]=v1;CALL(M(K(27)+11),1,23);s[2]=r->x[0];r->x[0]=K(22);r->x[1]=s[1];CALL(M(K(11)+11),2,24);s[3]=r->x[0];r->x[0]=K(28);r->x[1]=s[1];CALL(M(K(11)+11),2,25);v1=r->x[0];r->x[0]=K(29);r->x[1]=K(30);r->x[2]=v1;CALL(M(K(26)+11),3,26);v1=r->x[0];r->x[0]=K(31);r->x[1]=s[2];r->x[2]=s[3];r->x[3]=v1;JUMP(M(K(0)+11),4);
l13:;r->x[0]=s[0];CALL(M(K(21)+11),1,27);v1=r->x[0];r->x[0]=K(22);r->x[1]=v1;CALL(M(K(23)+11),2,28);v1=r->x[0];r->x[0]=K(22);r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(32)+11),2,29);stuck();}stuck();}
u f12916(run*r,u at){enum{base=12916};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];l1:x=M(K(0)+43);if(!x){r->x[0]=K(0);CALL(M(K(1)+11),1,1);goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}s[2]=x;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l4;}goto l5;
l4:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[2];CALL(M(K(5)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;s[2]=v1;goto l7;
l3:;r->x[0]=s[2];CALL(M(K(5)+11),1,4);v1=r->x[0];s[2]=v1;goto l7;
l7:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,5);stuck();}}s[3]=x;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l10;}goto l11;
l10:;v1=M(s[3]+((i)(u)138ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[3];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[3];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=v1;CALL(M(K(7)+11),1,8);v1=r->x[0];c=s[0]==K(8);if(c){goto l14;}goto l15;
l14:;v2=N;goto l16;
l15:;v2=s[0];goto l16;
l16:;r->x[0]=K(9);r->x[1]=s[2];r->x[2]=v1;r->x[3]=v2;CALL(M(K(10)+11),4,9);v1=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,10);stuck();}}v2=x;r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=v2;CALL(M(K(11)+11),4,11);s[1]=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,12);stuck();}}s[0]=x;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)138ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[0];CALL(M(K(6)+11),1,13);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[0];CALL(M(K(6)+11),1,14);v1=r->x[0];v1=v1;goto l22;
l22:;l23:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(12)+11),1,15);v1=s[2];goto l23;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l26;}goto l25;
l26:;STORE(v2,s[0]+((i)(u)138ull>>1));goto l27;
l25:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(13)+11),2,16);goto l27;
l27:;UNBIND;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,17);stuck();}stuck();}
u f12934(run*r,u at){enum{base=12934};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l3;}goto l2;
l3:;STORE(s[0],v1+((i)(u)138ull>>1));goto l4;
l2:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,1);goto l4;
l4:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f12937(run*r,u at){enum{base=12937};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;l1:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(2)+11),1,2);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[0]-1);{u t0=v1,t1=N,t2=N;s[1]=t0;s[2]=t1;s[3]=t2;}goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[4]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}s[5]=M(s[1]+7);CALL(M(K(6)+11),0,7);s[6]=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,8);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v2=M(s[4]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(7)+11),2,10);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(8)+11),2,11);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(10)+11),2,12);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(10)+11),2,13);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(11)+11),1,14);v1=s[7];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[8]=x+1;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,15);stuck();}v1=M(s[4]-1);r->x[0]=v1;r->x[1]=K(12);r->x[2]=s[6];CALL(M(K(13)+11),3,16);v1=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(11)+11),1,17);v1=s[6];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u t0=s[5],t1=v2,t2=s[8];s[1]=t0;s[2]=t1;s[3]=t2;}goto l2;
l2:;if(s[1]!=N){goto l3;}goto l6;
l6:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,18);stuck();}}v1=x;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(14)+11),2,19);v1=r->x[0];{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,20);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(15)+11),1,21);s[0]=r->x[0];v1=(r->n>1?r->x[1]:N);r->x[0]=v1;CALL(M(K(16)+11),1,22);v1=r->x[0];l7:x=M(K(17)+43);if(!x){s[2]=v1;r->x[0]=K(17);CALL(M(K(2)+11),1,23);v1=s[2];goto l7;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=s[3];CALL(M(K(18)+11),1,24);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(19)+11),1,25);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(13)+11),3,26);UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,27);stuck();}stuck();}
u f12965(run*r,u at){enum{base=12965};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[2]=x+1;l2:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(3)+11),1,3);v1=s[1];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(s[0]-1);{u t0=v1,t1=N;s[1]=t0;s[3]=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,5);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[4]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}s[5]=M(s[1]+7);CALL(M(K(7)+11),0,8);s[6]=r->x[0];r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,9);v1=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(2)+11),1,10);v1=s[7];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[8]=x+1;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,11);stuck();}v1=M(s[4]-1);r->x[0]=v1;r->x[1]=K(10);r->x[2]=s[6];CALL(M(K(11)+11),3,12);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,13);stuck();}}v2=x;l6:x=r->room+16;if(x>BLOCK(2)){s[7]=v2;s[6]=v1;r->x[0]=32;CALL(M(K(2)+11),1,14);v2=s[7];v1=s[6];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u t0=s[5],t1=s[8];s[1]=t0;s[3]=t1;}goto l3;
l3:;if(s[1]!=N){goto l4;}goto l7;
l7:;r->x[0]=s[3];CALL(M(K(12)+11),1,15);s[7]=r->x[0];l8:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(2)+11),1,16);goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,17);stuck();}v1=M(s[0]-1);r->x[0]=v2;r->x[1]=v1;r->x[2]=s[7];CALL(M(K(14)+11),3,18);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,19);stuck();}v2=M(s[0]+7);r->x[0]=v2;CALL(M(K(15)+11),1,20);s[0]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;CALL(M(K(16)+11),1,21);v2=r->x[0];l9:x=M(K(17)+43);if(!x){s[5]=v2;r->x[0]=K(17);CALL(M(K(3)+11),1,22);v2=s[5];goto l9;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(12)+11),1,23);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(18)+11),1,24);v2=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(2)+11),1,25);v2=s[0];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(19)+11),2,26);v2=r->x[0];l11:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(2)+11),1,27);v2=s[0];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(20);((u*)x)[1]=v2;v1=x+1;r->x[0]=K(21);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(11)+11),3,28);UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,29);stuck();}stuck();}
u f12995(run*r,u at){enum{base=12995};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[3]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[2]=M(s[2]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(4)+11),2,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(8)+11),3,10);v1=r->x[0];v2=M(s[0]+33);v2=M(v2-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(9)+11),1,11);v2=s[2];v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;v2=M(s[0]+33);STORE(v3,v2-1);r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f13008(run*r,u at){enum{base=13008};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f13010(run*r,u at){enum{base=13010};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f13014(run*r,u at){enum{base=13014};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f13016(run*r,u at){enum{base=13016};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f13020(run*r,u at){enum{base=13020};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v1=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(4);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(3)+11),1,5);v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v1;v2=x+1;l5:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(3)+11),1,6);v2=s[0];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=v2;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f13028(run*r,u at){enum{base=13028};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=s[1];CALL(M(K(3)+11),1,5);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[1]=s[1];goto l3;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]-1);r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,7);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(6)+11),1,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f13039(run*r,u at){enum{base=13039};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l2;}goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
l2:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(6)+11),1,5);v1=s[0];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f13046(run*r,u at){enum{base=13046};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f13050(run*r,u at){enum{base=13050};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f13056(run*r,u at){enum{base=13056};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if(v1!=N){goto l1;}goto l2;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,7);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,8);v1=r->x[0];v1=v1;goto l3;
l1:;v1=K(5);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,10);v1=r->x[0];r->x[0]=K(7);r->x[1]=K(8);r->x[2]=v1;CALL(M(K(9)+11),3,11);v1=r->x[0];v1=v1;goto l3;
l3:;r->x[0]=K(10);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(11)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f13069(run*r,u at){enum{base=13069};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f13072(run*r,u at){enum{base=13072};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(2)+11),1,3);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(3)+11),1,6);s[3]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(4)+11),1,7);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v2=M(s[0]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,9);s[0]=r->x[0];{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,10);stuck();}}v1=x;l2:x=M(K(7)+43);if(!x){s[4]=v1;r->x[0]=K(7);CALL(M(K(9)+11),1,11);v1=s[4];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}s[4]=s[0];goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,12);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}s[5]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}s[6]=M(s[4]+7);v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l7;}goto l8;
l7:;v1=M(s[5]+((i)(u)26ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[5];CALL(M(K(12)+11),1,15);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[5];CALL(M(K(12)+11),1,16);v1=r->x[0];v1=v1;goto l10;
l10:;l11:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(4)+11),1,17);v1=s[7];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[5];v2=x+1;{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,18);stuck();}}v1=x;l12:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;s[8]=v2;r->x[0]=32;CALL(M(K(4)+11),1,19);v1=s[7];v2=s[8];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;{u y=K(7),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[4]=s[6];goto l3;
l3:;if(s[4]!=N){goto l4;}goto l13;
l13:;r->x[0]=s[2];CALL(M(K(13)+11),1,20);v1=r->x[0];{u y=K(7),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if(s[0]!=N){goto l14;}goto l15;
l15:;r->x[0]=s[1];CALL(M(K(14)+11),1,21);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(16)+11),3,22);UNBIND;RETURN;
l14:;r->x[0]=s[1];CALL(M(K(14)+11),1,23);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[0];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(0)+11),4,24);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,25);stuck();}stuck();}
u f13098(run*r,u at){enum{base=13098};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=v1;goto l3;
l2:;CALL(M(K(0)+11),0,1);v1=r->x[0];v1=v1;goto l3;
l3:;v2=M(s[0]+33);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f13101(run*r,u at){enum{base=13101};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=K(0);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v2=M(s[0]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}s[2]=M(v1-1);l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=N;s[3]=x+1;v1=K(6);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v2=M(s[0]-1);r->x[0]=v1;r->x[1]=v2;r->x[2]=s[1];CALL(M(K(7)+11),3,7);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(8)+11),2,8);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,9);stuck();}v2=M(s[1]-1);r->x[0]=K(9);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;r->x[4]=v2;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f13112(run*r,u at){enum{base=13112};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f13114(run*r,u at){enum{base=13114};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f13116(run*r,u at){enum{base=13116};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,3);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(4);((u*)x)[1]=N;v1=x+1;l2:x=M(K(5)+43);if(!x){s[2]=v1;r->x[0]=K(5);CALL(M(K(6)+11),1,4);v1=s[2];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(7)+11),1,6);v1=r->x[0];UNBIND;r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f13124(run*r,u at){enum{base=13124};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,5);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f13131(run*r,u at){enum{base=13131};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];r->x[0]=K(3);r->x[1]=N;CALL(M(K(4)+11),2,3);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(5)+11),2,5);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(4)+11),2,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,7);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f13140(run*r,u at){enum{base=13140};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);v2=M(K(2)+11);r->x[0]=v1;r->x[1]=K(3);r->x[2]=K(4);r->x[3]=v2;CALL(M(K(5)+11),4,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);r->x[0]=v1;JUMP(M(K(6)+11),1);
l2:;r->x[0]=K(7);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,4);stuck();}stuck();}
u f13145(run*r,u at){enum{base=13145};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]-1);c=v1==K(2);if(c){goto l3;}goto l2;
l3:;v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);c=v1==N||SYMBOL(v1);if(c){goto l4;}goto l2;
l4:;v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l5;}goto l2;
l5:;v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,6);v1=r->x[0];s[1]=v1;goto l6;
l2:;s[1]=s[1];goto l6;
l6:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]-1);c=v1==K(5);if(c){goto l9;}goto l8;
l9:;v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1-1);c=v1==N||SYMBOL(v1);if(c){goto l10;}goto l11;
l10:;v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(7)+11),1,9);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l12:;v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(8);CALL(M(K(4)+11),2,11);v1=r->x[0];if(v1!=N){goto l11;}goto l13;
l11:;v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(v1-1);c=(v1&15)==1&&v1!=N;if(c){goto l14;}goto l8;
l14:;v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v1=M(v1-1);c=v1==K(9);if(c){goto l13;}goto l8;
l13:;v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v2=M(s[0]+7);l15:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;s[2]=v1;r->x[0]=32;CALL(M(K(10)+11),1,17);v2=s[3];v1=s[2];goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;r->x[0]=v3;JUMP(M(K(11)+11),1);
l8:;r->x[0]=s[1];CALL(M(K(11)+11),1,18);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,19);stuck();}v2=M(s[0]+7);r->x[0]=v2;CALL(M(K(12)+11),1,20);v2=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=v2;JUMP(M(K(14)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,21);stuck();}stuck();}
u f13167(run*r,u at){enum{base=13167};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;l1:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(2)+11),1,2);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[0]-1);s[1]=v1;goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}s[2]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}s[3]=M(v1-1);r->x[0]=v1;CALL(M(K(6)+11),1,8);v1=r->x[0];r->x[0]=s[3];r->x[1]=K(7);r->x[2]=v1;CALL(M(K(8)+11),3,9);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}v2=x;l4:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(9)+11),1,11);v2=s[4];v1=s[3];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[1]=s[2];goto l2;
l2:;if(s[1]!=N){goto l3;}goto l5;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}v2=M(s[0]+7);r->x[0]=v2;CALL(M(K(10)+11),1,13);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f13182(run*r,u at){enum{base=13182};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v3=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;CALL(M(K(2)+11),3,6);v2=r->x[0];r->x[0]=v2;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,7);stuck();}stuck();}
u f13190(run*r,u at){enum{base=13190};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f13192(run*r,u at){enum{base=13192};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);CALL(M(K(1)+11),1,1);s[3]=r->x[0];r->x[0]=K(2);CALL(M(K(1)+11),1,2);s[4]=r->x[0];r->x[0]=K(3);r->x[1]=s[1];CALL(M(K(4)+11),2,3);s[5]=r->x[0];if(s[5]!=N){goto l1;}goto l2;
l1:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}s[6]=M(v1-1);r->x[0]=s[1];r->x[1]=s[5];CALL(M(K(7)+11),2,6);v1=r->x[0];if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v2=M(s[5]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(8)+11),2,9);v1=r->x[0];{u t0=v1,t1=s[6];s[4]=t0;s[1]=t1;}goto l3;
l2:;{u t0=s[1],t1=s[4];s[4]=t0;s[1]=t1;}goto l3;
l3:;c=(s[4]&15)==1&&s[4]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[4]-1);c=v1==K(9);if(c){goto l6;}goto l5;
l6:;v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[3];CALL(M(K(10)+11),2,11);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(11)+11),1,12);v1=s[6];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,13);stuck();}v1=M(v1+7);{u t0=v2,t1=v1;s[4]=t0;s[6]=t1;}goto l8;
l5:;{u t0=N,t1=s[4];s[4]=t0;s[6]=t1;}goto l8;
l8:;r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(10)+11),2,14);s[5]=r->x[0];r->x[0]=K(12);r->x[1]=s[1];CALL(M(K(10)+11),2,15);v2=r->x[0];r->x[0]=K(13);r->x[1]=v2;CALL(M(K(10)+11),2,16);s[1]=r->x[0];r->x[0]=K(14);r->x[1]=s[3];CALL(M(K(10)+11),2,17);v2=r->x[0];r->x[0]=s[6];r->x[1]=v2;r->x[2]=s[0];CALL(M(K(15)+11),3,18);v2=r->x[0];r->x[0]=s[4];r->x[1]=v2;CALL(M(K(8)+11),2,19);v2=r->x[0];r->x[0]=K(16);r->x[1]=v2;CALL(M(K(10)+11),2,20);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(17)+11),1,21);s[6]=r->x[0];r->x[0]=s[2];r->x[1]=s[6];CALL(M(K(7)+11),2,22);s[2]=r->x[0];r->x[0]=K(18);r->x[1]=s[0];CALL(M(K(10)+11),2,23);v2=r->x[0];r->x[0]=v2;r->x[1]=s[6];CALL(M(K(8)+11),2,24);v2=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;r->x[0]=32;CALL(M(K(11)+11),1,25);v2=s[6];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(8)+11),2,26);v2=r->x[0];r->x[0]=s[4];r->x[1]=v2;CALL(M(K(8)+11),2,27);v2=r->x[0];r->x[0]=K(19);r->x[1]=s[5];r->x[2]=s[1];r->x[3]=v2;JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,28);stuck();}stuck();}
u f13221(run*r,u at){enum{base=13221};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);CALL(M(K(1)+11),1,1);s[3]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[4]=x+1;r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(3)+11),2,3);v1=r->x[0];v2=M(s[4]-1);l2:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;s[1]=v1;r->x[0]=32;CALL(M(K(2)+11),1,4);v2=s[5];v1=s[1];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[4]-1);{u t0=s[0],t1=K(4);s[5]=t0;s[0]=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,5);}if(s[5]!=N){goto l4;}goto l5;
l5:;r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,6);v2=r->x[0];if(v2!=N){goto l6;}goto l7;
l6:;r->x[0]=K(8);CALL(M(K(1)+11),1,7);s[1]=r->x[0];r->x[0]=K(9);r->x[1]=s[2];CALL(M(K(3)+11),2,8);v2=r->x[0];r->x[0]=K(10);r->x[1]=K(11);r->x[2]=v2;r->x[3]=s[3];CALL(M(K(12)+11),4,9);v2=r->x[0];r->x[0]=K(13);r->x[1]=s[3];r->x[2]=v2;CALL(M(K(14)+11),3,10);v2=r->x[0];r->x[0]=s[1];r->x[1]=v2;CALL(M(K(3)+11),2,11);v2=r->x[0];v1=M(s[4]-1);l8:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;s[1]=v2;r->x[0]=32;CALL(M(K(2)+11),1,12);v1=s[6];v2=s[1];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[4]-1);goto l7;
l4:;c=(s[5]&15)==1&&s[5]!=N;if(c){goto l9;}goto l10;
l10:;r->x[0]=s[5];r->x[1]=s[3];CALL(M(K(3)+11),2,13);v1=r->x[0];v2=M(s[4]-1);l11:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[6]=v1;r->x[0]=32;CALL(M(K(2)+11),1,14);v2=s[1];v1=s[6];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[4]-1);goto l7;
l9:;s[1]=M(s[5]-1);s[5]=M(s[5]+7);l12:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(2)+11),1,15);goto l12;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(15);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;c=s[1]==K(16);if(c){goto l13;}goto l14;
l13:;{u t0=K(17),t1=s[5];v1=t0;v2=t1;}goto l15;
l14:;r->x[0]=s[1];r->x[1]=K(18);CALL(M(K(7)+11),2,16);v2=r->x[0];if(v2!=N){goto l16;}goto l17;
l16:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(12);CALL(M(K(19)+11),2,17);stuck();}v2=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(12);CALL(M(K(19)+11),2,18);stuck();}s[7]=M(s[5]+7);r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(19)+11),2,19);stuck();}}r->x[0]=v2;r->x[1]=s[3];CALL(r->f,2,20);{u t0=K(21),t1=s[7];v1=t0;v2=t1;}goto l18;
l17:;c=s[1]==K(22);if(c){goto l19;}goto l20;
l19:;v1=K(23);goto l21;
l20:;c=s[1]==K(24);if(c){goto l22;}goto l23;
l22:;v1=s[0];goto l24;
l23:;c=s[1]==K(25);if(c){goto l25;}goto l26;
l25:;v1=K(26);goto l27;
l26:;c=s[0]==K(4);if(c){goto l28;}goto l29;
l28:;r->x[0]=K(27);r->x[1]=s[3];CALL(M(K(3)+11),2,21);s[7]=r->x[0];r->x[0]=K(28);r->x[1]=s[3];CALL(M(K(3)+11),2,22);s[8]=r->x[0];r->x[0]=K(9);r->x[1]=s[2];CALL(M(K(3)+11),2,23);v2=r->x[0];r->x[0]=K(10);r->x[1]=K(29);r->x[2]=v2;CALL(M(K(14)+11),3,24);v2=r->x[0];r->x[0]=K(30);r->x[1]=s[7];r->x[2]=s[8];r->x[3]=v2;CALL(M(K(12)+11),4,25);v2=r->x[0];r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(19)+11),2,26);stuck();}}r->x[0]=s[1];r->x[1]=v2;CALL(r->f,2,27);r->x[0]=K(31);r->x[1]=s[3];CALL(M(K(3)+11),2,28);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;CALL(M(K(3)+11),2,29);v2=r->x[0];v1=M(s[4]-1);l30:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;s[7]=v2;r->x[0]=32;CALL(M(K(2)+11),1,30);v1=s[8];v2=s[7];goto l30;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[4]-1);goto l31;
l29:;c=s[0]==K(17);if(c){goto l32;}goto l33;
l32:;r->x[0]=K(32);CALL(M(K(1)+11),1,31);s[8]=r->x[0];c=(s[1]&15)==1&&s[1]!=N;if(c){goto l34;}goto l35;
l34:;s[7]=s[1];goto l36;
l35:;l37:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,32);goto l37;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=N;v1=x+1;s[7]=v1;goto l36;
l36:;r->x[0]=K(27);r->x[1]=s[3];CALL(M(K(3)+11),2,33);v1=r->x[0];r->x[0]=s[8];r->x[1]=v1;CALL(M(K(3)+11),2,34);v1=r->x[0];v2=M(s[4]-1);l38:x=r->room+16;if(x>BLOCK(2)){s[10]=v2;s[9]=v1;r->x[0]=32;CALL(M(K(2)+11),1,35);v2=s[10];v1=s[9];goto l38;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[4]-1);s[10]=M(s[7]-1);r->x[0]=K(28);r->x[1]=s[3];CALL(M(K(3)+11),2,36);v2=r->x[0];v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(12);CALL(M(K(19)+11),2,37);stuck();}v1=M(v1-1);r->x[0]=K(30);r->x[1]=s[8];r->x[2]=v2;r->x[3]=v1;CALL(M(K(12)+11),4,38);v2=r->x[0];r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(19)+11),2,39);stuck();}}r->x[0]=s[10];r->x[1]=v2;CALL(r->f,2,40);v2=M(s[7]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(12);CALL(M(K(19)+11),2,41);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(12);CALL(M(K(19)+11),2,42);stuck();}v2=M(v2-1);if(v2!=N){goto l39;}goto l40;
l39:;v2=M(s[7]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(12);CALL(M(K(19)+11),2,43);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(12);CALL(M(K(19)+11),2,44);stuck();}v2=M(v2-1);r->x[0]=v2;r->x[1]=s[8];CALL(M(K(3)+11),2,45);v2=r->x[0];v1=M(s[4]-1);l41:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;s[8]=v2;r->x[0]=32;CALL(M(K(2)+11),1,46);v1=s[7];v2=s[8];goto l41;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[4]-1);goto l40;
l40:;r->x[0]=K(31);r->x[1]=s[3];CALL(M(K(3)+11),2,47);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(3)+11),2,48);v1=r->x[0];v2=M(s[4]-1);l42:x=r->room+16;if(x>BLOCK(2)){s[8]=v2;s[7]=v1;r->x[0]=32;CALL(M(K(2)+11),1,49);v2=s[8];v1=s[7];goto l42;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[4]-1);goto l31;
l33:;c=s[0]==K(23);if(c){goto l43;}goto l44;
l43:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l45;}goto l46;
l45:;s[8]=s[1];goto l47;
l46:;l48:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,50);goto l48;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=N;v2=x+1;s[8]=v2;goto l47;
l47:;r->x[0]=K(33);CALL(M(K(1)+11),1,51);s[7]=r->x[0];v2=M(s[8]-1);c=(v2&15)==1&&v2!=N;if(c){goto l49;}goto l50;
l49:;v2=M(s[8]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(12);CALL(M(K(19)+11),2,52);stuck();}v2=M(v2-1);s[10]=v2;goto l51;
l50:;v2=M(s[8]-1);r->x[0]=v2;CALL(M(K(34)+11),1,53);v2=r->x[0];r->x[0]=v2;r->x[1]=K(35);CALL(M(K(36)+11),2,54);v2=r->x[0];s[10]=v2;goto l51;
l51:;r->x[0]=K(37);r->x[1]=K(38);CALL(M(K(3)+11),2,55);v2=r->x[0];r->x[0]=K(38);r->x[1]=s[3];r->x[2]=v2;CALL(M(K(14)+11),3,56);v2=r->x[0];l52:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;r->x[0]=32;CALL(M(K(2)+11),1,57);v2=s[9];goto l52;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;s[11]=x+1;r->x[0]=K(39);r->x[1]=K(38);CALL(M(K(3)+11),2,58);v2=r->x[0];r->x[0]=v2;r->x[1]=N;CALL(M(K(3)+11),2,59);s[9]=r->x[0];r->x[0]=K(28);r->x[1]=K(38);CALL(M(K(3)+11),2,60);s[12]=r->x[0];r->x[0]=K(9);r->x[1]=s[10];CALL(M(K(3)+11),2,61);v2=r->x[0];r->x[0]=K(40);r->x[1]=s[12];r->x[2]=v2;CALL(M(K(14)+11),3,62);s[12]=r->x[0];r->x[0]=K(41);r->x[1]=K(38);CALL(M(K(3)+11),2,63);v2=r->x[0];r->x[0]=K(13);r->x[1]=s[12];r->x[2]=v2;CALL(M(K(14)+11),3,64);v2=r->x[0];r->x[0]=K(42);r->x[1]=s[11];r->x[2]=s[9];r->x[3]=v2;CALL(M(K(12)+11),4,65);v2=r->x[0];r->x[0]=s[7];r->x[1]=v2;CALL(M(K(3)+11),2,66);v2=r->x[0];v1=M(s[4]-1);l53:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;s[9]=v2;r->x[0]=32;CALL(M(K(2)+11),1,67);v1=s[11];v2=s[9];goto l53;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[4]-1);v1=M(s[8]-1);c=(v1&15)==1&&v1!=N;if(c){goto l54;}goto l55;
l54:;v1=M(s[8]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(12);CALL(M(K(19)+11),2,68);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(12);CALL(M(K(19)+11),2,69);stuck();}v1=M(v1-1);s[11]=v1;goto l56;
l55:;v1=M(s[8]-1);s[11]=v1;goto l56;
l56:;r->x[0]=K(43);r->x[1]=s[7];CALL(M(K(3)+11),2,70);v1=r->x[0];v2=M(s[8]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(12);CALL(M(K(19)+11),2,71);stuck();}v2=M(v2-1);r->x[0]=K(30);r->x[1]=s[7];r->x[2]=v1;r->x[3]=v2;CALL(M(K(12)+11),4,72);v1=r->x[0];r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(20);CALL(M(K(19)+11),2,73);stuck();}}r->x[0]=s[11];r->x[1]=v1;CALL(r->f,2,74);v1=M(s[8]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(12);CALL(M(K(19)+11),2,75);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(12);CALL(M(K(19)+11),2,76);stuck();}v1=M(v1-1);if(v1!=N){goto l57;}goto l31;
l57:;v1=M(s[8]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(12);CALL(M(K(19)+11),2,77);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(12);CALL(M(K(19)+11),2,78);stuck();}s[8]=M(v1-1);r->x[0]=K(30);r->x[1]=s[7];r->x[2]=T;r->x[3]=N;CALL(M(K(12)+11),4,79);v1=r->x[0];r->x[0]=s[8];r->x[1]=v1;CALL(M(K(3)+11),2,80);v1=r->x[0];v2=M(s[4]-1);l58:x=r->room+16;if(x>BLOCK(2)){s[7]=v2;s[8]=v1;r->x[0]=32;CALL(M(K(2)+11),1,81);v2=s[7];v1=s[8];goto l58;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[4]-1);goto l31;
l44:;c=s[0]==K(26);if(c){goto l59;}goto l31;
l59:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l60;}goto l61;
l60:;v2=s[1];goto l62;
l61:;r->x[0]=s[1];r->x[1]=N;CALL(M(K(3)+11),2,82);v2=r->x[0];v2=v2;goto l62;
l62:;v1=M(s[4]-1);l63:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;s[1]=v2;r->x[0]=32;CALL(M(K(2)+11),1,83);v1=s[7];v2=s[1];goto l63;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[4]-1);goto l31;
l31:;v1=s[0];goto l27;
l27:;v1=v1;goto l24;
l24:;v1=v1;goto l21;
l21:;{u t0=v1,t1=s[5];v1=t0;v2=t1;}goto l18;
l18:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l15;
l15:;{u t0=v2,t1=v1;s[5]=t0;s[0]=t1;}goto l3;
l7:;v1=M(s[4]-1);r->x[0]=v1;JUMP(M(K(44)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(45)+11),2,84);stuck();}stuck();}
u f13306(run*r,u at){enum{base=13306};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];c=(s[1]&15)==1&&s[1]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,1);v1=r->x[0];v1=v1;goto l3;
l4:;if(r->sp<BLOCK(1)){s[3]=v1;CALL(M(K(1)+11),0,2);v1=s[3];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);v4=M(s[0]+41);v4=M(v4-1);l5:x=r->room+16;if(x>BLOCK(2)){s[6]=v4;s[4]=v2;s[5]=v3;r->x[0]=32;CALL(M(K(4)+11),1,5);v4=s[6];v2=s[4];v3=s[5];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v4;v5=x+1;v4=M(s[0]+41);STORE(v5,v4-1);v1=v3;goto l3;
l3:;if(v1!=N){goto l4;}goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(5)+11),2,6);v5=r->x[0];v1=M(s[0]+41);v1=M(v1-1);l7:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;s[1]=v5;r->x[0]=32;CALL(M(K(4)+11),1,7);v1=s[2];v5=s[1];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=v1;v3=x+1;v1=M(s[0]+41);STORE(v3,v1-1);r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f13315(run*r,u at){enum{base=13315};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}s[1]=M(v1+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if(s[1]!=N){goto l5;}goto l6;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[2]=M(s[0]-1);l7:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,5);goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,6);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(6)+11),3);
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->n=1;RETURN;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);c=v1==T;if(c){goto l8;}goto l9;
l8:;l10:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,9);goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(7);((u*)x)[1]=N;v1=x+1;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(4)+11),2);
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}s[2]=M(s[0]-1);l11:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,12);goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(7);((u*)x)[1]=N;v1=x+1;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,14);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(6)+11),3,15);s[2]=r->x[0];if(s[1]!=N){goto l12;}goto l13;
l12:;l14:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,16);goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,17);v1=r->x[0];l15:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(2)+11),1,18);v1=s[1];goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;v2=v2;goto l16;
l13:;v2=N;goto l16;
l16:;r->x[0]=s[2];r->x[1]=v2;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,19);stuck();}stuck();}
u f13335(run*r,u at){enum{base=13335};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(v1-1);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v2=x+1;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,4);v2=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v2;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f13341(run*r,u at){enum{base=13341};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(v1-1);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v2=x+1;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,4);v2=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=N;r->x[3]=v2;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f13347(run*r,u at){enum{base=13347};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=T;r->n=1;RETURN;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if(v2!=N){goto l3;}goto l4;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v1-1);r->x[0]=v2;r->n=1;RETURN;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[1]=M(v1-1);l5:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,4);v1=s[0];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v2=x+1;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,6);v2=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v2;r->x[3]=N;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f13355(run*r,u at){enum{base=13355};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;JUMP(M(K(3)+11),1);
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(3)+11),1,4);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(4)+11),1,6);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f13363(run*r,u at){enum{base=13363};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l1;}goto l2;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;JUMP(M(K(2)+11),1);
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,4);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(3)+11),1,6);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f13371(run*r,u at){enum{base=13371};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if(v2!=N){goto l2;}goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=v1;r->x[2]=N;r->x[3]=T;JUMP(M(K(0)+11),4);
l2:;r->x[0]=K(3);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f13375(run*r,u at){enum{base=13375};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if(v2!=N){goto l2;}goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=v1;r->x[2]=N;r->x[3]=T;JUMP(M(K(0)+11),4);
l2:;r->x[0]=K(3);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f13379(run*r,u at){enum{base=13379};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[1]&15)==1&&s[1]!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[2];x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;{u a=v1,b=(u)6ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;v1=N;goto l7;
l6:;v1=T;goto l7;
l7:;v1=v1;goto l8;
l3:;v1=N;goto l8;
l8:;if(v1!=N){goto l9;}goto l2;
l9:;v1=K(2);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,4);s[2]=r->x[0];v1=K(4);r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(3)+11),3,5);s[1]=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,6);goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=N;s[3]=x+1;l11:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(5)+11),1,7);goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}v2=M(s[2]+7);r->x[0]=v1;r->x[1]=s[2];r->x[2]=v2;CALL(M(K(3)+11),3,9);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(10)+11),2,10);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(12)+11),3);
l2:;r->x[0]=K(13);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,11);stuck();}stuck();}
u f13391(run*r,u at){enum{base=13391};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f13393(run*r,u at){enum{base=13393};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f13396(run*r,u at){enum{base=13396};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f13398(run*r,u at){enum{base=13398};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}s[2]=M(v1-1);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+7);c=(v1&15)==1&&v1!=N;if(c){goto l3;}goto l2;
l3:;v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if(v1!=N){goto l2;}goto l4;
l4:;r->x[0]=s[2];CALL(M(K(2)+11),1,4);v1=r->x[0];if(v1!=N){goto l5;}goto l2;
l5:;{u a=(u)2ull,b=s[2];if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;{u a=s[2],b=(u)2147483648ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}c=x!=N;v1=(c?T:N);v1=v1;goto l8;
l7:;v1=N;goto l8;
l8:;if(v1!=N){goto l9;}goto l2;
l9:;CALL(M(K(4)+11),0,7);s[3]=r->x[0];CALL(M(K(4)+11),0,8);s[4]=r->x[0];CALL(M(K(4)+11),0,9);s[5]=r->x[0];{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,10);x=r->x[0];}}v1=x;{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,11);x=r->x[0];}}v1=x;{u a=(u)0ull,b=v1;if(!(!(b&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;r->x[0]=s[2];CALL(M(K(8)+11),1,13);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,14);x=r->x[0];}}v1=x;s[6]=v1;goto l12;
l11:;s[6]=N;goto l12;
l12:;v1=M(s[1]-1);r->x[0]=s[3];r->x[1]=v1;CALL(M(K(9)+11),2,15);v1=r->x[0];l13:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(10)+11),1,16);v1=s[1];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[7]=x+1;r->x[0]=K(11);r->x[1]=s[3];CALL(M(K(9)+11),2,17);s[1]=r->x[0];c=s[0]==K(12);if(c){goto l14;}goto l15;
l14:;r->x[0]=K(13);r->x[1]=s[3];r->x[2]=s[2];CALL(M(K(14)+11),3,18);v1=r->x[0];s[6]=v1;goto l16;
l15:;c=s[0]==K(15);if(c){goto l17;}goto l18;
l17:;r->x[0]=K(16);r->x[1]=s[3];r->x[2]=s[2];CALL(M(K(14)+11),3,19);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(9)+11),2,20);v1=r->x[0];l19:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(10)+11),1,21);v1=s[8];goto l19;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[9]=x+1;r->x[0]=K(17);r->x[1]=s[4];r->x[2]=s[2];CALL(M(K(14)+11),3,22);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(14)+11),3,23);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(14)+11),3,24);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[9];r->x[2]=v1;CALL(M(K(14)+11),3,25);v1=r->x[0];v1=v1;goto l20;
l18:;c=s[0]==K(21);if(c){goto l21;}goto l22;
l21:;if(s[6]!=N){goto l23;}goto l24;
l23:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,26);x=r->x[0];}}v1=x;r->x[0]=K(22);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(14)+11),3,27);v1=r->x[0];v1=v1;goto l25;
l24:;r->x[0]=K(13);r->x[1]=s[3];r->x[2]=s[2];CALL(M(K(14)+11),3,28);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(9)+11),2,29);v1=r->x[0];l26:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(10)+11),1,30);v1=s[9];goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[8]=x+1;r->x[0]=K(23);r->x[1]=s[5];r->x[2]=(u)0ull;CALL(M(K(14)+11),3,31);s[9]=r->x[0];r->x[0]=K(24);r->x[1]=s[5];r->x[2]=s[2];CALL(M(K(14)+11),3,32);v1=r->x[0];r->x[0]=K(25);r->x[1]=s[9];r->x[2]=v1;r->x[3]=s[5];CALL(M(K(0)+11),4,33);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(14)+11),3,34);v1=r->x[0];v1=v1;goto l25;
l25:;v1=v1;goto l27;
l22:;if(s[6]!=N){goto l28;}goto l29;
l28:;r->x[0]=K(26);r->x[1]=s[3];r->x[2]=s[6];CALL(M(K(14)+11),3,35);s[6]=r->x[0];{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,36);x=r->x[0];}}v1=x;r->x[0]=K(22);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(14)+11),3,37);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(14)+11),3,38);v1=r->x[0];v1=v1;goto l30;
l29:;r->x[0]=K(16);r->x[1]=s[3];r->x[2]=s[2];CALL(M(K(14)+11),3,39);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(9)+11),2,40);s[6]=r->x[0];r->x[0]=K(17);r->x[1]=s[4];r->x[2]=s[2];CALL(M(K(14)+11),3,41);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(14)+11),3,42);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(9)+11),2,43);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(9)+11),2,44);s[6]=r->x[0];r->x[0]=K(23);r->x[1]=s[5];r->x[2]=(u)0ull;CALL(M(K(14)+11),3,45);s[8]=r->x[0];r->x[0]=K(18);r->x[1]=s[4];r->x[2]=(u)2ull;CALL(M(K(14)+11),3,46);s[9]=r->x[0];r->x[0]=K(24);r->x[1]=s[5];r->x[2]=s[2];CALL(M(K(14)+11),3,47);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[9];r->x[2]=v1;CALL(M(K(14)+11),3,48);s[9]=r->x[0];r->x[0]=K(19);r->x[1]=s[4];r->x[2]=s[5];CALL(M(K(14)+11),3,49);v1=r->x[0];r->x[0]=K(25);r->x[1]=s[8];r->x[2]=s[9];r->x[3]=v1;CALL(M(K(0)+11),4,50);v1=r->x[0];r->x[0]=K(27);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(14)+11),3,51);v1=r->x[0];v1=v1;goto l30;
l30:;v1=v1;goto l27;
l27:;v1=v1;goto l20;
l20:;s[6]=v1;goto l16;
l16:;r->x[0]=K(28);r->x[1]=s[0];r->x[2]=s[3];r->x[3]=s[2];CALL(M(K(0)+11),4,52);v1=r->x[0];r->x[0]=K(25);r->x[1]=s[1];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(0)+11),4,53);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[7];r->x[2]=v1;JUMP(M(K(14)+11),3);
l2:;r->x[0]=K(29);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,54);stuck();}stuck();}
u f13453(run*r,u at){enum{base=13453};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13455(run*r,u at){enum{base=13455};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13457(run*r,u at){enum{base=13457};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13459(run*r,u at){enum{base=13459};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13461(run*r,u at){enum{base=13461};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13463(run*r,u at){enum{base=13463};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13465(run*r,u at){enum{base=13465};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13467(run*r,u at){enum{base=13467};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13469(run*r,u at){enum{base=13469};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13471(run*r,u at){enum{base=13471};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=N;CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f13474(run*r,u at){enum{base=13474};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(3)+11),2,3);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(4)+11),1,4);v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(5);r->x[1]=v2;CALL(M(K(3)+11),2,5);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v2=M(s[0]+7);l2:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;s[2]=v1;r->x[0]=32;CALL(M(K(4)+11),1,7);v2=s[0];v1=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=N;v3=x+1;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f13483(run*r,u at){enum{base=13483};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(v1-1);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v2=x+1;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,4);v2=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v2;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
