// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f8754(run*r,u at){enum{base=8754};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8757(run*r,u at){enum{base=8757};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8760(run*r,u at){enum{base=8760};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8763(run*r,u at){enum{base=8763};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8765(run*r,u at){enum{base=8765};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8767(run*r,u at){enum{base=8767};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)8ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8770(run*r,u at){enum{base=8770};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8773(run*r,u at){enum{base=8773};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)58ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l3;
l3:;{u t0=v1,t1=(u)0ull;s[2]=t0;s[3]=t1;}goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[4]=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v1=M(v1-1);c=v1==s[1];if(c){goto l6;}goto l7;
l6:;r->x[0]=s[0];r->x[1]=s[3];JUMP(M(K(6)+11),2);
l7:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);x=r->x[0];}}v1=x;{u t0=s[4],t1=v1;s[2]=t0;s[3]=t1;}goto l4;
l4:;if(s[2]!=N){goto l5;}goto l8;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f8782(run*r,u at){enum{base=8782};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8784(run*r,u at){enum{base=8784};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8786(run*r,u at){enum{base=8786};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8788(run*r,u at){enum{base=8788};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8790(run*r,u at){enum{base=8790};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8792(run*r,u at){enum{base=8792};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8794(run*r,u at){enum{base=8794};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8796(run*r,u at){enum{base=8796};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8798(run*r,u at){enum{base=8798};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8800(run*r,u at){enum{base=8800};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)58ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l3;
l3:;{u t0=v1,t1=(u)0ull;s[3]=t0;s[4]=t1;}goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[5]=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v1=M(v1-1);c=v1==s[2];if(c){goto l6;}goto l7;
l6:;r->x[0]=s[1];r->x[1]=s[4];r->x[2]=s[0];CALL(M(K(6)+11),3,7);goto l8;
l7:;{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}v1=x;{u t0=s[5],t1=v1;s[3]=t0;s[4]=t1;}goto l4;
l4:;if(s[3]!=N){goto l5;}goto l8;
l8:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f8810(run*r,u at){enum{base=8810};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,2);v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l3:x=r->room+64;if(x>BLOCK(2)){s[2]=v2;s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,3);v2=s[2];v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=s[1];o[6]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;STORE(v3,v2-1);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}}r->x[0]=v1;CALL(r->f,1,5);v1=M(s[1]-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f8817(run*r,u at){enum{base=8817};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(0)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];s[2]=v1;goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[3]=M(s[2]+7);v2=M(s[0]+41);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(5)+11),2,7);stuck();}}r->x[0]=v1;CALL(r->f,1,8);s[2]=s[3];goto l3;
l3:;if(s[2]!=N){goto l4;}goto l5;
l5:;v1=M(s[0]+33);v1=M(v1-1);l6:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(7)+11),1,9);v1=s[2];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;v1=M(s[0]+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f8828(run*r,u at){enum{base=8828};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;c=(v1&15)==3&&M(v1+5)==K(2);if(c){goto l3;}goto l4;
l3:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l5;
l4:;r->x[0]=v1;CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;v1=N;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;c=(v1&15)==3&&M(v1+5)==K(2);if(c){goto l9;}goto l10;
l9:;v2=M(v1+((i)(u)26ull>>1));s[1]=v2;goto l11;
l10:;r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];s[1]=v1;goto l11;
l11:;r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(1)+11),2,4);v1=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(6)+11),1,5);v1=s[0];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f8835(run*r,u at){enum{base=8835};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l2:;v1=N;goto l3;
l3:;s[2]=v1;goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}c=(s[2]&15)==3&&M(s[2]+5)==K(2);s[3]=(c?T:N);if(s[2]!=N){goto l5;}goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
l5:;if(s[3]!=N){goto l7;}goto l8;
l7:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[2];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l9;
l9:;r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,4);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=s[0];CALL(M(K(0)+11),1,5);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(2);if(c){goto l12;}goto l13;
l12:;v2=M(v1+((i)(u)26ull>>1));v1=v2;goto l14;
l13:;r->x[0]=v1;CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=v1;CALL(M(K(6)+11),1,7);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(7)+11),2,8);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=T;r->n=1;RETURN;
l16:;r->x[0]=N;r->n=1;RETURN;
l11:;if(s[3]!=N){goto l17;}goto l18;
l17:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[2];CALL(M(K(8)+11),1,9);v1=r->x[0];v1=v1;goto l19;
l19:;s[2]=v1;goto l4;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f8846(run*r,u at){enum{base=8846};u v1,v2;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];r->x[0]=s[9];r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[11]=v1;goto l3;
l2:;r->x[0]=K(3);r->x[1]=s[9];CALL(M(K(4)+11),2,3);v1=r->x[0];s[11]=v1;goto l3;
l3:;c=(s[11]&15)==3&&M(s[11]+5)==K(5);s[12]=(c?T:N);if(s[12]!=N){goto l4;}goto l5;
l4:;v1=M(s[11]+((i)(u)58ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[11];CALL(M(K(6)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(7)+11),1,5);v1=r->x[0];r->x[0]=s[11];r->x[1]=v1;CALL(M(K(8)+11),2,6);s[13]=r->x[0];r->x[0]=s[9];CALL(M(K(9)+11),1,7);v1=r->x[0];{u t0=v1,t1=s[10];s[10]=t0;s[9]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,8);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(11);CALL(M(K(12)+11),2,9);stuck();}v1=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(11);CALL(M(K(12)+11),2,10);stuck();}s[14]=M(s[10]+7);r->x[0]=v1;r->x[1]=K(13);CALL(M(K(2)+11),2,11);v1=r->x[0];{u t0=v1,t1=s[9];s[15]=t0;s[16]=t1;}goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,12);}if((s[15]&15)!=1){r->x[0]=s[15];r->x[1]=K(11);CALL(M(K(12)+11),2,13);stuck();}s[17]=M(s[15]-1);if((s[15]&15)!=1){r->x[0]=s[15];r->x[1]=K(11);CALL(M(K(12)+11),2,14);stuck();}s[18]=M(s[15]+7);if((s[17]&15)!=1){r->x[0]=s[17];r->x[1]=K(11);CALL(M(K(12)+11),2,15);stuck();}v1=M(s[17]-1);r->x[0]=v1;r->x[1]=s[16];CALL(M(K(14)+11),2,16);v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l11;}goto l12;
l11:;v1=s[16];goto l13;
l12:;if((s[17]&15)!=1){r->x[0]=s[17];r->x[1]=K(11);CALL(M(K(12)+11),2,17);stuck();}s[19]=M(s[17]-1);if((s[17]&15)!=1){r->x[0]=s[17];r->x[1]=K(11);CALL(M(K(12)+11),2,18);stuck();}v1=M(s[17]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(12)+11),2,19);stuck();}}CALL(r->f,0,20);v1=r->x[0];r->x[0]=s[19];r->x[1]=v1;CALL(M(K(16)+11),2,21);v1=r->x[0];r->x[0]=s[16];r->x[1]=v1;CALL(M(K(17)+11),2,22);v1=r->x[0];v1=v1;goto l13;
l13:;{u t0=s[18],t1=v1;s[15]=t0;s[16]=t1;}goto l9;
l9:;if(s[15]!=N){goto l10;}goto l14;
l14:;{u t0=s[14],t1=s[16];s[10]=t0;s[9]=t1;}goto l7;
l7:;if(s[10]!=N){goto l8;}goto l15;
l15:;if(s[12]!=N){goto l16;}goto l17;
l16:;v1=M(s[11]+((i)(u)58ull>>1));v1=v1;goto l18;
l17:;r->x[0]=s[11];CALL(M(K(6)+11),1,23);v1=r->x[0];v1=v1;goto l18;
l18:;{u t0=v1,t1=(u)0ull;s[11]=t0;s[15]=t1;}goto l19;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,24);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(11);CALL(M(K(12)+11),2,25);stuck();}s[14]=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(11);CALL(M(K(12)+11),2,26);stuck();}s[12]=M(s[11]+7);if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(11);CALL(M(K(12)+11),2,27);stuck();}v1=M(s[14]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,28);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[9];CALL(M(K(14)+11),2,29);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l21;}goto l22;
l21:;v1=v1;goto l23;
l22:;if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(11);CALL(M(K(12)+11),2,30);stuck();}v1=M(s[14]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,31);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,32);stuck();}v1=M(v1-1);if(v1!=N){goto l24;}goto l25;
l24:;if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(11);CALL(M(K(12)+11),2,33);stuck();}v1=M(s[14]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,34);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,35);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(18)+11),1,36);v1=r->x[0];v1=v1;goto l26;
l25:;v1=N;goto l26;
l26:;v1=v1;goto l23;
l23:;r->x[0]=s[13];r->x[1]=s[15];r->x[2]=v1;CALL(M(K(19)+11),3,37);{u a=s[15],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,38);x=r->x[0];}}v1=x;{u t0=s[12],t1=v1;s[11]=t0;s[15]=t1;}goto l19;
l19:;if(s[11]!=N){goto l20;}goto l27;
l27:;r->x[0]=s[13];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,39);stuck();}stuck();}
u f8886(run*r,u at){enum{base=8886};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)26ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];s[0]=v1;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[1]=M(s[0]+7);r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,6);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=v1;r->n=1;RETURN;
l7:;s[0]=s[1];goto l4;
l4:;if(s[0]!=N){goto l5;}goto l8;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f8894(run*r,u at){enum{base=8894};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}r->x[0]=s[0];r->x[1]=s[1];JUMP(r->f,2);
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,4);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(4);if(c){goto l3;}goto l4;
l3:;v2=M(v1+((i)(u)26ull>>1));v1=v2;goto l5;
l4:;r->x[0]=v1;CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l5;
l5:;r->x[0]=s[1];r->x[1]=K(6);r->x[2]=v1;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f8901(run*r,u at){enum{base=8901};u v1;BEGIN(32)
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
u f8910(run*r,u at){enum{base=8910};u v1;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;r->x[2]=K(1);CALL(M(K(2)+11),3,2);s[9]=r->x[0];{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;v1=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){s[10]=v1;CALL(M(K(5)+11),0,4);v1=s[10];}if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}s[11]=M(v1-1);c=(s[11]&15)==3&&M(s[11]+5)==K(8);s[12]=(c?T:N);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}s[10]=M(v1+7);l4:x=M(K(3)+43);if(!x){r->x[0]=K(3);CALL(M(K(9)+11),1,7);goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[10];}if(s[12]!=N){goto l5;}goto l6;
l5:;v1=T;goto l7;
l6:;v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;r->x[0]=s[11];CALL(M(K(10)+11),1,8);v1=r->x[0];v1=v1;goto l10;
l9:;v1=N;goto l10;
l10:;v1=v1;goto l7;
l7:;if(v1!=N){goto l11;}goto l12;
l11:;if(s[12]!=N){goto l13;}goto l14;
l13:;v1=M(s[11]+((i)(u)26ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[11];CALL(M(K(11)+11),1,9);v1=r->x[0];v1=v1;goto l15;
l15:;{u t0=v1,t1=(u)0ull;s[13]=t0;s[14]=t1;}goto l16;
l17:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,10);}if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(6);CALL(M(K(7)+11),2,11);stuck();}v1=M(s[13]-1);if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(6);CALL(M(K(7)+11),2,12);stuck();}s[15]=M(s[13]+7);r->x[0]=s[9];r->x[1]=v1;CALL(M(K(12)+11),2,13);v1=r->x[0];if(v1!=N){goto l18;}goto l19;
l18:;if(s[12]!=N){goto l20;}goto l21;
l20:;STORE(s[9],s[11]+((i)(u)42ull>>1));goto l22;
l21:;r->x[0]=s[9];r->x[1]=s[11];CALL(M(K(13)+11),2,14);goto l22;
l22:;r->x[0]=s[11];r->x[1]=s[14];CALL(M(K(14)+11),2,15);r->x[0]=N;r->n=1;RETURN;
l19:;{u a=s[14],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,16);x=r->x[0];}}v1=x;{u t0=s[15],t1=v1;s[13]=t0;s[14]=t1;}goto l16;
l16:;if(s[13]!=N){goto l17;}goto l23;
l12:;s[13]=s[11];goto l24;
l25:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,17);}if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(6);CALL(M(K(7)+11),2,18);stuck();}s[12]=M(s[13]-1);if((s[13]&15)!=1){r->x[0]=s[13];r->x[1]=K(6);CALL(M(K(7)+11),2,19);stuck();}s[11]=M(s[13]+7);if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(6);CALL(M(K(7)+11),2,20);stuck();}v1=M(s[12]-1);r->x[0]=s[9];r->x[1]=v1;CALL(M(K(12)+11),2,21);v1=r->x[0];if(v1!=N){goto l26;}goto l27;
l26:;if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(6);CALL(M(K(7)+11),2,22);stuck();}v1=M(s[12]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(7)+11),2,23);stuck();}}r->x[0]=s[9];CALL(r->f,1,24);goto l27;
l27:;s[13]=s[11];goto l24;
l24:;if(s[13]!=N){goto l25;}goto l23;
l23:;UNBIND;v1=s[10];goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,25);stuck();}stuck();}
u f8936(run*r,u at){enum{base=8936};u v1,v2;BEGIN(16)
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
u f8946(run*r,u at){enum{base=8946};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);CALL(M(K(1)+11),1,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[0]=s[1];goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[1]=M(s[0]+7);r->x[0]=v1;CALL(M(K(1)+11),1,6);s[0]=s[1];goto l1;
l1:;if(s[0]!=N){goto l2;}goto l3;
l3:;v1=K(5);v2=r->fp;r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,7);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(8);y=((i(*)(i))((u*)BLOCK(5))[2])((i)(u)144ull>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f8956(run*r,u at){enum{base=8956};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8958(run*r,u at){enum{base=8958};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[9];r->x[1]=s[10];CALL(M(K(3)+11),2,3);goto l1;
l1:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=K(4);CALL(M(K(5)+11),3,4);s[10]=r->x[0];r->x[0]=s[10];CALL(M(K(6)+11),1,5);r->x[0]=s[10];CALL(M(K(7)+11),1,6);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f8966(run*r,u at){enum{base=8966};u v1,v2,v3;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[14]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,2);v1=r->x[0];r->x[0]=s[14];r->x[1]=v1;r->x[2]=K(1);CALL(M(K(2)+11),3,3);s[14]=r->x[0];r->x[0]=N;CALL(M(K(3)+11),1,4);s[15]=r->x[0];s[9]=BLOCK(3);s[10]=s[15];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l1;
l1:;l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[16]=x+1;r->x[0]=K(5);r->x[1]=N;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(3)+11),4,6);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[17]=v1;r->x[0]=32;CALL(M(K(4)+11),1,7);v1=s[17];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l4:x=r->room+64;if(x>BLOCK(2)){s[18]=v2;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,8);v2=s[18];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)528651ull;o[5]=s[15];o[6]=s[14];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l5:x=r->room+48;if(x>BLOCK(2)){s[17]=v1;s[18]=v2;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,9);v1=s[17];v2=s[18];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[16];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;CALL(M(K(8)+11),3,10);v1=r->x[0];c=v1==(u)0ull;if(c){goto l6;}goto l7;
l6:;v1=K(9);v2=M(s[16]-1);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,11);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(12)+11),0,12);stuck();}CALL(r->f0,r->n,13);goto l7;
l7:;CLOSE;goto l8;
case 1:;l9:;goto l8;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,14);stuck();}stuck();}
u f8981(run*r,u at){enum{base=8981};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;s[2]=M(s[1]+33);v1=M(s[1]+41);r->x[0]=v1;CALL(M(K(0)+11),1,1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;v2=M(s[1]+41);r->x[0]=v1;r->x[1]=K(3);r->x[2]=v2;CALL(M(K(4)+11),3,3);if(r->n>8){s[0]=r->more;CALL(M(K(5)+11),9,4);}else{CALL(M(K(6)+11),r->n,5);}v1=r->x[0];v2=M(K(7)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(10)+11),0,7);stuck();}CALL(r->f0,r->n,8);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f8991(run*r,u at){enum{base=8991};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f8993(run*r,u at){enum{base=8993};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f8995(run*r,u at){enum{base=8995};u v1,v2,v3;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[14]=r->x[0];s[15]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,2);s[16]=r->x[0];r->x[0]=s[15];r->x[1]=s[16];r->x[2]=K(1);CALL(M(K(2)+11),3,3);s[15]=r->x[0];r->x[0]=N;CALL(M(K(3)+11),1,4);s[17]=r->x[0];s[9]=BLOCK(3);s[10]=s[17];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l1;
l1:;l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[18]=x+1;l3:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(4)+11),1,6);goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)528651ull;o[5]=s[14];o[6]=s[16];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(6);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(3)+11),4,7);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[14]=v1;r->x[0]=32;CALL(M(K(4)+11),1,8);v1=s[14];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l5:x=r->room+64;if(x>BLOCK(2)){s[16]=v2;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,9);v2=s[16];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)528651ull;o[5]=s[17];o[6]=s[15];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l6:x=r->room+48;if(x>BLOCK(2)){s[14]=v1;s[16]=v2;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,10);v1=s[14];v2=s[16];goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[18];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;CALL(M(K(9)+11),3,11);v1=r->x[0];c=v1==(u)0ull;if(c){goto l7;}goto l8;
l7:;v1=K(10);v2=M(s[18]-1);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,12);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(13)+11),0,13);stuck();}CALL(r->f0,r->n,14);CLOSE;RETURN;
l8:;CLOSE;r->x[0]=N;r->n=1;RETURN;
case 1:;l9:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,15);stuck();}stuck();}
u f9011(run*r,u at){enum{base=9011};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(K(0)+11);v4=M(v1+33);v1=M(v1+41);((u*)(B+0x8000))[0]=v2;((u*)(B+0x8000))[1]=v4;x=v1;r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(3)+11),0,2);stuck();}CALL(r->f0,r->n,3);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f9016(run*r,u at){enum{base=9016};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;s[2]=M(s[1]+33);v1=M(s[1]+41);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=M(s[1]+41);r->x[0]=v1;CALL(M(K(1)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,3);}else{CALL(M(K(3)+11),r->n,4);}v1=r->x[0];v2=M(K(4)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(7)+11),0,6);stuck();}CALL(r->f0,r->n,7);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f9025(run*r,u at){enum{base=9025};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9027(run*r,u at){enum{base=9027};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9029(run*r,u at){enum{base=9029};u v1,v2,v3;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;v1=r->n<=0?N:r->x[0];v2=r->n<<1;{u a=(u)0ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[14]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v1=s[14];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;s[14]=v1;goto l3;
l2:;s[14]=K(1);goto l3;
l3:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(2)+11),4,3);s[15]=r->x[0];r->x[0]=N;CALL(M(K(3)+11),1,4);s[16]=r->x[0];s[9]=BLOCK(3);s[10]=s[16];s[11]=PLACE(1);s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l4;
l4:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[17]=x+1;r->x[0]=K(5);r->x[1]=K(6);r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(3)+11),4,6);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[18]=v1;r->x[0]=32;CALL(M(K(4)+11),1,7);v1=s[18];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l7:x=r->room+64;if(x>BLOCK(2)){s[19]=v2;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,8);v2=s[19];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)528651ull;o[5]=s[16];o[6]=s[14];o[7]=s[15];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l8:x=r->room+48;if(x>BLOCK(2)){s[18]=v1;s[19]=v2;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,9);v1=s[18];v2=s[19];goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;CALL(M(K(9)+11),3,10);v1=r->x[0];c=v1==(u)0ull;if(c){goto l9;}goto l10;
l9:;v1=K(10);v2=M(s[17]-1);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,11);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(13)+11),0,12);stuck();}CALL(r->f0,r->n,13);CLOSE;RETURN;
l10:;CLOSE;r->x[0]=N;r->n=1;RETURN;
case 1:;l11:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f9044(run*r,u at){enum{base=9044};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v2=M(v1+41);v1=M(v1+49);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(0);CALL(M(K(1)+11),3,1);v2=r->x[0];r->x[0]=v2;CALL(M(K(2)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,3);}else{CALL(M(K(4)+11),r->n,4);}v2=r->x[0];v1=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,6);stuck();}CALL(r->f0,r->n,7);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f9053(run*r,u at){enum{base=9053};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9055(run*r,u at){enum{base=9055};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9057(run*r,u at){enum{base=9057};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;r->x[3]=K(2);r->x[4]=v2;CALL(M(K(3)+11),5,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9060(run*r,u at){enum{base=9060};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9063(run*r,u at){enum{base=9063};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;r->x[3]=K(2);r->x[4]=v2;CALL(M(K(3)+11),5,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9066(run*r,u at){enum{base=9066};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=M(v1+((i)(u)16ull>>1));v1=(u)*(volatile uint32_t*)(v1+((i)(u)0ull>>1))<<1;{u a=v1,b=(u)7117733952ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f9069(run*r,u at){enum{base=9069};u v1,v2,v3;BEGIN(144)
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
u f9102(run*r,u at){enum{base=9102};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=K(0);r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9104(run*r,u at){enum{base=9104};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9106(run*r,u at){enum{base=9106};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=N;r->x[1]=K(0);r->x[2]=v1;CALL(M(K(1)+11),3,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f9111(run*r,u at){enum{base=9111};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=K(0);r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9113(run*r,u at){enum{base=9113};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=N;r->x[1]=K(0);r->x[2]=v1;CALL(M(K(1)+11),3,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f9118(run*r,u at){enum{base=9118};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v1=M(v1+41);r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;CALL(M(K(2)+11),3,1);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,2);}else{CALL(M(K(4)+11),r->n,3);}v1=r->x[0];v2=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f9126(run*r,u at){enum{base=9126};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9128(run*r,u at){enum{base=9128};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[2]=M(s[1]+41);v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(1)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,3);}else{CALL(M(K(3)+11),r->n,4);}v1=r->x[0];v2=M(K(4)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(7)+11),0,6);stuck();}CALL(r->f0,r->n,7);r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f9137(run*r,u at){enum{base=9137};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f9140(run*r,u at){enum{base=9140};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];s[1]=M(v1+33);v1=M(v1+41);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);if(r->n>8){s[0]=r->more;CALL(M(K(1)+11),9,2);}else{CALL(M(K(2)+11),r->n,3);}v2=r->x[0];v1=M(K(3)+11);((u*)(B+0x8000))[0]=s[1];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(6)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f9148(run*r,u at){enum{base=9148};u v1,v2,v3;BEGIN(224)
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
u f9181(run*r,u at){enum{base=9181};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=K(0);r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9183(run*r,u at){enum{base=9183};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9185(run*r,u at){enum{base=9185};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=N;r->x[1]=K(0);r->x[2]=v1;CALL(M(K(1)+11),3,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f9190(run*r,u at){enum{base=9190};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9192(run*r,u at){enum{base=9192};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v1=M(v1+41);l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[0]=v2;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[1];v2=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;r->x[0]=N;r->x[1]=K(1);r->x[2]=v3;CALL(M(K(2)+11),3,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];l2:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(0)+11),1,4);v1=s[1];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f9198(run*r,u at){enum{base=9198};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v1=M(v1+41);r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;CALL(M(K(2)+11),3,1);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,2);}else{CALL(M(K(4)+11),r->n,3);}v1=r->x[0];v2=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f9206(run*r,u at){enum{base=9206};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9208(run*r,u at){enum{base=9208};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[1]=x;if(r->n!=0)goto bad;v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[2]=M(s[1]+41);v1=M(s[1]+33);v2=M(s[1]+49);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(3)+11),0,3);stuck();}CALL(r->f0,r->n,4);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,5);}else{CALL(M(K(5)+11),r->n,6);}v1=r->x[0];v2=M(K(6)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(3)+11),0,8);stuck();}CALL(r->f0,r->n,9);r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f9219(run*r,u at){enum{base=9219};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];s[1]=M(v1+33);v1=M(v1+41);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(2)+11),0,2);stuck();}CALL(r->f0,r->n,3);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,4);}else{CALL(M(K(4)+11),r->n,5);}v2=r->x[0];v1=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(2)+11),0,7);stuck();}CALL(r->f0,r->n,8);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f9229(run*r,u at){enum{base=9229};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f9232(run*r,u at){enum{base=9232};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,2);RETURN;
l2:;r->x[0]=K(4);r->x[1]=N;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f9236(run*r,u at){enum{base=9236};u v1,v2,v3,v4;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=3)goto bad;v1=r->x[0];s[6]=r->x[1];v2=r->x[2];l1:x=r->room+16;if(x>BLOCK(2)){s[7]=v2;s[5]=v1;r->x[0]=32;CALL(M(K(0)+11),1,2);v2=s[7];v1=s[5];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v3=x+1;s[0]=BLOCK(3);s[1]=v3;s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l2;
l2:;l3:x=r->room+64;if(x>BLOCK(2)){s[8]=v3;s[7]=v2;s[5]=v1;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,3);v3=s[8];v2=s[7];v1=s[5];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v2;o[6]=v3;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v4;r->x[1]=v1;CALL(M(K(2)+11),2,4);v3=r->x[0];{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,5);stuck();}}v1=x;r->x[0]=v3;r->x[1]=v1;CALL(M(K(5)+11),2,6);v3=r->x[0];l4:x=M(K(3)+43);if(!x){s[8]=v3;r->x[0]=K(3);CALL(M(K(6)+11),1,7);v3=s[8];goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,8);stuck();}}CALL(r->f,0,9);UNBIND;CLOSE;RETURN;
case 1:;l5:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f9247(run*r,u at){enum{base=9247};u v1,v2,v3,v4,v5,v6,v7;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v3=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v4=M(v2+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v4=M(v4-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v5=M(v2+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v5=M(v5+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v5=M(v5-1);v6=M(v1+33);v1=M(v1+41);l1:x=r->room+64;if(x>BLOCK(2)){s[0]=v2;s[5]=v1;s[4]=v6;s[3]=v5;s[2]=v4;s[1]=v3;r->x[0]=(u)128ull;CALL(M(K(2)+11),1,7);v2=s[0];v1=s[5];v6=s[4];v5=s[3];v4=s[2];v3=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=v6;o[6]=v1;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v7=x+7;r->x[0]=v3;r->x[1]=v4;r->x[2]=v5;r->x[3]=v7;JUMP(M(K(4)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f9256(run*r,u at){enum{base=9256};u v1,v2;BEGIN(112)
ENTER(112);x=r->f;k=M(x+9);s[13]=k;s[10]=x;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[1]=r->n>0?r->x[0]:N;s[2]=r->n>1?r->x[1]:N;s[3]=r->n>2?r->x[2]:N;s[4]=r->n>3?r->x[3]:N;s[5]=r->n>4?r->x[4]:N;s[6]=r->n>5?r->x[5]:N;s[7]=r->n>6?r->x[6]:N;s[8]=r->n>7?r->x[7]:N;s[9]=r->n<<1;r->x[0]=s[9];r->x[1]=0;r->x[2]=(u)(s+1);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(s[10]+33);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=v1;CALL(r->f,1,3);s[11]=M(s[10]+41);v1=M(s[10]+49);r->x[0]=v1;CALL(M(K(3)+11),1,4);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,5);}else{CALL(M(K(5)+11),r->n,6);}v1=r->x[0];v2=M(K(6)+11);((u*)(B+0x8000))[0]=s[11];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(7)+11),0,8);stuck();}CALL(r->f0,r->n,9);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f9267(run*r,u at){enum{base=9267};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9270(run*r,u at){enum{base=9270};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];if(r->n==1){goto l1;}if(r->n==2){goto l2;}goto bad;
l1:;goto l2;
l2:;c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l3;}goto l4;
l3:;v1=T;goto l5;
l4:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l8;
l7:;v1=N;goto l8;
l8:;v1=v1;goto l5;
l5:;if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=s[0];r->n=1;RETURN;
l10:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;v2=M(K(4)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(5);r->x[3]=v2;JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,3);stuck();}stuck();}
u f9274(run*r,u at){enum{base=9274};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];r->x[0]=s[9];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=s[9];CALL(M(K(3)+11),2,3);v1=r->x[0];v1=v1;goto l3;
l3:;c=(v1&15)==3&&M(v1+5)==K(4);if(c){goto l4;}goto l5;
l4:;v2=M(v1+((i)(u)74ull>>1));v1=v2;goto l6;
l5:;r->x[0]=v1;CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;x=s[10];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(8)+11),0,6);stuck();}CALL(r->f0,r->n,7);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f9283(run*r,u at){enum{base=9283};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(1);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));s[2]=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];s[2]=v1;goto l3;
l3:;if(s[1]!=N){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;if(s[1]!=N){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l11;
l11:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}}CALL(r->f,0,6);v1=r->x[0];v1=v1;goto l12;
l8:;v1=N;goto l12;
l12:;x=v1;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(6)+11),0,8);stuck();}CALL(r->f0,r->n,9);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f9294(run*r,u at){enum{base=9294};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=K(0);JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9296(run*r,u at){enum{base=9296};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(0);JUMP(M(K(2)+11),1);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f9299(run*r,u at){enum{base=9299};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=K(0);JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9301(run*r,u at){enum{base=9301};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(0);r->x[1]=s[0];JUMP(M(K(2)+11),2);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f9304(run*r,u at){enum{base=9304};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(0);r->x[1]=s[0];JUMP(M(K(2)+11),2);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f9307(run*r,u at){enum{base=9307};u v1,v2,v3;BEGIN(128)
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
u f9330(run*r,u at){enum{base=9330};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);v1=M(v1-1);v1=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){s[0]=v1;CALL(M(K(0)+11),0,1);v1=s[0];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v3=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v4=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(v2-1);v2=M(v2+((i)(u)86ull>>1));v2=v2<<(((i)(u)2ull>>1)&63);M(B+((i)v2>>1))=v4;v1=v3;goto l1;
l1:;if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f9337(run*r,u at){enum{base=9337};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[1]+((i)(u)18446744073709551600ull>>1));c=(v1&15)==7;if(c){goto l2;}goto l3;
l2:;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=s[1];CALL(r->f,2,3);goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;v1=M(s[1]+((i)(u)0ull>>1));c=!(v1&1);if(c){goto l5;}goto l6;
l5:;c=(i)s[1]<(i)v1;if(c){goto l7;}goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
l7:;s[1]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f9342(run*r,u at){enum{base=9342};u v1,v2,v3;BEGIN(112)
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
u f9384(run*r,u at){enum{base=9384};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=K(0);r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9386(run*r,u at){enum{base=9386};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[1]=x;if(r->n!=0)goto bad;s[2]=M(s[1]+33);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=N;r->x[1]=K(2);r->x[2]=v1;CALL(M(K(3)+11),3,2);v1=r->x[0];v2=M(s[1]+41);l1:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[3]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,3);v2=s[1];v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v3;CALL(M(K(6)+11),2,4);if(r->n>8){s[0]=r->more;CALL(M(K(7)+11),9,5);}else{CALL(M(K(8)+11),r->n,6);}v2=r->x[0];v1=M(K(9)+11);((u*)(B+0x8000))[0]=s[2];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(12)+11),0,8);stuck();}CALL(r->f0,r->n,9);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,10);stuck();}stuck();}
u f9397(run*r,u at){enum{base=9397};u v1,v2;BEGIN(32)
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
u f9410(run*r,u at){enum{base=9410};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9412(run*r,u at){enum{base=9412};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9414(run*r,u at){enum{base=9414};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));s[2]=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];s[2]=v1;goto l3;
l3:;if(s[2]!=N){goto l4;}goto l5;
l5:;if(s[1]!=N){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;JUMP(M(K(3)+11),1);
l4:;{u a=s[2];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(4)+11),1,3);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[2];r->n=1;RETURN;
l10:;CALL(M(K(5)+11),0,4);s[0]=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}}r->x[0]=s[0];CALL(r->f,1,6);r->x[0]=s[0];JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f9422(run*r,u at){enum{base=9422};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9425(run*r,u at){enum{base=9425};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9428(run*r,u at){enum{base=9428};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9431(run*r,u at){enum{base=9431};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9434(run*r,u at){enum{base=9434};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9437(run*r,u at){enum{base=9437};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9440(run*r,u at){enum{base=9440};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9443(run*r,u at){enum{base=9443};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9446(run*r,u at){enum{base=9446};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9449(run*r,u at){enum{base=9449};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9452(run*r,u at){enum{base=9452};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9455(run*r,u at){enum{base=9455};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9458(run*r,u at){enum{base=9458};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9460(run*r,u at){enum{base=9460};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9462(run*r,u at){enum{base=9462};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)12ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9465(run*r,u at){enum{base=9465};u v1,v2,v3,v4,v5,v6;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v2=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[1];v2=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v3=x+1;l3:x=r->room+16;if(x>BLOCK(2)){s[3]=v3;s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(1)+11),1,4);v3=s[3];v1=s[1];v2=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v4=x+1;l4:x=r->room+16;if(x>BLOCK(2)){s[3]=v3;s[4]=v4;s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(1)+11),1,5);v3=s[3];v4=s[4];v1=s[1];v2=s[2];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v5=x+1;l5:x=r->room+64;if(x>BLOCK(2)){s[3]=v3;s[4]=v4;s[1]=v1;s[2]=v2;s[5]=v5;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,6);v3=s[3];v4=s[4];v1=s[1];v2=s[2];v5=s[5];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[7]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v6=x+7;STORE(v6,v3-1);l6:x=r->room+80;if(x>BLOCK(2)){s[3]=v3;s[4]=v4;s[1]=v1;s[2]=v2;s[5]=v5;r->x[0]=(u)160ull;CALL(M(K(1)+11),1,7);v3=s[3];v4=s[4];v1=s[1];v2=s[2];v5=s[5];goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)659723ull;o[5]=v3;o[6]=v2;o[7]=v1;o[8]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v6=x+7;STORE(v6,v4-1);l7:x=r->room+80;if(x>BLOCK(2)){s[4]=v4;s[1]=v1;s[2]=v2;s[5]=v5;r->x[0]=(u)160ull;CALL(M(K(1)+11),1,8);v4=s[4];v1=s[1];v2=s[2];v5=s[5];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)659723ull;o[5]=v2;o[6]=v1;o[7]=s[0];o[8]=v4;o[9]=v5;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;STORE(v3,v5-1);v5=M(v5-1);r->f=v5;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,9);stuck();}}r->x[0]=N;CALL(r->f,1,10);v5=r->x[0];if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(7);CALL(M(K(6)+11),2,11);stuck();}v5=M(v5-1);r->x[0]=v5;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,12);stuck();}stuck();}
u f9478(run*r,u at){enum{base=9478};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2-1);v3=M(v1+41);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1+49);v3=M(v1+33);v3=M(v3-1);{u a=v2,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v4=M(v1+33);STORE(v3,v4-1);r->x[0]=v2;r->n=1;RETURN;
l2:;v3=M(v1+49);r->x[0]=K(3);r->x[1]=v3;CALL(M(K(4)+11),2,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f9484(run*r,u at){enum{base=9484};u v1,v2,v3;BEGIN(64)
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
u f9511(run*r,u at){enum{base=9511};u v1,v2,v3;BEGIN(80)
ENTER(80);x=r->f;k=M(x+9);s[9]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];{u t0=N,t1=N;s[2]=t0;s[3]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;if(s[1]!=N){goto l4;}goto l2;
l4:;v1=M(s[0]+49);r->x[0]=K(2);r->x[1]=v1;r->x[2]=s[1];CALL(M(K(3)+11),3,3);goto l2;
l2:;v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;r->x[0]=s[2];CALL(M(K(4)+11),1,5);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(5)+11),1,6);v1=s[4];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;r->x[0]=v2;CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=N;r->n=2;RETURN;
l5:;v1=M(s[0]+49);v2=M(s[0]+33);v2=M(v2-1);{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;c=v1==(u)32265ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}v1=x;v2=M(s[0]+33);STORE(v1,v2-1);v1=M(s[0]+57);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,10);stuck();}}CALL(r->f,0,11);s[4]=r->x[0];c=(s[4]&15)==3&&M(s[4]+5)==K(10);s[5]=(c?T:N);if(s[5]!=N){goto l10;}goto l11;
l10:;v1=M(s[4]+((i)(u)26ull>>1));s[6]=v1;goto l12;
l11:;r->x[0]=s[4];CALL(M(K(11)+11),1,12);v1=r->x[0];s[6]=v1;goto l12;
l12:;{u a=s[6],b=s[1];if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;r->x[0]=s[2];CALL(M(K(4)+11),1,14);v1=r->x[0];l15:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(5)+11),1,15);v1=s[7];goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;r->x[0]=v2;CALL(M(K(4)+11),1,16);v1=r->x[0];r->x[0]=v1;r->x[1]=s[4];r->n=2;RETURN;
l14:;c=s[6]==(u)15113ull;if(c){goto l16;}goto l17;
l16:;if(s[1]!=N){goto l18;}goto l17;
l18:;r->x[0]=s[2];CALL(M(K(4)+11),1,17);v1=r->x[0];l19:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(5)+11),1,18);v1=s[7];goto l19;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[8]=x+1;if(s[5]!=N){goto l20;}goto l21;
l20:;v1=M(s[4]+((i)(u)58ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[4];CALL(M(K(13)+11),1,19);v1=r->x[0];v1=v1;goto l22;
l22:;if(v1!=N){goto l23;}goto l24;
l23:;l25:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,20);goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(14);((u*)x)[1]=N;v1=x+1;v1=v1;goto l26;
l24:;v1=N;goto l26;
l26:;{u t0=s[8],t1=v1;v1=t0;v2=t1;}goto l27;
l17:;c=s[6]==(u)2569ull;if(c){goto l28;}goto l29;
l28:;if(s[5]!=N){goto l30;}goto l31;
l30:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l32;
l31:;r->x[0]=s[4];CALL(M(K(15)+11),1,21);v1=r->x[0];v1=v1;goto l32;
l32:;if(v1!=N){goto l33;}goto l34;
l33:;r->x[0]=(u)2569ull;CALL(M(K(16)+11),1,22);v1=r->x[0];l35:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(5)+11),1,23);v1=s[8];goto l35;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;s[8]=v2;goto l36;
l34:;s[8]=s[2];goto l36;
l36:;if(s[5]!=N){goto l37;}goto l38;
l37:;v1=M(s[4]+((i)(u)58ull>>1));v1=v1;goto l39;
l38:;r->x[0]=s[4];CALL(M(K(13)+11),1,24);v1=r->x[0];v1=v1;goto l39;
l39:;if(v1!=N){goto l40;}goto l41;
l41:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,25);}v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,26);x=r->x[0];}}c=x!=N;if(c){goto l42;}goto l40;
l42:;v1=M(s[0]+49);v2=M(s[0]+33);v2=M(v2-1);{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,27);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(17)+11),1,28);v1=r->x[0];if(v1!=N){goto l43;}goto l40;
l43:;v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,29);x=r->x[0];}}v1=x;v2=M(s[0]+33);STORE(v1,v2-1);goto l41;
l40:;v1=s[8];goto l44;
l29:;r->x[0]=s[6];r->x[1]=K(18);CALL(M(K(19)+11),2,30);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(20);CALL(M(K(9)+11),2,31);stuck();}v1=M(v1+7);if(v1!=N){goto l45;}goto l46;
l45:;v2=M(s[0]+65);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,32);stuck();}}r->x[0]=v1;CALL(r->f,1,33);v1=r->x[0];s[6]=(r->n>1?r->x[1]:N);if(s[5]!=N){goto l47;}goto l48;
l47:;STORE(v1,s[4]+((i)(u)90ull>>1));goto l49;
l48:;r->x[0]=v1;r->x[1]=s[4];CALL(M(K(21)+11),2,34);goto l49;
l49:;if(s[5]!=N){goto l50;}goto l51;
l50:;STORE(s[6],s[4]+((i)(u)106ull>>1));goto l46;
l51:;r->x[0]=s[6];r->x[1]=s[4];CALL(M(K(22)+11),2,35);goto l46;
l46:;l52:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,36);goto l52;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=s[2];v1=x+1;v1=v1;goto l44;
l44:;{u t0=s[3],t1=v1;v1=t0;v2=t1;}goto l27;
l27:;goto l53;
l53:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l54;
l9:;v1=M(s[0]+33);v1=M(v1-1);goto l55;
l55:;if(r->sp<BLOCK(1)){s[4]=v1;CALL(M(K(0)+11),0,37);v1=s[4];}v2=M(s[0]+33);v2=M(v2-1);v3=M(s[0]+41);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,38);v1=s[4];x=r->x[0];}}c=x!=N;if(c){goto l56;}goto l57;
l56:;v2=M(s[0]+49);v3=M(s[0]+33);v3=M(v3-1);{u a=v2,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,39);v1=s[4];x=r->x[0];}}v2=x;c=v2==(u)32265ull;if(c){goto l57;}goto l58;
l58:;v2=M(s[0]+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,40);v1=s[4];x=r->x[0];}}v2=x;v3=M(s[0]+33);STORE(v2,v3-1);goto l55;
l57:;v2=M(s[0]+49);v3=M(s[0]+33);v3=M(v3-1);r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;CALL(M(K(23)+11),3,41);v1=r->x[0];l59:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(5)+11),1,42);v1=s[4];goto l59;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u t0=s[3],t1=v2;v1=t0;v2=t1;}goto l54;
l54:;{u t0=v2,t1=v1;s[2]=t0;s[3]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,43);stuck();}stuck();}
u f9555(run*r,u at){enum{base=9555};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];{u y=K(0),a=v1;STORE(a,y+3);}goto l1;
l1:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(5)+11),2,4);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;r->n=1;RETURN;
l4:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}s[1]=x;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v1=r->x[0];v2=M(K(7)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}}r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f9564(run*r,u at){enum{base=9564};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[11]=r->x[0];if(s[9]!=N){goto l1;}goto l2;
l2:;CALL(M(K(1)+11),0,2);s[12]=r->x[0];r->x[0]=s[12];r->x[1]=s[10];r->x[2]=s[11];CALL(M(K(2)+11),3,3);r->x[0]=s[12];JUMP(M(K(3)+11),1);
l1:;{u a=s[9];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(4)+11),1,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;l5:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(5)+11),1,5);goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[12]=x+7;v1=M(K(7)+11);((u*)(B+0x8000))[0]=N;((u*)(B+0x8000))[1]=s[10];x=s[11];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(10)+11),0,7);stuck();}CALL(r->f0,r->n,8);v1=r->x[0];r->x[0]=N;r->x[1]=s[12];r->x[2]=v1;CALL(M(K(11)+11),3,9);r->x[0]=N;r->n=1;RETURN;
l4:;c=s[9]==T;if(c){goto l6;}goto l7;
l6:;v1=N;goto l8;
l7:;v1=s[9];goto l8;
l8:;r->x[0]=v1;CALL(M(K(12)+11),1,10);v1=r->x[0];r->x[0]=v1;r->x[1]=s[10];r->x[2]=s[11];CALL(M(K(2)+11),3,11);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f9577(run*r,u at){enum{base=9577};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9579(run*r,u at){enum{base=9579};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=3)goto bad;s[5]=r->x[0];s[6]=r->x[1];s[7]=r->x[2];c=(s[6]&15)==7;if(c){goto l1;}goto l2;
l1:;((u*)(B+0x8000))[0]=s[5];x=s[7];r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(2)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
l2:;l3:x=M(K(3)+43);if(!x){r->x[0]=K(3);CALL(M(K(4)+11),1,5);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[7];}l4:x=M(K(5)+43);if(!x){r->x[0]=K(5);CALL(M(K(4)+11),1,6);goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[7];}s[0]=BLOCK(3);s[1]=K(6);s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l5;
l5:;r->x[0]=s[6];CALL(M(K(7)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[5];CALL(M(K(8)+11),2,8);CLOSE;goto l6;
case 1:;l7:;goto l6;
l6:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,9);stuck();}}v1=x;UNBIND;UNBIND;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f9590(run*r,u at){enum{base=9590};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,3);RETURN;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f9598(run*r,u at){enum{base=9598};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[3]=M(s[1]+7);{u a=s[2];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(3)+11),1,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(4)+11),2,5);goto l5;
l4:;c=s[2]==K(5);if(c){goto l5;}goto l6;
l6:;r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(6)+11),2,6);goto l5;
l5:;s[1]=s[3];goto l1;
l1:;if(s[1]!=N){goto l2;}goto l7;
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f9606(run*r,u at){enum{base=9606};u v1,v2;BEGIN(64)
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
u f9622(run*r,u at){enum{base=9622};u v1,v2;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];v1=r->x[4];c=(s[2]&15)==3&&M(s[2]+5)==K(0);s[4]=(c?T:N);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}s[5]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(v2-1);if(v2!=N){goto l1;}goto l2;
l1:;s[6]=v2;goto l3;
l2:;s[6]=(u)8201ull;goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v2=M(v2-1);if(v2!=N){goto l4;}goto l5;
l4:;s[7]=v2;goto l6;
l5:;s[7]=(u)11273ull;goto l6;
l6:;r->x[0]=v1;CALL(M(K(3)+11),1,7);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;s[8]=v1;goto l9;
l8:;s[8]=(u)6ull;goto l9;
l9:;r->x[0]=s[0];CALL(M(K(4)+11),1,8);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,9);v1=r->x[0];r->x[0]=v1;r->x[1]=s[3];CALL(M(K(6)+11),2,10);s[9]=r->x[0];if(s[4]!=N){goto l12;}goto l13;
l12:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[2];CALL(M(K(7)+11),1,11);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=s[9];r->x[1]=K(1);CALL(M(K(8)+11),2,12);v1=r->x[0];r->x[0]=v1;CALL(M(K(9)+11),1,13);v1=r->x[0];{u t0=v1,t1=N,t2=(u)0ull;s[10]=t0;s[11]=t1;s[12]=t2;}goto l17;
l18:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,14);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(1);CALL(M(K(2)+11),2,15);stuck();}s[13]=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(1);CALL(M(K(2)+11),2,16);stuck();}s[14]=M(s[10]+7);{u a=s[12],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l20;
l19:;r->x[0]=s[12];r->x[1]=s[8];CALL(M(K(12)+11),2,18);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l20;
l21:;l22:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(14)+11),1,20);goto l22;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[7];((u*)x)[1]=s[11];v1=x+1;v1=v1;goto l23;
l20:;v1=s[11];goto l23;
l23:;l24:x=r->room+16;if(x>BLOCK(2)){s[15]=v1;r->x[0]=32;CALL(M(K(14)+11),1,21);v1=s[15];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[13];((u*)x)[1]=v1;v2=x+1;{u a=s[12],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[16]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,22);v2=s[16];x=r->x[0];}}v1=x;{u t0=s[14],t1=v2,t2=v1;s[10]=t0;s[11]=t1;s[12]=t2;}goto l17;
l17:;if(s[10]!=N){goto l18;}goto l25;
l25:;r->x[0]=s[11];r->x[1]=K(16);CALL(M(K(8)+11),2,23);v2=r->x[0];s[9]=v2;goto l26;
l16:;s[9]=s[9];goto l26;
l26:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,24);x=r->x[0];}}c=x!=N;if(c){goto l27;}goto l28;
l27:;v2=K(18);goto l29;
l28:;if(s[4]!=N){goto l30;}goto l31;
l30:;v2=M(s[2]+((i)(u)74ull>>1));v2=v2;goto l32;
l31:;r->x[0]=s[2];CALL(M(K(19)+11),1,25);v2=r->x[0];v2=v2;goto l32;
l32:;if(v2!=N){goto l33;}goto l34;
l33:;v2=K(20);goto l35;
l34:;v2=K(21);goto l35;
l35:;v2=v2;goto l29;
l29:;r->x[0]=K(16);r->x[1]=v2;r->x[2]=s[9];CALL(M(K(22)+11),3,26);v2=r->x[0];r->x[0]=v2;r->x[1]=s[1];r->x[2]=s[5];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=s[6];r->x[6]=T;JUMP(M(K(23)+11),7);
l11:;l36:x=M(K(24)+43);if(!x){r->x[0]=K(24);CALL(M(K(25)+11),1,27);goto l36;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[3];}r->x[0]=s[0];CALL(M(K(26)+11),1,28);v2=r->x[0];r->x[0]=v2;r->x[1]=s[1];r->x[2]=s[5];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=s[6];r->x[6]=T;CALL(M(K(23)+11),7,29);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(27)+11),2,30);stuck();}stuck();}
u f9653(run*r,u at){enum{base=9653};u v1,v2,v3;BEGIN(48)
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
u f9687(run*r,u at){enum{base=9687};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=K(0);r->x[1]=v1;r->x[2]=K(1);r->x[3]=v2;JUMP(M(K(2)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,1);stuck();}stuck();}
u f9689(run*r,u at){enum{base=9689};u v1;BEGIN(32)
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
u f9710(run*r,u at){enum{base=9710};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9712(run*r,u at){enum{base=9712};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=K(0),t1=v1,t2=K(1);s[0]=t0;s[1]=t1;s[2]=t2;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,2);stuck();}s[3]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}s[4]=M(s[0]+7);{u t0=s[1],t1=s[2];s[5]=t0;s[6]=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,4);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[3]-1);{u a=s[5],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}v1=M(s[3]+7);r->x[0]=K(6);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(7)+11),3,8);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v2=M(s[3]-1);{u a=s[5],b=v2;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);v1=s[7];x=r->x[0];}}v2=x;goto l6;
l6:;{u t0=v2,t1=v1;s[5]=t0;s[6]=t1;}goto l3;
l4:;{u t0=s[4],t1=s[5],t2=s[6];s[0]=t0;s[1]=t1;s[2]=t2;}goto l1;
l1:;if(s[0]!=N){goto l2;}goto l7;
l7:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f9724(run*r,u at){enum{base=9724};u v1,v2;BEGIN(64)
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
u f9760(run*r,u at){enum{base=9760};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)96ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9763(run*r,u at){enum{base=9763};u v1,v2,v3,v4;BEGIN(64)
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
u f9805(run*r,u at){enum{base=9805};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)96ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9808(run*r,u at){enum{base=9808};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[1]&15)==3&&M(s[1]+5)==K(0);s[2]=(c?T:N);c=(s[0]&15)==3&&M(s[0]+5)==K(1);s[3]=(c?T:N);if(s[3]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));s[4]=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];s[4]=v1;goto l3;
l3:;if(s[3]!=N){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)74ull>>1));s[5]=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];s[5]=v1;goto l6;
l6:;if(s[3]!=N){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)90ull>>1));s[6]=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];s[6]=v1;goto l9;
l9:;s[7]=K(5);if(s[3]!=N){goto l10;}goto l11;
l10:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[0];CALL(M(K(6)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=s[7];r->x[1]=v1;CALL(M(K(7)+11),2,5);s[7]=r->x[0];if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}s[8]=M(s[7]-1);if(s[3]!=N){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)26ull>>1));s[9]=v1;goto l15;
l14:;r->x[0]=s[0];CALL(M(K(10)+11),1,7);v1=r->x[0];s[9]=v1;goto l15;
l15:;c=s[9]==(u)16649ull;if(c){goto l16;}goto l17;
l17:;c=s[9]==(u)21257ull;if(c){goto l16;}goto l18;
l16:;CALL(M(K(11)+11),0,8);s[10]=r->x[0];if(s[3]!=N){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[0];CALL(M(K(10)+11),1,9);v1=r->x[0];v1=v1;goto l21;
l21:;c=v1==(u)21257ull;v1=(c?T:N);l22:x=M(K(12)+43);if(!x){s[11]=v1;r->x[0]=K(12);CALL(M(K(13)+11),1,10);v1=s[11];goto l22;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if(s[4]!=N){goto l23;}goto l24;
l23:;if(s[10]!=N){goto l24;}goto l25;
l25:;s[11]=K(14);goto l26;
l24:;if(s[7]!=N){goto l27;}goto l28;
l27:;CALL(M(K(15)+11),0,11);s[11]=r->x[0];r->x[0]=s[10];r->x[1]=s[11];CALL(M(K(16)+11),2,12);r->x[0]=s[11];CALL(M(K(17)+11),1,13);v1=r->x[0];v1=v1;goto l29;
l28:;v1=N;goto l29;
l29:;s[11]=v1;goto l26;
l26:;UNBIND;if(s[11]!=N){goto l30;}goto l31;
l30:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,14);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,15);stuck();}v1=M(v1-1);if(v1!=N){goto l32;}goto l33;
l32:;s[12]=v1;goto l34;
l33:;s[12]=(u)2ull;goto l34;
l34:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,16);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,17);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,18);stuck();}v1=M(v1-1);if(v1!=N){goto l35;}goto l36;
l35:;s[13]=v1;goto l37;
l36:;s[13]=(u)0ull;goto l37;
l37:;r->x[0]=s[7];CALL(M(K(18)+11),1,19);v1=r->x[0];if(v1!=N){goto l38;}goto l39;
l38:;v1=v1;goto l40;
l39:;v1=(u)8201ull;goto l40;
l40:;r->x[0]=s[11];r->x[1]=s[1];r->x[2]=s[8];r->x[3]=s[12];r->x[4]=s[13];r->x[5]=v1;r->x[6]=s[5];JUMP(M(K(19)+11),7);
l31:;if(s[3]!=N){goto l41;}goto l42;
l41:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l43;
l42:;r->x[0]=s[0];CALL(M(K(10)+11),1,20);v1=r->x[0];v1=v1;goto l43;
l43:;c=v1==(u)21257ull;v1=(c?T:N);l44:x=M(K(12)+43);if(!x){s[11]=v1;r->x[0]=K(12);CALL(M(K(13)+11),1,21);v1=s[11];goto l44;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=s[10];r->x[1]=s[1];CALL(M(K(16)+11),2,22);UNBIND;RETURN;
l18:;c=s[9]==(u)17417ull;if(c){goto l45;}goto l46;
l45:;CALL(M(K(11)+11),0,23);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[0];r->x[3]=(u)20ull;r->x[4]=s[7];JUMP(M(K(20)+11),5);
l46:;c=s[9]==(u)16905ull;if(c){goto l47;}goto l48;
l47:;CALL(M(K(11)+11),0,24);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[0];r->x[3]=(u)4ull;r->x[4]=s[7];JUMP(M(K(20)+11),5);
l48:;c=s[9]==(u)20233ull;if(c){goto l49;}goto l50;
l49:;CALL(M(K(11)+11),0,25);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[0];r->x[3]=(u)16ull;r->x[4]=s[7];JUMP(M(K(20)+11),5);
l50:;c=s[9]==(u)22537ull;if(c){goto l51;}goto l52;
l51:;CALL(M(K(11)+11),0,26);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[0];r->x[3]=(u)32ull;r->x[4]=s[7];JUMP(M(K(20)+11),5);
l52:;c=s[9]==(u)21001ull;if(c){goto l53;}goto l54;
l53:;CALL(M(K(11)+11),0,27);s[10]=r->x[0];if(s[8]!=N){goto l55;}goto l56;
l55:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,28);stuck();}v1=M(s[7]+7);r->x[0]=s[10];r->x[1]=s[1];r->x[2]=s[0];r->x[3]=s[8];r->x[4]=v1;JUMP(M(K(20)+11),5);
l56:;if(s[5]!=N){goto l57;}goto l58;
l57:;r->x[0]=s[10];CALL(M(K(21)+11),1,29);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(22)+11),2);
l58:;if(s[4]!=N){goto l59;}goto l60;
l59:;r->x[0]=s[10];CALL(M(K(23)+11),1,30);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(22)+11),2);
l60:;r->x[0]=s[10];CALL(M(K(24)+11),1,31);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(22)+11),2);
l54:;c=s[9]==(u)17161ull;if(c){goto l61;}goto l62;
l61:;CALL(M(K(11)+11),0,32);s[10]=r->x[0];if(s[5]!=N){goto l63;}goto l64;
l63:;r->x[0]=s[10];r->x[1]=s[1];JUMP(M(K(25)+11),2);
l64:;if(s[4]!=N){goto l65;}goto l66;
l65:;r->x[0]=s[10];CALL(M(K(26)+11),1,33);v1=r->x[0];if(v1!=N){goto l67;}goto l68;
l67:;v1=v1;goto l69;
l68:;r->x[0]=s[10];CALL(M(K(27)+11),1,34);v1=r->x[0];v1=v1;goto l69;
l69:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(22)+11),2);
l66:;r->x[0]=s[10];r->x[1]=s[1];JUMP(M(K(28)+11),2);
l62:;c=s[9]==(u)9481ull;if(c){goto l70;}goto l71;
l70:;if(s[8]!=N){goto l72;}goto l73;
l72:;s[10]=s[8];goto l74;
l73:;s[10]=(u)2ull;goto l74;
l74:;s[11]=(u)0ull;goto l75;
l76:;if(r->sp<BLOCK(1)){CALL(M(K(29)+11),0,35);}r->x[0]=s[1];CALL(M(K(30)+11),1,36);{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,37);x=r->x[0];}}v1=x;s[11]=v1;goto l75;
l75:;{u a=s[11],b=s[10];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,38);x=r->x[0];}}c=x!=N;if(c){goto l76;}goto l77;
l77:;r->x[0]=N;r->n=1;RETURN;
l71:;c=s[9]==(u)9737ull;if(c){goto l78;}goto l79;
l78:;r->x[0]=s[1];CALL(M(K(33)+11),1,39);if(s[8]!=N){goto l80;}goto l81;
l80:;v1=s[8];goto l82;
l81:;v1=(u)2ull;goto l82;
l82:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,40);x=r->x[0];}}s[10]=x;s[11]=(u)0ull;goto l83;
l84:;if(r->sp<BLOCK(1)){CALL(M(K(29)+11),0,41);}r->x[0]=s[1];CALL(M(K(30)+11),1,42);{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,43);x=r->x[0];}}v1=x;s[11]=v1;goto l83;
l83:;{u a=s[11],b=s[10];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,44);x=r->x[0];}}c=x!=N;if(c){goto l84;}goto l85;
l85:;r->x[0]=N;r->n=1;RETURN;
l79:;c=s[9]==(u)32265ull;if(c){goto l86;}goto l87;
l86:;if(s[8]!=N){goto l88;}goto l89;
l88:;s[10]=s[8];goto l90;
l89:;s[10]=(u)2ull;goto l90;
l90:;s[11]=(u)0ull;goto l91;
l92:;if(r->sp<BLOCK(1)){CALL(M(K(29)+11),0,45);}r->x[0]=(u)32265ull;r->x[1]=s[1];CALL(M(K(28)+11),2,46);{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,47);x=r->x[0];}}v1=x;s[11]=v1;goto l91;
l91:;{u a=s[11],b=s[10];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,48);x=r->x[0];}}c=x!=N;if(c){goto l92;}goto l93;
l93:;r->x[0]=N;r->n=1;RETURN;
l87:;c=s[9]==(u)31753ull;if(c){goto l94;}goto l95;
l94:;if(s[8]!=N){goto l96;}goto l97;
l96:;s[10]=s[8];goto l98;
l97:;s[10]=(u)2ull;goto l98;
l98:;s[11]=(u)0ull;goto l99;
l100:;if(r->sp<BLOCK(1)){CALL(M(K(29)+11),0,49);}r->x[0]=(u)3081ull;r->x[1]=s[1];CALL(M(K(28)+11),2,50);{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,51);x=r->x[0];}}v1=x;s[11]=v1;goto l99;
l99:;{u a=s[11],b=s[10];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,52);x=r->x[0];}}c=x!=N;if(c){goto l100;}goto l101;
l101:;r->x[0]=N;r->n=1;RETURN;
l95:;c=s[9]==(u)20489ull;if(c){goto l102;}goto l103;
l102:;if(s[4]!=N){goto l104;}goto l105;
l104:;{u y=K(35);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(36)+11),1,53);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(37)+11),1,54);s[10]=r->x[0];{u y=K(38);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(36)+11),1,55);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(37)+11),1,56);v1=r->x[0];{u a=s[10],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,57);x=r->x[0];}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,58);x=r->x[0];}}v1=x;{u y=K(35);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(36)+11),1,59);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(39)+11),2,60);v1=r->x[0];{u y=K(38),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l105;
l105:;CALL(M(K(11)+11),0,61);v1=r->x[0];if(s[5]!=N){goto l106;}goto l107;
l106:;c=v1==(u)2ull;if(c){goto l108;}goto l109;
l108:;v2=K(40);goto l110;
l109:;v2=K(41);goto l110;
l110:;v1=v2;goto l111;
l107:;c=v1==(u)2ull;if(c){goto l112;}goto l113;
l112:;v1=K(42);goto l114;
l113:;v1=K(43);goto l114;
l114:;v1=v1;goto l111;
l111:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(22)+11),2);
l103:;c=s[9]==(u)21513ull;if(c){goto l115;}goto l116;
l115:;if(s[2]!=N){goto l117;}goto l118;
l117:;v1=M(s[1]+((i)(u)106ull>>1));s[10]=v1;goto l119;
l118:;r->x[0]=s[1];CALL(M(K(44)+11),1,62);v1=r->x[0];s[10]=v1;goto l119;
l119:;if(s[8]!=N){goto l120;}goto l121;
l120:;s[11]=s[8];goto l122;
l121:;s[11]=(u)2ull;goto l122;
l122:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,63);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,64);stuck();}v1=M(v1-1);if(v1!=N){goto l123;}goto l124;
l123:;s[12]=v1;goto l125;
l124:;s[12]=(u)2ull;goto l125;
l125:;if(s[5]!=N){goto l126;}goto l127;
l126:;s[13]=(u)0ull;goto l128;
l129:;if(r->sp<BLOCK(1)){CALL(M(K(29)+11),0,65);}r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(28)+11),2,66);{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,67);x=r->x[0];}}v1=x;s[13]=v1;goto l128;
l128:;{u a=s[13],b=s[11];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,68);x=r->x[0];}}c=x!=N;if(c){goto l129;}goto l130;
l130:;if(r->sp<BLOCK(1)){CALL(M(K(29)+11),0,69);}{u a=s[12],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,70);x=r->x[0];}}c=x!=N;if(c){goto l131;}goto l132;
l132:;if(s[2]!=N){goto l133;}goto l134;
l133:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l135;
l134:;r->x[0]=s[1];CALL(M(K(44)+11),1,71);v1=r->x[0];v1=v1;goto l135;
l135:;r->x[0]=v1;r->x[1]=s[12];CALL(M(K(46)+11),2,72);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,73);x=r->x[0];}}c=x!=N;if(c){goto l131;}goto l136;
l131:;r->x[0]=N;r->n=1;RETURN;
l136:;r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(28)+11),2,74);goto l130;
l127:;{u a=s[10],b=s[11];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,75);x=r->x[0];}}c=x!=N;if(c){goto l137;}goto l138;
l137:;{u a=s[11],b=s[10];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,76);x=r->x[0];}}v1=x;s[12]=v1;goto l139;
l138:;{u a=s[12],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,77);x=r->x[0];}}c=x!=N;if(c){goto l140;}goto l141;
l140:;v1=(u)0ull;goto l142;
l141:;{u a=s[10],b=s[11];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,78);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[12];CALL(M(K(46)+11),2,79);v1=r->x[0];{u a=s[12],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,80);x=r->x[0];}}v1=x;v1=v1;goto l142;
l142:;s[12]=v1;goto l139;
l139:;s[11]=(u)0ull;goto l143;
l144:;if(r->sp<BLOCK(1)){CALL(M(K(29)+11),0,81);}r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(28)+11),2,82);{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,83);x=r->x[0];}}v1=x;s[11]=v1;goto l143;
l143:;{u a=s[11],b=s[12];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,84);x=r->x[0];}}c=x!=N;if(c){goto l144;}goto l145;
l145:;r->x[0]=N;r->n=1;RETURN;
l116:;c=s[9]==(u)10761ull;if(c){goto l146;}goto l147;
l146:;{u y=K(35);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(36)+11),1,85);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(37)+11),1,86);s[12]=r->x[0];{u y=K(38);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(36)+11),1,87);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(37)+11),1,88);v1=r->x[0];{u a=s[12],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,89);x=r->x[0];}}v1=x;if(s[5]!=N){goto l148;}goto l149;
l148:;if(s[8]!=N){goto l150;}goto l151;
l150:;v2=s[8];goto l152;
l151:;v2=(u)0ull;goto l152;
l152:;v1=v2;goto l153;
l149:;if(s[4]!=N){goto l154;}goto l155;
l154:;if(s[8]!=N){goto l156;}goto l157;
l156:;v2=s[8];goto l158;
l157:;v2=(u)2ull;goto l158;
l158:;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,90);x=r->x[0];}}v2=x;v1=v2;goto l159;
l155:;if(s[8]!=N){goto l160;}goto l161;
l160:;v2=s[8];goto l162;
l161:;v2=(u)2ull;goto l162;
l162:;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,91);x=r->x[0];}}v1=x;v1=v1;goto l159;
l159:;v1=v1;goto l153;
l153:;{u y=K(35);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(36)+11),1,92);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(39)+11),2,93);v1=r->x[0];{u y=K(38),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
l147:;c=s[9]==(u)16137ull;if(c){goto l163;}goto l164;
l163:;CALL(M(K(11)+11),0,94);s[12]=r->x[0];if(s[5]!=N){goto l165;}goto l166;
l165:;r->x[0]=s[12];CALL(M(K(47)+11),1,95);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(48)+11),2);
l166:;CALL(M(K(11)+11),0,96);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[12];r->x[2]=v1;JUMP(M(K(49)+11),3);
l164:;c=s[9]==(u)17929ull;if(c){goto l167;}goto l168;
l167:;CALL(M(K(11)+11),0,97);s[12]=r->x[0];r->x[0]=s[12];CALL(M(K(50)+11),1,98);v1=r->x[0];if(v1!=N){goto l169;}goto l170;
l169:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,99);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,100);stuck();}v1=M(v1-1);r->x[0]=s[12];r->x[1]=v1;CALL(M(K(51)+11),2,101);s[11]=r->x[0];if(s[8]!=N){goto l171;}goto l172;
l171:;r->x[0]=s[11];CALL(M(K(37)+11),1,102);v1=r->x[0];{u a=v1,b=s[8];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,103);x=r->x[0];}}c=x!=N;if(c){goto l173;}goto l172;
l173:;r->x[0]=s[11];r->x[1]=(u)0ull;CALL(M(K(53)+11),2,104);v1=r->x[0];r->x[0]=v1;CALL(M(K(54)+11),1,105);s[10]=r->x[0];r->x[0]=(u)12297ull;CALL(M(K(54)+11),1,106);v1=r->x[0];{u a=s[10],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,107);x=r->x[0];}}c=x!=N;if(c){goto l174;}goto l172;
l174:;r->x[0]=s[11];r->x[1]=(u)2ull;CALL(M(K(55)+11),2,108);v1=r->x[0];s[11]=v1;goto l175;
l172:;s[11]=s[11];goto l175;
l175:;if(s[5]!=N){goto l176;}goto l177;
l176:;{u a=s[12],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,109);x=r->x[0];}}c=x!=N;if(c){goto l177;}goto l178;
l178:;r->x[0]=K(27);r->x[1]=K(56);r->x[2]=s[11];CALL(M(K(57)+11),3,110);v1=r->x[0];s[11]=v1;goto l179;
l177:;s[11]=s[11];goto l179;
l179:;r->x[0]=s[7];CALL(M(K(58)+11),1,111);v1=r->x[0];if(v1!=N){goto l180;}goto l181;
l180:;v1=v1;goto l182;
l181:;v1=(u)8201ull;goto l182;
l182:;r->x[0]=s[11];r->x[1]=s[1];r->x[2]=s[8];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=v1;r->x[6]=T;JUMP(M(K(19)+11),7);
l170:;r->x[0]=s[12];r->x[1]=s[1];JUMP(M(K(59)+11),2);
l168:;c=s[9]==(u)9225ull;if(c){goto l183;}goto l184;
l183:;CALL(M(K(11)+11),0,112);v1=r->x[0];if(s[8]!=N){goto l185;}goto l186;
l185:;v2=s[8];goto l187;
l186:;v2=(u)4ull;goto l187;
l187:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(51)+11),2,113);s[12]=r->x[0];if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,114);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,115);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,116);stuck();}s[11]=M(v1-1);r->x[0]=s[7];CALL(M(K(18)+11),1,117);v1=r->x[0];if(v1!=N){goto l188;}goto l189;
l188:;v1=v1;goto l190;
l189:;v1=(u)8201ull;goto l190;
l190:;r->x[0]=s[12];r->x[1]=s[1];r->x[2]=s[11];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=v1;r->x[6]=T;JUMP(M(K(19)+11),7);
l184:;c=s[9]==(u)17673ull;if(c){goto l191;}goto l192;
l192:;c=s[9]==(u)18185ull;if(c){goto l191;}goto l193;
l191:;CALL(M(K(11)+11),0,118);s[12]=r->x[0];if(s[3]!=N){goto l194;}goto l195;
l194:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l196;
l195:;r->x[0]=s[0];CALL(M(K(10)+11),1,119);v1=r->x[0];v1=v1;goto l196;
l196:;c=v1==(u)18185ull;if(c){goto l197;}goto l198;
l197:;{u a=s[12],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,120);x=r->x[0];}}c=x!=N;if(c){goto l199;}goto l200;
l200:;r->x[0]=s[12];CALL(M(K(60)+11),1,121);v1=r->x[0];{u a=K(61),b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[11]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,122);v1=s[11];x=r->x[0];}}c=x!=N;if(c){goto l201;}goto l202;
l202:;{u a=v1,b=(u)20000000ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,123);x=r->x[0];}}c=x!=N;if(c){goto l203;}goto l204;
l203:;v1=N;goto l205;
l204:;v1=T;goto l205;
l205:;v1=v1;goto l206;
l201:;v1=N;goto l206;
l206:;if(v1!=N){goto l199;}goto l198;
l199:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,124);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,125);stuck();}v1=M(v1-1);r->x[0]=s[12];r->x[1]=v1;CALL(M(K(51)+11),2,126);v1=r->x[0];v1=v1;goto l207;
l198:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,127);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,128);stuck();}v1=M(v1-1);r->x[0]=s[12];r->x[1]=v1;CALL(M(K(62)+11),2,129);v1=r->x[0];v1=v1;goto l207;
l207:;r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[8];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=(u)8201ull;r->x[6]=T;JUMP(M(K(19)+11),7);
l193:;c=s[9]==(u)10249ull;if(c){goto l208;}goto l209;
l208:;CALL(M(K(15)+11),0,130);s[12]=r->x[0];if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,131);stuck();}v1=M(s[6]-1);r->x[0]=v1;r->x[1]=s[12];CALL(M(K(48)+11),2,132);r->x[0]=s[12];CALL(M(K(17)+11),1,133);s[12]=r->x[0];if(s[4]!=N){goto l210;}goto l211;
l210:;if(s[5]!=N){goto l212;}goto l211;
l212:;r->x[0]=s[12];CALL(M(K(63)+11),1,134);v1=r->x[0];v1=v1;goto l213;
l211:;if(s[4]!=N){goto l214;}goto l215;
l214:;r->x[0]=s[12];CALL(M(K(64)+11),1,135);v1=r->x[0];v1=v1;goto l216;
l215:;if(s[5]!=N){goto l217;}goto l218;
l217:;r->x[0]=s[12];CALL(M(K(65)+11),1,136);s[11]=r->x[0];v1=M(K(66)+11);r->x[0]=v1;r->x[1]=s[11];CALL(M(K(67)+11),2,137);s[10]=r->x[0];if(s[10]!=N){goto l219;}goto l220;
l219:;{u a=s[11],b=s[10];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(68)+11),2,138);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(69)+11),1,139);v1=r->x[0];{u a=v1,b=s[11],d=s[10];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(70)+11),3,140);x=r->x[0];}}goto l220;
l220:;v1=s[11];goto l221;
l218:;r->x[0]=s[12];CALL(M(K(65)+11),1,141);v1=r->x[0];v1=v1;goto l221;
l221:;v1=v1;goto l216;
l216:;v1=v1;goto l213;
l213:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(22)+11),2);
l209:;c=s[9]==(u)23305ull;if(c){goto l222;}goto l223;
l222:;if(s[5]!=N){goto l224;}goto l225;
l224:;{u y=K(38);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(36)+11),1,142);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,143);stuck();}v1=M(v1-1);if(v1!=N){goto l226;}goto l227;
l226:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,144);stuck();}v1=M(s[6]-1);r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(48)+11),2);
l227:;{u y=K(38);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(36)+11),1,145);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,146);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,147);stuck();}v1=M(v1+7);{u y=K(38),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v2;r->n=1;RETURN;
l225:;if(s[4]!=N){goto l228;}goto l229;
l228:;CALL(M(K(11)+11),0,148);v2=r->x[0];if(v2!=N){goto l230;}goto l231;
l230:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,149);stuck();}v2=M(s[6]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,150);stuck();}v2=M(v2-1);v2=v2;goto l232;
l231:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,151);stuck();}v2=M(s[6]-1);v2=v2;goto l232;
l232:;r->x[0]=v2;r->x[1]=s[1];JUMP(M(K(48)+11),2);
l229:;if(s[8]!=N){goto l233;}goto l234;
l233:;s[12]=s[8];goto l235;
l234:;CALL(M(K(11)+11),0,152);v2=r->x[0];s[12]=v2;goto l235;
l235:;r->x[0]=s[6];CALL(M(K(71)+11),1,153);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,154);stuck();}s[11]=M(v2-1);r->x[0]=s[12];CALL(M(K(72)+11),1,155);v2=r->x[0];if(v2!=N){goto l236;}goto l237;
l236:;{u a=s[12],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(32)+11),2,156);x=r->x[0];}}c=x!=N;if(c){goto l238;}goto l239;
l239:;r->x[0]=s[12];r->x[1]=s[6];CALL(M(K(39)+11),2,157);v2=r->x[0];v2=v2;goto l240;
l238:;v2=N;goto l240;
l240:;v2=v2;goto l241;
l237:;v2=N;goto l241;
l241:;if(v2!=N){goto l242;}goto l243;
l242:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,158);stuck();}v2=M(v2-1);r->x[0]=v2;r->x[1]=s[1];JUMP(M(K(48)+11),2);
l243:;if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(8);CALL(M(K(9)+11),2,159);stuck();}v2=M(s[11]-1);c=v2==K(73);if(c){goto l244;}goto l245;
l244:;r->x[0]=s[11];r->x[1]=s[1];JUMP(M(K(48)+11),2);
l245:;r->x[0]=N;r->n=1;RETURN;
l223:;c=s[9]==(u)31497ull;if(c){goto l246;}goto l247;
l246:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,160);stuck();}v2=M(s[6]-1);if(v2!=N){goto l248;}goto l249;
l248:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,161);stuck();}v2=M(s[6]-1);s[11]=v2;goto l250;
l249:;CALL(M(K(11)+11),0,162);v2=r->x[0];r->x[0]=v2;CALL(M(K(47)+11),1,163);v2=r->x[0];s[11]=v2;goto l250;
l250:;if(s[3]!=N){goto l251;}goto l252;
l251:;v2=M(s[0]+((i)(u)106ull>>1));v2=v2;goto l253;
l252:;r->x[0]=s[0];CALL(M(K(74)+11),1,164);v2=r->x[0];v2=v2;goto l253;
l253:;if(v2!=N){goto l254;}goto l255;
l254:;if(s[3]!=N){goto l256;}goto l257;
l256:;v2=M(s[0]+((i)(u)106ull>>1));v2=v2;goto l258;
l257:;r->x[0]=s[0];CALL(M(K(74)+11),1,165);v2=r->x[0];v2=v2;goto l258;
l258:;c=(v2&15)==3&&M(v2+5)==K(1);if(c){goto l259;}goto l260;
l259:;v1=M(v2+((i)(u)58ull>>1));v2=v1;goto l261;
l260:;r->x[0]=v2;CALL(M(K(2)+11),1,166);v2=r->x[0];v2=v2;goto l261;
l261:;v2=v2;goto l262;
l255:;v2=N;goto l262;
l262:;l263:x=r->room+16;if(x>BLOCK(2)){s[12]=v2;r->x[0]=32;CALL(M(K(75)+11),1,167);v2=s[12];goto l263;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v1=x+1;l264:x=r->room+64;if(x>BLOCK(2)){s[12]=v2;s[10]=v1;r->x[0]=(u)128ull;CALL(M(K(75)+11),1,168);v2=s[12];v1=s[10];goto l264;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(76);o[0]=(u)528651ull;o[5]=s[8];o[6]=v1;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;l265:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(75)+11),1,169);goto l265;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(77);o[0]=(u)528651ull;o[5]=s[11];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[10]=x+7;if(s[5]!=N){goto l266;}goto l267;
l266:;if(s[4]!=N){goto l268;}goto l267;
l268:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(78);CALL(M(K(9)+11),2,170);stuck();}}r->x[0]=s[10];JUMP(r->f,1);
l267:;if(s[5]!=N){goto l269;}goto l270;
l269:;l271:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(75)+11),1,171);goto l271;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(79);o[0]=(u)528651ull;o[5]=s[11];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(78);CALL(M(K(9)+11),2,172);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l270:;CALL(M(K(11)+11),0,173);v1=r->x[0];l272:x=M(K(38)+43);if(!x){s[12]=v1;r->x[0]=K(38);CALL(M(K(13)+11),1,174);v1=s[12];goto l272;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l273:x=M(K(35)+43);if(!x){s[12]=v1;r->x[0]=K(35);CALL(M(K(13)+11),1,175);v1=s[12];goto l273;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if(s[4]!=N){goto l274;}goto l275;
l274:;v1=s[10];goto l276;
l275:;l277:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(75)+11),1,176);goto l277;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(80);o[0]=(u)528651ull;o[5]=s[11];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;v1=v1;goto l276;
l276:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(78);CALL(M(K(9)+11),2,177);stuck();}}r->x[0]=v1;CALL(r->f,1,178);UNBIND;UNBIND;RETURN;
l247:;c=s[9]==(u)24073ull;if(c){goto l278;}goto l279;
l278:;if(s[7]!=N){goto l280;}goto l281;
l281:;if(s[4]!=N){goto l282;}goto l283;
l282:;{u y=K(81);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(36)+11),1,179);stuck();}}v1=x;if(v1!=N){goto l284;}goto l285;
l284:;v1=N;goto l286;
l285:;v1=T;goto l286;
l286:;v1=v1;goto l287;
l283:;{u y=K(38);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(36)+11),1,180);stuck();}}v1=x;if(v1!=N){goto l288;}goto l289;
l288:;v1=N;goto l290;
l289:;v1=T;goto l290;
l290:;v1=v1;goto l287;
l287:;v2=v1;goto l291;
l280:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,181);stuck();}v1=M(s[7]+7);if(v1!=N){goto l292;}goto l293;
l293:;c=s[8]==(u)0ull;v1=(c?T:N);v2=v1;goto l294;
l292:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,182);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,183);stuck();}v1=M(v1+7);if(v1!=N){goto l295;}goto l296;
l296:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,184);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,185);stuck();}v1=M(v1-1);{u a=s[8],b=v1;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(82)+11),2,186);x=r->x[0];}}c=x!=N;v1=(c?T:N);v2=v1;goto l297;
l295:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,187);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,188);stuck();}v1=M(v1-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,189);stuck();}v2=M(s[7]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,190);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,191);stuck();}v2=M(v2-1);{u a=s[8],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[11]=v2;s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,192);v2=s[11];v1=s[2];x=r->x[0];}}c=x!=N;if(c){goto l298;}goto l299;
l299:;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,193);x=r->x[0];}}c=x!=N;if(c){goto l300;}goto l301;
l300:;v2=N;goto l302;
l301:;v2=T;goto l302;
l302:;v2=v2;goto l303;
l298:;v2=N;goto l303;
l303:;v2=v2;goto l297;
l297:;v2=v2;goto l294;
l294:;v2=v2;goto l291;
l291:;if(v2!=N){goto l304;}goto l305;
l304:;if(s[4]!=N){goto l306;}goto l307;
l306:;v2=K(83);goto l308;
l307:;v2=T;goto l308;
l308:;r->x[0]=K(84);r->x[1]=v2;CALL(M(K(85)+11),2,194);r->x[0]=N;r->n=1;RETURN;
l305:;r->x[0]=N;r->n=1;RETURN;
l279:;c=s[9]==(u)15369ull;if(c){goto l309;}goto l310;
l309:;v2=K(86);r->x[0]=v2;r->x[1]=s[6];CALL(M(K(7)+11),2,195);s[6]=r->x[0];s[11]=M(K(87)+11);v2=M(K(37)+11);r->x[0]=v2;r->x[1]=s[6];CALL(M(K(7)+11),2,196);v2=r->x[0];r->x[0]=s[11];r->x[1]=v2;CALL(M(K(88)+11),2,197);s[11]=r->x[0];r->x[0]=s[6];CALL(M(K(37)+11),1,198);v2=r->x[0];{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,199);x=r->x[0];}}v2=x;if(s[4]!=N){goto l311;}goto l312;
l311:;v1=(u)2ull;goto l313;
l312:;v1=(u)0ull;goto l313;
l313:;{u a=v2,b=v1;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,200);x=r->x[0];}}v2=x;if(s[5]!=N){goto l314;}goto l315;
l314:;v1=(u)2ull;goto l316;
l315:;v1=(u)0ull;goto l316;
l316:;{u a=v2,b=v1;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,201);x=r->x[0];}}v2=x;{u a=v2,b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,202);v2=s[2];x=r->x[0];}}c=x!=N;if(c){goto l317;}goto l318;
l317:;s[2]=v2;goto l319;
l318:;s[2]=(u)2ull;goto l319;
l319:;if(s[8]!=N){goto l320;}goto l321;
l320:;s[8]=s[8];goto l322;
l321:;s[8]=(u)0ull;goto l322;
l322:;r->x[0]=s[6];CALL(M(K(37)+11),1,203);v2=r->x[0];{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,204);x=r->x[0];}}v2=x;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(8);CALL(M(K(9)+11),2,205);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,206);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,207);stuck();}v1=M(v1-1);if(v1!=N){goto l323;}goto l324;
l323:;v1=v1;goto l325;
l324:;v1=(u)0ull;goto l325;
l325:;{u a=v2,b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(89)+11),2,208);x=r->x[0];}}v2=x;{u a=s[11],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,209);x=r->x[0];}}v2=x;{u a=v2,b=s[8];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[10]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,210);v2=s[10];x=r->x[0];}}c=x!=N;if(c){goto l326;}goto l327;
l326:;v2=v2;goto l328;
l327:;v2=s[8];goto l328;
l328:;{u a=v2,b=s[11];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(34)+11),2,211);x=r->x[0];}}v2=x;l329:x=r->room+16;if(x>BLOCK(2)){s[11]=v2;r->x[0]=32;CALL(M(K(75)+11),1,212);v2=s[11];goto l329;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v1=x+1;l330:x=r->room+80;if(x>BLOCK(2)){s[10]=v1;s[11]=v2;r->x[0]=(u)160ull;CALL(M(K(75)+11),1,213);v1=s[10];v2=s[11];goto l330;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(90);o[0]=(u)659723ull;o[5]=v2;o[6]=v1;o[7]=s[2];o[8]=s[7];o[9]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;if(s[4]!=N){goto l331;}goto l332;
l332:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,214);stuck();}v1=M(s[6]+7);if(v1!=N){goto l333;}goto l334;
l334:;if(s[5]!=N){goto l333;}goto l331;
l331:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(78);CALL(M(K(9)+11),2,215);stuck();}}CALL(r->f,0,216);goto l333;
l333:;s[6]=s[6];goto l335;
l336:;if(r->sp<BLOCK(1)){CALL(M(K(29)+11),0,217);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,218);stuck();}v1=M(s[6]-1);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(22)+11),2,219);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,220);stuck();}v1=M(s[6]+7);if(v1!=N){goto l337;}goto l338;
l337:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(78);CALL(M(K(9)+11),2,221);stuck();}}CALL(r->f,0,222);goto l338;
l338:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,223);stuck();}v1=M(s[6]+7);s[6]=v1;goto l335;
l335:;if(s[6]!=N){goto l336;}goto l339;
l339:;if(s[5]!=N){goto l340;}goto l341;
l340:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(78);CALL(M(K(9)+11),2,224);stuck();}}JUMP(r->f,0);
l341:;r->x[0]=N;r->n=1;RETURN;
l310:;c=s[9]==(u)22281ull;if(c){goto l342;}goto l343;
l342:;CALL(M(K(11)+11),0,225);v1=r->x[0];r->x[0]=v1;r->x[1]=K(91);r->x[2]=s[1];JUMP(M(K(92)+11),3);
l343:;c=s[9]==(u)24329ull;if(c){goto l344;}goto l345;
l344:;r->x[0]=N;r->n=1;RETURN;
l345:;c=s[9]==(u)18697ull;if(c){goto l346;}goto l347;
l346:;r->x[0]=N;r->n=1;RETURN;
l347:;if(s[3]!=N){goto l348;}goto l349;
l348:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l350;
l349:;r->x[0]=s[0];CALL(M(K(10)+11),1,226);v1=r->x[0];v1=v1;goto l350;
l350:;r->x[0]=K(93);r->x[1]=v1;CALL(M(K(94)+11),2,227);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(95)+11),2,228);stuck();}stuck();}
u f10037(run*r,u at){enum{base=10037};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==K(0);if(c){goto l1;}goto l2;
l1:;JUMP(M(K(1)+11),0);
l2:;c=s[0]==K(2);if(c){goto l3;}goto l4;
l3:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,1);stuck();}}v1=x;r->x[0]=v1;JUMP(M(K(5)+11),1);
l4:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f10040(run*r,u at){enum{base=10040};u v1,v2;BEGIN(64)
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
u f10050(run*r,u at){enum{base=10050};u v1,v2;BEGIN(80)
ENTER(80);x=r->f;k=M(x+9);s[9]=k;s[5]=x;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,2);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v2=x;l1:x=M(K(3)+43);if(!x){s[7]=v2;s[6]=v1;r->x[0]=K(3);CALL(M(K(4)+11),1,4);v2=s[7];v1=s[6];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}l2:x=M(K(1)+43);if(!x){s[6]=v1;r->x[0]=K(1);CALL(M(K(4)+11),1,5);v1=s[6];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l3:x=M(K(5)+43);if(!x){s[6]=v1;r->x[0]=K(5);CALL(M(K(4)+11),1,6);v1=s[6];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}s[0]=BLOCK(3);s[1]=K(6);s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l4;
l4:;v1=M(s[5]+33);v2=M(s[5]+41);r->x[0]=v1;r->x[1]=v2;CALL(M(K(7)+11),2,7);CLOSE;v1=N;goto l5;
case 1:;l6:;v1=r->x[0];v1=v1;goto l5;
l5:;c=v1==K(8);v1=(c?T:N);UNBIND;UNBIND;UNBIND;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(6);r->x[1]=T;CALL(M(K(9)+11),2,8);r->x[0]=N;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f10060(run*r,u at){enum{base=10060};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v1=M(v1+41);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10062(run*r,u at){enum{base=10062};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v1=M(v1+41);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10064(run*r,u at){enum{base=10064};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=s[1];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f10068(run*r,u at){enum{base=10068};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v2=M(s[0]+41);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[1];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;v2=M(s[0]+49);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,3);s[1]=r->x[0];v1=M(s[0]+33);v2=M(s[0]+41);v2=M(v2-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}v1=x;v2=M(s[0]+49);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,5);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}s[1]=x;s[2]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,7);}v1=M(s[0]+57);r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=v1;goto l5;
l4:;v1=(u)8201ull;goto l5;
l5:;v2=M(s[0]+65);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,9);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,10);x=r->x[0];}}v1=x;s[2]=v1;goto l1;
l1:;{u a=s[2],b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l6;
l6:;v1=M(s[0]+41);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,12);x=r->x[0];}}v1=x;v2=M(s[0]+41);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,13);stuck();}stuck();}
u f10082(run*r,u at){enum{base=10082};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10084(run*r,u at){enum{base=10084};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10086(run*r,u at){enum{base=10086};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v2=N;goto l3;
l2:;v2=T;goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l4:;r->x[0]=v2;r->n=1;RETURN;
l5:;c=v1==T;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10088(run*r,u at){enum{base=10088};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==(u)0ull;v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;c=v1==(u)2ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10090(run*r,u at){enum{base=10090};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f10094(run*r,u at){enum{base=10094};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1;v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10096(run*r,u at){enum{base=10096};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[0]=v1;r->x[0]=a;CALL(M(K(0)+11),1,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f10100(run*r,u at){enum{base=10100};u v1;BEGIN(16)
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
u f10104(run*r,u at){enum{base=10104};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];c=v1==K(2);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f10108(run*r,u at){enum{base=10108};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f10112(run*r,u at){enum{base=10112};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==7;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10114(run*r,u at){enum{base=10114};u v1,v2;BEGIN(64)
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
l4:;c=(s[1]&15)==3&&M(s[1]+5)==K(13);if(c){goto l15;}goto l16;
l15:;v1=T;goto l17;
l16:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;r->x[0]=s[1];CALL(M(K(14)+11),1,10);v1=r->x[0];v1=v1;goto l20;
l19:;v1=N;goto l20;
l20:;v1=v1;goto l17;
l17:;if(v1!=N){goto l21;}goto l22;
l21:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(5)+11),2);
l22:;r->x[0]=s[1];CALL(M(K(15)+11),1,11);v1=r->x[0];if(v1!=N){goto l23;}goto l24;
l23:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(10)+11),2);
l24:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(16);CALL(M(K(3)+11),2,12);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(16);CALL(M(K(3)+11),2,13);stuck();}s[3]=M(s[1]+7);c=s[2]==K(17);if(c){goto l25;}goto l26;
l25:;s[4]=s[3];goto l27;
l28:;if(r->sp<BLOCK(1)){CALL(M(K(18)+11),0,14);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(16);CALL(M(K(3)+11),2,15);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(16);CALL(M(K(3)+11),2,16);stuck();}s[5]=M(s[4]+7);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(8)+11),2,17);v1=r->x[0];if(v1!=N){goto l29;}goto l30;
l29:;r->x[0]=T;r->n=1;RETURN;
l30:;s[4]=s[5];goto l27;
l27:;if(s[4]!=N){goto l28;}goto l31;
l31:;r->x[0]=N;r->n=1;RETURN;
l26:;c=s[2]==K(19);if(c){goto l32;}goto l33;
l32:;s[5]=s[3];goto l34;
l35:;if(r->sp<BLOCK(1)){CALL(M(K(18)+11),0,18);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(16);CALL(M(K(3)+11),2,19);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(16);CALL(M(K(3)+11),2,20);stuck();}s[4]=M(s[5]+7);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(8)+11),2,21);v1=r->x[0];if(v1!=N){goto l36;}goto l37;
l37:;r->x[0]=N;r->n=1;RETURN;
l36:;s[5]=s[4];goto l34;
l34:;if(s[5]!=N){goto l35;}goto l38;
l38:;r->x[0]=T;r->n=1;RETURN;
l33:;c=s[2]==K(20);if(c){goto l39;}goto l40;
l39:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,22);stuck();}v1=M(s[3]-1);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(8)+11),2,23);v1=r->x[0];if(v1!=N){goto l41;}goto l42;
l41:;r->x[0]=N;r->n=1;RETURN;
l42:;r->x[0]=T;r->n=1;RETURN;
l40:;c=s[2]==K(21);if(c){goto l43;}goto l44;
l43:;r->x[0]=s[0];r->x[1]=s[3];CALL(M(K(22)+11),2,24);v1=r->x[0];if(v1!=N){goto l45;}goto l46;
l45:;r->x[0]=T;r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
l44:;c=s[2]==K(23);if(c){goto l47;}goto l48;
l47:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,25);stuck();}v1=M(s[3]-1);{u a=s[0],b=v1;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(24)+11),2,26);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l48:;c=s[2]==K(25);if(c){goto l49;}goto l50;
l49:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,27);stuck();}v1=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,28);stuck();}}r->x[0]=s[0];CALL(r->f,1,29);v1=r->x[0];if(v1!=N){goto l51;}goto l52;
l51:;r->x[0]=T;r->n=1;RETURN;
l52:;r->x[0]=N;r->n=1;RETURN;
l50:;c=s[2]==K(26);if(c){goto l53;}goto l54;
l53:;r->x[0]=T;r->n=1;RETURN;
l54:;c=s[2]==K(27);if(c){goto l55;}goto l56;
l56:;c=s[2]==K(28);if(c){goto l55;}goto l57;
l57:;c=s[2]==K(29);if(c){goto l55;}goto l58;
l58:;c=s[2]==K(30);if(c){goto l55;}goto l59;
l59:;c=s[2]==K(31);if(c){goto l55;}goto l60;
l60:;c=s[2]==K(32);if(c){goto l55;}goto l61;
l61:;c=s[2]==K(33);if(c){goto l55;}goto l62;
l62:;c=s[2]==K(34);if(c){goto l55;}goto l63;
l55:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,30);v1=r->x[0];if(v1!=N){goto l64;}goto l65;
l64:;if(s[3]!=N){goto l66;}goto l67;
l66:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,31);stuck();}v1=M(s[3]-1);v1=v1;goto l68;
l67:;v1=K(35);goto l68;
l68:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,32);stuck();}v2=M(s[3]+7);if(v2!=N){goto l69;}goto l70;
l69:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,33);stuck();}v2=M(s[3]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(16);CALL(M(K(3)+11),2,34);stuck();}v2=M(v2-1);v2=v2;goto l71;
l70:;v2=K(35);goto l71;
l71:;r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;JUMP(M(K(36)+11),3);
l65:;r->x[0]=N;r->n=1;RETURN;
l63:;c=s[2]==K(37);if(c){goto l72;}goto l73;
l72:;r->x[0]=s[0];CALL(M(K(38)+11),1,35);v1=r->x[0];if(v1!=N){goto l74;}goto l75;
l74:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(39)+11),2,36);x=r->x[0];}}c=x!=N;if(c){goto l76;}goto l77;
l77:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,37);stuck();}v1=M(s[3]-1);{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(39)+11),2,38);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l76:;r->x[0]=N;r->n=1;RETURN;
l75:;r->x[0]=N;r->n=1;RETURN;
l73:;c=s[2]==K(40);if(c){goto l78;}goto l79;
l78:;r->x[0]=s[0];CALL(M(K(38)+11),1,39);v1=r->x[0];if(v1!=N){goto l80;}goto l81;
l80:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(39)+11),2,40);x=r->x[0];}}c=x!=N;if(c){goto l82;}goto l83;
l83:;if(s[3]!=N){goto l84;}goto l85;
l84:;v1=N;goto l86;
l85:;v1=T;goto l86;
l86:;if(v1!=N){goto l87;}goto l88;
l87:;r->x[0]=v1;r->n=1;RETURN;
l88:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,41);stuck();}v1=M(s[3]-1);c=v1==K(35);v1=(c?T:N);if(v1!=N){goto l89;}goto l90;
l89:;r->x[0]=v1;r->n=1;RETURN;
l90:;r->x[0]=s[0];CALL(M(K(41)+11),1,42);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,43);stuck();}v2=M(s[3]-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(42)+11),2,44);x=r->x[0];}}c=x!=N;if(c){goto l91;}goto l92;
l91:;r->x[0]=N;r->n=1;RETURN;
l92:;r->x[0]=T;r->n=1;RETURN;
l82:;r->x[0]=N;r->n=1;RETURN;
l81:;r->x[0]=N;r->n=1;RETURN;
l79:;c=s[2]==K(43);if(c){goto l93;}goto l94;
l93:;r->x[0]=s[0];CALL(M(K(38)+11),1,45);v1=r->x[0];if(v1!=N){goto l95;}goto l96;
l95:;if(s[3]!=N){goto l97;}goto l98;
l97:;v1=N;goto l99;
l98:;v1=T;goto l99;
l99:;if(v1!=N){goto l100;}goto l101;
l100:;r->x[0]=v1;r->n=1;RETURN;
l101:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,46);stuck();}v1=M(s[3]-1);c=v1==K(35);v1=(c?T:N);if(v1!=N){goto l102;}goto l103;
l102:;r->x[0]=v1;r->n=1;RETURN;
l103:;r->x[0]=s[0];CALL(M(K(41)+11),1,47);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,48);stuck();}v2=M(s[3]-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(39)+11),2,49);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l96:;r->x[0]=N;r->n=1;RETURN;
l94:;c=s[2]==K(44);if(c){goto l104;}goto l105;
l104:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l106;}goto l107;
l106:;if(s[3]!=N){goto l108;}goto l109;
l108:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,50);stuck();}v1=M(s[3]-1);c=v1==K(35);if(c){goto l109;}goto l110;
l110:;v1=M(s[0]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,51);stuck();}v2=M(s[3]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(8)+11),2,52);v1=r->x[0];if(v1!=N){goto l109;}goto l111;
l109:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,53);stuck();}v1=M(s[3]+7);if(v1!=N){goto l112;}goto l113;
l112:;v1=N;goto l114;
l113:;v1=T;goto l114;
l114:;if(v1!=N){goto l115;}goto l116;
l115:;r->x[0]=v1;r->n=1;RETURN;
l116:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,54);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(3)+11),2,55);stuck();}v1=M(v1-1);c=v1==K(35);v1=(c?T:N);if(v1!=N){goto l117;}goto l118;
l117:;r->x[0]=v1;r->n=1;RETURN;
l118:;v1=M(s[0]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,56);stuck();}v2=M(s[3]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(16);CALL(M(K(3)+11),2,57);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(8)+11),2);
l111:;r->x[0]=N;r->n=1;RETURN;
l107:;r->x[0]=N;r->n=1;RETURN;
l105:;c=s[2]==K(45);if(c){goto l119;}goto l120;
l120:;c=s[2]==K(46);if(c){goto l119;}goto l121;
l121:;c=s[2]==K(47);if(c){goto l119;}goto l122;
l122:;c=s[2]==K(48);if(c){goto l119;}goto l123;
l123:;c=s[2]==K(49);if(c){goto l119;}goto l124;
l124:;c=s[2]==K(50);if(c){goto l119;}goto l125;
l125:;c=s[2]==K(51);if(c){goto l119;}goto l126;
l119:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,58);v1=r->x[0];if(v1!=N){goto l127;}goto l128;
l127:;if(s[3]!=N){goto l129;}goto l130;
l129:;v1=N;goto l131;
l130:;v1=T;goto l131;
l131:;if(v1!=N){goto l132;}goto l133;
l132:;r->x[0]=v1;r->n=1;RETURN;
l133:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,59);stuck();}v1=M(s[3]-1);c=v1==K(35);v1=(c?T:N);if(v1!=N){goto l134;}goto l135;
l134:;r->x[0]=v1;r->n=1;RETURN;
l135:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,60);stuck();}s[4]=M(s[3]-1);r->x[0]=s[0];CALL(M(K(52)+11),1,61);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(53)+11),2,62);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l128:;r->x[0]=N;r->n=1;RETURN;
l126:;c=s[2]==K(54);if(c){goto l136;}goto l137;
l137:;c=s[2]==K(55);if(c){goto l136;}goto l138;
l138:;c=s[2]==K(56);if(c){goto l136;}goto l139;
l136:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,63);v1=r->x[0];if(v1!=N){goto l140;}goto l141;
l140:;if(s[3]!=N){goto l142;}goto l143;
l142:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,64);stuck();}v1=M(s[3]-1);c=v1==K(35);if(c){goto l143;}goto l144;
l144:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,65);stuck();}v1=M(s[3]-1);r->x[0]=v1;CALL(M(K(57)+11),1,66);s[4]=r->x[0];r->x[0]=s[0];CALL(M(K(58)+11),1,67);v1=r->x[0];r->x[0]=v1;CALL(M(K(57)+11),1,68);v1=r->x[0];c=s[4]==v1;if(c){goto l143;}goto l145;
l143:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,69);stuck();}v1=M(s[3]+7);if(v1!=N){goto l146;}goto l147;
l146:;v1=N;goto l148;
l147:;v1=T;goto l148;
l148:;if(v1!=N){goto l149;}goto l150;
l149:;r->x[0]=v1;r->n=1;RETURN;
l150:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,70);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(3)+11),2,71);stuck();}v1=M(v1-1);c=v1==K(35);v1=(c?T:N);if(v1!=N){goto l151;}goto l152;
l151:;r->x[0]=v1;r->n=1;RETURN;
l152:;c=s[2]==K(56);if(c){goto l153;}goto l154;
l153:;r->x[0]=s[0];CALL(M(K(52)+11),1,72);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,73);stuck();}v2=M(s[3]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(16);CALL(M(K(3)+11),2,74);stuck();}v2=M(v2-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(53)+11),2,75);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l154:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,76);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(3)+11),2,77);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(38)+11),1,78);v1=r->x[0];if(v1!=N){goto l155;}goto l156;
l155:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,79);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(3)+11),2,80);stuck();}s[4]=M(v1-1);r->x[0]=s[0];CALL(M(K(59)+11),1,81);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(53)+11),2,82);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l156:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,83);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(3)+11),2,84);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(52)+11),1,85);s[4]=r->x[0];r->x[0]=s[0];CALL(M(K(59)+11),1,86);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(53)+11),2,87);x=r->x[0];}}c=x!=N;if(c){goto l157;}goto l158;
l157:;s[4]=K(60);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,88);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(3)+11),2,89);stuck();}s[5]=M(v1-1);r->x[0]=s[0];CALL(M(K(61)+11),1,90);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[5];r->x[2]=v1;JUMP(M(K(62)+11),3);
l158:;r->x[0]=N;r->n=1;RETURN;
l145:;r->x[0]=N;r->n=1;RETURN;
l141:;r->x[0]=N;r->n=1;RETURN;
l139:;c=s[2]==K(2);if(c){goto l159;}goto l160;
l159:;c=(s[0]&15)==7;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l160:;c=s[2]==K(63);if(c){goto l161;}goto l162;
l161:;r->x[0]=s[0];JUMP(M(K(64)+11),1);
l162:;c=s[2]==N||SYMBOL(s[2]);if(c){goto l163;}goto l164;
l163:;r->x[0]=s[2];r->x[1]=K(7);CALL(M(K(1)+11),2,91);v1=r->x[0];v1=v1;goto l165;
l164:;v1=N;goto l165;
l165:;if(v1!=N){goto l166;}goto l167;
l166:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,92);stuck();}}r->x[0]=s[3];CALL(r->f,1,93);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
l167:;r->x[0]=K(65);r->x[1]=s[1];CALL(M(K(12)+11),2,94);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(66)+11),2,95);stuck();}stuck();}
u f10210(run*r,u at){enum{base=10210};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];c=v1==K(0);v3=(c?T:N);if(v3!=N){goto l1;}goto l2;
l1:;r->x[0]=v3;r->n=1;RETURN;
l2:;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,1);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10213(run*r,u at){enum{base=10213};u v1,v2,v3,v4;BEGIN(32)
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
u f10219(run*r,u at){enum{base=10219};u v1,v2;BEGIN(32)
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
l38:;r->x[0]=s[0];CALL(M(K(32)+11),1,15);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(33);if(c){goto l40;}goto l41;
l40:;v2=M(v1+((i)(u)26ull>>1));r->x[0]=v2;r->n=1;RETURN;
l41:;r->x[0]=v1;JUMP(M(K(34)+11),1);
l39:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(35)+11),2,16);stuck();}stuck();}
u f10236(run*r,u at){enum{base=10236};u v1,v2;BEGIN(48)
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
l37:;v1=s[2];goto l39;
l39:;if(r->sp<BLOCK(1)){s[2]=v1;CALL(M(K(18)+11),0,20);v1=s[2];}c=v1==s[3];if(c){goto l40;}goto l41;
l40:;v1=T;goto l42;
l41:;c=(v1&15)==3&&M(v1+5)==K(19);if(c){goto l43;}goto l44;
l43:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l45;
l44:;r->x[0]=v1;CALL(M(K(20)+11),1,21);v1=r->x[0];v1=v1;goto l45;
l45:;if(v1!=N){goto l46;}goto l47;
l47:;v1=N;goto l42;
l46:;v1=v1;goto l39;
l42:;v1=v1;goto l38;
l38:;r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l31:;l48:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(6)+11),1,22);goto l48;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(21);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;{u y=K(22);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(23)+11),1,23);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(24)+11),2,24);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(25);CALL(M(K(26)+11),2,25);stuck();}v1=M(v1+7);r->x[0]=s[3];r->x[1]=v1;CALL(M(K(10)+11),2,26);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l28:;r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(27)+11),2,27);stuck();}stuck();}
u f10264(run*r,u at){enum{base=10264};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10266(run*r,u at){enum{base=10266};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10268(run*r,u at){enum{base=10268};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10270(run*r,u at){enum{base=10270};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10272(run*r,u at){enum{base=10272};u v1;BEGIN(32)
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
u f10283(run*r,u at){enum{base=10283};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];c=v1==K(1);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=v1;r->x[1]=N;JUMP(M(K(3)+11),2);
l2:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f10287(run*r,u at){enum{base=10287};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i,i,i))((u*)BLOCK(5))[107])((i)(u)6ull>>1,(i)(u)0ull>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}s[0]=r->x[0];c=s[0]==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(0);CALL(M(K(1)+11),1,2);RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f10291(run*r,u at){enum{base=10291};u v1,v2;BEGIN(32)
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
u f10297(run*r,u at){enum{base=10297};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i,i,i))((u*)BLOCK(5))[107])((i)(u)12ull>>1,(i)(u)0ull>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,2);stuck();}stuck();}
u f10300(run*r,u at){enum{base=10300};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);s[2]=r->x[0];v1=s[2]<<(((i)(u)4ull>>1)&63);r->x[0]=(u)24ull;r->x[1]=s[2];r->x[2]=v1;CALL(M(K(2)+11),3,3);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,4);s[4]=r->x[0];r->x[0]=s[4];CALL(M(K(1)+11),1,5);v1=r->x[0];v1=(u)10ull+v1;v1=v1+(u)2ull;v1=v1&(u)18446744073709551612ull;r->x[0]=(u)34ull;r->x[1]=v1;CALL(M(K(4)+11),2,6);v1=r->x[0];s[5]=v1|((i)(u)14ull>>1);STORE((u)0ull,s[5]+((i)(u)2ull>>1));s[6]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,7);}r->x[0]=s[1];r->x[1]=s[6];CALL(M(K(6)+11),2,8);v1=r->x[0];v2=s[6]<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(s[3]+((i)v2>>1))=((i)v1>>1);{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}v1=x;s[6]=v1;goto l1;
l1:;{u a=s[6],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,11);stuck();}}v1=x;if(v1!=N){goto l4;}goto l5;
l4:;s[6]=v1;goto l6;
l5:;s[6]=(u)0ull;goto l6;
l6:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(12);y=((i(*)(i,i,i))((u*)BLOCK(5))[107])((i)(u)10ull>>1,(i)(u)0ull>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];c=(i)v1<(i)(u)134217728ull;if(c){goto l7;}goto l8;
l8:;r->x[0]=T;r->x[1]=(u)32ull;CALL(M(K(11)+11),2,13);goto l7;
l7:;v1=s[3]&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(14);y=((i(*)(i,i,i))((u*)BLOCK(5))[108])((i)v1>>1,(i)s[2]>>1,(i)s[6]>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];STORE(v1,s[5]+((i)(u)2ull>>1));v1=M(s[5]+((i)(u)2ull>>1));c=v1==(u)0ull;if(c){goto l9;}goto l10;
l9:;r->x[0]=T;r->x[1]=(u)32ull;CALL(M(K(11)+11),2,15);v1=s[3]&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(16);y=((i(*)(i,i,i))((u*)BLOCK(5))[108])((i)v1>>1,(i)s[2]>>1,(i)s[6]>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];STORE(v1,s[5]+((i)(u)2ull>>1));v1=M(s[5]+((i)(u)2ull>>1));c=v1==(u)0ull;if(c){goto l11;}goto l10;
l11:;r->x[0]=K(12);CALL(M(K(13)+11),1,17);goto l10;
l10:;STORE(s[5],s[5]+((i)(u)18ull>>1));r->x[0]=s[0];CALL(M(K(14)+11),1,18);v1=r->x[0];STORE(v1,s[5]+((i)(u)34ull>>1));r->x[0]=s[0];CALL(M(K(15)+11),1,19);s[6]=r->x[0];r->x[0]=s[0];CALL(M(K(16)+11),1,20);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(17)+11),1,21);v1=r->x[0];if(v1!=N){goto l12;}goto l13;
l12:;r->x[0]=s[0];CALL(M(K(17)+11),1,22);v1=r->x[0];r->x[0]=N;r->x[1]=v1;CALL(M(K(18)+11),2,23);v1=r->x[0];v1=v1;goto l14;
l13:;v1=N;goto l14;
l14:;r->x[0]=s[6];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(19)+11),4,24);v1=r->x[0];STORE(v1,s[5]+((i)(u)50ull>>1));{u t0=s[4],t1=(u)66ull;s[4]=t0;s[6]=t1;}goto l15;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,25);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(20);CALL(M(K(21)+11),2,26);stuck();}s[2]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(20);CALL(M(K(21)+11),2,27);stuck();}s[3]=M(s[4]+7);r->x[0]=s[2];CALL(M(K(22)+11),1,28);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;r->x[0]=s[2];CALL(M(K(23)+11),1,29);v1=r->x[0];v1=v1;goto l19;
l18:;v1=s[2];goto l19;
l19:;STORE(v1,s[5]+((i)s[6]>>1));v1=s[6]+(u)16ull;{u t0=s[3],t1=v1;s[4]=t0;s[6]=t1;}goto l15;
l15:;if(s[4]!=N){goto l16;}goto l20;
l20:;r->x[0]=s[5];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,30);stuck();}stuck();}
u f10331(run*r,u at){enum{base=10331};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f10334(run*r,u at){enum{base=10334};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10336(run*r,u at){enum{base=10336};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);c=v2==K(2);if(c){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v2-1);v2=v2;goto l3;
l2:;v2=K(3);goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v3=M(v1-1);c=v3==K(2);if(c){goto l4;}goto l5;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v3=M(v3+7);v1=v3;goto l6;
l5:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1+7);v1=v1;goto l6;
l6:;r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,8);v2=r->x[0];r->x[0]=v2;JUMP(M(K(5)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f10346(run*r,u at){enum{base=10346};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10349(run*r,u at){enum{base=10349};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10352(run*r,u at){enum{base=10352};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10355(run*r,u at){enum{base=10355};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10358(run*r,u at){enum{base=10358};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10361(run*r,u at){enum{base=10361};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10364(run*r,u at){enum{base=10364};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10367(run*r,u at){enum{base=10367};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10370(run*r,u at){enum{base=10370};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10373(run*r,u at){enum{base=10373};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10376(run*r,u at){enum{base=10376};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10379(run*r,u at){enum{base=10379};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10382(run*r,u at){enum{base=10382};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10385(run*r,u at){enum{base=10385};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10388(run*r,u at){enum{base=10388};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10391(run*r,u at){enum{base=10391};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10394(run*r,u at){enum{base=10394};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f10396(run*r,u at){enum{base=10396};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10398(run*r,u at){enum{base=10398};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=7)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];s[5]=r->x[5];s[6]=r->x[6];r->x[0]=K(0);r->x[1]=(u)16ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(s[4],v1+((i)(u)90ull>>1));STORE(s[5],v1+((i)(u)106ull>>1));STORE(s[6],v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10401(run*r,u at){enum{base=10401};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f10405(run*r,u at){enum{base=10405};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f10409(run*r,u at){enum{base=10409};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];if(v1!=N){goto l1;}goto l2;
l2:;if(v2!=N){goto l1;}goto l3;
l1:;l4:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[1]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v2=s[2];v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;v2=M(K(1)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=v3;r->x[1]=s[0];r->x[2]=K(4);JUMP(r->f,3);
l3:;r->x[0]=s[0];r->x[1]=K(4);JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f10413(run*r,u at){enum{base=10413};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=1)goto bad;s[6]=r->x[0];c=(s[6]&15)==3&&M(s[6]+5)==K(0);s[7]=(c?T:N);if(s[7]!=N){goto l1;}goto l2;
l1:;v1=M(s[6]+((i)(u)138ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[6];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=v1;r->n=1;RETURN;
l5:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l6;}goto l7;
l6:;l8:x=r->room+48;if(x>BLOCK(2)){s[8]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,3);v1=s[8];goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[9]=x+7;s[1]=BLOCK(3);s[2]=s[9];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);r->x[0]=v1;CALL(M(K(6)+11),1,4);if(s[7]!=N){goto l9;}goto l10;
l9:;v1=M(s[6]+((i)(u)138ull>>1));s[8]=v1;goto l11;
l10:;r->x[0]=s[6];CALL(M(K(1)+11),1,5);v1=r->x[0];s[8]=v1;goto l11;
l11:;if(s[8]!=N){goto l12;}goto l13;
l12:;CLOSE;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,6);stuck();}}CALL(r->f,0,7);r->x[0]=s[8];r->n=1;RETURN;
l13:;l14:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(4)+11),1,8);goto l14;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;if(s[7]!=N){goto l15;}goto l16;
l15:;v1=M(s[6]+((i)(u)42ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[6];CALL(M(K(10)+11),1,9);v1=r->x[0];v1=v1;goto l17;
l17:;STORE(v1,s[8]+((i)(u)34ull>>1));if(s[7]!=N){goto l18;}goto l19;
l18:;STORE(s[8],s[6]+((i)(u)138ull>>1));CLOSE;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,10);stuck();}}CALL(r->f,0,11);r->x[0]=s[8];r->n=1;RETURN;
l19:;r->x[0]=s[8];r->x[1]=s[6];CALL(M(K(11)+11),2,12);if(r->n>8){s[0]=r->more;CALL(M(K(12)+11),9,13);}else{CALL(M(K(13)+11),r->n,14);}s[8]=r->x[0];CLOSE;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,15);stuck();}}CALL(r->f,0,16);r->x[0]=s[8];JUMP(M(K(14)+11),1);
l7:;if(s[7]!=N){goto l20;}goto l21;
l20:;v1=M(s[6]+((i)(u)138ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[6];CALL(M(K(1)+11),1,17);v1=r->x[0];v1=v1;goto l22;
l22:;if(v1!=N){goto l23;}goto l24;
l23:;r->x[0]=v1;r->n=1;RETURN;
l24:;l25:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(4)+11),1,18);goto l25;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(15);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[9]=x+7;if(s[7]!=N){goto l26;}goto l27;
l26:;v1=M(s[6]+((i)(u)42ull>>1));v1=v1;goto l28;
l27:;r->x[0]=s[6];CALL(M(K(10)+11),1,19);v1=r->x[0];v1=v1;goto l28;
l28:;STORE(v1,s[9]+((i)(u)34ull>>1));if(s[7]!=N){goto l29;}goto l30;
l29:;STORE(s[9],s[6]+((i)(u)138ull>>1));r->x[0]=s[9];r->n=1;RETURN;
l30:;r->x[0]=s[9];r->x[1]=s[6];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,20);stuck();}stuck();}
u f10434(run*r,u at){enum{base=10434};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10436(run*r,u at){enum{base=10436};u v1,v2;BEGIN(96)
ENTER(96);x=r->f;k=M(x+9);s[11]=k;s[9]=x;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;v1=M(s[9]+33);c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)122ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;v1=v1;goto l6;
l5:;v1=M(s[9]+33);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->f=v1;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=s[4];r->x[5]=s[5];r->x[6]=s[6];r->x[7]=s[7];JUMP(r->f,s[8]>>1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f10440(run*r,u at){enum{base=10440};u v1,v2;BEGIN(96)
ENTER(96);x=r->f;k=M(x+9);s[11]=k;s[9]=x;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;v1=M(s[9]+33);c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)122ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;v1=v1;goto l6;
l5:;v1=M(s[9]+33);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->f=v1;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=s[4];r->x[5]=s[5];r->x[6]=s[6];r->x[7]=s[7];JUMP(r->f,s[8]>>1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f10444(run*r,u at){enum{base=10444};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[1]&15)==3&&M(s[1]+5)==K(0);s[2]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;if(s[2]!=N){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;if(v1!=N){goto l6;}goto l2;
l6:;if(s[2]!=N){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l9;
l9:;if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=v1;r->n=1;RETURN;
l11:;r->x[0]=s[1];JUMP(M(K(3)+11),1);
l2:;v1=M(s[0]+((i)(u)22ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f10448(run*r,u at){enum{base=10448};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;{u t0=v1,t1=T;s[1]=t0;s[2]=t1;}goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[4]=M(s[1]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[3]-1);r->x[0]=v1;CALL(M(K(5)+11),1,6);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}v2=M(s[3]+7);c=v1==v2;if(c){goto l6;}goto l7;
l6:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,8);stuck();}s[5]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}s[6]=M(s[3]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,10);stuck();}v1=M(s[3]-1);r->x[0]=v1;CALL(M(K(6)+11),1,11);v1=r->x[0];v2=M(K(7)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(8);r->x[3]=v2;CALL(M(K(9)+11),4,12);v1=r->x[0];r->x[0]=s[5];r->x[1]=s[6];r->x[2]=v1;CALL(M(K(10)+11),3,13);v1=s[2];goto l8;
l7:;v1=N;goto l8;
l8:;{u t0=s[4],t1=v1;s[1]=t0;s[2]=t1;}goto l4;
l4:;if(s[1]!=N){goto l5;}goto l9;
l9:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f10463(run*r,u at){enum{base=10463};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);r->x[0]=s[0];CALL(M(K(1)+11),1,1);if(s[1]!=N){goto l1;}goto l2;
l1:;STORE(N,s[0]+((i)(u)122ull>>1));goto l3;
l2:;r->x[0]=N;r->x[1]=s[0];CALL(M(K(2)+11),2,2);goto l3;
l3:;if(s[1]!=N){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];c=v1==s[0];if(c){goto l7;}goto l8;
l7:;if(s[1]!=N){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)138ull>>1));s[2]=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];s[2]=v1;goto l11;
l11:;if(s[1]!=N){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;STORE(s[2],v1+((i)(u)22ull>>1));r->x[0]=v1;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f10471(run*r,u at){enum{base=10471};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[5]=r->x[0];c=(s[5]&15)==3&&M(s[5]+5)==K(0);s[6]=(c?T:N);if(s[6]!=N){goto l1;}goto l2;
l1:;v1=M(s[5]+((i)(u)26ull>>1));s[7]=v1;goto l3;
l2:;r->x[0]=s[5];CALL(M(K(1)+11),1,1);v1=r->x[0];s[7]=v1;goto l3;
l3:;l4:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(2)+11),1,2);goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=s[5];o[6]=s[7];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;CALL(M(K(4)+11),1,3);s[8]=r->x[0];r->x[0]=s[8];CALL(M(K(5)+11),1,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(6)+11),1,5);s[9]=r->x[0];{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,6);stuck();}}v1=x;if(v1!=N){goto l5;}goto l6;
l5:;l7:x=r->room+48;if(x>BLOCK(2)){s[10]=v1;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,7);v1=s[10];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[11]=x+7;s[0]=BLOCK(3);s[1]=s[11];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=v1;CALL(M(K(10)+11),1,8);r->x[0]=s[8];CALL(M(K(11)+11),1,9);v1=r->x[0];if(s[6]!=N){goto l8;}goto l9;
l8:;STORE(v1,s[5]+((i)(u)90ull>>1));goto l10;
l9:;r->x[0]=v1;r->x[1]=s[5];CALL(M(K(12)+11),2,10);goto l10;
l10:;r->x[0]=s[8];CALL(M(K(13)+11),1,11);v1=r->x[0];if(s[6]!=N){goto l11;}goto l12;
l11:;STORE(v1,s[5]+((i)(u)106ull>>1));goto l13;
l12:;r->x[0]=v1;r->x[1]=s[5];CALL(M(K(14)+11),2,12);goto l13;
l13:;r->x[0]=s[5];CALL(M(K(15)+11),1,13);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l14:;if(s[6]!=N){goto l16;}goto l17;
l16:;STORE(s[9],s[5]+((i)(u)122ull>>1));goto l18;
l17:;r->x[0]=s[9];r->x[1]=s[5];CALL(M(K(16)+11),2,14);goto l18;
l18:;r->x[0]=s[7];CALL(M(K(17)+11),1,15);v1=r->x[0];c=v1==s[5];if(c){goto l19;}goto l15;
l19:;s[10]=M(s[7]+((i)(u)22ull>>1));if(s[6]!=N){goto l20;}goto l21;
l20:;v1=M(s[5]+((i)(u)138ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[5];CALL(M(K(18)+11),1,16);v1=r->x[0];v1=v1;goto l22;
l22:;c=s[10]==v1;if(c){goto l23;}goto l15;
l23:;STORE(s[9],s[7]+((i)(u)22ull>>1));goto l15;
l15:;CLOSE;r->f=s[11];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(19);CALL(M(K(20)+11),2,17);stuck();}}CALL(r->f,0,18);goto l24;
l6:;r->x[0]=s[8];CALL(M(K(11)+11),1,19);v1=r->x[0];if(s[6]!=N){goto l25;}goto l26;
l25:;STORE(v1,s[5]+((i)(u)90ull>>1));goto l27;
l26:;r->x[0]=v1;r->x[1]=s[5];CALL(M(K(12)+11),2,20);goto l27;
l27:;r->x[0]=s[8];CALL(M(K(13)+11),1,21);v1=r->x[0];if(s[6]!=N){goto l28;}goto l29;
l28:;STORE(v1,s[5]+((i)(u)106ull>>1));goto l30;
l29:;r->x[0]=v1;r->x[1]=s[5];CALL(M(K(14)+11),2,22);goto l30;
l30:;r->x[0]=s[5];CALL(M(K(15)+11),1,23);v1=r->x[0];if(v1!=N){goto l31;}goto l24;
l31:;if(s[6]!=N){goto l32;}goto l33;
l32:;STORE(s[9],s[5]+((i)(u)122ull>>1));goto l34;
l33:;r->x[0]=s[9];r->x[1]=s[5];CALL(M(K(16)+11),2,24);goto l34;
l34:;r->x[0]=s[7];CALL(M(K(17)+11),1,25);v1=r->x[0];c=v1==s[5];if(c){goto l35;}goto l24;
l35:;s[8]=M(s[7]+((i)(u)22ull>>1));if(s[6]!=N){goto l36;}goto l37;
l36:;v1=M(s[5]+((i)(u)138ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[5];CALL(M(K(18)+11),1,26);v1=r->x[0];v1=v1;goto l38;
l38:;c=s[8]==v1;if(c){goto l39;}goto l24;
l39:;STORE(s[9],s[7]+((i)(u)22ull>>1));goto l24;
l24:;r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,27);stuck();}stuck();}
u f10499(run*r,u at){enum{base=10499};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));s[1]=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];s[1]=v1;goto l3;
l3:;s[2]=M(s[0]+41);v1=M(s[0]+33);c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l4;}goto l5;
l4:;v2=M(v1+((i)(u)58ull>>1));v1=v2;goto l6;
l5:;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=s[1];r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f10503(run*r,u at){enum{base=10503};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10505(run*r,u at){enum{base=10505};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(s[1]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,3);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(3)+11),1,5);s[2]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);r->x[0]=v1;CALL(M(K(3)+11),1,7);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;v1=M(K(5)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[0]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v3=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(6)+11),3);
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,11);stuck();}stuck();}
u f10517(run*r,u at){enum{base=10517};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[3]=M(s[1]-1);c=(s[3]&15)==3&&M(s[3]+5)==K(3);s[4]=(c?T:N);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[5]=M(s[1]+7);r->x[0]=s[3];CALL(M(K(4)+11),1,4);if(s[4]!=N){goto l3;}goto l4;
l3:;v1=M(s[3]+((i)(u)106ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[3];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l5;
l5:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(6)+11),2,6);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;if(s[4]!=N){goto l8;}goto l9;
l8:;v1=M(s[3]+((i)(u)42ull>>1));v1=v1;goto l10;
l9:;r->x[0]=s[3];CALL(M(K(7)+11),1,7);v1=r->x[0];v1=v1;goto l10;
l10:;l11:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(8)+11),1,8);v1=s[3];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;v1=v2;goto l12;
l7:;v1=s[2];goto l12;
l12:;{u t0=s[5],t1=v1;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(s[1]!=N){goto l2;}goto l13;
l13:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f10527(run*r,u at){enum{base=10527};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if(v2!=N){goto l1;}goto l2;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v3=x;r->x[0]=v3;r->x[1]=K(2);r->x[2]=v1;r->x[3]=v2;JUMP(M(K(3)+11),4);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10530(run*r,u at){enum{base=10530};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f10534(run*r,u at){enum{base=10534};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[5]=r->x[0];s[6]=r->x[1];r->x[0]=s[6];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);s[7]=r->x[0];r->x[0]=s[6];CALL(M(K(2)+11),1,3);s[8]=r->x[0];if(s[8]!=N){goto l1;}goto l2;
l2:;r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l1;}goto l3;
l3:;STORE(s[7],s[5]+((i)(u)22ull>>1));goto l4;
l1:;{u y=K(5);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,5);stuck();}}v1=x;if(v1!=N){goto l5;}goto l6;
l5:;l7:x=r->room+48;if(x>BLOCK(2)){s[9]=v1;r->x[0]=(u)96ull;CALL(M(K(7)+11),1,6);v1=s[9];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[10]=x+7;s[0]=BLOCK(3);s[1]=s[10];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=v1;CALL(M(K(9)+11),1,7);r->x[0]=s[5];CALL(M(K(10)+11),1,8);s[9]=r->x[0];r->x[0]=s[5];CALL(M(K(11)+11),1,9);s[11]=r->x[0];if(s[9]!=N){goto l8;}goto l9;
l8:;if(s[8]!=N){goto l10;}goto l11;
l10:;r->x[0]=s[6];CALL(M(K(12)+11),1,10);v1=r->x[0];if(v1!=N){goto l12;}goto l13;
l12:;c=(s[9]&15)==3&&M(s[9]+5)==K(13);if(c){goto l14;}goto l15;
l14:;v1=M(s[9]+((i)(u)74ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[9];CALL(M(K(14)+11),1,11);v1=r->x[0];v1=v1;goto l16;
l16:;if(v1!=N){goto l17;}goto l18;
l17:;c=(s[9]&15)==3&&M(s[9]+5)==K(13);if(c){goto l19;}goto l20;
l19:;v1=M(s[9]+((i)(u)58ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[9];CALL(M(K(15)+11),1,12);v1=r->x[0];v1=v1;goto l21;
l21:;r->x[0]=s[8];r->x[1]=v1;CALL(M(K(16)+11),2,13);v1=r->x[0];v1=v1;goto l22;
l18:;v1=N;goto l22;
l22:;v1=v1;goto l23;
l13:;v1=N;goto l23;
l23:;v1=v1;goto l24;
l11:;v1=N;goto l24;
l24:;s[12]=v1;goto l25;
l9:;s[12]=N;goto l25;
l25:;if(s[12]!=N){goto l26;}goto l27;
l26:;s[9]=s[9];goto l28;
l27:;if(s[8]!=N){goto l29;}goto l30;
l29:;r->x[0]=s[6];CALL(M(K(0)+11),1,14);v1=r->x[0];r->x[0]=v1;CALL(M(K(17)+11),1,15);s[9]=r->x[0];r->x[0]=s[6];CALL(M(K(12)+11),1,16);v1=r->x[0];r->x[0]=s[5];r->x[1]=s[9];r->x[2]=s[8];r->x[3]=v1;r->x[4]=N;r->x[5]=N;r->x[6]=N;CALL(M(K(18)+11),7,17);v1=r->x[0];v1=v1;goto l31;
l30:;v1=N;goto l31;
l31:;s[9]=v1;goto l28;
l28:;c=(s[9]&15)==3&&M(s[9]+5)==K(13);s[13]=(c?T:N);if(s[9]!=N){goto l32;}goto l33;
l32:;r->x[0]=s[6];CALL(M(K(19)+11),1,18);v1=r->x[0];if(s[13]!=N){goto l34;}goto l35;
l34:;STORE(v1,s[9]+((i)(u)90ull>>1));goto l36;
l35:;r->x[0]=v1;r->x[1]=s[9];CALL(M(K(20)+11),2,19);goto l36;
l36:;r->x[0]=s[6];CALL(M(K(21)+11),1,20);v1=r->x[0];if(s[13]!=N){goto l37;}goto l38;
l37:;STORE(v1,s[9]+((i)(u)106ull>>1));goto l39;
l38:;r->x[0]=v1;r->x[1]=s[9];CALL(M(K(22)+11),2,21);goto l39;
l39:;if(s[13]!=N){goto l40;}goto l41;
l40:;STORE(s[7],s[9]+((i)(u)122ull>>1));goto l33;
l41:;r->x[0]=s[7];r->x[1]=s[9];CALL(M(K(23)+11),2,22);goto l33;
l33:;if(s[12]!=N){goto l42;}goto l43;
l42:;v1=s[11];goto l44;
l43:;v1=N;goto l44;
l44:;r->x[0]=s[5];r->x[1]=s[9];r->x[2]=v1;CALL(M(K(24)+11),3,23);STORE(s[7],s[5]+((i)(u)22ull>>1));if(s[12]!=N){goto l45;}goto l46;
l45:;s[11]=N;goto l47;
l46:;r->x[0]=s[5];r->x[1]=s[11];CALL(M(K(25)+11),2,24);v1=r->x[0];s[11]=v1;goto l47;
l47:;if(s[9]!=N){goto l48;}goto l49;
l48:;r->x[0]=s[9];CALL(M(K(26)+11),1,25);v1=r->x[0];if(v1!=N){goto l49;}goto l50;
l50:;r->x[0]=s[9];CALL(M(K(27)+11),1,26);goto l49;
l49:;CLOSE;r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(28);CALL(M(K(29)+11),2,27);stuck();}}CALL(r->f,0,28);v1=s[11];goto l51;
l6:;r->x[0]=s[5];CALL(M(K(10)+11),1,29);s[11]=r->x[0];r->x[0]=s[5];CALL(M(K(11)+11),1,30);s[9]=r->x[0];if(s[11]!=N){goto l52;}goto l53;
l52:;if(s[8]!=N){goto l54;}goto l55;
l54:;r->x[0]=s[6];CALL(M(K(12)+11),1,31);v1=r->x[0];if(v1!=N){goto l56;}goto l57;
l56:;c=(s[11]&15)==3&&M(s[11]+5)==K(13);if(c){goto l58;}goto l59;
l58:;v1=M(s[11]+((i)(u)74ull>>1));v1=v1;goto l60;
l59:;r->x[0]=s[11];CALL(M(K(14)+11),1,32);v1=r->x[0];v1=v1;goto l60;
l60:;if(v1!=N){goto l61;}goto l62;
l61:;c=(s[11]&15)==3&&M(s[11]+5)==K(13);if(c){goto l63;}goto l64;
l63:;v1=M(s[11]+((i)(u)58ull>>1));v1=v1;goto l65;
l64:;r->x[0]=s[11];CALL(M(K(15)+11),1,33);v1=r->x[0];v1=v1;goto l65;
l65:;r->x[0]=s[8];r->x[1]=v1;CALL(M(K(16)+11),2,34);v1=r->x[0];v1=v1;goto l66;
l62:;v1=N;goto l66;
l66:;v1=v1;goto l67;
l57:;v1=N;goto l67;
l67:;v1=v1;goto l68;
l55:;v1=N;goto l68;
l68:;s[10]=v1;goto l69;
l53:;s[10]=N;goto l69;
l69:;if(s[10]!=N){goto l70;}goto l71;
l70:;s[11]=s[11];goto l72;
l71:;if(s[8]!=N){goto l73;}goto l74;
l73:;r->x[0]=s[6];CALL(M(K(0)+11),1,35);v1=r->x[0];r->x[0]=v1;CALL(M(K(17)+11),1,36);s[11]=r->x[0];r->x[0]=s[6];CALL(M(K(12)+11),1,37);v1=r->x[0];r->x[0]=s[5];r->x[1]=s[11];r->x[2]=s[8];r->x[3]=v1;r->x[4]=N;r->x[5]=N;r->x[6]=N;CALL(M(K(18)+11),7,38);v1=r->x[0];v1=v1;goto l75;
l74:;v1=N;goto l75;
l75:;s[11]=v1;goto l72;
l72:;c=(s[11]&15)==3&&M(s[11]+5)==K(13);s[8]=(c?T:N);if(s[11]!=N){goto l76;}goto l77;
l76:;r->x[0]=s[6];CALL(M(K(19)+11),1,39);v1=r->x[0];if(s[8]!=N){goto l78;}goto l79;
l78:;STORE(v1,s[11]+((i)(u)90ull>>1));goto l80;
l79:;r->x[0]=v1;r->x[1]=s[11];CALL(M(K(20)+11),2,40);goto l80;
l80:;r->x[0]=s[6];CALL(M(K(21)+11),1,41);v1=r->x[0];if(s[8]!=N){goto l81;}goto l82;
l81:;STORE(v1,s[11]+((i)(u)106ull>>1));goto l83;
l82:;r->x[0]=v1;r->x[1]=s[11];CALL(M(K(22)+11),2,42);goto l83;
l83:;if(s[8]!=N){goto l84;}goto l85;
l84:;STORE(s[7],s[11]+((i)(u)122ull>>1));goto l77;
l85:;r->x[0]=s[7];r->x[1]=s[11];CALL(M(K(23)+11),2,43);goto l77;
l77:;if(s[10]!=N){goto l86;}goto l87;
l86:;v1=s[9];goto l88;
l87:;v1=N;goto l88;
l88:;r->x[0]=s[5];r->x[1]=s[11];r->x[2]=v1;CALL(M(K(24)+11),3,44);STORE(s[7],s[5]+((i)(u)22ull>>1));if(s[10]!=N){goto l89;}goto l90;
l89:;s[9]=N;goto l91;
l90:;r->x[0]=s[5];r->x[1]=s[9];CALL(M(K(25)+11),2,45);v1=r->x[0];s[9]=v1;goto l91;
l91:;if(s[11]!=N){goto l92;}goto l93;
l92:;r->x[0]=s[11];CALL(M(K(26)+11),1,46);v1=r->x[0];if(v1!=N){goto l93;}goto l94;
l94:;r->x[0]=s[11];CALL(M(K(27)+11),1,47);goto l93;
l93:;v1=s[9];goto l51;
l51:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(30)+11),2,48);goto l4;
l4:;r->x[0]=s[7];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(31)+11),2,49);stuck();}stuck();}
u f10584(run*r,u at){enum{base=10584};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10586(run*r,u at){enum{base=10586};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[5]=r->x[0];s[6]=r->x[1];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;l3:x=r->room+48;if(x>BLOCK(2)){s[7]=v1;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,2);v1=s[7];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;s[0]=BLOCK(3);s[1]=s[8];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=v1;CALL(M(K(4)+11),1,3);r->x[0]=s[5];CALL(M(K(5)+11),1,4);s[7]=r->x[0];r->x[0]=s[5];CALL(M(K(6)+11),1,5);s[9]=r->x[0];if(s[7]!=N){goto l4;}goto l5;
l4:;c=(s[7]&15)==3&&M(s[7]+5)==K(7);if(c){goto l6;}goto l7;
l6:;v1=M(s[7]+((i)(u)138ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[7];CALL(M(K(8)+11),1,6);v1=r->x[0];v1=v1;goto l8;
l8:;c=s[6]==v1;if(c){goto l9;}goto l5;
l9:;s[9]=N;goto l10;
l5:;r->x[0]=s[5];r->x[1]=N;r->x[2]=N;CALL(M(K(9)+11),3,7);STORE(s[6],s[5]+((i)(u)22ull>>1));r->x[0]=s[5];r->x[1]=s[9];CALL(M(K(10)+11),2,8);v1=r->x[0];s[9]=v1;goto l10;
l10:;CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,9);stuck();}}CALL(r->f,0,10);v1=s[9];goto l11;
l2:;r->x[0]=s[5];CALL(M(K(5)+11),1,11);s[8]=r->x[0];r->x[0]=s[5];CALL(M(K(6)+11),1,12);s[9]=r->x[0];if(s[8]!=N){goto l12;}goto l13;
l12:;c=(s[8]&15)==3&&M(s[8]+5)==K(7);if(c){goto l14;}goto l15;
l14:;v1=M(s[8]+((i)(u)138ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[8];CALL(M(K(8)+11),1,13);v1=r->x[0];v1=v1;goto l16;
l16:;c=s[6]==v1;if(c){goto l17;}goto l13;
l17:;v1=N;goto l18;
l13:;r->x[0]=s[5];r->x[1]=N;r->x[2]=N;CALL(M(K(9)+11),3,14);STORE(s[6],s[5]+((i)(u)22ull>>1));r->x[0]=s[5];r->x[1]=s[9];CALL(M(K(10)+11),2,15);v1=r->x[0];v1=v1;goto l18;
l18:;v1=v1;goto l11;
l11:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(13)+11),2,16);r->x[0]=s[6];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,17);stuck();}stuck();}
u f10604(run*r,u at){enum{base=10604};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10606(run*r,u at){enum{base=10606};u v1,v2;BEGIN(32)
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
u f10639(run*r,u at){enum{base=10639};u v1,v2;BEGIN(32)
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
u f10658(run*r,u at){enum{base=10658};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v1=M(v1+41);l1:x=r->room+48;if(x>BLOCK(2)){s[1]=v1;s[0]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[1];v2=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v3;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f10661(run*r,u at){enum{base=10661};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(0)+11),3,1);v2=r->x[0];v1=M(s[0]+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f10664(run*r,u at){enum{base=10664};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;v2=N;goto l3;
l2:;v2=T;goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l4:;r->x[0]=v2;r->n=1;RETURN;
l5:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);c=v1==K(2);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f10667(run*r,u at){enum{base=10667};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10670(run*r,u at){enum{base=10670};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10672(run*r,u at){enum{base=10672};u v1,v2,v3;BEGIN(48)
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
u f10708(run*r,u at){enum{base=10708};u v1,v2;BEGIN(32)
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
u f10714(run*r,u at){enum{base=10714};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==1){goto l1;}if(r->n==2){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f10716(run*r,u at){enum{base=10716};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=M(K(0)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=v2;r->x[2]=K(3);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10719(run*r,u at){enum{base=10719};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10722(run*r,u at){enum{base=10722};u v1,v2;BEGIN(16)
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
u f10725(run*r,u at){enum{base=10725};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==1){goto l1;}if(r->n==2){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10727(run*r,u at){enum{base=10727};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[0]=v2;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(1)+11),2,2);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l4;}goto l5;
l5:;r->x[0]=s[1];r->x[1]=s[2];r->n=2;RETURN;
l4:;{u t0=v1,t1=T;s[1]=t0;s[2]=t1;}goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f10731(run*r,u at){enum{base=10731};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);c=v1==K(3);if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(s[0]+7);s[0]=v1;goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}s[1]=M(s[0]+7);v2=M(K(5)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(2)+11),2,7);stuck();}}r->x[0]=T;r->x[1]=v1;r->x[2]=K(3);CALL(r->f,3,8);s[0]=s[1];goto l3;
l3:;if(s[0]!=N){goto l4;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f10741(run*r,u at){enum{base=10741};u v1,v2,v3,v4;BEGIN(208)
ENTER(208);k=r->f;s[25]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[14]=r->x[0];c=(s[14]&15)==3&&M(s[14]+5)==K(0);s[15]=(c?T:N);s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=s[8];c=(i)(u)2ull<(i)s[19];if(c){goto l1;}goto l2;
l1:;v1=s[19]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[16],t2=s[17],t3=s[18];s[20]=t0;s[21]=t1;s[22]=t2;s[23]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}x=s[20]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(4);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[21]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[21];goto l10;
l10:;{u t0=s[23],t1=s[22],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(5);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[22]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[20]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[22];goto l16;
l16:;{u t0=s[23],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(6);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[23]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[20]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[23];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[23];goto l23;
l23:;{u t0=v1,t1=s[22];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[21];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[20]+(u)4ull;c=(i)v4<(i)s[19];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[20]=t0;s[21]=t1;s[22]=t2;s[23]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[16],t1=s[17],t2=s[18];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,6);stuck();}}v3=x;s[19]=v3;goto l29;
l28:;s[19]=v4;goto l29;
l29:;v4=(u)0x29;c=v2==v4;if(c){goto l30;}goto l31;
l30:;s[17]=N;goto l32;
l31:;s[17]=v2;goto l32;
l32:;v2=(u)0x29;c=v1==v2;if(c){goto l33;}goto l34;
l33:;s[16]=T;goto l35;
l34:;s[16]=v1;goto l35;
l35:;if(s[15]!=N){goto l36;}goto l37;
l36:;v1=T;goto l38;
l37:;v1=(s[14]&15)<<1;c=v1==(u)6ull;if(c){goto l39;}goto l40;
l39:;r->x[0]=s[14];CALL(M(K(11)+11),1,7);v1=r->x[0];v1=v1;goto l41;
l40:;v1=N;goto l41;
l41:;v1=v1;goto l38;
l38:;if(v1!=N){goto l42;}goto l43;
l42:;s[18]=s[14];goto l44;
l43:;r->x[0]=s[14];CALL(M(K(12)+11),1,8);v1=r->x[0];s[18]=v1;goto l44;
l44:;{u y=K(13);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,9);stuck();}}v1=x;l45:x=M(K(13)+43);if(!x){s[20]=v1;r->x[0]=K(13);CALL(M(K(14)+11),1,10);v1=s[20];goto l45;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}{u y=K(15);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,11);stuck();}}v1=x;l46:x=M(K(15)+43);if(!x){s[20]=v1;r->x[0]=K(15);CALL(M(K(14)+11),1,12);v1=s[20];goto l46;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l47:x=M(K(16)+43);if(!x){r->x[0]=K(16);CALL(M(K(14)+11),1,13);goto l47;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[18];}l48:x=M(K(17)+43);if(!x){r->x[0]=K(17);CALL(M(K(14)+11),1,14);goto l48;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[18];}if(s[19]!=N){goto l49;}goto l50;
l49:;r->x[0]=T;r->x[1]=K(18);r->x[2]=s[18];CALL(M(K(19)+11),3,15);goto l50;
l50:;if(s[15]!=N){goto l51;}goto l52;
l51:;v1=T;goto l53;
l52:;v1=(s[14]&15)<<1;c=v1==(u)6ull;if(c){goto l54;}goto l55;
l54:;r->x[0]=s[14];CALL(M(K(11)+11),1,16);v1=r->x[0];v1=v1;goto l56;
l55:;v1=N;goto l56;
l56:;v1=v1;goto l53;
l53:;if(v1!=N){goto l57;}goto l58;
l57:;s[18]=s[14];goto l59;
l58:;if(s[16]!=N){goto l60;}goto l61;
l60:;v1=K(20);goto l62;
l61:;v1=N;goto l62;
l62:;r->x[0]=s[18];r->x[1]=K(6);r->x[2]=v1;CALL(M(K(21)+11),3,17);v1=r->x[0];s[18]=v1;goto l59;
l59:;if(s[18]!=N){goto l63;}goto l64;
l64:;UNBIND;UNBIND;UNBIND;UNBIND;r->x[0]=N;r->n=1;RETURN;
l63:;l65:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(22)+11),1,18);goto l65;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(23);o[0]=(u)528651ull;o[5]=s[14];o[6]=s[18];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[16]=x+7;s[9]=BLOCK(3);s[10]=s[16];s[11]=0;s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l66;
l66:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,19);}r->x[0]=s[18];r->x[1]=N;r->x[2]=s[18];CALL(M(K(24)+11),3,20);s[14]=r->x[0];c=s[14]==s[18];if(c){goto l67;}goto l68;
l67:;CLOSE;r->f=s[16];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(25);CALL(M(K(26)+11),2,21);stuck();}}CALL(r->f,0,22);UNBIND;UNBIND;UNBIND;UNBIND;r->x[0]=T;r->n=1;RETURN;
l68:;r->x[0]=s[14];CALL(M(K(27)+11),1,23);v1=r->x[0];if(s[17]!=N){goto l69;}goto l66;
l69:;r->x[0]=T;r->x[1]=K(28);r->x[2]=v1;CALL(M(K(19)+11),3,24);goto l66;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,25);stuck();}stuck();}
u f10767(run*r,u at){enum{base=10767};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=T;goto l3;
l2:;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l5:;v1=N;goto l6;
l6:;v1=v1;goto l3;
l3:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=N;r->n=1;RETURN;
l8:;v1=M(s[0]+41);r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f10770(run*r,u at){enum{base=10770};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;v3=M(K(3)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(4);r->x[3]=v3;CALL(M(K(5)+11),4,3);v2=r->x[0];{u y=K(1),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f10775(run*r,u at){enum{base=10775};u v1,v2,v3;BEGIN(32)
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
u f10785(run*r,u at){enum{base=10785};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[1]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}s[2]=r->x[0];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}}CALL(r->f,0,3);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,4);}else{CALL(M(K(3)+11),r->n,5);}s[1]=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,6);stuck();}}s[3]=x;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=s[2];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;{u a=v1,b=(u)2000000ull;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=K(8);r->x[2]=v1;CALL(M(K(9)+11),3,10);r->x[0]=s[1];JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f10797(run*r,u at){enum{base=10797};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];c=!(v1&1);if(c){goto l1;}goto l2;
l1:;v2=(u)quotient(v1,(u)2000ull)<<1;v3=(u)((i)v2>>1)*(u)2000ull;v3=v1-v3;r->x[0]=v2;r->x[1]=v3;r->n=2;RETURN;
l2:;r->x[0]=v1;r->x[1]=(u)2000ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f10800(run*r,u at){enum{base=10800};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10802(run*r,u at){enum{base=10802};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[9])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)4417977600ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,3);stuck();}stuck();}
u f10806(run*r,u at){enum{base=10806};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i,i,i))((u*)BLOCK(5))[17])((i)(u)10ull>>1,(i)(u)0ull>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}v1=x;{u a=v1,b=(u)7200ull;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f10811(run*r,u at){enum{base=10811};u v1,v2,v3,v4,v5;BEGIN(96)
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
u f10854(run*r,u at){enum{base=10854};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10857(run*r,u at){enum{base=10857};u v1,v2,v3;BEGIN(80)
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
u f10904(run*r,u at){enum{base=10904};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;r->x[0]=v1;r->x[1]=K(3);r->x[2]=s[2];CALL(M(K(4)+11),3,3);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,4);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,5);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,6);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(6)+11),1,7);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,8);s[3]=r->x[0];v1=M(K(9)+11);r->x[0]=s[3];r->x[1]=s[0];r->x[2]=K(10);r->x[3]=v1;CALL(M(K(11)+11),4,9);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;r->x[0]=T;r->n=1;RETURN;
l3:;v1=M(K(9)+11);r->x[0]=s[3];r->x[1]=s[1];r->x[2]=K(10);r->x[3]=v1;CALL(M(K(11)+11),4,10);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,11);stuck();}}v1=x;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(12);CALL(M(K(13)+11),2,12);stuck();}v2=M(s[0]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(12);CALL(M(K(13)+11),2,13);stuck();}v3=M(s[1]-1);r->x[0]=v1;r->x[1]=K(14);r->x[2]=v2;r->x[3]=v3;CALL(M(K(4)+11),4,14);goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,15);stuck();}stuck();}
u f10920(run*r,u at){enum{base=10920};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->n<=0?N:r->x[0];(void)(r->n<<1);r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=N;r->x[1]=K(1);r->x[2]=s[9];r->x[3]=v1;CALL(M(K(2)+11),4,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f10924(run*r,u at){enum{base=10924};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->n<=0?N:r->x[0];(void)(r->n<<1);r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=N;r->x[1]=K(1);r->x[2]=s[9];r->x[3]=v1;CALL(M(K(2)+11),4,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f10928(run*r,u at){enum{base=10928};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==7;if(c){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];s[0]=v1;goto l3;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(v1-1);v2=M(s[0]+((i)(u)2ull>>1));{u a=(u)4ull,b=v2;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);v1=s[2];x=r->x[0];}}v2=x;r->x[0]=T;r->x[1]=K(6);r->x[2]=s[1];r->x[3]=v1;r->x[4]=v2;CALL(M(K(7)+11),5,7);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f10937(run*r,u at){enum{base=10937};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[5]=r->x[0];s[6]=r->x[1];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;c=s[5]==N||SYMBOL(s[5]);if(c){goto l3;}goto l4;
l4:;c=(s[5]&15)==1&&s[5]!=N;if(c){goto l3;}goto l2;
l3:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);s[7]=r->x[0];s[0]=BLOCK(3);s[1]=s[7];s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l5;
l5:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v1=x;l6:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(5)+11),1,5);v1=s[8];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[7];((u*)x)[1]=v1;v2=x+1;l7:x=M(K(4)+43);if(!x){s[9]=v2;r->x[0]=K(4);CALL(M(K(6)+11),1,6);v2=s[9];goto l7;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,7);stuck();}}s[8]=x;c=(s[5]&15)==1&&s[5]!=N;if(c){goto l8;}goto l9;
l8:;r->x[0]=s[5];CALL(M(K(7)+11),1,8);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v1=M(v1-1);v1=v1;goto l10;
l9:;v1=s[5];goto l10;
l10:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(9)+11),2,10);stuck();}}r->x[0]=v1;r->x[1]=s[6];CALL(r->f,2,11);UNBIND;CLOSE;RETURN;
case 1:;l11:;s[6]=r->x[0];goto l12;
l12:;c=(s[7]&15)==3&&M(s[7]+5)==K(11);if(c){goto l13;}goto l14;
l13:;v1=M(s[7]+((i)(u)42ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[7];CALL(M(K(12)+11),1,12);v1=r->x[0];v1=v1;goto l15;
l15:;c=s[6]==(u)0ull;if(c){goto l16;}goto l17;
l16:;r->x[0]=N;r->x[1]=v1;r->n=2;RETURN;
l17:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
u f10951(run*r,u at){enum{base=10951};u v1,v2,v3;BEGIN(48)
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
u f10965(run*r,u at){enum{base=10965};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];s[2]=M(s[0]+33);r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+41);v1=M(v1-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(3)+11),2,4);v1=r->x[0];v2=M(s[0]+41);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f10971(run*r,u at){enum{base=10971};u v1,v2;BEGIN(48)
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
u f10982(run*r,u at){enum{base=10982};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10984(run*r,u at){enum{base=10984};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10986(run*r,u at){enum{base=10986};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10988(run*r,u at){enum{base=10988};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10991(run*r,u at){enum{base=10991};u v1,v2,v3,v4;BEGIN(32)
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
u f11041(run*r,u at){enum{base=11041};u v1,v2,v3;BEGIN(128)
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
u f11056(run*r,u at){enum{base=11056};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v1=K(0);r->x[0]=K(1);r->x[1]=v1;CALL(M(K(2)+11),2,1);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,2);}else{CALL(M(K(4)+11),r->n,3);}v1=r->x[0];v2=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f11064(run*r,u at){enum{base=11064};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f11066(run*r,u at){enum{base=11066};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f11068(run*r,u at){enum{base=11068};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f11070(run*r,u at){enum{base=11070};u v1,v2;BEGIN(48)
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
u f11101(run*r,u at){enum{base=11101};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[0]=v1;goto l2;}goto bad;
l1:;s[0]=(u)0ull;goto l2;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,2);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i))((u*)BLOCK(5))[2])((i)s[0]>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f11106(run*r,u at){enum{base=11106};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=(u)0ull;goto l2;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11108(run*r,u at){enum{base=11108};u v1;BEGIN(16)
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
u f11118(run*r,u at){enum{base=11118};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11121(run*r,u at){enum{base=11121};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11124(run*r,u at){enum{base=11124};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11127(run*r,u at){enum{base=11127};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11130(run*r,u at){enum{base=11130};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11133(run*r,u at){enum{base=11133};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11136(run*r,u at){enum{base=11136};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11139(run*r,u at){enum{base=11139};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11142(run*r,u at){enum{base=11142};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11145(run*r,u at){enum{base=11145};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11148(run*r,u at){enum{base=11148};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11151(run*r,u at){enum{base=11151};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11154(run*r,u at){enum{base=11154};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11157(run*r,u at){enum{base=11157};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11160(run*r,u at){enum{base=11160};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11163(run*r,u at){enum{base=11163};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11166(run*r,u at){enum{base=11166};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11169(run*r,u at){enum{base=11169};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11172(run*r,u at){enum{base=11172};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11175(run*r,u at){enum{base=11175};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11178(run*r,u at){enum{base=11178};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11181(run*r,u at){enum{base=11181};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11184(run*r,u at){enum{base=11184};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11187(run*r,u at){enum{base=11187};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11190(run*r,u at){enum{base=11190};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11193(run*r,u at){enum{base=11193};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11196(run*r,u at){enum{base=11196};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11199(run*r,u at){enum{base=11199};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)234ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11202(run*r,u at){enum{base=11202};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)250ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11205(run*r,u at){enum{base=11205};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)250ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11208(run*r,u at){enum{base=11208};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11211(run*r,u at){enum{base=11211};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)266ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11214(run*r,u at){enum{base=11214};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)282ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11217(run*r,u at){enum{base=11217};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)282ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11220(run*r,u at){enum{base=11220};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)298ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11223(run*r,u at){enum{base=11223};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)298ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11226(run*r,u at){enum{base=11226};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11229(run*r,u at){enum{base=11229};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)314ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11232(run*r,u at){enum{base=11232};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)330ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11235(run*r,u at){enum{base=11235};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)330ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11238(run*r,u at){enum{base=11238};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)346ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11241(run*r,u at){enum{base=11241};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)346ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11244(run*r,u at){enum{base=11244};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)362ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11247(run*r,u at){enum{base=11247};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)362ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11250(run*r,u at){enum{base=11250};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)378ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11253(run*r,u at){enum{base=11253};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)378ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11256(run*r,u at){enum{base=11256};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)394ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11259(run*r,u at){enum{base=11259};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)394ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11262(run*r,u at){enum{base=11262};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)410ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11265(run*r,u at){enum{base=11265};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)410ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11268(run*r,u at){enum{base=11268};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)426ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11271(run*r,u at){enum{base=11271};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)426ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11274(run*r,u at){enum{base=11274};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)442ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11277(run*r,u at){enum{base=11277};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)442ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11280(run*r,u at){enum{base=11280};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)458ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11283(run*r,u at){enum{base=11283};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)458ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11286(run*r,u at){enum{base=11286};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)474ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11289(run*r,u at){enum{base=11289};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)474ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11292(run*r,u at){enum{base=11292};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)490ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11295(run*r,u at){enum{base=11295};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)490ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11298(run*r,u at){enum{base=11298};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)506ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11301(run*r,u at){enum{base=11301};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)506ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11304(run*r,u at){enum{base=11304};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11306(run*r,u at){enum{base=11306};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11308(run*r,u at){enum{base=11308};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)62ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE((u)131070ull,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE(N,v1+((i)(u)218ull>>1));STORE(N,v1+((i)(u)234ull>>1));STORE((u)0ull,v1+((i)(u)250ull>>1));STORE(N,v1+((i)(u)266ull>>1));STORE((u)0ull,v1+((i)(u)282ull>>1));STORE(N,v1+((i)(u)298ull>>1));STORE((u)0ull,v1+((i)(u)314ull>>1));STORE((u)0ull,v1+((i)(u)330ull>>1));STORE(N,v1+((i)(u)346ull>>1));STORE(N,v1+((i)(u)362ull>>1));STORE(N,v1+((i)(u)378ull>>1));STORE((u)0ull,v1+((i)(u)394ull>>1));STORE(N,v1+((i)(u)410ull>>1));STORE(N,v1+((i)(u)426ull>>1));STORE(N,v1+((i)(u)442ull>>1));STORE(N,v1+((i)(u)458ull>>1));STORE((u)0ull,v1+((i)(u)474ull>>1));STORE(N,v1+((i)(u)490ull>>1));STORE(N,v1+((i)(u)506ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11311(run*r,u at){enum{base=11311};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11314(run*r,u at){enum{base=11314};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11317(run*r,u at){enum{base=11317};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11320(run*r,u at){enum{base=11320};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11323(run*r,u at){enum{base=11323};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11326(run*r,u at){enum{base=11326};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11329(run*r,u at){enum{base=11329};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11332(run*r,u at){enum{base=11332};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11335(run*r,u at){enum{base=11335};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11338(run*r,u at){enum{base=11338};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11341(run*r,u at){enum{base=11341};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11344(run*r,u at){enum{base=11344};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11347(run*r,u at){enum{base=11347};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11350(run*r,u at){enum{base=11350};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11353(run*r,u at){enum{base=11353};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11356(run*r,u at){enum{base=11356};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11359(run*r,u at){enum{base=11359};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11362(run*r,u at){enum{base=11362};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11365(run*r,u at){enum{base=11365};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11368(run*r,u at){enum{base=11368};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11371(run*r,u at){enum{base=11371};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11374(run*r,u at){enum{base=11374};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11377(run*r,u at){enum{base=11377};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11380(run*r,u at){enum{base=11380};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11383(run*r,u at){enum{base=11383};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11386(run*r,u at){enum{base=11386};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11389(run*r,u at){enum{base=11389};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11392(run*r,u at){enum{base=11392};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)234ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11395(run*r,u at){enum{base=11395};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)250ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11398(run*r,u at){enum{base=11398};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)250ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11401(run*r,u at){enum{base=11401};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11404(run*r,u at){enum{base=11404};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)266ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11407(run*r,u at){enum{base=11407};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)282ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11410(run*r,u at){enum{base=11410};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)282ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11413(run*r,u at){enum{base=11413};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)298ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11416(run*r,u at){enum{base=11416};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)298ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11419(run*r,u at){enum{base=11419};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11422(run*r,u at){enum{base=11422};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)314ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11425(run*r,u at){enum{base=11425};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)330ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11428(run*r,u at){enum{base=11428};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)330ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11431(run*r,u at){enum{base=11431};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)346ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11434(run*r,u at){enum{base=11434};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)346ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11437(run*r,u at){enum{base=11437};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)362ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11440(run*r,u at){enum{base=11440};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)362ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11443(run*r,u at){enum{base=11443};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)378ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11446(run*r,u at){enum{base=11446};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)378ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11449(run*r,u at){enum{base=11449};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11451(run*r,u at){enum{base=11451};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11453(run*r,u at){enum{base=11453};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=(u)46ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(N,v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE(N,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE((u)0ull,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE((u)0ull,v1+((i)(u)218ull>>1));STORE(N,v1+((i)(u)234ull>>1));STORE(N,v1+((i)(u)250ull>>1));STORE(N,v1+((i)(u)266ull>>1));STORE((u)18446744073709551614ull,v1+((i)(u)282ull>>1));STORE((u)0ull,v1+((i)(u)298ull>>1));STORE((u)0ull,v1+((i)(u)314ull>>1));STORE(N,v1+((i)(u)330ull>>1));STORE(N,v1+((i)(u)346ull>>1));STORE(N,v1+((i)(u)362ull>>1));STORE(N,v1+((i)(u)378ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11456(run*r,u at){enum{base=11456};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11459(run*r,u at){enum{base=11459};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11462(run*r,u at){enum{base=11462};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11465(run*r,u at){enum{base=11465};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11468(run*r,u at){enum{base=11468};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11471(run*r,u at){enum{base=11471};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11474(run*r,u at){enum{base=11474};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11477(run*r,u at){enum{base=11477};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11480(run*r,u at){enum{base=11480};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11483(run*r,u at){enum{base=11483};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11486(run*r,u at){enum{base=11486};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11489(run*r,u at){enum{base=11489};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11492(run*r,u at){enum{base=11492};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11495(run*r,u at){enum{base=11495};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11498(run*r,u at){enum{base=11498};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11501(run*r,u at){enum{base=11501};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11504(run*r,u at){enum{base=11504};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11507(run*r,u at){enum{base=11507};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11510(run*r,u at){enum{base=11510};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11513(run*r,u at){enum{base=11513};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11516(run*r,u at){enum{base=11516};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11519(run*r,u at){enum{base=11519};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11522(run*r,u at){enum{base=11522};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11525(run*r,u at){enum{base=11525};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11528(run*r,u at){enum{base=11528};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11531(run*r,u at){enum{base=11531};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11534(run*r,u at){enum{base=11534};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11537(run*r,u at){enum{base=11537};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)234ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11540(run*r,u at){enum{base=11540};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)250ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11543(run*r,u at){enum{base=11543};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)250ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11546(run*r,u at){enum{base=11546};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11549(run*r,u at){enum{base=11549};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)266ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11552(run*r,u at){enum{base=11552};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11554(run*r,u at){enum{base=11554};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11556(run*r,u at){enum{base=11556};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)32ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE(N,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE((u)131070ull,v1+((i)(u)218ull>>1));STORE(N,v1+((i)(u)234ull>>1));STORE(N,v1+((i)(u)250ull>>1));STORE(N,v1+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11559(run*r,u at){enum{base=11559};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11562(run*r,u at){enum{base=11562};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11565(run*r,u at){enum{base=11565};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11568(run*r,u at){enum{base=11568};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11571(run*r,u at){enum{base=11571};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11574(run*r,u at){enum{base=11574};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11577(run*r,u at){enum{base=11577};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11580(run*r,u at){enum{base=11580};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11583(run*r,u at){enum{base=11583};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11586(run*r,u at){enum{base=11586};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11589(run*r,u at){enum{base=11589};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11592(run*r,u at){enum{base=11592};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11595(run*r,u at){enum{base=11595};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11598(run*r,u at){enum{base=11598};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11601(run*r,u at){enum{base=11601};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11604(run*r,u at){enum{base=11604};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11607(run*r,u at){enum{base=11607};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11610(run*r,u at){enum{base=11610};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11613(run*r,u at){enum{base=11613};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11616(run*r,u at){enum{base=11616};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11619(run*r,u at){enum{base=11619};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11622(run*r,u at){enum{base=11622};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11625(run*r,u at){enum{base=11625};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11628(run*r,u at){enum{base=11628};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11631(run*r,u at){enum{base=11631};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11634(run*r,u at){enum{base=11634};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11637(run*r,u at){enum{base=11637};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11640(run*r,u at){enum{base=11640};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)234ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11643(run*r,u at){enum{base=11643};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)250ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11646(run*r,u at){enum{base=11646};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)250ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11649(run*r,u at){enum{base=11649};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11652(run*r,u at){enum{base=11652};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)266ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11655(run*r,u at){enum{base=11655};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)282ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11658(run*r,u at){enum{base=11658};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)282ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11661(run*r,u at){enum{base=11661};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)298ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11664(run*r,u at){enum{base=11664};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)298ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11667(run*r,u at){enum{base=11667};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11670(run*r,u at){enum{base=11670};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)314ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11673(run*r,u at){enum{base=11673};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)330ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11676(run*r,u at){enum{base=11676};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)330ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11679(run*r,u at){enum{base=11679};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11681(run*r,u at){enum{base=11681};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11683(run*r,u at){enum{base=11683};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)40ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE(N,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE((u)0ull,v1+((i)(u)218ull>>1));STORE((u)0ull,v1+((i)(u)234ull>>1));STORE(N,v1+((i)(u)250ull>>1));STORE((u)131070ull,v1+((i)(u)266ull>>1));STORE((u)0ull,v1+((i)(u)282ull>>1));STORE(N,v1+((i)(u)298ull>>1));STORE(N,v1+((i)(u)314ull>>1));STORE(N,v1+((i)(u)330ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11686(run*r,u at){enum{base=11686};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=N;((u*)(B+0x8000))[1]=s[9];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);v1=r->x[0];r->x[0]=N;r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=r->x[0];v2=M(K(6)+11);((u*)(B+0x8000))[0]=K(7);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(4)+11),0,7);stuck();}CALL(r->f0,r->n,8);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f11696(run*r,u at){enum{base=11696};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;if(s[1]!=N){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l7:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f11699(run*r,u at){enum{base=11699};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=v1;r->n=1;RETURN;
l5:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l6;}goto l7;
l6:;if(s[1]!=N){goto l8;}goto l9;
l8:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l10;
l9:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l10;
l10:;if(v1!=N){goto l11;}goto l12;
l11:;if(s[1]!=N){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l15;
l15:;if(v1!=N){goto l16;}goto l17;
l16:;r->x[0]=N;r->n=1;RETURN;
l17:;r->x[0]=T;r->n=1;RETURN;
l12:;r->x[0]=N;r->n=1;RETURN;
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f11705(run*r,u at){enum{base=11705};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11707(run*r,u at){enum{base=11707};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=T;r->x[1]=v1;r->n=2;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f11711(run*r,u at){enum{base=11711};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}s[1]=x;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(2)+11),2,3);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v2=M(v2-1);l3:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;s[2]=v1;r->x[0]=32;CALL(M(K(5)+11),1,6);v2=s[3];v1=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;if((s[1]&15)!=1||s[1]==N){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(4)+11),2,7);stuck();}STORE(v3,s[1]-1);(void)(s[1]);goto l2;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f11720(run*r,u at){enum{base=11720};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11722(run*r,u at){enum{base=11722};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];s[1]=v1;goto l5;
l4:;s[1]=K(4);goto l5;
l5:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[1];r->x[2]=K(7);r->x[3]=v1;CALL(M(K(8)+11),4,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,6);v1=r->x[0];v2=M(K(11)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(13)+11),2,7);stuck();}}r->x[0]=v1;r->x[1]=s[0];r->x[2]=K(0);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,8);stuck();}stuck();}
u f11731(run*r,u at){enum{base=11731};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]-1);c=v1==K(0);if(c){goto l5;}goto l4;
l5:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(3)+11),1);
l4:;r->x[0]=K(4);r->x[1]=s[0];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f11734(run*r,u at){enum{base=11734};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11737(run*r,u at){enum{base=11737};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11740(run*r,u at){enum{base=11740};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11743(run*r,u at){enum{base=11743};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11746(run*r,u at){enum{base=11746};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11749(run*r,u at){enum{base=11749};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11752(run*r,u at){enum{base=11752};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11755(run*r,u at){enum{base=11755};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11758(run*r,u at){enum{base=11758};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11761(run*r,u at){enum{base=11761};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11764(run*r,u at){enum{base=11764};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11767(run*r,u at){enum{base=11767};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11770(run*r,u at){enum{base=11770};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11773(run*r,u at){enum{base=11773};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11776(run*r,u at){enum{base=11776};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11779(run*r,u at){enum{base=11779};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11782(run*r,u at){enum{base=11782};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11785(run*r,u at){enum{base=11785};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11788(run*r,u at){enum{base=11788};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11791(run*r,u at){enum{base=11791};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11794(run*r,u at){enum{base=11794};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11797(run*r,u at){enum{base=11797};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11799(run*r,u at){enum{base=11799};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11801(run*r,u at){enum{base=11801};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)20ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE(N,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE((u)0ull,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11804(run*r,u at){enum{base=11804};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(2)+11),3,2);v1=r->x[0];r->x[0]=v1;r->x[1]=K(3);JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f11808(run*r,u at){enum{base=11808};u v1,v2;BEGIN(48)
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
l35:;r->x[0]=s[1];CALL(M(K(38)+11),1,46);s[2]=r->x[0];if(s[2]!=N){goto l36;}goto l37;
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
u f11871(run*r,u at){enum{base=11871};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);CALL(M(K(1)+11),1,1);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(2)+11),2,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[4]=x+1;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(s[0]-1);r->x[0]=K(6);r->x[1]=v1;CALL(M(K(2)+11),2,5);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(8)+11),3,6);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,8);stuck();}v1=M(v1-1);if(v1!=N){goto l2;}goto l3;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,9);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=K(9);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(8)+11),3,11);v1=r->x[0];s[5]=v1;goto l4;
l3:;s[5]=T;goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,12);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,13);stuck();}v1=M(v1-1);if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=K(10);r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(8)+11),3,14);v1=r->x[0];v1=v1;goto l7;
l6:;r->x[0]=K(11);r->x[1]=s[3];CALL(M(K(2)+11),2,15);s[0]=r->x[0];r->x[0]=K(10);r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(8)+11),3,16);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[0];r->x[2]=v1;r->x[3]=N;CALL(M(K(4)+11),4,17);v1=r->x[0];v1=v1;goto l7;
l7:;r->x[0]=K(12);r->x[1]=s[1];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(4)+11),4,18);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[4];r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,19);stuck();}stuck();}
u f11891(run*r,u at){enum{base=11891};u v1,v2,v3;BEGIN(48)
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
u f11928(run*r,u at){enum{base=11928};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(s[0]-1);v1=M(v1+33);v1=M(v1-1);r->x[0]=v2;r->x[1]=v1;CALL(M(K(2)+11),2,2);v2=r->x[0];if(v2!=N){goto l1;}goto l2;
l1:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v2-1);r->x[0]=v2;r->n=1;RETURN;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(v2-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,7);stuck();}stuck();}
u f11936(run*r,u at){enum{base=11936};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;{u a=s[1],b=(u)32ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l3;
l3:;r->x[0]=K(3);CALL(M(K(4)+11),1,4);v1=r->x[0];if(v1!=N){goto l1;}goto l4;
l4:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,5);stuck();}}v1=x;c=v1==K(7);if(c){goto l1;}goto l5;
l1:;r->x[0]=K(8);r->n=1;RETURN;
l5:;r->x[0]=K(9);CALL(M(K(10)+11),1,6);s[2]=r->x[0];v1=K(11);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(12)+11),2,7);s[3]=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(13)+11),1,8);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)6ull;((u*)x)[1]=N;s[4]=x+1;v1=M(K(14)+11);r->x[0]=v1;r->x[1]=s[3];r->x[2]=s[0];CALL(M(K(12)+11),3,9);s[0]=r->x[0];r->x[0]=K(15);r->x[1]=s[1];CALL(M(K(16)+11),2,10);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(16)+11),2,11);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(13)+11),1,12);v1=s[1];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(17);r->x[1]=v2;CALL(M(K(16)+11),2,13);s[1]=r->x[0];l8:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(13)+11),1,14);goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(18);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(12)+11),2,15);v1=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(13)+11),1,16);v1=s[4];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v2=x+1;r->x[0]=s[1];r->x[1]=v1;r->x[2]=v2;CALL(M(K(19)+11),3,17);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(20)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,18);stuck();}stuck();}
u f11955(run*r,u at){enum{base=11955};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=K(0);JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11957(run*r,u at){enum{base=11957};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v4=M(v1+41);v4=M(v4-1);{u a=v4,b=(u)16ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[2]=v3;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];v3=s[2];v2=s[1];x=r->x[0];}}v4=x;v1=M(v1+41);STORE(v4,v1-1);r->x[0]=K(1);r->x[1]=v2;r->x[2]=v3;r->x[3]=v4;JUMP(M(K(2)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f11960(run*r,u at){enum{base=11960};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f11965(run*r,u at){enum{base=11965};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f11970(run*r,u at){enum{base=11970};u v1,v2;BEGIN(32)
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
u f11981(run*r,u at){enum{base=11981};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);c=v1==K(0);if(c){goto l3;}goto l2;
l3:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(v1-1);c=(v1&15)==1&&v1!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(v1-1);c=v1==K(3);if(c){goto l2;}goto l5;
l5:;l6:x=M(K(4)+43);if(!x){r->x[0]=K(4);CALL(M(K(5)+11),1,4);goto l6;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[0];CALL(M(K(6)+11),1,5);UNBIND;RETURN;
l2:;r->x[0]=s[0];JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f11988(run*r,u at){enum{base=11988};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=M(K(0)+11);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11990(run*r,u at){enum{base=11990};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;JUMP(M(K(3)+11),1);
l3:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(5)+11),1,4);v1=s[0];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f11996(run*r,u at){enum{base=11996};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=v1,b=s[3];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[2];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(5)+11),3);
l2:;r->x[0]=s[2];CALL(M(K(3)+11),1,5);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f12003(run*r,u at){enum{base=12003};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;c=s[0]==T;if(c){goto l3;}goto l4;
l3:;r->x[0]=K(1);r->n=1;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=K(3);r->x[1]=s[0];JUMP(M(K(4)+11),2);
l6:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,2);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(7)+11),2,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,4);stuck();}s[1]=M(v1+7);if(s[1]!=N){goto l7;}goto l8;
l7:;c=(s[1]&15)==3&&M(s[1]+5)==K(10);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(11)+11),1,5);v1=r->x[0];v1=v1;goto l11;
l11:;if(v1!=N){goto l12;}goto l8;
l12:;c=(s[1]&15)==3&&M(s[1]+5)==K(10);if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[1];CALL(M(K(11)+11),1,6);v1=r->x[0];v1=v1;goto l15;
l15:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(12)+11),1);
l8:;if(s[1]!=N){goto l16;}goto l17;
l16:;c=(s[1]&15)==3&&M(s[1]+5)==K(10);if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)154ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[1];CALL(M(K(13)+11),1,8);v1=r->x[0];v1=v1;goto l20;
l20:;if(v1!=N){goto l17;}goto l21;
l21:;r->x[0]=s[1];CALL(M(K(14)+11),1,9);r->x[0]=K(15);r->x[1]=s[1];JUMP(M(K(4)+11),2);
l17:;if(s[1]!=N){goto l22;}goto l23;
l23:;r->x[0]=s[0];CALL(M(K(16)+11),1,10);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v1!=N){goto l24;}goto l22;
l24:;r->x[0]=K(3);r->x[1]=v2;JUMP(M(K(4)+11),2);
l22:;if(s[1]!=N){goto l25;}goto l26;
l26:;r->x[0]=s[0];r->x[1]=K(17);CALL(M(K(18)+11),2,11);v1=r->x[0];if(v1!=N){goto l27;}goto l25;
l27:;r->x[0]=s[0];r->x[1]=K(17);CALL(M(K(18)+11),2,12);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,13);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(12)+11),1);
l25:;r->x[0]=K(15);r->x[1]=s[0];CALL(M(K(19)+11),2,14);r->x[0]=K(20);r->x[1]=s[0];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,15);stuck();}stuck();}
u f12019(run*r,u at){enum{base=12019};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)266ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;c=v1==v2;if(c){goto l4;}goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;if(s[1]!=N){goto l6;}goto l7;
l6:;STORE(T,s[0]+((i)(u)58ull>>1));goto l8;
l7:;r->x[0]=T;r->x[1]=s[0];CALL(M(K(4)+11),2,3);goto l8;
l8:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,4);stuck();}}v1=x;s[3]=v1;goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,5);}if(s[2]!=N){goto l11;}goto l12;
l11:;v1=M(s[3]+((i)(u)122ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[3];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l13;
l13:;v2=M(K(7)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(8);r->x[3]=v2;CALL(M(K(9)+11),4,7);v1=r->x[0];if(s[2]!=N){goto l14;}goto l15;
l14:;STORE(v1,s[3]+((i)(u)122ull>>1));goto l16;
l15:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(10)+11),2,8);goto l16;
l16:;if(s[2]!=N){goto l17;}goto l18;
l17:;v1=M(s[3]+((i)(u)106ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[3];CALL(M(K(11)+11),1,9);v1=r->x[0];v1=v1;goto l19;
l19:;s[3]=v1;goto l9;
l9:;c=(s[3]&15)==3&&M(s[3]+5)==K(12);s[2]=(c?T:N);if(s[1]!=N){goto l20;}goto l21;
l20:;v1=M(s[0]+((i)(u)266ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[0];CALL(M(K(1)+11),1,10);v1=r->x[0];v1=v1;goto l22;
l22:;c=s[3]==v1;if(c){goto l23;}goto l10;
l23:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,11);stuck();}stuck();}
u f12031(run*r,u at){enum{base=12031};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;STORE(T,s[0]+((i)(u)42ull>>1));goto l3;
l2:;r->x[0]=T;r->x[1]=s[0];CALL(M(K(1)+11),2,1);goto l3;
l3:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);if(s[1]!=N){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)266ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,4);stuck();}}v2=x;c=v1==v2;if(c){goto l7;}goto l8;
l7:;if(s[1]!=N){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l11;
l11:;{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,6);stuck();}}v2=x;c=v1==v2;if(c){goto l8;}goto l12;
l12:;if(s[1]!=N){goto l13;}goto l14;
l13:;STORE(T,s[0]+((i)(u)122ull>>1));r->x[0]=T;r->n=1;RETURN;
l14:;r->x[0]=T;r->x[1]=s[0];JUMP(M(K(8)+11),2);
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f12039(run*r,u at){enum{base=12039};u v1,v2;BEGIN(112)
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
u f12075(run*r,u at){enum{base=12075};u v1,v2;BEGIN(32)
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
u f12098(run*r,u at){enum{base=12098};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;c=v1==N||SYMBOL(v1);if(c){goto l3;}goto l2;
l3:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;c=v2==K(2);if(c){goto l2;}goto l4;
l4:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}s[0]=M(v1+7);if(s[0]!=N){goto l5;}goto l6;
l5:;c=(s[0]&15)==3&&M(s[0]+5)==K(7);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(8)+11),1,5);v1=r->x[0];v1=v1;goto l9;
l9:;if(v1!=N){goto l6;}goto l10;
l10:;c=(s[0]&15)==3&&M(s[0]+5)==K(7);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l12:;r->x[0]=s[0];JUMP(M(K(9)+11),1);
l6:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f12105(run*r,u at){enum{base=12105};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);r->x[1]=s[2];CALL(M(K(1)+11),2,1);s[3]=r->x[0];r->x[0]=K(2);r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(3)+11),3,2);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(3)+11),3,3);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[3];r->x[2]=v1;r->x[3]=N;JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f12110(run*r,u at){enum{base=12110};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);s[2]=r->x[0];r->x[0]=K(1);r->x[1]=K(2);r->x[2]=s[1];CALL(M(K(3)+11),3,2);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;r->x[2]=(u)0ull;r->x[3]=(u)2199023255552ull;CALL(M(K(5)+11),4,3);s[3]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l1:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(3)+11),3,4);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(8)+11),1,6);v1=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[0]=x+1;r->x[0]=K(9);r->x[1]=s[2];r->x[2]=(u)0ull;CALL(M(K(3)+11),3,7);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;r->x[2]=s[3];r->x[3]=s[2];CALL(M(K(5)+11),4,8);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(3)+11),3);
l2:;r->x[0]=s[3];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,9);stuck();}stuck();}
u f12120(run*r,u at){enum{base=12120};u v1,v2;BEGIN(32)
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
u f12127(run*r,u at){enum{base=12127};u v1;BEGIN(64)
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
u f12150(run*r,u at){enum{base=12150};u v1;BEGIN(64)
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
u f12170(run*r,u at){enum{base=12170};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l2:;{u a=v1,b=(u)16ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l3;
l3:;{u a=v1,b=(u)32ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l4;
l1:;r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=(u)131070ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f12175(run*r,u at){enum{base=12175};u v1,v2;BEGIN(48)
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
u f12207(run*r,u at){enum{base=12207};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;r->x[0]=K(1);r->x[1]=s[0];r->x[2]=s[1];r->x[3]=K(2);CALL(M(K(3)+11),4,3);v1=r->x[0];if(v1!=N){goto l4;}goto l2;
l4:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,4);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=s[1];v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f12213(run*r,u at){enum{base=12213};u v1,v2;BEGIN(32)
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
u f12219(run*r,u at){enum{base=12219};u v1,v2,v3,v4;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];c=(s[2]&15)==3&&M(s[2]+5)==K(1);s[3]=(c?T:N);if(s[0]!=N){goto l1;}goto l2;
l2:;JUMP(M(K(2)+11),0);
l1:;if(s[0]!=N){goto l3;}goto l4;
l3:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l5;}goto l4;
l5:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];if(v1!=N){goto l4;}goto l6;
l6:;c=s[0]==T;if(c){goto l4;}goto l7;
l7:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l8;
l4:;r->x[0]=K(5);r->x[1]=s[0];CALL(M(K(6)+11),2,4);goto l8;
l8:;{u t0=s[1],t1=N,t2=N,t3=(u)131070ull,t4=N;s[1]=t0;s[4]=t1;s[5]=t2;s[6]=t3;s[7]=t4;}goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,5);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}s[8]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}s[9]=M(s[1]+7);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}v1=M(s[8]-1);c=v1==s[0];if(c){goto l11;}goto l12;
l11:;if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v1=M(s[8]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,10);stuck();}v1=M(v1-1);if(v1!=N){goto l13;}goto l14;
l13:;s[10]=T;goto l15;
l14:;s[10]=s[7];goto l15;
l15:;if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}v1=M(s[8]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,12);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,13);stuck();}v1=M(v1-1);{u a=s[6],b=v1;if(!(!(b&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,14);x=r->x[0];}}s[11]=x;r->x[0]=s[8];CALL(M(K(11)+11),1,15);v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l16:;s[12]=v1;goto l18;
l17:;s[12]=s[5];goto l18;
l18:;r->x[0]=s[8];CALL(M(K(12)+11),1,16);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;v1=v1;goto l21;
l20:;v1=s[4];goto l21;
l21:;{u t0=s[11],t1=s[12],t2=v1,t3=s[10];v1=t0;v2=t1;v3=t2;v4=t3;}goto l22;
l12:;{u t0=s[6],t1=s[5],t2=s[4],t3=s[7];v1=t0;v2=t1;v3=t2;v4=t3;}goto l22;
l22:;{u t0=s[9],t1=v3,t2=v2,t3=v1,t4=v4;s[1]=t0;s[4]=t1;s[5]=t2;s[6]=t3;s[7]=t4;}goto l9;
l9:;if(s[1]!=N){goto l10;}goto l23;
l23:;if(s[3]!=N){goto l24;}goto l25;
l24:;STORE(s[4],s[2]+((i)(u)170ull>>1));goto l26;
l25:;r->x[0]=s[4];r->x[1]=s[2];CALL(M(K(13)+11),2,17);goto l26;
l26:;if(s[7]!=N){goto l27;}goto l28;
l27:;v3=s[7];goto l29;
l28:;r->x[0]=s[0];CALL(M(K(14)+11),1,18);v3=r->x[0];v3=v3;goto l29;
l29:;if(s[3]!=N){goto l30;}goto l31;
l30:;STORE(v3,s[2]+((i)(u)154ull>>1));goto l32;
l31:;r->x[0]=v3;r->x[1]=s[2];CALL(M(K(15)+11),2,19);goto l32;
l32:;if(s[3]!=N){goto l33;}goto l34;
l33:;STORE(s[6],s[2]+((i)(u)218ull>>1));goto l35;
l34:;r->x[0]=s[6];r->x[1]=s[2];CALL(M(K(16)+11),2,20);goto l35;
l35:;if(s[3]!=N){goto l36;}goto l37;
l36:;STORE(s[5],s[2]+((i)(u)234ull>>1));goto l38;
l37:;r->x[0]=s[5];r->x[1]=s[2];CALL(M(K(17)+11),2,21);goto l38;
l38:;{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(19)+11),1,22);stuck();}}v3=x;if(s[3]!=N){goto l39;}goto l40;
l39:;STORE(v3,s[2]+((i)(u)266ull>>1));goto l41;
l40:;r->x[0]=v3;r->x[1]=s[2];CALL(M(K(20)+11),2,23);goto l41;
l41:;{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(19)+11),1,24);stuck();}}v3=x;if(s[3]!=N){goto l42;}goto l43;
l42:;STORE(v3,s[2]+((i)(u)106ull>>1));goto l44;
l43:;r->x[0]=v3;r->x[1]=s[2];CALL(M(K(22)+11),2,25);goto l44;
l44:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,26);stuck();}stuck();}
u f12246(run*r,u at){enum{base=12246};u v1,v2,v3,v4,v5;BEGIN(32)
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
u f12257(run*r,u at){enum{base=12257};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l1:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;c=v1==T;if(c){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(6);CALL(M(K(1)+11),2,4);v1=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,5);stuck();}}v2=x;c=v1==v2;if(c){goto l3;}goto l2;
l3:;r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f12264(run*r,u at){enum{base=12264};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[3]=M(s[0]+7);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[2]-1);c=(v1&15)==1&&v1!=N;if(c){goto l3;}goto l4;
l3:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v1=M(s[2]-1);l5:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(5)+11),1,7);v1=s[4];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l6:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;r->x[0]=32;CALL(M(K(5)+11),1,8);v2=s[5];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[1];v1=x+1;s[5]=v1;goto l7;
l4:;s[5]=s[1];goto l7;
l7:;r->x[0]=s[2];CALL(M(K(6)+11),1,9);v2=r->x[0];if(v2!=N){goto l8;}goto l9;
l8:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,10);stuck();}v2=M(s[2]-1);r->x[0]=v2;r->x[1]=s[5];CALL(M(K(7)+11),2,11);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}s[4]=M(v2+7);if(s[4]!=N){goto l10;}goto l9;
l10:;c=(s[4]&15)==3&&M(s[4]+5)==K(8);if(c){goto l11;}goto l12;
l11:;v2=M(s[4]+((i)(u)74ull>>1));v2=v2;goto l13;
l12:;r->x[0]=s[4];CALL(M(K(9)+11),1,13);v2=r->x[0];v2=v2;goto l13;
l13:;if(v2!=N){goto l9;}goto l14;
l14:;c=(s[4]&15)==3&&M(s[4]+5)==K(8);if(c){goto l15;}goto l16;
l15:;v2=M(s[4]+((i)(u)154ull>>1));v2=v2;goto l17;
l16:;r->x[0]=s[4];CALL(M(K(10)+11),1,14);v2=r->x[0];v2=v2;goto l17;
l17:;if(v2!=N){goto l9;}goto l18;
l18:;c=(s[4]&15)==3&&M(s[4]+5)==K(8);if(c){goto l19;}goto l20;
l19:;v2=M(s[4]+((i)(u)170ull>>1));v2=v2;goto l21;
l20:;r->x[0]=s[4];CALL(M(K(11)+11),1,15);v2=r->x[0];v2=v2;goto l21;
l21:;if(v2!=N){goto l9;}goto l22;
l22:;r->x[0]=s[2];CALL(M(K(6)+11),1,16);v2=r->x[0];c=(s[4]&15)==3&&M(s[4]+5)==K(8);if(c){goto l23;}goto l24;
l23:;STORE(v2,s[4]+((i)(u)170ull>>1));goto l9;
l24:;r->x[0]=v2;r->x[1]=s[4];CALL(M(K(12)+11),2,17);goto l9;
l9:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,18);stuck();}v2=M(s[2]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,19);stuck();}v2=M(v2-1);if(v2!=N){goto l25;}goto l26;
l25:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,20);stuck();}v2=M(s[2]-1);r->x[0]=v2;r->x[1]=s[5];CALL(M(K(7)+11),2,21);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,22);stuck();}v2=M(v2+7);if(v2!=N){goto l27;}goto l28;
l27:;c=(v2&15)==3&&M(v2+5)==K(8);if(c){goto l29;}goto l30;
l29:;v1=M(v2+((i)(u)154ull>>1));v2=v1;goto l31;
l30:;r->x[0]=v2;CALL(M(K(10)+11),1,23);v2=r->x[0];v2=v2;goto l31;
l31:;v2=v2;goto l32;
l28:;v2=N;goto l32;
l32:;if(v2!=N){goto l26;}goto l33;
l33:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,24);stuck();}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(13)+11),1,25);s[4]=r->x[0];c=(s[4]&15)==3&&M(s[4]+5)==K(8);if(c){goto l34;}goto l35;
l34:;STORE(T,s[4]+((i)(u)154ull>>1));goto l36;
l35:;r->x[0]=T;r->x[1]=s[4];CALL(M(K(14)+11),2,26);goto l36;
l36:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,27);stuck();}v2=M(s[2]-1);l37:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(5)+11),1,28);v2=s[2];goto l37;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v1=x+1;l38:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(5)+11),1,29);v1=s[6];goto l38;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[5];v2=x+1;v1=v2;goto l39;
l26:;v1=s[5];goto l39;
l39:;{u t0=s[3],t1=v1;s[0]=t0;s[1]=t1;}goto l1;
l1:;if(s[0]!=N){goto l2;}goto l40;
l40:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,30);stuck();}stuck();}
u f12295(run*r,u at){enum{base=12295};u v1,v2,v3;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[3]=r->x[0];s[4]=(r->n>1?r->x[1]:N);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;l1:x=M(K(1)+43);if(!x){s[5]=v1;r->x[0]=K(1);CALL(M(K(3)+11),1,3);v1=s[5];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}{u t0=s[0],t1=N;s[5]=t0;s[6]=t1;}goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[7]=M(s[5]+7);c=(v1&15)==1&&v1!=N;if(c){goto l4;}goto l5;
l4:;v2=M(v1-1);s[8]=v2;goto l6;
l5:;s[8]=v1;goto l6;
l6:;c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(7)+11),1,8);v1=r->x[0];s[9]=v1;goto l9;
l8:;s[9]=K(8);goto l9;
l9:;if(s[8]!=N){goto l10;}goto l11;
l10:;c=(s[8]&15)==1;if(c){goto l12;}goto l11;
l12:;l13:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(9)+11),1,9);goto l13;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(10);o[0]=(u)397579ull;o[5]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[8];CALL(M(K(11)+11),2,10);s[10]=r->x[0];r->x[0]=s[10];r->x[1]=s[9];CALL(M(K(12)+11),2,11);v1=r->x[0];l14:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(9)+11),1,12);v1=s[11];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];s[12]=x+1;v1=K(13);r->x[0]=v1;r->x[1]=s[8];r->x[2]=s[10];CALL(M(K(14)+11),3,13);v2=s[12];goto l15;
l11:;r->x[0]=s[8];r->x[1]=s[4];CALL(M(K(15)+11),2,14);s[12]=r->x[0];c=(s[12]&15)==3&&M(s[12]+5)==K(16);s[10]=(c?T:N);r->x[0]=s[12];r->x[1]=s[9];CALL(M(K(12)+11),2,15);v1=r->x[0];l16:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(9)+11),1,16);v1=s[11];goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];s[13]=x+1;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(5);CALL(M(K(6)+11),2,17);stuck();}v1=M(s[9]-1);c=v1==K(17);if(c){goto l17;}goto l18;
l17:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(5);CALL(M(K(6)+11),2,18);stuck();}v1=M(s[9]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(18)+11),1,20);v1=r->x[0];if(v1!=N){goto l19;}goto l18;
l19:;if(s[10]!=N){goto l20;}goto l21;
l20:;v1=M(s[12]+((i)(u)154ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[12];CALL(M(K(19)+11),1,21);v1=r->x[0];v1=v1;goto l22;
l22:;if(v1!=N){goto l18;}goto l23;
l23:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(5);CALL(M(K(6)+11),2,22);stuck();}v1=M(s[9]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,23);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(20)+11),3,24);v1=r->x[0];if(s[10]!=N){goto l24;}goto l25;
l24:;STORE(v1,s[12]+((i)(u)90ull>>1));goto l18;
l25:;r->x[0]=v1;r->x[1]=s[12];CALL(M(K(21)+11),2,25);goto l18;
l18:;if(s[2]!=N){goto l26;}goto l27;
l26:;l28:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(9)+11),1,26);goto l28;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=s[12];v1=x+1;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,27);stuck();}}v2=x;l29:x=r->room+16;if(x>BLOCK(2)){s[12]=v2;s[10]=v1;r->x[0]=32;CALL(M(K(9)+11),1,28);v2=s[12];v1=s[10];goto l29;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(1),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l27;
l27:;v2=s[13];goto l15;
l15:;{u t0=s[7],t1=v2;s[5]=t0;s[6]=t1;}goto l2;
l2:;if(s[5]!=N){goto l3;}goto l30;
l30:;r->x[0]=s[6];CALL(M(K(22)+11),1,29);s[7]=r->x[0];if(s[2]!=N){goto l31;}goto l32;
l32:;s[6]=s[7];goto l33;
l34:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,30);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(5);CALL(M(K(6)+11),2,31);stuck();}s[1]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(5);CALL(M(K(6)+11),2,32);stuck();}s[0]=M(s[6]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,33);stuck();}v2=M(s[1]-1);c=(v2&15)==3&&M(v2+5)==K(16);if(c){goto l35;}goto l36;
l35:;v1=M(v2+((i)(u)26ull>>1));v2=v1;goto l37;
l36:;r->x[0]=v2;CALL(M(K(23)+11),1,34);v2=r->x[0];v2=v2;goto l37;
l37:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,35);stuck();}v1=M(s[1]-1);l38:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[5]=v2;r->x[0]=32;CALL(M(K(9)+11),1,36);v1=s[1];v2=s[5];goto l38;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,37);stuck();}}v1=x;l39:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[12]=v3;r->x[0]=32;CALL(M(K(9)+11),1,38);v1=s[1];v3=s[12];goto l39;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v1;v2=x+1;{u y=K(1),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[6]=s[0];goto l33;
l33:;if(s[6]!=N){goto l34;}goto l31;
l31:;r->x[0]=s[4];CALL(M(K(24)+11),1,39);v1=r->x[0];{u y=K(1),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if(s[2]!=N){goto l40;}goto l41;
l40:;s[2]=K(25);goto l42;
l41:;s[2]=K(26);goto l42;
l42:;r->x[0]=s[3];CALL(M(K(27)+11),1,40);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[7];r->x[2]=v1;CALL(M(K(20)+11),3,41);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,42);stuck();}stuck();}
u f12338(run*r,u at){enum{base=12338};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12340(run*r,u at){enum{base=12340};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;l2:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[2]=v3;r->x[0]=32;CALL(M(K(0)+11),1,3);v2=s[1];v3=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v2;v1=x+1;{u y=K(1),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f12345(run*r,u at){enum{base=12345};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[2]=M(s[0]-1);v1=M(K(2)+11);r->x[0]=s[2];r->x[1]=K(3);r->x[2]=K(4);r->x[3]=v1;CALL(M(K(5)+11),4,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[2];CALL(M(K(6)+11),1,3);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(6)+11),1,4);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l1;
l3:;v1=M(K(0)+11);r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(8)+11),3,6);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;r->x[2]=N;JUMP(M(K(9)+11),3);
l1:;r->x[0]=K(10);r->x[1]=s[0];CALL(M(K(11)+11),2,8);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(13)+11),2,9);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(14)+11),1,10);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(16)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,11);stuck();}stuck();}
u f12357(run*r,u at){enum{base=12357};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12360(run*r,u at){enum{base=12360};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12364(run*r,u at){enum{base=12364};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12368(run*r,u at){enum{base=12368};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12370(run*r,u at){enum{base=12370};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,5);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(3)+11),1,8);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,9);stuck();}stuck();}
u f12380(run*r,u at){enum{base=12380};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;l1:x=M(K(3)+43);if(!x){s[3]=v1;r->x[0]=K(3);CALL(M(K(5)+11),1,4);v1=s[3];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);{u t0=v1,t1=N;s[0]=t0;s[3]=t1;}goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,6);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[4]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[5]=M(s[0]+7);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[4]-1);r->x[0]=v1;CALL(M(K(7)+11),1,10);s[6]=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(v1-1);l4:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(8)+11),1,13);v1=s[7];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;c=(s[6]&15)==3&&M(s[6]+5)==K(9);if(c){goto l5;}goto l6;
l5:;STORE(v2,s[6]+((i)(u)74ull>>1));goto l7;
l6:;r->x[0]=v2;r->x[1]=s[6];CALL(M(K(10)+11),2,14);goto l7;
l7:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v2=M(s[4]-1);l8:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(8)+11),1,16);v2=s[4];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[6];v1=x+1;l9:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(8)+11),1,17);v1=s[7];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;{u t0=s[5],t1=v2;s[0]=t0;s[3]=t1;}goto l2;
l2:;if(s[0]!=N){goto l3;}goto l10;
l10:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,18);stuck();}}v1=x;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(11)+11),2,19);v1=r->x[0];{u y=K(3),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[2];CALL(M(K(12)+11),1,20);v1=r->x[0];{u y=K(3),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[1];CALL(M(K(13)+11),1,21);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,22);stuck();}stuck();}
u f12403(run*r,u at){enum{base=12403};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;r->x[2]=N;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f12407(run*r,u at){enum{base=12407};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;r->x[2]=T;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f12411(run*r,u at){enum{base=12411};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;r->x[2]=T;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f12415(run*r,u at){enum{base=12415};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(1);((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->x[1]=v1;CALL(M(K(2)+11),2,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12419(run*r,u at){enum{base=12419};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(1);((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->x[1]=v1;CALL(M(K(2)+11),2,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12423(run*r,u at){enum{base=12423};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=N;v1=t0;s[1]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){s[0]=v1;CALL(M(K(0)+11),0,1);v1=s[0];}if(v1!=N){goto l2;}goto l3;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}s[3]=M(v1+7);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,6);stuck();}}v1=x;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(5)+11),2,7);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}s[4]=M(v1+7);if(s[4]!=N){goto l4;}goto l5;
l4:;c=(s[4]&15)==3&&M(s[4]+5)==K(6);if(c){goto l6;}goto l7;
l6:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[4];CALL(M(K(7)+11),1,9);v1=r->x[0];v1=v1;goto l8;
l8:;if(v1!=N){goto l9;}goto l5;
l9:;s[5]=N;goto l10;
l5:;r->x[0]=s[0];CALL(M(K(8)+11),1,10);v1=r->x[0];s[5]=v1;goto l10;
l10:;if(s[4]!=N){goto l11;}goto l12;
l11:;c=(s[4]&15)==3&&M(s[4]+5)==K(6);if(c){goto l13;}goto l14;
l13:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[4];CALL(M(K(7)+11),1,11);v1=r->x[0];v1=v1;goto l15;
l15:;if(v1!=N){goto l16;}goto l12;
l16:;c=(s[4]&15)==3&&M(s[4]+5)==K(6);if(c){goto l17;}goto l18;
l17:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[4];CALL(M(K(7)+11),1,12);v1=r->x[0];v1=v1;goto l19;
l19:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,13);stuck();}v1=M(v1-1);r->x[0]=K(9);r->x[1]=v1;r->x[2]=s[0];CALL(M(K(10)+11),3,14);v1=r->x[0];r->x[0]=v1;CALL(M(K(8)+11),1,15);v1=r->x[0];l20:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(11)+11),1,16);v1=s[0];goto l20;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;v1=v2;goto l21;
l12:;if(s[4]!=N){goto l22;}goto l23;
l22:;c=(s[4]&15)==3&&M(s[4]+5)==K(6);if(c){goto l24;}goto l25;
l24:;v1=M(s[4]+((i)(u)154ull>>1));v1=v1;goto l26;
l25:;r->x[0]=s[4];CALL(M(K(12)+11),1,17);v1=r->x[0];v1=v1;goto l26;
l26:;if(v1!=N){goto l23;}goto l27;
l27:;r->x[0]=s[4];CALL(M(K(13)+11),1,18);r->x[0]=K(14);r->x[1]=s[4];r->x[2]=s[5];CALL(M(K(10)+11),3,19);v1=r->x[0];l28:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(11)+11),1,20);v1=s[4];goto l28;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;v1=v2;goto l29;
l23:;if(s[2]!=N){goto l30;}goto l31;
l30:;c=s[2]==T;if(c){goto l31;}goto l32;
l32:;r->x[0]=s[2];CALL(M(K(15)+11),1,21);v1=r->x[0];if(v1!=N){goto l31;}goto l33;
l31:;r->x[0]=K(16);r->x[1]=s[2];CALL(M(K(17)+11),2,22);v1=s[1];goto l34;
l33:;r->x[0]=K(18);r->x[1]=s[2];r->x[2]=s[5];CALL(M(K(10)+11),3,23);v1=r->x[0];l35:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(11)+11),1,24);v1=s[2];goto l35;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;v1=v2;goto l34;
l34:;v1=v1;goto l29;
l29:;v1=v1;goto l21;
l21:;{u t0=s[3],t1=v1;v1=t0;s[1]=t1;}goto l1;
l3:;if(s[1]!=N){goto l36;}goto l37;
l37:;r->x[0]=K(19);r->n=1;RETURN;
l36:;v1=M(s[1]+7);if(v1!=N){goto l38;}goto l39;
l39:;v1=M(s[1]-1);r->x[0]=v1;r->n=1;RETURN;
l38:;r->x[0]=s[1];CALL(M(K(20)+11),1,25);v1=r->x[0];l40:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(11)+11),1,26);v1=s[1];goto l40;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(21);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,27);stuck();}stuck();}
u f12451(run*r,u at){enum{base=12451};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(3);s[2]=(c?T:N);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);l1:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(4)+11),1,4);v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,5);stuck();}}v1=x;l2:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;s[4]=v2;r->x[0]=32;CALL(M(K(4)+11),1,6);v1=s[3];v2=s[4];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;l3:x=M(K(5)+43);if(!x){s[5]=v3;r->x[0]=K(5);CALL(M(K(7)+11),1,7);v3=s[5];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,8);stuck();}}v1=x;if(s[2]!=N){goto l4;}goto l5;
l4:;STORE(v1,s[1]+((i)(u)106ull>>1));goto l6;
l5:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(9)+11),2,9);goto l6;
l6:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,10);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}v1=x;{u y=K(10),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if(s[2]!=N){goto l7;}goto l8;
l7:;STORE(v1,s[1]+((i)(u)122ull>>1));goto l9;
l8:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(12)+11),2,12);goto l9;
l9:;if(s[2]!=N){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[1];CALL(M(K(13)+11),1,13);v1=r->x[0];v1=v1;goto l12;
l12:;{u y=K(14);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,14);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(15)+11),2,15);v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l13:;CALL(M(K(16)+11),0,16);s[3]=r->x[0];if(s[2]!=N){goto l15;}goto l16;
l15:;STORE(s[3],s[1]+((i)(u)138ull>>1));goto l17;
l16:;r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(17)+11),2,17);goto l17;
l17:;l18:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,18);goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(18);((u*)x)[1]=N;v1=x+1;l19:x=M(K(19)+43);if(!x){s[4]=v1;r->x[0]=K(19);CALL(M(K(7)+11),1,19);v1=s[4];goto l19;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(20)+11),1,21);s[4]=r->x[0];UNBIND;r->x[0]=s[3];r->x[1]=K(21);CALL(M(K(22)+11),2,22);v1=r->x[0];l20:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(4)+11),1,23);v1=s[5];goto l20;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[6]=x+1;r->x[0]=K(23);r->x[1]=s[3];CALL(M(K(22)+11),2,24);v1=r->x[0];r->x[0]=K(18);r->x[1]=v1;r->x[2]=s[4];CALL(M(K(24)+11),3,25);v1=r->x[0];r->x[0]=K(25);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(24)+11),3,26);v1=r->x[0];r->x[0]=K(26);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(24)+11),3,27);UNBIND;RETURN;
l14:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,28);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(20)+11),1,29);s[0]=r->x[0];if(s[2]!=N){goto l21;}goto l22;
l21:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[1];CALL(M(K(27)+11),1,30);v1=r->x[0];v1=v1;goto l23;
l23:;if(v1!=N){goto l24;}goto l25;
l24:;r->x[0]=K(25);r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(24)+11),3,31);UNBIND;RETURN;
l25:;UNBIND;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,32);stuck();}stuck();}
u f12484(run*r,u at){enum{base=12484};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=N;CALL(M(K(0)+11),1,1);s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(1);s[1]=(c?T:N);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;if(s[1]!=N){goto l1;}goto l2;
l1:;STORE(v1,s[0]+((i)(u)266ull>>1));goto l3;
l2:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);goto l3;
l3:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,4);stuck();}}v1=x;if(s[1]!=N){goto l4;}goto l5;
l4:;STORE(v1,s[0]+((i)(u)106ull>>1));goto l6;
l5:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,5);goto l6;
l6:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f12491(run*r,u at){enum{base=12491};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(0);s[2]=(c?T:N);if(s[2]!=N){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l5:;if(s[2]!=N){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)122ull>>1));r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,4);}else{CALL(M(K(2)+11),r->n,5);}v1=r->x[0];v1=v1;goto l8;
l8:;v2=M(K(5)+11);((u*)(B+0x8000))[0]=K(6);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(9)+11),0,7);stuck();}CALL(r->f0,r->n,8);r->x[0]=N;r->n=1;RETURN;
l4:;if(s[2]!=N){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(1)+11),1,9);v1=r->x[0];v1=v1;goto l11;
l11:;r->x[0]=v1;CALL(M(K(10)+11),1,10);if(s[2]!=N){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[1];CALL(M(K(1)+11),1,11);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=K(11);r->x[1]=v1;JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f12504(run*r,u at){enum{base=12504};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(v1+7);if(s[1]!=N){goto l1;}goto l2;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,6);goto l1;
l1:;c=(s[1]&15)==3&&M(s[1]+5)==K(7);if(c){goto l3;}goto l4;
l3:;STORE(T,s[1]+((i)(u)42ull>>1));goto l5;
l4:;r->x[0]=T;r->x[1]=s[1];CALL(M(K(8)+11),2,7);goto l5;
l5:;c=(s[1]&15)==3&&M(s[1]+5)==K(7);if(c){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l8;
l8:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,9);stuck();}}v2=x;c=v1==v2;if(c){goto l9;}goto l10;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(11)+11),1,12);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(13)+11),3);
l10:;r->x[0]=s[1];CALL(M(K(14)+11),1,13);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(11)+11),1,16);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(13)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,17);stuck();}stuck();}
u f12522(run*r,u at){enum{base=12522};u v1,v2,v3;BEGIN(112)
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
u f12554(run*r,u at){enum{base=12554};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(s[0]+7);r->x[0]=K(2);r->x[1]=v1;r->x[2]=v2;CALL(M(K(3)+11),3,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,4);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f12560(run*r,u at){enum{base=12560};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==N||SYMBOL(v1);v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12562(run*r,u at){enum{base=12562};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(v2+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v3=M(s[0]+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v3=M(v3-1);r->x[0]=v2;r->x[1]=(u)0ull;r->x[2]=v1;r->x[3]=v3;JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f12572(run*r,u at){enum{base=12572};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;l1:x=M(K(0)+43);if(!x){s[4]=v1;r->x[0]=K(0);CALL(M(K(2)+11),1,2);v1=s[4];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,3);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[4]=x+1;l3:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,4);goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[5]=x+1;l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,5);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[6]=x+1;s[7]=s[0];goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,6);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}s[8]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}s[9]=M(s[7]+7);r->x[0]=s[8];CALL(M(K(7)+11),1,9);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[8];CALL(M(K(8)+11),1,10);s[10]=r->x[0];c=(s[10]&15)==3&&M(s[10]+5)==K(9);s[11]=(c?T:N);{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,11);stuck();}}v1=x;if(s[11]!=N){goto l9;}goto l10;
l9:;STORE(v1,s[10]+((i)(u)106ull>>1));goto l11;
l10:;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(11)+11),2,12);goto l11;
l11:;if(s[11]!=N){goto l12;}goto l13;
l12:;STORE(s[1],s[10]+((i)(u)122ull>>1));goto l14;
l13:;r->x[0]=s[1];r->x[1]=s[10];CALL(M(K(12)+11),2,13);goto l14;
l14:;if(s[11]!=N){goto l15;}goto l16;
l15:;STORE(s[2],s[10]+((i)(u)138ull>>1));goto l17;
l16:;r->x[0]=s[2];r->x[1]=s[10];CALL(M(K(13)+11),2,14);goto l17;
l17:;r->x[0]=s[8];r->x[1]=s[3];CALL(M(K(14)+11),2,15);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,16);stuck();}v1=M(v1+7);if(s[11]!=N){goto l18;}goto l19;
l18:;STORE(v1,s[10]+((i)(u)154ull>>1));goto l20;
l19:;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(15)+11),2,17);goto l20;
l20:;l21:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,18);goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=s[10];v1=x+1;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,19);stuck();}}v2=x;l22:x=r->room+16;if(x>BLOCK(2)){s[10]=v2;s[11]=v1;r->x[0]=32;CALL(M(K(3)+11),1,20);v2=s[10];v1=s[11];goto l22;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l8;
l8:;s[7]=s[9];goto l5;
l5:;if(s[7]!=N){goto l6;}goto l23;
l23:;l24:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(3)+11),1,21);goto l24;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(16);o[0]=(u)528651ull;o[5]=s[5];o[6]=s[6];o[7]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[10]=x+7;s[0]=s[0];goto l25;
l26:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,22);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,23);stuck();}s[9]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,24);stuck();}s[7]=M(s[0]+7);r->x[0]=s[9];CALL(M(K(7)+11),1,25);v2=r->x[0];if(v2!=N){goto l27;}goto l28;
l27:;r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(6)+11),2,26);stuck();}}CALL(r->f,0,27);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,28);stuck();}}v2=x;r->x[0]=s[9];r->x[1]=v2;CALL(M(K(14)+11),2,29);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,30);stuck();}v2=M(v2+7);STORE(v2,s[5]-1);goto l29;
l28:;v2=M(s[6]-1);l30:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(3)+11),1,31);v2=s[2];goto l30;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[9];((u*)x)[1]=v2;v1=x+1;STORE(v1,s[6]-1);goto l29;
l29:;s[0]=s[7];goto l25;
l25:;if(s[0]!=N){goto l26;}goto l31;
l31:;r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(17);CALL(M(K(6)+11),2,32);stuck();}}CALL(r->f,0,33);v2=M(s[4]-1);r->x[0]=v2;CALL(M(K(18)+11),1,34);v2=r->x[0];l32:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(3)+11),1,35);v2=s[2];goto l32;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(19);((u*)x)[1]=v2;v1=x+1;UNBIND;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,36);stuck();}stuck();}
u f12609(run*r,u at){enum{base=12609};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);s[1]=M(v1-1);v1=M(s[0]+41);v1=M(v1-1);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(2)+11),1,3);v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;v1=M(s[0]+49);v1=M(v1-1);l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(2)+11),1,4);v1=s[2];v2=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;v1=M(s[0]+49);STORE(v3,v1-1);v3=M(s[0]+41);STORE(N,v3-1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f12615(run*r,u at){enum{base=12615};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(v1+7);if(s[1]!=N){goto l1;}goto l2;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,6);goto l1;
l1:;c=(s[1]&15)==3&&M(s[1]+5)==K(7);if(c){goto l3;}goto l4;
l3:;STORE(T,s[1]+((i)(u)42ull>>1));goto l5;
l4:;r->x[0]=T;r->x[1]=s[1];CALL(M(K(8)+11),2,7);goto l5;
l5:;c=(s[1]&15)==3&&M(s[1]+5)==K(7);if(c){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l8;
l8:;{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,9);stuck();}}v2=x;c=v1==v2;if(c){goto l9;}goto l10;
l9:;r->x[0]=K(11);r->x[1]=s[1];JUMP(M(K(12)+11),2);
l10:;r->x[0]=s[1];CALL(M(K(13)+11),1,10);s[0]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(7);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)154ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(14)+11),1,11);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=K(15);r->x[1]=v1;CALL(M(K(12)+11),2,12);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(17)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,13);stuck();}stuck();}
u f12629(run*r,u at){enum{base=12629};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);c=v1==K(2);if(c){goto l3;}goto l2;
l3:;s[1]=(u)131070ull;goto l4;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(3)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,6);v1=r->x[0];s[1]=v1;goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(5)+11),1,8);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(6)+11),1,11);v1=r->x[0];{u a=s[1],b=(u)131070ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,12);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;if(s[2]!=N){goto l6;}goto l7;
l7:;r->x[0]=v1;r->n=1;RETURN;
l6:;r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;r->x[3]=s[2];JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,13);stuck();}stuck();}
u f12643(run*r,u at){enum{base=12643};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(r->n>1?r->x[1]:N);r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];l1:x=M(K(2)+43);if(!x){s[1]=v1;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=s[0];CALL(M(K(4)+11),1,4);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f12649(run*r,u at){enum{base=12649};u v1,v2;BEGIN(48)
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
u f12679(run*r,u at){enum{base=12679};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];l1:x=M(K(0)+43);if(!x){r->x[0]=K(0);CALL(M(K(1)+11),1,1);goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;c=(v1&15)==3&&M(v1+5)==K(4);if(c){goto l2;}goto l3;
l2:;v2=M(v1+((i)(u)26ull>>1));s[2]=v2;goto l4;
l3:;r->x[0]=v1;CALL(M(K(5)+11),1,3);v1=r->x[0];s[2]=v1;goto l4;
l4:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,4);stuck();}}v1=x;c=(v1&15)==3&&M(v1+5)==K(4);if(c){goto l5;}goto l6;
l5:;v2=M(v1+((i)(u)138ull>>1));v1=v2;goto l7;
l6:;r->x[0]=v1;CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l7;
l7:;r->x[0]=v1;CALL(M(K(7)+11),1,6);v1=r->x[0];c=s[0]==K(8);if(c){goto l8;}goto l9;
l8:;v2=N;goto l10;
l9:;v2=s[0];goto l10;
l10:;r->x[0]=K(9);r->x[1]=s[2];r->x[2]=v1;r->x[3]=v2;CALL(M(K(10)+11),4,7);v1=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,8);stuck();}}v2=x;r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];r->x[3]=v2;CALL(M(K(11)+11),4,9);s[1]=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,10);stuck();}}s[0]=x;c=(s[0]&15)==3&&M(s[0]+5)==K(4);s[2]=(c?T:N);if(s[2]!=N){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)138ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(6)+11),1,11);v1=r->x[0];v1=v1;goto l13;
l13:;l14:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(12)+11),1,12);v1=s[3];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;if(s[2]!=N){goto l15;}goto l16;
l15:;STORE(v2,s[0]+((i)(u)138ull>>1));goto l17;
l16:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(13)+11),2,13);goto l17;
l17:;UNBIND;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f12694(run*r,u at){enum{base=12694};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;STORE(s[0],v1+((i)(u)138ull>>1));goto l3;
l2:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,1);goto l3;
l3:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f12697(run*r,u at){enum{base=12697};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;l1:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(2)+11),1,2);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[0]-1);{u t0=v1,t1=N,t2=N;s[1]=t0;s[2]=t1;s[3]=t2;}goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[4]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}s[5]=M(s[1]+7);CALL(M(K(6)+11),0,7);s[6]=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,8);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v2=M(s[4]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(7)+11),2,10);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(8)+11),2,11);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(10)+11),2,12);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(10)+11),2,13);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(11)+11),1,14);v1=s[7];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[8]=x+1;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,15);stuck();}v1=M(s[4]-1);r->x[0]=v1;r->x[1]=K(12);r->x[2]=s[6];CALL(M(K(13)+11),3,16);v1=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(11)+11),1,17);v1=s[6];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u t0=s[5],t1=v2,t2=s[8];s[1]=t0;s[2]=t1;s[3]=t2;}goto l2;
l2:;if(s[1]!=N){goto l3;}goto l6;
l6:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,18);stuck();}}v1=x;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(14)+11),2,19);v1=r->x[0];{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,20);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(15)+11),1,21);s[0]=r->x[0];v1=(r->n>1?r->x[1]:N);r->x[0]=v1;CALL(M(K(16)+11),1,22);v1=r->x[0];l7:x=M(K(17)+43);if(!x){s[2]=v1;r->x[0]=K(17);CALL(M(K(2)+11),1,23);v1=s[2];goto l7;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=s[3];CALL(M(K(18)+11),1,24);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(19)+11),1,25);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(13)+11),3,26);UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,27);stuck();}stuck();}
u f12725(run*r,u at){enum{base=12725};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[2]=x+1;l2:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(3)+11),1,3);v1=s[1];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(s[0]-1);{u t0=v1,t1=N;s[1]=t0;s[3]=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,5);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[4]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}s[5]=M(s[1]+7);CALL(M(K(7)+11),0,8);s[6]=r->x[0];r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,9);v1=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(2)+11),1,10);v1=s[7];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[8]=x+1;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,11);stuck();}v1=M(s[4]-1);r->x[0]=v1;r->x[1]=K(10);r->x[2]=s[6];CALL(M(K(11)+11),3,12);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,13);stuck();}}v2=x;l6:x=r->room+16;if(x>BLOCK(2)){s[7]=v2;s[6]=v1;r->x[0]=32;CALL(M(K(2)+11),1,14);v2=s[7];v1=s[6];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u t0=s[5],t1=s[8];s[1]=t0;s[3]=t1;}goto l3;
l3:;if(s[1]!=N){goto l4;}goto l7;
l7:;r->x[0]=s[3];CALL(M(K(12)+11),1,15);s[7]=r->x[0];l8:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(2)+11),1,16);goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,17);stuck();}v1=M(s[0]-1);r->x[0]=v2;r->x[1]=v1;r->x[2]=s[7];CALL(M(K(14)+11),3,18);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,19);stuck();}v2=M(s[0]+7);r->x[0]=v2;CALL(M(K(15)+11),1,20);s[0]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;CALL(M(K(16)+11),1,21);v2=r->x[0];l9:x=M(K(17)+43);if(!x){s[5]=v2;r->x[0]=K(17);CALL(M(K(3)+11),1,22);v2=s[5];goto l9;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(12)+11),1,23);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(18)+11),1,24);v2=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(2)+11),1,25);v2=s[0];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(19)+11),2,26);v2=r->x[0];l11:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(2)+11),1,27);v2=s[0];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(20);((u*)x)[1]=v2;v1=x+1;r->x[0]=K(21);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(11)+11),3,28);UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,29);stuck();}stuck();}
u f12755(run*r,u at){enum{base=12755};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[3]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[2]=M(s[2]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(4)+11),2,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(8)+11),3,10);v1=r->x[0];v2=M(s[0]+33);v2=M(v2-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(9)+11),1,11);v2=s[2];v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;v2=M(s[0]+33);STORE(v3,v2-1);r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f12768(run*r,u at){enum{base=12768};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12770(run*r,u at){enum{base=12770};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12772(run*r,u at){enum{base=12772};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12776(run*r,u at){enum{base=12776};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12778(run*r,u at){enum{base=12778};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12782(run*r,u at){enum{base=12782};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v1=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(4);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(3)+11),1,5);v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v1;v2=x+1;l5:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(3)+11),1,6);v2=s[0];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=v2;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f12790(run*r,u at){enum{base=12790};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=s[1];CALL(M(K(3)+11),1,5);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[1]=s[1];goto l3;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]-1);r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,7);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(6)+11),1,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f12801(run*r,u at){enum{base=12801};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l2;}goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
l2:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(6)+11),1,5);v1=s[0];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f12808(run*r,u at){enum{base=12808};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12812(run*r,u at){enum{base=12812};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f12818(run*r,u at){enum{base=12818};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if(v1!=N){goto l1;}goto l2;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,7);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,8);v1=r->x[0];v1=v1;goto l3;
l1:;v1=K(5);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,10);v1=r->x[0];r->x[0]=K(7);r->x[1]=K(8);r->x[2]=v1;CALL(M(K(9)+11),3,11);v1=r->x[0];v1=v1;goto l3;
l3:;r->x[0]=K(10);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(11)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f12831(run*r,u at){enum{base=12831};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f12834(run*r,u at){enum{base=12834};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(2)+11),1,3);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(3)+11),1,6);s[3]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(4)+11),1,7);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v2=M(s[0]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,9);s[0]=r->x[0];{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,10);stuck();}}v1=x;l2:x=M(K(7)+43);if(!x){s[4]=v1;r->x[0]=K(7);CALL(M(K(9)+11),1,11);v1=s[4];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}s[4]=s[0];goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,12);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}s[5]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}s[6]=M(s[4]+7);c=(s[5]&15)==3&&M(s[5]+5)==K(11);if(c){goto l5;}goto l6;
l5:;v1=M(s[5]+((i)(u)26ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[5];CALL(M(K(12)+11),1,15);v1=r->x[0];v1=v1;goto l7;
l7:;l8:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(4)+11),1,16);v1=s[7];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[5];v2=x+1;{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,17);stuck();}}v1=x;l9:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;s[8]=v2;r->x[0]=32;CALL(M(K(4)+11),1,18);v1=s[7];v2=s[8];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;{u y=K(7),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[4]=s[6];goto l3;
l3:;if(s[4]!=N){goto l4;}goto l10;
l10:;r->x[0]=s[2];CALL(M(K(13)+11),1,19);v1=r->x[0];{u y=K(7),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if(s[0]!=N){goto l11;}goto l12;
l12:;r->x[0]=s[1];CALL(M(K(14)+11),1,20);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(16)+11),3,21);UNBIND;RETURN;
l11:;r->x[0]=s[1];CALL(M(K(14)+11),1,22);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[0];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(0)+11),4,23);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,24);stuck();}stuck();}
u f12859(run*r,u at){enum{base=12859};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=v1;goto l3;
l2:;CALL(M(K(0)+11),0,1);v1=r->x[0];v1=v1;goto l3;
l3:;v2=M(s[0]+33);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f12862(run*r,u at){enum{base=12862};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=K(0);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v2=M(s[0]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}s[2]=M(v1-1);l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=N;s[3]=x+1;v1=K(6);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v2=M(s[0]-1);r->x[0]=v1;r->x[1]=v2;r->x[2]=s[1];CALL(M(K(7)+11),3,7);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(8)+11),2,8);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,9);stuck();}v2=M(s[1]-1);r->x[0]=K(9);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;r->x[4]=v2;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f12873(run*r,u at){enum{base=12873};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12875(run*r,u at){enum{base=12875};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12877(run*r,u at){enum{base=12877};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,3);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(4);((u*)x)[1]=N;v1=x+1;l2:x=M(K(5)+43);if(!x){s[2]=v1;r->x[0]=K(5);CALL(M(K(6)+11),1,4);v1=s[2];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(7)+11),1,6);v1=r->x[0];UNBIND;r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f12885(run*r,u at){enum{base=12885};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,5);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f12892(run*r,u at){enum{base=12892};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];r->x[0]=K(3);r->x[1]=N;CALL(M(K(4)+11),2,3);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(5)+11),2,5);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(4)+11),2,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,7);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f12901(run*r,u at){enum{base=12901};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);v2=M(K(2)+11);r->x[0]=v1;r->x[1]=K(3);r->x[2]=K(4);r->x[3]=v2;CALL(M(K(5)+11),4,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);r->x[0]=v1;JUMP(M(K(6)+11),1);
l2:;r->x[0]=K(7);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,4);stuck();}stuck();}
u f12906(run*r,u at){enum{base=12906};u v1,v2,v3;BEGIN(48)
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
u f12928(run*r,u at){enum{base=12928};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;l1:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(2)+11),1,2);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[0]-1);s[1]=v1;goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}s[2]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}s[3]=M(v1-1);r->x[0]=v1;CALL(M(K(6)+11),1,8);v1=r->x[0];r->x[0]=s[3];r->x[1]=K(7);r->x[2]=v1;CALL(M(K(8)+11),3,9);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}v2=x;l4:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(9)+11),1,11);v2=s[4];v1=s[3];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[1]=s[2];goto l2;
l2:;if(s[1]!=N){goto l3;}goto l5;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}v2=M(s[0]+7);r->x[0]=v2;CALL(M(K(10)+11),1,13);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f12943(run*r,u at){enum{base=12943};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v3=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;CALL(M(K(2)+11),3,6);v2=r->x[0];r->x[0]=v2;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,7);stuck();}stuck();}
u f12951(run*r,u at){enum{base=12951};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12953(run*r,u at){enum{base=12953};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);CALL(M(K(1)+11),1,1);s[3]=r->x[0];r->x[0]=K(2);CALL(M(K(1)+11),1,2);s[4]=r->x[0];r->x[0]=K(3);r->x[1]=s[1];CALL(M(K(4)+11),2,3);s[5]=r->x[0];if(s[5]!=N){goto l1;}goto l2;
l1:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}s[6]=M(v1-1);r->x[0]=s[1];r->x[1]=s[5];CALL(M(K(7)+11),2,6);v1=r->x[0];if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v2=M(s[5]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(8)+11),2,9);v1=r->x[0];{u t0=v1,t1=s[6];s[4]=t0;s[1]=t1;}goto l3;
l2:;{u t0=s[1],t1=s[4];s[4]=t0;s[1]=t1;}goto l3;
l3:;c=(s[4]&15)==1&&s[4]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[4]-1);c=v1==K(9);if(c){goto l6;}goto l5;
l6:;v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[3];CALL(M(K(10)+11),2,11);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(11)+11),1,12);v1=s[6];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,13);stuck();}v1=M(v1+7);{u t0=v2,t1=v1;s[4]=t0;s[6]=t1;}goto l8;
l5:;{u t0=N,t1=s[4];s[4]=t0;s[6]=t1;}goto l8;
l8:;r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(10)+11),2,14);s[5]=r->x[0];r->x[0]=K(12);r->x[1]=s[1];CALL(M(K(10)+11),2,15);v2=r->x[0];r->x[0]=K(13);r->x[1]=v2;CALL(M(K(10)+11),2,16);s[1]=r->x[0];r->x[0]=K(14);r->x[1]=s[3];CALL(M(K(10)+11),2,17);v2=r->x[0];r->x[0]=s[6];r->x[1]=v2;r->x[2]=s[0];CALL(M(K(15)+11),3,18);v2=r->x[0];r->x[0]=s[4];r->x[1]=v2;CALL(M(K(8)+11),2,19);v2=r->x[0];r->x[0]=K(16);r->x[1]=v2;CALL(M(K(10)+11),2,20);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(17)+11),1,21);s[6]=r->x[0];r->x[0]=s[2];r->x[1]=s[6];CALL(M(K(7)+11),2,22);s[2]=r->x[0];r->x[0]=K(18);r->x[1]=s[0];CALL(M(K(10)+11),2,23);v2=r->x[0];r->x[0]=v2;r->x[1]=s[6];CALL(M(K(8)+11),2,24);v2=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;r->x[0]=32;CALL(M(K(11)+11),1,25);v2=s[6];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(8)+11),2,26);v2=r->x[0];r->x[0]=s[4];r->x[1]=v2;CALL(M(K(8)+11),2,27);v2=r->x[0];r->x[0]=K(19);r->x[1]=s[5];r->x[2]=s[1];r->x[3]=v2;JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,28);stuck();}stuck();}
u f12982(run*r,u at){enum{base=12982};u v1,v2,v3;BEGIN(112)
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
u f13067(run*r,u at){enum{base=13067};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];c=(s[1]&15)==1&&s[1]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,1);v1=r->x[0];v1=v1;goto l3;
l4:;if(r->sp<BLOCK(1)){s[3]=v1;CALL(M(K(1)+11),0,2);v1=s[3];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);v4=M(s[0]+41);v4=M(v4-1);l5:x=r->room+16;if(x>BLOCK(2)){s[6]=v4;s[4]=v2;s[5]=v3;r->x[0]=32;CALL(M(K(4)+11),1,5);v4=s[6];v2=s[4];v3=s[5];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v4;v5=x+1;v4=M(s[0]+41);STORE(v5,v4-1);v1=v3;goto l3;
l3:;if(v1!=N){goto l4;}goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(5)+11),2,6);v5=r->x[0];v1=M(s[0]+41);v1=M(v1-1);l7:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;s[1]=v5;r->x[0]=32;CALL(M(K(4)+11),1,7);v1=s[2];v5=s[1];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=v1;v3=x+1;v1=M(s[0]+41);STORE(v3,v1-1);r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f13076(run*r,u at){enum{base=13076};u v1,v2;BEGIN(32)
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
u f13096(run*r,u at){enum{base=13096};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(v1-1);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v2=x+1;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,4);v2=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v2;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f13102(run*r,u at){enum{base=13102};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(v1-1);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v2=x+1;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,4);v2=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=N;r->x[3]=v2;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f13108(run*r,u at){enum{base=13108};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=T;r->n=1;RETURN;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if(v2!=N){goto l3;}goto l4;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v1-1);r->x[0]=v2;r->n=1;RETURN;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[1]=M(v1-1);l5:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,4);v1=s[0];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v2=x+1;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,6);v2=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v2;r->x[3]=N;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f13116(run*r,u at){enum{base=13116};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;JUMP(M(K(3)+11),1);
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(3)+11),1,4);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(4)+11),1,6);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f13124(run*r,u at){enum{base=13124};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l1;}goto l2;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;JUMP(M(K(2)+11),1);
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,4);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(3)+11),1,6);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f13132(run*r,u at){enum{base=13132};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if(v2!=N){goto l2;}goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=v1;r->x[2]=N;r->x[3]=T;JUMP(M(K(0)+11),4);
l2:;r->x[0]=K(3);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f13136(run*r,u at){enum{base=13136};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if(v2!=N){goto l2;}goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=v1;r->x[2]=N;r->x[3]=T;JUMP(M(K(0)+11),4);
l2:;r->x[0]=K(3);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f13140(run*r,u at){enum{base=13140};u v1,v2;BEGIN(48)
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
u f13152(run*r,u at){enum{base=13152};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f13154(run*r,u at){enum{base=13154};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f13157(run*r,u at){enum{base=13157};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f13159(run*r,u at){enum{base=13159};u v1;BEGIN(96)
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
u f13214(run*r,u at){enum{base=13214};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13216(run*r,u at){enum{base=13216};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13218(run*r,u at){enum{base=13218};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13220(run*r,u at){enum{base=13220};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13222(run*r,u at){enum{base=13222};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13224(run*r,u at){enum{base=13224};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13226(run*r,u at){enum{base=13226};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13228(run*r,u at){enum{base=13228};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13230(run*r,u at){enum{base=13230};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
