// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f8832(run*r,u at){enum{base=8832};u v1;BEGIN(32)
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
u f8846(run*r,u at){enum{base=8846};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=K(0);JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8848(run*r,u at){enum{base=8848};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(0);JUMP(M(K(2)+11),1);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f8851(run*r,u at){enum{base=8851};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=K(0);JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8853(run*r,u at){enum{base=8853};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(0);r->x[1]=s[0];JUMP(M(K(2)+11),2);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f8856(run*r,u at){enum{base=8856};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(0);r->x[1]=s[0];JUMP(M(K(2)+11),2);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f8859(run*r,u at){enum{base=8859};u v1,v2,v3;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=3)goto bad;s[6]=r->x[0];s[7]=r->x[1];s[8]=r->x[2];s[9]=s[6];goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[10]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[11]=M(s[9]+7);if(s[10]!=N){goto l3;}goto l4;
l3:;c=s[10]==N||SYMBOL(s[10]);if(c){goto l5;}goto l4;
l5:;goto l6;
l4:;r->x[0]=s[10];r->x[1]=K(3);CALL(M(K(2)+11),2,4);goto l6;
l6:;v1=M(s[10]+((i)(u)86ull>>1));c=v1==(u)0ull;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[10];CALL(M(K(4)+11),1,5);goto l9;
l8:;goto l9;
l9:;s[9]=s[11];goto l1;
l1:;if(s[9]!=N){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l2;
l12:;l13:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,6);goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[11]=x+1;l14:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(5)+11),1,7);goto l14;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[11];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[9]=x+7;s[1]=BLOCK(3);s[2]=s[9];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);{u t0=s[6],t1=s[7];s[7]=t0;s[6]=t1;}goto l15;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,8);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(1);CALL(M(K(2)+11),2,9);stuck();}s[10]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}s[12]=M(s[7]+7);r->x[0]=s[10];CALL(M(K(7)+11),1,11);v1=r->x[0];l17:x=r->room+16;if(x>BLOCK(2)){s[13]=v1;r->x[0]=32;CALL(M(K(5)+11),1,12);v1=s[13];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[10];((u*)x)[1]=v1;v2=x+1;v1=M(s[11]-1);l18:x=r->room+16;if(x>BLOCK(2)){s[13]=v1;s[14]=v2;r->x[0]=32;CALL(M(K(5)+11),1,13);v1=s[13];v2=s[14];goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[11]-1);if(s[6]!=N){goto l19;}goto l20;
l19:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(1);CALL(M(K(2)+11),2,14);stuck();}v1=M(s[6]-1);v1=v1;goto l21;
l20:;v1=(u)0x29;v1=v1;goto l21;
l21:;v2=M(s[10]+((i)(u)86ull>>1));v2=v2<<(((i)(u)2ull>>1)&63);M(B+((i)v2>>1))=v1;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(1);CALL(M(K(2)+11),2,15);stuck();}v1=M(s[6]+7);{u t0=s[12],t1=v1;s[7]=t0;s[6]=t1;}goto l15;
l15:;if(s[7]!=N){goto l22;}goto l23;
l23:;goto l24;
l22:;goto l16;
l24:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(2)+11),2,16);stuck();}}CALL(r->f,0,17);if(r->n>8){s[0]=r->more;CALL(M(K(9)+11),9,18);}else{CALL(M(K(1)+11),r->n,19);}s[7]=r->x[0];CLOSE;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(2)+11),2,20);stuck();}}CALL(r->f,0,21);r->x[0]=s[7];JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,22);stuck();}stuck();}
u f8882(run*r,u at){enum{base=8882};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);v1=M(v1-1);v1=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){s[0]=v1;CALL(M(K(0)+11),0,1);v1=s[0];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v3=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v4=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(v2-1);v2=M(v2+((i)(u)86ull>>1));v2=v2<<(((i)(u)2ull>>1)&63);M(B+((i)v2>>1))=v4;v1=v3;goto l1;
l1:;if(v1!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f8889(run*r,u at){enum{base=8889};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];s[1]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[1]+((i)(u)18446744073709551600ull>>1));c=(v1&15)==7;if(c){goto l2;}goto l3;
l2:;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=v1;r->x[1]=s[1];CALL(r->f,2,3);goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;v1=M(s[1]+((i)(u)0ull>>1));c=!(v1&1);if(c){goto l5;}goto l6;
l5:;c=(i)s[1]<(i)v1;if(c){goto l7;}goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
l7:;goto l8;
l8:;s[1]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f8894(run*r,u at){enum{base=8894};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[5]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;l3:x=M(K(0)+43);if(!x){s[6]=v1;r->x[0]=K(0);CALL(M(K(2)+11),1,4);v1=s[6];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}}r->x[0]=s[5];r->x[1]=v1;CALL(r->f,2,6);UNBIND;goto l4;
l2:;goto l4;
l4:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,7);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;l5:x=M(K(5)+43);if(!x){s[6]=v1;r->x[0]=K(5);CALL(M(K(2)+11),1,9);v1=s[6];goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}s[6]=x;{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,11);stuck();}}s[7]=x;l6:x=M(K(8)+43);if(!x){r->x[0]=K(8);CALL(M(K(2)+11),1,12);goto l6;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)20ull;}l7:x=M(K(9)+43);if(!x){r->x[0]=K(9);CALL(M(K(2)+11),1,13);goto l7;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)8ull;}{u y=K(10);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,14);stuck();}}s[8]=x;l8:x=M(K(11)+43);if(!x){r->x[0]=K(11);CALL(M(K(2)+11),1,15);goto l8;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[5];CALL(M(K(12)+11),1,16);v1=r->x[0];UNBIND;r->x[0]=s[8];r->x[1]=K(13);r->x[2]=v1;CALL(M(K(14)+11),3,17);{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,18);stuck();}}v1=x;{u a=v1,b=(u)16ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[8];r->x[1]=K(16);CALL(M(K(14)+11),2,20);r->x[0]=K(17);r->x[1]=N;CALL(M(K(18)+11),2,21);r->x[0]=N;r->n=1;RETURN;
l10:;goto l11;
l11:;{u t0=s[7],t1=(u)0ull;s[5]=t0;s[9]=t1;}goto l12;
l13:;if(r->sp<BLOCK(1)){CALL(M(K(19)+11),0,22);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(20);CALL(M(K(4)+11),2,23);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(20);CALL(M(K(4)+11),2,24);stuck();}s[11]=M(s[5]+7);{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,25);v1=s[10];x=r->x[0];}}s[12]=x;r->x[0]=v1;CALL(M(K(21)+11),1,26);v1=r->x[0];r->x[0]=s[8];r->x[1]=K(22);r->x[2]=s[12];r->x[3]=v1;CALL(M(K(14)+11),4,27);{u t0=s[11],t1=s[12];s[5]=t0;s[9]=t1;}goto l12;
l12:;if(s[5]!=N){goto l14;}goto l15;
l15:;goto l16;
l14:;goto l13;
l16:;r->x[0]=s[8];r->x[1]=K(23);CALL(M(K(14)+11),2,28);goto l17;
l17:;if(r->sp<BLOCK(1)){CALL(M(K(19)+11),0,29);}r->x[0]=N;CALL(M(K(20)+11),1,30);s[12]=r->x[0];s[0]=BLOCK(3);s[1]=s[12];s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l18;
l18:;l19:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(24)+11),1,31);goto l19;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[5]=x+1;l20:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(24)+11),1,32);goto l20;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(25);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(26);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(20)+11),4,33);v1=r->x[0];r->x[0]=v1;CALL(M(K(20)+11),1,34);v1=r->x[0];l21:x=r->room+64;if(x>BLOCK(2)){s[8]=v1;r->x[0]=(u)128ull;CALL(M(K(24)+11),1,35);v1=s[8];goto l21;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(27);o[0]=(u)528651ull;o[5]=s[12];o[6]=s[7];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l22:x=r->room+48;if(x>BLOCK(2)){s[9]=v2;s[8]=v1;r->x[0]=(u)96ull;CALL(M(K(24)+11),1,36);v2=s[9];v1=s[8];goto l22;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(28);o[0]=(u)397579ull;o[5]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(29)+11),3,37);v2=r->x[0];c=v2==(u)0ull;if(c){goto l23;}goto l24;
l23:;v2=K(30);v1=M(s[5]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,38);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(31)+11),0,39);stuck();}CALL(r->f0,r->n,40);goto l25;
l24:;goto l25;
l25:;CLOSE;goto l26;
case 1:;l27:;goto l26;
l26:;goto l28;
l28:;goto l17;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(32)+11),2,41);stuck();}stuck();}
u f8936(run*r,u at){enum{base=8936};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=K(0);r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8938(run*r,u at){enum{base=8938};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[1]=x;if(r->n!=0)goto bad;s[2]=M(s[1]+33);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=N;r->x[1]=K(2);r->x[2]=v1;CALL(M(K(3)+11),3,2);v1=r->x[0];v2=M(s[1]+41);l1:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[3]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,3);v2=s[1];v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v3;CALL(M(K(6)+11),2,4);if(r->n>8){s[0]=r->more;CALL(M(K(7)+11),9,5);}else{CALL(M(K(8)+11),r->n,6);}v2=r->x[0];v1=M(K(9)+11);((u*)(B+0x8000))[0]=s[2];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(12)+11),0,8);stuck();}CALL(r->f0,r->n,9);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,10);stuck();}stuck();}
u f8949(run*r,u at){enum{base=8949};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[1];r->x[2]=v1;CALL(M(K(2)+11),3,3);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;v2=M(s[0]+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);r->x[0]=T;r->n=1;RETURN;
l2:;c=s[1]==K(6);if(c){goto l4;}goto l5;
l4:;CALL(M(K(7)+11),0,7);r->x[0]=T;r->n=1;RETURN;
l5:;r->x[0]=s[1];CALL(M(K(0)+11),1,8);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l7;
l8:;r->x[0]=K(9);r->x[1]=N;CALL(M(K(10)+11),2,10);r->x[0]=N;r->n=1;RETURN;
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f8961(run*r,u at){enum{base=8961};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f8963(run*r,u at){enum{base=8963};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f8965(run*r,u at){enum{base=8965};u v1;BEGIN(32)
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
u f8975(run*r,u at){enum{base=8975};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8978(run*r,u at){enum{base=8978};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8981(run*r,u at){enum{base=8981};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8984(run*r,u at){enum{base=8984};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8987(run*r,u at){enum{base=8987};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8990(run*r,u at){enum{base=8990};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8993(run*r,u at){enum{base=8993};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8996(run*r,u at){enum{base=8996};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8999(run*r,u at){enum{base=8999};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9002(run*r,u at){enum{base=9002};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9005(run*r,u at){enum{base=9005};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9008(run*r,u at){enum{base=9008};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9011(run*r,u at){enum{base=9011};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9013(run*r,u at){enum{base=9013};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9015(run*r,u at){enum{base=9015};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)12ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9018(run*r,u at){enum{base=9018};u v1,v2,v3,v4,v5,v6;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v2=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[1];v2=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v3=x+1;l3:x=r->room+16;if(x>BLOCK(2)){s[3]=v3;s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(1)+11),1,4);v3=s[3];v1=s[1];v2=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v4=x+1;l4:x=r->room+16;if(x>BLOCK(2)){s[3]=v3;s[4]=v4;s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(1)+11),1,5);v3=s[3];v4=s[4];v1=s[1];v2=s[2];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v5=x+1;l5:x=r->room+64;if(x>BLOCK(2)){s[3]=v3;s[4]=v4;s[1]=v1;s[2]=v2;s[5]=v5;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,6);v3=s[3];v4=s[4];v1=s[1];v2=s[2];v5=s[5];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[7]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v6=x+7;STORE(v6,v3-1);l6:x=r->room+80;if(x>BLOCK(2)){s[3]=v3;s[4]=v4;s[1]=v1;s[2]=v2;s[5]=v5;r->x[0]=(u)160ull;CALL(M(K(1)+11),1,7);v3=s[3];v4=s[4];v1=s[1];v2=s[2];v5=s[5];goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)659723ull;o[5]=v3;o[6]=v2;o[7]=v1;o[8]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v6=x+7;STORE(v6,v4-1);l7:x=r->room+80;if(x>BLOCK(2)){s[4]=v4;s[1]=v1;s[2]=v2;s[5]=v5;r->x[0]=(u)160ull;CALL(M(K(1)+11),1,8);v4=s[4];v1=s[1];v2=s[2];v5=s[5];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)659723ull;o[5]=v2;o[6]=v1;o[7]=s[0];o[8]=v4;o[9]=v5;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;STORE(v3,v5-1);v5=M(v5-1);r->f=v5;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,9);stuck();}}r->x[0]=N;CALL(r->f,1,10);v5=r->x[0];if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(7);CALL(M(K(6)+11),2,11);stuck();}v5=M(v5-1);r->x[0]=v5;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,12);stuck();}stuck();}
u f9031(run*r,u at){enum{base=9031};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2-1);v3=M(v1+41);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1+49);v3=M(v1+33);v3=M(v3-1);{u a=v2,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v4=M(v1+33);STORE(v3,v4-1);r->x[0]=v2;r->n=1;RETURN;
l2:;v3=M(v1+49);r->x[0]=K(3);r->x[1]=v3;CALL(M(K(4)+11),2,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f9037(run*r,u at){enum{base=9037};u v1,v2,v3;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=0)goto bad;s[1]=N;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+33);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}CALL(r->f,0,3);s[2]=r->x[0];r->x[0]=N;CALL(M(K(3)+11),1,4);s[3]=r->x[0];c=s[2]==(u)9993ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[0]+33);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}}CALL(r->f,0,6);v1=r->x[0];v2=v1;goto l4;
l3:;r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,7);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;v2=K(6);goto l7;
l6:;c=s[2]==(u)8969ull;if(c){goto l8;}goto l9;
l8:;v2=K(7);goto l10;
l9:;r->x[0]=s[2];CALL(M(K(8)+11),1,8);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l12:;r->x[0]=s[2];r->x[1]=K(9);CALL(M(K(5)+11),2,9);v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l13:;v1=M(s[0]+41);v1=M(v1-1);v2=M(s[0]+49);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l14;
l15:;v1=M(s[0]+57);v2=M(s[0]+41);v2=M(v2-1);{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(8)+11),1,12);v1=r->x[0];if(v1!=N){goto l11;}goto l14;
l11:;v1=M(s[0]+57);v2=M(s[0]+41);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,13);v1=s[2];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=K(13);r->x[2]=v2;r->x[3]=K(14);r->x[4]=T;CALL(M(K(15)+11),5,14);v1=r->x[0];v2=(r->n>1?r->x[1]:N);v3=M(s[0]+41);STORE(v2,v3-1);v2=v1;goto l16;
l14:;v2=M(s[0]+41);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,15);x=r->x[0];}}v2=x;v1=M(s[0]+41);STORE(v2,v1-1);v2=s[3];goto l16;
l16:;v2=v2;goto l10;
l10:;v2=v2;goto l7;
l7:;v2=v2;goto l4;
l4:;v1=M(s[0]+41);v1=M(v1-1);v3=M(s[0]+49);{u a=v1,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,16);v2=s[2];x=r->x[0];}}c=x!=N;if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+57);v3=M(s[0]+41);v3=M(v3-1);{u a=v1,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,17);v2=s[2];x=r->x[0];}}v1=x;c=v1==(u)11273ull;if(c){goto l19;}goto l18;
l19:;v1=M(s[0]+41);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,18);v2=s[2];x=r->x[0];}}v1=x;v3=M(s[0]+41);STORE(v1,v3-1);c=v2==s[3];if(c){goto l20;}goto l21;
l20:;v1=N;goto l22;
l21:;v1=v2;goto l22;
l22:;l23:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(17)+11),1,19);v1=s[4];goto l23;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v3=x+1;goto l24;
l18:;c=v2==s[3];if(c){goto l25;}goto l26;
l25:;s[1]=s[1];goto l27;
l26:;l28:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(17)+11),1,20);v2=s[2];goto l28;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[1];v1=x+1;s[1]=v1;goto l27;
l27:;goto l29;
l24:;s[1]=v3;goto l1;
l29:;{u t0=N,t1=N;s[5]=t0;s[2]=t1;}goto l30;
l30:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,21);}v3=M(s[0]+33);v3=M(v3-1);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,22);stuck();}}CALL(r->f,0,23);v3=r->x[0];c=v3==(u)14857ull;if(c){goto l31;}goto l32;
l31:;{u t0=s[2],t1=T;v3=t0;v2=t1;}goto l33;
l32:;c=v3==(u)16393ull;if(c){goto l34;}goto l35;
l34:;goto l36;
l35:;r->x[0]=v3;CALL(M(K(18)+11),1,24);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(19)+11),1,25);v3=r->x[0];r->x[0]=s[4];r->x[1]=v3;r->x[2]=s[5];r->x[3]=s[2];JUMP(M(K(20)+11),4);
l36:;{u t0=T,t1=s[5];v3=t0;v2=t1;}goto l33;
l33:;{u t0=v2,t1=v3;s[5]=t0;s[2]=t1;}goto l30;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,26);stuck();}stuck();}
u f9064(run*r,u at){enum{base=9064};u v1,v2,v3;BEGIN(80)
ENTER(80);x=r->f;k=M(x+9);s[9]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];{u t0=N,t1=N;s[2]=t0;s[3]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;if(s[1]!=N){goto l4;}goto l2;
l4:;v1=M(s[0]+49);r->x[0]=K(2);r->x[1]=v1;r->x[2]=s[1];CALL(M(K(3)+11),3,3);goto l5;
l2:;goto l5;
l5:;v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;r->x[0]=s[2];CALL(M(K(4)+11),1,5);v1=r->x[0];l8:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(5)+11),1,6);v1=s[4];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;r->x[0]=v2;CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=N;r->n=2;RETURN;
l6:;goto l9;
l9:;v1=M(s[0]+49);v2=M(s[0]+33);v2=M(v2-1);{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;c=v1==(u)32265ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}v1=x;v2=M(s[0]+33);STORE(v1,v2-1);v1=M(s[0]+57);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,10);stuck();}}CALL(r->f,0,11);s[4]=r->x[0];v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l14;}goto l15;
l14:;v1=M(s[4]+((i)(u)26ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[4];CALL(M(K(11)+11),1,12);v1=r->x[0];v1=v1;goto l16;
l16:;s[5]=v1;goto l17;
l13:;r->x[0]=s[4];CALL(M(K(11)+11),1,13);v1=r->x[0];s[5]=v1;goto l17;
l17:;{u a=s[5],b=s[1];if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l18:;r->x[0]=s[2];CALL(M(K(4)+11),1,15);v1=r->x[0];l20:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(5)+11),1,16);v1=s[6];goto l20;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;r->x[0]=v2;CALL(M(K(4)+11),1,17);v1=r->x[0];r->x[0]=v1;r->x[1]=s[4];r->n=2;RETURN;
l19:;c=s[5]==(u)15113ull;if(c){goto l21;}goto l22;
l21:;if(s[1]!=N){goto l23;}goto l22;
l23:;r->x[0]=s[2];CALL(M(K(4)+11),1,18);v1=r->x[0];l24:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(5)+11),1,19);v1=s[6];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[7]=x+1;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l27;}goto l28;
l27:;v1=M(s[4]+((i)(u)58ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[4];CALL(M(K(13)+11),1,20);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[4];CALL(M(K(13)+11),1,21);v1=r->x[0];v1=v1;goto l30;
l30:;if(v1!=N){goto l31;}goto l32;
l31:;r->x[0]=K(14);CALL(M(K(15)+11),1,22);v1=r->x[0];v1=v1;goto l33;
l32:;v1=N;goto l33;
l33:;{u t0=s[7],t1=v1;v1=t0;v2=t1;}goto l34;
l22:;c=s[5]==(u)2569ull;if(c){goto l35;}goto l36;
l35:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l37;}goto l38;
l37:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l39;}goto l40;
l39:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l41;
l40:;r->x[0]=s[4];CALL(M(K(16)+11),1,23);v1=r->x[0];v1=v1;goto l41;
l41:;v1=v1;goto l42;
l38:;r->x[0]=s[4];CALL(M(K(16)+11),1,24);v1=r->x[0];v1=v1;goto l42;
l42:;if(v1!=N){goto l43;}goto l44;
l43:;r->x[0]=(u)2569ull;CALL(M(K(17)+11),1,25);v1=r->x[0];l45:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(5)+11),1,26);v1=s[7];goto l45;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;s[7]=v2;goto l46;
l44:;s[7]=s[2];goto l46;
l46:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l47;}goto l48;
l47:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l49;}goto l50;
l49:;v1=M(s[4]+((i)(u)58ull>>1));v1=v1;goto l51;
l50:;r->x[0]=s[4];CALL(M(K(13)+11),1,27);v1=r->x[0];v1=v1;goto l51;
l51:;v1=v1;goto l52;
l48:;r->x[0]=s[4];CALL(M(K(13)+11),1,28);v1=r->x[0];v1=v1;goto l52;
l52:;if(v1!=N){goto l53;}goto l54;
l53:;goto l55;
l54:;goto l56;
l56:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,29);}v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,30);x=r->x[0];}}c=x!=N;if(c){goto l57;}goto l58;
l57:;v1=M(s[0]+49);v2=M(s[0]+33);v2=M(v2-1);{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,31);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(18)+11),1,32);v1=r->x[0];if(v1!=N){goto l59;}goto l58;
l59:;v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,33);x=r->x[0];}}v1=x;v2=M(s[0]+33);STORE(v1,v2-1);goto l60;
l58:;goto l61;
l60:;goto l56;
l61:;goto l55;
l55:;v1=s[7];goto l62;
l36:;r->x[0]=s[5];r->x[1]=K(19);CALL(M(K(20)+11),2,34);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(9)+11),2,35);stuck();}v1=M(v1+7);if(v1!=N){goto l63;}goto l64;
l63:;v2=M(s[0]+65);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,36);stuck();}}r->x[0]=v1;CALL(r->f,1,37);v1=r->x[0];s[5]=(r->n>1?r->x[1]:N);v2=(s[4]&15)<<1;c=v2==(u)6ull;if(c){goto l65;}goto l66;
l65:;v2=M(s[4]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l67;}goto l66;
l67:;STORE(v1,s[4]+((i)(u)90ull>>1));goto l68;
l66:;r->x[0]=v1;r->x[1]=s[4];CALL(M(K(21)+11),2,38);goto l68;
l68:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l69;}goto l70;
l69:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l71;}goto l70;
l71:;STORE(s[5],s[4]+((i)(u)106ull>>1));goto l72;
l70:;r->x[0]=s[5];r->x[1]=s[4];CALL(M(K(22)+11),2,39);goto l72;
l72:;goto l73;
l64:;goto l73;
l73:;l74:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,40);goto l74;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=s[2];v1=x+1;v1=v1;goto l62;
l62:;{u t0=s[3],t1=v1;v1=t0;v2=t1;}goto l34;
l34:;goto l75;
l75:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l76;
l11:;v1=M(s[0]+33);v1=M(v1-1);goto l77;
l77:;if(r->sp<BLOCK(1)){s[4]=v1;CALL(M(K(0)+11),0,41);v1=s[4];}v2=M(s[0]+33);v2=M(v2-1);v3=M(s[0]+41);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,42);v1=s[4];x=r->x[0];}}c=x!=N;if(c){goto l78;}goto l79;
l78:;v2=M(s[0]+49);v3=M(s[0]+33);v3=M(v3-1);{u a=v2,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,43);v1=s[4];x=r->x[0];}}v2=x;c=v2==(u)32265ull;if(c){goto l79;}goto l80;
l80:;v2=M(s[0]+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,44);v1=s[4];x=r->x[0];}}v2=x;v3=M(s[0]+33);STORE(v2,v3-1);goto l81;
l79:;goto l82;
l81:;goto l77;
l82:;v2=M(s[0]+49);v3=M(s[0]+33);v3=M(v3-1);r->x[0]=v2;r->x[1]=v1;r->x[2]=v3;CALL(M(K(23)+11),3,45);v1=r->x[0];l83:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(5)+11),1,46);v1=s[4];goto l83;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u t0=s[3],t1=v2;v1=t0;v2=t1;}goto l76;
l76:;{u t0=v2,t1=v1;s[2]=t0;s[3]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,47);stuck();}stuck();}
u f9112(run*r,u at){enum{base=9112};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];{u y=K(0),a=v1;STORE(a,y+3);}goto l3;
l1:;goto l3;
l3:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(5)+11),2,4);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=v1;r->n=1;RETURN;
l5:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}s[1]=x;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v1=r->x[0];v2=M(K(7)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}}r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f9121(run*r,u at){enum{base=9121};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[11]=r->x[0];if(s[9]!=N){goto l1;}goto l2;
l2:;CALL(M(K(1)+11),0,2);s[12]=r->x[0];r->x[0]=s[12];r->x[1]=s[10];r->x[2]=s[11];CALL(M(K(2)+11),3,3);r->x[0]=s[12];JUMP(M(K(3)+11),1);
l1:;{u a=s[9];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(4)+11),1,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;l5:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(5)+11),1,5);goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[12]=x+7;v1=M(K(7)+11);((u*)(B+0x8000))[0]=N;((u*)(B+0x8000))[1]=s[10];x=s[11];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(10)+11),0,7);stuck();}CALL(r->f0,r->n,8);v1=r->x[0];r->x[0]=N;r->x[1]=s[12];r->x[2]=v1;CALL(M(K(11)+11),3,9);r->x[0]=N;r->n=1;RETURN;
l4:;c=s[9]==T;if(c){goto l6;}goto l7;
l6:;v1=N;goto l8;
l7:;v1=s[9];goto l8;
l8:;r->x[0]=v1;CALL(M(K(12)+11),1,10);v1=r->x[0];r->x[0]=v1;r->x[1]=s[10];r->x[2]=s[11];CALL(M(K(2)+11),3,11);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f9134(run*r,u at){enum{base=9134};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9136(run*r,u at){enum{base=9136};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=3)goto bad;s[5]=r->x[0];s[6]=r->x[1];s[7]=r->x[2];c=(s[6]&15)==7;if(c){goto l1;}goto l2;
l1:;((u*)(B+0x8000))[0]=s[5];x=s[7];r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(2)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
l2:;l3:x=M(K(3)+43);if(!x){r->x[0]=K(3);CALL(M(K(4)+11),1,5);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[7];}l4:x=M(K(5)+43);if(!x){r->x[0]=K(5);CALL(M(K(4)+11),1,6);goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[7];}s[0]=BLOCK(3);s[1]=K(6);s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l5;
l5:;r->x[0]=s[6];CALL(M(K(7)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[5];CALL(M(K(8)+11),2,8);CLOSE;goto l6;
case 1:;l7:;goto l6;
l6:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,9);stuck();}}v1=x;UNBIND;UNBIND;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f9147(run*r,u at){enum{base=9147};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,3);RETURN;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f9155(run*r,u at){enum{base=9155};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[3]=M(s[1]+7);{u a=s[2];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(3)+11),1,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(4)+11),2,5);goto l5;
l4:;c=s[2]==K(5);if(c){goto l6;}goto l7;
l6:;goto l8;
l7:;r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(6)+11),2,6);goto l8;
l8:;goto l5;
l5:;s[1]=s[3];goto l1;
l1:;if(s[1]!=N){goto l9;}goto l10;
l10:;goto l11;
l9:;goto l2;
l11:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f9163(run*r,u at){enum{base=9163};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=7)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];v1=r->x[4];s[4]=r->x[5];s[5]=r->x[6];s[6]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=v1,b=s[6];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;if(s[2]!=N){goto l2;}goto l3;
l2:;v2=s[2];goto l4;
l3:;v2=(u)0ull;goto l4;
l4:;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;goto l7;
l5:;{u a=s[6],b=s[3];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,5);x=r->x[0];}}v1=x;goto l8;
l8:;s[6]=v1;goto l1;
l7:;if(s[5]!=N){goto l9;}goto l10;
l9:;s[3]=(u)0ull;goto l11;
l12:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,6);}r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(4)+11),2,7);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,8);x=r->x[0];}}v1=x;s[3]=v1;goto l11;
l11:;{u a=s[3],b=s[6];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l14:;goto l15;
l13:;goto l12;
l15:;goto l16;
l10:;goto l16;
l16:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(5)+11),2,10);if(s[5]!=N){goto l17;}goto l18;
l17:;r->x[0]=N;r->n=1;RETURN;
l18:;s[5]=(u)0ull;goto l19;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,11);}r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(4)+11),2,12);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,13);x=r->x[0];}}v1=x;s[5]=v1;goto l19;
l19:;{u a=s[5],b=s[6];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l22;
l22:;goto l23;
l21:;goto l20;
l23:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,15);stuck();}stuck();}
u f9179(run*r,u at){enum{base=9179};u v1,v2;BEGIN(144)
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
l20:;if(s[9]!=N){goto l28;}goto l29;
l29:;goto l30;
l28:;goto l21;
l30:;r->x[0]=s[10];r->x[1]=K(16);CALL(M(K(8)+11),2,24);v2=r->x[0];s[8]=v2;goto l31;
l19:;s[8]=s[8];goto l31;
l31:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,25);x=r->x[0];}}c=x!=N;if(c){goto l32;}goto l33;
l32:;v2=K(18);goto l34;
l33:;v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l35;}goto l36;
l35:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l37;}goto l38;
l37:;v2=M(s[2]+((i)(u)74ull>>1));v2=v2;goto l39;
l38:;r->x[0]=s[2];CALL(M(K(19)+11),1,26);v2=r->x[0];v2=v2;goto l39;
l39:;v2=v2;goto l40;
l36:;r->x[0]=s[2];CALL(M(K(19)+11),1,27);v2=r->x[0];v2=v2;goto l40;
l40:;if(v2!=N){goto l41;}goto l42;
l41:;v2=K(20);goto l43;
l42:;v2=K(21);goto l43;
l43:;v2=v2;goto l34;
l34:;r->x[0]=K(16);r->x[1]=v2;r->x[2]=s[8];CALL(M(K(22)+11),3,28);v2=r->x[0];r->x[0]=v2;r->x[1]=s[1];r->x[2]=s[4];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=s[5];r->x[6]=T;JUMP(M(K(23)+11),7);
l11:;l44:x=M(K(24)+43);if(!x){r->x[0]=K(24);CALL(M(K(25)+11),1,29);goto l44;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[3];}r->x[0]=s[0];CALL(M(K(26)+11),1,30);v2=r->x[0];r->x[0]=v2;r->x[1]=s[1];r->x[2]=s[4];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=s[5];r->x[6]=T;CALL(M(K(23)+11),7,31);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(27)+11),2,32);stuck();}stuck();}
u f9212(run*r,u at){enum{base=9212};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=(u)0ull,b=s[0];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;JUMP(M(K(5)+11),3);
l2:;{u a=s[0],b=(u)40ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,5);stuck();}}v1=x;{u a=v1,b=s[0];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l4:;{u a=s[0],b=(u)200ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[0];r->x[1]=(u)20ull;CALL(M(K(9)+11),2,8);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,9);v2=s[2];v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;{u y=K(11);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,10);stuck();}}v3=x;{u a=v3,b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);x=r->x[0];}}v3=x;r->x[0]=v3;r->n=1;RETURN;
l8:;{u y=K(11);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,12);stuck();}}v3=x;{u a=v3,b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[2]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,13);v2=s[2];x=r->x[0];}}v1=x;{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,14);stuck();}}v3=x;{u a=v3,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,15);v1=s[1];x=r->x[0];}}v2=x;r->x[0]=K(3);r->x[1]=v1;r->x[2]=K(12);r->x[3]=v2;JUMP(M(K(5)+11),4);
l6:;{u a=s[0],b=(u)2000ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[0];r->x[1]=(u)200ull;CALL(M(K(9)+11),2,17);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,18);stuck();}}v3=x;{u a=v3,b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,19);v2=s[1];x=r->x[0];}}s[2]=x;{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,20);v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l11:;s[3]=K(13);goto l13;
l12:;s[3]=K(14);goto l13;
l13:;{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,21);v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l15;
l14:;v2=K(15);goto l16;
l15:;r->x[0]=v2;CALL(M(K(2)+11),1,22);v2=r->x[0];v2=v2;goto l16;
l16:;r->x[0]=K(3);r->x[1]=s[2];r->x[2]=K(16);r->x[3]=s[3];r->x[4]=v2;JUMP(M(K(5)+11),5);
l10:;{u t0=s[0],t1=(u)0ull,t2=N;v2=t0;s[3]=t1;s[2]=t2;}goto l17;
l17:;if(r->sp<BLOCK(1)){s[0]=v2;CALL(M(K(17)+11),0,23);v2=s[0];}{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,24);v2=s[0];x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l18:;goto l20;
l19:;goto l21;
l21:;r->x[0]=v2;r->x[1]=(u)2000ull;CALL(M(K(9)+11),2,25);s[0]=r->x[0];v2=(r->n>1?r->x[1]:N);{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,26);v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l22;}goto l23;
l22:;v2=s[2];goto l24;
l23:;r->x[0]=v2;CALL(M(K(2)+11),1,27);v2=r->x[0];{u y=K(18);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,28);stuck();}}v1=x;{u a=v1,b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,29);v2=s[1];x=r->x[0];}}v1=x;r->x[0]=K(3);r->x[1]=v2;r->x[2]=v1;CALL(M(K(5)+11),3,30);v2=r->x[0];l25:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(19)+11),1,31);v2=s[1];goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[2];v1=x+1;v2=v1;goto l24;
l24:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,32);v2=s[1];x=r->x[0];}}v1=x;{u t0=s[0],t1=v1,t2=v2;v2=t0;s[3]=t1;s[2]=t2;}goto l17;
l20:;v2=K(21);r->x[0]=v2;r->x[1]=s[2];JUMP(M(K(22)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,33);stuck();}stuck();}
u f9246(run*r,u at){enum{base=9246};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=K(0);r->x[1]=v1;r->x[2]=K(1);r->x[3]=v2;JUMP(M(K(2)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,1);stuck();}stuck();}
u f9248(run*r,u at){enum{base=9248};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=K(1);r->x[0]=v1;r->x[1]=s[0];r->x[2]=K(2);r->x[3]=T;CALL(M(K(3)+11),4,2);s[1]=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l1:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,3);x=r->x[0];}}v1=x;v1=v1;goto l3;
l2:;v1=(u)0ull;goto l3;
l3:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(5)+11),2,4);s[2]=r->x[0];if(s[1]!=N){goto l4;}goto l5;
l4:;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;v1=v1;goto l6;
l5:;v1=(u)0ull;goto l6;
l6:;r->x[0]=s[0];r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(5)+11),3,6);s[0]=r->x[0];v1=M(K(6)+11);r->x[0]=s[2];r->x[1]=K(7);r->x[2]=K(8);r->x[3]=v1;CALL(M(K(9)+11),4,7);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,8);stuck();}v1=M(v1+7);v1=v1;goto l9;
l8:;r->x[0]=s[2];CALL(M(K(12)+11),1,9);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(14)+11),2,11);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)30985ull;CALL(M(K(15)+11),2,12);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=s[2];CALL(M(K(12)+11),1,13);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,14);x=r->x[0];}}v1=x;r->x[0]=s[2];r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(5)+11),3,15);v1=r->x[0];r->x[0]=K(16);r->x[1]=v1;r->x[2]=K(17);CALL(M(K(18)+11),3,16);v1=r->x[0];v1=v1;goto l12;
l11:;r->x[0]=K(16);r->x[1]=s[2];r->x[2]=K(19);CALL(M(K(18)+11),3,17);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l9;
l9:;r->x[0]=K(16);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(18)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,18);stuck();}stuck();}
u f9267(run*r,u at){enum{base=9267};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f9269(run*r,u at){enum{base=9269};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=K(0),t1=v1,t2=K(1);s[0]=t0;s[1]=t1;s[2]=t2;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,2);stuck();}s[3]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}s[4]=M(s[0]+7);{u t0=s[1],t1=s[2];s[5]=t0;s[6]=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,4);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[3]-1);{u a=s[5],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}v1=M(s[3]+7);r->x[0]=K(6);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(7)+11),3,8);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v2=M(s[3]-1);{u a=s[5],b=v2;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);v1=s[7];x=r->x[0];}}v2=x;goto l6;
l4:;goto l7;
l6:;{u t0=v2,t1=v1;s[5]=t0;s[6]=t1;}goto l3;
l7:;{u t0=s[4],t1=s[5],t2=s[6];s[0]=t0;s[1]=t1;s[2]=t2;}goto l1;
l1:;if(s[0]!=N){goto l8;}goto l9;
l9:;goto l10;
l8:;goto l2;
l10:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f9281(run*r,u at){enum{base=9281};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;s[2]=(c?T:N);r->x[0]=v1;CALL(M(K(1)+11),1,2);s[0]=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[3]=r->x[0];r->x[0]=(u)20ull;r->x[1]=s[1];CALL(M(K(3)+11),2,4);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(6)+11),2,7);v1=r->x[0];s[3]=v1;goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,8);}r->x[0]=s[3];CALL(M(K(8)+11),1,9);v1=r->x[0];{u a=v1,b=s[1];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;r->x[0]=K(10);r->x[1]=K(11);r->x[2]=s[3];CALL(M(K(12)+11),3,11);v1=r->x[0];goto l6;
l4:;goto l7;
l6:;s[3]=v1;goto l3;
l7:;if(s[2]!=N){goto l8;}goto l9;
l8:;s[4]=K(13);goto l10;
l9:;s[4]=K(14);goto l10;
l10:;r->x[0]=s[3];CALL(M(K(8)+11),1,12);v1=r->x[0];{u a=v1,b=s[1];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,13);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(16)+11),3,14);s[5]=r->x[0];r->x[0]=s[3];CALL(M(K(8)+11),1,15);v1=r->x[0];{u a=v1,b=s[1];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,16);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(16)+11),2,17);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[4];r->x[2]=s[5];r->x[3]=K(17);r->x[4]=v1;JUMP(M(K(12)+11),5);
l2:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l11:;r->x[0]=K(19);r->n=1;RETURN;
l12:;r->x[0]=s[0];CALL(M(K(20)+11),1,19);v1=r->x[0];r->x[0]=v1;CALL(M(K(21)+11),1,20);v1=r->x[0];s[0]=(r->n>1?r->x[1]:N);v2=K(22);r->x[0]=K(10);r->x[1]=v2;r->x[2]=v1;CALL(M(K(23)+11),3,21);s[5]=r->x[0];if(s[2]!=N){goto l13;}goto l14;
l13:;s[2]=K(24);goto l15;
l14:;s[2]=K(25);goto l15;
l15:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,22);x=r->x[0];}}c=x!=N;if(c){goto l16;}goto l17;
l17:;{u a=(u)0ull,b=s[0];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,23);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=K(26);r->x[2]=(u)12297ull;CALL(M(K(27)+11),3,24);v1=r->x[0];r->x[0]=K(10);r->x[1]=K(28);r->x[2]=v1;r->x[3]=s[5];CALL(M(K(12)+11),4,25);v1=r->x[0];v1=v1;goto l18;
l16:;r->x[0]=s[5];CALL(M(K(8)+11),1,26);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,27);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l20;
l20:;r->x[0]=s[5];CALL(M(K(8)+11),1,28);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,29);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=K(26);r->x[2]=(u)12297ull;CALL(M(K(27)+11),3,30);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[5];r->x[2]=v1;r->x[3]=K(29);CALL(M(K(12)+11),4,31);v1=r->x[0];v1=v1;goto l21;
l19:;r->x[0]=s[5];r->x[1]=(u)0ull;r->x[2]=s[0];CALL(M(K(16)+11),3,32);s[4]=r->x[0];r->x[0]=s[5];r->x[1]=s[0];CALL(M(K(16)+11),2,33);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[4];r->x[2]=K(30);r->x[3]=v1;CALL(M(K(12)+11),4,34);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l18;
l18:;r->x[0]=K(10);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(31)+11),2,35);stuck();}stuck();}
u f9317(run*r,u at){enum{base=9317};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)96ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9320(run*r,u at){enum{base=9320};u v1,v2,v3,v4;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(1);r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];{u t0=v1,t1=(u)0ull;v1=t0;v2=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){s[2]=v1;s[3]=v2;CALL(M(K(4)+11),0,4);v1=s[2];v2=s[3];}{u a=v1,b=(u)20ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v1;s[3]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);v1=s[2];v2=s[3];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;{u a=v1,b=(u)20ull;if(!(0)){s[3]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);v2=s[3];x=r->x[0];}}v3=x;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);v3=s[4];x=r->x[0];}}v4=x;goto l6;
l4:;goto l7;
l6:;{u t0=v3,t1=v4;v1=t0;v2=t1;}goto l3;
l7:;{u t0=v1,t1=v2;s[4]=t0;s[3]=t1;}goto l8;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,8);}{u a=s[4],b=(u)2ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;{u a=s[4],b=(u)20ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);x=r->x[0];}}v3=x;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[2]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,11);v3=s[2];x=r->x[0];}}v2=x;goto l11;
l10:;goto l12;
l11:;{u t0=v3,t1=v2;s[4]=t0;s[3]=t1;}goto l8;
l12:;if(s[1]!=N){goto l13;}goto l14;
l13:;r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(10)+11),2,12);v3=r->x[0];s[5]=v3;goto l15;
l14:;r->x[0]=s[0];CALL(M(K(2)+11),1,13);v3=r->x[0];r->x[0]=v3;CALL(M(K(11)+11),1,14);v3=r->x[0];r->x[0]=v3;CALL(M(K(12)+11),1,15);v3=r->x[0];v2=K(13);r->x[0]=K(14);r->x[1]=v2;r->x[2]=v3;CALL(M(K(15)+11),3,16);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=(u)0ull;r->x[2]=(u)2ull;CALL(M(K(16)+11),3,17);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(17)+11),1,18);v3=r->x[0];{u a=v3,b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l16;}goto l17;
l16:;r->x[0]=s[2];r->x[1]=(u)2ull;CALL(M(K(16)+11),2,20);v3=r->x[0];v3=v3;goto l18;
l17:;v3=K(19);goto l18;
l18:;r->x[0]=K(14);r->x[1]=s[5];r->x[2]=K(20);r->x[3]=v3;CALL(M(K(21)+11),4,21);v3=r->x[0];s[5]=v3;goto l15;
l15:;if(s[1]!=N){goto l19;}goto l20;
l19:;r->x[0]=s[5];r->x[1]=(u)2ull;CALL(M(K(22)+11),2,22);v3=r->x[0];r->x[0]=v3;r->x[1]=(u)12297ull;CALL(M(K(23)+11),2,23);v3=r->x[0];if(v3!=N){goto l21;}goto l20;
l21:;r->x[0]=s[5];r->x[1]=(u)0ull;CALL(M(K(22)+11),2,24);v3=r->x[0];r->x[0]=v3;r->x[1]=(u)12553ull;CALL(M(K(23)+11),2,25);v3=r->x[0];if(v3!=N){goto l22;}goto l20;
l22:;r->x[0]=s[5];r->x[1]=(u)2ull;CALL(M(K(22)+11),2,26);v3=r->x[0];r->x[0]=v3;r->x[1]=(u)11785ull;CALL(M(K(23)+11),2,27);v3=r->x[0];if(v3!=N){goto l20;}goto l23;
l23:;{u a=s[4],b=(u)20ull;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,28);x=r->x[0];}}v3=x;r->x[0]=v3;r->x[1]=s[1];CALL(M(K(10)+11),2,29);v3=r->x[0];{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,30);v3=s[1];x=r->x[0];}}v2=x;{u t0=v3,t1=v2;s[1]=t0;v3=t1;}goto l24;
l20:;{u t0=s[5],t1=s[3];s[1]=t0;v3=t1;}goto l24;
l24:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[5]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,31);v3=s[5];x=r->x[0];}}c=x!=N;if(c){goto l25;}goto l26;
l25:;s[0]=K(24);goto l27;
l26:;s[0]=K(25);goto l27;
l27:;{u a=v3,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[5]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,32);v3=s[5];x=r->x[0];}}c=x!=N;if(c){goto l28;}goto l29;
l28:;s[3]=K(26);goto l30;
l29:;s[3]=K(27);goto l30;
l30:;r->x[0]=v3;CALL(M(K(2)+11),1,33);v3=r->x[0];r->x[0]=v3;r->x[1]=(u)20ull;CALL(M(K(28)+11),2,34);v3=r->x[0];r->x[0]=K(14);r->x[1]=s[0];r->x[2]=s[1];r->x[3]=K(29);r->x[4]=s[3];r->x[5]=v3;JUMP(M(K(21)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,35);stuck();}stuck();}
u f9356(run*r,u at){enum{base=9356};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1,b=(u)96ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9359(run*r,u at){enum{base=9359};u v1,v2;BEGIN(112)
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
l96:;{u a=s[9],b=s[8];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,45);x=r->x[0];}}c=x!=N;if(c){goto l98;}goto l99;
l99:;goto l100;
l98:;goto l97;
l100:;r->x[0]=N;r->n=1;RETURN;
l92:;c=s[7]==(u)9737ull;if(c){goto l101;}goto l102;
l101:;r->x[0]=s[1];CALL(M(K(32)+11),1,46);if(s[6]!=N){goto l103;}goto l104;
l103:;v1=s[6];goto l105;
l104:;v1=(u)2ull;goto l105;
l105:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,47);x=r->x[0];}}s[8]=x;s[9]=(u)0ull;goto l106;
l107:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,48);}r->x[0]=s[1];CALL(M(K(29)+11),1,49);{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,50);x=r->x[0];}}v1=x;s[9]=v1;goto l106;
l106:;{u a=s[9],b=s[8];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,51);x=r->x[0];}}c=x!=N;if(c){goto l108;}goto l109;
l109:;goto l110;
l108:;goto l107;
l110:;r->x[0]=N;r->n=1;RETURN;
l102:;c=s[7]==(u)32265ull;if(c){goto l111;}goto l112;
l111:;if(s[6]!=N){goto l113;}goto l114;
l113:;s[8]=s[6];goto l115;
l114:;s[8]=(u)2ull;goto l115;
l115:;s[9]=(u)0ull;goto l116;
l117:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,52);}r->x[0]=(u)32265ull;r->x[1]=s[1];CALL(M(K(27)+11),2,53);{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,54);x=r->x[0];}}v1=x;s[9]=v1;goto l116;
l116:;{u a=s[9],b=s[8];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,55);x=r->x[0];}}c=x!=N;if(c){goto l118;}goto l119;
l119:;goto l120;
l118:;goto l117;
l120:;r->x[0]=N;r->n=1;RETURN;
l112:;c=s[7]==(u)31753ull;if(c){goto l121;}goto l122;
l121:;if(s[6]!=N){goto l123;}goto l124;
l123:;s[8]=s[6];goto l125;
l124:;s[8]=(u)2ull;goto l125;
l125:;s[9]=(u)0ull;goto l126;
l127:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,56);}r->x[0]=(u)3081ull;r->x[1]=s[1];CALL(M(K(27)+11),2,57);{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,58);x=r->x[0];}}v1=x;s[9]=v1;goto l126;
l126:;{u a=s[9],b=s[8];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,59);x=r->x[0];}}c=x!=N;if(c){goto l128;}goto l129;
l129:;goto l130;
l128:;goto l127;
l130:;r->x[0]=N;r->n=1;RETURN;
l122:;c=s[7]==(u)20489ull;if(c){goto l131;}goto l132;
l131:;if(s[2]!=N){goto l133;}goto l134;
l133:;{u y=K(34);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,60);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(36)+11),1,61);s[8]=r->x[0];{u y=K(37);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,62);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(36)+11),1,63);v1=r->x[0];{u a=s[8],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,64);x=r->x[0];}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,65);x=r->x[0];}}v1=x;{u y=K(34);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,66);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(38)+11),2,67);v1=r->x[0];{u y=K(37),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l135;
l134:;goto l135;
l135:;CALL(M(K(10)+11),0,68);v1=r->x[0];if(s[3]!=N){goto l136;}goto l137;
l136:;c=v1==(u)2ull;if(c){goto l138;}goto l139;
l138:;v2=K(39);goto l140;
l139:;v2=K(40);goto l140;
l140:;v1=v2;goto l141;
l137:;c=v1==(u)2ull;if(c){goto l142;}goto l143;
l142:;v1=K(41);goto l144;
l143:;v1=K(42);goto l144;
l144:;v1=v1;goto l141;
l141:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(21)+11),2);
l132:;c=s[7]==(u)21513ull;if(c){goto l145;}goto l146;
l145:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l147;}goto l148;
l147:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(43);if(c){goto l149;}goto l150;
l149:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l151;
l150:;r->x[0]=s[1];CALL(M(K(44)+11),1,69);v1=r->x[0];v1=v1;goto l151;
l151:;s[8]=v1;goto l152;
l148:;r->x[0]=s[1];CALL(M(K(44)+11),1,70);v1=r->x[0];s[8]=v1;goto l152;
l152:;if(s[6]!=N){goto l153;}goto l154;
l153:;s[9]=s[6];goto l155;
l154:;s[9]=(u)2ull;goto l155;
l155:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,71);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,72);stuck();}v1=M(v1-1);if(v1!=N){goto l156;}goto l157;
l156:;s[10]=v1;goto l158;
l157:;s[10]=(u)2ull;goto l158;
l158:;if(s[3]!=N){goto l159;}goto l160;
l159:;s[11]=(u)0ull;goto l161;
l162:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,73);}r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(27)+11),2,74);{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,75);x=r->x[0];}}v1=x;s[11]=v1;goto l161;
l161:;{u a=s[11],b=s[9];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,76);x=r->x[0];}}c=x!=N;if(c){goto l163;}goto l164;
l164:;goto l165;
l163:;goto l162;
l165:;goto l166;
l166:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,77);}{u a=s[10],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,78);x=r->x[0];}}c=x!=N;if(c){goto l167;}goto l168;
l168:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l169;}goto l170;
l169:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(43);if(c){goto l171;}goto l172;
l171:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l173;
l172:;r->x[0]=s[1];CALL(M(K(44)+11),1,79);v1=r->x[0];v1=v1;goto l173;
l173:;v1=v1;goto l174;
l170:;r->x[0]=s[1];CALL(M(K(44)+11),1,80);v1=r->x[0];v1=v1;goto l174;
l174:;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(46)+11),2,81);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,82);x=r->x[0];}}c=x!=N;if(c){goto l167;}goto l175;
l167:;r->x[0]=N;r->n=1;RETURN;
l175:;r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(27)+11),2,83);goto l176;
l176:;goto l166;
l160:;{u a=s[8],b=s[9];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,84);x=r->x[0];}}c=x!=N;if(c){goto l177;}goto l178;
l177:;{u a=s[9],b=s[8];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,85);x=r->x[0];}}v1=x;s[10]=v1;goto l179;
l178:;{u a=s[10],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,86);x=r->x[0];}}c=x!=N;if(c){goto l180;}goto l181;
l180:;v1=(u)0ull;goto l182;
l181:;{u a=s[8],b=s[9];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,87);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(46)+11),2,88);v1=r->x[0];{u a=s[10],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,89);x=r->x[0];}}v1=x;v1=v1;goto l182;
l182:;s[10]=v1;goto l179;
l179:;s[9]=(u)0ull;goto l183;
l184:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,90);}r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(27)+11),2,91);{u a=s[9],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,92);x=r->x[0];}}v1=x;s[9]=v1;goto l183;
l183:;{u a=s[9],b=s[10];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,93);x=r->x[0];}}c=x!=N;if(c){goto l185;}goto l186;
l186:;goto l187;
l185:;goto l184;
l187:;r->x[0]=N;r->n=1;RETURN;
l146:;c=s[7]==(u)10761ull;if(c){goto l188;}goto l189;
l188:;{u y=K(34);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,94);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(36)+11),1,95);s[10]=r->x[0];{u y=K(37);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,96);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(36)+11),1,97);v1=r->x[0];{u a=s[10],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,98);x=r->x[0];}}v1=x;if(s[3]!=N){goto l190;}goto l191;
l190:;if(s[6]!=N){goto l192;}goto l193;
l192:;v2=s[6];goto l194;
l193:;v2=(u)0ull;goto l194;
l194:;v1=v2;goto l195;
l191:;if(s[2]!=N){goto l196;}goto l197;
l196:;if(s[6]!=N){goto l198;}goto l199;
l198:;v2=s[6];goto l200;
l199:;v2=(u)2ull;goto l200;
l200:;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,99);x=r->x[0];}}v2=x;v1=v2;goto l201;
l197:;if(s[6]!=N){goto l202;}goto l203;
l202:;v2=s[6];goto l204;
l203:;v2=(u)2ull;goto l204;
l204:;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,100);x=r->x[0];}}v1=x;v1=v1;goto l201;
l201:;v1=v1;goto l195;
l195:;{u y=K(34);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,101);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(38)+11),2,102);v1=r->x[0];{u y=K(37),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
l189:;c=s[7]==(u)16137ull;if(c){goto l205;}goto l206;
l205:;CALL(M(K(10)+11),0,103);s[10]=r->x[0];if(s[3]!=N){goto l207;}goto l208;
l207:;r->x[0]=s[10];CALL(M(K(47)+11),1,104);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(48)+11),2);
l208:;CALL(M(K(10)+11),0,105);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[10];r->x[2]=v1;JUMP(M(K(49)+11),3);
l206:;c=s[7]==(u)17929ull;if(c){goto l209;}goto l210;
l209:;CALL(M(K(10)+11),0,106);s[10]=r->x[0];r->x[0]=s[10];CALL(M(K(50)+11),1,107);v1=r->x[0];if(v1!=N){goto l211;}goto l212;
l211:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,108);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,109);stuck();}v1=M(v1-1);r->x[0]=s[10];r->x[1]=v1;CALL(M(K(51)+11),2,110);s[9]=r->x[0];if(s[6]!=N){goto l213;}goto l214;
l213:;r->x[0]=s[9];CALL(M(K(36)+11),1,111);v1=r->x[0];{u a=v1,b=s[6];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,112);x=r->x[0];}}c=x!=N;if(c){goto l215;}goto l214;
l215:;r->x[0]=s[9];r->x[1]=(u)0ull;CALL(M(K(53)+11),2,113);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)12297ull;CALL(M(K(54)+11),2,114);v1=r->x[0];if(v1!=N){goto l216;}goto l214;
l216:;r->x[0]=s[9];r->x[1]=(u)2ull;CALL(M(K(55)+11),2,115);v1=r->x[0];s[9]=v1;goto l217;
l214:;s[9]=s[9];goto l217;
l217:;if(s[3]!=N){goto l218;}goto l219;
l218:;{u a=s[10],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,116);x=r->x[0];}}c=x!=N;if(c){goto l219;}goto l220;
l220:;r->x[0]=K(26);r->x[1]=K(56);r->x[2]=s[9];CALL(M(K(57)+11),3,117);v1=r->x[0];s[9]=v1;goto l221;
l219:;s[9]=s[9];goto l221;
l221:;r->x[0]=s[5];CALL(M(K(58)+11),1,118);v1=r->x[0];if(v1!=N){goto l222;}goto l223;
l222:;v1=v1;goto l224;
l223:;v1=(u)8201ull;goto l224;
l224:;r->x[0]=s[9];r->x[1]=s[1];r->x[2]=s[6];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=v1;r->x[6]=T;JUMP(M(K(18)+11),7);
l212:;r->x[0]=s[10];r->x[1]=s[1];JUMP(M(K(59)+11),2);
l210:;c=s[7]==(u)9225ull;if(c){goto l225;}goto l226;
l225:;CALL(M(K(10)+11),0,119);v1=r->x[0];if(s[6]!=N){goto l227;}goto l228;
l227:;v2=s[6];goto l229;
l228:;v2=(u)4ull;goto l229;
l229:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(51)+11),2,120);s[10]=r->x[0];if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,121);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,122);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,123);stuck();}s[9]=M(v1-1);r->x[0]=s[5];CALL(M(K(17)+11),1,124);v1=r->x[0];if(v1!=N){goto l230;}goto l231;
l230:;v1=v1;goto l232;
l231:;v1=(u)8201ull;goto l232;
l232:;r->x[0]=s[10];r->x[1]=s[1];r->x[2]=s[9];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=v1;r->x[6]=T;JUMP(M(K(18)+11),7);
l226:;c=s[7]==(u)17673ull;if(c){goto l233;}goto l234;
l234:;c=s[7]==(u)18185ull;if(c){goto l233;}goto l235;
l233:;CALL(M(K(10)+11),0,125);s[10]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l236;}goto l237;
l236:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l238;}goto l239;
l238:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l240;
l239:;r->x[0]=s[0];CALL(M(K(9)+11),1,126);v1=r->x[0];v1=v1;goto l240;
l240:;v1=v1;goto l241;
l237:;r->x[0]=s[0];CALL(M(K(9)+11),1,127);v1=r->x[0];v1=v1;goto l241;
l241:;c=v1==(u)18185ull;if(c){goto l242;}goto l243;
l242:;{u a=s[10],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(45)+11),2,128);x=r->x[0];}}c=x!=N;if(c){goto l244;}goto l245;
l245:;r->x[0]=s[10];CALL(M(K(60)+11),1,129);v1=r->x[0];r->x[0]=K(61);r->x[1]=v1;r->x[2]=(u)20000000ull;CALL(M(K(62)+11),3,130);v1=r->x[0];if(v1!=N){goto l244;}goto l243;
l244:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,131);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,132);stuck();}v1=M(v1-1);r->x[0]=s[10];r->x[1]=v1;CALL(M(K(51)+11),2,133);v1=r->x[0];v1=v1;goto l246;
l243:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,134);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,135);stuck();}v1=M(v1-1);r->x[0]=s[10];r->x[1]=v1;CALL(M(K(63)+11),2,136);v1=r->x[0];v1=v1;goto l246;
l246:;r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[6];r->x[3]=(u)2ull;r->x[4]=(u)0ull;r->x[5]=(u)8201ull;r->x[6]=T;JUMP(M(K(18)+11),7);
l235:;c=s[7]==(u)10249ull;if(c){goto l247;}goto l248;
l247:;CALL(M(K(14)+11),0,137);s[10]=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,138);stuck();}v1=M(s[4]-1);r->x[0]=v1;r->x[1]=s[10];CALL(M(K(48)+11),2,139);r->x[0]=s[10];CALL(M(K(16)+11),1,140);s[10]=r->x[0];if(s[2]!=N){goto l249;}goto l250;
l249:;if(s[3]!=N){goto l251;}goto l250;
l251:;r->x[0]=s[10];CALL(M(K(64)+11),1,141);v1=r->x[0];v1=v1;goto l252;
l250:;if(s[2]!=N){goto l253;}goto l254;
l253:;r->x[0]=s[10];CALL(M(K(65)+11),1,142);v1=r->x[0];v1=v1;goto l255;
l254:;if(s[3]!=N){goto l256;}goto l257;
l256:;r->x[0]=s[10];CALL(M(K(66)+11),1,143);s[9]=r->x[0];v1=M(K(67)+11);r->x[0]=v1;r->x[1]=s[9];CALL(M(K(68)+11),2,144);s[8]=r->x[0];if(s[8]!=N){goto l258;}goto l259;
l258:;{u a=s[9],b=s[8];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(69)+11),2,145);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(70)+11),1,146);v1=r->x[0];{u a=v1,b=s[9],d=s[8];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(71)+11),3,147);x=r->x[0];}}goto l260;
l259:;goto l260;
l260:;v1=s[9];goto l261;
l257:;r->x[0]=s[10];CALL(M(K(66)+11),1,148);v1=r->x[0];v1=v1;goto l261;
l261:;v1=v1;goto l255;
l255:;v1=v1;goto l252;
l252:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(21)+11),2);
l248:;c=s[7]==(u)23305ull;if(c){goto l262;}goto l263;
l262:;if(s[3]!=N){goto l264;}goto l265;
l264:;{u y=K(37);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,149);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,150);stuck();}v1=M(v1-1);if(v1!=N){goto l266;}goto l267;
l266:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,151);stuck();}v1=M(s[4]-1);r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(48)+11),2);
l267:;{u y=K(37);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,152);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,153);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,154);stuck();}v1=M(v1+7);{u y=K(37),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v2;r->n=1;RETURN;
l265:;if(s[2]!=N){goto l268;}goto l269;
l268:;CALL(M(K(10)+11),0,155);v2=r->x[0];if(v2!=N){goto l270;}goto l271;
l270:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,156);stuck();}v2=M(s[4]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,157);stuck();}v2=M(v2-1);v2=v2;goto l272;
l271:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,158);stuck();}v2=M(s[4]-1);v2=v2;goto l272;
l272:;r->x[0]=v2;r->x[1]=s[1];JUMP(M(K(48)+11),2);
l269:;if(s[6]!=N){goto l273;}goto l274;
l273:;s[10]=s[6];goto l275;
l274:;CALL(M(K(10)+11),0,159);v2=r->x[0];s[10]=v2;goto l275;
l275:;r->x[0]=s[4];CALL(M(K(72)+11),1,160);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,161);stuck();}s[9]=M(v2-1);r->x[0]=s[10];CALL(M(K(73)+11),1,162);v2=r->x[0];if(v2!=N){goto l276;}goto l277;
l276:;{u a=s[10],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(31)+11),2,163);x=r->x[0];}}c=x!=N;if(c){goto l278;}goto l279;
l279:;r->x[0]=s[10];r->x[1]=s[4];CALL(M(K(38)+11),2,164);v2=r->x[0];v2=v2;goto l280;
l278:;v2=N;goto l280;
l280:;v2=v2;goto l281;
l277:;v2=N;goto l281;
l281:;if(v2!=N){goto l282;}goto l283;
l282:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,165);stuck();}v2=M(v2-1);r->x[0]=v2;r->x[1]=s[1];JUMP(M(K(48)+11),2);
l283:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(7);CALL(M(K(8)+11),2,166);stuck();}v2=M(s[9]-1);c=v2==K(74);if(c){goto l284;}goto l285;
l284:;r->x[0]=s[9];r->x[1]=s[1];JUMP(M(K(48)+11),2);
l285:;r->x[0]=N;r->n=1;RETURN;
l263:;c=s[7]==(u)31497ull;if(c){goto l286;}goto l287;
l286:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,167);stuck();}v2=M(s[4]-1);if(v2!=N){goto l288;}goto l289;
l288:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,168);stuck();}v2=M(s[4]-1);s[9]=v2;goto l290;
l289:;CALL(M(K(10)+11),0,169);v2=r->x[0];r->x[0]=v2;CALL(M(K(47)+11),1,170);v2=r->x[0];s[9]=v2;goto l290;
l290:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l291;}goto l292;
l291:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l293;}goto l294;
l293:;v2=M(s[0]+((i)(u)106ull>>1));v2=v2;goto l295;
l294:;r->x[0]=s[0];CALL(M(K(75)+11),1,171);v2=r->x[0];v2=v2;goto l295;
l295:;v2=v2;goto l296;
l292:;r->x[0]=s[0];CALL(M(K(75)+11),1,172);v2=r->x[0];v2=v2;goto l296;
l296:;if(v2!=N){goto l297;}goto l298;
l297:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l299;}goto l300;
l299:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l301;}goto l302;
l301:;v2=M(s[0]+((i)(u)106ull>>1));v2=v2;goto l303;
l302:;r->x[0]=s[0];CALL(M(K(75)+11),1,173);v2=r->x[0];v2=v2;goto l303;
l303:;s[10]=v2;goto l304;
l300:;r->x[0]=s[0];CALL(M(K(75)+11),1,174);v2=r->x[0];s[10]=v2;goto l304;
l304:;v2=(s[10]&15)<<1;c=v2==(u)6ull;if(c){goto l305;}goto l306;
l305:;v2=M(s[10]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l307;}goto l308;
l307:;v2=M(s[10]+((i)(u)58ull>>1));v2=v2;goto l309;
l308:;r->x[0]=s[10];CALL(M(K(1)+11),1,175);v2=r->x[0];v2=v2;goto l309;
l309:;v2=v2;goto l310;
l306:;r->x[0]=s[10];CALL(M(K(1)+11),1,176);v2=r->x[0];v2=v2;goto l310;
l310:;v2=v2;goto l311;
l298:;v2=N;goto l311;
l311:;l312:x=r->room+16;if(x>BLOCK(2)){s[10]=v2;r->x[0]=32;CALL(M(K(76)+11),1,177);v2=s[10];goto l312;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v1=x+1;l313:x=r->room+64;if(x>BLOCK(2)){s[10]=v2;s[8]=v1;r->x[0]=(u)128ull;CALL(M(K(76)+11),1,178);v2=s[10];v1=s[8];goto l313;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(77);o[0]=(u)528651ull;o[5]=s[6];o[6]=v1;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[11]=x+7;l314:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(76)+11),1,179);goto l314;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(78);o[0]=(u)528651ull;o[5]=s[9];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;if(s[3]!=N){goto l315;}goto l316;
l315:;if(s[2]!=N){goto l317;}goto l316;
l317:;r->f=s[11];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(79);CALL(M(K(8)+11),2,180);stuck();}}r->x[0]=s[8];JUMP(r->f,1);
l316:;if(s[3]!=N){goto l318;}goto l319;
l318:;l320:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(76)+11),1,181);goto l320;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(80);o[0]=(u)528651ull;o[5]=s[9];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->f=s[11];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(79);CALL(M(K(8)+11),2,182);stuck();}}r->x[0]=v1;JUMP(r->f,1);
l319:;CALL(M(K(10)+11),0,183);v1=r->x[0];l321:x=M(K(37)+43);if(!x){s[10]=v1;r->x[0]=K(37);CALL(M(K(12)+11),1,184);v1=s[10];goto l321;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l322:x=M(K(34)+43);if(!x){s[10]=v1;r->x[0]=K(34);CALL(M(K(12)+11),1,185);v1=s[10];goto l322;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if(s[2]!=N){goto l323;}goto l324;
l323:;v1=s[8];goto l325;
l324:;l326:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(76)+11),1,186);goto l326;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(81);o[0]=(u)528651ull;o[5]=s[9];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;v1=v1;goto l325;
l325:;r->f=s[11];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(79);CALL(M(K(8)+11),2,187);stuck();}}r->x[0]=v1;CALL(r->f,1,188);UNBIND;UNBIND;RETURN;
l287:;c=s[7]==(u)24073ull;if(c){goto l327;}goto l328;
l327:;if(s[5]!=N){goto l329;}goto l330;
l330:;if(s[2]!=N){goto l331;}goto l332;
l331:;{u y=K(82);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,189);stuck();}}v1=x;if(v1!=N){goto l333;}goto l334;
l333:;v1=N;goto l335;
l334:;v1=T;goto l335;
l335:;v1=v1;goto l336;
l332:;{u y=K(37);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(35)+11),1,190);stuck();}}v1=x;if(v1!=N){goto l337;}goto l338;
l337:;v1=N;goto l339;
l338:;v1=T;goto l339;
l339:;v1=v1;goto l336;
l336:;v1=v1;goto l340;
l329:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,191);stuck();}v1=M(s[5]+7);if(v1!=N){goto l341;}goto l342;
l342:;c=s[6]==(u)0ull;v1=(c?T:N);v1=v1;goto l343;
l341:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,192);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,193);stuck();}v1=M(v1+7);if(v1!=N){goto l344;}goto l345;
l345:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,194);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,195);stuck();}v1=M(v1-1);{u a=s[6],b=v1;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(83)+11),2,196);x=r->x[0];}}c=x!=N;v1=(c?T:N);v1=v1;goto l346;
l344:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,197);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,198);stuck();}v1=M(v1-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,199);stuck();}v2=M(s[5]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,200);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,201);stuck();}v2=M(v2-1);r->x[0]=s[6];r->x[1]=v1;r->x[2]=v2;CALL(M(K(62)+11),3,202);v1=r->x[0];v1=v1;goto l346;
l346:;v1=v1;goto l343;
l343:;v1=v1;goto l340;
l340:;if(v1!=N){goto l347;}goto l348;
l347:;if(s[2]!=N){goto l349;}goto l350;
l349:;v1=K(84);goto l351;
l350:;v1=T;goto l351;
l351:;r->x[0]=K(85);r->x[1]=v1;CALL(M(K(86)+11),2,203);r->x[0]=N;r->n=1;RETURN;
l348:;r->x[0]=N;r->n=1;RETURN;
l328:;c=s[7]==(u)15369ull;if(c){goto l352;}goto l353;
l352:;v1=K(87);r->x[0]=v1;r->x[1]=s[4];CALL(M(K(6)+11),2,204);s[4]=r->x[0];s[11]=M(K(88)+11);v1=M(K(36)+11);r->x[0]=v1;r->x[1]=s[4];CALL(M(K(6)+11),2,205);v1=r->x[0];r->x[0]=s[11];r->x[1]=v1;CALL(M(K(89)+11),2,206);s[11]=r->x[0];r->x[0]=s[4];CALL(M(K(36)+11),1,207);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,208);x=r->x[0];}}v1=x;if(s[2]!=N){goto l354;}goto l355;
l354:;v2=(u)2ull;goto l356;
l355:;v2=(u)0ull;goto l356;
l356:;{u a=v1,b=v2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,209);x=r->x[0];}}v1=x;if(s[3]!=N){goto l357;}goto l358;
l357:;v2=(u)2ull;goto l359;
l358:;v2=(u)0ull;goto l359;
l359:;{u a=v1,b=v2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,210);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(90)+11),2,211);s[9]=r->x[0];if(s[6]!=N){goto l360;}goto l361;
l360:;s[6]=s[6];goto l362;
l361:;s[6]=(u)0ull;goto l362;
l362:;r->x[0]=s[4];CALL(M(K(36)+11),1,212);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,213);x=r->x[0];}}v1=x;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,214);stuck();}v2=M(s[5]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,215);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,216);stuck();}v2=M(v2-1);if(v2!=N){goto l363;}goto l364;
l363:;v2=v2;goto l365;
l364:;v2=(u)0ull;goto l365;
l365:;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(91)+11),2,217);x=r->x[0];}}v1=x;{u a=s[11],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(30)+11),2,218);x=r->x[0];}}v1=x;r->x[0]=s[6];r->x[1]=v1;CALL(M(K(90)+11),2,219);v1=r->x[0];{u a=v1,b=s[11];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,220);x=r->x[0];}}v1=x;l366:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(76)+11),1,221);v1=s[11];goto l366;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v2=x+1;l367:x=r->room+80;if(x>BLOCK(2)){s[6]=v2;s[11]=v1;r->x[0]=(u)160ull;CALL(M(K(76)+11),1,222);v2=s[6];v1=s[11];goto l367;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(92);o[0]=(u)659723ull;o[5]=v1;o[6]=v2;o[7]=s[9];o[8]=s[5];o[9]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;if(s[2]!=N){goto l368;}goto l369;
l369:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,223);stuck();}v2=M(s[4]+7);if(v2!=N){goto l370;}goto l371;
l371:;if(s[3]!=N){goto l370;}goto l368;
l368:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(79);CALL(M(K(8)+11),2,224);stuck();}}CALL(r->f,0,225);goto l372;
l370:;goto l372;
l372:;s[4]=s[4];goto l373;
l374:;if(r->sp<BLOCK(1)){CALL(M(K(28)+11),0,226);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,227);stuck();}v2=M(s[4]-1);r->x[0]=v2;r->x[1]=s[1];CALL(M(K(21)+11),2,228);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,229);stuck();}v2=M(s[4]+7);if(v2!=N){goto l375;}goto l376;
l375:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(79);CALL(M(K(8)+11),2,230);stuck();}}CALL(r->f,0,231);goto l377;
l376:;goto l377;
l377:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(7);CALL(M(K(8)+11),2,232);stuck();}v2=M(s[4]+7);s[4]=v2;goto l373;
l373:;if(s[4]!=N){goto l378;}goto l379;
l379:;goto l380;
l378:;goto l374;
l380:;if(s[3]!=N){goto l381;}goto l382;
l381:;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(79);CALL(M(K(8)+11),2,233);stuck();}}JUMP(r->f,0);
l382:;r->x[0]=N;r->n=1;RETURN;
l353:;c=s[7]==(u)22281ull;if(c){goto l383;}goto l384;
l383:;CALL(M(K(10)+11),0,234);v2=r->x[0];r->x[0]=v2;r->x[1]=K(93);r->x[2]=s[1];JUMP(M(K(94)+11),3);
l384:;c=s[7]==(u)24329ull;if(c){goto l385;}goto l386;
l385:;r->x[0]=N;r->n=1;RETURN;
l386:;c=s[7]==(u)18697ull;if(c){goto l387;}goto l388;
l387:;r->x[0]=N;r->n=1;RETURN;
l388:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l389;}goto l390;
l389:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l391;}goto l392;
l391:;v2=M(s[0]+((i)(u)26ull>>1));v2=v2;goto l393;
l392:;r->x[0]=s[0];CALL(M(K(9)+11),1,235);v2=r->x[0];v2=v2;goto l393;
l393:;v2=v2;goto l394;
l390:;r->x[0]=s[0];CALL(M(K(9)+11),1,236);v2=r->x[0];v2=v2;goto l394;
l394:;r->x[0]=K(95);r->x[1]=v2;CALL(M(K(96)+11),2,237);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(97)+11),2,238);stuck();}stuck();}
u f9598(run*r,u at){enum{base=9598};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==K(0);if(c){goto l1;}goto l2;
l1:;JUMP(M(K(1)+11),0);
l2:;c=s[0]==K(2);if(c){goto l3;}goto l4;
l3:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,1);stuck();}}v1=x;r->x[0]=v1;JUMP(M(K(5)+11),1);
l4:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f9601(run*r,u at){enum{base=9601};u v1,v2;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[5]=x;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[6]=r->x[0];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,2);}v1=M(s[5]+33);if(v1!=N){goto l2;}goto l3;
l2:;v1=M(s[5]+41);v1=M(v1-1);v2=M(s[5]+33);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,4);stuck();}}v1=x;if(v1!=N){goto l5;}goto l6;
l6:;v1=M(s[5]+49);if(v1!=N){goto l7;}goto l4;
l7:;v1=M(s[5]+41);v1=M(v1-1);{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;goto l8;
l8:;v1=M(s[5]+41);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;v2=M(s[5]+41);STORE(v1,v2-1);s[0]=BLOCK(3);s[1]=K(6);s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l9;
l9:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}}CALL(r->f,0,8);CLOSE;v1=N;goto l10;
case 1:;l11:;v1=r->x[0];v1=v1;goto l10;
l10:;if(v1!=N){goto l12;}goto l13;
l12:;r->x[0]=N;r->n=1;RETURN;
l13:;goto l14;
l14:;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f9611(run*r,u at){enum{base=9611};u v1,v2;BEGIN(80)
ENTER(80);x=r->f;k=M(x+9);s[9]=k;s[5]=x;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,2);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v2=x;l1:x=M(K(3)+43);if(!x){s[7]=v2;s[6]=v1;r->x[0]=K(3);CALL(M(K(4)+11),1,4);v2=s[7];v1=s[6];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}l2:x=M(K(1)+43);if(!x){s[6]=v1;r->x[0]=K(1);CALL(M(K(4)+11),1,5);v1=s[6];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l3:x=M(K(5)+43);if(!x){s[6]=v1;r->x[0]=K(5);CALL(M(K(4)+11),1,6);v1=s[6];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}s[0]=BLOCK(3);s[1]=K(6);s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l4;
l4:;v1=M(s[5]+33);v2=M(s[5]+41);r->x[0]=v1;r->x[1]=v2;CALL(M(K(7)+11),2,7);CLOSE;v1=N;goto l5;
case 1:;l6:;v1=r->x[0];v1=v1;goto l5;
l5:;c=v1==K(8);v1=(c?T:N);UNBIND;UNBIND;UNBIND;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(6);r->x[1]=T;CALL(M(K(9)+11),2,8);r->x[0]=N;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f9621(run*r,u at){enum{base=9621};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v1=M(v1+41);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9623(run*r,u at){enum{base=9623};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v1=M(v1+41);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9625(run*r,u at){enum{base=9625};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=s[1];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f9629(run*r,u at){enum{base=9629};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v2=M(s[0]+41);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[1];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;v2=M(s[0]+49);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,3);s[1]=r->x[0];v1=M(s[0]+33);v2=M(s[0]+41);v2=M(v2-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}v1=x;v2=M(s[0]+49);r->x[0]=v1;r->x[1]=v2;CALL(M(K(2)+11),2,5);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}s[1]=x;s[2]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,7);}v1=M(s[0]+57);r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=v1;goto l5;
l4:;v1=(u)8201ull;goto l5;
l5:;v2=M(s[0]+65);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,9);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,10);x=r->x[0];}}v1=x;s[2]=v1;goto l1;
l1:;{u a=s[2],b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l2;
l8:;v1=M(s[0]+41);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,12);x=r->x[0];}}v1=x;v2=M(s[0]+41);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,13);stuck();}stuck();}
u f9643(run*r,u at){enum{base=9643};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9645(run*r,u at){enum{base=9645};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9647(run*r,u at){enum{base=9647};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v2=N;goto l3;
l2:;v2=T;goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l4:;r->x[0]=v2;r->n=1;RETURN;
l5:;c=v1==T;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9649(run*r,u at){enum{base=9649};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==(u)0ull;v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;c=v1==(u)2ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9651(run*r,u at){enum{base=9651};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f9655(run*r,u at){enum{base=9655};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1;v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9657(run*r,u at){enum{base=9657};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[0]=v1;r->x[0]=a;CALL(M(K(0)+11),1,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f9661(run*r,u at){enum{base=9661};u v1;BEGIN(16)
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
u f9665(run*r,u at){enum{base=9665};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];c=v1==K(2);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f9669(run*r,u at){enum{base=9669};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f9673(run*r,u at){enum{base=9673};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==7;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f9675(run*r,u at){enum{base=9675};u v1,v2;BEGIN(64)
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
l24:;goto l25;
l25:;s[4]=s[5];goto l21;
l21:;if(s[4]!=N){goto l26;}goto l27;
l27:;goto l28;
l26:;goto l22;
l28:;r->x[0]=N;r->n=1;RETURN;
l20:;c=s[2]==K(18);if(c){goto l29;}goto l30;
l29:;s[5]=s[3];goto l31;
l32:;if(r->sp<BLOCK(1)){CALL(M(K(17)+11),0,18);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(15);CALL(M(K(3)+11),2,19);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(15);CALL(M(K(3)+11),2,20);stuck();}s[4]=M(s[5]+7);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(8)+11),2,21);v1=r->x[0];if(v1!=N){goto l33;}goto l34;
l33:;goto l35;
l34:;r->x[0]=N;r->n=1;RETURN;
l35:;s[5]=s[4];goto l31;
l31:;if(s[5]!=N){goto l36;}goto l37;
l37:;goto l38;
l36:;goto l32;
l38:;r->x[0]=T;r->n=1;RETURN;
l30:;c=s[2]==K(19);if(c){goto l39;}goto l40;
l39:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,22);stuck();}v1=M(s[3]-1);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(8)+11),2,23);v1=r->x[0];if(v1!=N){goto l41;}goto l42;
l41:;r->x[0]=N;r->n=1;RETURN;
l42:;r->x[0]=T;r->n=1;RETURN;
l40:;c=s[2]==K(20);if(c){goto l43;}goto l44;
l43:;r->x[0]=s[0];r->x[1]=s[3];CALL(M(K(21)+11),2,24);v1=r->x[0];if(v1!=N){goto l45;}goto l46;
l45:;r->x[0]=T;r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
l44:;c=s[2]==K(22);if(c){goto l47;}goto l48;
l47:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,25);stuck();}v1=M(s[3]-1);{u a=s[0],b=v1;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(23)+11),2,26);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l48:;c=s[2]==K(24);if(c){goto l49;}goto l50;
l49:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,27);stuck();}v1=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,28);stuck();}}r->x[0]=s[0];CALL(r->f,1,29);v1=r->x[0];if(v1!=N){goto l51;}goto l52;
l51:;r->x[0]=T;r->n=1;RETURN;
l52:;r->x[0]=N;r->n=1;RETURN;
l50:;c=s[2]==K(25);if(c){goto l53;}goto l54;
l53:;r->x[0]=T;r->n=1;RETURN;
l54:;c=s[2]==K(26);if(c){goto l55;}goto l56;
l56:;c=s[2]==K(27);if(c){goto l55;}goto l57;
l57:;c=s[2]==K(28);if(c){goto l55;}goto l58;
l58:;c=s[2]==K(29);if(c){goto l55;}goto l59;
l59:;c=s[2]==K(30);if(c){goto l55;}goto l60;
l60:;c=s[2]==K(31);if(c){goto l55;}goto l61;
l61:;c=s[2]==K(32);if(c){goto l55;}goto l62;
l62:;c=s[2]==K(33);if(c){goto l55;}goto l63;
l55:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,30);v1=r->x[0];if(v1!=N){goto l64;}goto l65;
l64:;if(s[3]!=N){goto l66;}goto l67;
l66:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,31);stuck();}v1=M(s[3]-1);v1=v1;goto l68;
l67:;v1=K(34);goto l68;
l68:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,32);stuck();}v2=M(s[3]+7);if(v2!=N){goto l69;}goto l70;
l69:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,33);stuck();}v2=M(s[3]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(15);CALL(M(K(3)+11),2,34);stuck();}v2=M(v2-1);v2=v2;goto l71;
l70:;v2=K(34);goto l71;
l71:;r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;JUMP(M(K(35)+11),3);
l65:;r->x[0]=N;r->n=1;RETURN;
l63:;c=s[2]==K(36);if(c){goto l72;}goto l73;
l72:;r->x[0]=s[0];CALL(M(K(37)+11),1,35);v1=r->x[0];if(v1!=N){goto l74;}goto l75;
l74:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(38)+11),2,36);x=r->x[0];}}c=x!=N;if(c){goto l76;}goto l77;
l77:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,37);stuck();}v1=M(s[3]-1);{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(38)+11),2,38);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l76:;r->x[0]=N;r->n=1;RETURN;
l75:;r->x[0]=N;r->n=1;RETURN;
l73:;c=s[2]==K(39);if(c){goto l78;}goto l79;
l78:;r->x[0]=s[0];CALL(M(K(37)+11),1,39);v1=r->x[0];if(v1!=N){goto l80;}goto l81;
l80:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(38)+11),2,40);x=r->x[0];}}c=x!=N;if(c){goto l82;}goto l83;
l83:;if(s[3]!=N){goto l84;}goto l85;
l84:;v1=N;goto l86;
l85:;v1=T;goto l86;
l86:;if(v1!=N){goto l87;}goto l88;
l87:;r->x[0]=v1;r->n=1;RETURN;
l88:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,41);stuck();}v1=M(s[3]-1);c=v1==K(34);v1=(c?T:N);if(v1!=N){goto l89;}goto l90;
l89:;r->x[0]=v1;r->n=1;RETURN;
l90:;r->x[0]=s[0];CALL(M(K(40)+11),1,42);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,43);stuck();}v2=M(s[3]-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(41)+11),2,44);x=r->x[0];}}c=x!=N;if(c){goto l91;}goto l92;
l91:;r->x[0]=N;r->n=1;RETURN;
l92:;r->x[0]=T;r->n=1;RETURN;
l82:;r->x[0]=N;r->n=1;RETURN;
l81:;r->x[0]=N;r->n=1;RETURN;
l79:;c=s[2]==K(42);if(c){goto l93;}goto l94;
l93:;r->x[0]=s[0];CALL(M(K(37)+11),1,45);v1=r->x[0];if(v1!=N){goto l95;}goto l96;
l95:;if(s[3]!=N){goto l97;}goto l98;
l97:;v1=N;goto l99;
l98:;v1=T;goto l99;
l99:;if(v1!=N){goto l100;}goto l101;
l100:;r->x[0]=v1;r->n=1;RETURN;
l101:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,46);stuck();}v1=M(s[3]-1);c=v1==K(34);v1=(c?T:N);if(v1!=N){goto l102;}goto l103;
l102:;r->x[0]=v1;r->n=1;RETURN;
l103:;r->x[0]=s[0];CALL(M(K(40)+11),1,47);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,48);stuck();}v2=M(s[3]-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(38)+11),2,49);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l96:;r->x[0]=N;r->n=1;RETURN;
l94:;c=s[2]==K(43);if(c){goto l104;}goto l105;
l104:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l106;}goto l107;
l106:;if(s[3]!=N){goto l108;}goto l109;
l108:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,50);stuck();}v1=M(s[3]-1);c=v1==K(34);if(c){goto l109;}goto l110;
l110:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(15);CALL(M(K(3)+11),2,51);stuck();}v1=M(s[0]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,52);stuck();}v2=M(s[3]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(8)+11),2,53);v1=r->x[0];if(v1!=N){goto l109;}goto l111;
l109:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,54);stuck();}v1=M(s[3]+7);if(v1!=N){goto l112;}goto l113;
l112:;v1=N;goto l114;
l113:;v1=T;goto l114;
l114:;if(v1!=N){goto l115;}goto l116;
l115:;r->x[0]=v1;r->n=1;RETURN;
l116:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,55);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(3)+11),2,56);stuck();}v1=M(v1-1);c=v1==K(34);v1=(c?T:N);if(v1!=N){goto l117;}goto l118;
l117:;r->x[0]=v1;r->n=1;RETURN;
l118:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(15);CALL(M(K(3)+11),2,57);stuck();}v1=M(s[0]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,58);stuck();}v2=M(s[3]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(15);CALL(M(K(3)+11),2,59);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(8)+11),2);
l111:;r->x[0]=N;r->n=1;RETURN;
l107:;r->x[0]=N;r->n=1;RETURN;
l105:;c=s[2]==K(44);if(c){goto l119;}goto l120;
l120:;c=s[2]==K(45);if(c){goto l119;}goto l121;
l121:;c=s[2]==K(46);if(c){goto l119;}goto l122;
l122:;c=s[2]==K(47);if(c){goto l119;}goto l123;
l123:;c=s[2]==K(48);if(c){goto l119;}goto l124;
l124:;c=s[2]==K(49);if(c){goto l119;}goto l125;
l125:;c=s[2]==K(50);if(c){goto l119;}goto l126;
l119:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,60);v1=r->x[0];if(v1!=N){goto l127;}goto l128;
l127:;if(s[3]!=N){goto l129;}goto l130;
l129:;v1=N;goto l131;
l130:;v1=T;goto l131;
l131:;if(v1!=N){goto l132;}goto l133;
l132:;r->x[0]=v1;r->n=1;RETURN;
l133:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,61);stuck();}v1=M(s[3]-1);c=v1==K(34);v1=(c?T:N);if(v1!=N){goto l134;}goto l135;
l134:;r->x[0]=v1;r->n=1;RETURN;
l135:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,62);stuck();}s[4]=M(s[3]-1);r->x[0]=s[0];CALL(M(K(51)+11),1,63);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,64);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l128:;r->x[0]=N;r->n=1;RETURN;
l126:;c=s[2]==K(53);if(c){goto l136;}goto l137;
l137:;c=s[2]==K(54);if(c){goto l136;}goto l138;
l138:;c=s[2]==K(55);if(c){goto l136;}goto l139;
l136:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(8)+11),2,65);v1=r->x[0];if(v1!=N){goto l140;}goto l141;
l140:;if(s[3]!=N){goto l142;}goto l143;
l142:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,66);stuck();}v1=M(s[3]-1);c=v1==K(34);if(c){goto l143;}goto l144;
l144:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,67);stuck();}v1=M(s[3]-1);r->x[0]=v1;CALL(M(K(56)+11),1,68);s[4]=r->x[0];r->x[0]=s[0];CALL(M(K(57)+11),1,69);v1=r->x[0];r->x[0]=v1;CALL(M(K(56)+11),1,70);v1=r->x[0];c=s[4]==v1;if(c){goto l143;}goto l145;
l143:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,71);stuck();}v1=M(s[3]+7);if(v1!=N){goto l146;}goto l147;
l146:;v1=N;goto l148;
l147:;v1=T;goto l148;
l148:;if(v1!=N){goto l149;}goto l150;
l149:;r->x[0]=v1;r->n=1;RETURN;
l150:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,72);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(3)+11),2,73);stuck();}v1=M(v1-1);c=v1==K(34);v1=(c?T:N);if(v1!=N){goto l151;}goto l152;
l151:;r->x[0]=v1;r->n=1;RETURN;
l152:;c=s[2]==K(55);if(c){goto l153;}goto l154;
l153:;r->x[0]=s[0];CALL(M(K(51)+11),1,74);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,75);stuck();}v2=M(s[3]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(15);CALL(M(K(3)+11),2,76);stuck();}v2=M(v2-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,77);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l154:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,78);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(3)+11),2,79);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(37)+11),1,80);v1=r->x[0];if(v1!=N){goto l155;}goto l156;
l155:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,81);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(3)+11),2,82);stuck();}s[4]=M(v1-1);r->x[0]=s[0];CALL(M(K(58)+11),1,83);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,84);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l156:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,85);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(3)+11),2,86);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(51)+11),1,87);s[4]=r->x[0];r->x[0]=s[0];CALL(M(K(58)+11),1,88);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(52)+11),2,89);x=r->x[0];}}c=x!=N;if(c){goto l157;}goto l158;
l157:;s[4]=K(59);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(15);CALL(M(K(3)+11),2,90);stuck();}v1=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(15);CALL(M(K(3)+11),2,91);stuck();}s[5]=M(v1-1);r->x[0]=s[0];CALL(M(K(60)+11),1,92);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[5];r->x[2]=v1;JUMP(M(K(61)+11),3);
l158:;r->x[0]=N;r->n=1;RETURN;
l145:;r->x[0]=N;r->n=1;RETURN;
l141:;r->x[0]=N;r->n=1;RETURN;
l139:;c=s[2]==K(2);if(c){goto l159;}goto l160;
l159:;c=(s[0]&15)==7;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l160:;c=s[2]==K(62);if(c){goto l161;}goto l162;
l161:;r->x[0]=s[0];JUMP(M(K(63)+11),1);
l162:;c=s[2]==N||SYMBOL(s[2]);if(c){goto l163;}goto l164;
l163:;r->x[0]=s[2];r->x[1]=K(7);CALL(M(K(1)+11),2,93);v1=r->x[0];v1=v1;goto l165;
l164:;v1=N;goto l165;
l165:;if(v1!=N){goto l166;}goto l167;
l166:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,94);stuck();}}r->x[0]=s[3];CALL(r->f,1,95);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(8)+11),2);
l167:;r->x[0]=K(64);r->x[1]=s[1];CALL(M(K(12)+11),2,96);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(65)+11),2,97);stuck();}stuck();}
u f9773(run*r,u at){enum{base=9773};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];c=v1==K(0);v3=(c?T:N);if(v3!=N){goto l1;}goto l2;
l1:;r->x[0]=v3;r->n=1;RETURN;
l2:;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,1);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f9776(run*r,u at){enum{base=9776};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];c=v2==K(0);if(c){goto l1;}goto l2;
l2:;c=(v2&15)==1&&v2!=N;if(c){goto l3;}goto l4;
l3:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v4=M(v2-1);{u a=v1,b=v4;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[2]=v3;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,2);v3=s[2];v1=s[0];x=r->x[0];}}c=x!=N;v4=(c?T:N);v2=v4;goto l5;
l4:;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v3;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,3);v3=s[2];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;v2=N;goto l8;
l7:;v2=T;goto l8;
l8:;v2=v2;goto l5;
l5:;if(v2!=N){goto l1;}goto l9;
l1:;c=v3==K(0);v2=(c?T:N);if(v2!=N){goto l10;}goto l11;
l10:;r->x[0]=v2;r->n=1;RETURN;
l11:;c=(v3&15)==1&&v3!=N;if(c){goto l12;}goto l13;
l12:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(v3-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l13:;{u a=v1,b=v3;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l15;
l14:;r->x[0]=N;r->n=1;RETURN;
l15:;r->x[0]=T;r->n=1;RETURN;
l9:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f9784(run*r,u at){enum{base=9784};u v1;BEGIN(32)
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
l35:;r->x[0]=s[0];CALL(M(K(28)+11),1,13);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(29)+11),1,14);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(22)+11),3);
l32:;c=(s[0]&15)==7;if(c){goto l36;}goto l37;
l36:;r->x[0]=K(30);r->n=1;RETURN;
l37:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l38;}goto l39;
l38:;r->x[0]=s[0];CALL(M(K(31)+11),1,15);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l40;}goto l41;
l40:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(32);if(c){goto l42;}goto l43;
l42:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l43:;r->x[0]=s[0];JUMP(M(K(33)+11),1);
l41:;r->x[0]=s[0];JUMP(M(K(33)+11),1);
l39:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(34)+11),2,16);stuck();}stuck();}
u f9801(run*r,u at){enum{base=9801};u v1,v2;BEGIN(48)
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
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,9);stuck();}v1=M(s[0]-1);c=v1==K(7);if(c){goto l14;}goto l13;
l14:;l15:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(8)+11),1,10);goto l15;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,11);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(10)+11),2,12);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l13:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l16;}goto l17;
l16:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,13);stuck();}v1=M(s[1]-1);c=v1==K(7);if(c){goto l18;}goto l17;
l18:;l19:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(8)+11),1,14);goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,15);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(12)+11),2,16);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l17:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l20;}goto l21;
l20:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,17);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(13);CALL(M(K(14)+11),2,18);v1=r->x[0];if(v1!=N){goto l22;}goto l21;
l22:;l23:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(8)+11),1,19);goto l23;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(15);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,20);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(10)+11),2,21);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l21:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l24;}goto l25;
l24:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l26;}goto l25;
l26:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,22);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(16)+11),2);
l25:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l27;}goto l28;
l27:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l29;}goto l28;
l29:;r->x[0]=s[0];r->x[1]=K(17);CALL(M(K(18)+11),2,23);s[2]=r->x[0];r->x[0]=s[1];r->x[1]=K(17);CALL(M(K(18)+11),2,24);s[3]=r->x[0];if(s[2]!=N){goto l30;}goto l31;
l30:;if(s[3]!=N){goto l32;}goto l31;
l32:;r->x[0]=s[0];CALL(M(K(19)+11),1,25);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(14)+11),2,26);v1=r->x[0];if(v1!=N){goto l33;}goto l34;
l33:;v1=T;goto l35;
l34:;v1=N;goto l35;
l35:;if(v1!=N){goto l36;}goto l37;
l36:;v1=v1;goto l38;
l37:;s[2]=s[2];goto l39;
l39:;if(r->sp<BLOCK(1)){CALL(M(K(20)+11),0,27);}c=s[2]==s[3];if(c){goto l40;}goto l41;
l40:;v1=T;goto l42;
l41:;goto l43;
l43:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l44;}goto l45;
l44:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(21);if(c){goto l46;}goto l47;
l46:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l48;
l47:;r->x[0]=s[2];CALL(M(K(22)+11),1,28);v1=r->x[0];v1=v1;goto l48;
l48:;v1=v1;goto l49;
l45:;r->x[0]=s[2];CALL(M(K(22)+11),1,29);v1=r->x[0];v1=v1;goto l49;
l49:;if(v1!=N){goto l50;}goto l51;
l51:;v1=N;goto l42;
l50:;goto l52;
l52:;s[2]=v1;goto l39;
l42:;v1=v1;goto l38;
l38:;r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l31:;l53:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(8)+11),1,30);goto l53;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(23);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;{u y=K(24);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(25)+11),1,31);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(26)+11),2,32);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,33);stuck();}v1=M(v1+7);r->x[0]=s[3];r->x[1]=v1;CALL(M(K(12)+11),2,34);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l28:;r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(27)+11),2,35);stuck();}stuck();}
u f9837(run*r,u at){enum{base=9837};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9839(run*r,u at){enum{base=9839};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9841(run*r,u at){enum{base=9841};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9843(run*r,u at){enum{base=9843};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9845(run*r,u at){enum{base=9845};u v1;BEGIN(32)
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
l18:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(11);CALL(M(K(14)+11),2,6);stuck();}v1=M(s[1]-1);c=v1==K(13);if(c){goto l16;}goto l19;
l16:;r->x[0]=s[0];JUMP(M(K(13)+11),1);
l19:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l20;}goto l21;
l20:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(11);CALL(M(K(14)+11),2,7);stuck();}v1=M(s[1]-1);r->x[0]=v1;r->x[1]=K(15);CALL(M(K(16)+11),2,8);v1=r->x[0];if(v1!=N){goto l22;}goto l21;
l22:;r->x[0]=s[0];CALL(M(K(17)+11),1,9);v1=r->x[0];if(v1!=N){goto l23;}goto l21;
l23:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(11);CALL(M(K(14)+11),2,10);stuck();}v1=M(s[1]-1);r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(18)+11),2);
l21:;r->x[0]=s[0];CALL(M(K(19)+11),1,11);v1=r->x[0];if(v1!=N){goto l24;}goto l25;
l24:;r->x[0]=s[0];r->x[1]=(u)0ull;r->x[2]=N;CALL(M(K(20)+11),3,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(21)+11),2);
l25:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(14)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,13);stuck();}stuck();}
u f9859(run*r,u at){enum{base=9859};u v1;BEGIN(16)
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
u f9865(run*r,u at){enum{base=9865};u v1,v2;BEGIN(64)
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
l12:;r->x[0]=s[4];CALL(M(K(2)+11),1,7);v1=r->x[0];s[5]=(u)10ull+v1;s[6]=(u)0ull;goto l13;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,8);}r->x[0]=s[1];r->x[1]=s[6];CALL(M(K(6)+11),2,9);v1=r->x[0];v2=s[6]<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(s[3]+((i)v2>>1))=((i)v1>>1);{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,10);x=r->x[0];}}v1=x;s[6]=v1;goto l13;
l13:;{u a=s[6],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l16:;goto l17;
l15:;goto l14;
l17:;v1=s[3]&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(12);y=((i(*)(i,i))((u*)BLOCK(5))[4])((i)v1>>1,(i)s[2]>>1);r->x[0]=(u)y<<1;r->n=1;}s[6]=r->x[0];c=s[6]==(u)0ull;if(c){goto l18;}goto l19;
l18:;r->x[0]=K(9);CALL(M(K(10)+11),1,13);goto l20;
l19:;goto l20;
l20:;v1=s[5]+(u)2ull;v1=v1&(u)18446744073709551612ull;r->x[0]=(u)34ull;r->x[1]=v1;CALL(M(K(11)+11),2,14);v1=r->x[0];s[5]=v1|((i)(u)14ull>>1);STORE(s[6],s[5]+((i)(u)2ull>>1));STORE(s[5],s[5]+((i)(u)18ull>>1));v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[0];CALL(M(K(12)+11),1,15);v1=r->x[0];v1=v1;goto l25;
l25:;v1=v1;goto l26;
l22:;r->x[0]=s[0];CALL(M(K(12)+11),1,16);v1=r->x[0];v1=v1;goto l26;
l26:;STORE(v1,s[5]+((i)(u)34ull>>1));v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l27;}goto l28;
l27:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l29;}goto l30;
l29:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l31;
l30:;r->x[0]=s[0];CALL(M(K(13)+11),1,17);v1=r->x[0];v1=v1;goto l31;
l31:;s[6]=v1;goto l32;
l28:;r->x[0]=s[0];CALL(M(K(13)+11),1,18);v1=r->x[0];s[6]=v1;goto l32;
l32:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l35;}goto l36;
l35:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l37;
l36:;r->x[0]=s[0];CALL(M(K(14)+11),1,19);v1=r->x[0];v1=v1;goto l37;
l37:;s[3]=v1;goto l38;
l34:;r->x[0]=s[0];CALL(M(K(14)+11),1,20);v1=r->x[0];s[3]=v1;goto l38;
l38:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l39;}goto l40;
l39:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l41;}goto l42;
l41:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l43;
l42:;r->x[0]=s[0];CALL(M(K(15)+11),1,21);v1=r->x[0];v1=v1;goto l43;
l43:;v1=v1;goto l44;
l40:;r->x[0]=s[0];CALL(M(K(15)+11),1,22);v1=r->x[0];v1=v1;goto l44;
l44:;if(v1!=N){goto l45;}goto l46;
l45:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l47;}goto l48;
l47:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l49;}goto l50;
l49:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l51;
l50:;r->x[0]=s[0];CALL(M(K(15)+11),1,23);v1=r->x[0];v1=v1;goto l51;
l51:;v1=v1;goto l52;
l48:;r->x[0]=s[0];CALL(M(K(15)+11),1,24);v1=r->x[0];v1=v1;goto l52;
l52:;r->x[0]=N;r->x[1]=v1;CALL(M(K(16)+11),2,25);v1=r->x[0];v1=v1;goto l53;
l46:;v1=N;goto l53;
l53:;r->x[0]=s[6];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(17)+11),4,26);v1=r->x[0];STORE(v1,s[5]+((i)(u)50ull>>1));{u t0=s[4],t1=(u)66ull;s[4]=t0;s[6]=t1;}goto l54;
l55:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,27);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(16);CALL(M(K(18)+11),2,28);stuck();}s[2]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(16);CALL(M(K(18)+11),2,29);stuck();}s[3]=M(s[4]+7);r->x[0]=s[2];CALL(M(K(19)+11),1,30);v1=r->x[0];if(v1!=N){goto l56;}goto l57;
l56:;r->x[0]=s[2];CALL(M(K(20)+11),1,31);v1=r->x[0];v1=v1;goto l58;
l57:;v1=s[2];goto l58;
l58:;STORE(v1,s[5]+((i)s[6]>>1));v1=s[6]+(u)16ull;{u t0=s[3],t1=v1;s[4]=t0;s[6]=t1;}goto l54;
l54:;if(s[4]!=N){goto l59;}goto l60;
l60:;goto l61;
l59:;goto l55;
l61:;r->x[0]=s[5];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,32);stuck();}stuck();}
u f9898(run*r,u at){enum{base=9898};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f9901(run*r,u at){enum{base=9901};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9903(run*r,u at){enum{base=9903};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);c=v2==K(2);if(c){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v2-1);v2=v2;goto l3;
l2:;v2=K(3);goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v3=M(v1-1);c=v3==K(2);if(c){goto l4;}goto l5;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v3=M(v3+7);v1=v3;goto l6;
l5:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1+7);v1=v1;goto l6;
l6:;r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,8);v2=r->x[0];r->x[0]=v2;JUMP(M(K(5)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,9);stuck();}stuck();}
u f9913(run*r,u at){enum{base=9913};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;if(s[0]!=N){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(4)+11),1);
l6:;r->x[0]=s[0];JUMP(M(K(5)+11),1);
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l8:;r->x[0]=s[0];r->n=1;RETURN;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(s[0]-1);c=v1==K(6);if(c){goto l9;}goto l10;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l10:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(s[0]-1);c=v1==K(7);if(c){goto l11;}goto l12;
l11:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(s[0]+7);s[1]=v1;goto l13;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,9);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(4)+11),1,11);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,12);stuck();}v1=M(s[1]+7);s[1]=v1;goto l13;
l13:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,13);stuck();}v1=M(s[1]+7);if(v1!=N){goto l15;}goto l16;
l16:;goto l17;
l15:;goto l14;
l17:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,14);stuck();}v1=M(s[1]-1);r->x[0]=v1;JUMP(M(K(4)+11),1);
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,15);stuck();}v1=M(s[0]-1);c=v1==K(9);if(c){goto l18;}goto l19;
l18:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,16);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,17);stuck();}v1=M(v1-1);r->x[0]=K(10);r->x[1]=v1;CALL(M(K(11)+11),2,18);v1=r->x[0];if(v1!=N){goto l20;}goto l21;
l21:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,19);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,20);stuck();}v1=M(v1-1);r->x[0]=K(12);r->x[1]=v1;CALL(M(K(11)+11),2,21);v1=r->x[0];if(v1!=N){goto l20;}goto l22;
l20:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,22);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,23);stuck();}v1=M(v1+7);l23:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(13)+11),1,24);v1=s[1];goto l23;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(7);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;JUMP(M(K(4)+11),1);
l22:;r->x[0]=N;r->n=1;RETURN;
l19:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,25);stuck();}v1=M(s[0]-1);c=v1==N||SYMBOL(v1);if(c){goto l24;}goto l25;
l24:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,26);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(14);CALL(M(K(1)+11),2,27);v1=r->x[0];if(v1!=N){goto l25;}goto l26;
l26:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,28);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(15);CALL(M(K(1)+11),2,29);v1=r->x[0];if(v1!=N){goto l25;}goto l27;
l27:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,30);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(16);CALL(M(K(1)+11),2,31);v1=r->x[0];if(v1!=N){goto l25;}goto l28;
l28:;v1=M(K(17)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,32);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(18)+11),2,33);v1=r->x[0];if(v1!=N){goto l29;}goto l25;
l29:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,34);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(19)+11),1,35);v1=r->x[0];if(v1!=N){goto l30;}goto l25;
l30:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,36);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(20)+11),1,37);s[1]=r->x[0];v1=M(K(4)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,38);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(21)+11),2,39);v1=r->x[0];x=v1;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(22);CALL(M(K(3)+11),2,40);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(23)+11),0,41);stuck();}CALL(r->f0,r->n,42);RETURN;
l25:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,43);stuck();}v1=M(s[0]-1);c=(v1&15)==1&&v1!=N;if(c){goto l31;}goto l32;
l31:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,44);stuck();}v1=M(s[0]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,45);stuck();}v1=M(v1-1);c=v1==K(24);if(c){goto l32;}goto l33;
l33:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,46);stuck();}v1=M(s[0]-1);r->x[0]=K(25);r->x[1]=v1;CALL(M(K(26)+11),2,47);RETURN;
l32:;l34:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(13)+11),1,48);goto l34;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;r->x[0]=s[0];CALL(M(K(27)+11),1,49);v1=r->x[0];if(v1!=N){goto l35;}goto l36;
l35:;l37:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(13)+11),1,50);goto l37;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(28);o[0]=(u)528651ull;o[5]=s[0];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;CALL(M(K(29)+11),1,51);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,52);stuck();}v1=M(s[0]-1);c=v1==K(7);if(c){goto l38;}goto l39;
l38:;v1=M(s[1]-1);if(v1!=N){goto l40;}goto l39;
l40:;v1=M(K(30)+11);v2=M(s[1]-1);x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(22);CALL(M(K(3)+11),2,53);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(23)+11),0,54);stuck();}CALL(r->f0,r->n,55);RETURN;
l39:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,56);stuck();}v1=M(s[0]+7);c=(v1&15)==1&&v1!=N;if(c){goto l41;}goto l42;
l41:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,57);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(31);CALL(M(K(11)+11),2,58);v1=r->x[0];if(v1!=N){goto l43;}goto l44;
l43:;v1=M(s[1]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,59);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l44:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,60);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,61);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l42:;r->x[0]=N;r->n=1;RETURN;
l36:;r->x[0]=K(24);r->x[1]=N;r->x[2]=s[0];CALL(M(K(2)+11),3,62);v1=r->x[0];r->x[0]=v1;CALL(M(K(32)+11),1,63);v1=r->x[0];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(22);CALL(M(K(3)+11),2,64);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(33)+11),2,65);stuck();}stuck();}
u f9979(run*r,u at){enum{base=9979};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v1=M(v1+41);l1:x=r->room+48;if(x>BLOCK(2)){s[1]=v1;s[0]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[1];v2=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v3;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f9982(run*r,u at){enum{base=9982};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(0)+11),3,1);v2=r->x[0];v1=M(s[0]+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f9985(run*r,u at){enum{base=9985};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;v2=N;goto l3;
l2:;v2=T;goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l4:;r->x[0]=v2;r->n=1;RETURN;
l5:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);c=v1==K(2);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f9988(run*r,u at){enum{base=9988};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f9991(run*r,u at){enum{base=9991};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f9993(run*r,u at){enum{base=9993};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[1]=r->x[0];s[2]=r->x[1];s[3]=r->x[2];c=s[1]==K(0);if(c){goto l1;}goto l2;
l1:;if(s[2]!=N){goto l3;}goto l4;
l4:;r->x[0]=K(1);CALL(M(K(2)+11),1,1);goto l5;
l3:;goto l5;
l5:;r->x[0]=s[3];CALL(M(K(3)+11),1,2);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(4)+11),2,3);r->x[0]=s[2];JUMP(M(K(5)+11),1);
l2:;c=s[1]==K(6);if(c){goto l6;}goto l7;
l6:;r->x[0]=s[3];CALL(M(K(3)+11),1,4);v1=r->x[0];v2=M(K(7)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,5);stuck();}}r->x[0]=v1;r->x[1]=s[2];r->x[2]=K(10);CALL(r->f,3,6);r->x[0]=s[2];JUMP(M(K(5)+11),1);
l7:;c=s[1]==K(11);if(c){goto l8;}goto l9;
l8:;r->x[0]=s[3];CALL(M(K(3)+11),1,7);v1=r->x[0];v2=M(K(7)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}}r->x[0]=v1;r->x[1]=s[2];r->x[2]=K(12);CALL(r->f,3,9);r->x[0]=s[2];JUMP(M(K(5)+11),1);
l9:;c=s[1]==K(13);if(c){goto l10;}goto l11;
l10:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(9)+11),2,10);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(9)+11),2,11);stuck();}v2=M(s[3]+7);v3=M(K(7)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,12);stuck();}}r->x[0]=v2;r->x[1]=s[2];r->x[2]=v1;CALL(r->f,3,13);r->x[0]=s[2];JUMP(M(K(5)+11),1);
l11:;c=s[1]==K(14);if(c){goto l12;}goto l13;
l12:;r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(15)+11),2,14);r->x[0]=s[2];JUMP(M(K(5)+11),1);
l13:;c=s[1]==K(16);if(c){goto l14;}goto l15;
l14:;r->x[0]=s[2];CALL(M(K(17)+11),1,15);v2=r->x[0];if(v2!=N){goto l16;}goto l17;
l16:;goto l18;
l17:;r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(15)+11),2,16);goto l18;
l18:;r->x[0]=s[2];JUMP(M(K(5)+11),1);
l15:;c=s[1]==K(18);if(c){goto l19;}goto l20;
l19:;STORE(s[3],s[2]+((i)(u)6ull>>1));r->x[0]=s[3];CALL(M(K(5)+11),1,17);v2=r->x[0];v1=M(K(7)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,18);stuck();}}r->x[0]=v2;r->x[1]=s[2];r->x[2]=K(19);CALL(r->f,3,19);r->x[0]=s[2];JUMP(M(K(5)+11),1);
l20:;c=s[1]==K(20);if(c){goto l21;}goto l22;
l22:;c=s[1]==K(21);if(c){goto l21;}goto l23;
l21:;v2=M(K(7)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,20);stuck();}}r->x[0]=T;r->x[1]=s[2];r->x[2]=K(22);CALL(r->f,3,21);r->x[0]=s[2];JUMP(M(K(5)+11),1);
l23:;c=s[1]==K(23);if(c){goto l24;}goto l25;
l24:;r->x[0]=s[3];CALL(M(K(3)+11),1,22);v2=r->x[0];r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(9)+11),2,23);stuck();}}CALL(r->f,0,24);if(r->n>8){s[0]=r->more;CALL(M(K(24)+11),9,25);}else{CALL(M(K(5)+11),r->n,26);}v2=r->x[0];r->x[0]=v2;r->n=1;RETURN;
l25:;r->x[0]=s[2];JUMP(M(K(5)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,27);stuck();}stuck();}
u f10021(run*r,u at){enum{base=10021};u v1,v2;BEGIN(32)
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
u f10027(run*r,u at){enum{base=10027};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==1){goto l1;}if(r->n==2){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f10029(run*r,u at){enum{base=10029};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=M(K(0)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=v1;r->x[1]=v2;r->x[2]=K(3);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10032(run*r,u at){enum{base=10032};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=T;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10035(run*r,u at){enum{base=10035};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==1){goto l1;}if(r->n==2){goto l2;}goto bad;
l1:;goto l2;
l2:;c=(v1&15)==1&&v1!=N;if(c){goto l3;}goto l4;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);c=v2==K(2);v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l4:;c=v1==N||SYMBOL(v1);if(c){goto l5;}goto l6;
l5:;if(v1!=N){goto l7;}goto l8;
l7:;v2=N;goto l9;
l8:;v2=T;goto l9;
l9:;if(v2!=N){goto l10;}goto l11;
l10:;r->x[0]=v2;r->n=1;RETURN;
l11:;c=v1==T;v2=(c?T:N);if(v2!=N){goto l12;}goto l13;
l12:;r->x[0]=v2;r->n=1;RETURN;
l13:;r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l14:;r->x[0]=T;r->n=1;RETURN;
l15:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f10039(run*r,u at){enum{base=10039};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==1){goto l1;}if(r->n==2){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10041(run*r,u at){enum{base=10041};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[0]=v2;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(1)+11),2,2);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l4;}goto l5;
l4:;goto l6;
l5:;r->x[0]=s[1];r->x[1]=s[2];r->n=2;RETURN;
l6:;{u t0=v1,t1=T;s[1]=t0;s[2]=t1;}goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f10045(run*r,u at){enum{base=10045};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);c=v1==K(3);if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(s[0]+7);s[0]=v1;goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}s[1]=M(s[0]+7);v2=M(K(5)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(2)+11),2,7);stuck();}}r->x[0]=T;r->x[1]=v1;r->x[2]=K(3);CALL(r->f,3,8);s[0]=s[1];goto l3;
l3:;if(s[0]!=N){goto l5;}goto l6;
l6:;goto l7;
l5:;goto l4;
l7:;goto l8;
l2:;goto l8;
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f10055(run*r,u at){enum{base=10055};u v1,v2,v3,v4;BEGIN(192)
ENTER(192);k=r->f;s[23]=k;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[14]=r->x[0];s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=s[8];c=(i)(u)2ull<(i)s[18];if(c){goto l1;}goto l2;
l1:;v1=s[18]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)2ull,t1=s[15],t2=s[16],t3=s[17];s[19]=t0;s[20]=t1;s[21]=t2;s[22]=t3;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[19]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[20]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[20];goto l11;
l11:;{u t0=s[22],t1=s[21],t2=v2;v1=t0;v2=t1;v3=t2;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[21]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[19]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[21];goto l17;
l17:;{u t0=s[22],t1=v2;v1=t0;v2=t1;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v1=(u)0x29;c=s[22]==v1;if(c){goto l21;}goto l22;
l21:;v1=s[19]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l23;
l22:;v1=s[22];goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[22];goto l24;
l24:;{u t0=v1,t1=s[21];v1=t0;v2=t1;}goto l18;
l18:;{u t0=v1,t1=v2,t2=s[20];v1=t0;v2=t1;v3=t2;}goto l12;
l12:;v4=s[19]+(u)4ull;c=(i)v4<(i)s[18];if(c){goto l25;}goto l26;
l25:;goto l27;
l26:;goto l28;
l27:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[19]=t0;s[20]=t1;s[21]=t2;s[22]=t3;}goto l6;
l28:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l29;
l2:;{u t0=s[15],t1=s[16],t2=s[17];v4=t0;v2=t1;v1=t2;}goto l29;
l29:;v3=(u)0x29;c=v4==v3;if(c){goto l30;}goto l31;
l30:;{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,6);stuck();}}v3=x;s[18]=v3;goto l32;
l31:;s[18]=v4;goto l32;
l32:;v4=(u)0x29;c=v2==v4;if(c){goto l33;}goto l34;
l33:;s[16]=N;goto l35;
l34:;s[16]=v2;goto l35;
l35:;v2=(u)0x29;c=v1==v2;if(c){goto l36;}goto l37;
l36:;s[15]=T;goto l38;
l37:;s[15]=v1;goto l38;
l38:;r->x[0]=s[14];CALL(M(K(10)+11),1,7);v1=r->x[0];if(v1!=N){goto l39;}goto l40;
l39:;s[17]=s[14];goto l41;
l40:;r->x[0]=s[14];CALL(M(K(11)+11),1,8);v1=r->x[0];s[17]=v1;goto l41;
l41:;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,9);stuck();}}v1=x;l42:x=M(K(12)+43);if(!x){s[19]=v1;r->x[0]=K(12);CALL(M(K(13)+11),1,10);v1=s[19];goto l42;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}{u y=K(14);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,11);stuck();}}v1=x;l43:x=M(K(14)+43);if(!x){s[19]=v1;r->x[0]=K(14);CALL(M(K(13)+11),1,12);v1=s[19];goto l43;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l44:x=M(K(15)+43);if(!x){r->x[0]=K(15);CALL(M(K(13)+11),1,13);goto l44;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[17];}l45:x=M(K(16)+43);if(!x){r->x[0]=K(16);CALL(M(K(13)+11),1,14);goto l45;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[17];}if(s[18]!=N){goto l46;}goto l47;
l46:;r->x[0]=T;r->x[1]=K(17);r->x[2]=s[17];CALL(M(K(18)+11),3,15);goto l48;
l47:;goto l48;
l48:;r->x[0]=s[14];CALL(M(K(10)+11),1,16);v1=r->x[0];if(v1!=N){goto l49;}goto l50;
l49:;s[17]=s[14];goto l51;
l50:;if(s[15]!=N){goto l52;}goto l53;
l52:;v1=K(19);goto l54;
l53:;v1=N;goto l54;
l54:;r->x[0]=s[17];r->x[1]=K(5);r->x[2]=v1;CALL(M(K(20)+11),3,17);v1=r->x[0];s[17]=v1;goto l51;
l51:;if(s[17]!=N){goto l55;}goto l56;
l56:;UNBIND;UNBIND;UNBIND;UNBIND;r->x[0]=N;r->n=1;RETURN;
l55:;l57:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(21)+11),1,18);goto l57;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(22);o[0]=(u)528651ull;o[5]=s[14];o[6]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[15]=x+7;s[9]=BLOCK(3);s[10]=s[15];s[11]=0;s[12]=BLOCK(4);s[13]=r->fp;BLOCK(3)=(u)(s+9);goto l58;
l58:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,19);}r->x[0]=s[17];r->x[1]=N;r->x[2]=s[17];CALL(M(K(23)+11),3,20);s[14]=r->x[0];c=s[14]==s[17];if(c){goto l59;}goto l60;
l59:;CLOSE;r->f=s[15];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(24);CALL(M(K(25)+11),2,21);stuck();}}CALL(r->f,0,22);UNBIND;UNBIND;UNBIND;UNBIND;r->x[0]=T;r->n=1;RETURN;
l60:;goto l61;
l61:;r->x[0]=s[14];CALL(M(K(26)+11),1,23);v1=r->x[0];if(s[16]!=N){goto l62;}goto l63;
l62:;r->x[0]=T;r->x[1]=K(27);r->x[2]=v1;CALL(M(K(18)+11),3,24);goto l64;
l63:;goto l64;
l64:;goto l58;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,25);stuck();}stuck();}
u f10081(run*r,u at){enum{base=10081};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(s[0]+41);r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10084(run*r,u at){enum{base=10084};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;v3=M(K(3)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(4);r->x[3]=v3;CALL(M(K(5)+11),4,3);v2=r->x[0];{u y=K(1),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f10089(run*r,u at){enum{base=10089};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[0]=v2;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;v3=M(K(3)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(4);r->x[3]=v3;CALL(M(K(5)+11),4,3);v2=r->x[0];if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;c=(s[0]&15)==1;if(c){goto l5;}goto l6;
l5:;v2=s[0];goto l7;
l6:;r->x[0]=s[0];CALL(M(K(6)+11),1,4);v2=r->x[0];v2=v2;goto l7;
l7:;s[0]=v2;goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,5);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(8)+11),2,6);stuck();}v2=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(8)+11),2,7);stuck();}s[1]=M(s[0]+7);r->x[0]=v2;CALL(M(K(9)+11),1,8);s[0]=s[1];goto l8;
l8:;if(s[0]!=N){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l9;
l12:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f10099(run*r,u at){enum{base=10099};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[1]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}s[2]=r->x[0];r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}}CALL(r->f,0,3);if(r->n>8){s[0]=r->more;CALL(M(K(2)+11),9,4);}else{CALL(M(K(3)+11),r->n,5);}s[1]=r->x[0];{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,6);stuck();}}s[3]=x;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=s[2];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;{u a=v1,b=(u)2000000ull;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=K(8);r->x[2]=v1;CALL(M(K(9)+11),3,10);r->x[0]=s[1];JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f10111(run*r,u at){enum{base=10111};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];r->x[0]=v1;r->x[1]=(u)2000ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f10114(run*r,u at){enum{base=10114};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10116(run*r,u at){enum{base=10116};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(void))((u*)BLOCK(5))[9])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)4417977600ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,3);stuck();}stuck();}
u f10120(run*r,u at){enum{base=10120};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i,i,i))((u*)BLOCK(5))[17])((i)(u)10ull>>1,(i)(u)0ull>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}v1=x;{u a=v1,b=(u)7200ull;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f10125(run*r,u at){enum{base=10125};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[1]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[2]=v1;goto l2;}goto bad;
l1:;CALL(M(K(0)+11),0,1);v1=r->x[0];s[2]=v1;goto l2;
l2:;{u a=s[2],b=(u)7200ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)172800ull;CALL(M(K(3)+11),2,4);s[1]=r->x[0];v1=(r->n>1?r->x[1]:N);r->x[0]=v1;r->x[1]=(u)7200ull;CALL(M(K(3)+11),2,5);s[3]=r->x[0];v1=(r->n>1?r->x[1]:N);r->x[0]=v1;r->x[1]=(u)120ull;CALL(M(K(3)+11),2,6);s[4]=r->x[0];s[5]=(r->n>1?r->x[1]:N);{u a=s[1],b=(u)1387802ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);x=r->x[0];}}s[6]=x;r->x[0]=s[6];r->x[1]=(u)292194ull;CALL(M(K(3)+11),2,8);s[7]=r->x[0];{u a=s[7],b=(u)292194ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,9);x=r->x[0];}}v1=x;{u a=s[6],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,10);x=r->x[0];}}s[6]=x;r->x[0]=s[6];r->x[1]=(u)2920ull;CALL(M(K(3)+11),2,11);v1=r->x[0];{u a=s[6],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,12);x=r->x[0];}}s[8]=x;r->x[0]=s[6];r->x[1]=(u)73048ull;CALL(M(K(3)+11),2,13);v1=r->x[0];{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,14);x=r->x[0];}}v1=x;{u a=s[8],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,15);x=r->x[0];}}s[8]=x;r->x[0]=s[6];r->x[1]=(u)292192ull;CALL(M(K(3)+11),2,16);v1=r->x[0];{u a=s[8],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,17);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)730ull;CALL(M(K(3)+11),2,18);s[8]=r->x[0];{u a=(u)730ull,b=s[8];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,19);x=r->x[0];}}s[9]=x;r->x[0]=s[8];r->x[1]=(u)8ull;CALL(M(K(3)+11),2,20);v1=r->x[0];{u a=s[9],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,21);x=r->x[0];}}s[9]=x;r->x[0]=s[8];r->x[1]=(u)200ull;CALL(M(K(3)+11),2,22);v1=r->x[0];{u a=s[9],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,23);x=r->x[0];}}v1=x;{u a=s[6],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,24);x=r->x[0];}}s[6]=x;{u a=(u)10ull,b=s[6];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,25);x=r->x[0];}}v1=x;{u a=v1,b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,26);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)306ull;CALL(M(K(3)+11),2,27);s[9]=r->x[0];{u a=(u)306ull,b=s[9];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,28);x=r->x[0];}}v1=x;{u a=v1,b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,29);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)10ull;CALL(M(K(3)+11),2,30);v1=r->x[0];{u a=s[6],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,31);x=r->x[0];}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,32);x=r->x[0];}}s[6]=x;{u a=s[9],b=(u)20ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,33);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;{u a=s[9],b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,34);x=r->x[0];}}v1=x;s[9]=v1;goto l5;
l4:;{u a=s[9],b=(u)18ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,35);x=r->x[0];}}v1=x;s[9]=v1;goto l5;
l5:;{u a=s[7],b=(u)800ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,36);x=r->x[0];}}v1=x;{u a=s[8],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,37);x=r->x[0];}}v1=x;{u a=s[9],b=(u)4ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[8]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,38);v1=s[8];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;v2=(u)2ull;goto l8;
l6:;v2=(u)0ull;goto l8;
l8:;{u a=v1,b=v2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,39);x=r->x[0];}}s[8]=x;r->x[0]=s[1];r->x[1]=(u)14ull;CALL(M(K(7)+11),2,40);v1=r->x[0];r->x[0]=s[5];r->x[1]=s[4];r->x[2]=s[3];r->x[3]=s[6];r->x[4]=s[9];r->x[5]=s[8];r->x[6]=v1;r->x[7]=N;s[0]=s[2];CALL(M(K(8)+11),9,41);v1=r->x[0];r->x[0]=v1;JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,42);stuck();}stuck();}
u f10168(run*r,u at){enum{base=10168};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10171(run*r,u at){enum{base=10171};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[1]=r->x[0];s[2]=r->x[1];s[3]=r->x[2];s[4]=r->x[3];s[5]=r->x[4];s[6]=r->x[5];v1=r->x[6];if(r->n==6){goto l1;}if(r->n==7){s[7]=v1;goto l2;}goto bad;
l1:;CALL(M(K(0)+11),0,1);v1=r->x[0];s[7]=v1;goto l2;
l2:;{u a=s[6],b=(u)200ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;CALL(M(K(2)+11),0,3);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,4);}else{CALL(M(K(4)+11),r->n,5);}v1=r->x[0];r->x[0]=(u)10ull;r->x[1]=v1;CALL(M(K(5)+11),2,6);v1=r->x[0];{u a=v1,b=s[6];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)200ull;CALL(M(K(7)+11),2,8);v1=r->x[0];{u a=(u)200ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);x=r->x[0];}}v1=x;{u a=s[6],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,10);x=r->x[0];}}v1=x;v1=v1;goto l5;
l4:;v1=s[6];goto l5;
l5:;{u a=s[5],b=(u)4ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,11);v1=s[6];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,12);x=r->x[0];}}v2=x;s[6]=v2;goto l8;
l6:;s[6]=v1;goto l8;
l8:;r->x[0]=s[6];r->x[1]=(u)800ull;CALL(M(K(11)+11),2,13);s[8]=r->x[0];{u a=s[8],b=(u)800ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,14);x=r->x[0];}}v1=x;{u a=s[6],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,15);x=r->x[0];}}s[6]=x;{u a=s[5],b=(u)4ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;{u a=s[5],b=(u)6ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,17);x=r->x[0];}}v1=x;v1=v1;goto l11;
l10:;{u a=s[5],b=(u)18ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,18);x=r->x[0];}}v1=x;v1=v1;goto l11;
l11:;{u a=(u)306ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,19);x=r->x[0];}}v1=x;{u a=v1,b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,20);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)10ull;CALL(M(K(11)+11),2,21);v1=r->x[0];{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,22);v1=s[5];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,23);x=r->x[0];}}s[5]=x;{u a=s[6],b=(u)730ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,24);x=r->x[0];}}s[4]=x;r->x[0]=s[6];r->x[1]=(u)8ull;CALL(M(K(11)+11),2,25);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,26);x=r->x[0];}}s[4]=x;r->x[0]=s[6];r->x[1]=(u)200ull;CALL(M(K(11)+11),2,27);v1=r->x[0];{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,28);x=r->x[0];}}v1=x;{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,29);x=r->x[0];}}v1=x;{u a=v1,b=s[5];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,30);x=r->x[0];}}v1=x;{u a=(u)120ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,31);v1=s[5];x=r->x[0];}}v2=x;{u a=s[1],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,32);v1=s[5];x=r->x[0];}}v2=x;{u a=s[3],b=s[7];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,33);v2=s[1];v1=s[5];x=r->x[0];}}v3=x;{u a=(u)7200ull,b=v3;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[1]=v2;s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,34);v2=s[1];v1=s[5];x=r->x[0];}}v3=x;{u a=v2,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,35);v1=s[5];x=r->x[0];}}v2=x;{u a=s[8],b=(u)292194ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,36);v1=s[5];v2=s[1];x=r->x[0];}}v3=x;{u a=v3,b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,37);v2=s[1];x=r->x[0];}}v1=x;{u a=v1,b=(u)1387802ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,38);v2=s[1];x=r->x[0];}}v1=x;{u a=(u)172800ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,39);v2=s[1];x=r->x[0];}}v1=x;{u a=v2,b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,40);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,41);stuck();}stuck();}
u f10213(run*r,u at){enum{base=10213};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;r->x[0]=v1;r->x[1]=K(3);r->x[2]=s[2];CALL(M(K(4)+11),3,3);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,4);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,5);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,6);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(6)+11),1,7);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,8);s[3]=r->x[0];v1=M(K(9)+11);r->x[0]=s[3];r->x[1]=s[0];r->x[2]=K(10);r->x[3]=v1;CALL(M(K(11)+11),4,9);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;r->x[0]=T;r->n=1;RETURN;
l3:;v1=M(K(9)+11);r->x[0]=s[3];r->x[1]=s[1];r->x[2]=K(10);r->x[3]=v1;CALL(M(K(11)+11),4,10);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,11);stuck();}}v1=x;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(12);CALL(M(K(13)+11),2,12);stuck();}v2=M(s[0]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(12);CALL(M(K(13)+11),2,13);stuck();}v3=M(s[1]-1);r->x[0]=v1;r->x[1]=K(14);r->x[2]=v2;r->x[3]=v3;CALL(M(K(4)+11),4,14);goto l6;
l6:;goto l7;
l7:;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,15);stuck();}stuck();}
u f10229(run*r,u at){enum{base=10229};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->n<=0?N:r->x[0];(void)(r->n<<1);r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=N;r->x[1]=K(1);r->x[2]=s[9];r->x[3]=v1;CALL(M(K(2)+11),4,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f10233(run*r,u at){enum{base=10233};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->n<=0?N:r->x[0];(void)(r->n<<1);r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=N;r->x[1]=K(1);r->x[2]=s[9];r->x[3]=v1;CALL(M(K(2)+11),4,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f10237(run*r,u at){enum{base=10237};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==7;if(c){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];s[0]=v1;goto l3;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(v1-1);v2=M(s[0]+((i)(u)2ull>>1));{u a=(u)4ull,b=v2;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);v1=s[2];x=r->x[0];}}v2=x;r->x[0]=T;r->x[1]=K(6);r->x[2]=s[1];r->x[3]=v1;r->x[4]=v2;CALL(M(K(7)+11),5,7);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f10246(run*r,u at){enum{base=10246};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[5]=r->x[0];s[6]=r->x[1];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;c=s[5]==N||SYMBOL(s[5]);if(c){goto l3;}goto l4;
l4:;c=(s[5]&15)==1&&s[5]!=N;if(c){goto l3;}goto l2;
l3:;r->x[0]=N;CALL(M(K(2)+11),1,3);v1=r->x[0];s[0]=BLOCK(3);s[1]=v1;s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l5;
l5:;l6:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(3)+11),1,4);v1=s[7];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[8]=x+1;l7:x=r->room+64;if(x>BLOCK(2)){s[7]=v1;r->x[0]=(u)128ull;CALL(M(K(3)+11),1,5);v1=s[7];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)528651ull;o[5]=v1;o[6]=s[5];o[7]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l8:x=r->room+48;if(x>BLOCK(2)){s[9]=v2;r->x[0]=(u)96ull;CALL(M(K(3)+11),1,6);v2=s[9];goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=s[8];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(6);r->x[1]=v2;r->x[2]=v1;CALL(M(K(7)+11),3,7);v2=r->x[0];c=v2==(u)0ull;if(c){goto l9;}goto l10;
l9:;v2=M(s[8]-1);CLOSE;r->x[0]=N;r->x[1]=v2;r->n=2;RETURN;
l10:;CLOSE;r->x[0]=N;r->n=1;RETURN;
case 1:;l11:;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f10255(run*r,u at){enum{base=10255};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[1]=x;if(r->n!=0)goto bad;s[2]=M(s[1]+33);{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[3]=x;v1=M(s[1]+41);c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+41);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(v1-1);v1=v1;goto l3;
l2:;v1=M(s[1]+41);v1=v1;goto l3;
l3:;v2=M(s[1]+49);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(4)+11),2,4);stuck();}}r->x[0]=v1;r->x[1]=v2;CALL(r->f,2,5);if(r->n>8){s[0]=r->more;CALL(M(K(6)+11),9,6);}else{CALL(M(K(3)+11),r->n,7);}v1=r->x[0];v2=M(K(7)+11);((u*)(B+0x8000))[0]=s[2];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(4)+11),2,8);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,9);stuck();}CALL(r->f0,r->n,10);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f10267(run*r,u at){enum{base=10267};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10269(run*r,u at){enum{base=10269};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[0]=v2;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);s[1]=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,3);goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[2]=x+1;if(s[0]!=N){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,5);v1=r->x[0];v2=v1;goto l6;
l5:;CALL(M(K(5)+11),0,6);v1=r->x[0];v2=M(K(6)+11);v3=M(K(7)+11);r->x[0]=K(8);r->x[1]=v1;r->x[2]=K(9);r->x[3]=v2;r->x[4]=K(10);r->x[5]=v3;CALL(M(K(11)+11),6,7);v2=r->x[0];v2=v2;goto l6;
l6:;s[0]=v2;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(12)+11),0,8);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(13)+11),2,9);stuck();}v2=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(13)+11),2,10);stuck();}s[4]=M(s[0]+7);l9:x=r->room+64;if(x>BLOCK(2)){s[3]=v2;r->x[0]=(u)128ull;CALL(M(K(2)+11),1,11);v2=s[3];goto l9;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(14);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=v2;CALL(M(K(15)+11),2,12);s[0]=s[4];goto l7;
l7:;if(s[0]!=N){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l8;
l12:;v2=M(s[2]-1);v1=M(K(16)+11);v3=M(K(17)+11);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(9);r->x[3]=v3;JUMP(M(K(18)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,13);stuck();}stuck();}
u f10283(run*r,u at){enum{base=10283};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];s[2]=M(s[0]+33);r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+41);v1=M(v1-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(3)+11),2,4);v1=r->x[0];v2=M(s[0]+41);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f10289(run*r,u at){enum{base=10289};u v1,v2;BEGIN(48)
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
l3:;if(s[0]!=N){goto l11;}goto l12;
l12:;goto l13;
l11:;goto l4;
l13:;r->x[0]=N;r->n=0;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f10300(run*r,u at){enum{base=10300};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10302(run*r,u at){enum{base=10302};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10304(run*r,u at){enum{base=10304};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10306(run*r,u at){enum{base=10306};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10309(run*r,u at){enum{base=10309};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;CALL(M(K(0)+11),0,1);CALL(M(K(1)+11),0,2);{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;s[0]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[1]=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(5);CALL(M(K(6)+11),2,9);stuck();}v3=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,11);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,12);stuck();}v1=M(v1-1);v4=M(K(7)+11);r->f=v4;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(6)+11),2,13);stuck();}}r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(r->f,3,14);s[0]=s[1];goto l1;
l1:;if(s[0]!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;{u y=K(2),a=N;STORE(a,y+3);}r->x[0]=K(9);CALL(M(K(10)+11),1,15);v1=r->x[0];{u y=K(11),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(12);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,16);stuck();}}v1=x;s[1]=v1;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,17);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,18);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}s[0]=M(s[1]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(6)+11),2,20);stuck();}}CALL(r->f,0,21);s[1]=s[0];goto l6;
l6:;if(s[1]!=N){goto l8;}goto l9;
l9:;goto l10;
l8:;goto l7;
l10:;{u y=K(12),a=N;STORE(a,y+3);}CALL(M(K(13)+11),0,22);v1=r->x[0];{u y=K(14),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(15);r->x[1]=K(16);CALL(M(K(17)+11),2,23);s[1]=r->x[0];r->x[0]=K(18);r->x[1]=K(19);CALL(M(K(17)+11),2,24);s[0]=r->x[0];r->x[0]=K(20);r->x[1]=K(21);CALL(M(K(17)+11),2,25);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[0];r->x[2]=v1;CALL(M(K(5)+11),3,26);v1=r->x[0];{u y=K(22),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(23);CALL(M(K(10)+11),1,27);v1=r->x[0];{u y=K(11),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(24)+11),0,28);v1=r->x[0];{u y=K(25),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,29);stuck();}}v1=x;{u y=K(26),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,30);stuck();}}v1=x;{u y=K(27),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,31);stuck();}}v1=x;{u y=K(28),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,32);stuck();}}v1=x;{u y=K(29),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,33);stuck();}}v1=x;{u y=K(30),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,34);stuck();}}v1=x;{u y=K(31),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(32);CALL(M(K(33)+11),1,35);v1=r->x[0];{u y=K(34),a=v1;STORE(a,y+3);}r->x[0]=K(35);CALL(M(K(36)+11),1,36);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;CALL(M(K(35)+11),0,37);goto l13;
l12:;goto l13;
l13:;{u y=K(37),a=T;STORE(a,y+3);}{u y=K(38),a=N;STORE(a,y+3);}r->x[0]=K(39);CALL(M(K(10)+11),1,38);v1=r->x[0];r->x[0]=K(40);r->x[1]=v1;CALL(M(K(41)+11),2,39);{u y=K(42);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,40);stuck();}}v1=x;s[0]=v1;goto l14;
l15:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,41);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,42);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,43);stuck();}s[1]=M(s[0]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(8);CALL(M(K(6)+11),2,44);stuck();}}CALL(r->f,0,45);s[0]=s[1];goto l14;
l14:;if(s[0]!=N){goto l16;}goto l17;
l17:;goto l18;
l16:;goto l15;
l18:;{u y=K(43);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,46);stuck();}}v1=x;r->x[0]=T;r->x[1]=K(44);r->x[2]=v1;CALL(M(K(45)+11),3,47);CALL(M(K(46)+11),0,48);r->x[0]=(u)0ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(47)+11),2,49);stuck();}stuck();}
u f10359(run*r,u at){enum{base=10359};u v1,v2,v3;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=0)goto bad;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,3);}s[0]=BLOCK(3);s[1]=K(1);s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l2;
l2:;r->x[0]=N;CALL(M(K(2)+11),1,4);s[10]=r->x[0];s[5]=BLOCK(3);s[6]=s[10];s[7]=PLACE(2);s[8]=BLOCK(4);s[9]=r->fp;BLOCK(3)=(u)(s+5);goto l3;
l3:;l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,5);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[11]=x+1;r->x[0]=K(4);r->x[1]=K(5);r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(2)+11),4,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,7);v1=r->x[0];l5:x=r->room+48;if(x>BLOCK(2)){s[12]=v1;r->x[0]=(u)96ull;CALL(M(K(3)+11),1,8);v1=s[12];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l6:x=r->room+48;if(x>BLOCK(2)){s[13]=v2;s[12]=v1;r->x[0]=(u)96ull;CALL(M(K(3)+11),1,9);v2=s[13];v1=s[12];goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[11];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(8)+11),3,10);v2=r->x[0];c=v2==(u)0ull;if(c){goto l7;}goto l8;
l7:;v2=K(9);v1=M(s[11]-1);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,11);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(12)+11),0,12);stuck();}CALL(r->f0,r->n,13);v2=r->x[0];v2=v2;goto l9;
l8:;v2=N;goto l9;
l9:;CLOSE;v2=v2;goto l10;
case 2:;l11:;v2=r->x[0];v2=v2;goto l10;
l10:;goto l12;
l12:;CLOSE;v2=v2;goto l13;
case 1:;l14:;v2=r->x[0];v2=v2;goto l13;
l13:;c=v2==K(13);if(c){goto l15;}goto l16;
l15:;r->x[0]=N;r->n=1;RETURN;
l16:;goto l17;
l17:;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f10374(run*r,u at){enum{base=10374};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);v1=K(0);r->x[0]=K(1);r->x[1]=v1;CALL(M(K(2)+11),2,1);if(r->n>8){s[0]=r->more;CALL(M(K(3)+11),9,2);}else{CALL(M(K(4)+11),r->n,3);}v1=r->x[0];v2=M(K(5)+11);((u*)(B+0x8000))[0]=s[1];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,4);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(8)+11),0,5);stuck();}CALL(r->f0,r->n,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f10382(run*r,u at){enum{base=10382};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10384(run*r,u at){enum{base=10384};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10386(run*r,u at){enum{base=10386};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f10388(run*r,u at){enum{base=10388};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}CALL(M(K(1)+11),0,2);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l2;}goto l3;
l2:;goto l4;
l3:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);goto l4;
l4:;CALL(M(K(5)+11),0,5);{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,6);stuck();}}v1=x;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,7);stuck();}}v2=x;r->x[0]=v1;r->x[1]=N;r->x[2]=v2;CALL(M(K(8)+11),3,8);s[3]=r->x[0];{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,9);stuck();}}v1=x;c=s[3]==v1;if(c){goto l5;}goto l6;
l5:;CALL(M(K(9)+11),0,10);goto l7;
l6:;goto l7;
l7:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,11);stuck();}}r->x[0]=s[3];CALL(r->f,1,12);v1=r->x[0];if(v1!=N){goto l8;}goto l9;
l8:;goto l10;
l9:;{u y=K(12),a=s[3];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[3];CALL(M(K(13)+11),1,13);if(r->n>8){s[0]=r->more;CALL(M(K(14)+11),9,14);}else{CALL(M(K(15)+11),r->n,15);}s[4]=r->x[0];{u y=K(16);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,16);stuck();}}v1=x;{u y=K(17),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,17);stuck();}}v1=x;{u y=K(16),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(15);CALL(M(K(11)+11),2,18);stuck();}v1=M(s[4]-1);{u y=K(18),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(19);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,19);stuck();}}v1=x;{u y=K(20),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,20);stuck();}}v1=x;{u y=K(19),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(21),a=s[4];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(22);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,21);stuck();}}v1=x;{u y=K(23),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(24);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,22);stuck();}}v1=x;{u y=K(22),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(24),a=s[3];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(1)+11),0,23);if(s[4]!=N){goto l11;}goto l12;
l11:;s[4]=s[4];goto l13;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,24);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(15);CALL(M(K(11)+11),2,25);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(15);CALL(M(K(11)+11),2,26);stuck();}s[3]=M(s[4]+7);r->x[0]=v1;CALL(M(K(25)+11),1,27);CALL(M(K(26)+11),0,28);s[4]=s[3];goto l13;
l13:;if(s[4]!=N){goto l15;}goto l16;
l16:;goto l17;
l15:;goto l14;
l17:;goto l18;
l12:;r->x[0]=T;r->x[1]=K(27);CALL(M(K(28)+11),2,29);goto l18;
l18:;goto l10;
l10:;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,30);stuck();}stuck();}
u f10419(run*r,u at){enum{base=10419};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[0]=v1;goto l2;}goto bad;
l1:;s[0]=(u)0ull;goto l2;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,2);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i))((u*)BLOCK(5))[2])((i)s[0]>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f10424(run*r,u at){enum{base=10424};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=(u)0ull;goto l2;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10426(run*r,u at){enum{base=10426};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=(u)128ull;r->n=1;RETURN;
l1:;c=s[0]==T;if(c){goto l3;}goto l4;
l3:;r->x[0]=(u)256ull;r->n=1;RETURN;
l4:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l5;}goto l6;
l5:;r->x[0]=(u)512ull;r->n=1;RETURN;
l6:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;r->x[0]=(u)1024ull;r->n=1;RETURN;
l8:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=(u)9223372036854775808ull;r->x[1]=s[0];r->x[2]=(u)9223372036854775806ull;CALL(M(K(1)+11),3,2);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;r->x[0]=(u)2ull;r->n=1;RETURN;
l12:;r->x[0]=(u)4ull;r->n=1;RETURN;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=(u)16ull;r->n=1;RETURN;
l16:;r->x[0]=(u)32ull;r->n=1;RETURN;
l14:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;r->x[0]=(u)8ull;r->n=1;RETURN;
l18:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=(u)64ull;r->n=1;RETURN;
l20:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(7)+11),1,7);x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l22;
l21:;r->x[0]=(u)2048ull;r->n=1;RETURN;
l22:;c=(s[0]&255)==9;if(c){goto l23;}goto l24;
l23:;r->x[0]=(u)16384ull;r->n=1;RETURN;
l24:;r->x[0]=s[0];CALL(M(K(8)+11),1,8);v1=r->x[0];if(v1!=N){goto l25;}goto l26;
l25:;r->x[0]=(u)4096ull;r->n=1;RETURN;
l26:;c=(s[0]&15)==7;if(c){goto l27;}goto l28;
l27:;r->x[0]=(u)8192ull;r->n=1;RETURN;
l28:;r->x[0]=(u)98304ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f10436(run*r,u at){enum{base=10436};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10439(run*r,u at){enum{base=10439};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10442(run*r,u at){enum{base=10442};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10445(run*r,u at){enum{base=10445};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10448(run*r,u at){enum{base=10448};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10451(run*r,u at){enum{base=10451};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10454(run*r,u at){enum{base=10454};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10457(run*r,u at){enum{base=10457};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10460(run*r,u at){enum{base=10460};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10463(run*r,u at){enum{base=10463};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10466(run*r,u at){enum{base=10466};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10469(run*r,u at){enum{base=10469};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10472(run*r,u at){enum{base=10472};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10475(run*r,u at){enum{base=10475};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10478(run*r,u at){enum{base=10478};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10481(run*r,u at){enum{base=10481};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10484(run*r,u at){enum{base=10484};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10487(run*r,u at){enum{base=10487};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10490(run*r,u at){enum{base=10490};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10493(run*r,u at){enum{base=10493};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10496(run*r,u at){enum{base=10496};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10499(run*r,u at){enum{base=10499};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10502(run*r,u at){enum{base=10502};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10505(run*r,u at){enum{base=10505};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10508(run*r,u at){enum{base=10508};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10511(run*r,u at){enum{base=10511};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10514(run*r,u at){enum{base=10514};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10517(run*r,u at){enum{base=10517};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)234ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10520(run*r,u at){enum{base=10520};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)250ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10523(run*r,u at){enum{base=10523};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)250ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10526(run*r,u at){enum{base=10526};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10529(run*r,u at){enum{base=10529};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)266ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10532(run*r,u at){enum{base=10532};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)282ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10535(run*r,u at){enum{base=10535};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)282ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10538(run*r,u at){enum{base=10538};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)298ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10541(run*r,u at){enum{base=10541};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)298ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10544(run*r,u at){enum{base=10544};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10547(run*r,u at){enum{base=10547};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)314ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10550(run*r,u at){enum{base=10550};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)330ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10553(run*r,u at){enum{base=10553};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)330ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10556(run*r,u at){enum{base=10556};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)346ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10559(run*r,u at){enum{base=10559};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)346ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10562(run*r,u at){enum{base=10562};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f10564(run*r,u at){enum{base=10564};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10566(run*r,u at){enum{base=10566};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)42ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE((u)131070ull,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE((u)0ull,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE((u)0ull,v1+((i)(u)170ull>>1));STORE((u)0ull,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE(N,v1+((i)(u)218ull>>1));STORE(N,v1+((i)(u)234ull>>1));STORE((u)0ull,v1+((i)(u)250ull>>1));STORE(N,v1+((i)(u)266ull>>1));STORE(N,v1+((i)(u)282ull>>1));STORE(N,v1+((i)(u)298ull>>1));STORE(N,v1+((i)(u)314ull>>1));STORE((u)0ull,v1+((i)(u)330ull>>1));STORE(N,v1+((i)(u)346ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10569(run*r,u at){enum{base=10569};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10572(run*r,u at){enum{base=10572};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10575(run*r,u at){enum{base=10575};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10578(run*r,u at){enum{base=10578};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10581(run*r,u at){enum{base=10581};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10584(run*r,u at){enum{base=10584};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10587(run*r,u at){enum{base=10587};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10590(run*r,u at){enum{base=10590};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10593(run*r,u at){enum{base=10593};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10596(run*r,u at){enum{base=10596};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10599(run*r,u at){enum{base=10599};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10602(run*r,u at){enum{base=10602};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10605(run*r,u at){enum{base=10605};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10608(run*r,u at){enum{base=10608};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10611(run*r,u at){enum{base=10611};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10614(run*r,u at){enum{base=10614};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10617(run*r,u at){enum{base=10617};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10620(run*r,u at){enum{base=10620};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10623(run*r,u at){enum{base=10623};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10626(run*r,u at){enum{base=10626};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10629(run*r,u at){enum{base=10629};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10632(run*r,u at){enum{base=10632};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10635(run*r,u at){enum{base=10635};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10638(run*r,u at){enum{base=10638};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10641(run*r,u at){enum{base=10641};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10644(run*r,u at){enum{base=10644};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10647(run*r,u at){enum{base=10647};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10650(run*r,u at){enum{base=10650};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)234ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10653(run*r,u at){enum{base=10653};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)250ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10656(run*r,u at){enum{base=10656};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)250ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10659(run*r,u at){enum{base=10659};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10662(run*r,u at){enum{base=10662};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)266ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10665(run*r,u at){enum{base=10665};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)282ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10668(run*r,u at){enum{base=10668};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)282ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10671(run*r,u at){enum{base=10671};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)298ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10674(run*r,u at){enum{base=10674};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)298ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10677(run*r,u at){enum{base=10677};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10680(run*r,u at){enum{base=10680};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)314ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10683(run*r,u at){enum{base=10683};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f10685(run*r,u at){enum{base=10685};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10687(run*r,u at){enum{base=10687};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->x[1]=(u)38ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(N,v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE(N,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE((u)0ull,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE((u)18446744073709551614ull,v1+((i)(u)218ull>>1));STORE((u)0ull,v1+((i)(u)234ull>>1));STORE((u)0ull,v1+((i)(u)250ull>>1));STORE(N,v1+((i)(u)266ull>>1));STORE(N,v1+((i)(u)282ull>>1));STORE(N,v1+((i)(u)298ull>>1));STORE(N,v1+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10690(run*r,u at){enum{base=10690};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10693(run*r,u at){enum{base=10693};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10696(run*r,u at){enum{base=10696};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10699(run*r,u at){enum{base=10699};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10702(run*r,u at){enum{base=10702};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10705(run*r,u at){enum{base=10705};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10708(run*r,u at){enum{base=10708};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10711(run*r,u at){enum{base=10711};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10714(run*r,u at){enum{base=10714};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10717(run*r,u at){enum{base=10717};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10720(run*r,u at){enum{base=10720};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10723(run*r,u at){enum{base=10723};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10726(run*r,u at){enum{base=10726};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10729(run*r,u at){enum{base=10729};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10732(run*r,u at){enum{base=10732};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10735(run*r,u at){enum{base=10735};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10738(run*r,u at){enum{base=10738};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10741(run*r,u at){enum{base=10741};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10744(run*r,u at){enum{base=10744};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10747(run*r,u at){enum{base=10747};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10750(run*r,u at){enum{base=10750};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10753(run*r,u at){enum{base=10753};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10756(run*r,u at){enum{base=10756};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10759(run*r,u at){enum{base=10759};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10762(run*r,u at){enum{base=10762};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10765(run*r,u at){enum{base=10765};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10768(run*r,u at){enum{base=10768};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10771(run*r,u at){enum{base=10771};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)234ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10774(run*r,u at){enum{base=10774};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f10776(run*r,u at){enum{base=10776};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10778(run*r,u at){enum{base=10778};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)28ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE(N,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE((u)131070ull,v1+((i)(u)202ull>>1));STORE(N,v1+((i)(u)218ull>>1));STORE(N,v1+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10781(run*r,u at){enum{base=10781};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10784(run*r,u at){enum{base=10784};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10787(run*r,u at){enum{base=10787};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10790(run*r,u at){enum{base=10790};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10793(run*r,u at){enum{base=10793};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10796(run*r,u at){enum{base=10796};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10799(run*r,u at){enum{base=10799};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10802(run*r,u at){enum{base=10802};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10805(run*r,u at){enum{base=10805};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10808(run*r,u at){enum{base=10808};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10811(run*r,u at){enum{base=10811};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10814(run*r,u at){enum{base=10814};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10817(run*r,u at){enum{base=10817};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10820(run*r,u at){enum{base=10820};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10823(run*r,u at){enum{base=10823};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10826(run*r,u at){enum{base=10826};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10829(run*r,u at){enum{base=10829};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10832(run*r,u at){enum{base=10832};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10835(run*r,u at){enum{base=10835};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10838(run*r,u at){enum{base=10838};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10841(run*r,u at){enum{base=10841};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10844(run*r,u at){enum{base=10844};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10847(run*r,u at){enum{base=10847};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10850(run*r,u at){enum{base=10850};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10853(run*r,u at){enum{base=10853};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10856(run*r,u at){enum{base=10856};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10859(run*r,u at){enum{base=10859};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)234ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10862(run*r,u at){enum{base=10862};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)234ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10865(run*r,u at){enum{base=10865};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)250ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10868(run*r,u at){enum{base=10868};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)250ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10871(run*r,u at){enum{base=10871};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)266ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10874(run*r,u at){enum{base=10874};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)266ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10877(run*r,u at){enum{base=10877};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)282ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10880(run*r,u at){enum{base=10880};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)282ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10883(run*r,u at){enum{base=10883};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)298ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10886(run*r,u at){enum{base=10886};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)298ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10889(run*r,u at){enum{base=10889};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10892(run*r,u at){enum{base=10892};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)314ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10895(run*r,u at){enum{base=10895};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f10897(run*r,u at){enum{base=10897};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f10899(run*r,u at){enum{base=10899};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)38ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE(N,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE((u)0ull,v1+((i)(u)218ull>>1));STORE((u)0ull,v1+((i)(u)234ull>>1));STORE((u)131070ull,v1+((i)(u)250ull>>1));STORE((u)0ull,v1+((i)(u)266ull>>1));STORE(N,v1+((i)(u)282ull>>1));STORE(N,v1+((i)(u)298ull>>1));STORE(N,v1+((i)(u)314ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10902(run*r,u at){enum{base=10902};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=N;((u*)(B+0x8000))[1]=s[9];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);v1=r->x[0];r->x[0]=N;r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=r->x[0];v2=M(K(6)+11);((u*)(B+0x8000))[0]=K(7);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(4)+11),0,7);stuck();}CALL(r->f0,r->n,8);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f10912(run*r,u at){enum{base=10912};u v1;BEGIN(16)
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
u f10916(run*r,u at){enum{base=10916};u v1;BEGIN(16)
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
u f10925(run*r,u at){enum{base=10925};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f10927(run*r,u at){enum{base=10927};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=T;r->x[1]=v1;r->n=2;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f10931(run*r,u at){enum{base=10931};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}s[1]=x;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(2)+11),2,3);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v2=M(v2-1);l3:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;s[2]=v1;r->x[0]=32;CALL(M(K(4)+11),1,6);v2=s[3];v1=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;if((s[1]&15)!=1||s[1]==N){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(3)+11),2,7);stuck();}STORE(v3,s[1]-1);(void)(s[1]);goto l4;
l2:;goto l4;
l4:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f10940(run*r,u at){enum{base=10940};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f10942(run*r,u at){enum{base=10942};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];s[1]=v1;goto l5;
l4:;s[1]=K(4);goto l5;
l5:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[1];r->x[2]=K(7);r->x[3]=v1;CALL(M(K(8)+11),4,5);v1=r->x[0];r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,6);v1=r->x[0];v2=M(K(11)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(13)+11),2,7);stuck();}}r->x[0]=v1;r->x[1]=s[0];r->x[2]=K(0);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,8);stuck();}stuck();}
u f10951(run*r,u at){enum{base=10951};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l3;}goto l4;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);c=v1==K(2);if(c){goto l5;}goto l4;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(3)+11),1);
l4:;r->x[0]=K(4);r->x[1]=s[0];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f10956(run*r,u at){enum{base=10956};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f10959(run*r,u at){enum{base=10959};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10962(run*r,u at){enum{base=10962};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10965(run*r,u at){enum{base=10965};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10968(run*r,u at){enum{base=10968};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10971(run*r,u at){enum{base=10971};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10974(run*r,u at){enum{base=10974};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10977(run*r,u at){enum{base=10977};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10980(run*r,u at){enum{base=10980};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10983(run*r,u at){enum{base=10983};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10986(run*r,u at){enum{base=10986};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10989(run*r,u at){enum{base=10989};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10992(run*r,u at){enum{base=10992};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10995(run*r,u at){enum{base=10995};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f10998(run*r,u at){enum{base=10998};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11001(run*r,u at){enum{base=11001};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11004(run*r,u at){enum{base=11004};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11007(run*r,u at){enum{base=11007};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11010(run*r,u at){enum{base=11010};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11013(run*r,u at){enum{base=11013};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11016(run*r,u at){enum{base=11016};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f11019(run*r,u at){enum{base=11019};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11021(run*r,u at){enum{base=11021};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11023(run*r,u at){enum{base=11023};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)20ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));STORE(N,v1+((i)(u)58ull>>1));STORE(N,v1+((i)(u)74ull>>1));STORE(N,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE((u)0ull,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11026(run*r,u at){enum{base=11026};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(2)+11),3,2);v1=r->x[0];r->x[0]=v1;r->x[1]=K(3);JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f11030(run*r,u at){enum{base=11030};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];JUMP(M(K(0)+11),1);
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=K(1);r->x[1]=s[0];JUMP(M(K(2)+11),2);
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}s[1]=M(s[0]-1);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l5;}goto l6;
l5:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(s[1]-1);c=v1==K(4);if(c){goto l7;}goto l8;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[1]+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(5)+11),2);
l8:;r->x[0]=K(6);r->x[1]=s[1];JUMP(M(K(7)+11),2);
l6:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l9;}goto l10;
l10:;r->x[0]=K(8);r->x[1]=s[1];JUMP(M(K(7)+11),2);
l9:;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,5);stuck();}}v1=x;if(v1!=N){goto l11;}goto l12;
l11:;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,6);stuck();}}v1=x;v2=M(K(11)+11);r->x[0]=s[1];r->x[1]=v1;r->x[2]=K(12);r->x[3]=v2;CALL(M(K(13)+11),4,7);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}s[2]=M(v1+7);if(s[2]!=N){goto l13;}goto l12;
l13:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v1=M(s[2]-1);c=v1==K(14);if(c){goto l14;}goto l15;
l14:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,11);stuck();}s[3]=M(v1-1);CALL(M(K(15)+11),0,12);v1=r->x[0];r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(3)+11),2,13);stuck();}}r->x[0]=s[0];r->x[1]=v1;CALL(r->f,2,14);v1=r->x[0];r->x[0]=v1;JUMP(M(K(17)+11),1);
l15:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(3)+11),2,15);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,16);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(18)+11),1,17);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(3)+11),2,18);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,19);stuck();}v1=M(v1-1);r->x[0]=K(19);r->x[1]=v1;CALL(M(K(2)+11),2,20);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,21);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(20)+11),1,22);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(22)+11),3);
l12:;r->x[0]=s[1];r->x[1]=K(23);CALL(M(K(24)+11),2,23);v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l16:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,24);stuck();}v2=M(s[0]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(3)+11),2,25);stuck();}}r->x[0]=v2;JUMP(r->f,1);
l17:;r->x[0]=s[1];r->x[1]=K(25);CALL(M(K(24)+11),2,26);v1=r->x[0];if(v1!=N){goto l18;}goto l19;
l18:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,27);stuck();}v2=M(s[0]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(3)+11),2,28);stuck();}}r->x[0]=v2;CALL(r->f,1,29);v1=r->x[0];c=v1==K(26);if(c){goto l19;}goto l20;
l20:;r->x[0]=v1;JUMP(M(K(17)+11),1);
l19:;r->x[0]=s[1];r->x[1]=K(27);CALL(M(K(24)+11),2,30);s[2]=r->x[0];if(s[2]!=N){goto l21;}goto l22;
l21:;r->x[0]=s[1];CALL(M(K(28)+11),1,31);v1=r->x[0];if(v1!=N){goto l22;}goto l23;
l23:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,32);stuck();}v1=M(s[0]+7);r->x[0]=s[2];r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(29)+11),3);
l22:;r->x[0]=s[1];CALL(M(K(30)+11),1,33);s[2]=r->x[0];if(s[2]!=N){goto l24;}goto l25;
l24:;CALL(M(K(15)+11),0,34);v1=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(3)+11),2,35);stuck();}}r->x[0]=s[0];r->x[1]=v1;CALL(r->f,2,36);v1=r->x[0];r->x[0]=v1;JUMP(M(K(17)+11),1);
l25:;r->x[0]=s[1];r->x[1]=K(31);CALL(M(K(24)+11),2,37);s[2]=r->x[0];if(s[2]!=N){goto l26;}goto l27;
l26:;r->x[0]=s[0];CALL(M(K(32)+11),1,38);v1=r->x[0];{u a=v1,b=(u)4ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(33)+11),2,39);x=r->x[0];}}c=x!=N;if(c){goto l28;}goto l27;
l28:;r->x[0]=s[1];CALL(M(K(28)+11),1,40);v1=r->x[0];if(v1!=N){goto l27;}goto l29;
l29:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,41);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,42);stuck();}v1=M(v1-1);r->x[0]=s[2];r->x[1]=v1;r->x[2]=s[1];CALL(M(K(34)+11),3,43);v1=r->x[0];r->x[0]=v1;JUMP(M(K(17)+11),1);
l27:;r->x[0]=s[1];r->x[1]=K(35);CALL(M(K(24)+11),2,44);s[2]=r->x[0];if(s[2]!=N){goto l30;}goto l31;
l30:;r->x[0]=s[1];CALL(M(K(28)+11),1,45);v1=r->x[0];if(v1!=N){goto l31;}goto l32;
l32:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,46);stuck();}v1=M(s[0]+7);r->x[0]=s[2];r->x[1]=v1;CALL(M(K(36)+11),2,47);v1=r->x[0];c=v1==K(26);if(c){goto l31;}goto l33;
l33:;r->x[0]=v1;JUMP(M(K(17)+11),1);
l31:;if(s[1]!=N){goto l34;}goto l35;
l35:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,48);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(20)+11),1,49);v1=r->x[0];r->x[0]=K(21);r->x[1]=K(37);r->x[2]=v1;JUMP(M(K(22)+11),3);
l34:;r->x[0]=K(38);r->x[1]=s[1];CALL(M(K(39)+11),2,50);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,51);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(20)+11),1,52);v1=r->x[0];r->x[0]=K(40);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(22)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(41)+11),2,53);stuck();}stuck();}
u f11084(run*r,u at){enum{base=11084};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);CALL(M(K(1)+11),1,1);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(2)+11),2,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);s[1]=r->x[0];r->x[0]=K(3);r->x[1]=s[3];CALL(M(K(2)+11),2,4);s[4]=r->x[0];r->x[0]=K(4);r->x[1]=s[3];r->x[2]=(u)10ull;CALL(M(K(2)+11),3,5);s[5]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(5)+11),2,6);stuck();}v1=M(s[0]-1);r->x[0]=K(6);r->x[1]=v1;CALL(M(K(2)+11),2,7);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[5];r->x[2]=v1;CALL(M(K(2)+11),3,8);s[5]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(5)+11),2,9);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(5)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=K(4);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(2)+11),3,11);s[0]=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(2)+11),3,12);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[5];r->x[2]=s[0];r->x[3]=v1;CALL(M(K(2)+11),4,13);s[0]=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(2)+11),3,14);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[4];r->x[2]=s[0];r->x[3]=v1;CALL(M(K(2)+11),4,15);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,16);stuck();}stuck();}
u f11101(run*r,u at){enum{base=11101};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[2]=x+1;s[1]=v1;goto l2;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if(s[1]!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[1]+7);c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(s[1]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v2=M(s[0]+7);v3=M(K(4)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(5);r->x[3]=v3;CALL(M(K(6)+11),4,6);v2=r->x[0];if(v2!=N){goto l9;}goto l8;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v2=M(s[1]-1);v1=M(s[2]-1);v3=M(K(4)+11);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(5);r->x[3]=v3;CALL(M(K(6)+11),4,8);v1=r->x[0];if(v1!=N){goto l8;}goto l10;
l10:;goto l11;
l8:;r->x[0]=K(7);r->n=1;RETURN;
l11:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(8)+11),1,11);v1=r->x[0];r->x[0]=v1;CALL(M(K(9)+11),1,12);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,13);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,14);stuck();}v2=M(v2-1);r->x[0]=s[3];r->x[1]=v1;r->x[2]=v2;CALL(M(K(2)+11),3,15);v1=r->x[0];v2=M(s[2]-1);l12:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(0)+11),1,16);v2=s[4];v1=s[3];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[2]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,17);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,18);stuck();}v2=M(v2+7);s[1]=v2;goto l2;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,19);stuck();}v2=M(s[0]+7);s[4]=v2;goto l13;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,20);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(2);CALL(M(K(3)+11),2,21);stuck();}v2=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(2);CALL(M(K(3)+11),2,22);stuck();}s[1]=M(s[4]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,23);stuck();}v1=M(v2+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,24);stuck();}s[3]=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,25);stuck();}v2=M(v2-1);v1=M(s[2]-1);v3=M(K(4)+11);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(5);r->x[3]=v3;CALL(M(K(6)+11),4,26);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l16:;if(s[3]!=N){goto l17;}goto l15;
l17:;c=s[3]==T;if(c){goto l15;}goto l18;
l18:;r->x[0]=s[3];CALL(M(K(10)+11),1,27);v1=r->x[0];if(v1!=N){goto l15;}goto l19;
l19:;c=(s[3]&15)==1&&s[3]!=N;if(c){goto l20;}goto l21;
l21:;c=s[3]==N||SYMBOL(s[3]);if(c){goto l20;}goto l15;
l20:;c=(s[3]&15)==1&&s[3]!=N;if(c){goto l22;}goto l23;
l22:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,28);stuck();}v1=M(s[3]-1);c=v1==K(11);if(c){goto l15;}goto l23;
l15:;goto l24;
l23:;r->x[0]=K(7);r->n=1;RETURN;
l24:;s[4]=s[1];goto l13;
l13:;if(s[4]!=N){goto l25;}goto l26;
l26:;goto l27;
l25:;goto l14;
l27:;s[1]=M(K(12)+11);v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(13)+11),1,29);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(14)+11),2,30);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,31);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,32);s[4]=r->x[0];l28:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,33);goto l28;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(15);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,34);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(14)+11),2,35);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(16)+11),2,36);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,37);stuck();}stuck();}
u f11139(run*r,u at){enum{base=11139};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(s[0]-1);v1=M(v1+33);v1=M(v1-1);v3=M(K(2)+11);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(3);r->x[3]=v3;CALL(M(K(4)+11),4,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f11147(run*r,u at){enum{base=11147};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f11152(run*r,u at){enum{base=11152};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l3;}goto l4;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);c=v1==N||SYMBOL(v1);if(c){goto l5;}goto l4;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);v2=M(K(2)+11);r->x[0]=v1;r->x[1]=s[1];r->x[2]=K(3);r->x[3]=v2;CALL(M(K(4)+11),4,3);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v2-1);c=v2==K(5);if(c){goto l8;}goto l9;
l8:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(v1-1);v1=v1;goto l10;
l9:;v1=N;goto l10;
l10:;v1=v1;goto l11;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(6)+11),1,10);v1=r->x[0];v1=v1;goto l11;
l11:;if(v1!=N){goto l12;}goto l13;
l12:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(1)+11),2,11);stuck();}}r->x[0]=s[0];r->x[1]=s[1];CALL(r->f,2,12);v1=r->x[0];r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l13:;r->x[0]=s[0];r->x[1]=N;r->n=2;RETURN;
l4:;r->x[0]=s[0];r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,13);stuck();}stuck();}
u f11166(run*r,u at){enum{base=11166};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=M(K(0)+11);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f11168(run*r,u at){enum{base=11168};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;JUMP(M(K(3)+11),1);
l3:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(5)+11),1,4);v1=s[0];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f11174(run*r,u at){enum{base=11174};u v1;BEGIN(48)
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
u f11182(run*r,u at){enum{base=11182};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;c=s[0]==T;if(c){goto l3;}goto l4;
l3:;r->x[0]=K(1);r->n=1;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=K(3);r->x[1]=s[0];JUMP(M(K(4)+11),2);
l6:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,2);stuck();}}v1=x;v2=M(K(7)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(8);r->x[3]=v2;CALL(M(K(9)+11),4,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(10)+11),2,4);stuck();}s[1]=M(v1+7);if(s[1]!=N){goto l7;}goto l8;
l7:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(12)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(12)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l8;
l15:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[1];CALL(M(K(12)+11),1,7);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[1];CALL(M(K(12)+11),1,8);v1=r->x[0];v1=v1;goto l21;
l21:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(10)+11),2,9);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(13)+11),1);
l8:;if(s[1]!=N){goto l22;}goto l23;
l22:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l24;}goto l25;
l24:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l26;}goto l27;
l26:;v1=M(s[1]+((i)(u)154ull>>1));v1=v1;goto l28;
l27:;r->x[0]=s[1];CALL(M(K(14)+11),1,10);v1=r->x[0];v1=v1;goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[1];CALL(M(K(14)+11),1,11);v1=r->x[0];v1=v1;goto l29;
l29:;if(v1!=N){goto l23;}goto l30;
l30:;r->x[0]=s[1];CALL(M(K(15)+11),1,12);r->x[0]=K(16);r->x[1]=s[1];JUMP(M(K(4)+11),2);
l23:;if(s[1]!=N){goto l31;}goto l32;
l32:;r->x[0]=s[0];CALL(M(K(17)+11),1,13);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v1!=N){goto l33;}goto l31;
l33:;r->x[0]=K(3);r->x[1]=v2;JUMP(M(K(4)+11),2);
l31:;if(s[1]!=N){goto l34;}goto l35;
l35:;r->x[0]=s[0];r->x[1]=K(18);CALL(M(K(19)+11),2,14);v1=r->x[0];if(v1!=N){goto l36;}goto l34;
l36:;r->x[0]=s[0];r->x[1]=K(18);CALL(M(K(19)+11),2,15);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(10)+11),2,16);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(13)+11),1);
l34:;r->x[0]=K(16);r->x[1]=s[0];CALL(M(K(20)+11),2,17);r->x[0]=K(21);r->x[1]=s[0];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,18);stuck();}stuck();}
u f11201(run*r,u at){enum{base=11201};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)234ull>>1));v1=v1;goto l5;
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
l33:;v1=M(s[0]+((i)(u)234ull>>1));v1=v1;goto l35;
l34:;r->x[0]=s[0];CALL(M(K(1)+11),1,13);v1=r->x[0];v1=v1;goto l35;
l35:;v1=v1;goto l36;
l32:;r->x[0]=s[0];CALL(M(K(1)+11),1,14);v1=r->x[0];v1=v1;goto l36;
l36:;c=s[1]==v1;if(c){goto l37;}goto l38;
l37:;goto l39;
l38:;goto l14;
l39:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,15);stuck();}stuck();}
u f11217(run*r,u at){enum{base=11217};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l2;
l3:;STORE(T,s[0]+((i)(u)42ull>>1));goto l4;
l2:;r->x[0]=T;r->x[1]=s[0];CALL(M(K(1)+11),2,1);goto l4;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)234ull>>1));v1=v1;goto l9;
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
u f11227(run*r,u at){enum{base=11227};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=N;s[0]=t0;s[1]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);c=(v1&15)==1&&v1!=N;if(c){goto l2;}goto l3;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(v1-1);c=v2==K(3);if(c){goto l4;}goto l3;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(v1+7);{u t0=v1,t1=s[1];s[2]=t0;s[3]=t1;}goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,5);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}s[4]=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}s[5]=M(v1-1);c=s[5]==K(4);if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,9);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}v2=M(v2-1);s[6]=v2;goto l9;
l8:;s[6]=s[5];goto l9;
l9:;c=s[5]==K(4);if(c){goto l10;}goto l11;
l10:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,11);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,12);stuck();}v2=M(v2+7);s[7]=v2;goto l12;
l11:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,13);stuck();}v1=M(v1+7);s[7]=v1;goto l12;
l12:;c=s[5]==K(5);if(c){goto l13;}goto l14;
l13:;{u y=K(6),a=T;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u t0=s[7],t1=s[3];s[8]=t0;s[9]=t1;}goto l15;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,14);}if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(1);CALL(M(K(2)+11),2,15);stuck();}v1=M(s[8]-1);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(1);CALL(M(K(2)+11),2,16);stuck();}s[10]=M(s[8]+7);r->x[0]=K(7);r->x[1]=v1;CALL(M(K(1)+11),2,17);v1=r->x[0];r->x[0]=v1;r->x[1]=N;r->x[2]=(u)131070ull;CALL(M(K(1)+11),3,18);v1=r->x[0];l17:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(8)+11),1,19);v1=s[11];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[9];v2=x+1;{u t0=s[10],t1=v2;s[8]=t0;s[9]=t1;}goto l15;
l15:;if(s[8]!=N){goto l18;}goto l19;
l19:;goto l20;
l18:;goto l16;
l20:;v1=s[9];goto l21;
l14:;c=s[5]==K(9);if(c){goto l22;}goto l23;
l22:;{u t0=s[7],t1=s[3];s[11]=t0;s[10]=t1;}goto l24;
l25:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,20);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(1);CALL(M(K(2)+11),2,21);stuck();}v1=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(1);CALL(M(K(2)+11),2,22);stuck();}s[9]=M(s[11]+7);r->x[0]=v1;r->x[1]=T;r->x[2]=(u)131070ull;CALL(M(K(1)+11),3,23);v1=r->x[0];l26:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(8)+11),1,24);v1=s[8];goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[10];v2=x+1;{u t0=s[9],t1=v2;s[11]=t0;s[10]=t1;}goto l24;
l24:;if(s[11]!=N){goto l27;}goto l28;
l28:;goto l29;
l27:;goto l25;
l29:;v1=s[10];goto l30;
l23:;c=s[5]==K(4);if(c){goto l31;}goto l32;
l32:;r->x[0]=s[5];r->x[1]=K(10);CALL(M(K(11)+11),2,25);v1=r->x[0];if(v1!=N){goto l31;}goto l33;
l31:;r->x[0]=s[6];CALL(M(K(10)+11),1,26);v1=r->x[0];r->x[0]=v1;CALL(M(K(12)+11),1,27);s[6]=r->x[0];{u t0=s[7],t1=s[3];s[7]=t0;s[5]=t1;}goto l34;
l35:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,28);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(1);CALL(M(K(2)+11),2,29);stuck();}v1=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(1);CALL(M(K(2)+11),2,30);stuck();}s[8]=M(s[7]+7);r->x[0]=v1;r->x[1]=N;r->x[2]=s[6];CALL(M(K(1)+11),3,31);v1=r->x[0];l36:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(8)+11),1,32);v1=s[11];goto l36;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[5];v2=x+1;{u t0=s[8],t1=v2;s[7]=t0;s[5]=t1;}goto l34;
l34:;if(s[7]!=N){goto l37;}goto l38;
l38:;goto l39;
l37:;goto l35;
l39:;v1=s[5];goto l40;
l33:;v1=s[3];goto l40;
l40:;v1=v1;goto l30;
l30:;v1=v1;goto l21;
l21:;{u t0=s[4],t1=v1;s[2]=t0;s[3]=t1;}goto l5;
l5:;if(s[2]!=N){goto l41;}goto l42;
l42:;goto l43;
l41:;goto l6;
l43:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,33);stuck();}(void)(M(s[0]-1));if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,34);stuck();}v1=M(s[0]+7);goto l44;
l3:;r->x[0]=s[0];r->x[1]=s[1];r->n=2;RETURN;
l44:;{u t0=v1,t1=s[3];s[0]=t0;s[1]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,35);stuck();}stuck();}
u f11263(run*r,u at){enum{base=11263};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l2:;{u a=v1,b=(u)16ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l3;
l1:;r->x[0]=v1;r->n=1;RETURN;
l3:;r->x[0]=(u)131070ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f11267(run*r,u at){enum{base=11267};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=(u)131070ull;r->n=1;RETURN;
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l5;}goto l6;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(s[0]-1);v2=M(K(4)+11);r->x[0]=v1;r->x[1]=K(5);r->x[2]=K(6);r->x[3]=v2;CALL(M(K(7)+11),4,3);v1=r->x[0];if(v1!=N){goto l7;}goto l6;
l7:;r->x[0]=(u)6ull;r->n=1;RETURN;
l6:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l8;}goto l9;
l8:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(s[0]-1);c=v1==K(8);if(c){goto l10;}goto l11;
l11:;c=v1==K(9);if(c){goto l10;}goto l12;
l12:;c=v1==K(10);if(c){goto l10;}goto l13;
l13:;c=v1==K(11);if(c){goto l10;}goto l14;
l10:;r->x[0]=(u)6144ull;r->n=1;RETURN;
l14:;c=v1==K(12);if(c){goto l15;}goto l16;
l15:;s[1]=M(K(13)+11);v1=M(K(0)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(14)+11),2,6);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(15)+11),2);
l16:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;r->x[0]=v1;r->n=1;RETURN;
l18:;r->x[0]=(u)131070ull;r->n=1;RETURN;
l9:;r->x[0]=(u)131070ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,9);stuck();}stuck();}
u f11277(run*r,u at){enum{base=11277};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;JUMP(M(K(1)+11),0);
l1:;goto l3;
l3:;if(s[0]!=N){goto l4;}goto l5;
l4:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l6;}goto l5;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l5;}goto l7;
l7:;c=s[0]==T;if(c){goto l5;}goto l8;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];if(v1!=N){goto l5;}goto l9;
l9:;goto l10;
l5:;r->x[0]=K(4);r->x[1]=s[0];CALL(M(K(5)+11),2,4);goto l10;
l10:;{u t0=s[1],t1=(u)131070ull,t2=N;v1=t0;s[3]=t1;v2=t2;}goto l11;
l12:;if(r->sp<BLOCK(1)){s[1]=v1;s[4]=v2;CALL(M(K(6)+11),0,5);v1=s[1];v2=s[4];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,6);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}v4=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(7);CALL(M(K(8)+11),2,8);stuck();}v5=M(v3-1);c=v5==s[0];if(c){goto l13;}goto l14;
l13:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(7);CALL(M(K(8)+11),2,9);stuck();}v5=M(v3+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(7);CALL(M(K(8)+11),2,10);stuck();}v5=M(v5-1);if(v5!=N){goto l15;}goto l16;
l15:;v5=T;goto l17;
l16:;v5=v2;goto l17;
l17:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(7);CALL(M(K(8)+11),2,11);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(7);CALL(M(K(8)+11),2,12);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(7);CALL(M(K(8)+11),2,13);stuck();}v3=M(v3-1);{u a=s[3],b=v3;if(!(!(b&1)&&(x=a&b,1))){s[6]=v5;s[5]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,14);v5=s[6];v4=s[5];x=r->x[0];}}v3=x;{u t0=v3,t1=v5;v5=t0;v3=t1;}goto l18;
l14:;{u t0=s[3],t1=v2;v5=t0;v3=t1;}goto l18;
l18:;{u t0=v4,t1=v5,t2=v3;v1=t0;s[3]=t1;v2=t2;}goto l11;
l11:;if(v1!=N){goto l19;}goto l20;
l20:;goto l21;
l19:;goto l12;
l21:;if(v2!=N){goto l22;}goto l23;
l22:;v5=v2;goto l24;
l23:;r->x[0]=s[0];CALL(M(K(10)+11),1,15);v5=r->x[0];v5=v5;goto l24;
l24:;v4=(s[2]&15)<<1;c=v4==(u)6ull;if(c){goto l25;}goto l26;
l25:;v4=M(s[2]+((i)(u)10ull>>1));c=v4==K(11);if(c){goto l27;}goto l26;
l27:;STORE(v5,s[2]+((i)(u)154ull>>1));goto l28;
l26:;r->x[0]=v5;r->x[1]=s[2];CALL(M(K(12)+11),2,16);goto l28;
l28:;v5=(s[2]&15)<<1;c=v5==(u)6ull;if(c){goto l29;}goto l30;
l29:;v5=M(s[2]+((i)(u)10ull>>1));c=v5==K(11);if(c){goto l31;}goto l30;
l31:;STORE(s[3],s[2]+((i)(u)202ull>>1));goto l32;
l30:;r->x[0]=s[3];r->x[1]=s[2];CALL(M(K(13)+11),2,17);goto l32;
l32:;{u y=K(14);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,18);stuck();}}v5=x;v4=(s[2]&15)<<1;c=v4==(u)6ull;if(c){goto l33;}goto l34;
l33:;v4=M(s[2]+((i)(u)10ull>>1));c=v4==K(11);if(c){goto l35;}goto l34;
l35:;STORE(v5,s[2]+((i)(u)234ull>>1));goto l36;
l34:;r->x[0]=v5;r->x[1]=s[2];CALL(M(K(16)+11),2,19);goto l36;
l36:;{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,20);stuck();}}v5=x;v4=(s[2]&15)<<1;c=v4==(u)6ull;if(c){goto l37;}goto l38;
l37:;v4=M(s[2]+((i)(u)10ull>>1));c=v4==K(11);if(c){goto l39;}goto l38;
l39:;STORE(v5,s[2]+((i)(u)106ull>>1));goto l40;
l38:;r->x[0]=v5;r->x[1]=s[2];CALL(M(K(18)+11),2,21);goto l40;
l40:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,22);stuck();}stuck();}
u f11300(run*r,u at){enum{base=11300};u v1,v2,v3,v4,v5;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v2=x;v2=v2;goto l3;
l4:;if(r->sp<BLOCK(1)){s[1]=v2;s[0]=v1;CALL(M(K(3)+11),0,3);v2=s[1];v1=s[0];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v3=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v4=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v5=M(v3-1);c=(v5&15)==1&&v5!=N;if(c){goto l5;}goto l6;
l5:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v3=M(v3-1);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(4);CALL(M(K(5)+11),2,8);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(4);CALL(M(K(5)+11),2,9);stuck();}v3=M(v3-1);c=v3==v1;if(c){goto l7;}goto l6;
l7:;r->x[0]=T;r->n=1;RETURN;
l6:;goto l8;
l8:;v2=v4;goto l3;
l3:;if(v2!=N){goto l9;}goto l10;
l10:;goto l11;
l9:;goto l4;
l11:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,10);stuck();}stuck();}
u f11311(run*r,u at){enum{base=11311};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[3]=M(s[0]+7);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[2]-1);c=(v1&15)==1&&v1!=N;if(c){goto l3;}goto l4;
l3:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(3)+11),1,7);v1=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(5)+11),1,8);v1=s[4];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;s[4]=v2;goto l6;
l4:;s[4]=s[1];goto l6;
l6:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,10);stuck();}v1=M(v1-1);if(v1!=N){goto l7;}goto l8;
l7:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}v1=M(s[2]-1);v2=M(K(6)+11);r->x[0]=v1;r->x[1]=s[4];r->x[2]=K(7);r->x[3]=v2;CALL(M(K(8)+11),4,12);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,13);stuck();}s[5]=M(v1+7);if(s[5]!=N){goto l9;}goto l10;
l9:;v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l13;}goto l14;
l13:;v1=M(s[5]+((i)(u)154ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[5];CALL(M(K(10)+11),1,14);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[5];CALL(M(K(10)+11),1,15);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l10:;v1=N;goto l17;
l17:;if(v1!=N){goto l8;}goto l18;
l18:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,16);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(11)+11),1,17);s[5]=r->x[0];v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l21;}goto l20;
l21:;STORE(T,s[5]+((i)(u)154ull>>1));goto l22;
l20:;r->x[0]=T;r->x[1]=s[5];CALL(M(K(12)+11),2,18);goto l22;
l22:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,19);stuck();}v1=M(s[2]-1);l23:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(5)+11),1,20);v1=s[2];goto l23;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[5];v2=x+1;l24:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;r->x[0]=32;CALL(M(K(5)+11),1,21);v2=s[6];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v1=x+1;v2=v1;goto l25;
l8:;v2=s[4];goto l25;
l25:;{u t0=s[3],t1=v2;s[0]=t0;s[1]=t1;}goto l1;
l1:;if(s[0]!=N){goto l26;}goto l27;
l27:;goto l28;
l26:;goto l2;
l28:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,22);stuck();}stuck();}
u f11334(run*r,u at){enum{base=11334};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[3]=r->x[0];s[4]=(r->n>1?r->x[1]:N);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;l1:x=M(K(1)+43);if(!x){s[5]=v1;r->x[0]=K(1);CALL(M(K(3)+11),1,3);v1=s[5];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}{u t0=s[0],t1=N;s[5]=t0;s[6]=t1;}goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[7]=M(s[5]+7);c=(v1&15)==1&&v1!=N;if(c){goto l4;}goto l5;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v2=M(v1-1);s[8]=v2;goto l6;
l5:;s[8]=v1;goto l6;
l6:;c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,9);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(7)+11),1,10);v1=r->x[0];s[9]=v1;goto l9;
l8:;s[9]=K(8);goto l9;
l9:;if(s[8]!=N){goto l10;}goto l11;
l10:;c=(s[8]&15)==1;if(c){goto l12;}goto l11;
l12:;l13:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(9)+11),1,11);goto l13;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(10);o[0]=(u)397579ull;o[5]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[8];CALL(M(K(11)+11),2,12);s[10]=r->x[0];r->x[0]=s[10];r->x[1]=s[9];CALL(M(K(5)+11),2,13);v1=r->x[0];l14:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(9)+11),1,14);v1=s[11];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];s[12]=x+1;v1=K(12);r->x[0]=v1;r->x[1]=s[8];r->x[2]=s[10];CALL(M(K(13)+11),3,15);v2=s[12];goto l15;
l11:;r->x[0]=s[8];r->x[1]=s[4];CALL(M(K(14)+11),2,16);s[12]=r->x[0];r->x[0]=s[12];r->x[1]=s[9];CALL(M(K(5)+11),2,17);v1=r->x[0];l16:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;r->x[0]=32;CALL(M(K(9)+11),1,18);v1=s[10];goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];s[11]=x+1;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}v1=M(s[9]-1);c=v1==K(15);if(c){goto l17;}goto l18;
l17:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(5);CALL(M(K(6)+11),2,20);stuck();}v1=M(s[9]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,21);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(16)+11),1,22);v1=r->x[0];if(v1!=N){goto l19;}goto l18;
l19:;v1=(s[12]&15)<<1;c=v1==(u)6ull;if(c){goto l20;}goto l21;
l20:;v1=M(s[12]+((i)(u)10ull>>1));c=v1==K(17);if(c){goto l22;}goto l23;
l22:;v1=M(s[12]+((i)(u)154ull>>1));v1=v1;goto l24;
l23:;r->x[0]=s[12];CALL(M(K(18)+11),1,23);v1=r->x[0];v1=v1;goto l24;
l24:;v1=v1;goto l25;
l21:;r->x[0]=s[12];CALL(M(K(18)+11),1,24);v1=r->x[0];v1=v1;goto l25;
l25:;if(v1!=N){goto l18;}goto l26;
l26:;if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(5);CALL(M(K(6)+11),2,25);stuck();}v1=M(s[9]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,26);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(5)+11),3,27);v1=r->x[0];v2=(s[12]&15)<<1;c=v2==(u)6ull;if(c){goto l27;}goto l28;
l27:;v2=M(s[12]+((i)(u)10ull>>1));c=v2==K(17);if(c){goto l29;}goto l28;
l29:;STORE(v1,s[12]+((i)(u)90ull>>1));goto l30;
l28:;r->x[0]=v1;r->x[1]=s[12];CALL(M(K(19)+11),2,28);goto l30;
l30:;goto l31;
l18:;goto l31;
l31:;if(s[2]!=N){goto l32;}goto l33;
l32:;l34:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(9)+11),1,29);goto l34;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=s[12];v1=x+1;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,30);stuck();}}v2=x;l35:x=r->room+16;if(x>BLOCK(2)){s[8]=v2;s[9]=v1;r->x[0]=32;CALL(M(K(9)+11),1,31);v2=s[8];v1=s[9];goto l35;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(1),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l36;
l33:;goto l36;
l36:;v2=s[11];goto l15;
l15:;{u t0=s[7],t1=v2;s[5]=t0;s[6]=t1;}goto l2;
l2:;if(s[5]!=N){goto l37;}goto l38;
l38:;goto l39;
l37:;goto l3;
l39:;r->x[0]=s[6];CALL(M(K(20)+11),1,32);s[5]=r->x[0];if(s[2]!=N){goto l40;}goto l41;
l40:;goto l42;
l41:;s[0]=s[5];goto l43;
l44:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,33);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,34);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,35);stuck();}s[6]=M(s[0]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,36);stuck();}s[7]=M(s[1]-1);v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l45;}goto l46;
l45:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(17);if(c){goto l47;}goto l48;
l47:;v2=M(s[7]+((i)(u)26ull>>1));v2=v2;goto l49;
l48:;r->x[0]=s[7];CALL(M(K(21)+11),1,37);v2=r->x[0];v2=v2;goto l49;
l49:;v2=v2;goto l50;
l46:;r->x[0]=s[7];CALL(M(K(21)+11),1,38);v2=r->x[0];v2=v2;goto l50;
l50:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,39);stuck();}v1=M(s[1]-1);l51:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[7]=v2;r->x[0]=32;CALL(M(K(9)+11),1,40);v1=s[1];v2=s[7];goto l51;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,41);stuck();}}v1=x;l52:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[8]=v3;r->x[0]=32;CALL(M(K(9)+11),1,42);v1=s[1];v3=s[8];goto l52;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v1;v2=x+1;{u y=K(1),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[0]=s[6];goto l43;
l43:;if(s[0]!=N){goto l53;}goto l54;
l54:;goto l55;
l53:;goto l44;
l55:;goto l42;
l42:;r->x[0]=s[4];CALL(M(K(22)+11),1,43);v1=r->x[0];{u y=K(1),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if(s[2]!=N){goto l56;}goto l57;
l56:;s[2]=K(23);goto l58;
l57:;s[2]=K(24);goto l58;
l58:;r->x[0]=s[3];CALL(M(K(25)+11),1,44);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[5];r->x[2]=v1;CALL(M(K(5)+11),3,45);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,46);stuck();}stuck();}
u f11381(run*r,u at){enum{base=11381};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11383(run*r,u at){enum{base=11383};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;l2:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[2]=v3;r->x[0]=32;CALL(M(K(0)+11),1,3);v2=s[1];v3=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v2;v1=x+1;{u y=K(1),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f11388(run*r,u at){enum{base=11388};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[2]=M(s[0]-1);v1=M(K(2)+11);r->x[0]=s[2];r->x[1]=K(3);r->x[2]=K(4);r->x[3]=v1;CALL(M(K(5)+11),4,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[2];CALL(M(K(6)+11),1,3);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(6)+11),1,4);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l1;
l3:;v1=M(K(0)+11);r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(8)+11),3,6);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;r->x[2]=N;JUMP(M(K(9)+11),3);
l1:;r->x[0]=K(10);r->x[1]=s[0];CALL(M(K(11)+11),2,8);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(0)+11),2,9);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(13)+11),1,10);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(15)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,11);stuck();}stuck();}
u f11400(run*r,u at){enum{base=11400};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f11403(run*r,u at){enum{base=11403};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f11407(run*r,u at){enum{base=11407};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f11411(run*r,u at){enum{base=11411};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11413(run*r,u at){enum{base=11413};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,5);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(3)+11),1,8);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,9);stuck();}stuck();}
u f11423(run*r,u at){enum{base=11423};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;l1:x=M(K(3)+43);if(!x){s[3]=v1;r->x[0]=K(3);CALL(M(K(5)+11),1,4);v1=s[3];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);{u t0=v1,t1=N;s[0]=t0;s[3]=t1;}goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,6);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[4]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[5]=M(s[0]+7);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[4]-1);r->x[0]=v1;CALL(M(K(7)+11),1,10);s[6]=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(0)+11),1,13);v1=r->x[0];v2=(s[6]&15)<<1;c=v2==(u)6ull;if(c){goto l4;}goto l5;
l4:;v2=M(s[6]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l6;}goto l5;
l6:;STORE(v1,s[6]+((i)(u)74ull>>1));goto l7;
l5:;r->x[0]=v1;r->x[1]=s[6];CALL(M(K(9)+11),2,14);goto l7;
l7:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(s[4]-1);l8:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(10)+11),1,16);v1=s[4];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];v2=x+1;l9:x=r->room+16;if(x>BLOCK(2)){s[7]=v2;r->x[0]=32;CALL(M(K(10)+11),1,17);v2=s[7];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[3];v1=x+1;{u t0=s[5],t1=v1;s[0]=t0;s[3]=t1;}goto l2;
l2:;if(s[0]!=N){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l3;
l12:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,18);stuck();}}v2=x;r->x[0]=s[3];r->x[1]=v2;CALL(M(K(11)+11),2,19);v2=r->x[0];{u y=K(3),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[2];CALL(M(K(12)+11),1,20);v2=r->x[0];{u y=K(3),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[1];CALL(M(K(13)+11),1,21);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,22);stuck();}stuck();}
u f11446(run*r,u at){enum{base=11446};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;r->x[2]=N;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f11450(run*r,u at){enum{base=11450};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;r->x[2]=T;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f11454(run*r,u at){enum{base=11454};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;r->x[2]=T;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f11458(run*r,u at){enum{base=11458};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(2)+11),2,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f11462(run*r,u at){enum{base=11462};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(2)+11),2,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f11466(run*r,u at){enum{base=11466};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=N;v1=t0;s[1]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){s[0]=v1;CALL(M(K(0)+11),0,1);v1=s[0];}if(v1!=N){goto l2;}goto l3;
l3:;goto l4;
l2:;goto l5;
l5:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}s[3]=M(v1+7);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,6);stuck();}}v1=x;v2=M(K(5)+11);r->x[0]=s[2];r->x[1]=v1;r->x[2]=K(6);r->x[3]=v2;CALL(M(K(7)+11),4,7);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}s[4]=M(v1+7);if(s[4]!=N){goto l6;}goto l7;
l6:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l10;}goto l11;
l10:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[4];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[4];CALL(M(K(9)+11),1,10);v1=r->x[0];v1=v1;goto l13;
l13:;if(v1!=N){goto l14;}goto l7;
l14:;s[5]=N;goto l15;
l7:;r->x[0]=s[0];CALL(M(K(10)+11),1,11);v1=r->x[0];s[5]=v1;goto l15;
l15:;if(s[4]!=N){goto l16;}goto l17;
l16:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l20;}goto l21;
l20:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[4];CALL(M(K(9)+11),1,12);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[4];CALL(M(K(9)+11),1,13);v1=r->x[0];v1=v1;goto l23;
l23:;if(v1!=N){goto l24;}goto l17;
l24:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l27;}goto l28;
l27:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[4];CALL(M(K(9)+11),1,14);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[4];CALL(M(K(9)+11),1,15);v1=r->x[0];v1=v1;goto l30;
l30:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,16);stuck();}v1=M(v1-1);r->x[0]=K(11);r->x[1]=v1;r->x[2]=s[0];CALL(M(K(1)+11),3,17);v1=r->x[0];r->x[0]=v1;CALL(M(K(10)+11),1,18);v1=r->x[0];l31:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(12)+11),1,19);v1=s[0];goto l31;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;v1=v2;goto l32;
l17:;if(s[4]!=N){goto l33;}goto l34;
l33:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l35;}goto l36;
l35:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l37;}goto l38;
l37:;v1=M(s[4]+((i)(u)154ull>>1));v1=v1;goto l39;
l38:;r->x[0]=s[4];CALL(M(K(13)+11),1,20);v1=r->x[0];v1=v1;goto l39;
l39:;v1=v1;goto l40;
l36:;r->x[0]=s[4];CALL(M(K(13)+11),1,21);v1=r->x[0];v1=v1;goto l40;
l40:;if(v1!=N){goto l34;}goto l41;
l41:;r->x[0]=s[4];CALL(M(K(14)+11),1,22);r->x[0]=K(15);r->x[1]=s[4];r->x[2]=s[5];CALL(M(K(1)+11),3,23);v1=r->x[0];l42:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(12)+11),1,24);v1=s[4];goto l42;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;v1=v2;goto l43;
l34:;if(s[2]!=N){goto l44;}goto l45;
l44:;c=s[2]==T;if(c){goto l45;}goto l46;
l46:;r->x[0]=s[2];CALL(M(K(16)+11),1,25);v1=r->x[0];if(v1!=N){goto l45;}goto l47;
l45:;r->x[0]=K(17);r->x[1]=s[2];CALL(M(K(18)+11),2,26);v1=s[1];goto l48;
l47:;r->x[0]=K(19);r->x[1]=s[2];r->x[2]=s[5];CALL(M(K(1)+11),3,27);v1=r->x[0];l49:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(12)+11),1,28);v1=s[5];goto l49;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;v1=v2;goto l48;
l48:;v1=v1;goto l43;
l43:;v1=v1;goto l32;
l32:;{u t0=s[3],t1=v1;v1=t0;s[1]=t1;}goto l1;
l4:;if(s[1]!=N){goto l50;}goto l51;
l51:;r->x[0]=K(20);r->n=1;RETURN;
l50:;v1=M(s[1]+7);if(v1!=N){goto l52;}goto l53;
l53:;v1=M(s[1]-1);r->x[0]=v1;r->n=1;RETURN;
l52:;r->x[0]=s[1];CALL(M(K(21)+11),1,29);v1=r->x[0];l54:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(12)+11),1,30);v1=s[1];goto l54;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(22);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,31);stuck();}stuck();}
u f11498(run*r,u at){enum{base=11498};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(3)+11),1,4);v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,5);stuck();}}v1=x;l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(3)+11),1,6);v1=s[2];v2=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;l3:x=M(K(4)+43);if(!x){s[4]=v3;r->x[0]=K(4);CALL(M(K(6)+11),1,7);v3=s[4];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(5)+11),1,8);stuck();}}v1=x;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l4;}goto l5;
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
l23:;r->x[0]=K(18);CALL(M(K(0)+11),1,19);v1=r->x[0];l24:x=M(K(19)+43);if(!x){s[3]=v1;r->x[0]=K(19);CALL(M(K(6)+11),1,20);v1=s[3];goto l24;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(20)+11),1,22);s[3]=r->x[0];UNBIND;r->x[0]=s[2];r->x[1]=K(21);CALL(M(K(0)+11),2,23);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,24);s[4]=r->x[0];r->x[0]=K(22);r->x[1]=s[2];CALL(M(K(0)+11),2,25);v1=r->x[0];r->x[0]=K(18);r->x[1]=v1;r->x[2]=s[3];CALL(M(K(0)+11),3,26);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,27);v1=r->x[0];r->x[0]=K(24);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(0)+11),3,28);UNBIND;RETURN;
l19:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,29);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(20)+11),1,30);s[0]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l27;}goto l28;
l27:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[1];CALL(M(K(25)+11),1,31);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[1];CALL(M(K(25)+11),1,32);v1=r->x[0];v1=v1;goto l30;
l30:;if(v1!=N){goto l31;}goto l32;
l31:;r->x[0]=K(23);r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(0)+11),3,33);UNBIND;RETURN;
l32:;UNBIND;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,34);stuck();}stuck();}
u f11533(run*r,u at){enum{base=11533};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=N;CALL(M(K(0)+11),1,1);s[0]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l1;}goto l2;
l1:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(3);if(c){goto l3;}goto l2;
l3:;STORE(v1,s[0]+((i)(u)234ull>>1));goto l4;
l2:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);goto l4;
l4:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,4);stuck();}}v1=x;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l5;}goto l6;
l5:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(3);if(c){goto l7;}goto l6;
l7:;STORE(v1,s[0]+((i)(u)106ull>>1));goto l8;
l6:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,5);goto l8;
l8:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f11540(run*r,u at){enum{base=11540};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;goto l9;
l8:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)122ull>>1));r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l14;
l13:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,5);}else{CALL(M(K(2)+11),r->n,6);}v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[1];CALL(M(K(3)+11),1,7);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,8);}else{CALL(M(K(2)+11),r->n,9);}v1=r->x[0];v1=v1;goto l15;
l15:;v2=M(K(5)+11);((u*)(B+0x8000))[0]=K(6);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,10);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(9)+11),0,11);stuck();}CALL(r->f0,r->n,12);r->x[0]=N;r->n=1;RETURN;
l9:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[1];CALL(M(K(1)+11),1,13);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[1];CALL(M(K(1)+11),1,14);v1=r->x[0];v1=v1;goto l21;
l21:;r->x[0]=v1;CALL(M(K(10)+11),1,15);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l22;}goto l23;
l22:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l24;}goto l25;
l24:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l26;
l25:;r->x[0]=s[1];CALL(M(K(1)+11),1,16);v1=r->x[0];v1=v1;goto l26;
l26:;v1=v1;goto l27;
l23:;r->x[0]=s[1];CALL(M(K(1)+11),1,17);v1=r->x[0];v1=v1;goto l27;
l27:;r->x[0]=K(11);r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,18);stuck();}stuck();}
u f11559(run*r,u at){enum{base=11559};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;v3=M(K(4)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(5);r->x[3]=v3;CALL(M(K(6)+11),4,3);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(v2+7);if(s[1]!=N){goto l1;}goto l2;
l1:;goto l3;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(s[0]-1);r->x[0]=K(7);r->x[1]=v2;CALL(M(K(8)+11),2,6);goto l3;
l3:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l4;}goto l5;
l4:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l6;}goto l5;
l6:;STORE(T,s[1]+((i)(u)42ull>>1));goto l7;
l5:;r->x[0]=T;r->x[1]=s[1];CALL(M(K(10)+11),2,7);goto l7;
l7:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l8;}goto l9;
l8:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l10;}goto l11;
l10:;v2=M(s[1]+((i)(u)106ull>>1));v2=v2;goto l12;
l11:;r->x[0]=s[1];CALL(M(K(11)+11),1,8);v2=r->x[0];v2=v2;goto l12;
l12:;v2=v2;goto l13;
l9:;r->x[0]=s[1];CALL(M(K(11)+11),1,9);v2=r->x[0];v2=v2;goto l13;
l13:;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,10);stuck();}}v1=x;c=v2==v1;if(c){goto l14;}goto l15;
l14:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v2=M(v2-1);r->x[0]=v2;CALL(M(K(13)+11),1,13);v2=r->x[0];r->x[0]=K(14);r->x[1]=s[1];r->x[2]=v2;JUMP(M(K(0)+11),3);
l15:;r->x[0]=s[1];CALL(M(K(15)+11),1,14);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v2=M(v2-1);r->x[0]=v2;CALL(M(K(13)+11),1,17);v2=r->x[0];r->x[0]=K(16);r->x[1]=s[1];r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,18);stuck();}stuck();}
u f11578(run*r,u at){enum{base=11578};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);x=r->x[0];}}s[1]=x;{u y=K(0),a=s[1];u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;CALL(M(K(5)+11),0,5);s[2]=r->x[0];CALL(M(K(5)+11),0,6);s[3]=r->x[0];CALL(M(K(5)+11),0,7);s[4]=r->x[0];{u t0=s[0],t1=N,t2=(u)0ull;s[5]=t0;s[6]=t1;s[7]=t2;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,8);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,9);stuck();}s[8]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(7);CALL(M(K(8)+11),2,10);stuck();}s[9]=M(s[5]+7);r->x[0]=s[8];CALL(M(K(9)+11),1,11);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;{u a=s[7],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,12);x=r->x[0];}}v1=x;l7:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;r->x[0]=32;CALL(M(K(10)+11),1,13);v1=s[10];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=v1;v2=x+1;l8:x=r->room+16;if(x>BLOCK(2)){s[11]=v2;s[10]=v1;r->x[0]=32;CALL(M(K(10)+11),1,14);v2=s[11];v1=s[10];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[6];v3=x+1;{u t0=v1,t1=v3;v2=t0;v1=t1;}goto l9;
l6:;{u t0=s[7],t1=s[6];v2=t0;v1=t1;}goto l9;
l9:;{u t0=s[9],t1=v1,t2=v2;s[5]=t0;s[6]=t1;s[7]=t2;}goto l3;
l3:;if(s[5]!=N){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l4;
l12:;r->x[0]=K(7);r->x[1]=N;CALL(M(K(7)+11),2,15);v2=r->x[0];r->x[0]=s[2];r->x[1]=v2;CALL(M(K(7)+11),2,16);s[5]=r->x[0];r->x[0]=s[3];r->x[1]=(u)0ull;CALL(M(K(7)+11),2,17);v2=r->x[0];r->x[0]=s[5];r->x[1]=v2;CALL(M(K(7)+11),2,18);s[5]=r->x[0];r->x[0]=K(11);CALL(M(K(7)+11),1,19);s[7]=r->x[0];l13:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(10)+11),1,20);goto l13;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)397579ull;o[5]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->x[1]=s[6];CALL(M(K(13)+11),2,21);v2=r->x[0];r->x[0]=s[7];r->x[1]=v2;CALL(M(K(14)+11),2,22);v2=r->x[0];r->x[0]=K(15);r->x[1]=s[2];r->x[2]=s[6];r->x[3]=v2;CALL(M(K(7)+11),4,23);v2=r->x[0];r->x[0]=v2;r->x[1]=s[0];CALL(M(K(14)+11),2,24);s[6]=r->x[0];r->x[0]=K(16);r->x[1]=s[4];r->x[2]=N;CALL(M(K(7)+11),3,25);v2=r->x[0];r->x[0]=K(17);r->x[1]=s[2];r->x[2]=s[6];r->x[3]=v2;CALL(M(K(7)+11),4,26);v2=r->x[0];r->x[0]=K(18);r->x[1]=s[3];r->x[2]=v2;CALL(M(K(7)+11),3,27);v2=r->x[0];r->x[0]=K(19);r->x[1]=v2;CALL(M(K(7)+11),2,28);v2=r->x[0];r->x[0]=K(20);r->x[1]=s[4];r->x[2]=v2;CALL(M(K(7)+11),3,29);v2=r->x[0];r->x[0]=K(21);r->x[1]=s[5];r->x[2]=v2;CALL(M(K(7)+11),3,30);v2=r->x[0];r->x[0]=v2;JUMP(M(K(22)+11),1);
l2:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=N;r->x[3]=N;JUMP(M(K(23)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,31);stuck();}stuck();}
u f11610(run*r,u at){enum{base=11610};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(s[0]+7);r->x[0]=K(2);r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,4);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f11616(run*r,u at){enum{base=11616};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==N||SYMBOL(v1);v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11618(run*r,u at){enum{base=11618};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;v3=M(K(4)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(5);r->x[3]=v3;CALL(M(K(6)+11),4,3);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v2+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v3=M(s[0]+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v3=M(v3-1);r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=v2;r->x[3]=v3;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f11628(run*r,u at){enum{base=11628};u v1,v2,v3;BEGIN(112)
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
l20:;v1=M(K(14)+11);r->x[0]=s[8];r->x[1]=s[3];r->x[2]=K(15);r->x[3]=v1;CALL(M(K(16)+11),4,15);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,16);stuck();}v1=M(v1+7);v2=(s[10]&15)<<1;c=v2==(u)6ull;if(c){goto l21;}goto l22;
l21:;v2=M(s[10]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l23;}goto l22;
l23:;STORE(v1,s[10]+((i)(u)154ull>>1));goto l24;
l22:;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(17)+11),2,17);goto l24;
l24:;l25:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,18);goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=s[10];v1=x+1;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,19);stuck();}}v2=x;l26:x=r->room+16;if(x>BLOCK(2)){s[10]=v2;s[11]=v1;r->x[0]=32;CALL(M(K(3)+11),1,20);v2=s[10];v1=s[11];goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l27;
l8:;goto l27;
l27:;s[7]=s[9];goto l5;
l5:;if(s[7]!=N){goto l28;}goto l29;
l29:;goto l30;
l28:;goto l6;
l30:;l31:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(3)+11),1,21);goto l31;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(18);o[0]=(u)528651ull;o[5]=s[5];o[6]=s[6];o[7]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[10]=x+7;s[0]=s[0];goto l32;
l33:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,22);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,23);stuck();}s[9]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,24);stuck();}s[7]=M(s[0]+7);r->x[0]=s[9];CALL(M(K(7)+11),1,25);v2=r->x[0];if(v2!=N){goto l34;}goto l35;
l34:;r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(19);CALL(M(K(6)+11),2,26);stuck();}}CALL(r->f,0,27);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,28);stuck();}}v2=x;v1=M(K(14)+11);r->x[0]=s[9];r->x[1]=v2;r->x[2]=K(15);r->x[3]=v1;CALL(M(K(16)+11),4,29);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,30);stuck();}v2=M(v2+7);STORE(v2,s[5]-1);goto l36;
l35:;v2=M(s[6]-1);l37:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(3)+11),1,31);v2=s[2];goto l37;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[9];((u*)x)[1]=v2;v1=x+1;STORE(v1,s[6]-1);goto l36;
l36:;s[0]=s[7];goto l32;
l32:;if(s[0]!=N){goto l38;}goto l39;
l39:;goto l40;
l38:;goto l33;
l40:;r->f=s[10];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(19);CALL(M(K(6)+11),2,32);stuck();}}CALL(r->f,0,33);v2=M(s[4]-1);r->x[0]=v2;CALL(M(K(20)+11),1,34);v2=r->x[0];l41:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(3)+11),1,35);v2=s[2];goto l41;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(21);((u*)x)[1]=v2;v1=x+1;UNBIND;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,36);stuck();}stuck();}
u f11665(run*r,u at){enum{base=11665};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);s[1]=M(v1-1);v1=M(s[0]+41);v1=M(v1-1);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(2)+11),1,3);v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;v1=M(s[0]+49);v1=M(v1-1);l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(2)+11),1,4);v1=s[2];v2=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;v1=M(s[0]+49);STORE(v3,v1-1);v3=M(s[0]+41);STORE(N,v3-1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f11671(run*r,u at){enum{base=11671};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;v3=M(K(4)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(5);r->x[3]=v3;CALL(M(K(6)+11),4,3);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(v2+7);if(s[1]!=N){goto l1;}goto l2;
l1:;goto l3;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(s[0]-1);r->x[0]=K(7);r->x[1]=v2;CALL(M(K(8)+11),2,6);goto l3;
l3:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l4;}goto l5;
l4:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l6;}goto l5;
l6:;STORE(T,s[1]+((i)(u)42ull>>1));goto l7;
l5:;r->x[0]=T;r->x[1]=s[1];CALL(M(K(10)+11),2,7);goto l7;
l7:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l8;}goto l9;
l8:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l10;}goto l11;
l10:;v2=M(s[1]+((i)(u)106ull>>1));v2=v2;goto l12;
l11:;r->x[0]=s[1];CALL(M(K(11)+11),1,8);v2=r->x[0];v2=v2;goto l12;
l12:;v2=v2;goto l13;
l9:;r->x[0]=s[1];CALL(M(K(11)+11),1,9);v2=r->x[0];v2=v2;goto l13;
l13:;{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,10);stuck();}}v1=x;c=v2==v1;if(c){goto l14;}goto l15;
l14:;r->x[0]=K(13);r->x[1]=s[1];JUMP(M(K(0)+11),2);
l15:;r->x[0]=s[1];CALL(M(K(14)+11),1,11);s[0]=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l16;}goto l17;
l16:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l18;}goto l19;
l18:;v2=M(s[1]+((i)(u)154ull>>1));v2=v2;goto l20;
l19:;r->x[0]=s[1];CALL(M(K(15)+11),1,12);v2=r->x[0];v2=v2;goto l20;
l20:;v2=v2;goto l21;
l17:;r->x[0]=s[1];CALL(M(K(15)+11),1,13);v2=r->x[0];v2=v2;goto l21;
l21:;r->x[0]=K(16);r->x[1]=v2;CALL(M(K(0)+11),2,14);v2=r->x[0];r->x[0]=K(17);r->x[1]=s[0];r->x[2]=v2;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,15);stuck();}stuck();}
u f11687(run*r,u at){enum{base=11687};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);c=v1==K(2);if(c){goto l3;}goto l2;
l3:;s[1]=(u)131070ull;goto l4;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(3)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,6);v1=r->x[0];s[1]=v1;goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(5)+11),1,9);v1=r->x[0];{u a=s[1],b=(u)131070ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,10);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=v1;r->n=1;RETURN;
l6:;r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f11699(run*r,u at){enum{base=11699};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(r->n>1?r->x[1]:N);r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];l1:x=M(K(2)+43);if(!x){s[1]=v1;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=s[0];CALL(M(K(4)+11),1,4);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f11705(run*r,u at){enum{base=11705};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;v2=M(K(4)+11);v2=v2;goto l3;
l2:;v2=M(K(5)+11);v2=v2;goto l3;
l3:;r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(6);r->x[3]=v2;CALL(M(K(7)+11),4,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(v1+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[1]-1);c=v1==K(8);if(c){goto l4;}goto l5;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(9)+11),1,8);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=K(10);r->x[1]=v1;JUMP(M(K(0)+11),2);
l5:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l6;}goto l7;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[0]-1);c=v1==K(11);if(c){goto l8;}goto l7;
l8:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[0]+7);r->x[0]=K(12);r->x[1]=v1;CALL(M(K(13)+11),2,13);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;JUMP(M(K(0)+11),2);
l7:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l9;}goto l10;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v1=M(s[0]-1);c=v1==K(15);if(c){goto l11;}goto l10;
l11:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v1=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(13)+11),2,19);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;JUMP(M(K(0)+11),2);
l10:;r->x[0]=s[0];CALL(M(K(16)+11),1,20);v1=r->x[0];r->x[0]=K(17);r->x[1]=v1;CALL(M(K(18)+11),2,21);v1=r->x[0];r->x[0]=K(17);r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,22);stuck();}stuck();}
u f11728(run*r,u at){enum{base=11728};u v1,v2;BEGIN(48)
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
u f11746(run*r,u at){enum{base=11746};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l3;}goto l2;
l3:;STORE(s[0],v1+((i)(u)138ull>>1));goto l4;
l2:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,1);goto l4;
l4:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11749(run*r,u at){enum{base=11749};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;l1:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(2)+11),1,2);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[0]-1);{u t0=v1,t1=N,t2=N;s[1]=t0;s[2]=t1;s[3]=t2;}goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[4]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}s[5]=M(s[1]+7);CALL(M(K(6)+11),0,7);s[6]=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,8);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v2=M(s[4]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(7)+11),2,10);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(8)+11),2,11);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(3)+11),2,12);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(3)+11),2,13);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(10)+11),1,14);v1=s[7];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[8]=x+1;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,15);stuck();}v1=M(s[4]-1);r->x[0]=v1;r->x[1]=K(11);r->x[2]=s[6];CALL(M(K(3)+11),3,16);v1=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(10)+11),1,17);v1=s[6];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u t0=s[5],t1=v2,t2=s[8];s[1]=t0;s[2]=t1;s[3]=t2;}goto l2;
l2:;if(s[1]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l3;
l8:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,18);stuck();}}v1=x;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(12)+11),2,19);v1=r->x[0];{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,20);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(13)+11),1,21);s[0]=r->x[0];v1=(r->n>1?r->x[1]:N);r->x[0]=v1;CALL(M(K(14)+11),1,22);v1=r->x[0];l9:x=M(K(15)+43);if(!x){s[2]=v1;r->x[0]=K(15);CALL(M(K(2)+11),1,23);v1=s[2];goto l9;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=s[3];CALL(M(K(16)+11),1,24);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(17)+11),1,25);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(3)+11),3,26);UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,27);stuck();}stuck();}
u f11777(run*r,u at){enum{base=11777};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[2]=x+1;l2:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(3)+11),1,3);v1=s[1];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(s[0]-1);{u t0=v1,t1=N;s[1]=t0;s[3]=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,5);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[4]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}s[5]=M(s[1]+7);CALL(M(K(7)+11),0,8);s[6]=r->x[0];r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(4)+11),2,9);v1=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(2)+11),1,10);v1=s[7];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[8]=x+1;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,11);stuck();}v1=M(s[4]-1);r->x[0]=v1;r->x[1]=K(9);r->x[2]=s[6];CALL(M(K(4)+11),3,12);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,13);stuck();}}v2=x;l6:x=r->room+16;if(x>BLOCK(2)){s[7]=v2;s[6]=v1;r->x[0]=32;CALL(M(K(2)+11),1,14);v2=s[7];v1=s[6];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u t0=s[5],t1=s[8];s[1]=t0;s[3]=t1;}goto l3;
l3:;if(s[1]!=N){goto l7;}goto l8;
l8:;goto l9;
l7:;goto l4;
l9:;r->x[0]=s[3];CALL(M(K(10)+11),1,15);s[7]=r->x[0];l10:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(2)+11),1,16);goto l10;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,17);stuck();}v1=M(s[0]-1);r->x[0]=v2;r->x[1]=v1;r->x[2]=s[7];CALL(M(K(12)+11),3,18);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,19);stuck();}v2=M(s[0]+7);r->x[0]=v2;CALL(M(K(13)+11),1,20);s[0]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;CALL(M(K(14)+11),1,21);v2=r->x[0];l11:x=M(K(15)+43);if(!x){s[5]=v2;r->x[0]=K(15);CALL(M(K(3)+11),1,22);v2=s[5];goto l11;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(10)+11),1,23);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(16)+11),1,24);v2=r->x[0];r->x[0]=v2;CALL(M(K(4)+11),1,25);v2=r->x[0];r->x[0]=s[2];r->x[1]=v2;CALL(M(K(17)+11),2,26);v2=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(2)+11),1,27);v2=s[2];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(18);((u*)x)[1]=v2;v1=x+1;r->x[0]=K(19);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(4)+11),3,28);UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,29);stuck();}stuck();}
u f11807(run*r,u at){enum{base=11807};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[3]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[2]=M(s[2]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(4)+11),2,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(0)+11),2,9);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,10);v1=r->x[0];v2=M(s[0]+33);v2=M(v2-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(7)+11),1,11);v2=s[2];v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;v2=M(s[0]+33);STORE(v3,v2-1);r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,12);stuck();}stuck();}
u f11820(run*r,u at){enum{base=11820};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11822(run*r,u at){enum{base=11822};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f11826(run*r,u at){enum{base=11826};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11828(run*r,u at){enum{base=11828};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f11832(run*r,u at){enum{base=11832};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(3)+11),1,3);v1=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(4);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(3)+11),1,5);v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=v1;v2=x+1;l5:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(3)+11),1,6);v2=s[0];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=v2;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f11840(run*r,u at){enum{base=11840};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(v1-1);r->x[0]=s[1];CALL(M(K(3)+11),1,5);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[1]=s[1];goto l3;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]-1);r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,7);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(6)+11),1,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f11851(run*r,u at){enum{base=11851};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l2;}goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(0)+11),2);
l2:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(5)+11),1,5);v1=s[0];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f11858(run*r,u at){enum{base=11858};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f11862(run*r,u at){enum{base=11862};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f11868(run*r,u at){enum{base=11868};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if(v1!=N){goto l1;}goto l2;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,7);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,8);v1=r->x[0];v1=v1;goto l3;
l1:;v1=K(4);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(5)+11),2,10);v1=r->x[0];r->x[0]=K(6);r->x[1]=K(7);r->x[2]=v1;CALL(M(K(8)+11),3,11);v1=r->x[0];v1=v1;goto l3;
l3:;r->x[0]=K(9);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f11881(run*r,u at){enum{base=11881};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f11884(run*r,u at){enum{base=11884};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(2)+11),1,3);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(3)+11),1,6);s[3]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(4)+11),1,7);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v2=M(s[0]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,9);s[0]=r->x[0];{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,10);stuck();}}v1=x;l2:x=M(K(7)+43);if(!x){s[4]=v1;r->x[0]=K(7);CALL(M(K(9)+11),1,11);v1=s[4];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}s[4]=s[0];goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,12);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}s[5]=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}s[6]=M(s[4]+7);v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l7;}goto l8;
l7:;v1=M(s[5]+((i)(u)26ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[5];CALL(M(K(12)+11),1,15);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[5];CALL(M(K(12)+11),1,16);v1=r->x[0];v1=v1;goto l10;
l10:;l11:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(4)+11),1,17);v1=s[7];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[5];v2=x+1;{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,18);stuck();}}v1=x;l12:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;s[8]=v2;r->x[0]=32;CALL(M(K(4)+11),1,19);v1=s[7];v2=s[8];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;{u y=K(7),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[4]=s[6];goto l3;
l3:;if(s[4]!=N){goto l13;}goto l14;
l14:;goto l15;
l13:;goto l4;
l15:;r->x[0]=s[2];CALL(M(K(13)+11),1,20);v1=r->x[0];{u y=K(7),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if(s[0]!=N){goto l16;}goto l17;
l17:;r->x[0]=s[1];CALL(M(K(14)+11),1,21);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,22);UNBIND;RETURN;
l16:;r->x[0]=s[1];CALL(M(K(14)+11),1,23);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[0];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(0)+11),4,24);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,25);stuck();}stuck();}
u f11910(run*r,u at){enum{base=11910};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=v1;goto l3;
l2:;CALL(M(K(0)+11),0,1);v1=r->x[0];v1=v1;goto l3;
l3:;v2=M(s[0]+33);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f11913(run*r,u at){enum{base=11913};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=K(0);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v2=M(s[0]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}s[2]=M(v1-1);r->x[0]=K(4);CALL(M(K(1)+11),1,5);s[3]=r->x[0];v1=K(5);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v2=M(s[0]-1);r->x[0]=v1;r->x[1]=v2;r->x[2]=s[1];CALL(M(K(6)+11),3,7);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(7)+11),2,8);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,9);stuck();}v2=M(s[1]-1);r->x[0]=K(8);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;r->x[4]=v2;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f11924(run*r,u at){enum{base=11924};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11926(run*r,u at){enum{base=11926};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f11928(run*r,u at){enum{base=11928};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];r->x[0]=K(3);CALL(M(K(0)+11),1,3);v1=r->x[0];l1:x=M(K(4)+43);if(!x){s[2]=v1;r->x[0]=K(4);CALL(M(K(5)+11),1,4);v1=s[2];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(6)+11),1,6);v1=r->x[0];UNBIND;r->x[0]=K(3);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f11936(run*r,u at){enum{base=11936};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(2)+11),1,5);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f11943(run*r,u at){enum{base=11943};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];r->x[0]=K(3);r->x[1]=N;CALL(M(K(0)+11),2,3);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(0)+11),2,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,7);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f11952(run*r,u at){enum{base=11952};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);v2=M(K(2)+11);r->x[0]=v1;r->x[1]=K(3);r->x[2]=K(4);r->x[3]=v2;CALL(M(K(5)+11),4,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);r->x[0]=v1;JUMP(M(K(6)+11),1);
l2:;r->x[0]=K(7);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,4);stuck();}stuck();}
u f11957(run*r,u at){enum{base=11957};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l1;}goto l2;
l1:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[1]-1);c=v1==K(2);if(c){goto l3;}goto l2;
l3:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);c=v1==N||SYMBOL(v1);if(c){goto l4;}goto l2;
l4:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,7);v1=r->x[0];if(v1!=N){goto l5;}goto l2;
l5:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(v1-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(0)+11),2,10);v1=r->x[0];s[1]=v1;goto l6;
l2:;s[1]=s[1];goto l6;
l6:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[1]-1);c=v1==K(5);if(c){goto l9;}goto l8;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v1=M(v1-1);c=v1==N||SYMBOL(v1);if(c){goto l10;}goto l11;
l10:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(6)+11),1,16);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l12:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(7);CALL(M(K(4)+11),2,19);v1=r->x[0];if(v1!=N){goto l11;}goto l13;
l11:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}v1=M(v1-1);c=(v1&15)==1&&v1!=N;if(c){goto l14;}goto l8;
l14:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,22);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,23);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,24);stuck();}v1=M(v1-1);c=v1==K(8);if(c){goto l13;}goto l8;
l13:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,25);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,26);stuck();}v1=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,27);stuck();}v2=M(s[0]+7);l15:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;s[2]=v1;r->x[0]=32;CALL(M(K(9)+11),1,28);v2=s[3];v1=s[2];goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;r->x[0]=v3;JUMP(M(K(10)+11),1);
l8:;r->x[0]=s[1];CALL(M(K(10)+11),1,29);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,30);stuck();}v2=M(s[0]+7);r->x[0]=v2;CALL(M(K(11)+11),1,31);v2=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=v2;JUMP(M(K(13)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,32);stuck();}stuck();}
u f11990(run*r,u at){enum{base=11990};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;l1:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(2)+11),1,2);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[0]-1);s[1]=v1;goto l2;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}s[2]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}s[3]=M(v1-1);r->x[0]=v1;CALL(M(K(6)+11),1,8);v1=r->x[0];r->x[0]=s[3];r->x[1]=K(7);r->x[2]=v1;CALL(M(K(3)+11),3,9);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}v2=x;l4:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(8)+11),1,11);v2=s[4];v1=s[3];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[1]=s[2];goto l2;
l2:;if(s[1]!=N){goto l5;}goto l6;
l6:;goto l7;
l5:;goto l3;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}v2=M(s[0]+7);r->x[0]=v2;CALL(M(K(9)+11),1,13);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,14);stuck();}stuck();}
u f12005(run*r,u at){enum{base=12005};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v3=M(v1+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v3=M(v3-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v3;r->x[2]=v1;CALL(M(K(2)+11),3,6);v2=r->x[0];r->x[0]=v2;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,7);stuck();}stuck();}
u f12013(run*r,u at){enum{base=12013};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12015(run*r,u at){enum{base=12015};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);CALL(M(K(1)+11),1,1);s[3]=r->x[0];r->x[0]=K(2);CALL(M(K(1)+11),1,2);s[4]=r->x[0];r->x[0]=K(3);r->x[1]=s[1];CALL(M(K(4)+11),2,3);s[5]=r->x[0];if(s[5]!=N){goto l1;}goto l2;
l1:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}s[6]=M(v1-1);r->x[0]=s[1];r->x[1]=s[5];CALL(M(K(7)+11),2,6);v1=r->x[0];if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v2=M(s[5]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(8)+11),2,9);v1=r->x[0];{u t0=v1,t1=s[6];s[4]=t0;s[1]=t1;}goto l3;
l2:;{u t0=s[1],t1=s[4];s[4]=t0;s[1]=t1;}goto l3;
l3:;c=(s[4]&15)==1&&s[4]!=N;if(c){goto l4;}goto l5;
l4:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}v1=M(s[4]-1);c=v1==K(9);if(c){goto l6;}goto l5;
l6:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,11);stuck();}v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,12);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[3];CALL(M(K(5)+11),2,13);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,14);v1=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,15);stuck();}v2=M(s[4]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,16);stuck();}v2=M(v2+7);{u t0=v1,t1=v2;s[4]=t0;s[6]=t1;}goto l7;
l5:;{u t0=N,t1=s[4];s[4]=t0;s[6]=t1;}goto l7;
l7:;r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(5)+11),2,17);s[5]=r->x[0];r->x[0]=K(10);r->x[1]=s[1];CALL(M(K(5)+11),2,18);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(5)+11),2,19);s[1]=r->x[0];r->x[0]=K(12);r->x[1]=s[3];CALL(M(K(5)+11),2,20);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;r->x[2]=s[0];CALL(M(K(13)+11),3,21);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(8)+11),2,22);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;CALL(M(K(5)+11),2,23);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(15)+11),1,24);s[6]=r->x[0];r->x[0]=s[2];r->x[1]=s[6];CALL(M(K(7)+11),2,25);s[2]=r->x[0];r->x[0]=K(16);r->x[1]=s[0];CALL(M(K(5)+11),2,26);v1=r->x[0];r->x[0]=v1;r->x[1]=s[6];CALL(M(K(8)+11),2,27);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,28);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(8)+11),2,29);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(8)+11),2,30);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[5];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(5)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,31);stuck();}stuck();}
u f12047(run*r,u at){enum{base=12047};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=K(0);CALL(M(K(1)+11),1,1);s[3]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[4]=x+1;r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(3)+11),2,3);v1=r->x[0];v2=M(s[4]-1);l2:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;s[1]=v1;r->x[0]=32;CALL(M(K(2)+11),1,4);v2=s[5];v1=s[1];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[4]-1);{u t0=s[0],t1=K(4);s[5]=t0;s[0]=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,5);}if(s[5]!=N){goto l4;}goto l5;
l5:;r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,6);v2=r->x[0];if(v2!=N){goto l6;}goto l7;
l6:;r->x[0]=K(8);CALL(M(K(1)+11),1,7);s[1]=r->x[0];r->x[0]=K(9);r->x[1]=s[2];CALL(M(K(3)+11),2,8);v2=r->x[0];r->x[0]=K(10);r->x[1]=K(11);r->x[2]=v2;r->x[3]=s[3];CALL(M(K(3)+11),4,9);v2=r->x[0];r->x[0]=K(12);r->x[1]=s[3];r->x[2]=v2;CALL(M(K(3)+11),3,10);v2=r->x[0];r->x[0]=s[1];r->x[1]=v2;CALL(M(K(3)+11),2,11);v2=r->x[0];v1=M(s[4]-1);l8:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;s[1]=v2;r->x[0]=32;CALL(M(K(2)+11),1,12);v1=s[6];v2=s[1];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[4]-1);goto l9;
l7:;goto l9;
l9:;goto l10;
l4:;c=(s[5]&15)==1&&s[5]!=N;if(c){goto l11;}goto l12;
l12:;r->x[0]=s[5];r->x[1]=s[3];CALL(M(K(3)+11),2,13);v1=r->x[0];v2=M(s[4]-1);l13:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[6]=v1;r->x[0]=32;CALL(M(K(2)+11),1,14);v2=s[1];v1=s[6];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[4]-1);goto l10;
l11:;goto l14;
l14:;goto l15;
l15:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(13)+11),2,15);stuck();}s[1]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(13)+11),2,16);stuck();}s[5]=M(s[5]+7);l16:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(2)+11),1,17);goto l16;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(14);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;c=s[1]==K(15);if(c){goto l17;}goto l18;
l17:;{u t0=K(16),t1=s[5];v1=t0;v2=t1;}goto l19;
l18:;r->x[0]=s[1];r->x[1]=K(17);CALL(M(K(7)+11),2,18);v2=r->x[0];if(v2!=N){goto l20;}goto l21;
l20:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(13)+11),2,19);stuck();}v2=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(13)+11),2,20);stuck();}s[7]=M(s[5]+7);r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(18);CALL(M(K(13)+11),2,21);stuck();}}r->x[0]=v2;r->x[1]=s[3];CALL(r->f,2,22);{u t0=K(19),t1=s[7];v1=t0;v2=t1;}goto l22;
l21:;c=s[1]==K(20);if(c){goto l23;}goto l24;
l23:;v1=K(21);goto l25;
l24:;c=s[1]==K(22);if(c){goto l26;}goto l27;
l26:;v1=s[0];goto l28;
l27:;c=s[1]==K(23);if(c){goto l29;}goto l30;
l29:;v1=K(24);goto l31;
l30:;c=s[0]==K(4);if(c){goto l32;}goto l33;
l32:;r->x[0]=K(25);r->x[1]=s[3];CALL(M(K(3)+11),2,23);s[7]=r->x[0];r->x[0]=K(26);r->x[1]=s[3];CALL(M(K(3)+11),2,24);s[8]=r->x[0];r->x[0]=K(9);r->x[1]=s[2];CALL(M(K(3)+11),2,25);v2=r->x[0];r->x[0]=K(10);r->x[1]=K(27);r->x[2]=v2;CALL(M(K(3)+11),3,26);v2=r->x[0];r->x[0]=K(28);r->x[1]=s[7];r->x[2]=s[8];r->x[3]=v2;CALL(M(K(3)+11),4,27);v2=r->x[0];r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(18);CALL(M(K(13)+11),2,28);stuck();}}r->x[0]=s[1];r->x[1]=v2;CALL(r->f,2,29);r->x[0]=K(29);r->x[1]=s[3];CALL(M(K(3)+11),2,30);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;CALL(M(K(3)+11),2,31);v2=r->x[0];v1=M(s[4]-1);l34:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;s[7]=v2;r->x[0]=32;CALL(M(K(2)+11),1,32);v1=s[8];v2=s[7];goto l34;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[4]-1);goto l35;
l33:;c=s[0]==K(16);if(c){goto l36;}goto l37;
l36:;r->x[0]=K(30);CALL(M(K(1)+11),1,33);s[8]=r->x[0];c=(s[1]&15)==1&&s[1]!=N;if(c){goto l38;}goto l39;
l38:;s[7]=s[1];goto l40;
l39:;r->x[0]=s[1];CALL(M(K(3)+11),1,34);v1=r->x[0];s[7]=v1;goto l40;
l40:;r->x[0]=K(25);r->x[1]=s[3];CALL(M(K(3)+11),2,35);v1=r->x[0];r->x[0]=s[8];r->x[1]=v1;CALL(M(K(3)+11),2,36);v1=r->x[0];v2=M(s[4]-1);l41:x=r->room+16;if(x>BLOCK(2)){s[10]=v2;s[9]=v1;r->x[0]=32;CALL(M(K(2)+11),1,37);v2=s[10];v1=s[9];goto l41;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[4]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(13)+11),2,38);stuck();}s[10]=M(s[7]-1);r->x[0]=K(26);r->x[1]=s[3];CALL(M(K(3)+11),2,39);v2=r->x[0];if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(13)+11),2,40);stuck();}v1=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(13)+11),2,41);stuck();}v1=M(v1-1);r->x[0]=K(28);r->x[1]=s[8];r->x[2]=v2;r->x[3]=v1;CALL(M(K(3)+11),4,42);v2=r->x[0];r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(18);CALL(M(K(13)+11),2,43);stuck();}}r->x[0]=s[10];r->x[1]=v2;CALL(r->f,2,44);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(13)+11),2,45);stuck();}v2=M(s[7]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(13)+11),2,46);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(13)+11),2,47);stuck();}v2=M(v2-1);if(v2!=N){goto l42;}goto l43;
l42:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(3);CALL(M(K(13)+11),2,48);stuck();}v2=M(s[7]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(13)+11),2,49);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(13)+11),2,50);stuck();}v2=M(v2-1);r->x[0]=v2;r->x[1]=s[8];CALL(M(K(3)+11),2,51);v2=r->x[0];v1=M(s[4]-1);l44:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;s[8]=v2;r->x[0]=32;CALL(M(K(2)+11),1,52);v1=s[7];v2=s[8];goto l44;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[4]-1);goto l45;
l43:;goto l45;
l45:;r->x[0]=K(29);r->x[1]=s[3];CALL(M(K(3)+11),2,53);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(3)+11),2,54);v1=r->x[0];v2=M(s[4]-1);l46:x=r->room+16;if(x>BLOCK(2)){s[8]=v2;s[7]=v1;r->x[0]=32;CALL(M(K(2)+11),1,55);v2=s[8];v1=s[7];goto l46;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[4]-1);goto l47;
l37:;c=s[0]==K(21);if(c){goto l48;}goto l49;
l48:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l50;}goto l51;
l50:;s[8]=s[1];goto l52;
l51:;r->x[0]=s[1];CALL(M(K(3)+11),1,56);v2=r->x[0];s[8]=v2;goto l52;
l52:;r->x[0]=K(31);CALL(M(K(1)+11),1,57);s[7]=r->x[0];if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(13)+11),2,58);stuck();}v2=M(s[8]-1);c=(v2&15)==1&&v2!=N;if(c){goto l53;}goto l54;
l53:;if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(13)+11),2,59);stuck();}v2=M(s[8]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(13)+11),2,60);stuck();}v2=M(v2-1);s[10]=v2;goto l55;
l54:;if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(13)+11),2,61);stuck();}v2=M(s[8]-1);r->x[0]=v2;CALL(M(K(32)+11),1,62);v2=r->x[0];r->x[0]=v2;r->x[1]=K(33);CALL(M(K(34)+11),2,63);v2=r->x[0];s[10]=v2;goto l55;
l55:;r->x[0]=K(35);r->x[1]=K(36);CALL(M(K(3)+11),2,64);v2=r->x[0];r->x[0]=K(36);r->x[1]=s[3];r->x[2]=v2;CALL(M(K(3)+11),3,65);v2=r->x[0];r->x[0]=v2;CALL(M(K(3)+11),1,66);s[9]=r->x[0];r->x[0]=K(37);r->x[1]=K(36);CALL(M(K(3)+11),2,67);v2=r->x[0];r->x[0]=v2;r->x[1]=N;CALL(M(K(3)+11),2,68);s[11]=r->x[0];r->x[0]=K(26);r->x[1]=K(36);CALL(M(K(3)+11),2,69);s[12]=r->x[0];r->x[0]=K(9);r->x[1]=s[10];CALL(M(K(3)+11),2,70);v2=r->x[0];r->x[0]=K(38);r->x[1]=s[12];r->x[2]=v2;CALL(M(K(3)+11),3,71);s[12]=r->x[0];r->x[0]=K(39);r->x[1]=K(36);CALL(M(K(3)+11),2,72);v2=r->x[0];r->x[0]=K(12);r->x[1]=s[12];r->x[2]=v2;CALL(M(K(3)+11),3,73);v2=r->x[0];r->x[0]=K(40);r->x[1]=s[9];r->x[2]=s[11];r->x[3]=v2;CALL(M(K(3)+11),4,74);v2=r->x[0];r->x[0]=s[7];r->x[1]=v2;CALL(M(K(3)+11),2,75);v2=r->x[0];v1=M(s[4]-1);l56:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;s[11]=v2;r->x[0]=32;CALL(M(K(2)+11),1,76);v1=s[9];v2=s[11];goto l56;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[4]-1);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(13)+11),2,77);stuck();}v1=M(s[8]-1);c=(v1&15)==1&&v1!=N;if(c){goto l57;}goto l58;
l57:;if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(13)+11),2,78);stuck();}v1=M(s[8]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(13)+11),2,79);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(13)+11),2,80);stuck();}v1=M(v1-1);s[9]=v1;goto l59;
l58:;if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(13)+11),2,81);stuck();}v1=M(s[8]-1);s[9]=v1;goto l59;
l59:;r->x[0]=K(41);r->x[1]=s[7];CALL(M(K(3)+11),2,82);v1=r->x[0];if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(13)+11),2,83);stuck();}v2=M(s[8]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(13)+11),2,84);stuck();}v2=M(v2-1);r->x[0]=K(28);r->x[1]=s[7];r->x[2]=v1;r->x[3]=v2;CALL(M(K(3)+11),4,85);v1=r->x[0];r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(18);CALL(M(K(13)+11),2,86);stuck();}}r->x[0]=s[9];r->x[1]=v1;CALL(r->f,2,87);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(13)+11),2,88);stuck();}v1=M(s[8]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(13)+11),2,89);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(13)+11),2,90);stuck();}v1=M(v1-1);if(v1!=N){goto l60;}goto l61;
l60:;if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(13)+11),2,91);stuck();}v1=M(s[8]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(13)+11),2,92);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(13)+11),2,93);stuck();}s[8]=M(v1-1);r->x[0]=K(28);r->x[1]=s[7];r->x[2]=T;r->x[3]=N;CALL(M(K(3)+11),4,94);v1=r->x[0];r->x[0]=s[8];r->x[1]=v1;CALL(M(K(3)+11),2,95);v1=r->x[0];v2=M(s[4]-1);l62:x=r->room+16;if(x>BLOCK(2)){s[7]=v2;s[8]=v1;r->x[0]=32;CALL(M(K(2)+11),1,96);v2=s[7];v1=s[8];goto l62;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[4]-1);goto l63;
l61:;goto l63;
l63:;goto l64;
l49:;c=s[0]==K(24);if(c){goto l65;}goto l66;
l65:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l67;}goto l68;
l67:;v2=s[1];goto l69;
l68:;r->x[0]=s[1];r->x[1]=N;CALL(M(K(3)+11),2,97);v2=r->x[0];v2=v2;goto l69;
l69:;v1=M(s[4]-1);l70:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;s[1]=v2;r->x[0]=32;CALL(M(K(2)+11),1,98);v1=s[7];v2=s[1];goto l70;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[4]-1);goto l71;
l66:;goto l71;
l71:;goto l64;
l64:;goto l47;
l47:;goto l35;
l35:;v1=s[0];goto l31;
l31:;v1=v1;goto l28;
l28:;v1=v1;goto l25;
l25:;{u t0=v1,t1=s[5];v1=t0;v2=t1;}goto l22;
l22:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l19;
l19:;{u t0=v2,t1=v1;s[5]=t0;s[0]=t1;}goto l3;
l10:;v1=M(s[4]-1);r->x[0]=v1;JUMP(M(K(42)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(43)+11),2,99);stuck();}stuck();}
u f12147(run*r,u at){enum{base=12147};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];c=(s[1]&15)==1&&s[1]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,1);v1=r->x[0];v1=v1;goto l3;
l4:;if(r->sp<BLOCK(1)){s[3]=v1;CALL(M(K(1)+11),0,2);v1=s[3];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v3=M(v1+7);v4=M(s[0]+41);v4=M(v4-1);l5:x=r->room+16;if(x>BLOCK(2)){s[6]=v4;s[4]=v2;s[5]=v3;r->x[0]=32;CALL(M(K(4)+11),1,5);v4=s[6];v2=s[4];v3=s[5];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v4;v5=x+1;v4=M(s[0]+41);STORE(v5,v4-1);v1=v3;goto l3;
l3:;if(v1!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l4;
l8:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(2)+11),2,6);v5=r->x[0];v1=M(s[0]+41);v1=M(v1-1);l9:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;s[1]=v5;r->x[0]=32;CALL(M(K(4)+11),1,7);v1=s[2];v5=s[1];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=v1;v3=x+1;v1=M(s[0]+41);STORE(v3,v1-1);r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f12156(run*r,u at){enum{base=12156};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}s[1]=M(v1+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if(s[1]!=N){goto l5;}goto l6;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[2]=M(s[0]-1);r->x[0]=K(2);CALL(M(K(0)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,6);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(0)+11),3);
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->n=1;RETURN;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);c=v1==T;if(c){goto l7;}goto l8;
l7:;r->x[0]=K(5);CALL(M(K(0)+11),1,9);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(3)+11),2);
l8:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}s[2]=M(s[0]-1);r->x[0]=K(5);CALL(M(K(0)+11),1,12);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,14);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,15);s[2]=r->x[0];if(s[1]!=N){goto l9;}goto l10;
l9:;r->x[0]=K(2);CALL(M(K(0)+11),1,16);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,17);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,18);v1=r->x[0];v1=v1;goto l11;
l10:;v1=N;goto l11;
l11:;r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,19);stuck();}stuck();}
u f12176(run*r,u at){enum{base=12176};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);CALL(M(K(0)+11),1,2);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f12182(run*r,u at){enum{base=12182};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);CALL(M(K(0)+11),1,2);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=N;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f12188(run*r,u at){enum{base=12188};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=T;r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->n=1;RETURN;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);CALL(M(K(0)+11),1,4);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,6);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;r->x[3]=N;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f12196(run*r,u at){enum{base=12196};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;JUMP(M(K(3)+11),1);
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(3)+11),1,4);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(4)+11),1,6);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f12204(run*r,u at){enum{base=12204};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l1;}goto l2;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=v1;JUMP(M(K(2)+11),1);
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,4);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(3)+11),1,6);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f12212(run*r,u at){enum{base=12212};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if(v2!=N){goto l2;}goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=v1;r->x[2]=N;r->x[3]=T;JUMP(M(K(0)+11),4);
l2:;r->x[0]=K(3);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f12216(run*r,u at){enum{base=12216};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if(v2!=N){goto l2;}goto l3;
l3:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=v1;r->x[2]=N;r->x[3]=T;JUMP(M(K(0)+11),4);
l2:;r->x[0]=K(3);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f12220(run*r,u at){enum{base=12220};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=N;CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f12223(run*r,u at){enum{base=12223};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,4);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;CALL(M(K(1)+11),2,5);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}s[0]=M(s[0]+7);r->x[0]=s[1];CALL(M(K(1)+11),1,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,8);stuck();}stuck();}
u f12232(run*r,u at){enum{base=12232};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);CALL(M(K(0)+11),1,2);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f12238(run*r,u at){enum{base=12238};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=N,t2=N;s[0]=t0;s[1]=t1;s[2]=t2;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if(s[0]!=N){goto l2;}goto l3;
l3:;goto l4;
l2:;goto l5;
l5:;CALL(M(K(1)+11),0,2);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[4]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}s[0]=M(v1+7);r->x[0]=s[3];r->x[1]=v2;CALL(M(K(2)+11),2,7);v2=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;r->x[0]=32;CALL(M(K(4)+11),1,8);v2=s[5];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[1];s[6]=x+1;r->x[0]=s[4];r->x[1]=s[3];r->x[2]=s[2];CALL(M(K(5)+11),3,9);v2=r->x[0];{u t0=s[0],t1=s[6],t2=v2;s[0]=t0;s[1]=t1;s[2]=t2;}goto l1;
l4:;r->x[0]=s[1];CALL(M(K(6)+11),1,10);s[6]=r->x[0];r->x[0]=K(7);CALL(M(K(2)+11),1,11);v2=r->x[0];r->x[0]=v2;r->x[1]=s[2];CALL(M(K(8)+11),2,12);v2=r->x[0];r->x[0]=K(9);r->x[1]=s[6];r->x[2]=v2;CALL(M(K(2)+11),3,13);v2=r->x[0];r->x[0]=K(10);r->x[1]=v2;r->x[2]=N;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f12253(run*r,u at){enum{base=12253};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);r->x[2]=K(1);JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,1);stuck();}stuck();}
u f12255(run*r,u at){enum{base=12255};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);r->x[2]=K(1);JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,1);stuck();}stuck();}
u f12257(run*r,u at){enum{base=12257};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=3)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[3]=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[4]=M(v1+7);CALL(M(K(2)+11),0,6);s[5]=r->x[0];CALL(M(K(2)+11),0,7);s[6]=r->x[0];{u t0=s[4],t1=N;s[4]=t0;s[7]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,8);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[4]-1);c=(v1&15)==1&&v1!=N;if(c){goto l2;}goto l3;
l2:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[4]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(v1-1);c=v1==K(4);if(c){goto l4;}goto l3;
l4:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v2=M(s[4]+7);l5:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;s[9]=v2;r->x[0]=32;CALL(M(K(5)+11),1,14);v1=s[8];v2=s[9];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[7];v3=x+1;goto l6;
l3:;goto l7;
l6:;{u t0=v2,t1=v3;s[4]=t0;s[7]=t1;}goto l1;
l7:;{u t0=s[2],t1=N;s[9]=t0;s[8]=t1;}goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,15);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}v2=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}s[10]=M(s[9]+7);c=(v2&15)==1&&v2!=N;if(c){goto l10;}goto l11;
l10:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v1=M(v2+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,19);stuck();}v1=M(v1+7);if(v1!=N){goto l12;}goto l11;
l12:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}v1=M(v2+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,22);stuck();}v1=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,23);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;r->x[2]=s[8];CALL(M(K(6)+11),3,24);v1=r->x[0];v1=v1;goto l13;
l11:;v1=s[8];goto l13;
l13:;{u t0=s[10],t1=v1;s[9]=t0;s[8]=t1;}goto l8;
l8:;if(s[9]!=N){goto l14;}goto l15;
l15:;goto l16;
l14:;goto l9;
l16:;v1=K(7);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(8)+11),2,25);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,26);s[0]=r->x[0];r->x[0]=s[7];CALL(M(K(9)+11),1,27);s[7]=r->x[0];r->x[0]=K(10);r->x[1]=s[6];CALL(M(K(0)+11),2,28);s[2]=r->x[0];r->x[0]=K(11);CALL(M(K(0)+11),1,29);v1=r->x[0];r->x[0]=v1;r->x[1]=s[4];CALL(M(K(12)+11),2,30);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[2];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(0)+11),4,31);s[2]=r->x[0];if(s[8]!=N){goto l17;}goto l18;
l17:;r->x[0]=s[1];CALL(M(K(0)+11),1,32);s[1]=r->x[0];r->x[0]=s[8];CALL(M(K(9)+11),1,33);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(12)+11),2,34);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,35);v1=r->x[0];s[1]=v1;goto l19;
l18:;s[1]=N;goto l19;
l19:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,36);stuck();}s[8]=M(s[3]-1);r->x[0]=K(10);r->x[1]=s[5];CALL(M(K(0)+11),2,37);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[8];r->x[2]=N;r->x[3]=v1;CALL(M(K(0)+11),4,38);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(0)+11),2,39);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[1];r->x[2]=v1;CALL(M(K(12)+11),3,40);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,41);v1=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,42);stuck();}v2=M(s[3]+7);r->x[0]=s[0];r->x[1]=s[7];r->x[2]=v1;r->x[3]=v2;CALL(M(K(12)+11),4,43);v1=r->x[0];r->x[0]=K(14);r->x[1]=N;r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,44);stuck();}stuck();}
u f12302(run*r,u at){enum{base=12302};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f12307(run*r,u at){enum{base=12307};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[2]=M(v1-1);r->x[0]=K(3);r->x[1]=s[2];CALL(M(K(1)+11),2,4);v1=r->x[0];r->x[0]=s[2];r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(1)+11),3,5);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(s[0]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v1=M(v1-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,9);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(1)+11),2,10);s[3]=r->x[0];r->x[0]=K(4);r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(1)+11),3,11);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,12);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,13);stuck();}v2=M(s[0]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,14);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,15);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(5)+11),2,16);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(1)+11),3,17);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,18);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,19);stuck();}stuck();}
u f12327(run*r,u at){enum{base=12327};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[2]=M(v1-1);CALL(M(K(0)+11),0,4);s[3]=r->x[0];CALL(M(K(0)+11),0,5);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(3)+11),1,7);s[5]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v1=M(s[0]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,9);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,11);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,12);s[6]=r->x[0];r->x[0]=K(4);r->x[1]=s[4];CALL(M(K(1)+11),2,13);s[7]=r->x[0];r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(1)+11),2,14);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(1)+11),2,15);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,16);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(1)+11),2,17);s[8]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,18);stuck();}v1=M(s[0]+7);r->x[0]=v1;r->x[1]=s[5];CALL(M(K(7)+11),2,19);s[9]=r->x[0];r->x[0]=K(8);r->x[1]=s[1];CALL(M(K(1)+11),2,20);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(1)+11),3,21);s[10]=r->x[0];r->x[0]=K(10);CALL(M(K(1)+11),1,22);v1=r->x[0];r->x[0]=v1;r->x[1]=s[5];CALL(M(K(11)+11),2,23);v1=r->x[0];r->x[0]=s[10];r->x[1]=v1;CALL(M(K(1)+11),2,24);v1=r->x[0];r->x[0]=s[8];r->x[1]=s[9];r->x[2]=v1;CALL(M(K(11)+11),3,25);s[9]=r->x[0];r->x[0]=K(12);r->x[1]=s[1];CALL(M(K(1)+11),2,26);s[1]=r->x[0];r->x[0]=K(4);r->x[1]=s[3];CALL(M(K(1)+11),2,27);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=N;r->x[3]=v1;CALL(M(K(1)+11),4,28);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[7];r->x[2]=s[3];r->x[3]=s[9];r->x[4]=s[4];r->x[5]=v1;CALL(M(K(1)+11),6,29);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(1)+11),3,30);v1=r->x[0];r->x[0]=K(14);r->x[1]=N;r->x[2]=v1;CALL(M(K(1)+11),3,31);s[6]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,32);stuck();}v1=M(s[0]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,33);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,34);stuck();}v1=M(v1+7);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[2];r->x[1]=N;CALL(M(K(1)+11),2,35);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,36);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;r->x[2]=s[2];CALL(M(K(1)+11),3,37);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,38);stuck();}v2=M(s[0]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,39);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,40);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(11)+11),2,41);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,42);v1=r->x[0];v1=v1;goto l3;
l2:;v1=N;goto l3;
l3:;r->x[0]=s[6];r->x[1]=v1;JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,43);stuck();}stuck();}
u f12371(run*r,u at){enum{base=12371};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(K(0)+11);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;CALL(M(K(2)+11),0,2);s[1]=r->x[0];r->x[0]=K(3);r->x[1]=s[1];CALL(M(K(4)+11),2,3);s[2]=r->x[0];r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[0];r->x[2]=v1;CALL(M(K(6)+11),3,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=N;r->x[2]=v1;JUMP(M(K(4)+11),3);
l2:;r->x[0]=s[0];JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f12379(run*r,u at){enum{base=12379};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,4);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,6);s[0]=r->x[0];r->x[0]=K(5);CALL(M(K(0)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(6)+11),2,8);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[0];r->x[2]=v1;CALL(M(K(6)+11),3,10);v1=r->x[0];r->x[0]=K(7);r->x[1]=N;r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f12391(run*r,u at){enum{base=12391};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,4);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,6);s[0]=r->x[0];r->x[0]=K(5);CALL(M(K(0)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(6)+11),2,8);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[0];r->x[2]=v1;CALL(M(K(6)+11),3,10);v1=r->x[0];r->x[0]=K(7);r->x[1]=N;r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f12403(run*r,u at){enum{base=12403};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,4);s[2]=r->x[0];r->x[0]=K(3);r->x[1]=s[1];CALL(M(K(1)+11),2,5);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}s[4]=M(s[0]+7);v1=M(K(4)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(5)+11),2,8);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(1)+11),2,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=K(8);r->x[2]=s[1];r->x[3]=v1;CALL(M(K(1)+11),4,10);v1=r->x[0];r->x[0]=T;r->x[1]=v1;CALL(M(K(1)+11),2,11);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,12);v1=r->x[0];r->x[0]=s[3];r->x[1]=s[4];r->x[2]=v1;CALL(M(K(9)+11),3,13);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f12418(run*r,u at){enum{base=12418};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if(v1!=N){goto l3;}goto l4;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v2-1);r->x[0]=K(2);r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,6);s[1]=r->x[0];r->x[0]=K(2);CALL(M(K(0)+11),1,7);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,10);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(0)+11),3);
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[0]-1);c=v1==N||SYMBOL(v1);if(c){goto l5;}goto l6;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v2=M(v2-1);r->x[0]=K(5);r->x[1]=v1;r->x[2]=v2;JUMP(M(K(0)+11),3);
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(6)+11),1,16);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);s[3]=(r->n>2?r->x[2]:N);s[4]=(r->n>3?r->x[3]:N);if(s[3]!=N){goto l7;}goto l8;
l7:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v1=M(s[3]+7);if(v1!=N){goto l8;}goto l9;
l9:;v1=M(K(0)+11);r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(7)+11),3,18);s[5]=r->x[0];if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,19);stuck();}v1=M(s[3]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,22);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,23);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(3)+11),2,24);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=s[4];JUMP(M(K(0)+11),3);
l8:;v1=M(K(0)+11);r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(7)+11),3,25);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,26);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,27);stuck();}v1=M(v1-1);r->x[0]=K(9);r->x[1]=s[3];r->x[2]=v1;r->x[3]=s[4];CALL(M(K(0)+11),4,28);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,29);stuck();}stuck();}
u f12448(run*r,u at){enum{base=12448};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;CALL(M(K(0)+11),0,1);s[1]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;v2=M(K(3)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(4);r->x[3]=v2;CALL(M(K(5)+11),4,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,4);stuck();}s[2]=M(v1+7);if(s[2]!=N){goto l3;}goto l4;
l3:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l7;}goto l8;
l7:;v1=M(s[2]+((i)(u)74ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[2];CALL(M(K(9)+11),1,5);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[2];CALL(M(K(9)+11),1,6);v1=r->x[0];v1=v1;goto l10;
l10:;if(v1!=N){goto l11;}goto l4;
l11:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l14;}goto l15;
l14:;v1=M(s[2]+((i)(u)74ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[2];CALL(M(K(9)+11),1,7);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[2];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l17;
l17:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,9);stuck();}v1=M(v1-1);r->x[0]=v1;JUMP(M(K(10)+11),1);
l4:;r->x[0]=s[1];CALL(M(K(6)+11),1,10);s[2]=r->x[0];r->x[0]=K(11);r->x[1]=s[0];r->x[2]=s[1];CALL(M(K(6)+11),3,11);v1=r->x[0];r->x[0]=N;r->x[1]=N;r->x[2]=s[2];r->x[3]=v1;r->x[4]=s[0];r->n=5;RETURN;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,12);stuck();}v1=M(s[0]-1);{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,13);stuck();}}v2=x;v3=M(K(3)+11);r->x[0]=v1;r->x[1]=v2;r->x[2]=K(4);r->x[3]=v3;CALL(M(K(5)+11),4,14);v2=r->x[0];if(v2!=N){goto l18;}goto l19;
l18:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(6);CALL(M(K(7)+11),2,15);stuck();}v1=M(v2+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,16);stuck();}v1=M(v1-1);c=v1==K(13);if(c){goto l20;}goto l21;
l20:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(6);CALL(M(K(7)+11),2,17);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(6);CALL(M(K(7)+11),2,18);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(6);CALL(M(K(7)+11),2,19);stuck();}s[2]=M(v2-1);CALL(M(K(14)+11),0,20);v2=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(7)+11),2,21);stuck();}}r->x[0]=s[0];r->x[1]=v2;CALL(r->f,2,22);v2=r->x[0];r->x[0]=v2;JUMP(M(K(10)+11),1);
l21:;r->x[0]=s[0];JUMP(M(K(16)+11),1);
l19:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,23);stuck();}v2=M(s[0]-1);{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,24);stuck();}}v1=x;r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,25);v2=r->x[0];if(v2!=N){goto l22;}goto l23;
l22:;CALL(M(K(0)+11),0,26);s[2]=r->x[0];CALL(M(K(0)+11),0,27);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(6)+11),1,28);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,29);stuck();}s[4]=M(s[0]+7);r->x[0]=s[1];CALL(M(K(6)+11),1,30);s[5]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,31);stuck();}v2=M(s[0]-1);{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,32);stuck();}}v1=x;r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,33);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(6);CALL(M(K(7)+11),2,34);stuck();}v2=M(v2+7);r->x[0]=v2;r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(6)+11),3,35);v2=r->x[0];r->x[0]=K(18);r->x[1]=v2;r->x[2]=s[1];CALL(M(K(6)+11),3,36);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,37);stuck();}v2=M(s[0]-1);r->x[0]=v2;r->x[1]=s[2];CALL(M(K(6)+11),2,38);v2=r->x[0];r->x[0]=s[3];r->x[1]=s[4];r->x[2]=s[5];r->x[3]=s[1];r->x[4]=v2;r->n=5;RETURN;
l23:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,39);stuck();}v2=M(s[0]-1);r->x[0]=v2;r->x[1]=K(19);CALL(M(K(20)+11),2,40);v2=r->x[0];if(v2!=N){goto l24;}goto l25;
l24:;r->x[0]=s[0];CALL(M(K(21)+11),1,41);v2=r->x[0];{u a=v2,b=(u)6ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,42);x=r->x[0];}}c=x!=N;if(c){goto l26;}goto l25;
l26:;CALL(M(K(0)+11),0,43);s[4]=r->x[0];CALL(M(K(0)+11),0,44);s[3]=r->x[0];CALL(M(K(0)+11),0,45);s[5]=r->x[0];r->x[0]=s[4];r->x[1]=s[3];CALL(M(K(6)+11),2,46);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,47);stuck();}s[2]=M(s[0]+7);r->x[0]=s[5];CALL(M(K(6)+11),1,48);s[6]=r->x[0];r->x[0]=K(23);r->x[1]=s[5];r->x[2]=s[4];r->x[3]=s[3];CALL(M(K(6)+11),4,49);v2=r->x[0];r->x[0]=K(18);r->x[1]=v2;r->x[2]=s[5];CALL(M(K(6)+11),3,50);s[5]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,51);stuck();}v2=M(s[0]-1);r->x[0]=v2;r->x[1]=s[4];r->x[2]=s[3];CALL(M(K(6)+11),3,52);v2=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=s[6];r->x[3]=s[5];r->x[4]=v2;r->n=5;RETURN;
l25:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,53);stuck();}v2=M(s[0]-1);r->x[0]=v2;r->x[1]=K(24);CALL(M(K(25)+11),2,54);s[2]=r->x[0];if(s[2]!=N){goto l27;}goto l28;
l27:;CALL(M(K(14)+11),0,55);v2=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(7)+11),2,56);stuck();}}r->x[0]=s[0];r->x[1]=v2;JUMP(r->f,2);
l28:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,57);stuck();}v2=M(s[0]-1);r->x[0]=v2;r->x[1]=K(26);CALL(M(K(25)+11),2,58);v2=r->x[0];if(v2!=N){goto l29;}goto l30;
l29:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,59);stuck();}v1=M(s[0]+7);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(7)+11),2,60);stuck();}}r->x[0]=v1;CALL(r->f,1,61);s[2]=r->x[0];c=s[2]==K(27);if(c){goto l31;}goto l32;
l31:;r->x[0]=s[0];JUMP(M(K(16)+11),1);
l32:;r->x[0]=s[2];JUMP(M(K(10)+11),1);
l30:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,62);stuck();}v2=M(s[0]-1);r->x[0]=v2;CALL(M(K(28)+11),1,63);v2=r->x[0];if(v2!=N){goto l33;}goto l34;
l33:;r->x[0]=s[0];CALL(M(K(29)+11),1,64);v2=r->x[0];r->x[0]=v2;JUMP(M(K(10)+11),1);
l34:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,65);stuck();}v2=M(s[0]-1);r->x[0]=v2;r->x[1]=K(30);CALL(M(K(25)+11),2,66);s[2]=r->x[0];if(s[2]!=N){goto l35;}goto l36;
l35:;r->x[0]=s[0];CALL(M(K(21)+11),1,67);v2=r->x[0];{u a=v2,b=(u)4ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,68);x=r->x[0];}}c=x!=N;if(c){goto l37;}goto l36;
l37:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,69);stuck();}v2=M(s[0]-1);r->x[0]=v2;CALL(M(K(31)+11),1,70);v2=r->x[0];if(v2!=N){goto l36;}goto l38;
l38:;CALL(M(K(0)+11),0,71);s[1]=r->x[0];CALL(M(K(0)+11),0,72);s[6]=r->x[0];r->x[0]=s[1];CALL(M(K(6)+11),1,73);s[5]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,74);stuck();}s[3]=M(s[0]+7);r->x[0]=s[6];CALL(M(K(6)+11),1,75);s[4]=r->x[0];r->x[0]=K(32);r->x[1]=s[1];CALL(M(K(6)+11),2,76);s[7]=r->x[0];r->x[0]=K(33);r->x[1]=s[1];r->x[2]=(u)10ull;CALL(M(K(6)+11),3,77);s[8]=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(6);CALL(M(K(7)+11),2,78);stuck();}v2=M(s[2]-1);r->x[0]=K(34);r->x[1]=v2;CALL(M(K(6)+11),2,79);v2=r->x[0];r->x[0]=K(3);r->x[1]=s[8];r->x[2]=v2;CALL(M(K(6)+11),3,80);v2=r->x[0];r->x[0]=K(35);r->x[1]=s[7];r->x[2]=v2;r->x[3]=N;CALL(M(K(6)+11),4,81);s[7]=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(6);CALL(M(K(7)+11),2,82);stuck();}v2=M(s[2]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(6);CALL(M(K(7)+11),2,83);stuck();}v2=M(v2-1);r->x[0]=K(36);r->x[1]=s[6];r->x[2]=s[1];r->x[3]=v2;CALL(M(K(6)+11),4,84);v2=r->x[0];r->x[0]=K(18);r->x[1]=v2;r->x[2]=s[6];CALL(M(K(6)+11),3,85);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,86);stuck();}v2=M(s[0]-1);r->x[0]=K(37);r->x[1]=v2;CALL(M(K(6)+11),2,87);v2=r->x[0];r->x[0]=v2;CALL(M(K(38)+11),1,88);v2=r->x[0];r->x[0]=K(39);r->x[1]=v2;r->x[2]=s[6];r->x[3]=s[1];CALL(M(K(6)+11),4,89);v2=r->x[0];r->x[0]=K(35);r->x[1]=s[7];r->x[2]=s[2];r->x[3]=v2;CALL(M(K(6)+11),4,90);s[7]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,91);stuck();}v2=M(s[0]-1);r->x[0]=v2;r->x[1]=s[1];CALL(M(K(6)+11),2,92);v2=r->x[0];r->x[0]=s[5];r->x[1]=s[3];r->x[2]=s[4];r->x[3]=s[7];r->x[4]=v2;r->n=5;RETURN;
l36:;r->x[0]=s[0];JUMP(M(K(16)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(40)+11),2,93);stuck();}stuck();}
u f12542(run*r,u at){enum{base=12542};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=K(0);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,2);s[1]=r->x[0];CALL(M(K(4)+11),0,3);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}s[3]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(1)+11),1,5);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(s[0]-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(1)+11),2,7);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(1)+11),2,8);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=s[2];CALL(M(K(1)+11),3,9);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(8)+11),2,10);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,11);stuck();}v2=M(s[0]-1);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;s[2]=v1;r->x[0]=32;CALL(M(K(9)+11),1,12);v2=s[0];v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[1];v3=x+1;r->x[0]=s[1];r->x[1]=s[3];r->x[2]=s[4];r->x[3]=v1;r->x[4]=v3;r->n=5;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,13);stuck();}stuck();}
u f12556(run*r,u at){enum{base=12556};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f12558(run*r,u at){enum{base=12558};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[0]==N||SYMBOL(s[0]);if(c){goto l1;}goto l2;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v2=M(K(2)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(3);r->x[3]=v2;CALL(M(K(4)+11),4,2);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,3);stuck();}s[2]=M(v1+7);if(s[2]!=N){goto l3;}goto l4;
l3:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l7;}goto l8;
l7:;v1=M(s[2]+((i)(u)74ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[2];CALL(M(K(8)+11),1,4);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[2];CALL(M(K(8)+11),1,5);v1=r->x[0];v1=v1;goto l10;
l10:;if(v1!=N){goto l11;}goto l4;
l11:;v1=N;goto l12;
l4:;v1=T;goto l12;
l12:;if(v1!=N){goto l13;}goto l2;
l13:;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(6)+11),2,6);stuck();}}r->x[0]=s[0];CALL(r->f,1,7);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(5)+11),3);
l2:;r->x[0]=s[0];CALL(M(K(11)+11),1,8);v1=r->x[0];v2=(r->n>1?r->x[1]:N);s[0]=(r->n>2?r->x[2]:N);s[2]=(r->n>3?r->x[3]:N);s[3]=(r->n>4?r->x[4]:N);v3=M(K(5)+11);r->x[0]=v3;r->x[1]=v1;r->x[2]=v2;CALL(M(K(12)+11),3,9);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}s[0]=M(s[0]-1);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(6)+11),2,11);stuck();}}r->x[0]=s[3];CALL(r->f,1,12);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(5)+11),2,13);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,14);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(13)+11),2,15);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;r->x[2]=s[2];JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,16);stuck();}stuck();}
u f12575(run*r,u at){enum{base=12575};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,2);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v3;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12579(run*r,u at){enum{base=12579};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v2=M(v1+33);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(0)+11),3);
l2:;r->x[0]=K(3);r->x[1]=s[0];JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f12584(run*r,u at){enum{base=12584};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,2);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v2;r->x[1]=v3;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f12588(run*r,u at){enum{base=12588};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v2=M(v1+33);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v2+7);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(0)+11),3);
l2:;r->x[0]=K(3);r->x[1]=s[0];JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f12593(run*r,u at){enum{base=12593};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,4);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(v1-1);l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(3)+11),1,7);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v1;r->x[1]=v2;CALL(M(K(5)+11),2,8);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f12603(run*r,u at){enum{base=12603};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=K(0);r->x[1]=v1;r->x[2]=v2;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f12605(run*r,u at){enum{base=12605};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,4);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(v1-1);l1:x=r->room+64;if(x>BLOCK(2)){s[3]=v1;r->x[0]=(u)128ull;CALL(M(K(3)+11),1,7);v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v1;r->x[1]=v2;CALL(M(K(5)+11),2,8);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f12615(run*r,u at){enum{base=12615};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];v2=M(s[0]+33);r->x[0]=K(0);r->x[1]=v2;r->x[2]=v1;CALL(M(K(1)+11),3,1);v1=r->x[0];v2=M(s[0]+41);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f12620(run*r,u at){enum{base=12620};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];CALL(M(K(0)+11),0,2);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=N;CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,4);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[0]-1);l1:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(3)+11),1,6);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)528651ull;o[5]=s[1];o[6]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v1;r->x[1]=v2;CALL(M(K(5)+11),2,7);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[3];r->x[2]=v1;r->x[3]=s[2];JUMP(M(K(1)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f12629(run*r,u at){enum{base=12629};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];v2=M(s[0]+33);r->x[0]=v2;r->x[1]=v1;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,2);s[1]=r->x[0];s[2]=M(s[0]+41);v1=M(s[0]+33);r->x[0]=K(1);r->x[1]=v1;CALL(M(K(0)+11),2,3);v1=r->x[0];r->x[0]=K(2);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,4);s[2]=r->x[0];v1=M(s[0]+33);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(0)+11),2,5);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f12636(run*r,u at){enum{base=12636};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,4);s[2]=r->x[0];r->x[0]=K(3);CALL(M(K(1)+11),1,5);s[3]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(4)+11),1,6);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,8);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(7)+11),2,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f12647(run*r,u at){enum{base=12647};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[2]=M(s[1]-1);v1=M(K(2)+11);r->x[0]=s[2];r->x[1]=K(3);r->x[2]=K(4);r->x[3]=v1;CALL(M(K(5)+11),4,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=T;goto l3;
l2:;c=(s[2]&15)==1&&s[2]!=N;if(c){goto l4;}goto l5;
l5:;s[3]=M(s[0]+33);r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(0)+11),2,3);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,4);v1=r->x[0];v1=v1;goto l6;
l4:;r->x[0]=K(8);CALL(M(K(0)+11),1,5);s[3]=r->x[0];v1=M(s[0]+33);l7:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(9)+11),1,6);v1=s[0];goto l7;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(10);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->x[1]=s[2];CALL(M(K(11)+11),2,7);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(12)+11),2,8);v1=r->x[0];v1=v1;goto l6;
l6:;v1=v1;goto l3;
l3:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[1]+7);if(v2!=N){goto l8;}goto l9;
l8:;v2=v2;goto l10;
l9:;v2=K(13);goto l10;
l10:;l11:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(9)+11),1,10);v2=s[1];v1=s[3];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,11);stuck();}stuck();}
u f12659(run*r,u at){enum{base=12659};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];s[0]=M(v1+33);r->x[0]=K(0);r->x[1]=v2;CALL(M(K(1)+11),2,1);v2=r->x[0];r->x[0]=K(2);r->x[1]=s[0];r->x[2]=v2;JUMP(M(K(1)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f12662(run*r,u at){enum{base=12662};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[5]=r->x[0];s[6]=r->x[1];l1:x=M(K(0)+43);if(!x){r->x[0]=K(0);CALL(M(K(1)+11),1,2);goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l2:x=M(K(2)+43);if(!x){r->x[0]=K(2);CALL(M(K(1)+11),1,3);goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}l4:x=M(K(4)+43);if(!x){r->x[0]=K(4);CALL(M(K(1)+11),1,5);goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=(u)0ull;}l5:x=M(K(5)+43);if(!x){r->x[0]=K(5);CALL(M(K(1)+11),1,6);goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l6:x=M(K(6)+43);if(!x){r->x[0]=K(6);CALL(M(K(1)+11),1,7);goto l6;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l7:x=M(K(7)+43);if(!x){r->x[0]=K(7);CALL(M(K(1)+11),1,8);goto l7;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l8:x=M(K(8)+43);if(!x){r->x[0]=K(8);CALL(M(K(1)+11),1,9);goto l8;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}l9:x=M(K(9)+43);if(!x){r->x[0]=K(9);CALL(M(K(1)+11),1,10);goto l9;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}s[0]=BLOCK(3);s[1]=K(10);s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l10;
l10:;r->x[0]=s[5];CALL(M(K(11)+11),1,11);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;r->x[2]=s[6];r->x[3]=N;CALL(M(K(12)+11),4,12);v1=r->x[0];CLOSE;s[7]=v1;goto l11;
case 1:;l12:;v1=r->x[0];s[7]=v1;goto l11;
l11:;r->x[0]=s[7];CALL(M(K(13)+11),1,13);v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l13:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(14)+11),1,14);stuck();}}v1=x;l15:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(15)+11),1,15);v1=s[8];goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[7];((u*)x)[1]=v1;v2=x+1;{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l16;
l14:;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;r->x[0]=s[7];r->n=1;RETURN;
l16:;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,16);stuck();}stuck();}
u f12679(run*r,u at){enum{base=12679};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2-1);r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f12683(run*r,u at){enum{base=12683};u v1,v2,v3,v4;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];l1:x=M(K(1)+43);if(!x){s[3]=v1;r->x[0]=K(1);CALL(M(K(2)+11),1,2);v1=s[3];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;l2:x=M(K(3)+43);if(!x){s[3]=v1;r->x[0]=K(3);CALL(M(K(2)+11),1,4);v1=s[3];goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,5);stuck();}}v1=x;l3:x=M(K(5)+43);if(!x){s[3]=v1;r->x[0]=K(5);CALL(M(K(2)+11),1,6);v1=s[3];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,7);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[3]=x+1;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,8);stuck();}}v1=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l5;}goto l6;
l5:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l7;}goto l6;
l7:;STORE(s[2],v1+((i)(u)106ull>>1));goto l8;
l6:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(8)+11),2,9);goto l8;
l8:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(9);CALL(M(K(10)+11),2,10);stuck();}v1=M(s[1]+7);r->x[0]=v1;CALL(M(K(11)+11),1,11);s[2]=r->x[0];v1=(r->n>1?r->x[1]:N);l9:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(6)+11),1,12);v1=s[4];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[5]=x+1;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(9);CALL(M(K(10)+11),2,13);stuck();}v1=M(s[2]-1);{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(12)+11),1,14);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l10:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(9);CALL(M(K(10)+11),2,15);stuck();}v1=M(s[2]+7);if(v1!=N){goto l12;}goto l11;
l12:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(9);CALL(M(K(10)+11),2,16);stuck();}v1=M(s[2]+7);r->x[0]=v1;CALL(M(K(11)+11),1,17);s[4]=r->x[0];v1=(r->n>1?r->x[1]:N);v2=M(s[5]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(13)+11),2,18);v1=r->x[0];STORE(v1,s[5]-1);s[4]=s[4];goto l13;
l11:;s[4]=s[2];goto l13;
l13:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,19);stuck();}}v1=x;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(9);CALL(M(K(10)+11),2,20);stuck();}v2=M(s[1]-1);v3=(v1&15)<<1;c=v3==(u)6ull;if(c){goto l14;}goto l15;
l14:;v3=M(v1+((i)(u)10ull>>1));c=v3==K(7);if(c){goto l16;}goto l15;
l16:;STORE(v2,v1+((i)(u)154ull>>1));goto l17;
l15:;r->x[0]=v2;r->x[1]=v1;CALL(M(K(14)+11),2,21);goto l17;
l17:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,22);stuck();}}s[2]=x;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(9);CALL(M(K(10)+11),2,23);stuck();}v1=M(s[1]+7);r->x[0]=v1;r->x[1]=s[4];CALL(M(K(15)+11),2,24);v1=r->x[0];v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l18;}goto l19;
l18:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l20;}goto l19;
l20:;STORE(v1,s[2]+((i)(u)170ull>>1));goto l21;
l19:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(16)+11),2,25);goto l21;
l21:;l22:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(6)+11),1,26);goto l22;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(17);o[0]=(u)528651ull;o[5]=s[5];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(9);CALL(M(K(10)+11),2,27);stuck();}v1=M(s[1]-1);{u t0=v1,t1=N,t2=K(18),t3=N,t4=N;s[6]=t0;s[7]=t1;s[8]=t2;s[9]=t3;s[10]=t4;}goto l23;
l24:;if(r->sp<BLOCK(1)){CALL(M(K(19)+11),0,28);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(9);CALL(M(K(10)+11),2,29);stuck();}s[11]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(9);CALL(M(K(10)+11),2,30);stuck();}s[12]=M(s[6]+7);c=s[11]==K(20);if(c){goto l25;}goto l26;
l25:;{u t0=K(21),t1=s[7],t2=s[9],t3=s[10];v1=t0;v2=t1;v3=t2;v4=t3;}goto l27;
l26:;v1=M(K(22)+11);r->x[0]=s[11];r->x[1]=K(23);r->x[2]=K(24);r->x[3]=v1;CALL(M(K(25)+11),4,31);v1=r->x[0];if(v1!=N){goto l28;}goto l29;
l28:;{u t0=K(26),t1=s[7],t2=s[9],t3=s[10];v2=t0;v3=t1;v1=t2;v4=t3;}goto l30;
l29:;c=s[11]==K(27);if(c){goto l31;}goto l32;
l31:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,32);stuck();}}s[13]=x;v1=(s[13]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;v1=M(s[13]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l35;}goto l36;
l35:;v1=M(s[13]+((i)(u)74ull>>1));v1=v1;goto l37;
l36:;r->x[0]=s[13];CALL(M(K(28)+11),1,33);v1=r->x[0];v1=v1;goto l37;
l37:;v1=v1;goto l38;
l34:;r->x[0]=s[13];CALL(M(K(28)+11),1,34);v1=r->x[0];v1=v1;goto l38;
l38:;if(v1!=N){goto l39;}goto l40;
l39:;goto l41;
l40:;CALL(M(K(29)+11),0,35);s[13]=r->x[0];v1=(s[13]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[13]+((i)(u)10ull>>1));c=v1==K(30);if(c){goto l44;}goto l43;
l44:;STORE(K(31),s[13]+((i)(u)26ull>>1));goto l45;
l43:;r->x[0]=K(31);r->x[1]=s[13];CALL(M(K(32)+11),2,36);goto l45;
l45:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,37);stuck();}}v1=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l46;}goto l47;
l46:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l48;}goto l47;
l48:;STORE(s[13],v1+((i)(u)74ull>>1));goto l49;
l47:;r->x[0]=s[13];r->x[1]=v1;CALL(M(K(33)+11),2,38);goto l49;
l49:;goto l41;
l41:;{u t0=K(34),t1=s[7],t2=s[9],t3=s[10];v3=t0;v1=t1;v2=t2;v4=t3;}goto l50;
l32:;c=s[11]==K(35);if(c){goto l51;}goto l52;
l51:;{u t0=s[8],t1=s[7],t2=s[9],t3=T;v1=t0;v2=t1;v3=t2;v4=t3;}goto l53;
l52:;c=s[11]==K(36);if(c){goto l54;}goto l55;
l54:;{u t0=K(37),t1=s[7],t2=s[9];v2=t0;v1=t1;v3=t2;}goto l56;
l55:;v1=M(K(22)+11);r->x[0]=s[11];r->x[1]=K(38);r->x[2]=K(24);r->x[3]=v1;CALL(M(K(25)+11),4,39);v1=r->x[0];if(v1!=N){goto l57;}goto l58;
l57:;r->x[0]=K(39);r->x[1]=s[11];CALL(M(K(40)+11),2,40);{u t0=s[7],t1=s[9];v2=t0;v1=t1;}goto l59;
l58:;c=s[8]==K(18);if(c){goto l60;}goto l61;
l60:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(41);CALL(M(K(10)+11),2,41);stuck();}}r->x[0]=s[11];CALL(r->f,1,42);s[13]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,43);stuck();}}s[14]=x;v1=(s[14]&15)<<1;c=v1==(u)6ull;if(c){goto l62;}goto l63;
l62:;v1=M(s[14]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l64;}goto l65;
l64:;v1=M(s[14]+((i)(u)42ull>>1));v1=v1;goto l66;
l65:;r->x[0]=s[14];CALL(M(K(42)+11),1,44);v1=r->x[0];v1=v1;goto l66;
l66:;v1=v1;goto l67;
l63:;r->x[0]=s[14];CALL(M(K(42)+11),1,45);v1=r->x[0];v1=v1;goto l67;
l67:;l68:x=r->room+16;if(x>BLOCK(2)){s[15]=v1;r->x[0]=32;CALL(M(K(6)+11),1,46);v1=s[15];goto l68;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[13];((u*)x)[1]=v1;v2=x+1;v1=(s[14]&15)<<1;c=v1==(u)6ull;if(c){goto l69;}goto l70;
l69:;v1=M(s[14]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l71;}goto l70;
l71:;STORE(v2,s[14]+((i)(u)42ull>>1));goto l72;
l70:;r->x[0]=v2;r->x[1]=s[14];CALL(M(K(43)+11),2,47);goto l72;
l72:;{u t0=s[7],t1=s[9];v2=t0;v1=t1;}goto l73;
l61:;c=s[8]==K(26);if(c){goto l74;}goto l75;
l74:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,48);stuck();}}s[14]=x;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(41);CALL(M(K(10)+11),2,49);stuck();}}r->x[0]=s[11];CALL(r->f,1,50);v2=r->x[0];v1=(s[14]&15)<<1;c=v1==(u)6ull;if(c){goto l76;}goto l77;
l76:;v1=M(s[14]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l78;}goto l77;
l78:;STORE(v2,s[14]+((i)(u)74ull>>1));goto l79;
l77:;r->x[0]=v2;r->x[1]=s[14];CALL(M(K(33)+11),2,51);goto l79;
l79:;{u t0=s[7],t1=s[9];v2=t0;v1=t1;}goto l80;
l75:;c=s[8]==K(21);if(c){goto l81;}goto l82;
l81:;c=(s[11]&15)==1&&s[11]!=N;if(c){goto l83;}goto l84;
l83:;if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(10)+11),2,52);stuck();}v2=M(s[11]+7);if(v2!=N){goto l85;}goto l84;
l85:;if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(10)+11),2,53);stuck();}v2=M(s[11]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,54);stuck();}v2=M(v2-1);r->x[0]=v2;CALL(M(K(44)+11),1,55);v2=r->x[0];s[14]=v2;goto l86;
l84:;s[14]=K(45);goto l86;
l86:;c=(s[11]&15)==1&&s[11]!=N;if(c){goto l87;}goto l88;
l87:;if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(10)+11),2,56);stuck();}v2=M(s[11]-1);v2=v2;goto l89;
l88:;v2=s[11];goto l89;
l89:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(41);CALL(M(K(10)+11),2,57);stuck();}}r->x[0]=v2;CALL(r->f,1,58);s[15]=r->x[0];v2=M(s[3]-1);if(v2!=N){goto l90;}goto l91;
l90:;if((s[14]&15)!=1){r->x[0]=s[14];r->x[1]=K(9);CALL(M(K(10)+11),2,59);stuck();}v2=M(s[14]-1);c=v2==K(46);if(c){goto l91;}goto l92;
l91:;c=(s[11]&15)==1&&s[11]!=N;if(c){goto l93;}goto l94;
l93:;if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(10)+11),2,60);stuck();}v2=M(s[11]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,61);stuck();}v2=M(v2+7);if(v2!=N){goto l95;}goto l94;
l95:;if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(10)+11),2,62);stuck();}v2=M(s[11]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,63);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,64);stuck();}v2=M(v2-1);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(41);CALL(M(K(10)+11),2,65);stuck();}}r->x[0]=v2;CALL(r->f,1,66);v2=r->x[0];v2=v2;goto l96;
l94:;v2=N;goto l96;
l96:;r->x[0]=s[15];r->x[1]=s[14];r->x[2]=v2;CALL(M(K(9)+11),3,67);s[13]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,68);stuck();}}s[16]=x;v2=(s[16]&15)<<1;c=v2==(u)6ull;if(c){goto l97;}goto l98;
l97:;v2=M(s[16]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l99;}goto l100;
l99:;v2=M(s[16]+((i)(u)58ull>>1));v2=v2;goto l101;
l100:;r->x[0]=s[16];CALL(M(K(47)+11),1,69);v2=r->x[0];v2=v2;goto l101;
l101:;v2=v2;goto l102;
l98:;r->x[0]=s[16];CALL(M(K(47)+11),1,70);v2=r->x[0];v2=v2;goto l102;
l102:;l103:x=r->room+16;if(x>BLOCK(2)){s[17]=v2;r->x[0]=32;CALL(M(K(6)+11),1,71);v2=s[17];goto l103;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[13];((u*)x)[1]=v2;v1=x+1;v2=(s[16]&15)<<1;c=v2==(u)6ull;if(c){goto l104;}goto l105;
l104:;v2=M(s[16]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l106;}goto l105;
l106:;STORE(v1,s[16]+((i)(u)58ull>>1));goto l107;
l105:;r->x[0]=v1;r->x[1]=s[16];CALL(M(K(48)+11),2,72);goto l107;
l107:;goto l108;
l92:;CALL(M(K(29)+11),0,73);s[16]=r->x[0];CALL(M(K(29)+11),0,74);s[17]=r->x[0];r->x[0]=s[16];r->x[1]=K(49);r->x[2]=s[17];CALL(M(K(9)+11),3,75);s[13]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,76);stuck();}}s[18]=x;v1=(s[18]&15)<<1;c=v1==(u)6ull;if(c){goto l109;}goto l110;
l109:;v1=M(s[18]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l111;}goto l112;
l111:;v1=M(s[18]+((i)(u)58ull>>1));v1=v1;goto l113;
l112:;r->x[0]=s[18];CALL(M(K(47)+11),1,77);v1=r->x[0];v1=v1;goto l113;
l113:;v1=v1;goto l114;
l110:;r->x[0]=s[18];CALL(M(K(47)+11),1,78);v1=r->x[0];v1=v1;goto l114;
l114:;l115:x=r->room+16;if(x>BLOCK(2)){s[19]=v1;r->x[0]=32;CALL(M(K(6)+11),1,79);v1=s[19];goto l115;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[13];((u*)x)[1]=v1;v2=x+1;v1=(s[18]&15)<<1;c=v1==(u)6ull;if(c){goto l116;}goto l117;
l116:;v1=M(s[18]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l118;}goto l117;
l118:;STORE(v2,s[18]+((i)(u)58ull>>1));goto l119;
l117:;r->x[0]=v2;r->x[1]=s[18];CALL(M(K(48)+11),2,80);goto l119;
l119:;c=(s[11]&15)==1&&s[11]!=N;if(c){goto l120;}goto l121;
l120:;if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(10)+11),2,81);stuck();}v2=M(s[11]-1);v2=v2;goto l122;
l121:;v2=s[11];goto l122;
l122:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,82);stuck();}}v1=x;v3=M(K(22)+11);r->x[0]=v2;r->x[1]=v1;r->x[2]=K(24);r->x[3]=v3;CALL(M(K(50)+11),4,83);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,84);stuck();}s[18]=M(v1+7);c=s[18]==s[15];if(c){goto l123;}goto l124;
l123:;r->x[0]=K(51);r->x[1]=s[17];CALL(M(K(9)+11),2,85);s[19]=r->x[0];r->x[0]=K(51);r->x[1]=s[16];CALL(M(K(9)+11),2,86);v1=r->x[0];r->x[0]=K(52);r->x[1]=s[19];r->x[2]=v1;r->x[3]=s[14];CALL(M(K(9)+11),4,87);v1=r->x[0];r->x[0]=s[15];r->x[1]=v1;CALL(M(K(9)+11),2,88);v1=r->x[0];v2=M(s[3]-1);l125:x=r->room+16;if(x>BLOCK(2)){s[19]=v2;s[15]=v1;r->x[0]=32;CALL(M(K(6)+11),1,89);v2=s[19];v1=s[15];goto l125;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[3]-1);goto l126;
l124:;v2=M(s[3]-1);v1=M(K(22)+11);r->x[0]=s[18];r->x[1]=v2;r->x[2]=K(24);r->x[3]=v1;CALL(M(K(50)+11),4,90);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,91);stuck();}s[18]=M(v2+7);r->x[0]=K(51);r->x[1]=s[17];CALL(M(K(9)+11),2,92);s[19]=r->x[0];r->x[0]=K(51);r->x[1]=s[16];CALL(M(K(9)+11),2,93);v2=r->x[0];r->x[0]=K(52);r->x[1]=s[19];r->x[2]=v2;r->x[3]=s[14];CALL(M(K(9)+11),4,94);v2=r->x[0];if((s[18]&15)!=1||s[18]==N){r->x[0]=s[18];r->x[1]=K(53);CALL(M(K(10)+11),2,95);stuck();}STORE(v2,s[18]-1);(void)(s[18]);goto l126;
l126:;c=(s[11]&15)==1&&s[11]!=N;if(c){goto l127;}goto l128;
l127:;if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(10)+11),2,96);stuck();}v2=M(s[11]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,97);stuck();}v2=M(v2+7);if(v2!=N){goto l129;}goto l128;
l129:;if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(10)+11),2,98);stuck();}v2=M(s[11]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,99);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,100);stuck();}v2=M(v2-1);v1=M(s[5]-1);r->x[0]=v2;r->x[1]=v1;CALL(M(K(54)+11),2,101);s[18]=r->x[0];if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(10)+11),2,102);stuck();}v2=M(s[11]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,103);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,104);stuck();}v2=M(v2-1);l130:x=r->room+16;if(x>BLOCK(2)){s[19]=v2;r->x[0]=32;CALL(M(K(6)+11),1,105);v2=s[19];goto l130;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[18];v1=x+1;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,106);stuck();}}v2=x;l131:x=r->room+16;if(x>BLOCK(2)){s[19]=v2;s[14]=v1;r->x[0]=32;CALL(M(K(6)+11),1,107);v2=s[19];v1=s[14];goto l131;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(3),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(51);r->x[1]=s[17];CALL(M(K(9)+11),2,108);v2=r->x[0];r->x[0]=s[18];r->x[1]=v2;CALL(M(K(9)+11),2,109);v2=r->x[0];v1=M(s[3]-1);l132:x=r->room+16;if(x>BLOCK(2)){s[19]=v1;s[18]=v2;r->x[0]=32;CALL(M(K(6)+11),1,110);v1=s[19];v2=s[18];goto l132;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[3]-1);goto l133;
l128:;goto l133;
l133:;goto l108;
l108:;{u t0=s[7],t1=s[9];v2=t0;v1=t1;}goto l134;
l82:;l135:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,111);goto l135;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=s[11];v1=x+1;l136:x=r->room+16;if(x>BLOCK(2)){s[19]=v1;r->x[0]=32;CALL(M(K(6)+11),1,112);v1=s[19];goto l136;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[7];v2=x+1;c=s[8]==K(34);if(c){goto l137;}goto l138;
l137:;v1=T;goto l139;
l138:;v1=s[9];goto l139;
l139:;{u t0=v2,t1=v1;v2=t0;v1=t1;}goto l134;
l134:;{u t0=v2,t1=v1;v2=t0;v1=t1;}goto l80;
l80:;{u t0=v2,t1=v1;v2=t0;v1=t1;}goto l73;
l73:;{u t0=v2,t1=v1;v2=t0;v1=t1;}goto l59;
l59:;{u t0=s[8],t1=v2,t2=v1;v2=t0;v1=t1;v3=t2;}goto l56;
l56:;{u t0=v2,t1=v1,t2=v3,t3=s[10];v1=t0;v2=t1;v3=t2;v4=t3;}goto l53;
l53:;{u t0=v1,t1=v2,t2=v3,t3=v4;v3=t0;v1=t1;v2=t2;v4=t3;}goto l50;
l50:;{u t0=v3,t1=v1,t2=v2,t3=v4;v2=t0;v3=t1;v1=t2;v4=t3;}goto l30;
l30:;{u t0=v2,t1=v3,t2=v1,t3=v4;v1=t0;v2=t1;v3=t2;v4=t3;}goto l27;
l27:;{u t0=s[12],t1=v2,t2=v1,t3=v3,t4=v4;s[6]=t0;s[7]=t1;s[8]=t2;s[9]=t3;s[10]=t4;}goto l23;
l23:;if(s[6]!=N){goto l140;}goto l141;
l141:;goto l142;
l140:;goto l24;
l142:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,113);stuck();}}s[2]=x;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,114);stuck();}}s[6]=x;v3=(s[6]&15)<<1;c=v3==(u)6ull;if(c){goto l143;}goto l144;
l143:;v3=M(s[6]+((i)(u)10ull>>1));c=v3==K(7);if(c){goto l145;}goto l146;
l145:;v3=M(s[6]+((i)(u)42ull>>1));v3=v3;goto l147;
l146:;r->x[0]=s[6];CALL(M(K(42)+11),1,115);v3=r->x[0];v3=v3;goto l147;
l147:;v3=v3;goto l148;
l144:;r->x[0]=s[6];CALL(M(K(42)+11),1,116);v3=r->x[0];v3=v3;goto l148;
l148:;r->x[0]=v3;CALL(M(K(55)+11),1,117);v3=r->x[0];v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l149;}goto l150;
l149:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l151;}goto l150;
l151:;STORE(v3,s[2]+((i)(u)42ull>>1));goto l152;
l150:;r->x[0]=v3;r->x[1]=s[2];CALL(M(K(43)+11),2,118);goto l152;
l152:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,119);stuck();}}s[2]=x;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,120);stuck();}}s[6]=x;v3=(s[6]&15)<<1;c=v3==(u)6ull;if(c){goto l153;}goto l154;
l153:;v3=M(s[6]+((i)(u)10ull>>1));c=v3==K(7);if(c){goto l155;}goto l156;
l155:;v3=M(s[6]+((i)(u)58ull>>1));v3=v3;goto l157;
l156:;r->x[0]=s[6];CALL(M(K(47)+11),1,121);v3=r->x[0];v3=v3;goto l157;
l157:;v3=v3;goto l158;
l154:;r->x[0]=s[6];CALL(M(K(47)+11),1,122);v3=r->x[0];v3=v3;goto l158;
l158:;r->x[0]=v3;CALL(M(K(55)+11),1,123);v3=r->x[0];v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l159;}goto l160;
l159:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l161;}goto l160;
l161:;STORE(v3,s[2]+((i)(u)58ull>>1));goto l162;
l160:;r->x[0]=v3;r->x[1]=s[2];CALL(M(K(48)+11),2,124);goto l162;
l162:;v3=M(s[5]-1);r->x[0]=v3;CALL(M(K(56)+11),1,125);v3=r->x[0];{u y=K(3),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[2]=M(K(57)+11);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(9);CALL(M(K(10)+11),2,126);stuck();}v3=M(s[1]+7);r->x[0]=v3;r->x[1]=s[4];CALL(M(K(15)+11),2,127);v3=r->x[0];r->x[0]=s[2];r->x[1]=v3;CALL(M(K(58)+11),2,128);s[2]=r->x[0];CALL(M(K(59)+11),0,129);s[1]=r->x[0];c=s[0]==K(60);if(c){goto l163;}goto l164;
l163:;r->x[0]=K(61);CALL(M(K(9)+11),1,130);v3=r->x[0];r->x[0]=v3;r->x[1]=s[4];CALL(M(K(13)+11),2,131);v3=r->x[0];s[4]=v3;goto l165;
l164:;r->x[0]=K(62);r->x[1]=s[0];CALL(M(K(9)+11),2,132);v3=r->x[0];r->x[0]=v3;r->x[1]=s[4];CALL(M(K(13)+11),2,133);v3=r->x[0];s[4]=v3;goto l165;
l165:;if(s[7]!=N){goto l166;}goto l167;
l166:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,134);stuck();}}s[0]=x;v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l168;}goto l169;
l168:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(7);if(c){goto l170;}goto l171;
l170:;v3=M(s[0]+((i)(u)42ull>>1));v3=v3;goto l172;
l171:;r->x[0]=s[0];CALL(M(K(42)+11),1,135);v3=r->x[0];v3=v3;goto l172;
l172:;v3=v3;goto l173;
l169:;r->x[0]=s[0];CALL(M(K(42)+11),1,136);v3=r->x[0];v3=v3;goto l173;
l173:;r->x[0]=v3;CALL(M(K(63)+11),1,137);s[0]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,138);stuck();}}s[5]=x;v3=(s[5]&15)<<1;c=v3==(u)6ull;if(c){goto l174;}goto l175;
l174:;v3=M(s[5]+((i)(u)10ull>>1));c=v3==K(7);if(c){goto l176;}goto l177;
l176:;v3=M(s[5]+((i)(u)58ull>>1));v3=v3;goto l178;
l177:;r->x[0]=s[5];CALL(M(K(47)+11),1,139);v3=r->x[0];v3=v3;goto l178;
l178:;v3=v3;goto l179;
l175:;r->x[0]=s[5];CALL(M(K(47)+11),1,140);v3=r->x[0];v3=v3;goto l179;
l179:;r->x[0]=v3;CALL(M(K(63)+11),1,141);v3=r->x[0];{u a=s[0],b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(64)+11),2,142);x=r->x[0];}}s[0]=x;r->x[0]=s[7];CALL(M(K(65)+11),1,143);v3=r->x[0];{u t0=v3,t1=N,t2=N;s[7]=t0;s[5]=t1;s[6]=t2;}goto l180;
l181:;if(r->sp<BLOCK(1)){CALL(M(K(19)+11),0,144);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(9);CALL(M(K(10)+11),2,145);stuck();}v3=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(9);CALL(M(K(10)+11),2,146);stuck();}s[8]=M(s[7]+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(10)+11),2,147);stuck();}s[12]=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(10)+11),2,148);stuck();}v3=M(v3-1);c=v3==K(37);if(c){goto l182;}goto l183;
l182:;c=(s[12]&15)==1&&s[12]!=N;if(c){goto l184;}goto l185;
l184:;v3=s[12];goto l186;
l185:;r->x[0]=s[12];r->x[1]=N;CALL(M(K(9)+11),2,149);v3=r->x[0];v3=v3;goto l186;
l186:;l187:x=r->room+16;if(x>BLOCK(2)){s[19]=v3;r->x[0]=32;CALL(M(K(6)+11),1,150);v3=s[19];goto l187;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=s[6];v1=x+1;{u t0=v1,t1=s[5];v3=t0;v1=t1;}goto l188;
l183:;c=(s[12]&15)==1&&s[12]!=N;if(c){goto l189;}goto l190;
l189:;if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(9);CALL(M(K(10)+11),2,151);stuck();}v3=M(s[12]-1);c=(v3&15)==1&&v3!=N;if(c){goto l191;}goto l192;
l191:;if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(9);CALL(M(K(10)+11),2,152);stuck();}v3=M(s[12]-1);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(10)+11),2,153);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(10)+11),2,154);stuck();}v3=M(v3-1);v3=v3;goto l193;
l192:;if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(9);CALL(M(K(10)+11),2,155);stuck();}v3=M(s[12]-1);v3=v3;goto l193;
l193:;s[19]=v3;goto l194;
l190:;s[19]=s[12];goto l194;
l194:;CALL(M(K(59)+11),0,156);s[11]=r->x[0];r->x[0]=s[12];CALL(M(K(66)+11),1,157);v3=r->x[0];r->x[0]=v3;r->x[1]=s[11];CALL(M(K(9)+11),2,158);v3=r->x[0];l195:x=r->room+16;if(x>BLOCK(2)){s[18]=v3;r->x[0]=32;CALL(M(K(6)+11),1,159);v3=s[18];goto l195;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=s[5];s[17]=x+1;r->x[0]=K(67);CALL(M(K(9)+11),1,160);v3=r->x[0];r->x[0]=K(22);r->x[1]=s[11];r->x[2]=v3;CALL(M(K(9)+11),3,161);v3=r->x[0];c=(s[12]&15)==1&&s[12]!=N;if(c){goto l196;}goto l197;
l196:;if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(9);CALL(M(K(10)+11),2,162);stuck();}v1=M(s[12]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,163);stuck();}v1=M(v1-1);v1=v1;goto l198;
l197:;v1=N;goto l198;
l198:;r->x[0]=K(68);r->x[1]=v3;r->x[2]=v1;r->x[3]=s[11];CALL(M(K(9)+11),4,164);v3=r->x[0];r->x[0]=s[19];r->x[1]=v3;CALL(M(K(9)+11),2,165);v3=r->x[0];l199:x=r->room+16;if(x>BLOCK(2)){s[19]=v3;r->x[0]=32;CALL(M(K(6)+11),1,166);v3=s[19];goto l199;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=s[6];s[18]=x+1;c=(s[12]&15)==1&&s[12]!=N;if(c){goto l200;}goto l201;
l200:;if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(9);CALL(M(K(10)+11),2,167);stuck();}v3=M(s[12]+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(10)+11),2,168);stuck();}v3=M(v3+7);if(v3!=N){goto l202;}goto l201;
l202:;if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(9);CALL(M(K(10)+11),2,169);stuck();}v3=M(s[12]+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(10)+11),2,170);stuck();}v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(10)+11),2,171);stuck();}s[12]=M(v3-1);r->x[0]=K(67);CALL(M(K(9)+11),1,172);v3=r->x[0];r->x[0]=K(22);r->x[1]=s[11];r->x[2]=v3;CALL(M(K(9)+11),3,173);v3=r->x[0];r->x[0]=K(68);r->x[1]=v3;r->x[2]=N;r->x[3]=T;CALL(M(K(9)+11),4,174);v3=r->x[0];r->x[0]=s[12];r->x[1]=v3;CALL(M(K(9)+11),2,175);v3=r->x[0];l203:x=r->room+16;if(x>BLOCK(2)){s[12]=v3;r->x[0]=32;CALL(M(K(6)+11),1,176);v3=s[12];goto l203;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=s[18];v1=x+1;v3=v1;goto l204;
l201:;v3=s[18];goto l204;
l204:;{u t0=v3,t1=s[17];v3=t0;v1=t1;}goto l188;
l188:;{u t0=s[8],t1=v1,t2=v3;s[7]=t0;s[5]=t1;s[6]=t2;}goto l180;
l180:;if(s[7]!=N){goto l205;}goto l206;
l206:;goto l207;
l205:;goto l181;
l207:;r->x[0]=s[6];CALL(M(K(55)+11),1,177);v3=r->x[0];r->x[0]=K(69);r->x[1]=v3;CALL(M(K(9)+11),2,178);s[8]=r->x[0];r->x[0]=s[4];CALL(M(K(9)+11),1,179);v3=r->x[0];r->x[0]=s[8];r->x[1]=s[2];r->x[2]=v3;CALL(M(K(13)+11),3,180);s[8]=r->x[0];if(s[9]!=N){goto l208;}goto l209;
l208:;r->x[0]=s[5];CALL(M(K(55)+11),1,181);v3=r->x[0];r->x[0]=v3;r->x[1]=s[0];r->x[2]=s[10];r->x[3]=s[8];CALL(M(K(70)+11),4,182);v3=r->x[0];v3=v3;goto l210;
l209:;v3=s[8];goto l210;
l210:;s[4]=v3;goto l211;
l167:;s[4]=s[4];goto l211;
l211:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,183);stuck();}}s[8]=x;v3=(s[8]&15)<<1;c=v3==(u)6ull;if(c){goto l212;}goto l213;
l212:;v3=M(s[8]+((i)(u)10ull>>1));c=v3==K(7);if(c){goto l214;}goto l215;
l214:;v3=M(s[8]+((i)(u)74ull>>1));v3=v3;goto l216;
l215:;r->x[0]=s[8];CALL(M(K(28)+11),1,184);v3=r->x[0];v3=v3;goto l216;
l216:;v3=v3;goto l217;
l213:;r->x[0]=s[8];CALL(M(K(28)+11),1,185);v3=r->x[0];v3=v3;goto l217;
l217:;if(v3!=N){goto l218;}goto l219;
l218:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,186);stuck();}}s[8]=x;v3=(s[8]&15)<<1;c=v3==(u)6ull;if(c){goto l220;}goto l221;
l220:;v3=M(s[8]+((i)(u)10ull>>1));c=v3==K(7);if(c){goto l222;}goto l223;
l222:;v3=M(s[8]+((i)(u)74ull>>1));v3=v3;goto l224;
l223:;r->x[0]=s[8];CALL(M(K(28)+11),1,187);v3=r->x[0];v3=v3;goto l224;
l224:;v3=v3;goto l225;
l221:;r->x[0]=s[8];CALL(M(K(28)+11),1,188);v3=r->x[0];v3=v3;goto l225;
l225:;l226:x=r->room+16;if(x>BLOCK(2)){s[8]=v3;r->x[0]=32;CALL(M(K(6)+11),1,189);v3=s[8];goto l226;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v3;v1=x+1;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,190);stuck();}}v3=x;l227:x=r->room+16;if(x>BLOCK(2)){s[8]=v3;s[10]=v1;r->x[0]=32;CALL(M(K(6)+11),1,191);v3=s[8];v1=s[10];goto l227;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v3;v2=x+1;{u y=K(3),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l228;
l219:;goto l228;
l228:;r->x[0]=s[4];CALL(M(K(44)+11),1,192);s[8]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,193);stuck();}}s[4]=x;v3=M(s[3]-1);if(v3!=N){goto l229;}goto l230;
l229:;v3=M(s[3]-1);r->x[0]=v3;CALL(M(K(55)+11),1,194);v3=r->x[0];r->x[0]=K(71);r->x[1]=v3;r->x[2]=s[8];CALL(M(K(9)+11),3,195);v3=r->x[0];v3=v3;goto l231;
l230:;v3=s[8];goto l231;
l231:;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l232;}goto l233;
l232:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l234;}goto l233;
l234:;STORE(v3,s[4]+((i)(u)90ull>>1));goto l235;
l233:;r->x[0]=v3;r->x[1]=s[4];CALL(M(K(72)+11),2,196);goto l235;
l235:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,197);stuck();}}s[4]=x;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,198);stuck();}}s[8]=x;v3=(s[8]&15)<<1;c=v3==(u)6ull;if(c){goto l236;}goto l237;
l236:;v3=M(s[8]+((i)(u)10ull>>1));c=v3==K(7);if(c){goto l238;}goto l239;
l238:;v3=M(s[8]+((i)(u)122ull>>1));v3=v3;goto l240;
l239:;r->x[0]=s[8];CALL(M(K(73)+11),1,199);v3=r->x[0];v3=v3;goto l240;
l240:;v3=v3;goto l241;
l237:;r->x[0]=s[8];CALL(M(K(73)+11),1,200);v3=r->x[0];v3=v3;goto l241;
l241:;r->x[0]=v3;CALL(M(K(65)+11),1,201);v3=r->x[0];v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l242;}goto l243;
l242:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l244;}goto l243;
l244:;STORE(v3,s[4]+((i)(u)122ull>>1));goto l245;
l243:;r->x[0]=v3;r->x[1]=s[4];CALL(M(K(74)+11),2,202);goto l245;
l245:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,203);stuck();}}v3=x;UNBIND;UNBIND;UNBIND;r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(75)+11),2,204);stuck();}stuck();}
u f12888(run*r,u at){enum{base=12888};u v1,v2,v3;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(0)+11),2,1);s[2]=r->x[0];v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[2]+((i)(u)154ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[2];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[2];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;CALL(M(K(3)+11),0,4);s[3]=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,5);goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=s[2];v1=x+1;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,6);stuck();}}v2=x;l10:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;s[4]=v1;r->x[0]=32;CALL(M(K(4)+11),1,7);v2=s[5];v1=s[4];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(5),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(7);r->x[1]=s[3];CALL(M(K(8)+11),2,8);v2=r->x[0];r->x[0]=s[2];r->x[1]=v2;CALL(M(K(8)+11),2,9);v2=r->x[0];v1=M(s[0]+41);v1=M(v1-1);l11:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;s[5]=v2;r->x[0]=32;CALL(M(K(4)+11),1,10);v1=s[4];v2=s[5];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;v1=M(s[0]+41);STORE(v3,v1-1);r->x[0]=s[3];r->n=1;RETURN;
l8:;goto l12;
l12:;l13:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,11);goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=s[2];v3=x+1;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,12);stuck();}}v1=x;l14:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[3]=v3;r->x[0]=32;CALL(M(K(4)+11),1,13);v1=s[1];v3=s[3];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v1;v2=x+1;{u y=K(5),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,14);stuck();}stuck();}
u f12903(run*r,u at){enum{base=12903};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);CALL(M(K(1)+11),1,1);s[4]=r->x[0];r->x[0]=K(2);CALL(M(K(1)+11),1,2);s[5]=r->x[0];r->x[0]=K(3);CALL(M(K(1)+11),1,3);s[6]=r->x[0];v1=K(4);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(5)+11),2,4);s[7]=r->x[0];r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(6)+11),2,5);s[8]=r->x[0];r->x[0]=K(7);CALL(M(K(6)+11),1,6);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(6)+11),2,7);v1=r->x[0];r->x[0]=s[8];r->x[1]=v1;CALL(M(K(6)+11),2,8);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(8)+11),2,9);s[7]=r->x[0];r->x[0]=K(9);r->x[1]=s[4];r->x[2]=s[5];CALL(M(K(6)+11),3,10);s[8]=r->x[0];r->x[0]=K(10);r->x[1]=s[5];r->x[2]=s[1];CALL(M(K(6)+11),3,11);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(6)+11),3,12);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(6)+11),3,13);s[1]=r->x[0];r->x[0]=K(13);CALL(M(K(6)+11),1,14);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;CALL(M(K(6)+11),2,15);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[1];r->x[2]=N;r->x[3]=v1;CALL(M(K(6)+11),4,16);s[1]=r->x[0];r->x[0]=K(16);r->x[1]=s[4];CALL(M(K(6)+11),2,17);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(6)+11),2,18);v1=r->x[0];r->x[0]=v1;CALL(M(K(6)+11),1,19);s[9]=r->x[0];r->x[0]=K(17);CALL(M(K(6)+11),1,20);s[10]=r->x[0];l1:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(18)+11),1,21);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(19);o[0]=(u)528651ull;o[5]=s[6];o[6]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(5)+11),2,22);s[6]=r->x[0];if(s[2]!=N){goto l2;}goto l3;
l2:;v1=N;goto l4;
l3:;v1=M(K(20)+11);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(5)+11),2,23);v1=r->x[0];r->x[0]=K(21);r->x[1]=v1;CALL(M(K(6)+11),2,24);s[0]=r->x[0];r->x[0]=K(13);CALL(M(K(6)+11),1,25);v1=r->x[0];r->x[0]=K(22);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(6)+11),3,26);v1=r->x[0];v1=v1;goto l4;
l4:;r->x[0]=T;r->x[1]=v1;CALL(M(K(6)+11),2,27);v1=r->x[0];r->x[0]=v1;CALL(M(K(6)+11),1,28);v1=r->x[0];r->x[0]=s[10];r->x[1]=s[6];r->x[2]=v1;CALL(M(K(8)+11),3,29);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[9];r->x[2]=v1;CALL(M(K(6)+11),3,30);s[9]=r->x[0];r->x[0]=K(24);r->x[1]=s[4];r->x[2]=(u)4ull;CALL(M(K(6)+11),3,31);v1=r->x[0];r->x[0]=K(25);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(6)+11),3,32);s[10]=r->x[0];r->x[0]=K(9);r->x[1]=s[4];r->x[2]=s[5];CALL(M(K(6)+11),3,33);s[5]=r->x[0];r->x[0]=K(26);r->x[1]=N;CALL(M(K(6)+11),2,34);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[5];r->x[2]=N;r->x[3]=v1;CALL(M(K(6)+11),4,35);v1=r->x[0];r->x[0]=K(27);r->x[1]=s[9];r->x[2]=s[10];r->x[3]=v1;CALL(M(K(6)+11),4,36);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(6)+11),3,37);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[8];r->x[2]=v1;r->x[3]=N;CALL(M(K(6)+11),4,38);v1=r->x[0];r->x[0]=K(29);r->x[1]=s[7];r->x[2]=v1;r->x[3]=s[3];JUMP(M(K(6)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,39);stuck();}stuck();}
u f12943(run*r,u at){enum{base=12943};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}s[0]=M(v1-1);r->x[0]=K(2);CALL(M(K(0)+11),1,3);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f12948(run*r,u at){enum{base=12948};u v1;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];s[2]=M(s[0]+33);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[1]-1);r->x[0]=K(2);r->x[1]=v1;CALL(M(K(0)+11),2,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(0)+11),3,3);s[2]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[3]=M(v1-1);r->x[0]=K(4);CALL(M(K(0)+11),1,6);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(0)+11),3,7);s[3]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}s[1]=M(v1-1);v1=M(s[0]+41);r->x[0]=K(5);r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,10);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(0)+11),2,11);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(0)+11),3,12);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[3];r->x[2]=v1;r->x[3]=N;CALL(M(K(0)+11),4,13);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,14);stuck();}stuck();}
u f12963(run*r,u at){enum{base=12963};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=K(1);JUMP(M(K(2)+11),2);
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,2);stuck();}v1=M(s[0]-1);c=(v1&15)==1&&v1!=N;if(c){goto l3;}goto l4;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[0]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(0)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f12971(run*r,u at){enum{base=12971};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12974(run*r,u at){enum{base=12974};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12977(run*r,u at){enum{base=12977};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12980(run*r,u at){enum{base=12980};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12983(run*r,u at){enum{base=12983};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12986(run*r,u at){enum{base=12986};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12989(run*r,u at){enum{base=12989};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12992(run*r,u at){enum{base=12992};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12995(run*r,u at){enum{base=12995};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f12998(run*r,u at){enum{base=12998};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13001(run*r,u at){enum{base=13001};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13004(run*r,u at){enum{base=13004};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13007(run*r,u at){enum{base=13007};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13010(run*r,u at){enum{base=13010};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13013(run*r,u at){enum{base=13013};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13016(run*r,u at){enum{base=13016};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13019(run*r,u at){enum{base=13019};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13022(run*r,u at){enum{base=13022};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13025(run*r,u at){enum{base=13025};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13028(run*r,u at){enum{base=13028};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13031(run*r,u at){enum{base=13031};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13034(run*r,u at){enum{base=13034};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13037(run*r,u at){enum{base=13037};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13039(run*r,u at){enum{base=13039};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f13041(run*r,u at){enum{base=13041};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=11)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];s[5]=r->x[5];s[6]=r->x[6];s[7]=r->x[7];s[8]=M(r->fp+16);s[9]=M(r->fp+24);s[10]=M(r->fp+32);r->x[0]=K(0);r->x[1]=(u)22ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(s[4],v1+((i)(u)90ull>>1));STORE(s[5],v1+((i)(u)106ull>>1));STORE(s[6],v1+((i)(u)122ull>>1));STORE(s[7],v1+((i)(u)138ull>>1));STORE(s[8],v1+((i)(u)154ull>>1));STORE(s[9],v1+((i)(u)170ull>>1));STORE(s[10],v1+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f13044(run*r,u at){enum{base=13044};u v1,v2,v3,v4,v5,v6,v7,v8,v9,v10,v11,v12;BEGIN(272)
ENTER(272);k=r->f;s[33]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=(u)0x29;s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=(u)0x29;s[20]=s[8];c=(i)(u)0ull<(i)s[20];if(c){goto l1;}goto l2;
l1:;v1=s[20]-(u)0ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l3:;goto l5;
l4:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l5;
l5:;{u t0=(u)0ull,t1=s[9],t2=s[10],t3=s[11],t4=s[12],t5=s[13],t6=s[14],t7=s[15],t8=s[16],t9=s[17],t10=s[18],t11=s[19];s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;s[27]=t6;s[28]=t7;s[29]=t8;s[30]=t9;s[31]=t10;s[32]=t11;}goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[21]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v2=(u)0x29;c=s[22]==v2;if(c){goto l9;}goto l10;
l9:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l11;
l10:;v2=s[22];goto l11;
l11:;{u t0=s[32],t1=s[31],t2=s[30],t3=s[29],t4=s[28],t5=s[27],t6=s[26],t7=s[25],t8=s[24],t9=s[23],t10=v2;v9=t0;v2=t1;v7=t2;v6=t3;v8=t4;v5=t5;v4=t6;v3=t7;v1=t8;v10=t9;v11=t10;}goto l12;
l8:;c=v1==K(4);if(c){goto l13;}goto l14;
l13:;v2=(u)0x29;c=s[23]==v2;if(c){goto l15;}goto l16;
l15:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l17;
l16:;v2=s[23];goto l17;
l17:;{u t0=s[32],t1=s[31],t2=s[30],t3=s[29],t4=s[28],t5=s[27],t6=s[26],t7=s[25],t8=s[24],t9=v2;v8=t0;v5=t1;v6=t2;v4=t3;v7=t4;v3=t5;v2=t6;v1=t7;v9=t8;v10=t9;}goto l18;
l14:;c=v1==K(5);if(c){goto l19;}goto l20;
l19:;v2=(u)0x29;c=s[24]==v2;if(c){goto l21;}goto l22;
l21:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l23;
l22:;v2=s[24];goto l23;
l23:;{u t0=s[32],t1=s[31],t2=s[30],t3=s[29],t4=s[28],t5=s[27],t6=s[26],t7=s[25],t8=v2;v7=t0;v4=t1;v3=t2;v6=t3;v2=t4;v5=t5;v1=t6;v8=t7;v9=t8;}goto l24;
l20:;c=v1==K(6);if(c){goto l25;}goto l26;
l25:;v2=(u)0x29;c=s[25]==v2;if(c){goto l27;}goto l28;
l27:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l29;
l28:;v2=s[25];goto l29;
l29:;{u t0=s[32],t1=s[31],t2=s[30],t3=s[29],t4=s[28],t5=s[27],t6=s[26],t7=v2;v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l30;
l26:;c=v1==K(7);if(c){goto l31;}goto l32;
l31:;v2=(u)0x29;c=s[26]==v2;if(c){goto l33;}goto l34;
l33:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l35;
l34:;v2=s[26];goto l35;
l35:;{u t0=s[32],t1=s[31],t2=s[30],t3=s[29],t4=s[28],t5=s[27],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l36;
l32:;c=v1==K(8);if(c){goto l37;}goto l38;
l37:;v2=(u)0x29;c=s[27]==v2;if(c){goto l39;}goto l40;
l39:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l41;
l40:;v2=s[27];goto l41;
l41:;{u t0=s[32],t1=s[31],t2=s[30],t3=s[29],t4=s[28],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l42;
l38:;c=v1==K(9);if(c){goto l43;}goto l44;
l43:;v2=(u)0x29;c=s[28]==v2;if(c){goto l45;}goto l46;
l45:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l47;
l46:;v2=s[28];goto l47;
l47:;{u t0=s[32],t1=s[31],t2=s[30],t3=s[29],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l48;
l44:;c=v1==K(10);if(c){goto l49;}goto l50;
l49:;v2=(u)0x29;c=s[29]==v2;if(c){goto l51;}goto l52;
l51:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l53;
l52:;v2=s[29];goto l53;
l53:;{u t0=s[32],t1=s[31],t2=s[30],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l54;
l50:;c=v1==K(11);if(c){goto l55;}goto l56;
l55:;v2=(u)0x29;c=s[30]==v2;if(c){goto l57;}goto l58;
l57:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l59;
l58:;v2=s[30];goto l59;
l59:;{u t0=s[32],t1=s[31],t2=v2;v1=t0;v2=t1;v3=t2;}goto l60;
l56:;c=v1==K(12);if(c){goto l61;}goto l62;
l61:;v2=(u)0x29;c=s[31]==v2;if(c){goto l63;}goto l64;
l63:;v2=s[21]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l65;
l64:;v2=s[31];goto l65;
l65:;{u t0=s[32],t1=v2;v1=t0;v2=t1;}goto l66;
l62:;c=v1==K(13);if(c){goto l67;}goto l68;
l67:;v1=(u)0x29;c=s[32]==v1;if(c){goto l69;}goto l70;
l69:;v1=s[21]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l71;
l70:;v1=s[32];goto l71;
l71:;v1=v1;goto l72;
l68:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;CALL(M(K(15)+11),2,5);v1=s[32];goto l72;
l72:;{u t0=v1,t1=s[31];v1=t0;v2=t1;}goto l66;
l66:;{u t0=v1,t1=v2,t2=s[30];v1=t0;v2=t1;v3=t2;}goto l60;
l60:;{u t0=v1,t1=v2,t2=v3,t3=s[29];v2=t0;v1=t1;v3=t2;v4=t3;}goto l54;
l54:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[28];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l48;
l48:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[27];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l42;
l42:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[26];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l36;
l36:;{u t0=v5,t1=v3,t2=v4,t3=v2,t4=v1,t5=v6,t6=v7,t7=s[25];v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l30;
l30:;{u t0=v6,t1=v2,t2=v3,t3=v5,t4=v4,t5=v1,t6=v7,t7=v8,t8=s[24];v7=t0;v4=t1;v3=t2;v6=t3;v2=t4;v5=t5;v1=t6;v8=t7;v9=t8;}goto l24;
l24:;{u t0=v7,t1=v4,t2=v3,t3=v6,t4=v2,t5=v5,t6=v1,t7=v8,t8=v9,t9=s[23];v8=t0;v5=t1;v6=t2;v4=t3;v7=t4;v3=t5;v2=t6;v1=t7;v9=t8;v10=t9;}goto l18;
l18:;{u t0=v8,t1=v5,t2=v6,t3=v4,t4=v7,t5=v3,t6=v2,t7=v1,t8=v9,t9=v10,t10=s[22];v9=t0;v2=t1;v7=t2;v6=t3;v8=t4;v5=t5;v4=t6;v3=t7;v1=t8;v10=t9;v11=t10;}goto l12;
l12:;v12=s[21]+(u)4ull;c=(i)v12<(i)s[20];if(c){goto l73;}goto l74;
l73:;goto l75;
l74:;goto l76;
l75:;{u t0=v12,t1=v11,t2=v10,t3=v1,t4=v3,t5=v4,t6=v5,t7=v8,t8=v6,t9=v7,t10=v2,t11=v9;s[21]=t0;s[22]=t1;s[23]=t2;s[24]=t3;s[25]=t4;s[26]=t5;s[27]=t6;s[28]=t7;s[29]=t8;s[30]=t9;s[31]=t10;s[32]=t11;}goto l6;
l76:;{u t0=v11,t1=v10,t2=v1,t3=v3,t4=v4,t5=v5,t6=v8,t7=v6,t8=v7,t9=v2,t10=v9;v12=t0;v10=t1;v3=t2;v5=t3;v6=t4;v2=t5;v9=t6;v7=t7;v8=t8;v4=t9;v1=t10;}goto l77;
l2:;{u t0=s[9],t1=s[10],t2=s[11],t3=s[12],t4=s[13],t5=s[14],t6=s[15],t7=s[16],t8=s[17],t9=s[18],t10=s[19];v12=t0;v10=t1;v3=t2;v5=t3;v6=t4;v2=t5;v9=t6;v7=t7;v8=t8;v4=t9;v1=t10;}goto l77;
l77:;v11=(u)0x29;c=v12==v11;if(c){goto l78;}goto l79;
l78:;s[20]=N;goto l80;
l79:;s[20]=v12;goto l80;
l80:;v12=(u)0x29;c=v10==v12;if(c){goto l81;}goto l82;
l81:;s[18]=N;goto l83;
l82:;s[18]=v10;goto l83;
l83:;v10=(u)0x29;c=v3==v10;if(c){goto l84;}goto l85;
l84:;s[16]=N;goto l86;
l85:;s[16]=v3;goto l86;
l86:;v3=(u)0x29;c=v5==v3;if(c){goto l87;}goto l88;
l87:;s[14]=N;goto l89;
l88:;s[14]=v5;goto l89;
l89:;v5=(u)0x29;c=v6==v5;if(c){goto l90;}goto l91;
l90:;s[12]=N;goto l92;
l91:;s[12]=v6;goto l92;
l92:;v6=(u)0x29;c=v2==v6;if(c){goto l93;}goto l94;
l93:;s[10]=N;goto l95;
l94:;s[10]=v2;goto l95;
l95:;v2=(u)0x29;c=v9==v2;if(c){goto l96;}goto l97;
l96:;s[9]=N;goto l98;
l97:;s[9]=v9;goto l98;
l98:;v9=(u)0x29;c=v7==v9;if(c){goto l99;}goto l100;
l99:;s[11]=N;goto l101;
l100:;s[11]=v7;goto l101;
l101:;v7=(u)0x29;c=v8==v7;if(c){goto l102;}goto l103;
l102:;s[13]=N;goto l104;
l103:;s[13]=v8;goto l104;
l104:;v8=(u)0x29;c=v4==v8;if(c){goto l105;}goto l106;
l105:;s[15]=N;goto l107;
l106:;s[15]=v4;goto l107;
l107:;v4=(u)0x29;c=v1==v4;if(c){goto l108;}goto l109;
l108:;s[17]=N;goto l110;
l109:;s[17]=v1;goto l110;
l110:;r->x[0]=K(16);r->x[1]=(u)22ull;CALL(M(K(17)+11),2,6);v1=r->x[0];STORE(s[20],v1+((i)(u)26ull>>1));STORE(s[18],v1+((i)(u)42ull>>1));STORE(s[16],v1+((i)(u)58ull>>1));STORE(s[14],v1+((i)(u)74ull>>1));STORE(s[12],v1+((i)(u)90ull>>1));STORE(s[10],v1+((i)(u)106ull>>1));STORE(s[9],v1+((i)(u)122ull>>1));STORE(s[11],v1+((i)(u)138ull>>1));STORE(s[13],v1+((i)(u)154ull>>1));STORE(s[15],v1+((i)(u)170ull>>1));STORE(s[17],v1+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,7);stuck();}stuck();}
u f13052(run*r,u at){enum{base=13052};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];c=s[9]==N||SYMBOL(s[9]);if(c){goto l1;}goto l2;
l1:;if(s[9]!=N){goto l3;}goto l4;
l3:;r->x[0]=s[9];CALL(M(K(1)+11),1,2);v1=r->x[0];v2=M(K(2)+11);r->x[0]=v1;r->x[1]=s[10];r->x[2]=K(3);r->x[3]=v2;JUMP(M(K(4)+11),4);
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f13056(run*r,u at){enum{base=13056};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;v2=M(K(3)+11);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v3=x;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v3=M(v3-1);((u*)(B+0x8000))[0]=v3;x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(5)+11),2,5);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(7)+11),0,6);stuck();}CALL(r->f0,r->n,7);RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f13065(run*r,u at){enum{base=13065};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(5);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,5);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(3)+11),2,6);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1+7);{u y=K(5),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f13074(run*r,u at){enum{base=13074};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;v1=N;goto l1;
l1:;if(r->sp<BLOCK(1)){s[0]=v1;CALL(M(K(0)+11),0,1);v1=s[0];}{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v2=M(v2-1);c=(v2&15)==1&&v2!=N;if(c){goto l2;}goto l3;
l2:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,4);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v3=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v2=M(v2+7);{u y=K(1),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}l4:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[1]=v3;r->x[0]=32;CALL(M(K(5)+11),1,7);v1=s[0];v3=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v3;((u*)x)[1]=v1;v2=x+1;goto l5;
l3:;goto l6;
l5:;v1=v2;goto l1;
l6:;r->x[0]=v1;JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f13083(run*r,u at){enum{base=13083};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(v1+7);{u y=K(2),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=K(6);r->x[1]=K(7);r->x[2]=K(8);r->x[3]=K(9);CALL(M(K(10)+11),4,5);v2=r->x[0];if(v2!=N){goto l3;}goto l4;
l3:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,6);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v1=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,8);stuck();}v2=M(v2+7);{u y=K(2),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f13093(run*r,u at){enum{base=13093};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];JUMP(M(K(0)+11),1);
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(2)+11),1,4);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f13099(run*r,u at){enum{base=13099};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=K(0);r->x[1]=s[0];r->x[2]=s[1];CALL(M(K(1)+11),3,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
l3:;CALL(M(K(2)+11),0,2);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(1)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,4);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;CALL(M(K(1)+11),2,5);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(4)+11),2,6);stuck();}s[3]=M(s[0]-1);r->x[0]=K(5);r->x[1]=s[2];CALL(M(K(1)+11),2,7);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(6)+11),2,8);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(4)+11),2,9);stuck();}s[0]=M(s[0]+7);r->x[0]=K(7);r->x[1]=s[2];CALL(M(K(1)+11),2,10);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(6)+11),2,11);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(8)+11),2,12);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(8)+11),2,13);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,14);stuck();}stuck();}
u f13114(run*r,u at){enum{base=13114};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=M(K(0)+43);if(!x){s[3]=v1;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=s[3];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=N;r->x[1]=N;r->x[2]=N;r->x[3]=N;r->x[4]=N;r->x[5]=N;r->x[6]=N;r->x[7]=N;s[0]=N;s[1]=N;s[2]=N;CALL(M(K(2)+11),11,2);s[3]=r->x[0];r->x[0]=K(3);CALL(M(K(4)+11),1,3);s[4]=r->x[0];r->x[0]=K(5);CALL(M(K(4)+11),1,4);s[5]=r->x[0];r->x[0]=K(6);CALL(M(K(7)+11),1,5);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,6);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,7);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,8);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l6;}goto l5;
l6:;STORE(v2,s[3]+((i)(u)26ull>>1));goto l7;
l5:;r->x[0]=v2;r->x[1]=s[3];CALL(M(K(12)+11),2,9);goto l7;
l7:;goto l8;
l3:;goto l8;
l8:;goto l9;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(13)+11),0,10);}{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,11);stuck();}}v2=x;if(v2!=N){goto l10;}goto l11;
l11:;goto l12;
l10:;goto l13;
l13:;r->x[0]=s[3];r->x[1]=s[5];CALL(M(K(14)+11),2,12);goto l9;
l12:;r->x[0]=K(15);CALL(M(K(9)+11),1,13);s[6]=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l14;}goto l15;
l14:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(11);if(c){goto l16;}goto l17;
l16:;v2=M(s[3]+((i)(u)58ull>>1));v2=v2;goto l18;
l17:;r->x[0]=s[3];CALL(M(K(16)+11),1,14);v2=r->x[0];v2=v2;goto l18;
l18:;v2=v2;goto l19;
l15:;r->x[0]=s[3];CALL(M(K(16)+11),1,15);v2=r->x[0];v2=v2;goto l19;
l19:;r->x[0]=v2;CALL(M(K(17)+11),1,16);s[7]=r->x[0];r->x[0]=s[4];CALL(M(K(9)+11),1,17);s[8]=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l20;}goto l21;
l20:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(11);if(c){goto l22;}goto l23;
l22:;v2=M(s[3]+((i)(u)74ull>>1));v2=v2;goto l24;
l23:;r->x[0]=s[3];CALL(M(K(18)+11),1,18);v2=r->x[0];v2=v2;goto l24;
l24:;v2=v2;goto l25;
l21:;r->x[0]=s[3];CALL(M(K(18)+11),1,19);v2=r->x[0];v2=v2;goto l25;
l25:;r->x[0]=v2;CALL(M(K(17)+11),1,20);s[9]=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l26;}goto l27;
l26:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(11);if(c){goto l28;}goto l29;
l28:;v2=M(s[3]+((i)(u)90ull>>1));v2=v2;goto l30;
l29:;r->x[0]=s[3];CALL(M(K(19)+11),1,21);v2=r->x[0];v2=v2;goto l30;
l30:;v2=v2;goto l31;
l27:;r->x[0]=s[3];CALL(M(K(19)+11),1,22);v2=r->x[0];v2=v2;goto l31;
l31:;r->x[0]=v2;CALL(M(K(17)+11),1,23);s[10]=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l32;}goto l33;
l32:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(11);if(c){goto l34;}goto l35;
l34:;v2=M(s[3]+((i)(u)106ull>>1));v2=v2;goto l36;
l35:;r->x[0]=s[3];CALL(M(K(20)+11),1,24);v2=r->x[0];v2=v2;goto l36;
l36:;v2=v2;goto l37;
l33:;r->x[0]=s[3];CALL(M(K(20)+11),1,25);v2=r->x[0];v2=v2;goto l37;
l37:;r->x[0]=v2;CALL(M(K(17)+11),1,26);s[11]=r->x[0];r->x[0]=K(21);r->x[1]=s[4];CALL(M(K(9)+11),2,27);v2=r->x[0];r->x[0]=v2;r->x[1]=s[5];CALL(M(K(9)+11),2,28);s[5]=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l38;}goto l39;
l38:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(11);if(c){goto l40;}goto l41;
l40:;v2=M(s[3]+((i)(u)138ull>>1));v2=v2;goto l42;
l41:;r->x[0]=s[3];CALL(M(K(22)+11),1,29);v2=r->x[0];v2=v2;goto l42;
l42:;s[4]=v2;goto l43;
l39:;r->x[0]=s[3];CALL(M(K(22)+11),1,30);v2=r->x[0];s[4]=v2;goto l43;
l43:;v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l44;}goto l45;
l44:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(11);if(c){goto l46;}goto l47;
l46:;v2=M(s[3]+((i)(u)26ull>>1));v2=v2;goto l48;
l47:;r->x[0]=s[3];CALL(M(K(23)+11),1,31);v2=r->x[0];v2=v2;goto l48;
l48:;s[12]=v2;goto l49;
l45:;r->x[0]=s[3];CALL(M(K(23)+11),1,32);v2=r->x[0];s[12]=v2;goto l49;
l49:;v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l50;}goto l51;
l50:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(11);if(c){goto l52;}goto l53;
l52:;v2=M(s[3]+((i)(u)154ull>>1));v2=v2;goto l54;
l53:;r->x[0]=s[3];CALL(M(K(24)+11),1,33);v2=r->x[0];v2=v2;goto l54;
l54:;v2=v2;goto l55;
l51:;r->x[0]=s[3];CALL(M(K(24)+11),1,34);v2=r->x[0];v2=v2;goto l55;
l55:;r->x[0]=K(25);r->x[1]=s[12];r->x[2]=v2;CALL(M(K(9)+11),3,35);v2=r->x[0];r->x[0]=v2;CALL(M(K(9)+11),1,36);v2=r->x[0];r->x[0]=s[6];r->x[1]=s[7];r->x[2]=s[8];r->x[3]=s[9];r->x[4]=s[10];r->x[5]=s[11];r->x[6]=s[5];r->x[7]=s[4];s[0]=v2;CALL(M(K(26)+11),9,37);s[5]=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l56;}goto l57;
l56:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(11);if(c){goto l58;}goto l59;
l58:;v2=M(s[3]+((i)(u)170ull>>1));v2=v2;goto l60;
l59:;r->x[0]=s[3];CALL(M(K(27)+11),1,38);v2=r->x[0];v2=v2;goto l60;
l60:;v2=v2;goto l61;
l57:;r->x[0]=s[3];CALL(M(K(27)+11),1,39);v2=r->x[0];v2=v2;goto l61;
l61:;{u t0=v2,t1=s[5];s[5]=t0;s[11]=t1;}goto l62;
l63:;if(r->sp<BLOCK(1)){CALL(M(K(13)+11),0,40);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(9);CALL(M(K(10)+11),2,41);stuck();}s[10]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(9);CALL(M(K(10)+11),2,42);stuck();}s[9]=M(s[5]+7);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(9);CALL(M(K(10)+11),2,43);stuck();}v2=M(s[10]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,44);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,45);stuck();}s[8]=M(v2-1);r->x[0]=s[10];CALL(M(K(28)+11),1,46);v2=r->x[0];if(v2!=N){goto l64;}goto l65;
l64:;r->x[0]=s[10];CALL(M(K(28)+11),1,47);v2=r->x[0];r->x[0]=v2;CALL(M(K(9)+11),1,48);v2=r->x[0];v2=v2;goto l66;
l65:;v2=N;goto l66;
l66:;l67:x=r->room+16;if(x>BLOCK(2)){s[10]=v2;r->x[0]=32;CALL(M(K(29)+11),1,49);v2=s[10];goto l67;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=v2;v1=x+1;r->x[0]=K(30);r->x[1]=v1;r->x[2]=s[11];CALL(M(K(9)+11),3,50);v2=r->x[0];{u t0=s[9],t1=v2;s[5]=t0;s[11]=t1;}goto l62;
l62:;if(s[5]!=N){goto l68;}goto l69;
l69:;goto l70;
l68:;goto l63;
l70:;v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l71;}goto l72;
l71:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(11);if(c){goto l73;}goto l74;
l73:;v2=M(s[3]+((i)(u)42ull>>1));v2=v2;goto l75;
l74:;r->x[0]=s[3];CALL(M(K(31)+11),1,51);v2=r->x[0];v2=v2;goto l75;
l75:;v2=v2;goto l76;
l72:;r->x[0]=s[3];CALL(M(K(31)+11),1,52);v2=r->x[0];v2=v2;goto l76;
l76:;{u t0=v2,t1=s[11];s[11]=t0;s[9]=t1;}goto l77;
l78:;if(r->sp<BLOCK(1)){CALL(M(K(13)+11),0,53);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(10)+11),2,54);stuck();}v2=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(9);CALL(M(K(10)+11),2,55);stuck();}s[5]=M(s[11]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,56);stuck();}v1=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,57);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;r->x[2]=s[9];CALL(M(K(9)+11),3,58);v1=r->x[0];{u t0=s[5],t1=v1;s[11]=t0;s[9]=t1;}goto l77;
l77:;if(s[11]!=N){goto l79;}goto l80;
l80:;goto l81;
l79:;goto l78;
l81:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l82;}goto l83;
l82:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l84;}goto l85;
l84:;v1=M(s[3]+((i)(u)26ull>>1));v1=v1;goto l86;
l85:;r->x[0]=s[3];CALL(M(K(23)+11),1,59);v1=r->x[0];v1=v1;goto l86;
l86:;v1=v1;goto l87;
l83:;r->x[0]=s[3];CALL(M(K(23)+11),1,60);v1=r->x[0];v1=v1;goto l87;
l87:;r->x[0]=K(32);r->x[1]=v1;r->x[2]=s[9];CALL(M(K(9)+11),3,61);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(33)+11),2,62);stuck();}stuck();}
u f13177(run*r,u at){enum{base=13177};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[2];r->x[1]=K(4);r->x[2]=K(5);CALL(M(K(6)+11),3,4);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(7)+11),2,5);goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,6);}r->x[0]=K(9);CALL(M(K(10)+11),1,7);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(7)+11),2,8);goto l6;
l5:;r->x[0]=N;r->n=1;RETURN;
l6:;goto l3;
l2:;r->x[0]=s[2];r->x[1]=K(11);CALL(M(K(6)+11),2,9);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;s[3]=N;goto l9;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,10);}{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,11);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,12);stuck();}s[4]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,13);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(12)+11),0,14);r->x[0]=K(13);CALL(M(K(10)+11),1,15);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,16);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,17);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,18);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[5]=v2;goto l12;
l11:;s[5]=N;goto l12;
l12:;c=(s[4]&15)==1;if(c){goto l13;}goto l14;
l13:;r->x[0]=s[4];CALL(M(K(14)+11),1,19);v2=r->x[0];{u t0=v2,t1=s[3];s[6]=t0;s[7]=t1;}goto l15;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,20);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,21);stuck();}v2=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,22);stuck();}s[8]=M(s[6]+7);r->x[0]=v2;r->x[1]=N;CALL(M(K(2)+11),2,23);v2=r->x[0];l17:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;r->x[0]=32;CALL(M(K(15)+11),1,24);v2=s[9];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[7];v1=x+1;{u t0=s[8],t1=v1;s[6]=t0;s[7]=t1;}goto l15;
l15:;if(s[6]!=N){goto l18;}goto l19;
l19:;goto l20;
l18:;goto l16;
l20:;r->x[0]=s[4];r->x[1]=s[5];CALL(M(K(16)+11),2,25);v2=r->x[0];r->x[0]=v2;CALL(M(K(17)+11),1,26);s[9]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l21;}goto l22;
l21:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l23;}goto l24;
l23:;v2=M(s[0]+((i)(u)58ull>>1));v2=v2;goto l25;
l24:;r->x[0]=s[0];CALL(M(K(19)+11),1,27);v2=r->x[0];v2=v2;goto l25;
l25:;v2=v2;goto l26;
l22:;r->x[0]=s[0];CALL(M(K(19)+11),1,28);v2=r->x[0];v2=v2;goto l26;
l26:;r->x[0]=s[9];r->x[1]=v2;CALL(M(K(20)+11),2,29);v2=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l27;}goto l28;
l27:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l29;}goto l28;
l29:;STORE(v2,s[0]+((i)(u)58ull>>1));goto l30;
l28:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(21)+11),2,30);goto l30;
l30:;s[4]=s[7];goto l31;
l14:;r->x[0]=s[4];r->x[1]=s[5];CALL(M(K(2)+11),2,31);v2=r->x[0];l32:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(15)+11),1,32);v2=s[4];goto l32;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[3];v1=x+1;s[4]=v1;goto l31;
l31:;r->x[0]=K(22);CALL(M(K(10)+11),1,33);v2=r->x[0];if(v2!=N){goto l33;}goto l34;
l33:;goto l35;
l34:;goto l36;
l35:;s[3]=s[4];goto l9;
l36:;r->x[0]=s[4];CALL(M(K(23)+11),1,34);v2=r->x[0];l37:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(15)+11),1,35);v2=s[4];goto l37;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(24);((u*)x)[1]=v2;s[3]=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l38;}goto l39;
l38:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l40;}goto l41;
l40:;v2=M(s[0]+((i)(u)42ull>>1));v2=v2;goto l42;
l41:;r->x[0]=s[0];CALL(M(K(25)+11),1,36);v2=r->x[0];v2=v2;goto l42;
l42:;v2=v2;goto l43;
l39:;r->x[0]=s[0];CALL(M(K(25)+11),1,37);v2=r->x[0];v2=v2;goto l43;
l43:;l44:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(15)+11),1,38);v2=s[4];goto l44;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v2;v1=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l45;}goto l46;
l45:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l47;}goto l46;
l47:;STORE(v1,s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l46:;r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(26)+11),2);
l8:;r->x[0]=s[2];r->x[1]=K(27);CALL(M(K(6)+11),2,39);v1=r->x[0];if(v1!=N){goto l48;}goto l49;
l48:;CALL(M(K(28)+11),0,40);s[4]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,41);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,42);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,43);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[4];r->x[1]=v2;CALL(M(K(2)+11),2,44);v2=r->x[0];r->x[0]=K(24);r->x[1]=v2;CALL(M(K(2)+11),2,45);s[3]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l50;}goto l51;
l50:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l52;}goto l53;
l52:;v2=M(s[0]+((i)(u)42ull>>1));v2=v2;goto l54;
l53:;r->x[0]=s[0];CALL(M(K(25)+11),1,46);v2=r->x[0];v2=v2;goto l54;
l54:;v2=v2;goto l55;
l51:;r->x[0]=s[0];CALL(M(K(25)+11),1,47);v2=r->x[0];v2=v2;goto l55;
l55:;l56:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;r->x[0]=32;CALL(M(K(15)+11),1,48);v2=s[5];goto l56;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v2;v1=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l57;}goto l58;
l57:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l59;}goto l58;
l59:;STORE(v1,s[0]+((i)(u)42ull>>1));goto l60;
l58:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(26)+11),2,49);goto l60;
l60:;r->x[0]=K(29);r->x[1]=s[4];r->x[2]=(u)0ull;CALL(M(K(2)+11),3,50);s[5]=r->x[0];r->x[0]=K(30);r->x[1]=s[4];CALL(M(K(2)+11),2,51);v1=r->x[0];r->x[0]=K(31);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(2)+11),3,52);s[4]=r->x[0];r->x[0]=K(32);r->x[1]=s[1];CALL(M(K(2)+11),2,53);v1=r->x[0];r->x[0]=K(33);r->x[1]=s[5];r->x[2]=s[4];r->x[3]=v1;CALL(M(K(2)+11),4,54);s[4]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l61;}goto l62;
l61:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l63;}goto l64;
l63:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l65;
l64:;r->x[0]=s[0];CALL(M(K(34)+11),1,55);v1=r->x[0];v1=v1;goto l65;
l65:;v1=v1;goto l66;
l62:;r->x[0]=s[0];CALL(M(K(34)+11),1,56);v1=r->x[0];v1=v1;goto l66;
l66:;l67:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(15)+11),1,57);v1=s[5];goto l67;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l68;}goto l69;
l68:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l70;}goto l69;
l70:;STORE(v2,s[0]+((i)(u)74ull>>1));r->x[0]=v2;r->n=1;RETURN;
l69:;r->x[0]=v2;r->x[1]=s[0];JUMP(M(K(35)+11),2);
l49:;r->x[0]=s[2];r->x[1]=K(36);CALL(M(K(6)+11),2,58);v2=r->x[0];if(v2!=N){goto l71;}goto l72;
l71:;CALL(M(K(37)+11),0,59);v2=r->x[0];r->x[0]=v2;CALL(M(K(17)+11),1,60);s[5]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l73;}goto l74;
l73:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l75;}goto l76;
l75:;v2=M(s[0]+((i)(u)58ull>>1));v2=v2;goto l77;
l76:;r->x[0]=s[0];CALL(M(K(19)+11),1,61);v2=r->x[0];v2=v2;goto l77;
l77:;v2=v2;goto l78;
l74:;r->x[0]=s[0];CALL(M(K(19)+11),1,62);v2=r->x[0];v2=v2;goto l78;
l78:;r->x[0]=s[5];r->x[1]=v2;CALL(M(K(20)+11),2,63);v2=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l79;}goto l80;
l79:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l81;}goto l80;
l81:;STORE(v2,s[0]+((i)(u)58ull>>1));r->x[0]=v2;r->n=1;RETURN;
l80:;r->x[0]=v2;r->x[1]=s[0];JUMP(M(K(21)+11),2);
l72:;r->x[0]=s[2];r->x[1]=K(38);CALL(M(K(6)+11),2,64);v2=r->x[0];if(v2!=N){goto l82;}goto l83;
l82:;r->x[0]=K(39);CALL(M(K(10)+11),1,65);v2=r->x[0];if(v2!=N){goto l84;}goto l85;
l84:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l86;}goto l87;
l86:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l88;}goto l89;
l88:;v2=M(s[0]+((i)(u)138ull>>1));v2=v2;goto l90;
l89:;r->x[0]=s[0];CALL(M(K(40)+11),1,66);v2=r->x[0];v2=v2;goto l90;
l90:;s[5]=v2;goto l91;
l87:;r->x[0]=s[0];CALL(M(K(40)+11),1,67);v2=r->x[0];s[5]=v2;goto l91;
l91:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l92;}goto l93;
l92:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l94;}goto l95;
l94:;v2=M(s[0]+((i)(u)26ull>>1));v2=v2;goto l96;
l95:;r->x[0]=s[0];CALL(M(K(41)+11),1,68);v2=r->x[0];v2=v2;goto l96;
l96:;v2=v2;goto l97;
l93:;r->x[0]=s[0];CALL(M(K(41)+11),1,69);v2=r->x[0];v2=v2;goto l97;
l97:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,70);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,71);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,72);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(42);r->x[1]=v2;r->x[2]=v3;CALL(M(K(2)+11),3,73);v3=r->x[0];r->x[0]=v3;CALL(M(K(2)+11),1,74);v3=r->x[0];r->x[0]=s[5];r->x[1]=v3;CALL(M(K(20)+11),2,75);v3=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l98;}goto l99;
l98:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l100;}goto l99;
l100:;STORE(v3,s[0]+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l99:;r->x[0]=v3;r->x[1]=s[0];JUMP(M(K(43)+11),2);
l85:;r->x[0]=K(44);r->x[1]=K(45);CALL(M(K(10)+11),2,76);v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l101;}goto l102;
l101:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(18);if(c){goto l103;}goto l104;
l103:;v3=M(s[0]+((i)(u)138ull>>1));v3=v3;goto l105;
l104:;r->x[0]=s[0];CALL(M(K(40)+11),1,77);v3=r->x[0];v3=v3;goto l105;
l105:;s[5]=v3;goto l106;
l102:;r->x[0]=s[0];CALL(M(K(40)+11),1,78);v3=r->x[0];s[5]=v3;goto l106;
l106:;CALL(M(K(37)+11),0,79);v3=r->x[0];r->x[0]=s[5];r->x[1]=v3;CALL(M(K(20)+11),2,80);v3=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l107;}goto l108;
l107:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l109;}goto l108;
l109:;STORE(v3,s[0]+((i)(u)138ull>>1));r->x[0]=v3;r->n=1;RETURN;
l108:;r->x[0]=v3;r->x[1]=s[0];JUMP(M(K(43)+11),2);
l83:;r->x[0]=s[2];r->x[1]=K(46);CALL(M(K(6)+11),2,81);v3=r->x[0];if(v3!=N){goto l110;}goto l111;
l110:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,82);stuck();}}v3=x;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,83);stuck();}s[5]=M(v3-1);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,84);stuck();}v3=M(v3+7);{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(32);r->x[1]=s[1];CALL(M(K(2)+11),2,85);v3=r->x[0];r->x[0]=K(33);r->x[1]=s[5];r->x[2]=N;r->x[3]=v3;CALL(M(K(2)+11),4,86);s[5]=r->x[0];v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l112;}goto l113;
l112:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(18);if(c){goto l114;}goto l115;
l114:;v3=M(s[0]+((i)(u)90ull>>1));v3=v3;goto l116;
l115:;r->x[0]=s[0];CALL(M(K(47)+11),1,87);v3=r->x[0];v3=v3;goto l116;
l116:;v3=v3;goto l117;
l113:;r->x[0]=s[0];CALL(M(K(47)+11),1,88);v3=r->x[0];v3=v3;goto l117;
l117:;l118:x=r->room+16;if(x>BLOCK(2)){s[4]=v3;r->x[0]=32;CALL(M(K(15)+11),1,89);v3=s[4];goto l118;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[5];((u*)x)[1]=v3;v2=x+1;v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l119;}goto l120;
l119:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(18);if(c){goto l121;}goto l120;
l121:;STORE(v2,s[0]+((i)(u)90ull>>1));r->x[0]=v2;r->n=1;RETURN;
l120:;r->x[0]=v2;r->x[1]=s[0];JUMP(M(K(48)+11),2);
l111:;r->x[0]=s[2];r->x[1]=K(49);CALL(M(K(6)+11),2,90);v2=r->x[0];if(v2!=N){goto l122;}goto l123;
l122:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,91);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,92);stuck();}s[4]=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,93);stuck();}v2=M(v2+7);{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(32);r->x[1]=s[1];CALL(M(K(2)+11),2,94);v2=r->x[0];r->x[0]=K(33);r->x[1]=s[4];r->x[2]=v2;r->x[3]=N;CALL(M(K(2)+11),4,95);s[4]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l124;}goto l125;
l124:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l126;}goto l127;
l126:;v2=M(s[0]+((i)(u)90ull>>1));v2=v2;goto l128;
l127:;r->x[0]=s[0];CALL(M(K(47)+11),1,96);v2=r->x[0];v2=v2;goto l128;
l128:;v2=v2;goto l129;
l125:;r->x[0]=s[0];CALL(M(K(47)+11),1,97);v2=r->x[0];v2=v2;goto l129;
l129:;l130:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(15)+11),1,98);v2=s[1];goto l130;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=v2;v3=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l131;}goto l132;
l131:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l133;}goto l132;
l133:;STORE(v3,s[0]+((i)(u)90ull>>1));r->x[0]=v3;r->n=1;RETURN;
l132:;r->x[0]=v3;r->x[1]=s[0];JUMP(M(K(48)+11),2);
l123:;r->x[0]=s[2];r->x[1]=K(50);CALL(M(K(6)+11),2,99);v3=r->x[0];if(v3!=N){goto l134;}goto l135;
l134:;v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l136;}goto l137;
l136:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(18);if(c){goto l138;}goto l137;
l138:;STORE(T,s[0]+((i)(u)154ull>>1));goto l139;
l137:;r->x[0]=T;r->x[1]=s[0];CALL(M(K(51)+11),2,100);goto l139;
l139:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,101);stuck();}}v3=x;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,102);stuck();}s[1]=M(v3-1);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,103);stuck();}v3=M(v3+7);{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l140;}goto l141;
l140:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(18);if(c){goto l142;}goto l143;
l142:;v3=M(s[0]+((i)(u)26ull>>1));v3=v3;goto l144;
l143:;r->x[0]=s[0];CALL(M(K(41)+11),1,104);v3=r->x[0];v3=v3;goto l144;
l144:;v3=v3;goto l145;
l141:;r->x[0]=s[0];CALL(M(K(41)+11),1,105);v3=r->x[0];v3=v3;goto l145;
l145:;r->x[0]=K(42);r->x[1]=v3;r->x[2]=N;CALL(M(K(2)+11),3,106);v3=r->x[0];r->x[0]=K(33);r->x[1]=s[1];r->x[2]=N;r->x[3]=v3;CALL(M(K(2)+11),4,107);s[1]=r->x[0];v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l146;}goto l147;
l146:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(18);if(c){goto l148;}goto l149;
l148:;v3=M(s[0]+((i)(u)90ull>>1));v3=v3;goto l150;
l149:;r->x[0]=s[0];CALL(M(K(47)+11),1,108);v3=r->x[0];v3=v3;goto l150;
l150:;v3=v3;goto l151;
l147:;r->x[0]=s[0];CALL(M(K(47)+11),1,109);v3=r->x[0];v3=v3;goto l151;
l151:;l152:x=r->room+16;if(x>BLOCK(2)){s[4]=v3;r->x[0]=32;CALL(M(K(15)+11),1,110);v3=s[4];goto l152;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v3;v2=x+1;v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l153;}goto l154;
l153:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(18);if(c){goto l155;}goto l154;
l155:;STORE(v2,s[0]+((i)(u)90ull>>1));r->x[0]=v2;r->n=1;RETURN;
l154:;r->x[0]=v2;r->x[1]=s[0];JUMP(M(K(48)+11),2);
l135:;r->x[0]=s[2];r->x[1]=K(52);CALL(M(K(6)+11),2,111);v2=r->x[0];if(v2!=N){goto l156;}goto l157;
l156:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l158;}goto l159;
l158:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l160;}goto l159;
l160:;STORE(T,s[0]+((i)(u)154ull>>1));goto l161;
l159:;r->x[0]=T;r->x[1]=s[0];CALL(M(K(51)+11),2,112);goto l161;
l161:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,113);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,114);stuck();}s[4]=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,115);stuck();}v2=M(v2+7);{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l162;}goto l163;
l162:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l164;}goto l165;
l164:;v2=M(s[0]+((i)(u)26ull>>1));v2=v2;goto l166;
l165:;r->x[0]=s[0];CALL(M(K(41)+11),1,116);v2=r->x[0];v2=v2;goto l166;
l166:;v2=v2;goto l167;
l163:;r->x[0]=s[0];CALL(M(K(41)+11),1,117);v2=r->x[0];v2=v2;goto l167;
l167:;r->x[0]=K(42);r->x[1]=v2;r->x[2]=N;CALL(M(K(2)+11),3,118);v2=r->x[0];r->x[0]=K(33);r->x[1]=s[4];r->x[2]=v2;r->x[3]=N;CALL(M(K(2)+11),4,119);s[4]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l168;}goto l169;
l168:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l170;}goto l171;
l170:;v2=M(s[0]+((i)(u)90ull>>1));v2=v2;goto l172;
l171:;r->x[0]=s[0];CALL(M(K(47)+11),1,120);v2=r->x[0];v2=v2;goto l172;
l172:;v2=v2;goto l173;
l169:;r->x[0]=s[0];CALL(M(K(47)+11),1,121);v2=r->x[0];v2=v2;goto l173;
l173:;l174:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(15)+11),1,122);v2=s[1];goto l174;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=v2;v3=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l175;}goto l176;
l175:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l177;}goto l176;
l177:;STORE(v3,s[0]+((i)(u)90ull>>1));r->x[0]=v3;r->n=1;RETURN;
l176:;r->x[0]=v3;r->x[1]=s[0];JUMP(M(K(48)+11),2);
l157:;r->x[0]=s[2];r->x[1]=K(53);CALL(M(K(6)+11),2,123);v3=r->x[0];if(v3!=N){goto l178;}goto l179;
l178:;CALL(M(K(28)+11),0,124);s[1]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,125);stuck();}}v3=x;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,126);stuck();}v2=M(v3-1);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(2);CALL(M(K(3)+11),2,127);stuck();}v3=M(v3+7);{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[1];r->x[1]=v2;CALL(M(K(2)+11),2,128);v2=r->x[0];r->x[0]=v2;CALL(M(K(2)+11),1,129);s[4]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l180;}goto l181;
l180:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l182;}goto l183;
l182:;v2=M(s[0]+((i)(u)26ull>>1));v2=v2;goto l184;
l183:;r->x[0]=s[0];CALL(M(K(41)+11),1,130);v2=r->x[0];v2=v2;goto l184;
l184:;v2=v2;goto l185;
l181:;r->x[0]=s[0];CALL(M(K(41)+11),1,131);v2=r->x[0];v2=v2;goto l185;
l185:;r->x[0]=K(42);r->x[1]=v2;r->x[2]=s[1];CALL(M(K(2)+11),3,132);v2=r->x[0];r->x[0]=K(33);r->x[1]=s[1];r->x[2]=v2;r->x[3]=N;CALL(M(K(2)+11),4,133);v2=r->x[0];r->x[0]=K(24);r->x[1]=s[4];r->x[2]=v2;CALL(M(K(2)+11),3,134);s[4]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l186;}goto l187;
l186:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l188;}goto l189;
l188:;v2=M(s[0]+((i)(u)90ull>>1));v2=v2;goto l190;
l189:;r->x[0]=s[0];CALL(M(K(47)+11),1,135);v2=r->x[0];v2=v2;goto l190;
l190:;v2=v2;goto l191;
l187:;r->x[0]=s[0];CALL(M(K(47)+11),1,136);v2=r->x[0];v2=v2;goto l191;
l191:;l192:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(15)+11),1,137);v2=s[1];goto l192;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=v2;v3=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l193;}goto l194;
l193:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l195;}goto l194;
l195:;STORE(v3,s[0]+((i)(u)90ull>>1));r->x[0]=v3;r->n=1;RETURN;
l194:;r->x[0]=v3;r->x[1]=s[0];JUMP(M(K(48)+11),2);
l179:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,138);stuck();}}v3=x;l196:x=r->room+16;if(x>BLOCK(2)){s[1]=v3;r->x[0]=32;CALL(M(K(15)+11),1,139);v3=s[1];goto l196;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=v3;v2=x+1;{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[0];CALL(M(K(54)+11),1,140);v3=r->x[0];s[1]=v3;goto l197;
l198:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,141);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,142);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,143);stuck();}s[4]=M(s[1]+7);v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l199;}goto l200;
l199:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(18);if(c){goto l201;}goto l202;
l201:;v3=M(s[0]+((i)(u)90ull>>1));v3=v3;goto l203;
l202:;r->x[0]=s[0];CALL(M(K(47)+11),1,144);v3=r->x[0];v3=v3;goto l203;
l203:;v3=v3;goto l204;
l200:;r->x[0]=s[0];CALL(M(K(47)+11),1,145);v3=r->x[0];v3=v3;goto l204;
l204:;l205:x=r->room+16;if(x>BLOCK(2)){s[5]=v3;r->x[0]=32;CALL(M(K(15)+11),1,146);v3=s[5];goto l205;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=v3;v2=x+1;v3=(s[0]&15)<<1;c=v3==(u)6ull;if(c){goto l206;}goto l207;
l206:;v3=M(s[0]+((i)(u)10ull>>1));c=v3==K(18);if(c){goto l208;}goto l207;
l208:;STORE(v2,s[0]+((i)(u)90ull>>1));goto l209;
l207:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(48)+11),2,147);goto l209;
l209:;s[1]=s[4];goto l197;
l197:;if(s[1]!=N){goto l210;}goto l211;
l211:;goto l212;
l210:;goto l198;
l212:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(55)+11),2,148);stuck();}stuck();}
u f13326(run*r,u at){enum{base=13326};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[1];r->x[1]=K(4);r->x[2]=K(5);CALL(M(K(6)+11),3,4);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;JUMP(M(K(7)+11),0);
l2:;r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(6)+11),2,5);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(10)+11),1,6);v1=r->x[0];v1=v1;goto l9;
l9:;s[2]=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(10)+11),1,7);v1=r->x[0];s[2]=v1;goto l10;
l10:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,8);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(11);CALL(M(K(6)+11),2,10);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,11);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,12);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,13);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=v2;goto l13;
l12:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,14);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,15);stuck();}v1=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,16);stuck();}v2=M(v2+7);{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}v1=v1;goto l13;
l13:;r->x[0]=K(12);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(2)+11),3,17);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l4:;r->x[0]=s[1];r->x[1]=K(13);r->x[2]=K(14);r->x[3]=K(15);CALL(M(K(6)+11),4,18);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l14:;r->x[0]=K(16);CALL(M(K(17)+11),1,19);s[2]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,20);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,21);stuck();}s[3]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,22);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(18)+11),2,23);s[4]=r->x[0];r->x[0]=K(19);CALL(M(K(20)+11),1,24);v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l16:;r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(18)+11),2,25);v1=r->x[0];s[5]=v1;goto l18;
l17:;s[5]=N;goto l18;
l18:;r->x[0]=K(21);CALL(M(K(20)+11),1,26);r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(2)+11),2,27);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,28);s[3]=r->x[0];r->x[0]=K(22);r->x[1]=s[2];CALL(M(K(2)+11),2,29);v1=r->x[0];r->x[0]=K(23);r->x[1]=v1;CALL(M(K(2)+11),2,30);s[6]=r->x[0];r->x[0]=s[1];r->x[1]=K(24);CALL(M(K(6)+11),2,31);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=K(25);r->x[1]=s[2];CALL(M(K(2)+11),2,32);v1=r->x[0];s[2]=v1;goto l21;
l20:;s[2]=s[2];goto l21;
l21:;r->x[0]=K(26);CALL(M(K(2)+11),1,33);v1=r->x[0];r->x[0]=v1;r->x[1]=s[4];CALL(M(K(27)+11),2,34);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(2)+11),3,35);s[2]=r->x[0];if(s[5]!=N){goto l22;}goto l23;
l22:;r->x[0]=K(26);CALL(M(K(2)+11),1,36);v1=r->x[0];r->x[0]=v1;r->x[1]=s[5];CALL(M(K(27)+11),2,37);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,38);v1=r->x[0];v1=v1;goto l24;
l23:;v1=N;goto l24;
l24:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(27)+11),2,39);v1=r->x[0];r->x[0]=K(29);r->x[1]=s[3];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(2)+11),4,40);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l15:;r->x[0]=s[1];r->x[1]=K(30);r->x[2]=K(31);r->x[3]=K(32);r->x[4]=K(33);r->x[5]=K(34);r->x[6]=K(35);CALL(M(K(6)+11),7,41);v1=r->x[0];if(v1!=N){goto l25;}goto l26;
l25:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,42);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,43);stuck();}s[6]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,44);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[0];r->x[1]=K(36);CALL(M(K(37)+11),2,45);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,46);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,47);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,48);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,49);stuck();}s[3]=M(v2-1);r->x[0]=v1;CALL(M(K(38)+11),1,50);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,51);stuck();}s[2]=M(v1-1);CALL(M(K(17)+11),0,52);s[5]=r->x[0];r->x[0]=s[1];r->x[1]=K(39);r->x[2]=K(40);CALL(M(K(6)+11),3,53);v1=r->x[0];if(v1!=N){goto l27;}goto l28;
l27:;r->x[0]=K(41);r->x[1]=s[6];r->x[2]=N;CALL(M(K(2)+11),3,54);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(2)+11),2,55);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,56);s[4]=r->x[0];r->x[0]=K(42);r->x[1]=s[2];r->x[2]=s[5];CALL(M(K(2)+11),3,57);s[7]=r->x[0];r->x[0]=K(43);r->x[1]=s[3];r->x[2]=s[5];CALL(M(K(2)+11),3,58);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[2];r->x[2]=s[7];r->x[3]=v1;CALL(M(K(2)+11),4,59);s[7]=r->x[0];r->x[0]=K(43);r->x[1]=s[2];r->x[2]=s[5];CALL(M(K(2)+11),3,60);v1=r->x[0];r->x[0]=K(29);r->x[1]=s[4];r->x[2]=s[7];r->x[3]=v1;CALL(M(K(2)+11),4,61);v1=r->x[0];v1=v1;goto l29;
l28:;r->x[0]=s[1];r->x[1]=K(44);r->x[2]=K(45);CALL(M(K(6)+11),3,62);v1=r->x[0];if(v1!=N){goto l30;}goto l31;
l30:;r->x[0]=K(46);r->x[1]=s[6];CALL(M(K(2)+11),2,63);v1=r->x[0];v1=v1;goto l32;
l31:;v1=s[6];goto l32;
l32:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(2)+11),2,64);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,65);s[6]=r->x[0];r->x[0]=K(42);r->x[1]=s[2];r->x[2]=s[5];CALL(M(K(2)+11),3,66);s[7]=r->x[0];r->x[0]=K(43);r->x[1]=s[3];r->x[2]=s[5];CALL(M(K(2)+11),3,67);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[2];r->x[2]=s[7];r->x[3]=v1;CALL(M(K(2)+11),4,68);s[7]=r->x[0];r->x[0]=K(47);r->x[1]=s[5];CALL(M(K(2)+11),2,69);v1=r->x[0];r->x[0]=K(43);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(2)+11),3,70);v1=r->x[0];r->x[0]=K(26);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(2)+11),3,71);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[5];r->x[2]=v1;r->x[3]=N;CALL(M(K(2)+11),4,72);v1=r->x[0];r->x[0]=K(29);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(2)+11),3,73);v1=r->x[0];v1=v1;goto l29;
l29:;r->x[0]=v1;JUMP(M(K(2)+11),1);
l26:;r->x[0]=s[1];r->x[1]=K(48);r->x[2]=K(49);CALL(M(K(6)+11),3,74);v1=r->x[0];if(v1!=N){goto l33;}goto l34;
l33:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,75);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,76);stuck();}s[6]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,77);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[0];r->x[1]=K(50);CALL(M(K(37)+11),2,78);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,79);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,80);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,81);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,82);stuck();}s[5]=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,83);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,84);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,85);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,86);stuck();}v1=M(v1-1);r->x[0]=K(51);r->x[1]=v1;r->x[2]=s[6];CALL(M(K(2)+11),3,87);v1=r->x[0];r->x[0]=K(43);r->x[1]=s[5];r->x[2]=v1;CALL(M(K(2)+11),3,88);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l34:;r->x[0]=s[1];r->x[1]=K(52);r->x[2]=K(53);CALL(M(K(6)+11),3,89);v1=r->x[0];if(v1!=N){goto l35;}goto l36;
l35:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,90);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,91);stuck();}s[5]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,92);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[0];r->x[1]=K(50);CALL(M(K(37)+11),2,93);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,94);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,95);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,96);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,97);stuck();}s[6]=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,98);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,99);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,100);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,101);stuck();}v1=M(v1-1);r->x[0]=K(54);r->x[1]=v1;CALL(M(K(2)+11),2,102);v1=r->x[0];r->x[0]=K(43);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(2)+11),3,103);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[5];r->x[2]=v1;r->x[3]=N;CALL(M(K(2)+11),4,104);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l36:;r->x[0]=s[1];r->x[1]=K(55);r->x[2]=K(56);r->x[3]=K(57);r->x[4]=K(58);CALL(M(K(6)+11),5,105);v1=r->x[0];if(v1!=N){goto l37;}goto l38;
l37:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,106);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,107);stuck();}s[5]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,108);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[0];r->x[1]=K(59);CALL(M(K(37)+11),2,109);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,110);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,111);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,112);stuck();}v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,113);stuck();}s[0]=M(v1-1);CALL(M(K(17)+11),0,114);s[6]=r->x[0];r->x[0]=s[6];r->x[1]=s[5];CALL(M(K(2)+11),2,115);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,116);s[5]=r->x[0];r->x[0]=K(60);r->x[1]=s[0];CALL(M(K(2)+11),2,117);s[7]=r->x[0];r->x[0]=s[1];r->x[1]=K(61);r->x[2]=K(62);CALL(M(K(6)+11),3,118);v1=r->x[0];if(v1!=N){goto l39;}goto l40;
l39:;v1=K(63);goto l41;
l40:;v1=K(64);goto l41;
l41:;r->x[0]=v1;r->x[1]=s[6];r->x[2]=s[0];CALL(M(K(2)+11),3,119);v1=r->x[0];r->x[0]=K(65);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(2)+11),3,120);s[7]=r->x[0];r->x[0]=K(43);r->x[1]=s[0];r->x[2]=s[6];CALL(M(K(2)+11),3,121);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[7];r->x[2]=v1;r->x[3]=N;CALL(M(K(2)+11),4,122);v1=r->x[0];r->x[0]=K(29);r->x[1]=s[5];r->x[2]=v1;CALL(M(K(2)+11),3,123);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
l38:;r->x[0]=K(66);r->x[1]=s[1];JUMP(M(K(67)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(68)+11),2,124);stuck();}stuck();}
u f13451(run*r,u at){enum{base=13451};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=N;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(v1+7);if(v1!=N){goto l2;}goto l3;
l2:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,4);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,7);v1=r->x[0];if(v1!=N){goto l4;}goto l3;
l4:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,8);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v1=M(v1-1);c=(v1&15)==1&&v1!=N;if(c){goto l3;}goto l5;
l5:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,10);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}v1=M(v1-1);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,12);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,13);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(3);CALL(M(K(4)+11),2,14);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=s[1];r->x[2]=v2;CALL(M(K(7)+11),3,15);v1=r->x[0];{u y=K(1),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l6;
l3:;goto l6;
l6:;r->x[0]=s[0];CALL(M(K(8)+11),1,16);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(9)+11),2,17);s[2]=r->x[0];r->x[0]=K(10);CALL(M(K(11)+11),1,18);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;goto l9;
l8:;r->x[0]=s[2];r->n=1;RETURN;
l9:;s[2]=s[2];goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,19);stuck();}stuck();}
u f13471(run*r,u at){enum{base=13471};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(v1+7);{u y=K(2),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[2]=v2;goto l3;
l2:;s[2]=N;goto l3;
l3:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l4;}goto l5;
l4:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l6;}goto l7;
l6:;v2=M(s[0]+((i)(u)170ull>>1));v2=v2;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(7)+11),1,5);v2=r->x[0];v2=v2;goto l8;
l8:;v2=v2;goto l9;
l5:;r->x[0]=s[0];CALL(M(K(7)+11),1,6);v2=r->x[0];v2=v2;goto l9;
l9:;v1=M(K(8)+11);r->x[0]=s[2];r->x[1]=v2;r->x[2]=K(9);r->x[3]=v1;CALL(M(K(10)+11),4,7);s[3]=r->x[0];CALL(M(K(11)+11),0,8);if(s[3]!=N){goto l10;}goto l11;
l10:;r->x[0]=s[3];r->n=1;RETURN;
l11:;if(s[2]!=N){goto l12;}goto l13;
l12:;s[3]=s[2];goto l14;
l13:;r->x[0]=K(12);CALL(M(K(13)+11),1,9);v2=r->x[0];s[3]=v2;goto l14;
l14:;c=s[1]==K(14);if(c){goto l15;}goto l16;
l15:;v2=(u)0ull;goto l17;
l16:;v2=N;goto l17;
l17:;r->x[0]=s[3];r->x[1]=v2;CALL(M(K(4)+11),2,10);s[4]=r->x[0];c=s[1]==K(15);if(c){goto l18;}goto l19;
l18:;r->x[0]=K(16);CALL(M(K(13)+11),1,11);v2=r->x[0];r->x[0]=v2;r->x[1]=N;CALL(M(K(4)+11),2,12);v2=r->x[0];v2=v2;goto l20;
l19:;v2=N;goto l20;
l20:;r->x[0]=s[2];r->x[1]=s[1];r->x[2]=s[4];r->x[3]=v2;CALL(M(K(4)+11),4,13);s[1]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l21;}goto l22;
l21:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l23;}goto l24;
l23:;v2=M(s[0]+((i)(u)170ull>>1));v2=v2;goto l25;
l24:;r->x[0]=s[0];CALL(M(K(7)+11),1,14);v2=r->x[0];v2=v2;goto l25;
l25:;v2=v2;goto l26;
l22:;r->x[0]=s[0];CALL(M(K(7)+11),1,15);v2=r->x[0];v2=v2;goto l26;
l26:;l27:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(17)+11),1,16);v2=s[4];goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v2;v1=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l28;}goto l29;
l28:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l30;}goto l29;
l30:;STORE(v1,s[0]+((i)(u)170ull>>1));goto l31;
l29:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(18)+11),2,17);goto l31;
l31:;if(s[2]!=N){goto l32;}goto l33;
l32:;goto l34;
l33:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l35;}goto l36;
l35:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l37;}goto l36;
l37:;STORE(s[3],s[0]+((i)(u)154ull>>1));goto l38;
l36:;r->x[0]=s[3];r->x[1]=s[0];CALL(M(K(19)+11),2,18);goto l38;
l38:;goto l34;
l34:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,19);stuck();}stuck();}
u f13491(run*r,u at){enum{base=13491};u v1,v2,v3,v4,v5;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(4)+11),0,4);l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,5);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[3]=x+1;l2:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(5)+11),1,6);goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)397579ull;o[5]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[4]=x+7;l3:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(5)+11),1,7);goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[5]=x+7;r->x[0]=K(8);CALL(M(K(9)+11),1,8);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(10);CALL(M(K(11)+11),1,9);s[6]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,11);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,12);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,13);stuck();}}r->x[0]=s[6];r->x[1]=v2;CALL(r->f,2,14);r->x[0]=s[2];CALL(M(K(13)+11),1,15);v2=r->x[0];s[7]=v2;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,16);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(2);CALL(M(K(3)+11),2,17);stuck();}v2=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(2);CALL(M(K(3)+11),2,18);stuck();}s[8]=M(s[7]+7);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,19);stuck();}}r->x[0]=v2;r->x[1]=N;CALL(r->f,2,20);s[7]=s[8];goto l6;
l6:;if(s[7]!=N){goto l8;}goto l9;
l9:;goto l10;
l8:;goto l7;
l10:;r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,21);stuck();}}r->x[0]=s[0];r->x[1]=s[6];r->x[2]=K(15);CALL(r->f,3,22);r->x[0]=K(16);r->x[1]=s[6];CALL(M(K(2)+11),2,23);v2=r->x[0];r->x[0]=s[2];r->x[1]=v2;CALL(M(K(17)+11),2,24);v2=r->x[0];s[6]=v2;goto l11;
l12:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,25);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,26);stuck();}s[7]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,27);stuck();}s[8]=M(s[6]+7);v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l13;}goto l14;
l13:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l15;}goto l16;
l15:;v2=M(s[0]+((i)(u)74ull>>1));v2=v2;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(19)+11),1,28);v2=r->x[0];v2=v2;goto l17;
l17:;v2=v2;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(19)+11),1,29);v2=r->x[0];v2=v2;goto l18;
l18:;l19:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;r->x[0]=32;CALL(M(K(5)+11),1,30);v2=s[9];goto l19;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[7];((u*)x)[1]=v2;v1=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l20;}goto l21;
l20:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l22;}goto l21;
l22:;STORE(v1,s[0]+((i)(u)74ull>>1));goto l23;
l21:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(20)+11),2,31);goto l23;
l23:;s[6]=s[8];goto l11;
l11:;if(s[6]!=N){goto l24;}goto l25;
l25:;goto l26;
l24:;goto l12;
l26:;goto l27;
l5:;r->x[0]=K(21);CALL(M(K(9)+11),1,32);v1=r->x[0];if(v1!=N){goto l28;}goto l29;
l28:;r->x[0]=K(22);CALL(M(K(11)+11),1,33);s[6]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,34);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,35);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,36);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,37);stuck();}}r->x[0]=s[6];r->x[1]=v2;CALL(r->f,2,38);r->x[0]=s[2];CALL(M(K(13)+11),1,39);v2=r->x[0];s[8]=v2;goto l30;
l31:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,40);}if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(2);CALL(M(K(3)+11),2,41);stuck();}v2=M(s[8]-1);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(2);CALL(M(K(3)+11),2,42);stuck();}s[9]=M(s[8]+7);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,43);stuck();}}r->x[0]=v2;r->x[1]=N;CALL(r->f,2,44);s[8]=s[9];goto l30;
l30:;if(s[8]!=N){goto l32;}goto l33;
l33:;goto l34;
l32:;goto l31;
l34:;r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,45);stuck();}}r->x[0]=s[0];r->x[1]=s[6];r->x[2]=K(15);CALL(r->f,3,46);r->x[0]=s[2];r->x[1]=s[6];CALL(M(K(17)+11),2,47);v2=r->x[0];s[6]=v2;goto l35;
l36:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,48);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,49);stuck();}s[5]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,50);stuck();}s[8]=M(s[6]+7);v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l37;}goto l38;
l37:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l39;}goto l40;
l39:;v2=M(s[0]+((i)(u)74ull>>1));v2=v2;goto l41;
l40:;r->x[0]=s[0];CALL(M(K(19)+11),1,51);v2=r->x[0];v2=v2;goto l41;
l41:;v2=v2;goto l42;
l38:;r->x[0]=s[0];CALL(M(K(19)+11),1,52);v2=r->x[0];v2=v2;goto l42;
l42:;l43:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;r->x[0]=32;CALL(M(K(5)+11),1,53);v2=s[9];goto l43;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[5];((u*)x)[1]=v2;v1=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l44;}goto l45;
l44:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l46;}goto l45;
l46:;STORE(v1,s[0]+((i)(u)74ull>>1));goto l47;
l45:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(20)+11),2,54);goto l47;
l47:;s[6]=s[8];goto l35;
l35:;if(s[6]!=N){goto l48;}goto l49;
l49:;goto l50;
l48:;goto l36;
l50:;goto l51;
l29:;r->x[0]=K(23);CALL(M(K(9)+11),1,55);v1=r->x[0];if(v1!=N){goto l52;}goto l53;
l52:;CALL(M(K(11)+11),0,56);s[6]=r->x[0];CALL(M(K(11)+11),0,57);s[8]=r->x[0];CALL(M(K(11)+11),0,58);s[9]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,59);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,60);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,61);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,62);stuck();}}r->x[0]=s[6];r->x[1]=v2;CALL(r->f,2,63);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,64);stuck();}}r->x[0]=s[8];r->x[1]=(u)0ull;CALL(r->f,2,65);r->x[0]=K(24);r->x[1]=s[6];CALL(M(K(2)+11),2,66);v2=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,67);stuck();}}r->x[0]=s[9];r->x[1]=v2;CALL(r->f,2,68);r->x[0]=s[2];CALL(M(K(13)+11),1,69);v2=r->x[0];s[5]=v2;goto l54;
l55:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,70);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(2);CALL(M(K(3)+11),2,71);stuck();}v2=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(2);CALL(M(K(3)+11),2,72);stuck();}s[7]=M(s[5]+7);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,73);stuck();}}r->x[0]=v2;r->x[1]=N;CALL(r->f,2,74);s[5]=s[7];goto l54;
l54:;if(s[5]!=N){goto l56;}goto l57;
l57:;goto l58;
l56:;goto l55;
l58:;r->x[0]=K(25);r->x[1]=s[8];r->x[2]=s[9];CALL(M(K(2)+11),3,75);s[9]=r->x[0];r->x[0]=K(26);r->x[1]=s[1];CALL(M(K(2)+11),2,76);v2=r->x[0];r->x[0]=K(27);r->x[1]=s[9];r->x[2]=v2;r->x[3]=N;CALL(M(K(2)+11),4,77);s[9]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l59;}goto l60;
l59:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l61;}goto l62;
l61:;v2=M(s[0]+((i)(u)74ull>>1));v2=v2;goto l63;
l62:;r->x[0]=s[0];CALL(M(K(19)+11),1,78);v2=r->x[0];v2=v2;goto l63;
l63:;v2=v2;goto l64;
l60:;r->x[0]=s[0];CALL(M(K(19)+11),1,79);v2=r->x[0];v2=v2;goto l64;
l64:;l65:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;r->x[0]=32;CALL(M(K(5)+11),1,80);v2=s[5];goto l65;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[9];((u*)x)[1]=v2;v1=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l66;}goto l67;
l66:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l68;}goto l67;
l68:;STORE(v1,s[0]+((i)(u)74ull>>1));goto l69;
l67:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(20)+11),2,81);goto l69;
l69:;r->x[0]=K(28);r->x[1]=s[6];r->x[2]=s[8];CALL(M(K(2)+11),3,82);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(17)+11),2,83);v1=r->x[0];s[6]=v1;goto l70;
l71:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,84);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,85);stuck();}s[5]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,86);stuck();}s[9]=M(s[6]+7);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l72;}goto l73;
l72:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l74;}goto l75;
l74:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l76;
l75:;r->x[0]=s[0];CALL(M(K(19)+11),1,87);v1=r->x[0];v1=v1;goto l76;
l76:;v1=v1;goto l77;
l73:;r->x[0]=s[0];CALL(M(K(19)+11),1,88);v1=r->x[0];v1=v1;goto l77;
l77:;l78:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(5)+11),1,89);v1=s[7];goto l78;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[5];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l79;}goto l80;
l79:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l81;}goto l80;
l81:;STORE(v2,s[0]+((i)(u)74ull>>1));goto l82;
l80:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(20)+11),2,90);goto l82;
l82:;s[6]=s[9];goto l70;
l70:;if(s[6]!=N){goto l83;}goto l84;
l84:;goto l85;
l83:;goto l71;
l85:;r->x[0]=K(29);r->x[1]=s[8];CALL(M(K(2)+11),2,91);v2=r->x[0];r->x[0]=K(30);r->x[1]=s[8];r->x[2]=v2;CALL(M(K(2)+11),3,92);s[8]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l86;}goto l87;
l86:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l88;}goto l89;
l88:;v2=M(s[0]+((i)(u)106ull>>1));v2=v2;goto l90;
l89:;r->x[0]=s[0];CALL(M(K(31)+11),1,93);v2=r->x[0];v2=v2;goto l90;
l90:;v2=v2;goto l91;
l87:;r->x[0]=s[0];CALL(M(K(31)+11),1,94);v2=r->x[0];v2=v2;goto l91;
l91:;l92:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;r->x[0]=32;CALL(M(K(5)+11),1,95);v2=s[6];goto l92;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=v2;v1=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l93;}goto l94;
l93:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l95;}goto l94;
l95:;STORE(v1,s[0]+((i)(u)106ull>>1));goto l96;
l94:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(32)+11),2,96);goto l96;
l96:;goto l97;
l53:;r->x[0]=K(33);CALL(M(K(9)+11),1,97);v1=r->x[0];if(v1!=N){goto l98;}goto l99;
l98:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,98);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,99);stuck();}s[6]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,100);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=K(34);CALL(M(K(9)+11),1,101);v1=r->x[0];if(v1!=N){goto l100;}goto l101;
l100:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,102);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,103);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,104);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[8]=v2;goto l102;
l101:;s[8]=N;goto l102;
l102:;CALL(M(K(11)+11),0,105);s[9]=r->x[0];r->x[0]=s[2];CALL(M(K(13)+11),1,106);v2=r->x[0];s[7]=v2;goto l103;
l104:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,107);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(2);CALL(M(K(3)+11),2,108);stuck();}v2=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(2);CALL(M(K(3)+11),2,109);stuck();}s[5]=M(s[7]+7);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,110);stuck();}}r->x[0]=v2;r->x[1]=N;CALL(r->f,2,111);s[7]=s[5];goto l103;
l103:;if(s[7]!=N){goto l105;}goto l106;
l106:;goto l107;
l105:;goto l104;
l107:;if(s[8]!=N){goto l108;}goto l109;
l108:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,112);stuck();}}r->x[0]=s[9];r->x[1]=N;CALL(r->f,2,113);r->x[0]=K(35);CALL(M(K(2)+11),1,114);s[7]=r->x[0];r->x[0]=s[2];r->x[1]=s[8];CALL(M(K(17)+11),2,115);v2=r->x[0];r->x[0]=s[7];r->x[1]=v2;CALL(M(K(36)+11),2,116);s[7]=r->x[0];r->x[0]=K(35);CALL(M(K(2)+11),1,117);s[8]=r->x[0];r->x[0]=s[2];r->x[1]=s[6];CALL(M(K(17)+11),2,118);s[5]=r->x[0];r->x[0]=K(30);r->x[1]=s[9];r->x[2]=T;CALL(M(K(2)+11),3,119);v2=r->x[0];r->x[0]=v2;CALL(M(K(2)+11),1,120);v2=r->x[0];r->x[0]=s[8];r->x[1]=s[5];r->x[2]=v2;CALL(M(K(36)+11),3,121);v2=r->x[0];r->x[0]=K(27);r->x[1]=s[9];r->x[2]=s[7];r->x[3]=v2;CALL(M(K(2)+11),4,122);s[7]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l110;}goto l111;
l110:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l112;}goto l113;
l112:;v2=M(s[0]+((i)(u)74ull>>1));v2=v2;goto l114;
l113:;r->x[0]=s[0];CALL(M(K(19)+11),1,123);v2=r->x[0];v2=v2;goto l114;
l114:;v2=v2;goto l115;
l111:;r->x[0]=s[0];CALL(M(K(19)+11),1,124);v2=r->x[0];v2=v2;goto l115;
l115:;l116:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;r->x[0]=32;CALL(M(K(5)+11),1,125);v2=s[9];goto l116;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[7];((u*)x)[1]=v2;v1=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l117;}goto l118;
l117:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l119;}goto l118;
l119:;STORE(v1,s[0]+((i)(u)74ull>>1));goto l120;
l118:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(20)+11),2,126);goto l120;
l120:;goto l121;
l109:;r->x[0]=s[2];r->x[1]=s[6];CALL(M(K(17)+11),2,127);v1=r->x[0];s[6]=v1;goto l122;
l123:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,128);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,129);stuck();}s[9]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,130);stuck();}s[7]=M(s[6]+7);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l124;}goto l125;
l124:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l126;}goto l127;
l126:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l128;
l127:;r->x[0]=s[0];CALL(M(K(19)+11),1,131);v1=r->x[0];v1=v1;goto l128;
l128:;v1=v1;goto l129;
l125:;r->x[0]=s[0];CALL(M(K(19)+11),1,132);v1=r->x[0];v1=v1;goto l129;
l129:;l130:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(5)+11),1,133);v1=s[8];goto l130;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[9];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l131;}goto l132;
l131:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l133;}goto l132;
l133:;STORE(v2,s[0]+((i)(u)74ull>>1));goto l134;
l132:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(20)+11),2,134);goto l134;
l134:;s[6]=s[7];goto l122;
l122:;if(s[6]!=N){goto l135;}goto l136;
l136:;goto l137;
l135:;goto l123;
l137:;goto l121;
l121:;goto l138;
l99:;r->x[0]=K(37);CALL(M(K(9)+11),1,135);v2=r->x[0];if(v2!=N){goto l139;}goto l140;
l139:;r->x[0]=K(38);r->x[1]=K(39);CALL(M(K(9)+11),2,136);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,137);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,138);stuck();}s[6]=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,139);stuck();}v2=M(v2+7);{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,140);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,141);stuck();}(void)(M(v2-1));if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,142);stuck();}v2=M(v2+7);{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,143);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,144);stuck();}s[7]=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,145);stuck();}v2=M(v2+7);{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}CALL(M(K(11)+11),0,146);s[8]=r->x[0];r->x[0]=K(40);CALL(M(K(9)+11),1,147);v2=r->x[0];if(v2!=N){goto l141;}goto l142;
l141:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,148);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,149);stuck();}v1=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,150);stuck();}v2=M(v2+7);{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,151);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,152);stuck();}v1=M(v1-1);s[9]=v1;goto l143;
l142:;s[9]=N;goto l143;
l143:;r->x[0]=s[6];r->x[1]=K(41);r->x[2]=K(42);CALL(M(K(43)+11),3,153);s[5]=r->x[0];r->x[0]=s[6];r->x[1]=K(44);r->x[2]=K(45);r->x[3]=K(46);r->x[4]=K(47);CALL(M(K(43)+11),5,154);v1=r->x[0];if(v1!=N){goto l144;}goto l145;
l144:;r->x[0]=K(48);r->x[1]=s[7];CALL(M(K(2)+11),2,155);v1=r->x[0];v1=v1;goto l146;
l145:;r->x[0]=K(49);r->x[1]=N;CALL(M(K(2)+11),2,156);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,157);s[6]=r->x[0];r->x[0]=K(50);r->x[1]=s[7];r->x[2]=K(49);CALL(M(K(2)+11),3,158);s[7]=r->x[0];r->x[0]=K(51);r->x[1]=K(50);r->x[2]=K(50);CALL(M(K(2)+11),3,159);v1=r->x[0];r->x[0]=K(52);r->x[1]=v1;r->x[2]=K(49);CALL(M(K(2)+11),3,160);v1=r->x[0];r->x[0]=K(53);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(2)+11),3,161);v1=r->x[0];r->x[0]=K(54);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(2)+11),3,162);v1=r->x[0];v1=v1;goto l146;
l146:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,163);stuck();}}r->x[0]=s[8];r->x[1]=v1;CALL(r->f,2,164);r->x[0]=s[2];CALL(M(K(13)+11),1,165);s[6]=r->x[0];r->x[0]=s[9];CALL(M(K(13)+11),1,166);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(36)+11),2,167);v1=r->x[0];s[6]=v1;goto l147;
l148:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,168);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,169);stuck();}v1=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(3)+11),2,170);stuck();}s[7]=M(s[6]+7);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,171);stuck();}}r->x[0]=v1;r->x[1]=N;CALL(r->f,2,172);s[6]=s[7];goto l147;
l147:;if(s[6]!=N){goto l149;}goto l150;
l150:;goto l151;
l149:;goto l148;
l151:;r->x[0]=K(26);r->x[1]=s[1];CALL(M(K(2)+11),2,173);v1=r->x[0];r->x[0]=K(27);r->x[1]=s[8];r->x[2]=N;r->x[3]=v1;CALL(M(K(2)+11),4,174);s[6]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l152;}goto l153;
l152:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l154;}goto l155;
l154:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l156;
l155:;r->x[0]=s[0];CALL(M(K(19)+11),1,175);v1=r->x[0];v1=v1;goto l156;
l156:;v1=v1;goto l157;
l153:;r->x[0]=s[0];CALL(M(K(19)+11),1,176);v1=r->x[0];v1=v1;goto l157;
l157:;l158:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(5)+11),1,177);v1=s[7];goto l158;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l159;}goto l160;
l159:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l161;}goto l160;
l161:;STORE(v2,s[0]+((i)(u)74ull>>1));goto l162;
l160:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(20)+11),2,178);goto l162;
l162:;if(s[5]!=N){goto l163;}goto l164;
l163:;r->x[0]=K(16);r->x[1]=s[8];CALL(M(K(2)+11),2,179);v2=r->x[0];r->x[0]=K(16);r->x[1]=v2;CALL(M(K(2)+11),2,180);v2=r->x[0];v2=v2;goto l165;
l164:;r->x[0]=K(16);r->x[1]=s[8];CALL(M(K(2)+11),2,181);v2=r->x[0];r->x[0]=K(55);r->x[1]=v2;CALL(M(K(2)+11),2,182);v2=r->x[0];v2=v2;goto l165;
l165:;r->x[0]=s[2];r->x[1]=v2;CALL(M(K(17)+11),2,183);s[7]=r->x[0];if(s[9]!=N){goto l166;}goto l167;
l166:;if(s[5]!=N){goto l168;}goto l169;
l168:;r->x[0]=K(16);r->x[1]=s[8];CALL(M(K(2)+11),2,184);v2=r->x[0];r->x[0]=K(55);r->x[1]=v2;CALL(M(K(2)+11),2,185);v2=r->x[0];v2=v2;goto l170;
l169:;r->x[0]=K(16);r->x[1]=s[8];CALL(M(K(2)+11),2,186);v2=r->x[0];r->x[0]=K(16);r->x[1]=v2;CALL(M(K(2)+11),2,187);v2=r->x[0];v2=v2;goto l170;
l170:;r->x[0]=s[9];r->x[1]=v2;CALL(M(K(17)+11),2,188);v2=r->x[0];v2=v2;goto l171;
l167:;v2=N;goto l171;
l171:;r->x[0]=s[7];r->x[1]=v2;CALL(M(K(36)+11),2,189);v2=r->x[0];s[7]=v2;goto l172;
l173:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,190);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(2);CALL(M(K(3)+11),2,191);stuck();}s[9]=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(2);CALL(M(K(3)+11),2,192);stuck();}s[5]=M(s[7]+7);v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l174;}goto l175;
l174:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l176;}goto l177;
l176:;v2=M(s[0]+((i)(u)74ull>>1));v2=v2;goto l178;
l177:;r->x[0]=s[0];CALL(M(K(19)+11),1,193);v2=r->x[0];v2=v2;goto l178;
l178:;v2=v2;goto l179;
l175:;r->x[0]=s[0];CALL(M(K(19)+11),1,194);v2=r->x[0];v2=v2;goto l179;
l179:;l180:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;r->x[0]=32;CALL(M(K(5)+11),1,195);v2=s[6];goto l180;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[9];((u*)x)[1]=v2;v1=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l181;}goto l182;
l181:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l183;}goto l182;
l183:;STORE(v1,s[0]+((i)(u)74ull>>1));goto l184;
l182:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(20)+11),2,196);goto l184;
l184:;s[7]=s[5];goto l172;
l172:;if(s[7]!=N){goto l185;}goto l186;
l186:;goto l187;
l185:;goto l173;
l187:;r->x[0]=K(55);r->x[1]=s[8];CALL(M(K(2)+11),2,197);v1=r->x[0];r->x[0]=K(30);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(2)+11),3,198);s[8]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l188;}goto l189;
l188:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l190;}goto l191;
l190:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l192;
l191:;r->x[0]=s[0];CALL(M(K(31)+11),1,199);v1=r->x[0];v1=v1;goto l192;
l192:;v1=v1;goto l193;
l189:;r->x[0]=s[0];CALL(M(K(31)+11),1,200);v1=r->x[0];v1=v1;goto l193;
l193:;l194:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(5)+11),1,201);v1=s[7];goto l194;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l195;}goto l196;
l195:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l197;}goto l196;
l197:;STORE(v2,s[0]+((i)(u)106ull>>1));goto l198;
l196:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(32)+11),2,202);goto l198;
l198:;goto l199;
l140:;r->x[0]=K(56);CALL(M(K(11)+11),1,203);s[7]=r->x[0];r->x[0]=K(57);CALL(M(K(11)+11),1,204);s[8]=r->x[0];{u t0=N,t1=N,t2=(u)0ull,t3=N,t4=(u)2ull;s[5]=t0;s[6]=t1;s[9]=t2;s[10]=t3;s[11]=t4;}goto l200;
l200:;if(r->sp<BLOCK(1)){CALL(M(K(14)+11),0,205);}r->x[0]=K(58);r->x[1]=K(59);CALL(M(K(9)+11),2,206);v2=r->x[0];if(v2!=N){goto l201;}goto l202;
l201:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,207);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,208);stuck();}v1=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,209);stuck();}v2=M(v2+7);{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u t0=s[5],t1=s[6],t2=v1,t3=s[10],t4=s[11];v4=t0;v1=t1;v3=t2;v2=t3;v5=t4;}goto l203;
l202:;r->x[0]=K(60);CALL(M(K(9)+11),1,210);v1=r->x[0];if(v1!=N){goto l204;}goto l205;
l204:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,211);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,212);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,213);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u t0=s[5],t1=T,t2=v2,t3=s[10],t4=s[11];v3=t0;v1=t1;v2=t2;v4=t3;v5=t4;}goto l206;
l205:;r->x[0]=K(61);r->x[1]=K(62);CALL(M(K(9)+11),2,214);v2=r->x[0];if(v2!=N){goto l207;}goto l208;
l207:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,215);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,216);stuck();}v1=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,217);stuck();}v2=M(v2+7);{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}if(s[5]!=N){goto l209;}goto l210;
l209:;v2=s[5];goto l211;
l210:;v2=K(63);goto l211;
l211:;{u t0=v2,t1=s[6],t2=v1,t3=s[11];v1=t0;v2=t1;v3=t2;v4=t3;}goto l212;
l208:;r->x[0]=K(64);CALL(M(K(9)+11),1,218);v1=r->x[0];if(v1!=N){goto l213;}goto l214;
l213:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,219);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,220);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,221);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u t0=K(25),t1=s[6],t2=v2,t3=s[11];v2=t0;v3=t1;v1=t2;v4=t3;}goto l215;
l214:;r->x[0]=K(65);CALL(M(K(9)+11),1,222);v2=r->x[0];if(v2!=N){goto l216;}goto l217;
l216:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,223);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,224);stuck();}v1=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,225);stuck();}v2=M(v2+7);{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u t0=K(66),t1=T,t2=v1,t3=s[11];v3=t0;v1=t1;v2=t2;v4=t3;}goto l218;
l217:;r->x[0]=K(67);CALL(M(K(9)+11),1,226);v1=r->x[0];if(v1!=N){goto l219;}goto l220;
l219:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,227);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,228);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,229);stuck();}v1=M(v1+7);{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u t0=K(68),t1=T,t2=v2,t3=s[11];v1=t0;v2=t1;v3=t2;v4=t3;}goto l221;
l220:;r->x[0]=K(69);CALL(M(K(9)+11),1,230);v2=r->x[0];if(v2!=N){goto l222;}goto l223;
l222:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,231);stuck();}}v2=x;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,232);stuck();}v1=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,233);stuck();}v2=M(v2+7);{u y=K(0),a=v2;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}goto l224;
l223:;goto l225;
l224:;{u t0=s[5],t1=s[6],t2=s[10],t3=v1;v1=t0;v2=t1;v3=t2;v4=t3;}goto l221;
l221:;{u t0=v1,t1=v2,t2=v3,t3=v4;v3=t0;v1=t1;v2=t2;v4=t3;}goto l218;
l218:;{u t0=v3,t1=v1,t2=v2,t3=v4;v2=t0;v3=t1;v1=t2;v4=t3;}goto l215;
l215:;{u t0=v2,t1=v3,t2=v1,t3=v4;v1=t0;v2=t1;v3=t2;v4=t3;}goto l212;
l212:;{u t0=v1,t1=v2,t2=s[9],t3=v3,t4=v4;v3=t0;v1=t1;v2=t2;v4=t3;v5=t4;}goto l206;
l206:;{u t0=v3,t1=v1,t2=v2,t3=v4,t4=v5;v4=t0;v1=t1;v3=t2;v2=t3;v5=t4;}goto l203;
l203:;{u t0=v4,t1=v1,t2=v3,t3=v2,t4=v5;s[5]=t0;s[6]=t1;s[9]=t2;s[10]=t3;s[11]=t4;}goto l200;
l225:;if(s[6]!=N){goto l226;}goto l227;
l226:;c=s[5]==K(63);if(c){goto l228;}goto l227;
l228:;s[5]=K(66);goto l229;
l227:;s[5]=s[5];goto l229;
l229:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,234);stuck();}}r->x[0]=s[2];r->x[1]=s[9];CALL(r->f,2,235);if(s[10]!=N){goto l230;}goto l231;
l230:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,236);stuck();}}r->x[0]=s[7];r->x[1]=s[10];CALL(r->f,2,237);goto l232;
l231:;goto l232;
l232:;r->x[0]=s[11];CALL(M(K(70)+11),1,238);v2=r->x[0];if(v2!=N){goto l233;}goto l234;
l233:;goto l235;
l234:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(3)+11),2,239);stuck();}}r->x[0]=s[8];r->x[1]=s[11];CALL(r->f,2,240);goto l235;
l235:;if(s[10]!=N){goto l236;}goto l237;
l236:;r->x[0]=s[5];r->x[1]=s[2];r->x[2]=s[7];CALL(M(K(2)+11),3,241);s[5]=r->x[0];r->x[0]=K(26);r->x[1]=s[1];CALL(M(K(2)+11),2,242);v2=r->x[0];r->x[0]=K(27);r->x[1]=s[5];r->x[2]=v2;r->x[3]=N;CALL(M(K(2)+11),4,243);s[5]=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l238;}goto l239;
l238:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l240;}goto l241;
l240:;v2=M(s[0]+((i)(u)74ull>>1));v2=v2;goto l242;
l241:;r->x[0]=s[0];CALL(M(K(19)+11),1,244);v2=r->x[0];v2=v2;goto l242;
l242:;v2=v2;goto l243;
l239:;r->x[0]=s[0];CALL(M(K(19)+11),1,245);v2=r->x[0];v2=v2;goto l243;
l243:;l244:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(5)+11),1,246);v2=s[1];goto l244;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[5];((u*)x)[1]=v2;v1=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l245;}goto l246;
l245:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l247;}goto l246;
l247:;STORE(v1,s[0]+((i)(u)74ull>>1));goto l248;
l246:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(20)+11),2,247);goto l248;
l248:;goto l249;
l237:;goto l249;
l249:;if(s[6]!=N){goto l250;}goto l251;
l250:;s[6]=K(71);goto l252;
l251:;s[6]=K(72);goto l252;
l252:;r->x[0]=s[11];CALL(M(K(70)+11),1,248);v1=r->x[0];if(v1!=N){goto l253;}goto l254;
l253:;v1=s[11];goto l255;
l254:;v1=s[8];goto l255;
l255:;r->x[0]=s[6];r->x[1]=s[2];r->x[2]=v1;CALL(M(K(2)+11),3,249);v1=r->x[0];r->x[0]=K(30);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(2)+11),3,250);s[2]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l256;}goto l257;
l256:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l258;}goto l259;
l258:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l260;
l259:;r->x[0]=s[0];CALL(M(K(31)+11),1,251);v1=r->x[0];v1=v1;goto l260;
l260:;v1=v1;goto l261;
l257:;r->x[0]=s[0];CALL(M(K(31)+11),1,252);v1=r->x[0];v1=v1;goto l261;
l261:;l262:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(5)+11),1,253);v1=s[6];goto l262;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l263;}goto l264;
l263:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(18);if(c){goto l265;}goto l264;
l265:;STORE(v2,s[0]+((i)(u)106ull>>1));goto l266;
l264:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(32)+11),2,254);goto l266;
l266:;goto l199;
l199:;goto l138;
l138:;goto l97;
l97:;goto l51;
l51:;goto l27;
l27:;v2=M(s[3]-1);r->x[0]=v2;CALL(M(K(73)+11),1,255);v2=r->x[0];l267:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;r->x[0]=32;CALL(M(K(5)+11),1,256);v2=s[3];goto l267;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(74);((u*)x)[1]=v2;s[6]=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l268;}goto l269;
l268:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l270;}goto l271;
l270:;v2=M(s[0]+((i)(u)42ull>>1));v2=v2;goto l272;
l271:;r->x[0]=s[0];CALL(M(K(75)+11),1,257);v2=r->x[0];v2=v2;goto l272;
l272:;v2=v2;goto l273;
l269:;r->x[0]=s[0];CALL(M(K(75)+11),1,258);v2=r->x[0];v2=v2;goto l273;
l273:;l274:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;r->x[0]=32;CALL(M(K(5)+11),1,259);v2=s[3];goto l274;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=v2;v1=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l275;}goto l276;
l275:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(18);if(c){goto l277;}goto l276;
l277:;STORE(v1,s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l276:;r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(76)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(77)+11),2,260);stuck();}stuck();}
u f13752(run*r,u at){enum{base=13752};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];v2=M(s[0]+33);v2=M(v2-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[1]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v2=s[2];v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;v2=M(s[0]+33);STORE(v3,v2-1);r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f13756(run*r,u at){enum{base=13756};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=3)goto bad;s[1]=r->x[0];s[2]=r->x[1];s[3]=r->x[2];r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(v1+7);{u y=K(2),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}s[4]=v2;goto l3;
l2:;s[4]=K(6);goto l3;
l3:;r->x[0]=s[3];r->x[1]=s[2];CALL(M(K(4)+11),2,5);s[3]=r->x[0];v2=M(s[0]+33);r->x[0]=K(7);r->x[1]=v2;CALL(M(K(4)+11),2,6);v2=r->x[0];r->x[0]=K(8);r->x[1]=s[3];r->x[2]=v2;r->x[3]=N;CALL(M(K(4)+11),4,7);s[3]=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l4;}goto l5;
l4:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l6;}goto l7;
l6:;v2=M(s[1]+((i)(u)74ull>>1));v2=v2;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(10)+11),1,8);v2=r->x[0];v2=v2;goto l8;
l8:;v2=v2;goto l9;
l5:;r->x[0]=s[1];CALL(M(K(10)+11),1,9);v2=r->x[0];v2=v2;goto l9;
l9:;l10:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(11)+11),1,10);v2=s[0];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v2;v1=x+1;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l11;}goto l12;
l11:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l13;}goto l12;
l13:;STORE(v1,s[1]+((i)(u)74ull>>1));goto l14;
l12:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(12)+11),2,11);goto l14;
l14:;r->x[0]=s[4];r->x[1]=K(13);CALL(M(K(14)+11),2,12);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=K(15);r->x[1]=s[2];CALL(M(K(4)+11),2,13);v1=r->x[0];v1=v1;goto l17;
l16:;r->x[0]=K(16);r->x[1]=s[4];r->x[2]=s[2];CALL(M(K(4)+11),3,14);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=K(17);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(4)+11),3,15);s[2]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l20;}goto l21;
l20:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[1];CALL(M(K(18)+11),1,16);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[1];CALL(M(K(18)+11),1,17);v1=r->x[0];v1=v1;goto l23;
l23:;l24:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(11)+11),1,18);v1=s[4];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=v1;v2=x+1;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l27;}goto l26;
l27:;STORE(v2,s[1]+((i)(u)106ull>>1));r->x[0]=v2;r->n=1;RETURN;
l26:;r->x[0]=v2;r->x[1]=s[1];JUMP(M(K(19)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,19);stuck();}stuck();}
u f13776(run*r,u at){enum{base=13776};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13779(run*r,u at){enum{base=13779};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13782(run*r,u at){enum{base=13782};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13785(run*r,u at){enum{base=13785};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13788(run*r,u at){enum{base=13788};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13791(run*r,u at){enum{base=13791};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13794(run*r,u at){enum{base=13794};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13797(run*r,u at){enum{base=13797};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13800(run*r,u at){enum{base=13800};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13803(run*r,u at){enum{base=13803};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13806(run*r,u at){enum{base=13806};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13809(run*r,u at){enum{base=13809};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13812(run*r,u at){enum{base=13812};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13815(run*r,u at){enum{base=13815};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13818(run*r,u at){enum{base=13818};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13821(run*r,u at){enum{base=13821};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f13824(run*r,u at){enum{base=13824};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13826(run*r,u at){enum{base=13826};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f13828(run*r,u at){enum{base=13828};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=7)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];s[5]=r->x[5];s[6]=r->x[6];r->x[0]=K(0);r->x[1]=(u)16ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(s[4],v1+((i)(u)90ull>>1));STORE(s[5],v1+((i)(u)106ull>>1));STORE(s[6],v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f13831(run*r,u at){enum{base=13831};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f13833(run*r,u at){enum{base=13833};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f13838(run*r,u at){enum{base=13838};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f13844(run*r,u at){enum{base=13844};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];if(v1!=N){goto l1;}goto l2;
l1:;if(v2!=N){goto l3;}goto l2;
l3:;{u a=(u)9223372036854775808ull,b=v1;if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l4;
l4:;{u a=v2,b=(u)9223372036854775806ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l5;
l5:;r->x[0]=(u)2ull;r->x[1]=v1;r->x[2]=v2;r->n=3;RETURN;
l2:;r->x[0]=(u)6ull;r->x[1]=N;r->x[2]=N;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,3);stuck();}stuck();}
u f13848(run*r,u at){enum{base=13848};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;{u a=v1,b=(u)126ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}s[1]=x;r->x[0]=s[0];CALL(M(K(4)+11),1,5);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,6);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,7);v1=r->x[0];v1=v1;goto l12;
l12:;{u a=v1,b=(u)126ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,8);x=r->x[0];}}s[0]=x;{u a=s[1],b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l14:;{u a=s[0],b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l15;
l13:;r->x[0]=(u)0ull;r->n=1;RETURN;
l15:;r->x[0]=s[1];r->x[1]=(u)6ull;CALL(M(K(6)+11),2,11);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l16;}goto l17;
l16:;r->x[0]=s[0];r->x[1]=(u)6ull;CALL(M(K(6)+11),2,13);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l17;
l18:;r->x[0]=(u)6ull;r->n=1;RETURN;
l17:;r->x[0]=s[1];r->x[1]=(u)14ull;CALL(M(K(6)+11),2,15);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l20;
l19:;r->x[0]=s[0];r->x[1]=(u)14ull;CALL(M(K(6)+11),2,17);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l20;
l21:;r->x[0]=(u)14ull;r->n=1;RETURN;
l20:;{u a=s[1],b=s[0];if(!(1&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,19);x=r->x[0];}}v1=x;{u a=v1,b=(u)64ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,20);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,21);x=r->x[0];}}c=x!=N;if(c){goto l22;}goto l23;
l23:;r->x[0]=(u)126ull;r->n=1;RETURN;
l22:;r->x[0]=s[1];r->x[1]=(u)32ull;CALL(M(K(6)+11),2,22);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,23);x=r->x[0];}}c=x!=N;if(c){goto l24;}goto l25;
l24:;r->x[0]=s[0];r->x[1]=(u)62ull;CALL(M(K(6)+11),2,24);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,25);x=r->x[0];}}c=x!=N;if(c){goto l26;}goto l25;
l25:;r->x[0]=s[0];r->x[1]=(u)32ull;CALL(M(K(6)+11),2,26);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,27);x=r->x[0];}}c=x!=N;if(c){goto l27;}goto l28;
l27:;r->x[0]=s[1];r->x[1]=(u)62ull;CALL(M(K(6)+11),2,28);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,29);x=r->x[0];}}c=x!=N;if(c){goto l26;}goto l28;
l26:;r->x[0]=(u)32ull;r->n=1;RETURN;
l28:;r->x[0]=s[1];r->x[1]=(u)16ull;CALL(M(K(6)+11),2,30);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,31);x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l29:;r->x[0]=s[0];r->x[1]=(u)30ull;CALL(M(K(6)+11),2,32);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,33);x=r->x[0];}}c=x!=N;if(c){goto l31;}goto l30;
l30:;r->x[0]=s[0];r->x[1]=(u)16ull;CALL(M(K(6)+11),2,34);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,35);x=r->x[0];}}c=x!=N;if(c){goto l32;}goto l33;
l32:;r->x[0]=s[1];r->x[1]=(u)14ull;CALL(M(K(6)+11),2,36);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,37);x=r->x[0];}}c=x!=N;if(c){goto l31;}goto l33;
l31:;r->x[0]=(u)16ull;r->n=1;RETURN;
l33:;r->x[0]=s[1];r->x[1]=(u)48ull;CALL(M(K(6)+11),2,38);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,39);x=r->x[0];}}c=x!=N;if(c){goto l34;}goto l35;
l35:;r->x[0]=s[0];r->x[1]=(u)48ull;CALL(M(K(6)+11),2,40);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,41);x=r->x[0];}}c=x!=N;if(c){goto l34;}goto l36;
l34:;r->x[0]=(u)48ull;r->n=1;RETURN;
l36:;r->x[0]=(u)62ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,42);stuck();}stuck();}
u f13891(run*r,u at){enum{base=13891};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[0]=r->x[0];{u a=s[1],b=(u)6ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l5;}goto l6;
l5:;v1=M(s[2]+((i)(u)106ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[2];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[2];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l8;
l8:;if(v1!=N){goto l9;}goto l2;
l9:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[0];CALL(M(K(5)+11),1,8);v1=r->x[0];v1=v1;goto l15;
l15:;if(v1!=N){goto l16;}goto l2;
l16:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l19;}goto l20;
l19:;v1=M(s[2]+((i)(u)106ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[2];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l21;
l21:;s[3]=v1;goto l22;
l18:;r->x[0]=s[2];CALL(M(K(5)+11),1,10);v1=r->x[0];s[3]=v1;goto l22;
l22:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[0];CALL(M(K(5)+11),1,11);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[0];CALL(M(K(5)+11),1,12);v1=r->x[0];v1=v1;goto l28;
l28:;{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,13);x=r->x[0];}}s[3]=x;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l31;}goto l32;
l31:;v1=M(s[2]+((i)(u)122ull>>1));v1=v1;goto l33;
l32:;r->x[0]=s[2];CALL(M(K(7)+11),1,14);v1=r->x[0];v1=v1;goto l33;
l33:;s[2]=v1;goto l34;
l30:;r->x[0]=s[2];CALL(M(K(7)+11),1,15);v1=r->x[0];s[2]=v1;goto l34;
l34:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l35;}goto l36;
l35:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l37;}goto l38;
l37:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l39;
l38:;r->x[0]=s[0];CALL(M(K(7)+11),1,16);v1=r->x[0];v1=v1;goto l39;
l39:;v1=v1;goto l40;
l36:;r->x[0]=s[0];CALL(M(K(7)+11),1,17);v1=r->x[0];v1=v1;goto l40;
l40:;{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,18);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(8)+11),2);
l2:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,19);stuck();}stuck();}
u f13911(run*r,u at){enum{base=13911};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[0]=r->x[0];{u a=s[1],b=(u)6ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l5;}goto l6;
l5:;v1=M(s[2]+((i)(u)106ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[2];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[2];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l8;
l8:;if(v1!=N){goto l9;}goto l2;
l9:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[0];CALL(M(K(5)+11),1,8);v1=r->x[0];v1=v1;goto l15;
l15:;if(v1!=N){goto l16;}goto l2;
l16:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l19;}goto l20;
l19:;v1=M(s[2]+((i)(u)106ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[2];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l21;
l21:;s[3]=v1;goto l22;
l18:;r->x[0]=s[2];CALL(M(K(5)+11),1,10);v1=r->x[0];s[3]=v1;goto l22;
l22:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[0];CALL(M(K(6)+11),1,11);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[0];CALL(M(K(6)+11),1,12);v1=r->x[0];v1=v1;goto l28;
l28:;{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,13);x=r->x[0];}}s[3]=x;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l31;}goto l32;
l31:;v1=M(s[2]+((i)(u)122ull>>1));v1=v1;goto l33;
l32:;r->x[0]=s[2];CALL(M(K(6)+11),1,14);v1=r->x[0];v1=v1;goto l33;
l33:;s[2]=v1;goto l34;
l30:;r->x[0]=s[2];CALL(M(K(6)+11),1,15);v1=r->x[0];s[2]=v1;goto l34;
l34:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l35;}goto l36;
l35:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l37;}goto l38;
l37:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l39;
l38:;r->x[0]=s[0];CALL(M(K(5)+11),1,16);v1=r->x[0];v1=v1;goto l39;
l39:;v1=v1;goto l40;
l36:;r->x[0]=s[0];CALL(M(K(5)+11),1,17);v1=r->x[0];v1=v1;goto l40;
l40:;{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,18);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(8)+11),2);
l2:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,19);stuck();}stuck();}
u f13931(run*r,u at){enum{base=13931};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];r->x[1]=(u)6ull;CALL(M(K(1)+11),2,2);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=(u)14ull;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f13937(run*r,u at){enum{base=13937};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;{u a=v1,b=(u)126ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);x=r->x[0];}}s[0]=x;r->x[0]=s[0];r->x[1]=(u)6ull;CALL(M(K(4)+11),2,6);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(6)+11),1,9);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l16;
l15:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l19;}goto l20;
l19:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[1];CALL(M(K(6)+11),1,10);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[1];CALL(M(K(6)+11),1,11);v1=r->x[0];v1=v1;goto l22;
l22:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,12);x=r->x[0];}}s[2]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l25;}goto l26;
l25:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[1];CALL(M(K(8)+11),1,13);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[1];CALL(M(K(8)+11),1,14);v1=r->x[0];v1=v1;goto l28;
l28:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,15);x=r->x[0];}}v1=x;r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(9)+11),2);
l16:;r->x[0]=(u)6ull;r->n=1;RETURN;
l8:;{u a=s[0],b=(u)2ull;if(!(1&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,16);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l30:;{u a=s[0],b=(u)4ull;if(!(1&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,18);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l29:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,19);stuck();}stuck();}
u f13957(run*r,u at){enum{base=13957};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;{u a=v1,b=(u)126ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);x=r->x[0];}}s[0]=x;r->x[0]=s[0];r->x[1]=(u)6ull;CALL(M(K(4)+11),2,6);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(6)+11),1,9);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l16;
l15:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l19;}goto l20;
l19:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[1];CALL(M(K(6)+11),1,10);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[1];CALL(M(K(6)+11),1,11);v1=r->x[0];v1=v1;goto l22;
l22:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,12);x=r->x[0];}}s[2]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l25;}goto l26;
l25:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[1];CALL(M(K(8)+11),1,13);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[1];CALL(M(K(8)+11),1,14);v1=r->x[0];v1=v1;goto l28;
l28:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,15);x=r->x[0];}}v1=x;r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(9)+11),2);
l16:;r->x[0]=(u)6ull;r->n=1;RETURN;
l8:;{u a=s[0],b=(u)2ull;if(!(1&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,16);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l30:;{u a=s[0],b=(u)4ull;if(!(1&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,18);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l29:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,19);stuck();}stuck();}
u f13977(run*r,u at){enum{base=13977};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[0]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l15;
l15:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[1];CALL(M(K(5)+11),1,8);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[1];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l21;
l21:;s[1]=v1;goto l22;
l8:;s[1]=N;goto l22;
l22:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[0];CALL(M(K(3)+11),1,10);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[0];CALL(M(K(3)+11),1,11);v1=r->x[0];v1=v1;goto l28;
l28:;if(v1!=N){goto l29;}goto l30;
l29:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l31;}goto l32;
l31:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l33;}goto l34;
l33:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l35;
l34:;r->x[0]=s[0];CALL(M(K(3)+11),1,12);v1=r->x[0];v1=v1;goto l35;
l35:;v1=v1;goto l36;
l32:;r->x[0]=s[0];CALL(M(K(3)+11),1,13);v1=r->x[0];v1=v1;goto l36;
l36:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l30;}goto l37;
l37:;if(s[1]!=N){goto l38;}goto l39;
l38:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l40;}goto l41;
l40:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l42;}goto l43;
l42:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l44;
l43:;r->x[0]=s[0];CALL(M(K(5)+11),1,15);v1=r->x[0];v1=v1;goto l44;
l44:;v1=v1;goto l45;
l41:;r->x[0]=s[0];CALL(M(K(5)+11),1,16);v1=r->x[0];v1=v1;goto l45;
l45:;{u a=v1,b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l39;}goto l30;
l39:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l46;}goto l47;
l46:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l48;}goto l49;
l48:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l50;
l49:;r->x[0]=s[0];CALL(M(K(5)+11),1,18);v1=r->x[0];v1=v1;goto l50;
l50:;v1=v1;goto l51;
l47:;r->x[0]=s[0];CALL(M(K(5)+11),1,19);v1=r->x[0];v1=v1;goto l51;
l51:;v1=v1;goto l52;
l30:;v1=s[1];goto l52;
l52:;if(v1!=N){goto l53;}goto l54;
l53:;r->x[0]=(u)2ull;r->x[1]=(u)0ull;r->x[2]=v1;r->n=3;RETURN;
l54:;r->x[0]=(u)6ull;r->x[1]=N;r->x[2]=N;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,20);stuck();}stuck();}
u f13998(run*r,u at){enum{base=13998};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];s[1]=v1;goto l6;
l6:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l11;
l11:;s[0]=v1;goto l12;
l8:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];s[0]=v1;goto l12;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l17;
l17:;s[0]=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);v1=r->x[0];s[0]=v1;goto l18;
l18:;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l20;
l19:;r->x[0]=(u)0ull;r->n=1;RETURN;
l20:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(7)+11),2,9);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l22;
l21:;r->x[0]=(u)256ull;r->n=1;RETURN;
l22:;{u a=s[1],b=s[0];if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l23;}goto l24;
l24:;r->x[0]=(u)384ull;r->n=1;RETURN;
l23:;r->x[0]=(u)128ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,13);stuck();}stuck();}
u f14012(run*r,u at){enum{base=14012};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[0]=r->x[0];c=s[1]==s[0];if(c){goto l1;}goto l2;
l1:;c=s[1]==N;if(c){goto l2;}goto l3;
l3:;r->x[0]=(u)256ull;r->n=1;RETURN;
l2:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;v1=v1;goto l9;
l5:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l9;
l9:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l14;}goto l15;
l14:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];v1=v1;goto l17;
l17:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l18;
l10:;r->x[0]=(u)0ull;r->n=1;RETURN;
l18:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l21;}goto l22;
l21:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[1];CALL(M(K(3)+11),1,9);v1=r->x[0];v1=v1;goto l23;
l23:;s[1]=v1;goto l24;
l20:;r->x[0]=s[1];CALL(M(K(3)+11),1,10);v1=r->x[0];s[1]=v1;goto l24;
l24:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l27;}goto l28;
l27:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l29;
l28:;r->x[0]=s[0];CALL(M(K(3)+11),1,11);v1=r->x[0];v1=v1;goto l29;
l29:;v1=v1;goto l30;
l26:;r->x[0]=s[0];CALL(M(K(3)+11),1,12);v1=r->x[0];v1=v1;goto l30;
l30:;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,13);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l31;}goto l32;
l32:;r->x[0]=(u)384ull;r->n=1;RETURN;
l31:;r->x[0]=(u)128ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,15);stuck();}stuck();}
u f14028(run*r,u at){enum{base=14028};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[0]=r->x[0];v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l3;}goto l4;
l3:;v1=M(s[2]+((i)(u)106ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[2];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[2];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l16;
l15:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l19;}goto l20;
l19:;v1=M(s[2]+((i)(u)106ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[2];CALL(M(K(3)+11),1,7);v1=r->x[0];v1=v1;goto l21;
l21:;s[3]=v1;goto l22;
l18:;r->x[0]=s[2];CALL(M(K(3)+11),1,8);v1=r->x[0];s[3]=v1;goto l22;
l22:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l25;}goto l26;
l25:;v1=M(s[2]+((i)(u)122ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[2];CALL(M(K(4)+11),1,9);v1=r->x[0];v1=v1;goto l27;
l27:;s[2]=v1;goto l28;
l24:;r->x[0]=s[2];CALL(M(K(4)+11),1,10);v1=r->x[0];s[2]=v1;goto l28;
l28:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l31;}goto l32;
l31:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l33;
l32:;r->x[0]=s[0];CALL(M(K(3)+11),1,11);v1=r->x[0];v1=v1;goto l33;
l33:;s[4]=v1;goto l34;
l30:;r->x[0]=s[0];CALL(M(K(3)+11),1,12);v1=r->x[0];s[4]=v1;goto l34;
l34:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l35;}goto l36;
l35:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l37;}goto l38;
l37:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l39;
l38:;r->x[0]=s[0];CALL(M(K(4)+11),1,13);v1=r->x[0];v1=v1;goto l39;
l39:;v1=v1;goto l40;
l36:;r->x[0]=s[0];CALL(M(K(4)+11),1,14);v1=r->x[0];v1=v1;goto l40;
l40:;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,15);stuck();}}r->x[0]=s[3];r->x[1]=s[2];r->x[2]=s[4];r->x[3]=v1;CALL(r->f,4,16);v1=r->x[0];v1=v1;goto l41;
l16:;v1=N;goto l41;
l41:;v1=v1;goto l42;
l8:;v1=N;goto l42;
l42:;c=v1==K(7);if(c){goto l43;}goto l44;
l43:;r->x[0]=(u)256ull;r->n=1;RETURN;
l44:;c=v1==K(8);if(c){goto l45;}goto l46;
l45:;r->x[0]=(u)128ull;r->n=1;RETURN;
l46:;r->x[0]=(u)384ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,17);stuck();}stuck();}
u f14046(run*r,u at){enum{base=14046};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=K(0);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f14048(run*r,u at){enum{base=14048};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[1]=v4;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v4=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(1);r->n=1;RETURN;
l2:;{u a=v1,b=v4;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=K(2);r->n=1;RETURN;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f14052(run*r,u at){enum{base=14052};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=K(0);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f14054(run*r,u at){enum{base=14054};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];{u a=v1,b=v4;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v3;s[0]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v3=s[1];v2=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(1);r->n=1;RETURN;
l2:;{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=K(2);r->n=1;RETURN;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f14058(run*r,u at){enum{base=14058};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=K(0);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f14060(run*r,u at){enum{base=14060};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[3]=v4;s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v4=s[3];v3=s[2];v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=v3,b=v4;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[3]=v4;s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,2);v4=s[3];v3=s[2];v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l2;
l3:;{u a=v1,b=v3;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[3]=v4;s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,3);v4=s[3];v3=s[2];v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l2;
l4:;r->x[0]=K(1);r->n=1;RETURN;
l2:;{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[3]=v4;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v4=s[3];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;{u a=v1,b=v4;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l7;
l5:;r->x[0]=K(4);r->n=1;RETURN;
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f14067(run*r,u at){enum{base=14067};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;r->x[1]=(u)2048ull;CALL(M(K(3)+11),2,4);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;r->x[0]=(u)16384ull;r->n=1;RETURN;
l8:;r->x[0]=(u)131070ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f14074(run*r,u at){enum{base=14074};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=K(4);r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(2)+11),3);
l2:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f14079(run*r,u at){enum{base=14079};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=K(4);r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(2)+11),3);
l2:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f14084(run*r,u at){enum{base=14084};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=K(4);r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(2)+11),3);
l2:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f14089(run*r,u at){enum{base=14089};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=K(4);r->x[1]=v1;JUMP(M(K(2)+11),2);
l2:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f14094(run*r,u at){enum{base=14094};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);{u t0=v1,t1=v2;s[1]=t0;s[2]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[3]=M(s[1]+7);r->x[0]=s[0];r->x[1]=s[2];r->x[2]=v2;CALL(M(K(0)+11),3,6);v2=r->x[0];{u t0=s[3],t1=v2;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(s[1]!=N){goto l3;}goto l4;
l4:;goto l5;
l3:;goto l2;
l5:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,7);stuck();}stuck();}
u f14102(run*r,u at){enum{base=14102};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=(u)0ull;r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(0)+11),2);
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if(v1!=N){goto l5;}goto l6;
l6:;r->x[0]=K(3);r->n=1;RETURN;
l5:;r->x[0]=K(4);r->x[1]=s[0];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f14108(run*r,u at){enum{base=14108};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=(u)2ull;r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(0)+11),2);
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if(v1!=N){goto l5;}goto l6;
l6:;r->x[0]=K(3);r->n=1;RETURN;
l5:;r->x[0]=K(4);r->x[1]=s[0];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f14114(run*r,u at){enum{base=14114};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=K(3);r->x[1]=(u)0ull;r->x[2]=v1;JUMP(M(K(1)+11),3);
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(v1+7);if(v1!=N){goto l5;}goto l6;
l6:;r->x[0]=K(0);r->n=1;RETURN;
l5:;r->x[0]=K(3);r->x[1]=s[0];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f14120(run*r,u at){enum{base=14120};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(s[0]+7);if(v1!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);r->x[0]=K(3);r->x[1]=(u)2ull;r->x[2]=v1;JUMP(M(K(1)+11),3);
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v1=M(v1+7);if(v1!=N){goto l5;}goto l6;
l6:;r->x[0]=K(0);r->n=1;RETURN;
l5:;r->x[0]=K(3);r->x[1]=s[0];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f14126(run*r,u at){enum{base=14126};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)4ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,5);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(s[0]-1);r->x[0]=K(6);r->x[1]=v1;JUMP(M(K(2)+11),2);
l2:;r->x[0]=K(7);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f14134(run*r,u at){enum{base=14134};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(2);r->x[1]=s[0];JUMP(M(K(3)+11),2);
l2:;if(s[0]!=N){goto l3;}goto l4;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]-1);r->x[0]=K(4);r->x[1]=v1;JUMP(M(K(0)+11),2);
l4:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f14140(run*r,u at){enum{base=14140};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(2);r->x[1]=s[0];JUMP(M(K(3)+11),2);
l2:;if(s[0]!=N){goto l3;}goto l4;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]-1);r->x[0]=K(4);r->x[1]=v1;JUMP(M(K(0)+11),2);
l4:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f14146(run*r,u at){enum{base=14146};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=(u)18446744073709551614ull;r->n=1;RETURN;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(3)+11),2);
l4:;r->x[0]=K(4);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f14150(run*r,u at){enum{base=14150};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=(u)0ull;r->n=1;RETURN;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(3)+11),2);
l4:;r->x[0]=K(4);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f14154(run*r,u at){enum{base=14154};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=(u)0ull;r->n=1;RETURN;
l1:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(v2+7);if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(3)+11),2);
l4:;r->x[0]=K(4);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f14158(run*r,u at){enum{base=14158};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)4ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;JUMP(M(K(3)+11),2);
l2:;r->x[0]=K(6);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f14164(run*r,u at){enum{base=14164};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)4ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;JUMP(M(K(3)+11),2);
l2:;r->x[0]=K(6);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f14170(run*r,u at){enum{base=14170};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)4ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;JUMP(M(K(3)+11),2);
l2:;r->x[0]=K(6);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f14176(run*r,u at){enum{base=14176};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;JUMP(M(K(3)+11),2);
l2:;r->x[0]=K(6);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f14182(run*r,u at){enum{base=14182};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(4)+11),2);
l2:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f14187(run*r,u at){enum{base=14187};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(4)+11),2);
l2:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f14192(run*r,u at){enum{base=14192};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;JUMP(M(K(3)+11),2);
l2:;r->x[0]=K(6);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f14198(run*r,u at){enum{base=14198};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=K(2);r->x[1]=v1;CALL(M(K(3)+11),2,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;JUMP(M(K(3)+11),2);
l2:;r->x[0]=K(6);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f14205(run*r,u at){enum{base=14205};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;JUMP(M(K(3)+11),2);
l2:;r->x[0]=K(6);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f14211(run*r,u at){enum{base=14211};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(3)+11),2);
l2:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f14217(run*r,u at){enum{base=14217};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(3)+11),2);
l2:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f14223(run*r,u at){enum{base=14223};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;JUMP(M(K(3)+11),2);
l2:;r->x[0]=K(6);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f14229(run*r,u at){enum{base=14229};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];s[0]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)218ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;v1=v1;goto l7;
l3:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l7;
l7:;if(v1!=N){goto l8;}goto l9;
l8:;c=v1==T;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[0];r->n=1;RETURN;
l10:;goto l11;
l11:;s[0]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f14234(run*r,u at){enum{base=14234};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;s[1]=s[1];goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[2]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[3]=M(s[1]+7);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)266ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l10;
l10:;v2=M(K(6)+11);r->x[0]=s[2];r->x[1]=v1;r->x[2]=K(7);r->x[3]=v2;CALL(M(K(8)+11),4,7);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;goto l13;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l14;}goto l15;
l14:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)266ull>>1));v1=v1;goto l18;
l17:;r->x[0]=s[0];CALL(M(K(5)+11),1,8);v1=r->x[0];v1=v1;goto l18;
l18:;v1=v1;goto l19;
l15:;r->x[0]=s[0];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l19;
l19:;l20:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(9)+11),1,10);v1=s[4];goto l20;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l23;}goto l22;
l23:;STORE(v2,s[0]+((i)(u)266ull>>1));goto l24;
l22:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(10)+11),2,11);goto l24;
l24:;goto l13;
l13:;s[1]=s[3];goto l3;
l3:;if(s[1]!=N){goto l25;}goto l26;
l26:;goto l27;
l25:;goto l4;
l27:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,12);stuck();}stuck();}
u f14247(run*r,u at){enum{base=14247};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[2]=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];s[2]=v1;goto l6;
l6:;if(s[2]!=N){goto l7;}goto l8;
l7:;r->x[0]=s[2];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l9;}goto l8;
l9:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=s[2];r->x[1]=T;r->x[2]=N;CALL(M(K(4)+11),3,5);v1=r->x[0];v1=v1;goto l12;
l11:;v1=s[2];goto l12;
l12:;r->x[0]=v1;CALL(M(K(4)+11),1,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(5)+11),2);
l8:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f14255(run*r,u at){enum{base=14255};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l3;}goto l2;
l3:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l4;}goto l5;
l4:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}s[0]=x;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}s[1]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l8;}goto l9;
l8:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l10;
l9:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[1];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1;goto l11;
l11:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(6)+11),2,8);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l12;}goto l13;
l12:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l14;}goto l13;
l14:;STORE(v1,s[1]+((i)(u)138ull>>1));goto l15;
l13:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(7)+11),2,9);goto l15;
l15:;goto l16;
l5:;goto l16;
l16:;{u y=K(8);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,10);stuck();}}v1=x;s[1]=v1;goto l17;
l18:;if(r->sp<BLOCK(1)){CALL(M(K(9)+11),0,11);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(10);CALL(M(K(11)+11),2,12);stuck();}s[0]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(10);CALL(M(K(11)+11),2,13);stuck();}s[2]=M(s[1]+7);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[0];CALL(M(K(13)+11),1,14);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[0];CALL(M(K(13)+11),1,15);v1=r->x[0];v1=v1;goto l24;
l24:;if(v1!=N){goto l25;}goto l26;
l25:;r->x[0]=s[0];CALL(M(K(14)+11),1,16);v1=r->x[0];if(v1!=N){goto l27;}goto l28;
l27:;r->x[0]=s[0];CALL(M(K(15)+11),1,17);v1=r->x[0];if(v1!=N){goto l28;}goto l26;
l28:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l31;}goto l32;
l31:;v1=M(s[0]+((i)(u)170ull>>1));v1=v1;goto l33;
l32:;r->x[0]=s[0];CALL(M(K(16)+11),1,18);v1=r->x[0];v1=v1;goto l33;
l33:;v1=v1;goto l34;
l30:;r->x[0]=s[0];CALL(M(K(16)+11),1,19);v1=r->x[0];v1=v1;goto l34;
l34:;if(v1!=N){goto l35;}goto l26;
l26:;goto l36;
l35:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l37;}goto l38;
l37:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l39;}goto l40;
l39:;v1=M(s[0]+((i)(u)170ull>>1));v1=v1;goto l41;
l40:;r->x[0]=s[0];CALL(M(K(16)+11),1,20);v1=r->x[0];v1=v1;goto l41;
l41:;s[0]=v1;goto l42;
l38:;r->x[0]=s[0];CALL(M(K(16)+11),1,21);v1=r->x[0];s[0]=v1;goto l42;
l42:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,22);stuck();}}s[3]=x;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l43;}goto l44;
l43:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l45;}goto l46;
l45:;v1=M(s[3]+((i)(u)138ull>>1));v1=v1;goto l47;
l46:;r->x[0]=s[3];CALL(M(K(5)+11),1,23);v1=r->x[0];v1=v1;goto l47;
l47:;v1=v1;goto l48;
l44:;r->x[0]=s[3];CALL(M(K(5)+11),1,24);v1=r->x[0];v1=v1;goto l48;
l48:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(6)+11),2,25);v1=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l49;}goto l50;
l49:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l51;}goto l50;
l51:;STORE(v1,s[3]+((i)(u)138ull>>1));goto l52;
l50:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(7)+11),2,26);goto l52;
l52:;goto l36;
l36:;s[1]=s[2];goto l17;
l17:;if(s[1]!=N){goto l53;}goto l54;
l54:;goto l55;
l53:;goto l18;
l55:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,27);stuck();}stuck();}
u f14283(run*r,u at){enum{base=14283};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l13;
l13:;s[2]=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(4)+11),1,5);v1=r->x[0];s[2]=v1;goto l14;
l14:;r->x[0]=s[2];CALL(M(K(5)+11),1,6);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;{u t0=s[2],t1=N,t2=N;v1=t0;v2=t1;v3=t2;}goto l17;
l16:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l20;}goto l21;
l20:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[0];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[0];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l23;
l23:;s[3]=v1;goto l24;
l25:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,9);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(8);CALL(M(K(9)+11),2,10);stuck();}s[4]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}s[5]=M(s[3]+7);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l26;}goto l27;
l26:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l28;}goto l29;
l28:;v1=M(s[4]+((i)(u)90ull>>1));v1=v1;goto l30;
l29:;r->x[0]=s[4];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l30;
l30:;v1=v1;goto l31;
l27:;r->x[0]=s[4];CALL(M(K(10)+11),1,13);v1=r->x[0];v1=v1;goto l31;
l31:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l32;}goto l33;
l32:;v1=T;goto l34;
l33:;goto l35;
l35:;s[3]=s[5];goto l24;
l24:;if(s[3]!=N){goto l36;}goto l37;
l37:;goto l38;
l36:;goto l25;
l38:;v1=N;goto l34;
l34:;if(v1!=N){goto l39;}goto l40;
l39:;{u t0=(u)0ull,t1=N,t2=N;v2=t0;v1=t1;v3=t2;}goto l41;
l40:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(9)+11),2,15);stuck();}}r->x[0]=s[0];CALL(r->f,1,16);v1=r->x[0];v2=(r->n>1?r->x[1]:N);v3=(r->n>2?r->x[2]:N);{u t0=v1,t1=v2,t2=v3;v2=t0;v1=t1;v3=t2;}goto l41;
l41:;{u t0=v2,t1=v1,t2=v3;v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3;s[1]=t0;v2=t1;v1=t2;}goto l42;
l8:;c=s[1]==K(13);if(c){goto l43;}goto l44;
l43:;r->x[0]=s[0];CALL(M(K(14)+11),1,17);s[2]=r->x[0];v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l45;}goto l46;
l45:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l47;}goto l48;
l47:;v2=M(s[2]+((i)(u)90ull>>1));v2=v2;goto l49;
l48:;r->x[0]=s[2];CALL(M(K(10)+11),1,18);v2=r->x[0];v2=v2;goto l49;
l49:;s[3]=v2;goto l50;
l46:;r->x[0]=s[2];CALL(M(K(10)+11),1,19);v2=r->x[0];s[3]=v2;goto l50;
l50:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l51;}goto l52;
l51:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l53;}goto l54;
l53:;v2=M(s[0]+((i)(u)58ull>>1));v2=v2;goto l55;
l54:;r->x[0]=s[0];CALL(M(K(15)+11),1,20);v2=r->x[0];v2=v2;goto l55;
l55:;v2=v2;goto l56;
l52:;r->x[0]=s[0];CALL(M(K(15)+11),1,21);v2=r->x[0];v2=v2;goto l56;
l56:;{u a=s[3],b=v2;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,22);x=r->x[0];}}s[3]=x;{u a=s[3],b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,23);x=r->x[0];}}c=x!=N;if(c){goto l57;}goto l58;
l57:;v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l59;}goto l60;
l59:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l61;}goto l62;
l61:;v2=M(s[2]+((i)(u)106ull>>1));v2=v2;goto l63;
l62:;r->x[0]=s[2];CALL(M(K(17)+11),1,24);v2=r->x[0];v2=v2;goto l63;
l63:;v2=v2;goto l64;
l60:;r->x[0]=s[2];CALL(M(K(17)+11),1,25);v2=r->x[0];v2=v2;goto l64;
l64:;if(v2!=N){goto l65;}goto l58;
l65:;v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l66;}goto l67;
l66:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l68;}goto l69;
l68:;v2=M(s[2]+((i)(u)106ull>>1));v2=v2;goto l70;
l69:;r->x[0]=s[2];CALL(M(K(17)+11),1,26);v2=r->x[0];v2=v2;goto l70;
l70:;s[5]=v2;goto l71;
l67:;r->x[0]=s[2];CALL(M(K(17)+11),1,27);v2=r->x[0];s[5]=v2;goto l71;
l71:;v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l72;}goto l73;
l72:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l74;}goto l75;
l74:;v2=M(s[2]+((i)(u)122ull>>1));v2=v2;goto l76;
l75:;r->x[0]=s[2];CALL(M(K(18)+11),1,28);v2=r->x[0];v2=v2;goto l76;
l76:;v2=v2;goto l77;
l73:;r->x[0]=s[2];CALL(M(K(18)+11),1,29);v2=r->x[0];v2=v2;goto l77;
l77:;{u t0=s[5],t1=v2;v2=t0;v1=t1;}goto l78;
l58:;{u t0=N,t1=N;v2=t0;v1=t1;}goto l78;
l78:;{u t0=s[3],t1=v2,t2=v1;v1=t0;v2=t1;v3=t2;}goto l79;
l44:;c=s[1]==K(19);if(c){goto l80;}goto l81;
l80:;r->x[0]=s[0];CALL(M(K(20)+11),1,30);v2=r->x[0];v1=(r->n>1?r->x[1]:N);v3=(r->n>2?r->x[2]:N);goto l82;
l81:;r->x[0]=N;r->n=1;RETURN;
l82:;{u t0=v2,t1=v1,t2=v3;v1=t0;v2=t1;v3=t2;}goto l79;
l79:;{u t0=v1,t1=v2,t2=v3;s[1]=t0;v2=t1;v1=t2;}goto l42;
l42:;{u a=s[1],b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[3]=v2;s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,31);v2=s[3];v1=s[5];x=r->x[0];}}c=x!=N;if(c){goto l83;}goto l84;
l83:;{u t0=v2,t1=v1;s[5]=t0;s[3]=t1;}goto l85;
l84:;{u t0=N,t1=N;s[5]=t0;s[3]=t1;}goto l85;
l85:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l86;}goto l87;
l86:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l88;}goto l89;
l88:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l90;
l89:;r->x[0]=s[0];CALL(M(K(10)+11),1,32);v1=r->x[0];v1=v1;goto l90;
l90:;v1=v1;goto l91;
l87:;r->x[0]=s[0];CALL(M(K(10)+11),1,33);v1=r->x[0];v1=v1;goto l91;
l91:;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,34);x=r->x[0];}}c=x!=N;if(c){goto l92;}goto l93;
l92:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l94;}goto l95;
l94:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l96;}goto l97;
l96:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l98;
l97:;r->x[0]=s[0];CALL(M(K(17)+11),1,35);v1=r->x[0];v1=v1;goto l98;
l98:;v1=v1;goto l99;
l95:;r->x[0]=s[0];CALL(M(K(17)+11),1,36);v1=r->x[0];v1=v1;goto l99;
l99:;{u a=s[5],b=v1;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,37);x=r->x[0];}}c=x!=N;if(c){goto l100;}goto l93;
l100:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l101;}goto l102;
l101:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l103;}goto l104;
l103:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l105;
l104:;r->x[0]=s[0];CALL(M(K(18)+11),1,38);v1=r->x[0];v1=v1;goto l105;
l105:;v1=v1;goto l106;
l102:;r->x[0]=s[0];CALL(M(K(18)+11),1,39);v1=r->x[0];v1=v1;goto l106;
l106:;{u a=s[3],b=v1;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,40);x=r->x[0];}}c=x!=N;if(c){goto l107;}goto l93;
l107:;r->x[0]=N;r->n=1;RETURN;
l93:;if(s[5]!=N){goto l108;}goto l109;
l108:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l110;}goto l111;
l110:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l112;}goto l113;
l112:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l114;
l113:;r->x[0]=s[0];CALL(M(K(10)+11),1,41);v1=r->x[0];v1=v1;goto l114;
l114:;v1=v1;goto l115;
l111:;r->x[0]=s[0];CALL(M(K(10)+11),1,42);v1=r->x[0];v1=v1;goto l115;
l115:;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,43);x=r->x[0];}}c=x!=N;if(c){goto l116;}goto l109;
l116:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l117;}goto l118;
l117:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l119;}goto l120;
l119:;v1=M(s[0]+((i)(u)138ull>>1));v1=v1;goto l121;
l120:;r->x[0]=s[0];CALL(M(K(22)+11),1,44);v1=r->x[0];v1=v1;goto l121;
l121:;v1=v1;goto l122;
l118:;r->x[0]=s[0];CALL(M(K(22)+11),1,45);v1=r->x[0];v1=v1;goto l122;
l122:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(23)+11),2,46);x=r->x[0];}}v1=x;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l123;}goto l124;
l123:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l125;}goto l124;
l125:;STORE(v1,s[0]+((i)(u)138ull>>1));v1=v1;goto l126;
l124:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(24)+11),2,47);v1=r->x[0];v1=v1;goto l126;
l126:;{u a=v1,b=(u)6ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(25)+11),2,48);x=r->x[0];}}c=x!=N;if(c){goto l109;}goto l127;
l127:;{u t0=N,t1=N;s[3]=t0;s[5]=t1;}goto l128;
l109:;{u t0=s[5],t1=s[3];s[3]=t0;s[5]=t1;}goto l128;
l128:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l129;}goto l130;
l129:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l131;}goto l132;
l131:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l133;
l132:;r->x[0]=s[0];CALL(M(K(10)+11),1,49);v1=r->x[0];v1=v1;goto l133;
l133:;v1=v1;goto l134;
l130:;r->x[0]=s[0];CALL(M(K(10)+11),1,50);v1=r->x[0];v1=v1;goto l134;
l134:;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,51);x=r->x[0];}}c=x!=N;if(c){goto l135;}goto l136;
l135:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l137;}goto l138;
l137:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l139;}goto l140;
l139:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l141;
l140:;r->x[0]=s[0];CALL(M(K(17)+11),1,52);v1=r->x[0];v1=v1;goto l141;
l141:;v1=v1;goto l142;
l138:;r->x[0]=s[0];CALL(M(K(17)+11),1,53);v1=r->x[0];v1=v1;goto l142;
l142:;{u a=s[3],b=v1;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,54);x=r->x[0];}}c=x!=N;if(c){goto l143;}goto l136;
l143:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l144;}goto l145;
l144:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l146;}goto l147;
l146:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l148;
l147:;r->x[0]=s[0];CALL(M(K(18)+11),1,55);v1=r->x[0];v1=v1;goto l148;
l148:;v1=v1;goto l149;
l145:;r->x[0]=s[0];CALL(M(K(18)+11),1,56);v1=r->x[0];v1=v1;goto l149;
l149:;{u a=s[5],b=v1;if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,57);x=r->x[0];}}c=x!=N;if(c){goto l150;}goto l136;
l150:;s[2]=N;goto l151;
l136:;s[2]=T;goto l151;
l151:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l152;}goto l153;
l152:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l154;}goto l153;
l154:;STORE(s[1],s[0]+((i)(u)90ull>>1));goto l155;
l153:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(26)+11),2,58);goto l155;
l155:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l156;}goto l157;
l156:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l158;}goto l157;
l158:;STORE(s[3],s[0]+((i)(u)106ull>>1));goto l159;
l157:;r->x[0]=s[3];r->x[1]=s[0];CALL(M(K(27)+11),2,59);goto l159;
l159:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l160;}goto l161;
l160:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l162;}goto l161;
l162:;STORE(s[5],s[0]+((i)(u)122ull>>1));goto l163;
l161:;r->x[0]=s[5];r->x[1]=s[0];CALL(M(K(28)+11),2,60);goto l163;
l163:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,61);stuck();}stuck();}
u f14345(run*r,u at){enum{base=14345};u v1,v2,v3,v4;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;s[1]=v1;goto l12;
l8:;r->x[0]=s[1];CALL(M(K(3)+11),1,4);v1=r->x[0];s[1]=v1;goto l12;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l18;
l18:;{u t0=v1,t1=N,t2=N,t3=T,t4=(u)0ull,t5=s[1];s[1]=t0;s[0]=t1;s[2]=t2;s[3]=t3;s[4]=t4;s[5]=t5;}goto l19;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,7);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}s[6]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,9);stuck();}s[7]=M(s[1]+7);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(6);CALL(M(K(7)+11),2,10);stuck();}s[8]=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(6);CALL(M(K(7)+11),2,11);stuck();}s[9]=M(s[5]+7);v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l23;}goto l24;
l23:;v1=M(s[8]+((i)(u)202ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[8];CALL(M(K(8)+11),1,12);v1=r->x[0];v1=v1;goto l25;
l25:;v1=v1;goto l26;
l22:;r->x[0]=s[8];CALL(M(K(8)+11),1,13);v1=r->x[0];v1=v1;goto l26;
l26:;if(v1!=N){goto l27;}goto l28;
l27:;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l31;}goto l32;
l31:;v1=M(s[8]+((i)(u)202ull>>1));v1=v1;goto l33;
l32:;r->x[0]=s[8];CALL(M(K(8)+11),1,14);v1=r->x[0];v1=v1;goto l33;
l33:;v1=v1;goto l34;
l30:;r->x[0]=s[8];CALL(M(K(8)+11),1,15);v1=r->x[0];v1=v1;goto l34;
l34:;c=v1==K(9);if(c){goto l35;}goto l28;
l28:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l36;}goto l37;
l36:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l38;}goto l39;
l38:;v1=M(s[6]+((i)(u)90ull>>1));v1=v1;goto l40;
l39:;r->x[0]=s[6];CALL(M(K(10)+11),1,16);v1=r->x[0];v1=v1;goto l40;
l40:;v1=v1;goto l41;
l37:;r->x[0]=s[6];CALL(M(K(10)+11),1,17);v1=r->x[0];v1=v1;goto l41;
l41:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l35;}goto l42;
l42:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l43;}goto l44;
l43:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l45;}goto l46;
l45:;v1=M(s[6]+((i)(u)90ull>>1));v1=v1;goto l47;
l46:;r->x[0]=s[6];CALL(M(K(10)+11),1,19);v1=r->x[0];v1=v1;goto l47;
l47:;v1=v1;goto l48;
l44:;r->x[0]=s[6];CALL(M(K(10)+11),1,20);v1=r->x[0];v1=v1;goto l48;
l48:;{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,21);x=r->x[0];}}s[8]=x;if(s[3]!=N){goto l49;}goto l50;
l49:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l51;}goto l52;
l51:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l53;}goto l54;
l53:;v1=M(s[6]+((i)(u)106ull>>1));v1=v1;goto l55;
l54:;r->x[0]=s[6];CALL(M(K(13)+11),1,22);v1=r->x[0];v1=v1;goto l55;
l55:;s[10]=v1;goto l56;
l52:;r->x[0]=s[6];CALL(M(K(13)+11),1,23);v1=r->x[0];s[10]=v1;goto l56;
l56:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l57;}goto l58;
l57:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l59;}goto l60;
l59:;v1=M(s[6]+((i)(u)122ull>>1));v1=v1;goto l61;
l60:;r->x[0]=s[6];CALL(M(K(14)+11),1,24);v1=r->x[0];v1=v1;goto l61;
l61:;v1=v1;goto l62;
l58:;r->x[0]=s[6];CALL(M(K(14)+11),1,25);v1=r->x[0];v1=v1;goto l62;
l62:;{u t0=N,t1=s[10],t2=v1;v1=t0;v2=t1;v3=t2;}goto l63;
l50:;if(s[2]!=N){goto l64;}goto l65;
l64:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l66;}goto l67;
l66:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l68;}goto l69;
l68:;v1=M(s[6]+((i)(u)106ull>>1));v1=v1;goto l70;
l69:;r->x[0]=s[6];CALL(M(K(13)+11),1,26);v1=r->x[0];v1=v1;goto l70;
l70:;v1=v1;goto l71;
l67:;r->x[0]=s[6];CALL(M(K(13)+11),1,27);v1=r->x[0];v1=v1;goto l71;
l71:;if(v1!=N){goto l72;}goto l65;
l72:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l73;}goto l74;
l73:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l75;}goto l76;
l75:;v1=M(s[6]+((i)(u)106ull>>1));v1=v1;goto l77;
l76:;r->x[0]=s[6];CALL(M(K(13)+11),1,28);v1=r->x[0];v1=v1;goto l77;
l77:;v1=v1;goto l78;
l74:;r->x[0]=s[6];CALL(M(K(13)+11),1,29);v1=r->x[0];v1=v1;goto l78;
l78:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(15)+11),2,30);s[10]=r->x[0];v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l79;}goto l80;
l79:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l81;}goto l82;
l81:;v1=M(s[6]+((i)(u)122ull>>1));v1=v1;goto l83;
l82:;r->x[0]=s[6];CALL(M(K(14)+11),1,31);v1=r->x[0];v1=v1;goto l83;
l83:;v1=v1;goto l84;
l80:;r->x[0]=s[6];CALL(M(K(14)+11),1,32);v1=r->x[0];v1=v1;goto l84;
l84:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(16)+11),2,33);v1=r->x[0];{u t0=s[10],t1=v1;v1=t0;v2=t1;}goto l85;
l65:;{u t0=N,t1=N;v1=t0;v2=t1;}goto l85;
l85:;{u t0=s[3],t1=v1,t2=v2;v1=t0;v2=t1;v3=t2;}goto l63;
l63:;{u t0=s[8],t1=v1,t2=v2,t3=v3;v2=t0;v1=t1;v3=t2;v4=t3;}goto l86;
l35:;{u t0=s[4],t1=s[3],t2=s[2],t3=s[0];v2=t0;v1=t1;v3=t2;v4=t3;}goto l86;
l86:;{u t0=s[7],t1=v4,t2=v3,t3=v1,t4=v2,t5=s[9];s[1]=t0;s[0]=t1;s[2]=t2;s[3]=t3;s[4]=t4;s[5]=t5;}goto l19;
l19:;if(s[1]!=N){goto l87;}goto l88;
l88:;goto l89;
l87:;goto l20;
l89:;r->x[0]=s[4];r->x[1]=s[2];r->x[2]=s[0];r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,34);stuck();}stuck();}
u f14380(run*r,u at){enum{base=14380};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;l7:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(2)+11),1,3);v1=s[2];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l10;}goto l9;
l10:;STORE(v2,s[0]+((i)(u)154ull>>1));r->x[0]=v2;r->n=1;RETURN;
l9:;r->x[0]=v2;r->x[1]=s[0];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f14385(run*r,u at){enum{base=14385};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v2=M(K(2)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(3);r->x[3]=v2;CALL(M(K(4)+11),4,2);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,3);stuck();}v1=M(v1+7);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=K(7);r->x[1]=N;r->x[2]=s[0];r->x[3]=N;CALL(M(K(8)+11),4,4);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(9)+11),1,5);s[2]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l5;}goto l4;
l5:;STORE(s[2],s[1]+((i)(u)90ull>>1));goto l6;
l4:;r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(11)+11),2,6);goto l6;
l6:;{u a=s[2],b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l11;}goto l10;
l11:;STORE(s[0],s[1]+((i)(u)106ull>>1));goto l12;
l10:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(13)+11),2,8);goto l12;
l12:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l15;}goto l14;
l15:;STORE(s[0],s[1]+((i)(u)122ull>>1));goto l16;
l14:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(14)+11),2,9);goto l16;
l16:;goto l17;
l8:;goto l17;
l17:;l18:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(15)+11),1,10);goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=s[1];v1=x+1;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,11);stuck();}}v2=x;l19:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;s[2]=v1;r->x[0]=32;CALL(M(K(15)+11),1,12);v2=s[0];v1=s[2];goto l19;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;{u y=K(0),a=v3;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,13);stuck();}stuck();}
u f14399(run*r,u at){enum{base=14399};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;c=v1==K(2);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f14403(run*r,u at){enum{base=14403};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];s[0]=r->x[1];v2=r->x[2];v3=r->x[3];if(r->n==2){goto l1;}if(r->n==3){v2=v2;goto l2;}if(r->n==4){{u t0=v2,t1=v3;v2=t0;s[1]=t1;}goto l3;}goto bad;
l1:;v2=N;goto l2;
l2:;{u t0=v2,t1=(u)0ull;v2=t0;s[1]=t1;}goto l3;
l3:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v3=x;r->x[0]=v1;r->x[1]=s[0];r->x[2]=v2;r->x[3]=v3;CALL(M(K(2)+11),4,2);s[2]=r->x[0];s[0]=s[0];goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[3]=M(s[0]+7);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(6)+11),2,6);s[0]=s[3];goto l4;
l4:;if(s[0]!=N){goto l6;}goto l7;
l7:;goto l8;
l6:;goto l5;
l8:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l11;}goto l10;
l11:;STORE(s[1],s[2]+((i)(u)186ull>>1));goto l12;
l10:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(8)+11),2,7);goto l12;
l12:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,8);stuck();}}s[1]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[1];CALL(M(K(10)+11),1,9);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[1];CALL(M(K(10)+11),1,10);v1=r->x[0];v1=v1;goto l18;
l18:;l19:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(11)+11),1,11);v1=s[0];goto l19;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=v1;v2=x+1;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l20;}goto l21;
l20:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l22;}goto l21;
l22:;STORE(v2,s[1]+((i)(u)42ull>>1));goto l23;
l21:;r->x[0]=v2;r->x[1]=s[1];CALL(M(K(12)+11),2,12);goto l23;
l23:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
u f14417(run*r,u at){enum{base=14417};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[2]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[2]=v1;goto l6;
l6:;if(s[2]!=N){goto l7;}goto l8;
l7:;v1=M(K(2)+11);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,3);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(4)+11),2,4);v1=r->x[0];v1=v1;goto l11;
l10:;v1=N;goto l11;
l11:;v1=v1;goto l12;
l8:;v1=N;goto l12;
l12:;if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=v1;r->n=1;RETURN;
l14:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l20;
l20:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=N;r->x[3]=v1;CALL(M(K(6)+11),4,7);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(7)+11),1,8);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[0];CALL(M(K(5)+11),1,9);v1=r->x[0];v1=v1;goto l25;
l25:;v1=v1;goto l26;
l22:;r->x[0]=s[0];CALL(M(K(5)+11),1,10);v1=r->x[0];v1=v1;goto l26;
l26:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l27;}goto l28;
l27:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l31;}goto l32;
l31:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l33;
l32:;r->x[0]=s[1];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l33;
l33:;v1=v1;goto l34;
l30:;r->x[0]=s[1];CALL(M(K(10)+11),1,13);v1=r->x[0];v1=v1;goto l34;
l34:;{u a=v1,b=(u)256ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l35;}goto l28;
l35:;r->x[0]=T;JUMP(M(K(11)+11),1);
l28:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l36;}goto l37;
l36:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l38;}goto l39;
l38:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l40;
l39:;r->x[0]=s[0];CALL(M(K(5)+11),1,15);v1=r->x[0];v1=v1;goto l40;
l40:;v1=v1;goto l41;
l37:;r->x[0]=s[0];CALL(M(K(5)+11),1,16);v1=r->x[0];v1=v1;goto l41;
l41:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l42;}goto l43;
l42:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l44;}goto l45;
l44:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l46;}goto l47;
l46:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l48;
l47:;r->x[0]=s[1];CALL(M(K(10)+11),1,18);v1=r->x[0];v1=v1;goto l48;
l48:;v1=v1;goto l49;
l45:;r->x[0]=s[1];CALL(M(K(10)+11),1,19);v1=r->x[0];v1=v1;goto l49;
l49:;{u a=v1,b=(u)128ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,20);x=r->x[0];}}c=x!=N;if(c){goto l50;}goto l43;
l50:;r->x[0]=N;JUMP(M(K(11)+11),1);
l43:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,21);stuck();}stuck();}
u f14439(run*r,u at){enum{base=14439};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[5]=r->x[0];s[6]=r->x[1];r->x[0]=N;CALL(M(K(0)+11),1,2);v1=r->x[0];s[0]=BLOCK(3);s[1]=v1;s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l1;
l1:;l2:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[7];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l3:x=r->room+64;if(x>BLOCK(2)){s[7]=v1;s[8]=v2;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,4);v1=s[7];v2=s[8];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v1;o[6]=s[5];o[7]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l4:x=r->room+48;if(x>BLOCK(2)){s[8]=v2;s[9]=v3;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,5);v2=s[8];v3=s[9];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=K(4);r->x[1]=v3;r->x[2]=v1;CALL(M(K(5)+11),3,6);v3=r->x[0];c=v3==(u)0ull;if(c){goto l5;}goto l6;
l5:;CLOSE;r->x[0]=N;r->n=1;RETURN;
l6:;CLOSE;r->x[0]=N;r->n=1;RETURN;
case 1:;l7:;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f14447(run*r,u at){enum{base=14447};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;s[1]=M(v1+33);s[2]=M(v1+41);v2=M(K(0)+11);v1=M(v1+49);r->x[0]=v2;r->x[1]=v1;CALL(M(K(1)+11),2,1);v2=r->x[0];x=v2;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);v2=r->x[0];r->x[0]=v2;CALL(M(K(5)+11),1,5);if(r->n>8){s[0]=r->more;CALL(M(K(6)+11),9,6);}else{CALL(M(K(7)+11),r->n,7);}v2=r->x[0];v1=M(K(8)+11);((u*)(B+0x8000))[0]=s[1];x=v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(4)+11),0,9);stuck();}CALL(r->f0,r->n,10);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f14459(run*r,u at){enum{base=14459};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f14461(run*r,u at){enum{base=14461};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l3;}goto l4;
l3:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l5;}goto l4;
l5:;STORE(K(3),v1+((i)(u)106ull>>1));goto l6;
l4:;r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,3);goto l6;
l6:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}s[1]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l12;
l12:;l13:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(6)+11),1,7);v1=s[2];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v1;v2=x+1;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l14;}goto l15;
l14:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l16;}goto l15;
l16:;STORE(v2,s[1]+((i)(u)74ull>>1));goto l17;
l15:;r->x[0]=v2;r->x[1]=s[1];CALL(M(K(7)+11),2,8);goto l17;
l17:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,9);stuck();}}s[1]=x;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l18;}goto l19;
l18:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l20;}goto l21;
l20:;v2=M(s[0]+((i)(u)58ull>>1));v2=v2;goto l22;
l21:;r->x[0]=s[0];CALL(M(K(8)+11),1,10);v2=r->x[0];v2=v2;goto l22;
l22:;v2=v2;goto l23;
l19:;r->x[0]=s[0];CALL(M(K(8)+11),1,11);v2=r->x[0];v2=v2;goto l23;
l23:;l24:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(6)+11),1,12);v2=s[2];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v2;v1=x+1;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l25;}goto l26;
l25:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l27;}goto l26;
l27:;STORE(v1,s[0]+((i)(u)58ull>>1));goto l28;
l26:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,13);goto l28;
l28:;{u y=K(0),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,14);stuck();}stuck();}
u f14476(run*r,u at){enum{base=14476};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l10;
l10:;if(v1!=N){goto l11;}goto l12;
l11:;v1=s[1];goto l13;
l12:;v1=s[2];goto l13;
l13:;r->x[0]=v1;JUMP(M(K(5)+11),1);
l4:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l14;}goto l15;
l14:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l18;
l17:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l18;
l18:;v1=v1;goto l19;
l15:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l19;
l19:;r->x[0]=v1;r->x[1]=(u)130942ull;CALL(M(K(7)+11),2,7);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l20;}goto l21;
l20:;r->x[0]=s[1];JUMP(M(K(5)+11),1);
l21:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l22;}goto l23;
l22:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l24;}goto l25;
l24:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l26;
l25:;r->x[0]=s[0];CALL(M(K(6)+11),1,9);v1=r->x[0];v1=v1;goto l26;
l26:;v1=v1;goto l27;
l23:;r->x[0]=s[0];CALL(M(K(6)+11),1,10);v1=r->x[0];v1=v1;goto l27;
l27:;{u a=v1,b=(u)128ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l28;}goto l29;
l28:;r->x[0]=s[2];JUMP(M(K(5)+11),1);
l29:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,12);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(9)+11),2,13);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,14);stuck();}}v1=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l30;}goto l31;
l30:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l32;}goto l31;
l32:;STORE(K(11),v1+((i)(u)106ull>>1));goto l33;
l31:;r->x[0]=K(11);r->x[1]=v1;CALL(M(K(12)+11),2,15);goto l33;
l33:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,16);stuck();}}v1=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l34;}goto l35;
l34:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l36;}goto l35;
l36:;STORE(s[0],v1+((i)(u)122ull>>1));goto l37;
l35:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(13)+11),2,17);goto l37;
l37:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,18);stuck();}}s[0]=x;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(14)+11),2,19);v1=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l38;}goto l39;
l38:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l40;}goto l39;
l40:;STORE(v1,s[0]+((i)(u)74ull>>1));goto l41;
l39:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(15)+11),2,20);goto l41;
l41:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,21);stuck();}}s[0]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l42;}goto l43;
l42:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l44;}goto l45;
l44:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[1];CALL(M(K(16)+11),1,22);v1=r->x[0];v1=v1;goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[1];CALL(M(K(16)+11),1,23);v1=r->x[0];v1=v1;goto l47;
l47:;l48:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(17)+11),1,24);v1=s[3];goto l48;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v1;v2=x+1;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l49;}goto l50;
l49:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l51;}goto l50;
l51:;STORE(v2,s[1]+((i)(u)58ull>>1));goto l52;
l50:;r->x[0]=v2;r->x[1]=s[1];CALL(M(K(18)+11),2,25);goto l52;
l52:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,26);stuck();}}s[1]=x;v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l53;}goto l54;
l53:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l55;}goto l56;
l55:;v2=M(s[2]+((i)(u)58ull>>1));v2=v2;goto l57;
l56:;r->x[0]=s[2];CALL(M(K(16)+11),1,27);v2=r->x[0];v2=v2;goto l57;
l57:;v2=v2;goto l58;
l54:;r->x[0]=s[2];CALL(M(K(16)+11),1,28);v2=r->x[0];v2=v2;goto l58;
l58:;l59:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;r->x[0]=32;CALL(M(K(17)+11),1,29);v2=s[3];goto l59;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v2;v1=x+1;v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l60;}goto l61;
l60:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(10);if(c){goto l62;}goto l61;
l62:;STORE(v1,s[2]+((i)(u)58ull>>1));goto l63;
l61:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(18)+11),2,30);goto l63;
l63:;{u y=K(0),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,31);stuck();}stuck();}
u f14508(run*r,u at){enum{base=14508};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;CALL(M(K(2)+11),0,2);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l3;}goto l4;
l3:;c=s[0]==K(4);if(c){goto l5;}goto l6;
l5:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,4);stuck();}}s[2]=x;v1=M(K(5)+11);{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,5);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,6);v1=r->x[0];v2=(s[2]&15)<<1;c=v2==(u)6ull;if(c){goto l7;}goto l8;
l7:;v2=M(s[2]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l9;}goto l8;
l9:;STORE(v1,s[2]+((i)(u)282ull>>1));goto l10;
l8:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(8)+11),2,7);goto l10;
l10:;goto l11;
l6:;r->x[0]=N;CALL(M(K(9)+11),1,8);goto l11;
l11:;goto l12;
l4:;goto l12;
l12:;c=(s[1]&15)==1;if(c){goto l13;}goto l14;
l13:;s[2]=s[1];goto l15;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,9);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(11);CALL(M(K(12)+11),2,10);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(11);CALL(M(K(12)+11),2,11);stuck();}s[3]=M(s[2]+7);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,12);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(13)+11),2,13);s[2]=s[3];goto l15;
l15:;if(s[2]!=N){goto l17;}goto l18;
l18:;goto l19;
l17:;goto l16;
l19:;goto l20;
l14:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,14);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(13)+11),2,15);goto l20;
l20:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,16);stuck();}}v1=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l21;}goto l22;
l21:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l23;}goto l22;
l23:;STORE(s[0],v1+((i)(u)106ull>>1));goto l24;
l22:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(14)+11),2,17);goto l24;
l24:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,18);stuck();}}v1=x;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l25;}goto l26;
l25:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l27;}goto l26;
l27:;STORE(s[1],v1+((i)(u)122ull>>1));goto l28;
l26:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(15)+11),2,19);goto l28;
l28:;{u y=K(0),a=N;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,20);stuck();}stuck();}
u f14529(run*r,u at){enum{base=14529};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f14532(run*r,u at){enum{base=14532};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l2;
l3:;STORE(T,s[0]+((i)(u)170ull>>1));goto l4;
l2:;r->x[0]=T;r->x[1]=s[0];CALL(M(K(1)+11),2,1);goto l4;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f14535(run*r,u at){enum{base=14535};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l8:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)170ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l7;
l15:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,5);stuck();}}s[1]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)186ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[1];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[1];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l21;
l21:;c=s[0]==v1;if(c){goto l7;}goto l22;
l7:;v1=s[0];goto l23;
l22:;v1=N;goto l23;
l23:;{u y=K(7),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}{u y=K(7);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,8);stuck();}}v1=x;if(v1!=N){goto l24;}goto l25;
l24:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,9);stuck();}}s[1]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l26;}goto l27;
l26:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l28;}goto l29;
l28:;v1=M(s[1]+((i)(u)202ull>>1));v1=v1;goto l30;
l29:;r->x[0]=s[1];CALL(M(K(8)+11),1,10);v1=r->x[0];v1=v1;goto l30;
l30:;v1=v1;goto l31;
l27:;r->x[0]=s[1];CALL(M(K(8)+11),1,11);v1=r->x[0];v1=v1;goto l31;
l31:;l32:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(9)+11),1,12);v1=s[2];goto l32;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v1;v2=x+1;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l35;}goto l34;
l35:;STORE(v2,s[1]+((i)(u)202ull>>1));r->x[0]=v2;r->n=1;RETURN;
l34:;r->x[0]=v2;r->x[1]=s[1];JUMP(M(K(10)+11),2);
l25:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f14549(run*r,u at){enum{base=14549};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l2;
l3:;STORE(T,s[0]+((i)(u)170ull>>1));goto l4;
l2:;r->x[0]=T;r->x[1]=s[0];CALL(M(K(1)+11),2,1);goto l4;
l4:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l10;
l10:;s[1]=v1;goto l11;
l12:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[2]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v2=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,8);stuck();}v1=M(v1-1);r->x[0]=v2;r->x[1]=v1;CALL(M(K(6)+11),2,9);s[1]=s[2];goto l11;
l11:;if(s[1]!=N){goto l13;}goto l14;
l14:;goto l15;
l13:;goto l12;
l15:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l16;}goto l17;
l16:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l18;}goto l17;
l18:;STORE(N,s[0]+((i)(u)186ull>>1));r->x[0]=N;r->n=1;RETURN;
l17:;r->x[0]=N;r->x[1]=s[0];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f14560(run*r,u at){enum{base=14560};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;v2=M(K(2)+11);r->x[0]=s[1];r->x[1]=v1;r->x[2]=K(3);r->x[3]=v2;CALL(M(K(4)+11),4,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}STORE(s[2],v1+7);(void)(v1);r->x[0]=s[2];r->n=1;RETURN;
l8:;l9:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,5);goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=s[2];s[3]=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[0];CALL(M(K(1)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[0];CALL(M(K(1)+11),1,7);v1=r->x[0];v1=v1;goto l15;
l15:;l16:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(7)+11),1,8);v1=s[1];goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l19;}goto l18;
l19:;STORE(v2,s[0]+((i)(u)186ull>>1));r->x[0]=v2;r->n=1;RETURN;
l18:;r->x[0]=v2;r->x[1]=s[0];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f14570(run*r,u at){enum{base=14570};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;v2=M(K(2)+11);r->x[0]=s[1];r->x[1]=v1;r->x[2]=K(3);r->x[3]=v2;CALL(M(K(4)+11),4,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v1;JUMP(M(K(7)+11),1);
l8:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)170ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(9)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(9)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l16;
l16:;r->x[0]=s[1];CALL(M(K(10)+11),1,7);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(11)+11),2,8);l17:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(12)+11),1,9);goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=s[2];s[3]=x+1;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l20;}goto l21;
l20:;v1=M(s[1]+((i)(u)186ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[1];CALL(M(K(13)+11),1,10);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[1];CALL(M(K(13)+11),1,11);v1=r->x[0];v1=v1;goto l23;
l23:;l24:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(12)+11),1,12);v1=s[4];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l25;}goto l26;
l25:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l27;}goto l26;
l27:;STORE(v2,s[1]+((i)(u)186ull>>1));goto l28;
l26:;r->x[0]=v2;r->x[1]=s[1];CALL(M(K(14)+11),2,13);goto l28;
l28:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(15)+11),3,14);r->x[0]=s[2];r->n=1;RETURN;
l15:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l29;}goto l30;
l29:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l31;}goto l32;
l31:;v2=M(s[1]+((i)(u)58ull>>1));v2=v2;goto l33;
l32:;r->x[0]=s[1];CALL(M(K(16)+11),1,15);v2=r->x[0];v2=v2;goto l33;
l33:;v2=v2;goto l34;
l30:;r->x[0]=s[1];CALL(M(K(16)+11),1,16);v2=r->x[0];v2=v2;goto l34;
l34:;if(v2!=N){goto l35;}goto l36;
l36:;r->x[0]=N;JUMP(M(K(17)+11),1);
l35:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l37;}goto l38;
l37:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l39;}goto l40;
l39:;v2=M(s[1]+((i)(u)58ull>>1));v2=v2;goto l41;
l40:;r->x[0]=s[1];CALL(M(K(16)+11),1,17);v2=r->x[0];v2=v2;goto l41;
l41:;v2=v2;goto l42;
l38:;r->x[0]=s[1];CALL(M(K(16)+11),1,18);v2=r->x[0];v2=v2;goto l42;
l42:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}v2=M(v2+7);if(v2!=N){goto l43;}goto l44;
l44:;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l45;}goto l46;
l45:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l47;}goto l48;
l47:;v2=M(s[1]+((i)(u)58ull>>1));v2=v2;goto l49;
l48:;r->x[0]=s[1];CALL(M(K(16)+11),1,20);v2=r->x[0];v2=v2;goto l49;
l49:;v2=v2;goto l50;
l46:;r->x[0]=s[1];CALL(M(K(16)+11),1,21);v2=r->x[0];v2=v2;goto l50;
l50:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,22);stuck();}v2=M(v2-1);r->x[0]=s[0];r->x[1]=v2;CALL(M(K(18)+11),2,23);s[2]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(15)+11),3,24);r->x[0]=s[2];r->n=1;RETURN;
l43:;r->x[0]=s[1];CALL(M(K(10)+11),1,25);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(11)+11),2,26);r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(15)+11),3,27);r->x[0]=s[2];r->x[1]=s[0];JUMP(M(K(19)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,28);stuck();}stuck();}
u f14599(run*r,u at){enum{base=14599};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=N;r->x[2]=N;r->x[3]=s[0];CALL(M(K(1)+11),4,1);s[1]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;l7:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(4)+11),1,4);v1=s[2];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l10;}goto l9;
l10:;STORE(v2,s[0]+((i)(u)26ull>>1));goto l11;
l9:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(5)+11),2,5);goto l11;
l11:;{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,6);stuck();}}v2=x;l12:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(4)+11),1,7);v2=s[0];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v2;v1=x+1;{u y=K(6),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f14608(run*r,u at){enum{base=14608};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];l1:x=r->room+48;if(x>BLOCK(2)){s[1]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;s[1]=v1;goto l7;
l3:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];s[1]=v1;goto l7;
l7:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[1];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f14616(run*r,u at){enum{base=14616};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f14618(run*r,u at){enum{base=14618};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l2;
l3:;STORE(s[1],s[0]+((i)(u)42ull>>1));goto l4;
l2:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(1)+11),2,1);goto l4;
l4:;s[1]=s[1];goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[2]=M(s[1]+7);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(5)+11),2,5);s[1]=s[2];goto l5;
l5:;if(s[1]!=N){goto l7;}goto l8;
l8:;goto l9;
l7:;goto l6;
l9:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=v1;r->n=1;RETURN;
l11:;r->x[0]=s[0];CALL(M(K(7)+11),1,7);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f14627(run*r,u at){enum{base=14627};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[3]=M(s[1]+7);r->x[0]=v1;CALL(M(K(5)+11),1,6);v1=r->x[0];c=v1==s[0];if(c){goto l9;}goto l10;
l9:;v1=s[2];goto l11;
l10:;if(s[2]!=N){goto l12;}goto l13;
l13:;v1=v1;goto l14;
l12:;c=v1==s[2];if(c){goto l15;}goto l16;
l16:;r->x[0]=N;r->n=1;RETURN;
l15:;goto l17;
l17:;v1=s[2];goto l14;
l14:;v1=v1;goto l11;
l11:;{u t0=s[3],t1=v1;s[1]=t0;s[2]=t1;}goto l7;
l7:;if(s[1]!=N){goto l18;}goto l19;
l19:;goto l20;
l18:;goto l8;
l20:;if(s[2]!=N){goto l21;}goto l22;
l21:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)266ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[0];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[0];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l28;
l28:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,9);v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l31;}goto l30;
l31:;STORE(s[2],s[0]+((i)(u)218ull>>1));goto l32;
l30:;r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(8)+11),2,10);goto l32;
l32:;r->x[0]=s[2];r->n=1;RETURN;
l22:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f14639(run*r,u at){enum{base=14639};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[2]=M(s[0]-1);c=s[2]==K(4);if(c){goto l3;}goto l4;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(5)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(6)+11),2);
l4:;c=s[2]==K(7);if(c){goto l5;}goto l6;
l5:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(8)+11),1,8);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(6)+11),2);
l6:;c=s[2]==K(9);if(c){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,11);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,12);s[3]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,13);stuck();}}v1=x;if(v1!=N){goto l9;}goto l10;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,14);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,15);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[3];CALL(M(K(12)+11),2,16);r->x[0]=s[3];r->x[1]=s[1];JUMP(M(K(6)+11),2);
l10:;r->x[0]=N;r->n=1;RETURN;
l8:;c=s[2]==K(13);if(c){goto l11;}goto l12;
l11:;c=s[1]==K(14);if(c){goto l13;}goto l14;
l13:;r->x[0]=N;r->n=1;RETURN;
l14:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,17);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,18);stuck();}v1=M(v1-1);r->x[0]=K(13);r->x[1]=N;r->x[2]=v1;r->x[3]=(u)1040ull;CALL(M(K(15)+11),4,19);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(6)+11),2);
l12:;c=s[2]==K(16);if(c){goto l15;}goto l16;
l15:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,20);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,21);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,22);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,23);s[3]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,24);stuck();}}v1=x;if(v1!=N){goto l17;}goto l18;
l17:;r->x[0]=s[3];CALL(M(K(2)+11),1,25);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,26);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,27);stuck();}v2=M(v2-1);r->x[0]=K(16);r->x[1]=v1;r->x[2]=v2;r->x[3]=(u)1280ull;CALL(M(K(15)+11),4,28);r->x[0]=s[3];r->x[1]=s[1];JUMP(M(K(6)+11),2);
l18:;r->x[0]=N;r->n=1;RETURN;
l16:;c=s[2]==K(17);if(c){goto l19;}goto l20;
l19:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,29);stuck();}v1=M(s[0]+7);s[3]=v1;goto l21;
l22:;if(r->sp<BLOCK(1)){CALL(M(K(18)+11),0,30);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,31);stuck();}v1=M(s[3]-1);r->x[0]=v1;r->x[1]=K(14);CALL(M(K(11)+11),2,32);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,33);stuck();}v1=M(s[3]+7);s[3]=v1;goto l21;
l21:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,34);stuck();}v1=M(s[3]+7);if(v1!=N){goto l23;}goto l24;
l24:;goto l25;
l23:;goto l22;
l25:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,35);stuck();}v1=M(s[3]-1);r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(11)+11),2);
l20:;c=s[2]==K(19);if(c){goto l26;}goto l27;
l26:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(20)+11),2);
l27:;c=s[2]==K(21);if(c){goto l28;}goto l29;
l28:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,36);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,37);stuck();}v1=M(v1+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,38);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,39);stuck();}v2=M(v2-1);r->x[0]=K(21);r->x[1]=v1;r->x[2]=v2;r->x[3]=s[1];JUMP(M(K(22)+11),4);
l29:;c=s[2]==K(23);if(c){goto l30;}goto l31;
l30:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,40);stuck();}v1=M(s[0]+7);r->x[0]=K(23);r->x[1]=v1;r->x[2]=N;r->x[3]=s[1];JUMP(M(K(22)+11),4);
l31:;c=s[2]==K(24);if(c){goto l32;}goto l33;
l32:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,41);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,42);stuck();}v1=M(v1+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,43);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,44);stuck();}v2=M(v2-1);r->x[0]=K(24);r->x[1]=v1;r->x[2]=v2;r->x[3]=s[1];JUMP(M(K(22)+11),4);
l33:;c=s[2]==K(25);if(c){goto l34;}goto l35;
l34:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,45);stuck();}v1=M(s[0]+7);r->x[0]=K(25);r->x[1]=v1;r->x[2]=N;r->x[3]=s[1];JUMP(M(K(22)+11),4);
l35:;c=s[2]==K(26);if(c){goto l36;}goto l37;
l36:;r->x[0]=K(27);r->x[1]=N;CALL(M(K(15)+11),2,46);s[3]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l38;}goto l39;
l38:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(28);if(c){goto l40;}goto l39;
l40:;STORE((u)1152ull,s[3]+((i)(u)90ull>>1));goto l41;
l39:;r->x[0]=(u)1152ull;r->x[1]=s[3];CALL(M(K(29)+11),2,47);goto l41;
l41:;r->x[0]=s[3];r->x[1]=s[1];JUMP(M(K(6)+11),2);
l37:;c=s[2]==K(30);if(c){goto l42;}goto l43;
l42:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,48);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,49);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,50);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,51);stuck();}}v2=x;if(v2!=N){goto l44;}goto l45;
l44:;r->x[0]=v1;CALL(M(K(2)+11),1,52);v1=r->x[0];r->x[0]=K(30);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)3552ull;CALL(M(K(15)+11),4,53);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(6)+11),2);
l45:;r->x[0]=N;r->n=1;RETURN;
l43:;c=s[2]==K(31);if(c){goto l46;}goto l47;
l46:;r->x[0]=K(31);r->x[1]=N;r->x[2]=N;r->x[3]=(u)0ull;CALL(M(K(15)+11),4,54);s[3]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l48;}goto l49;
l48:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(28);if(c){goto l50;}goto l49;
l50:;STORE((u)2ull,s[3]+((i)(u)90ull>>1));goto l51;
l49:;r->x[0]=(u)2ull;r->x[1]=s[3];CALL(M(K(29)+11),2,55);goto l51;
l51:;r->x[0]=s[3];r->x[1]=s[1];JUMP(M(K(6)+11),2);
l47:;c=s[2]==K(32);if(c){goto l52;}goto l53;
l52:;c=s[1]==K(33);if(c){goto l54;}goto l55;
l54:;{u y=K(34);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,56);stuck();}}v1=x;if(v1!=N){goto l55;}goto l56;
l56:;goto l57;
l55:;r->x[0]=K(35);CALL(M(K(36)+11),1,57);goto l57;
l57:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,58);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,59);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,60);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,61);v1=r->x[0];r->x[0]=K(32);r->x[1]=v1;r->x[2]=N;r->x[3]=(u)4094ull;CALL(M(K(15)+11),4,62);v1=r->x[0];r->x[0]=K(21);r->x[1]=v1;CALL(M(K(37)+11),2,63);r->x[0]=N;r->n=1;RETURN;
l53:;c=s[2]==K(38);if(c){goto l58;}goto l59;
l58:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,64);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,65);stuck();}v1=M(v1-1);r->x[0]=K(38);r->x[1]=N;r->x[2]=v1;r->x[3]=(u)16ull;CALL(M(K(15)+11),4,66);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(6)+11),2);
l59:;c=s[2]==K(39);if(c){goto l60;}goto l61;
l60:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,67);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,68);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(40)+11),1,69);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(6)+11),2);
l61:;c=s[2]==K(41);if(c){goto l62;}goto l63;
l62:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,70);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,71);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,72);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,73);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,74);stuck();}}v2=x;if(v2!=N){goto l64;}goto l65;
l64:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,75);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,76);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(42)+11),2,77);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(6)+11),2);
l65:;r->x[0]=N;r->n=1;RETURN;
l63:;c=s[2]==K(43);if(c){goto l66;}goto l67;
l66:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,78);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,79);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(6)+11),2);
l67:;c=s[2]==K(44);if(c){goto l68;}goto l69;
l68:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,80);stuck();}v1=M(s[0]+7);r->x[0]=v1;CALL(M(K(45)+11),1,81);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,82);stuck();}}v2=x;if(v2!=N){goto l70;}goto l71;
l70:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(46)+11),2);
l71:;r->x[0]=N;r->n=1;RETURN;
l69:;c=s[2]==K(47);if(c){goto l72;}goto l73;
l72:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,83);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,84);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(47);CALL(M(K(11)+11),2,85);v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,86);stuck();}}v2=x;if(v2!=N){goto l74;}goto l75;
l74:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(6)+11),2);
l75:;r->x[0]=N;r->n=1;RETURN;
l73:;c=s[2]==K(48);if(c){goto l76;}goto l77;
l76:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(49)+11),2);
l77:;c=s[2]==K(50);if(c){goto l78;}goto l79;
l79:;c=s[2]==K(51);if(c){goto l78;}goto l80;
l78:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(52)+11),2);
l80:;c=s[2]==K(53);if(c){goto l81;}goto l82;
l81:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,87);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,88);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,89);stuck();}s[3]=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,90);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,91);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(54)+11),1,92);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(11)+11),2,93);s[3]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,94);stuck();}}v1=x;if(v1!=N){goto l83;}goto l84;
l83:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,95);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,96);stuck();}s[4]=M(v1-1);r->x[0]=s[0];CALL(M(K(55)+11),1,97);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[3];r->x[2]=v1;r->x[3]=s[1];JUMP(M(K(56)+11),4);
l84:;r->x[0]=N;r->n=1;RETURN;
l82:;c=s[2]==K(57);if(c){goto l85;}goto l86;
l85:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(58)+11),2);
l86:;c=s[2]==K(59);if(c){goto l87;}goto l88;
l87:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(60)+11),2);
l88:;c=s[2]==K(61);if(c){goto l89;}goto l90;
l89:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(62)+11),2);
l90:;c=s[2]==K(33);if(c){goto l91;}goto l92;
l91:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,98);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,99);stuck();}s[4]=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,100);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,101);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,102);stuck();}s[3]=M(v1-1);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l93;}goto l94;
l93:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(63);if(c){goto l95;}goto l96;
l95:;v1=M(s[4]+((i)(u)74ull>>1));v1=v1;goto l97;
l96:;r->x[0]=s[4];CALL(M(K(64)+11),1,103);v1=r->x[0];v1=v1;goto l97;
l97:;v1=v1;goto l98;
l94:;r->x[0]=s[4];CALL(M(K(64)+11),1,104);v1=r->x[0];v1=v1;goto l98;
l98:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(11)+11),2,105);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(65)+11),2,106);r->x[0]=N;r->n=1;RETURN;
l92:;c=s[2]==K(66);if(c){goto l99;}goto l100;
l99:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(67)+11),2);
l100:;c=s[2]==K(68);if(c){goto l101;}goto l102;
l101:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,107);stuck();}}v1=x;if(v1!=N){goto l103;}goto l104;
l103:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,108);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,109);stuck();}s[4]=M(v1-1);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l105;}goto l106;
l105:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(63);if(c){goto l107;}goto l108;
l107:;v1=M(s[4]+((i)(u)170ull>>1));v1=v1;goto l109;
l108:;r->x[0]=s[4];CALL(M(K(69)+11),1,110);v1=r->x[0];v1=v1;goto l109;
l109:;v1=v1;goto l110;
l106:;r->x[0]=s[4];CALL(M(K(69)+11),1,111);v1=r->x[0];v1=v1;goto l110;
l110:;r->x[0]=v1;CALL(M(K(70)+11),1,112);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,113);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,114);stuck();}s[4]=M(v1-1);v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l111;}goto l112;
l111:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(63);if(c){goto l113;}goto l114;
l113:;v1=M(s[4]+((i)(u)58ull>>1));v1=v1;goto l115;
l114:;r->x[0]=s[4];CALL(M(K(71)+11),1,115);v1=r->x[0];v1=v1;goto l115;
l115:;v1=v1;goto l116;
l112:;r->x[0]=s[4];CALL(M(K(71)+11),1,116);v1=r->x[0];v1=v1;goto l116;
l116:;r->x[0]=v1;CALL(M(K(72)+11),1,117);goto l117;
l104:;goto l117;
l117:;r->x[0]=N;r->n=1;RETURN;
l102:;c=s[2]==K(73);if(c){goto l118;}goto l119;
l118:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(74)+11),2);
l119:;c=s[2]==K(75);if(c){goto l120;}goto l121;
l120:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(76)+11),2);
l121:;c=s[2]==K(77);if(c){goto l122;}goto l123;
l122:;r->x[0]=s[0];JUMP(M(K(78)+11),1);
l123:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,118);stuck();}v1=M(s[0]-1);r->x[0]=K(79);r->x[1]=v1;JUMP(M(K(36)+11),2);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(80)+11),2,119);stuck();}stuck();}
u f14759(run*r,u at){enum{base=14759};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;v1=r->x[0];{u t0=v1,t1=N;s[0]=t0;s[1]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[2]=M(s[0]+7);r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(5)+11),1,5);v1=s[3];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[1];v2=x+1;{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,6);stuck();}}v1=x;if(v1!=N){goto l4;}goto l5;
l4:;goto l6;
l5:;r->x[0]=N;r->n=1;RETURN;
l6:;{u t0=s[2],t1=v2;s[0]=t0;s[1]=t1;}goto l1;
l1:;if(s[0]!=N){goto l7;}goto l8;
l8:;goto l9;
l7:;goto l2;
l9:;r->x[0]=s[1];JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f14767(run*r,u at){enum{base=14767};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==K(0);v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;c=v1==K(1);v2=(c?T:N);if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=v2;r->n=1;RETURN;
l4:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,1);stuck();}stuck();}
u f14769(run*r,u at){enum{base=14769};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[1]==K(0);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=s[1]==K(1);if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;c=s[1]==K(2);if(c){goto l5;}goto l6;
l5:;r->x[0]=K(2);r->x[1]=s[0];CALL(M(K(3)+11),2,1);r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=s[0];CALL(M(K(4)+11),1,2);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f14773(run*r,u at){enum{base=14773};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[1]==K(0);if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;c=s[1]==K(1);if(c){goto l3;}goto l4;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,1);stuck();}v1=M(s[0]-1);if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=v1;r->n=1;RETURN;
l6:;r->x[0]=N;JUMP(M(K(4)+11),1);
l4:;c=s[1]==K(5);if(c){goto l7;}goto l8;
l7:;if(s[0]!=N){goto l9;}goto l10;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(s[0]+7);if(v1!=N){goto l10;}goto l11;
l11:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,4);goto l12;
l10:;r->x[0]=(u)16ull;r->x[1]=s[0];CALL(M(K(7)+11),2,5);v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=K(8);r->x[1]=s[0];r->x[2]=K(2);r->x[3]=(u)4094ull;CALL(M(K(9)+11),4,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(10)+11),1,7);goto l15;
l14:;r->x[0]=K(11);r->x[1]=s[0];CALL(M(K(6)+11),2,8);goto l15;
l15:;goto l12;
l12:;r->x[0]=N;r->n=1;RETURN;
l8:;c=s[1]==K(12);if(c){goto l16;}goto l17;
l16:;if(s[0]!=N){goto l18;}goto l19;
l18:;r->x[0]=K(8);r->x[1]=s[0];r->x[2]=K(2);r->x[3]=(u)4094ull;JUMP(M(K(9)+11),4);
l19:;r->x[0]=N;JUMP(M(K(4)+11),1);
l17:;{u t0=(u)0ull,t1=N,t2=s[0];s[0]=t0;s[2]=t1;s[3]=t2;}goto l20;
l21:;if(r->sp<BLOCK(1)){CALL(M(K(13)+11),0,9);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,11);stuck();}s[4]=M(s[3]+7);if(v1!=N){goto l22;}goto l23;
l22:;v1=v1;goto l24;
l23:;r->x[0]=N;CALL(M(K(4)+11),1,12);v1=r->x[0];v1=v1;goto l24;
l24:;l25:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(14)+11),1,13);v1=s[5];goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u a=s[0],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[6]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,14);v2=s[6];x=r->x[0];}}v1=x;{u t0=v1,t1=v2,t2=s[4];s[0]=t0;s[2]=t1;s[3]=t2;}goto l20;
l20:;{u a=s[0],b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,15);x=r->x[0];}}c=x!=N;if(c){goto l26;}goto l27;
l27:;goto l28;
l26:;goto l21;
l28:;r->x[0]=s[2];JUMP(M(K(17)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,16);stuck();}stuck();}
u f14790(run*r,u at){enum{base=14790};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[3];x=r->x[0];}}v2=x;r->x[0]=K(3);r->x[1]=v1;r->x[2]=v2;CALL(M(K(4)+11),3,4);s[3]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)202ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l8;
l8:;l9:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(7)+11),1,7);v1=s[4];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l12;}goto l11;
l12:;STORE(v2,s[0]+((i)(u)202ull>>1));goto l13;
l11:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(8)+11),2,8);goto l13;
l13:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,9);x=r->x[0];}}v2=x;s[2]=v2;goto l1;
l1:;{u a=s[2],b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l15;
l15:;goto l16;
l14:;goto l2;
l16:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l17;}goto l18;
l17:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l19;}goto l20;
l19:;v2=M(s[0]+((i)(u)202ull>>1));v2=v2;goto l21;
l20:;r->x[0]=s[0];CALL(M(K(6)+11),1,11);v2=r->x[0];v2=v2;goto l21;
l21:;v2=v2;goto l22;
l18:;r->x[0]=s[0];CALL(M(K(6)+11),1,12);v2=r->x[0];v2=v2;goto l22;
l22:;r->x[0]=v2;CALL(M(K(10)+11),1,13);v2=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l25;}goto l24;
l25:;STORE(v2,s[0]+((i)(u)202ull>>1));goto l26;
l24:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(8)+11),2,14);goto l26;
l26:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l27;}goto l28;
l27:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(5);if(c){goto l29;}goto l30;
l29:;v2=M(s[0]+((i)(u)202ull>>1));v2=v2;goto l31;
l30:;r->x[0]=s[0];CALL(M(K(6)+11),1,15);v2=r->x[0];v2=v2;goto l31;
l31:;v2=v2;goto l32;
l28:;r->x[0]=s[0];CALL(M(K(6)+11),1,16);v2=r->x[0];v2=v2;goto l32;
l32:;l33:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(7)+11),1,17);v2=s[2];goto l33;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v2;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,18);stuck();}stuck();}
u f14809(run*r,u at){enum{base=14809};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}s[1]=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v1;CALL(M(K(2)+11),1,5);s[2]=r->x[0];{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,6);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[1];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[1];CALL(M(K(6)+11),1,8);v1=r->x[0];v1=v1;goto l8;
l8:;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;v1=M(K(8)+11);r->x[0]=s[0];r->x[1]=K(9);r->x[2]=K(10);r->x[3]=v1;CALL(M(K(11)+11),4,10);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l11:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l14;}goto l15;
l14:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[1];CALL(M(K(12)+11),1,11);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[1];CALL(M(K(12)+11),1,12);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=s[1];r->x[1]=s[2];r->x[2]=N;r->x[3]=v1;CALL(M(K(13)+11),4,13);s[3]=r->x[0];r->x[0]=s[3];CALL(M(K(14)+11),1,14);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l20;}goto l21;
l20:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[1];CALL(M(K(6)+11),1,15);v1=r->x[0];v1=v1;goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[1];CALL(M(K(6)+11),1,16);v1=r->x[0];v1=v1;goto l23;
l23:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(15)+11),2,17);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(16)+11),2);
l10:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(17)+11),2,18);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(18)+11),2);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,19);stuck();}stuck();}
