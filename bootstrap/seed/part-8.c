// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f35112(run*r,u at){enum{base=35112};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[0]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(4)+11),1,10);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[0];r->x[2]=K(6);r->x[3]=s[2];r->x[4]=K(7);r->x[5]=v1;r->x[6]=K(8);JUMP(M(K(9)+11),7);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f35125(run*r,u at){enum{base=35125};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35129(run*r,u at){enum{base=35129};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f35136(run*r,u at){enum{base=35136};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35140(run*r,u at){enum{base=35140};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[3]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,11);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,12);s[2]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(5)+11),1,13);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[1];CALL(M(K(5)+11),1,14);v1=r->x[0];v1=v1;goto l12;
l12:;r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,15);s[1]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,16);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[4];r->x[2]=K(9);r->x[3]=s[2];r->x[4]=K(10);r->x[5]=s[1];r->x[6]=K(11);r->x[7]=v1;s[0]=K(12);CALL(M(K(13)+11),9,17);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,18);stuck();}stuck();}
u f35159(run*r,u at){enum{base=35159};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35163(run*r,u at){enum{base=35163};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);goto l3;
l3:;r->x[0]=K(2);CALL(M(K(3)+11),1,3);r->x[0]=s[0];r->x[1]=K(4);r->x[2]=N;CALL(M(K(5)+11),3,4);r->x[0]=K(6);JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f35169(run*r,u at){enum{base=35169};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35173(run*r,u at){enum{base=35173};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}(void)(M(v1+7));r->x[0]=s[1];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,8);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,9);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[3];r->x[2]=v1;CALL(M(K(7)+11),3,10);r->x[0]=s[2];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=K(9);CALL(M(K(10)+11),3,12);r->x[0]=s[0];r->x[1]=K(11);JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
u f35187(run*r,u at){enum{base=35187};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35191(run*r,u at){enum{base=35191};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[3]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,9);stuck();}s[4]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,10);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,11);s[5]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,12);s[2]=r->x[0];r->x[0]=s[3];CALL(M(K(4)+11),1,13);s[3]=r->x[0];r->x[0]=s[4];CALL(M(K(4)+11),1,14);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[5];r->x[2]=K(6);r->x[3]=s[2];r->x[4]=K(7);r->x[5]=s[3];r->x[6]=K(8);r->x[7]=v1;s[0]=K(9);CALL(M(K(10)+11),9,15);r->x[0]=s[1];JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,16);stuck();}stuck();}
u f35208(run*r,u at){enum{base=35208};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=K(0);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(K(3)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=K(6);r->x[2]=K(7);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,3);stuck();}stuck();}
u f35212(run*r,u at){enum{base=35212};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}s[1]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);stuck();}s[2]=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,8);stuck();}(void)(M(v1+7));r->x[0]=v2;CALL(M(K(4)+11),1,9);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(4)+11),1,10);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,11);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[3];r->x[2]=K(6);r->x[3]=s[1];r->x[4]=K(7);r->x[5]=v1;r->x[6]=K(8);CALL(M(K(9)+11),7,12);r->x[0]=s[0];JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f35226(run*r,u at){enum{base=35226};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=T;r->x[1]=K(3);r->x[2]=K(4);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f35229(run*r,u at){enum{base=35229};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f35231(run*r,u at){enum{base=35231};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f35234(run*r,u at){enum{base=35234};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f35237(run*r,u at){enum{base=35237};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f35240(run*r,u at){enum{base=35240};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f35243(run*r,u at){enum{base=35243};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f35246(run*r,u at){enum{base=35246};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f35249(run*r,u at){enum{base=35249};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f35252(run*r,u at){enum{base=35252};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f35255(run*r,u at){enum{base=35255};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f35258(run*r,u at){enum{base=35258};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f35261(run*r,u at){enum{base=35261};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;v1=M(K(0)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}}r->x[0]=K(3);r->x[1]=K(4);r->x[2]=K(5);JUMP(r->f,3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f35264(run*r,u at){enum{base=35264};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;CALL(M(K(2)+11),0,2);v1=r->x[0];{u y=K(0),a=v1;u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else STORE(a,y+3);}r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f35268(run*r,u at){enum{base=35268};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(0);r->x[1]=K(6);r->x[2]=s[1];r->x[3]=K(7);JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f35274(run*r,u at){enum{base=35274};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35279(run*r,u at){enum{base=35279};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(v1-1);v1=K(2);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,6);s[3]=r->x[0];r->x[0]=K(4);r->x[1]=K(5);CALL(M(K(6)+11),2,7);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(v2+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;s[4]=v1;r->x[0]=32;CALL(M(K(7)+11),1,10);v2=s[0];v1=s[4];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(8);((u*)x)[1]=N;v3=x+1;r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;CALL(M(K(9)+11),3,11);v2=r->x[0];r->x[0]=K(10);r->x[1]=s[3];r->x[2]=v2;CALL(M(K(11)+11),3,12);v2=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=K(13);r->x[3]=s[2];r->x[4]=v2;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,13);stuck();}stuck();}
u f35293(run*r,u at){enum{base=35293};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=s[0];CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f35296(run*r,u at){enum{base=35296};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35301(run*r,u at){enum{base=35301};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(v1-1);v1=K(2);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,6);s[3]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,7);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=N;v1=x+1;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,10);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(8)+11),3,11);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=K(10);r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,12);stuck();}stuck();}
u f35314(run*r,u at){enum{base=35314};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=s[0];CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f35317(run*r,u at){enum{base=35317};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35322(run*r,u at){enum{base=35322};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(v1-1);v1=K(2);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,6);s[3]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,7);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(0);((u*)x)[1]=N;v1=x+1;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(5)+11),2,10);v1=r->x[0];r->x[0]=K(6);r->x[1]=K(7);r->x[2]=v1;CALL(M(K(8)+11),3,11);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(8)+11),3,12);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[1];r->x[2]=K(11);r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f35336(run*r,u at){enum{base=35336};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=s[0];CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f35339(run*r,u at){enum{base=35339};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(6)+11),2,8);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=K(7);CALL(M(K(6)+11),2,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(9)+11),3,10);s[1]=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(10)+11),1,11);goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(11);((u*)x)[1]=N;s[4]=x+1;r->x[0]=K(12);r->x[1]=K(11);CALL(M(K(6)+11),2,12);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;CALL(M(K(6)+11),2,13);s[5]=r->x[0];r->x[0]=K(14);r->x[1]=K(11);CALL(M(K(6)+11),2,14);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(6)+11),2,15);v1=r->x[0];l11:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(10)+11),1,16);v1=s[6];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[7]=x+1;r->x[0]=K(12);r->x[1]=K(15);CALL(M(K(6)+11),2,17);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;CALL(M(K(6)+11),2,18);s[6]=r->x[0];v1=K(16);r->x[0]=v1;r->x[1]=s[3];CALL(M(K(17)+11),2,19);v1=r->x[0];r->x[0]=K(18);r->x[1]=v1;CALL(M(K(6)+11),2,20);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(19)+11),2,21);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[7];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(0)+11),4,22);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[4];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(0)+11),4,23);v1=r->x[0];r->x[0]=K(22);r->x[1]=v1;CALL(M(K(6)+11),2,24);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(9)+11),3,25);v1=r->x[0];r->x[0]=K(24);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,26);stuck();}stuck();}
u f35366(run*r,u at){enum{base=35366};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f35368(run*r,u at){enum{base=35368};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(6)+11),2,6);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=K(7);CALL(M(K(6)+11),2,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(9)+11),3,8);s[1]=r->x[0];r->x[0]=K(10);r->x[1]=s[2];CALL(M(K(6)+11),2,9);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(11)+11),2,10);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(6)+11),2,11);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,12);stuck();}stuck();}
u f35381(run*r,u at){enum{base=35381};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35386(run*r,u at){enum{base=35386};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v2-1);r->x[0]=K(2);r->x[1]=v1;r->x[2]=K(3);r->x[3]=v2;CALL(M(K(0)+11),4,4);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f35394(run*r,u at){enum{base=35394};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35399(run*r,u at){enum{base=35399};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(v1-1);v1=K(2);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,6);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,7);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}s[0]=M(v1+7);r->x[0]=K(6);r->x[1]=(u)32ull;CALL(M(K(5)+11),2,10);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(7)+11),1,11);v1=s[4];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=s[3];r->x[1]=s[0];r->x[2]=v2;CALL(M(K(8)+11),3,12);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=K(10);r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f35413(run*r,u at){enum{base=35413};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=s[0];CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f35416(run*r,u at){enum{base=35416};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35421(run*r,u at){enum{base=35421};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=K(3);r->x[2]=K(4);CALL(M(K(5)+11),3,2);s[2]=r->x[0];r->x[0]=K(6);r->x[1]=K(2);CALL(M(K(7)+11),2,3);v1=r->x[0];r->x[0]=K(2);r->x[1]=v1;CALL(M(K(7)+11),2,4);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(8)+11),1,5);v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[4]=x+1;r->x[0]=K(9);r->x[1]=K(10);CALL(M(K(7)+11),2,6);s[3]=r->x[0];r->x[0]=K(11);r->x[1]=(u)46ull;r->x[2]=K(2);r->x[3]=(u)2ull;CALL(M(K(0)+11),4,7);s[5]=r->x[0];r->x[0]=K(12);r->x[1]=K(13);r->x[2]=N;CALL(M(K(5)+11),3,8);s[6]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)46ull;r->x[2]=K(9);r->x[3]=K(10);CALL(M(K(0)+11),4,11);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[3];r->x[2]=s[5];r->x[3]=s[6];r->x[4]=v1;CALL(M(K(0)+11),5,12);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(7)+11),2,13);v1=r->x[0];r->x[0]=K(16);r->x[1]=K(17);r->x[2]=K(3);r->x[3]=K(4);r->x[4]=v1;CALL(M(K(0)+11),5,14);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(5)+11),3,15);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[1];r->x[2]=K(20);r->x[3]=s[2];r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,16);stuck();}stuck();}
u f35438(run*r,u at){enum{base=35438};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35443(run*r,u at){enum{base=35443};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);s[2]=r->x[0];r->x[0]=K(5);r->x[1]=K(6);CALL(M(K(4)+11),2,3);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)32ull;r->x[2]=K(5);r->x[3]=K(6);CALL(M(K(0)+11),4,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(8)+11),3,7);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(4)+11),2,8);v1=r->x[0];r->x[0]=K(10);r->x[1]=K(11);r->x[2]=K(2);r->x[3]=K(3);r->x[4]=v1;CALL(M(K(0)+11),5,9);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=K(13);r->x[3]=s[2];r->x[4]=v1;CALL(M(K(0)+11),5,10);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}s[0]=M(v1+7);r->x[0]=K(14);r->x[1]=(u)32ull;CALL(M(K(4)+11),2,13);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(15)+11),1,14);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=s[2];r->x[1]=s[0];r->x[2]=v2;JUMP(M(K(16)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,15);stuck();}stuck();}
u f35459(run*r,u at){enum{base=35459};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;CALL(M(K(6)+11),0,5);s[0]=r->x[0];r->x[0]=K(7);r->x[1]=K(8);CALL(M(K(9)+11),2,6);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(9)+11),2,7);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(10)+11),1,8);v1=s[2];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[3]=x+1;r->x[0]=K(11);r->x[1]=s[0];r->x[2]=s[1];CALL(M(K(12)+11),3,9);s[2]=r->x[0];r->x[0]=K(13);r->x[1]=K(8);r->x[2]=s[0];CALL(M(K(12)+11),3,10);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[3];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,11);stuck();}stuck();}
u f35471(run*r,u at){enum{base=35471};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(6)+11),2,8);s[1]=r->x[0];r->x[0]=K(5);r->x[1]=K(7);CALL(M(K(6)+11),2,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(9)+11),3,10);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(6)+11),2,11);s[1]=r->x[0];r->x[0]=s[2];r->x[1]=K(11);CALL(M(K(12)+11),2,12);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;s[4]=K(13);goto l12;
l11:;s[4]=K(14);goto l12;
l12:;r->x[0]=K(15);r->x[1]=K(16);CALL(M(K(6)+11),2,13);v1=r->x[0];r->x[0]=K(17);r->x[1]=v1;CALL(M(K(6)+11),2,14);s[5]=r->x[0];r->x[0]=K(18);r->x[1]=K(16);CALL(M(K(6)+11),2,15);v1=r->x[0];r->x[0]=K(19);r->x[1]=v1;CALL(M(K(6)+11),2,16);v1=r->x[0];l13:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(20)+11),1,17);v1=s[6];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[7]=x+1;r->x[0]=K(15);r->x[1]=K(19);CALL(M(K(6)+11),2,18);v1=r->x[0];r->x[0]=K(17);r->x[1]=v1;CALL(M(K(6)+11),2,19);s[6]=r->x[0];l14:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(20)+11),1,20);goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;v1=x+1;l15:x=r->room+48;if(x>BLOCK(2)){s[8]=v1;r->x[0]=(u)96ull;CALL(M(K(20)+11),1,21);v1=s[8];goto l15;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(21);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->x[1]=s[3];CALL(M(K(22)+11),2,22);v1=r->x[0];r->x[0]=K(23);r->x[1]=v1;CALL(M(K(6)+11),2,23);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(24)+11),2,24);v1=r->x[0];r->x[0]=K(25);r->x[1]=s[7];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(0)+11),4,25);v1=r->x[0];r->x[0]=K(26);r->x[1]=s[4];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(0)+11),4,26);v1=r->x[0];r->x[0]=K(27);r->x[1]=v1;CALL(M(K(6)+11),2,27);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(9)+11),3,28);v1=r->x[0];r->x[0]=K(29);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,29);stuck();}stuck();}
u f35501(run*r,u at){enum{base=35501};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[1]=r->x[0];v2=M(v1+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}v2=x;v1=M(v1+33);STORE(v2,v1-1);r->x[0]=K(1);r->x[1]=v2;r->x[2]=K(2);CALL(M(K(3)+11),3,2);v2=r->x[0];r->x[0]=s[1];r->x[1]=v2;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f35505(run*r,u at){enum{base=35505};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35510(run*r,u at){enum{base=35510};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=K(3);r->x[2]=K(4);CALL(M(K(5)+11),3,2);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=K(6);r->x[1]=v1;r->x[2]=K(2);r->x[3]=K(3);r->x[4]=K(4);CALL(M(K(0)+11),5,5);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f35517(run*r,u at){enum{base=35517};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35522(run*r,u at){enum{base=35522};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=K(2);r->x[1]=v1;CALL(M(K(3)+11),2,2);s[1]=r->x[0];r->x[0]=K(2);r->x[1]=K(4);CALL(M(K(3)+11),2,3);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(6)+11),3,4);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(v2-1);if(v2!=N){goto l1;}goto l2;
l1:;v2=v2;goto l3;
l2:;v2=s[0];goto l3;
l3:;r->x[0]=K(7);r->x[1]=v1;r->x[2]=v2;CALL(M(K(6)+11),3,10);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(3)+11),2,11);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f35535(run*r,u at){enum{base=35535};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(8)+11),1,6);v1=s[1];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[0]=x+1;r->x[0]=K(9);r->x[1]=K(6);CALL(M(K(7)+11),2,7);s[1]=r->x[0];r->x[0]=K(10);r->x[1]=K(6);CALL(M(K(7)+11),2,8);s[2]=r->x[0];r->x[0]=K(11);r->x[1]=K(12);CALL(M(K(7)+11),2,9);s[3]=r->x[0];r->x[0]=K(13);r->x[1]=K(6);CALL(M(K(7)+11),2,10);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(15)+11),3,11);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;CALL(M(K(0)+11),4,12);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(15)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,13);stuck();}stuck();}
u f35549(run*r,u at){enum{base=35549};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=K(6);CALL(M(K(7)+11),2,4);s[2]=r->x[0];r->x[0]=K(8);r->x[1]=(u)0ull;CALL(M(K(7)+11),2,5);s[3]=r->x[0];r->x[0]=K(9);r->x[1]=N;CALL(M(K(7)+11),2,6);s[4]=r->x[0];r->x[0]=K(10);r->x[1]=N;CALL(M(K(7)+11),2,7);s[5]=r->x[0];r->x[0]=K(11);r->x[1]=N;CALL(M(K(7)+11),2,8);s[6]=r->x[0];r->x[0]=K(12);r->x[1]=N;CALL(M(K(7)+11),2,9);s[7]=r->x[0];r->x[0]=K(13);r->x[1]=N;CALL(M(K(7)+11),2,10);s[8]=r->x[0];r->x[0]=K(14);r->x[1]=N;CALL(M(K(7)+11),2,11);v1=r->x[0];r->x[0]=s[3];r->x[1]=s[4];r->x[2]=s[5];r->x[3]=s[6];r->x[4]=s[7];r->x[5]=s[8];r->x[6]=v1;CALL(M(K(0)+11),7,12);s[8]=r->x[0];r->x[0]=K(15);r->x[1]=K(16);CALL(M(K(7)+11),2,13);v1=r->x[0];r->x[0]=K(17);r->x[1]=v1;CALL(M(K(7)+11),2,14);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(18)+11),2,15);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(20)+11),3,16);s[8]=r->x[0];r->x[0]=K(4);r->x[1]=K(21);r->x[2]=s[1];r->x[3]=K(6);CALL(M(K(0)+11),4,17);v1=r->x[0];r->x[0]=K(22);r->x[1]=K(5);r->x[2]=v1;CALL(M(K(20)+11),3,18);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[2];r->x[2]=s[8];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,19);stuck();}stuck();}
u f35569(run*r,u at){enum{base=35569};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35574(run*r,u at){enum{base=35574};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=K(2);r->x[1]=v1;CALL(M(K(3)+11),2,2);s[1]=r->x[0];r->x[0]=K(2);r->x[1]=K(4);CALL(M(K(3)+11),2,3);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(6)+11),3,4);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=v1;CALL(M(K(3)+11),2,7);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);r->x[0]=K(2);r->x[1]=v1;CALL(M(K(3)+11),2,9);s[3]=r->x[0];r->x[0]=K(2);r->x[1]=K(7);CALL(M(K(3)+11),2,10);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(6)+11),3,11);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v1=M(v1+7);r->x[0]=K(2);r->x[1]=v1;CALL(M(K(3)+11),2,14);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,15);stuck();}stuck();}
u f35590(run*r,u at){enum{base=35590};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);r->x[0]=s[1];CALL(M(K(5)+11),1,8);v1=r->x[0];r->x[0]=K(6);r->x[1]=K(7);r->x[2]=v1;CALL(M(K(8)+11),3,9);v1=r->x[0];r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,10);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(5)+11),1,11);v1=r->x[0];r->x[0]=K(6);r->x[1]=K(11);r->x[2]=v1;CALL(M(K(8)+11),3,12);v1=r->x[0];r->x[0]=v1;r->x[1]=K(12);CALL(M(K(10)+11),2,13);s[1]=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(13)+11),1,14);goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;s[5]=x+1;l11:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(13)+11),1,15);goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;s[6]=x+1;l12:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(13)+11),1,16);goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(14);((u*)x)[1]=N;s[7]=x+1;r->x[0]=K(15);r->x[1]=(u)0ull;CALL(M(K(16)+11),2,17);v1=r->x[0];l13:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(13)+11),1,18);v1=s[8];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(17);r->x[1]=v2;CALL(M(K(16)+11),2,19);s[8]=r->x[0];l14:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(13)+11),1,20);goto l14;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(18);o[0]=(u)397579ull;o[5]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(19)+11),2,21);s[5]=r->x[0];r->x[0]=K(20);r->x[1]=K(15);CALL(M(K(16)+11),2,22);v1=r->x[0];l15:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(13)+11),1,23);v1=s[9];goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[10]=x+1;v1=K(21);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(19)+11),2,24);v1=r->x[0];r->x[0]=s[8];r->x[1]=s[5];r->x[2]=s[10];r->x[3]=v1;CALL(M(K(22)+11),4,25);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[4];r->x[2]=s[7];r->x[3]=v1;CALL(M(K(0)+11),4,26);s[4]=r->x[0];r->x[0]=K(14);r->x[1]=s[3];CALL(M(K(16)+11),2,27);s[3]=r->x[0];l16:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(13)+11),1,28);goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(24);((u*)x)[1]=N;v1=x+1;r->x[0]=K(15);r->x[1]=v1;CALL(M(K(16)+11),2,29);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(16)+11),2,30);s[3]=r->x[0];r->x[0]=K(25);r->x[1]=K(14);CALL(M(K(16)+11),2,31);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(26)+11),3,32);s[3]=r->x[0];l17:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(13)+11),1,33);goto l17;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(27);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(19)+11),2,34);v1=r->x[0];l18:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(13)+11),1,35);v1=s[6];goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(14);((u*)x)[1]=N;v2=x+1;r->x[0]=s[3];r->x[1]=v1;r->x[2]=v2;CALL(M(K(22)+11),3,36);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[1];r->x[2]=N;r->x[3]=v1;CALL(M(K(0)+11),4,37);s[1]=r->x[0];r->x[0]=K(28);r->x[1]=s[2];CALL(M(K(16)+11),2,38);v1=r->x[0];r->x[0]=K(29);r->x[1]=s[4];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,39);stuck();}stuck();}
u f35630(run*r,u at){enum{base=35630};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[1]-1);r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v2-1);r->x[0]=K(4);r->x[1]=v1;r->x[2]=v2;CALL(M(K(5)+11),3,5);s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);x=r->x[0];}}v1=x;v2=M(s[0]+33);STORE(v1,v2-1);r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(7)+11),2,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=K(9);r->x[2]=v1;CALL(M(K(5)+11),3,8);v1=r->x[0];r->x[0]=K(10);r->x[1]=K(9);r->x[2]=v1;CALL(M(K(5)+11),3,9);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[1];r->x[2]=N;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f35641(run*r,u at){enum{base=35641};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v2-1);r->x[0]=K(4);r->x[1]=v1;r->x[2]=v2;CALL(M(K(5)+11),3,5);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,7);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(3)+11),2,8);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=N;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f35651(run*r,u at){enum{base=35651};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[1]=r->x[0];v2=M(v1+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}v2=x;v1=M(v1+33);STORE(v2,v1-1);r->x[0]=K(1);r->x[1]=v2;r->x[2]=K(2);CALL(M(K(3)+11),3,2);s[0]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}v2=M(s[1]-1);r->x[0]=v2;r->x[1]=K(6);CALL(M(K(7)+11),2,4);v2=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(8)+11),1,5);v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(9);((u*)x)[1]=N;v1=x+1;r->x[0]=K(10);r->x[1]=v2;r->x[2]=v1;CALL(M(K(3)+11),3,6);v2=r->x[0];r->x[0]=K(11);r->x[1]=s[0];r->x[2]=v2;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,7);stuck();}stuck();}
u f35659(run*r,u at){enum{base=35659};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35664(run*r,u at){enum{base=35664};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(v1-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[3]=M(v1-1);r->x[0]=s[0];CALL(M(K(2)+11),1,7);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=v1;r->x[5]=K(4);r->x[6]=T;CALL(M(K(0)+11),7,8);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,13);stuck();}stuck();}
u f35678(run*r,u at){enum{base=35678};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35683(run*r,u at){enum{base=35683};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(v1-1);r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=v1;goto l3;
l2:;v1=K(3);goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(v2-1);if(v2!=N){goto l4;}goto l5;
l4:;v2=v2;goto l6;
l5:;v2=K(4);goto l6;
l6:;r->x[0]=K(5);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;r->x[4]=v2;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f35692(run*r,u at){enum{base=35692};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l10;}goto l11;
l10:;v1=M(s[1]-1);s[4]=v1;goto l12;
l11:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,7);v1=r->x[0];s[4]=v1;goto l12;
l12:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l13;}goto l14;
l13:;v1=M(s[1]-1);s[5]=v1;goto l15;
l14:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[5]=v1;goto l15;
l15:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[1]+7);if(v1!=N){goto l16;}goto l17;
l16:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,11);goto l17;
l17:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l18;}goto l19;
l18:;v1=M(s[0]-1);s[1]=v1;goto l20;
l19:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,13);v1=r->x[0];s[1]=v1;goto l20;
l20:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l21;}goto l22;
l21:;v1=M(s[0]-1);s[6]=v1;goto l23;
l22:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,15);v1=r->x[0];s[6]=v1;goto l23;
l23:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l24;}goto l25;
l24:;v1=M(s[0]-1);s[7]=v1;goto l26;
l25:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,17);v1=r->x[0];s[7]=v1;goto l26;
l26:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v1=M(s[0]+7);if(v1!=N){goto l27;}goto l28;
l27:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,19);goto l28;
l28:;CALL(M(K(6)+11),0,20);s[0]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(7)+11),2,21);v1=r->x[0];l29:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(8)+11),1,22);v1=s[1];goto l29;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[8]=x+1;r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(7)+11),2,23);s[1]=r->x[0];r->x[0]=K(9);r->x[1]=s[0];CALL(M(K(7)+11),2,24);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(7)+11),2,25);s[3]=r->x[0];r->x[0]=s[4];r->x[1]=s[5];CALL(M(K(7)+11),2,26);s[5]=r->x[0];r->x[0]=K(11);r->x[1]=s[0];CALL(M(K(7)+11),2,27);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(7)+11),2,28);s[0]=r->x[0];r->x[0]=K(12);r->x[1]=s[2];r->x[2]=s[4];CALL(M(K(13)+11),3,29);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;r->x[2]=s[6];r->x[3]=s[7];CALL(M(K(0)+11),4,30);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[5];r->x[2]=s[0];r->x[3]=v1;CALL(M(K(0)+11),4,31);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[1];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(0)+11),4,32);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[8];r->x[2]=v1;JUMP(M(K(13)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,33);stuck();}stuck();}
u f35726(run*r,u at){enum{base=35726};u v1,v2,v3;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[2]=M(v1+7);c=(s[2]&15)==1&&s[2]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[2]-1);s[3]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[3]=v1;goto l3;
l3:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[2]=M(s[2]+7);c=(s[2]&15)==1&&s[2]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[2]-1);s[4]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[4]=v1;goto l6;
l6:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[2]=M(s[2]+7);c=(s[2]&15)==1&&s[2]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[2]-1);s[5]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[5]=v1;goto l9;
l9:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[2]=M(s[2]+7);c=(s[2]&15)==1&&s[2]!=N;if(c){goto l10;}goto l11;
l10:;v1=M(s[2]-1);s[6]=v1;goto l12;
l11:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,8);v1=r->x[0];s[6]=v1;goto l12;
l12:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[2]+7);v2=v1;goto l13;
l14:;if(r->sp<BLOCK(1)){s[7]=v2;s[2]=v1;CALL(M(K(5)+11),0,10);v2=s[7];v1=s[2];}v3=M(v2-1);c=v3==K(6);if(c){goto l15;}goto l16;
l15:;v2=v2;goto l17;
l16:;v3=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v3=M(v3+7);v2=v3;goto l13;
l13:;c=(v2&15)==1&&v2!=N;if(c){goto l14;}goto l18;
l18:;v2=N;goto l17;
l17:;if(v2!=N){goto l19;}goto l20;
l19:;v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v2=M(v2-1);s[7]=v2;goto l21;
l20:;s[7]=N;goto l21;
l21:;v2=v1;goto l22;
l23:;if(r->sp<BLOCK(1)){s[8]=v2;s[2]=v1;CALL(M(K(5)+11),0,13);v2=s[8];v1=s[2];}v3=M(v2-1);c=v3==K(7);if(c){goto l24;}goto l25;
l24:;v2=v2;goto l26;
l25:;v3=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v3=M(v3+7);v2=v3;goto l22;
l22:;c=(v2&15)==1&&v2!=N;if(c){goto l23;}goto l27;
l27:;v2=N;goto l26;
l26:;if(v2!=N){goto l28;}goto l29;
l28:;v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v2=M(v2-1);s[8]=v2;goto l30;
l29:;s[8]=N;goto l30;
l30:;v2=v1;goto l31;
l32:;if(r->sp<BLOCK(1)){s[9]=v2;s[2]=v1;CALL(M(K(5)+11),0,16);v2=s[9];v1=s[2];}v3=M(v2-1);c=v3==K(8);if(c){goto l33;}goto l34;
l33:;v2=v2;goto l35;
l34:;v3=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v3=M(v3+7);v2=v3;goto l31;
l31:;c=(v2&15)==1&&v2!=N;if(c){goto l32;}goto l36;
l36:;v2=N;goto l35;
l35:;if(v2!=N){goto l37;}goto l38;
l37:;v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v2=M(v2-1);s[9]=v2;goto l39;
l38:;s[9]=(u)0ull;goto l39;
l39:;v2=v1;goto l40;
l41:;if(r->sp<BLOCK(1)){s[10]=v2;s[2]=v1;CALL(M(K(5)+11),0,19);v2=s[10];v1=s[2];}v3=M(v2-1);c=v3==K(9);if(c){goto l42;}goto l43;
l42:;v2=v2;goto l44;
l43:;v3=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}v3=M(v3+7);v2=v3;goto l40;
l40:;c=(v2&15)==1&&v2!=N;if(c){goto l41;}goto l45;
l45:;v2=N;goto l44;
l44:;if(v2!=N){goto l46;}goto l47;
l46:;v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}v2=M(v2-1);s[10]=v2;goto l48;
l47:;s[10]=N;goto l48;
l48:;v1=v1;goto l49;
l50:;if(r->sp<BLOCK(1)){s[2]=v1;CALL(M(K(5)+11),0,22);v1=s[2];}v2=M(v1-1);c=v2==K(10);if(c){goto l51;}goto l52;
l51:;v1=v1;goto l53;
l52:;v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,23);stuck();}v2=M(v2+7);v1=v2;goto l49;
l49:;c=(v1&15)==1&&v1!=N;if(c){goto l50;}goto l54;
l54:;v1=N;goto l53;
l53:;if(v1!=N){goto l55;}goto l56;
l55:;v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,24);stuck();}v1=M(v1-1);s[2]=v1;goto l57;
l56:;s[2]=N;goto l57;
l57:;r->x[0]=K(11);r->x[1]=s[3];CALL(M(K(12)+11),2,25);s[11]=r->x[0];r->x[0]=K(11);r->x[1]=K(13);CALL(M(K(12)+11),2,26);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[11];r->x[2]=v1;CALL(M(K(15)+11),3,27);s[11]=r->x[0];r->x[0]=K(11);r->x[1]=s[3];CALL(M(K(12)+11),2,28);v1=r->x[0];r->x[0]=K(16);r->x[1]=v1;r->x[2]=s[4];r->x[3]=s[5];r->x[4]=s[6];r->x[5]=s[7];r->x[6]=s[8];r->x[7]=s[9];s[0]=s[10];s[1]=s[2];CALL(M(K(0)+11),10,29);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[11];r->x[2]=v1;JUMP(M(K(15)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,30);stuck();}stuck();}
u f35757(run*r,u at){enum{base=35757};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;c=(s[2]&15)==1&&s[2]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[2]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[2]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,7);goto l11;
l11:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[0]=M(s[0]+7);r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,9);s[2]=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(8)+11),1,10);goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=N;v1=x+1;r->x[0]=K(9);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(10)+11),3,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(11)+11),2,12);s[0]=r->x[0];r->x[0]=K(12);r->x[1]=s[1];CALL(M(K(13)+11),2,13);s[1]=r->x[0];r->x[0]=K(12);r->x[1]=K(14);CALL(M(K(13)+11),2,14);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(10)+11),3,15);s[1]=r->x[0];r->x[0]=K(12);r->x[1]=s[2];CALL(M(K(13)+11),2,16);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(10)+11),3,17);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,18);stuck();}stuck();}
u f35776(run*r,u at){enum{base=35776};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;c=(s[2]&15)==1&&s[2]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[2]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[2]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,7);goto l11;
l11:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[0]=M(s[0]+7);r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,9);s[2]=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(8)+11),1,10);goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=N;v1=x+1;r->x[0]=K(9);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(10)+11),3,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(11)+11),2,12);s[0]=r->x[0];r->x[0]=K(12);r->x[1]=s[1];CALL(M(K(13)+11),2,13);s[1]=r->x[0];r->x[0]=K(12);r->x[1]=K(14);CALL(M(K(13)+11),2,14);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(10)+11),3,15);s[1]=r->x[0];r->x[0]=K(12);r->x[1]=s[2];CALL(M(K(13)+11),2,16);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(10)+11),3,17);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,18);stuck();}stuck();}
u f35795(run*r,u at){enum{base=35795};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v2=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,3);v2=s[1];v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[2]=x+1;l3:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,4);v2=s[1];v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f35802(run*r,u at){enum{base=35802};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v1=M(v1+33);STORE(v3,v1-1);r->x[0]=K(1);r->x[1]=v2;r->x[2]=v3;JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f35805(run*r,u at){enum{base=35805};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,6);goto l8;
l8:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(7)+11),3,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f35814(run*r,u at){enum{base=35814};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,6);goto l8;
l8:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(7)+11),3,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f35823(run*r,u at){enum{base=35823};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);{u t0=v1,t1=N,t2=(u)2ull;s[0]=t0;s[2]=t1;s[3]=t2;}goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[4]=M(s[0]+7);r->x[0]=K(6);r->x[1]=v1;r->x[2]=s[3];CALL(M(K(7)+11),3,7);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(8)+11),1,8);v1=s[5];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u a=s[3],b=(u)4ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[6]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,9);v2=s[6];x=r->x[0];}}v1=x;{u t0=s[4],t1=v2,t2=v1;s[0]=t0;s[2]=t1;s[3]=t2;}goto l4;
l4:;if(s[0]!=N){goto l5;}goto l7;
l7:;l8:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(8)+11),1,10);goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(10);((u*)x)[1]=N;s[6]=x+1;r->x[0]=s[2];CALL(M(K(11)+11),1,11);s[2]=r->x[0];{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,12);x=r->x[0];}}v2=x;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=v2;CALL(M(K(7)+11),3,13);v2=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(8)+11),1,14);v2=s[1];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;r->x[0]=s[6];r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(13)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,15);stuck();}stuck();}
u f35839(run*r,u at){enum{base=35839};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);v1=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];v1=v1;goto l3;
l3:;c=(v1&15)==1&&v1!=N;if(c){goto l4;}goto l5;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(v1-1);s[1]=v2;goto l6;
l5:;s[1]=N;goto l6;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l8;
l8:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[0]=M(s[0]+7);if(s[1]!=N){goto l9;}goto l10;
l9:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,7);v1=r->x[0];l11:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(8)+11),1,8);v1=s[1];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(9);r->x[1]=v2;CALL(M(K(7)+11),2,9);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(10)+11),2);
l10:;CALL(M(K(11)+11),0,10);s[1]=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(8)+11),1,11);goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(12);((u*)x)[1]=N;v1=x+1;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(7)+11),2,12);v1=r->x[0];l13:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(8)+11),1,13);v1=s[2];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[3]=x+1;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,14);v1=r->x[0];l14:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(8)+11),1,15);v1=s[2];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(9);r->x[1]=v2;CALL(M(K(7)+11),2,16);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(10)+11),2,17);s[0]=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=T;CALL(M(K(14)+11),3,18);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(14)+11),3,19);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(14)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,20);stuck();}stuck();}
u f35860(run*r,u at){enum{base=35860};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f35865(run*r,u at){enum{base=35865};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;v1=v1;goto l3;
l2:;r->x[0]=v1;r->x[1]=v1;CALL(M(K(0)+11),2,1);v1=r->x[0];v1=v1;goto l3;
l3:;l4:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);v1=s[0];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v3=M(v1-1);c=(v3&15)==1&&v3!=N;if(c){goto l5;}goto l6;
l5:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v3=M(v1-1);v3=v3;goto l7;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(v1-1);l8:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=32;CALL(M(K(1)+11),1,6);v1=s[0];v2=s[1];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v3=x+1;v3=v3;goto l7;
l7:;r->x[0]=v2;r->x[1]=v3;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f35873(run*r,u at){enum{base=35873};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;CALL(M(K(1)+11),2,1);s[1]=r->x[0];r->x[0]=K(0);r->x[1]=K(2);CALL(M(K(1)+11),2,2);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(4)+11),3,3);s[1]=r->x[0];v1=M(s[0]+33);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=K(7);r->x[1]=v1;CALL(M(K(1)+11),2,6);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f35881(run*r,u at){enum{base=35881};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l8;
l8:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[0]=M(s[0]+7);r->x[0]=K(6);r->x[1]=K(7);r->x[2]=K(8);CALL(M(K(9)+11),3,7);v1=r->x[0];r->x[0]=K(10);r->x[1]=K(8);r->x[2]=v1;CALL(M(K(9)+11),3,8);s[1]=r->x[0];r->x[0]=K(11);r->x[1]=(u)8969ull;r->x[2]=s[2];CALL(M(K(9)+11),3,9);s[2]=r->x[0];r->x[0]=K(12);r->x[1]=K(7);CALL(M(K(13)+11),2,10);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(13)+11),2,11);v1=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(14)+11),1,12);v1=s[3];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(15);r->x[1]=v2;CALL(M(K(13)+11),2,13);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(16)+11),2,14);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,15);stuck();}stuck();}
u f35897(run*r,u at){enum{base=35897};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l10;}goto l11;
l10:;v1=M(s[1]-1);s[4]=v1;goto l12;
l11:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,7);v1=r->x[0];s[4]=v1;goto l12;
l12:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l13;}goto l14;
l13:;v1=M(s[1]-1);s[5]=v1;goto l15;
l14:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[5]=v1;goto l15;
l15:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[1]+7);if(v1!=N){goto l16;}goto l17;
l16:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,11);goto l17;
l17:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}s[0]=M(s[0]+7);r->x[0]=K(6);r->x[1]=s[5];CALL(M(K(7)+11),2,13);s[1]=r->x[0];r->x[0]=K(8);r->x[1]=K(9);CALL(M(K(7)+11),2,14);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(10)+11),3,15);s[1]=r->x[0];r->x[0]=K(6);r->x[1]=s[5];CALL(M(K(7)+11),2,16);s[6]=r->x[0];r->x[0]=K(8);r->x[1]=K(11);CALL(M(K(7)+11),2,17);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(10)+11),3,18);s[6]=r->x[0];r->x[0]=K(12);r->x[1]=s[4];CALL(M(K(7)+11),2,19);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=(u)10ull;CALL(M(K(10)+11),3,20);s[7]=r->x[0];r->x[0]=K(13);r->x[1]=s[4];r->x[2]=(u)18446744073709551608ull;CALL(M(K(10)+11),3,21);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;CALL(M(K(7)+11),2,22);v1=r->x[0];l18:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(15)+11),1,23);v1=s[8];goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[9]=x+1;r->x[0]=K(16);r->x[1]=(u)2ull;r->x[2]=K(14);CALL(M(K(10)+11),3,24);s[8]=r->x[0];r->x[0]=K(16);r->x[1]=K(14);r->x[2]=(u)12ull;CALL(M(K(10)+11),3,25);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(10)+11),3,26);v1=r->x[0];r->x[0]=K(18);r->x[1]=v1;CALL(M(K(7)+11),2,27);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[9];r->x[2]=v1;CALL(M(K(10)+11),3,28);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[7];r->x[2]=v1;r->x[3]=T;CALL(M(K(0)+11),4,29);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(10)+11),3,30);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(10)+11),3,31);s[1]=r->x[0];r->x[0]=s[2];r->x[1]=N;CALL(M(K(7)+11),2,32);s[6]=r->x[0];r->x[0]=s[3];r->x[1]=T;CALL(M(K(7)+11),2,33);s[7]=r->x[0];r->x[0]=K(22);r->x[1]=s[4];CALL(M(K(7)+11),2,34);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(10)+11),3,35);s[9]=r->x[0];r->x[0]=K(23);r->x[1]=s[4];r->x[2]=(u)14ull;CALL(M(K(10)+11),3,36);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[9];r->x[2]=v1;r->x[3]=(u)2ull;CALL(M(K(0)+11),4,37);v1=r->x[0];r->x[0]=K(24);r->x[1]=v1;CALL(M(K(7)+11),2,38);v1=r->x[0];r->x[0]=s[6];r->x[1]=s[7];r->x[2]=v1;CALL(M(K(10)+11),3,39);s[7]=r->x[0];r->x[0]=K(25);r->x[1]=(u)480ull;CALL(M(K(7)+11),2,40);v1=r->x[0];r->x[0]=K(26);r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(10)+11),3,41);v1=r->x[0];r->x[0]=K(27);r->x[1]=v1;r->x[2]=(u)480ull;CALL(M(K(10)+11),3,42);s[6]=r->x[0];l19:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(15)+11),1,43);goto l19;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(28);((u*)x)[1]=N;v1=x+1;r->x[0]=K(29);r->x[1]=N;r->x[2]=v1;r->x[3]=s[5];r->x[4]=(u)170ull;CALL(M(K(0)+11),5,44);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=N;CALL(M(K(10)+11),3,45);s[9]=r->x[0];r->x[0]=K(30);r->x[1]=K(31);CALL(M(K(7)+11),2,46);v1=r->x[0];l20:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(15)+11),1,47);v1=s[8];goto l20;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[10]=x+1;r->x[0]=K(9);r->x[1]=K(24);r->x[2]=(u)0ull;CALL(M(K(10)+11),3,48);s[8]=r->x[0];r->x[0]=K(32);r->x[1]=s[5];CALL(M(K(7)+11),2,49);s[11]=r->x[0];r->x[0]=K(33);r->x[1]=s[5];CALL(M(K(7)+11),2,50);s[12]=r->x[0];r->x[0]=K(34);r->x[1]=s[5];CALL(M(K(7)+11),2,51);v1=r->x[0];r->x[0]=K(20);r->x[1]=v1;r->x[2]=K(35);r->x[3]=K(30);CALL(M(K(0)+11),4,52);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[12];r->x[2]=v1;CALL(M(K(10)+11),3,53);v1=r->x[0];r->x[0]=K(18);r->x[1]=v1;CALL(M(K(7)+11),2,54);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[11];r->x[2]=v1;CALL(M(K(10)+11),3,55);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(10)+11),3,56);s[8]=r->x[0];r->x[0]=K(36);r->x[1]=s[5];CALL(M(K(7)+11),2,57);v1=r->x[0];r->x[0]=K(37);r->x[1]=v1;CALL(M(K(7)+11),2,58);s[11]=r->x[0];r->x[0]=K(22);r->x[1]=s[4];CALL(M(K(7)+11),2,59);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(10)+11),3,60);s[12]=r->x[0];r->x[0]=K(38);r->x[1]=s[4];CALL(M(K(7)+11),2,61);v1=r->x[0];r->x[0]=K(39);r->x[1]=v1;r->x[2]=(u)6ull;CALL(M(K(10)+11),3,62);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[12];r->x[2]=K(24);r->x[3]=v1;CALL(M(K(0)+11),4,63);v1=r->x[0];r->x[0]=K(40);r->x[1]=v1;CALL(M(K(7)+11),2,64);s[12]=r->x[0];r->x[0]=K(41);r->x[1]=K(37);CALL(M(K(7)+11),2,65);v1=r->x[0];r->x[0]=K(42);r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(10)+11),3,66);v1=r->x[0];r->x[0]=K(43);r->x[1]=s[12];r->x[2]=v1;CALL(M(K(10)+11),3,67);v1=r->x[0];r->x[0]=K(44);r->x[1]=K(37);r->x[2]=v1;CALL(M(K(10)+11),3,68);v1=r->x[0];r->x[0]=K(45);r->x[1]=v1;CALL(M(K(7)+11),2,69);v1=r->x[0];r->x[0]=s[11];r->x[1]=v1;CALL(M(K(7)+11),2,70);s[11]=r->x[0];r->x[0]=K(46);r->x[1]=K(45);CALL(M(K(7)+11),2,71);s[12]=r->x[0];r->x[0]=K(47);r->x[1]=N;CALL(M(K(7)+11),2,72);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[12];r->x[2]=v1;CALL(M(K(10)+11),3,73);s[12]=r->x[0];r->x[0]=K(48);r->x[1]=K(45);CALL(M(K(7)+11),2,74);v1=r->x[0];r->x[0]=K(49);r->x[1]=v1;CALL(M(K(7)+11),2,75);v1=r->x[0];l21:x=r->room+16;if(x>BLOCK(2)){s[13]=v1;r->x[0]=32;CALL(M(K(15)+11),1,76);v1=s[13];goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[14]=x+1;r->x[0]=K(48);r->x[1]=K(49);CALL(M(K(7)+11),2,77);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=s[4];CALL(M(K(10)+11),3,78);s[4]=r->x[0];r->x[0]=K(50);r->x[1]=s[2];r->x[2]=K(49);CALL(M(K(10)+11),3,79);s[13]=r->x[0];r->x[0]=K(47);r->x[1]=N;CALL(M(K(7)+11),2,80);v1=r->x[0];r->x[0]=K(51);r->x[1]=s[13];r->x[2]=v1;CALL(M(K(10)+11),3,81);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(10)+11),3,82);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[14];r->x[2]=v1;CALL(M(K(10)+11),3,83);s[14]=r->x[0];r->x[0]=K(52);r->x[1]=K(45);CALL(M(K(7)+11),2,84);v1=r->x[0];r->x[0]=K(50);r->x[1]=K(45);r->x[2]=v1;CALL(M(K(10)+11),3,85);v1=r->x[0];r->x[0]=K(53);r->x[1]=s[12];r->x[2]=s[14];r->x[3]=v1;CALL(M(K(0)+11),4,86);s[12]=r->x[0];r->x[0]=K(9);r->x[1]=K(30);r->x[2]=K(31);CALL(M(K(10)+11),3,87);s[14]=r->x[0];r->x[0]=K(50);r->x[1]=s[3];r->x[2]=N;CALL(M(K(10)+11),3,88);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[14];r->x[2]=v1;CALL(M(K(10)+11),3,89);v1=r->x[0];r->x[0]=K(54);r->x[1]=s[11];r->x[2]=s[12];r->x[3]=v1;CALL(M(K(0)+11),4,90);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[8];r->x[2]=N;r->x[3]=v1;CALL(M(K(0)+11),4,91);s[8]=r->x[0];l22:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(15)+11),1,92);goto l22;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(28);((u*)x)[1]=N;v1=x+1;r->x[0]=K(29);r->x[1]=v1;r->x[2]=N;r->x[3]=s[5];r->x[4]=(u)170ull;CALL(M(K(0)+11),5,93);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[10];r->x[2]=s[8];r->x[3]=v1;CALL(M(K(0)+11),4,94);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[9];r->x[2]=v1;CALL(M(K(10)+11),3,95);s[9]=r->x[0];r->x[0]=K(25);r->x[1]=(u)480ull;CALL(M(K(7)+11),2,96);v1=r->x[0];r->x[0]=K(42);r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(10)+11),3,97);v1=r->x[0];r->x[0]=K(27);r->x[1]=v1;r->x[2]=(u)480ull;CALL(M(K(10)+11),3,98);s[10]=r->x[0];r->x[0]=K(25);r->x[1]=(u)496ull;CALL(M(K(7)+11),2,99);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(10)+11),3,100);s[8]=r->x[0];r->x[0]=K(25);r->x[1]=(u)480ull;CALL(M(K(7)+11),2,101);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(10)+11),3,102);v1=r->x[0];l23:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(15)+11),1,103);v1=s[5];goto l23;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(55);((u*)x)[1]=N;v2=x+1;r->x[0]=K(20);r->x[1]=v1;r->x[2]=v2;CALL(M(K(10)+11),3,104);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[8];r->x[2]=N;r->x[3]=v1;CALL(M(K(0)+11),4,105);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[7];r->x[2]=s[6];r->x[3]=s[9];r->x[4]=s[10];r->x[5]=v1;CALL(M(K(0)+11),6,106);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(56)+11),2,107);s[10]=r->x[0];r->x[0]=s[2];r->x[1]=N;CALL(M(K(7)+11),2,108);s[2]=r->x[0];r->x[0]=s[3];r->x[1]=T;CALL(M(K(7)+11),2,109);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,110);v1=r->x[0];r->x[0]=K(19);r->x[1]=v1;CALL(M(K(7)+11),2,111);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(56)+11),2,112);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[1];r->x[2]=s[10];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(57)+11),2,113);stuck();}stuck();}
u f36011(run*r,u at){enum{base=36011};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(8)+11),1,6);v1=s[1];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[0]=x+1;r->x[0]=K(9);r->x[1]=K(6);r->x[2]=(u)30ull;CALL(M(K(10)+11),3,7);v1=r->x[0];r->x[0]=K(11);r->x[1]=K(6);r->x[2]=v1;CALL(M(K(10)+11),3,8);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;r->x[2]=K(13);CALL(M(K(10)+11),3,9);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,10);stuck();}stuck();}
u f36022(run*r,u at){enum{base=36022};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l8;
l8:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[0]=M(s[0]+7);r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(7)+11),2,7);s[1]=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(8)+11),1,8);goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(9);((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(10)+11),2,9);s[0]=r->x[0];r->x[0]=K(11);r->x[1]=s[2];CALL(M(K(7)+11),2,10);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(13)+11),3,11);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(13)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,12);stuck();}stuck();}
u f36035(run*r,u at){enum{base=36035};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f36040(run*r,u at){enum{base=36040};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,2);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=(u)0ull;CALL(M(K(6)+11),2,5);s[3]=r->x[0];r->x[0]=K(7);r->x[1]=(u)0ull;CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=K(8);r->x[1]=K(9);r->x[2]=K(10);r->x[3]=s[3];r->x[4]=K(11);r->x[5]=v1;r->x[6]=K(12);CALL(M(K(3)+11),7,7);s[3]=r->x[0];r->x[0]=K(13);r->x[1]=K(14);CALL(M(K(6)+11),2,8);s[4]=r->x[0];r->x[0]=K(15);r->x[1]=K(8);r->x[2]=K(9);r->x[3]=K(5);r->x[4]=K(11);r->x[5]=K(7);r->x[6]=K(12);r->x[7]=s[2];CALL(M(K(3)+11),8,9);s[2]=r->x[0];r->x[0]=K(16);r->x[1]=s[0];CALL(M(K(6)+11),2,10);v1=r->x[0];r->x[0]=K(17);r->x[1]=K(14);r->x[2]=v1;CALL(M(K(18)+11),3,11);s[5]=r->x[0];r->x[0]=s[0];r->x[1]=K(19);CALL(M(K(20)+11),2,12);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=K(21);goto l9;
l8:;v1=K(13);goto l9;
l9:;r->x[0]=K(22);r->x[1]=s[5];r->x[2]=v1;r->x[3]=N;CALL(M(K(3)+11),4,13);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[4];r->x[2]=s[2];r->x[3]=v1;CALL(M(K(3)+11),4,14);v1=r->x[0];r->x[0]=K(24);r->x[1]=s[1];r->x[2]=s[3];r->x[3]=v1;JUMP(M(K(3)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,15);stuck();}stuck();}
u f36056(run*r,u at){enum{base=36056};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f36061(run*r,u at){enum{base=36061};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);l1:x=r->room+48;if(x>BLOCK(2)){s[1]=v1;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,4);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[1]=M(s[0]-1);r->x[0]=K(4);r->x[1]=K(5);r->x[2]=K(6);CALL(M(K(7)+11),3,6);s[3]=r->x[0];r->x[0]=K(8);r->x[1]=K(6);r->x[2]=T;CALL(M(K(7)+11),3,7);s[4]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}s[0]=M(v1-1);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(1)+11),2,10);stuck();}}r->x[0]=K(4);CALL(r->f,1,11);s[5]=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(1)+11),2,12);stuck();}}r->x[0]=K(8);CALL(r->f,1,13);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[5];r->x[2]=v1;CALL(M(K(7)+11),3,14);s[5]=r->x[0];r->x[0]=K(10);r->x[1]=K(4);r->x[2]=K(8);CALL(M(K(7)+11),3,15);s[0]=r->x[0];r->x[0]=K(11);r->x[1]=N;CALL(M(K(12)+11),2,16);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[5];r->x[2]=s[0];r->x[3]=v1;CALL(M(K(0)+11),4,17);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(7)+11),3,18);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[1];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(0)+11),4,19);v1=r->x[0];l2:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(2)+11),1,20);v1=s[1];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,21);stuck();}stuck();}
u f36083(run*r,u at){enum{base=36083};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(0);r->x[1]=s[0];CALL(M(K(1)+11),2,1);v1=r->x[0];r->x[0]=K(2);r->x[1]=v1;JUMP(M(K(1)+11),2);
l2:;r->x[0]=K(0);r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f36086(run*r,u at){enum{base=36086};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f36091(run*r,u at){enum{base=36091};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=K(3);r->x[2]=K(4);r->x[3]=K(5);CALL(M(K(0)+11),4,2);s[2]=r->x[0];r->x[0]=K(6);r->x[1]=K(5);r->x[2]=T;CALL(M(K(7)+11),3,3);v1=r->x[0];r->x[0]=v1;r->x[1]=K(2);CALL(M(K(8)+11),2,4);s[3]=r->x[0];r->x[0]=K(5);r->x[1]=K(5);CALL(M(K(8)+11),2,5);s[4]=r->x[0];r->x[0]=K(9);r->x[1]=K(2);CALL(M(K(8)+11),2,6);s[5]=r->x[0];r->x[0]=K(10);r->x[1]=K(11);CALL(M(K(8)+11),2,7);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[5];r->x[2]=K(13);r->x[3]=v1;CALL(M(K(0)+11),4,8);v1=r->x[0];r->x[0]=T;r->x[1]=v1;CALL(M(K(8)+11),2,9);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[3];r->x[2]=s[4];r->x[3]=v1;CALL(M(K(0)+11),4,10);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(8)+11),2,11);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(15)+11),1,12);v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[4]=x+1;r->x[0]=K(16);r->x[1]=K(2);CALL(M(K(8)+11),2,13);v1=r->x[0];r->x[0]=K(17);r->x[1]=v1;r->x[2]=K(5);CALL(M(K(7)+11),3,14);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}s[0]=M(v1-1);r->x[0]=K(18);r->x[1]=K(2);r->x[2]=K(17);CALL(M(K(7)+11),3,17);s[5]=r->x[0];r->x[0]=K(18);r->x[1]=K(3);r->x[2]=K(17);CALL(M(K(7)+11),3,18);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[5];r->x[2]=v1;CALL(M(K(7)+11),3,19);v1=r->x[0];r->x[0]=K(19);r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(7)+11),3,20);v1=r->x[0];r->x[0]=K(20);r->x[1]=v1;r->x[2]=K(5);r->x[3]=K(17);CALL(M(K(0)+11),4,21);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(7)+11),3,22);v1=r->x[0];r->x[0]=K(22);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(7)+11),3,23);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,24);stuck();}stuck();}
u f36116(run*r,u at){enum{base=36116};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)12ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f36122(run*r,u at){enum{base=36122};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)10ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f36128(run*r,u at){enum{base=36128};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)8ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f36134(run*r,u at){enum{base=36134};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)6ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f36140(run*r,u at){enum{base=36140};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)4ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f36146(run*r,u at){enum{base=36146};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)2ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f36152(run*r,u at){enum{base=36152};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f36157(run*r,u at){enum{base=36157};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);s[2]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,3);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=N;v1=x+1;r->x[0]=K(7);r->x[1]=v1;CALL(M(K(4)+11),2,4);v1=r->x[0];l2:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(5)+11),1,5);v1=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[4]=x+1;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[3]=M(v1-1);r->x[0]=K(8);r->x[1]=K(2);CALL(M(K(4)+11),2,8);s[0]=r->x[0];r->x[0]=K(8);r->x[1]=K(3);CALL(M(K(4)+11),2,9);s[5]=r->x[0];r->x[0]=K(8);r->x[1]=K(7);CALL(M(K(4)+11),2,10);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[3];r->x[2]=s[0];r->x[3]=s[5];r->x[4]=v1;CALL(M(K(0)+11),5,11);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[4];r->x[2]=v1;r->x[3]=K(7);CALL(M(K(0)+11),4,12);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f36171(run*r,u at){enum{base=36171};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f36176(run*r,u at){enum{base=36176};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=(u)2ull;CALL(M(K(3)+11),2,2);v1=r->x[0];r->x[0]=K(4);r->x[1]=K(5);r->x[2]=v1;CALL(M(K(6)+11),3,3);s[2]=r->x[0];r->x[0]=K(7);r->x[1]=K(8);CALL(M(K(3)+11),2,4);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=K(4);r->x[2]=K(2);CALL(M(K(6)+11),3,7);s[0]=r->x[0];r->x[0]=K(9);r->x[1]=K(4);CALL(M(K(3)+11),2,8);s[4]=r->x[0];r->x[0]=K(9);r->x[1]=K(2);CALL(M(K(3)+11),2,9);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(6)+11),3,10);s[4]=r->x[0];r->x[0]=K(11);r->x[1]=K(7);r->x[2]=K(8);CALL(M(K(6)+11),3,11);s[5]=r->x[0];r->x[0]=K(11);r->x[1]=K(7);CALL(M(K(3)+11),2,12);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[4];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(0)+11),4,13);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;r->x[2]=K(8);CALL(M(K(6)+11),3,14);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[3];r->x[2]=s[0];r->x[3]=v1;CALL(M(K(0)+11),4,15);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,16);stuck();}stuck();}
u f36193(run*r,u at){enum{base=36193};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f36198(run*r,u at){enum{base=36198};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=N;r->x[2]=K(1);CALL(M(K(2)+11),3,1);v1=r->x[0];r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;r->x[3]=K(5);r->x[4]=K(6);CALL(M(K(7)+11),5,2);s[1]=r->x[0];r->x[0]=K(8);r->x[1]=K(1);CALL(M(K(9)+11),2,3);v1=r->x[0];r->x[0]=v1;r->x[1]=T;CALL(M(K(9)+11),2,4);s[2]=r->x[0];r->x[0]=s[0];r->x[1]=K(3);r->x[2]=K(0);CALL(M(K(2)+11),3,5);s[3]=r->x[0];r->x[0]=K(10);r->x[1]=K(6);r->x[2]=T;CALL(M(K(2)+11),3,6);s[4]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);r->x[2]=K(10);CALL(M(K(2)+11),3,7);s[5]=r->x[0];r->x[0]=K(11);r->x[1]=K(0);r->x[2]=K(10);CALL(M(K(2)+11),3,8);s[6]=r->x[0];r->x[0]=K(12);r->x[1]=N;CALL(M(K(9)+11),2,9);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[5];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(7)+11),4,10);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(2)+11),3,11);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(9)+11),2,12);s[3]=r->x[0];r->x[0]=T;r->x[1]=N;CALL(M(K(9)+11),2,13);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[2];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(7)+11),4,14);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[0];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,15);stuck();}stuck();}
u f36214(run*r,u at){enum{base=36214};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f36219(run*r,u at){enum{base=36219};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);s[2]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(4)+11),2,5);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(6)+11),1,6);v1=s[3];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[4]=x+1;r->x[0]=K(7);r->x[1]=K(3);r->x[2]=K(5);CALL(M(K(8)+11),3,7);s[3]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(5);r->x[2]=K(7);CALL(M(K(8)+11),3,9);v1=r->x[0];r->x[0]=K(9);r->x[1]=K(5);r->x[2]=v1;CALL(M(K(8)+11),3,10);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(8)+11),3,11);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(8)+11),3,12);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
u f36233(run*r,u at){enum{base=36233};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l10;}goto l11;
l10:;v1=M(s[0]-1);s[4]=v1;goto l12;
l11:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,8);v1=r->x[0];s[4]=v1;goto l12;
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]-1);s[5]=v1;goto l15;
l14:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,10);v1=r->x[0];s[5]=v1;goto l15;
l15:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(s[0]+7);if(v1!=N){goto l16;}goto l17;
l16:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,12);goto l17;
l17:;r->x[0]=K(6);r->x[1]=K(7);CALL(M(K(8)+11),2,13);s[0]=r->x[0];r->x[0]=K(9);r->x[1]=K(6);CALL(M(K(8)+11),2,14);s[6]=r->x[0];r->x[0]=K(9);r->x[1]=K(7);CALL(M(K(8)+11),2,15);s[7]=r->x[0];r->x[0]=s[4];r->x[1]=K(10);CALL(M(K(11)+11),2,16);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;r->x[2]=K(6);r->x[3]=K(7);CALL(M(K(0)+11),4,17);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(14)+11),3,18);s[8]=r->x[0];r->x[0]=K(15);r->x[1]=K(7);CALL(M(K(8)+11),2,19);s[9]=r->x[0];r->x[0]=s[4];r->x[1]=K(16);CALL(M(K(11)+11),2,20);s[10]=r->x[0];r->x[0]=K(17);r->x[1]=K(7);CALL(M(K(8)+11),2,21);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[10];r->x[2]=K(6);r->x[3]=v1;CALL(M(K(0)+11),4,22);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(14)+11),3,23);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[9];r->x[2]=v1;r->x[3]=N;CALL(M(K(0)+11),4,24);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[7];r->x[2]=s[8];r->x[3]=v1;CALL(M(K(0)+11),4,25);s[7]=r->x[0];r->x[0]=K(15);r->x[1]=K(6);CALL(M(K(8)+11),2,26);s[8]=r->x[0];r->x[0]=K(9);r->x[1]=K(7);CALL(M(K(8)+11),2,27);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(14)+11),3,28);s[8]=r->x[0];r->x[0]=s[4];r->x[1]=K(20);CALL(M(K(11)+11),2,29);s[9]=r->x[0];r->x[0]=K(17);r->x[1]=K(6);CALL(M(K(8)+11),2,30);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[9];r->x[2]=v1;r->x[3]=K(7);CALL(M(K(0)+11),4,31);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(14)+11),3,32);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[8];r->x[2]=v1;r->x[3]=N;CALL(M(K(0)+11),4,33);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[6];r->x[2]=s[7];r->x[3]=v1;CALL(M(K(0)+11),4,34);s[6]=r->x[0];r->x[0]=K(21);r->x[1]=K(6);CALL(M(K(8)+11),2,35);v1=r->x[0];r->x[0]=K(22);r->x[1]=v1;CALL(M(K(8)+11),2,36);s[7]=r->x[0];r->x[0]=K(21);r->x[1]=K(7);CALL(M(K(8)+11),2,37);v1=r->x[0];r->x[0]=K(23);r->x[1]=v1;CALL(M(K(8)+11),2,38);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(8)+11),2,39);s[7]=r->x[0];r->x[0]=K(24);r->x[1]=K(6);CALL(M(K(8)+11),2,40);s[8]=r->x[0];r->x[0]=K(24);r->x[1]=K(7);CALL(M(K(8)+11),2,41);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(14)+11),3,42);s[8]=r->x[0];r->x[0]=K(25);r->x[1]=s[4];r->x[2]=K(6);r->x[3]=K(7);CALL(M(K(0)+11),4,43);v1=r->x[0];r->x[0]=K(26);r->x[1]=v1;CALL(M(K(8)+11),2,44);v1=r->x[0];r->x[0]=s[8];r->x[1]=v1;CALL(M(K(8)+11),2,45);s[8]=r->x[0];r->x[0]=K(27);r->x[1]=K(22);r->x[2]=(u)4ull;CALL(M(K(14)+11),3,46);s[9]=r->x[0];r->x[0]=K(27);r->x[1]=K(23);r->x[2]=(u)4ull;CALL(M(K(14)+11),3,47);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[9];r->x[2]=v1;CALL(M(K(14)+11),3,48);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];CALL(M(K(8)+11),2,49);s[2]=r->x[0];r->x[0]=K(27);r->x[1]=K(22);r->x[2]=(u)6ull;CALL(M(K(14)+11),3,50);s[9]=r->x[0];r->x[0]=K(27);r->x[1]=K(23);r->x[2]=(u)6ull;CALL(M(K(14)+11),3,51);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[9];r->x[2]=v1;CALL(M(K(14)+11),3,52);v1=r->x[0];r->x[0]=v1;r->x[1]=s[3];CALL(M(K(8)+11),2,53);s[3]=r->x[0];r->x[0]=K(27);r->x[1]=K(22);r->x[2]=(u)10ull;CALL(M(K(14)+11),3,54);s[9]=r->x[0];r->x[0]=K(27);r->x[1]=K(23);r->x[2]=(u)10ull;CALL(M(K(14)+11),3,55);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[9];r->x[2]=v1;CALL(M(K(14)+11),3,56);s[9]=r->x[0];r->x[0]=K(28);r->x[1]=s[4];r->x[2]=K(6);r->x[3]=K(7);CALL(M(K(0)+11),4,57);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;CALL(M(K(8)+11),2,58);s[9]=r->x[0];r->x[0]=K(29);r->x[1]=K(6);CALL(M(K(8)+11),2,59);v1=r->x[0];r->x[0]=K(30);r->x[1]=v1;CALL(M(K(8)+11),2,60);s[4]=r->x[0];r->x[0]=K(31);r->x[1]=K(6);CALL(M(K(8)+11),2,61);s[10]=r->x[0];r->x[0]=K(32);r->x[1]=K(6);CALL(M(K(8)+11),2,62);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[10];r->x[2]=v1;r->x[3]=(u)0ull;CALL(M(K(0)+11),4,63);v1=r->x[0];r->x[0]=K(33);r->x[1]=v1;CALL(M(K(8)+11),2,64);s[10]=r->x[0];r->x[0]=K(29);r->x[1]=K(7);CALL(M(K(8)+11),2,65);v1=r->x[0];r->x[0]=K(34);r->x[1]=v1;CALL(M(K(8)+11),2,66);s[11]=r->x[0];r->x[0]=K(31);r->x[1]=K(7);CALL(M(K(8)+11),2,67);s[12]=r->x[0];r->x[0]=K(32);r->x[1]=K(7);CALL(M(K(8)+11),2,68);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[12];r->x[2]=v1;r->x[3]=(u)0ull;CALL(M(K(0)+11),4,69);v1=r->x[0];r->x[0]=K(35);r->x[1]=v1;CALL(M(K(8)+11),2,70);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[10];r->x[2]=s[11];r->x[3]=v1;CALL(M(K(0)+11),4,71);s[4]=r->x[0];r->x[0]=K(36);r->x[1]=K(30);r->x[2]=K(33);r->x[3]=K(34);r->x[4]=K(35);CALL(M(K(0)+11),5,72);v1=r->x[0];r->x[0]=K(37);r->x[1]=v1;CALL(M(K(8)+11),2,73);v1=r->x[0];r->x[0]=K(38);r->x[1]=s[4];r->x[2]=v1;r->x[3]=s[5];CALL(M(K(0)+11),4,74);v1=r->x[0];r->x[0]=T;r->x[1]=v1;CALL(M(K(8)+11),2,75);v1=r->x[0];r->x[0]=K(39);r->x[1]=s[8];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=s[9];r->x[5]=v1;CALL(M(K(0)+11),6,76);v1=r->x[0];r->x[0]=K(38);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(14)+11),3,77);v1=r->x[0];r->x[0]=K(40);r->x[1]=s[1];r->x[2]=s[0];r->x[3]=s[6];r->x[4]=v1;JUMP(M(K(0)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(41)+11),2,78);stuck();}stuck();}
u f36312(run*r,u at){enum{base=36312};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l11;
l11:;r->x[0]=s[1];r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(6)+11),3,9);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f36323(run*r,u at){enum{base=36323};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l11;
l11:;r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(7)+11),2,9);s[0]=r->x[0];r->x[0]=K(6);r->x[1]=s[3];CALL(M(K(7)+11),2,10);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(9)+11),3,11);s[0]=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(10)+11),1,12);goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(11);((u*)x)[1]=N;v1=x+1;r->x[0]=K(12);r->x[1]=v1;CALL(M(K(7)+11),2,13);v1=r->x[0];l13:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(10)+11),1,14);v1=s[4];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[5]=x+1;r->x[0]=K(13);r->x[1]=s[2];r->x[2]=(u)0ull;CALL(M(K(9)+11),3,15);s[4]=r->x[0];r->x[0]=K(13);r->x[1]=s[3];r->x[2]=(u)2ull;CALL(M(K(9)+11),3,16);s[6]=r->x[0];r->x[0]=K(14);r->x[1]=K(12);CALL(M(K(7)+11),2,17);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[1];r->x[2]=s[4];r->x[3]=s[6];r->x[4]=v1;CALL(M(K(0)+11),5,18);s[6]=r->x[0];r->x[0]=K(16);r->x[1]=K(12);CALL(M(K(7)+11),2,19);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[5];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(0)+11),4,20);s[6]=r->x[0];r->x[0]=K(18);r->x[1]=(u)4ull;CALL(M(K(7)+11),2,21);v1=r->x[0];r->x[0]=K(19);r->x[1]=v1;CALL(M(K(7)+11),2,22);v1=r->x[0];l14:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(10)+11),1,23);v1=s[5];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[4]=x+1;r->x[0]=K(20);r->x[1]=s[2];CALL(M(K(7)+11),2,24);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(9)+11),3,25);s[5]=r->x[0];r->x[0]=K(20);r->x[1]=s[3];CALL(M(K(7)+11),2,26);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;r->x[2]=(u)2ull;CALL(M(K(9)+11),3,27);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[1];r->x[2]=s[5];r->x[3]=v1;r->x[4]=K(19);CALL(M(K(0)+11),5,28);s[1]=r->x[0];r->x[0]=K(21);r->x[1]=K(19);CALL(M(K(7)+11),2,29);v1=r->x[0];r->x[0]=K(22);r->x[1]=v1;CALL(M(K(7)+11),2,30);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[4];r->x[2]=s[1];r->x[3]=v1;CALL(M(K(0)+11),4,31);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[0];r->x[2]=s[6];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,32);stuck();}stuck();}
u f36356(run*r,u at){enum{base=36356};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)16ull;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f36363(run*r,u at){enum{base=36363};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=s[1];CALL(M(K(6)+11),1,5);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;l8:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,6);goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(8);((u*)x)[1]=N;v1=x+1;{u a=(u)16ull,b=s[1];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,7);v1=s[0];x=r->x[0];}}v2=x;{u a=(u)256ull,b=v2;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,8);v1=s[0];x=r->x[0];}}v2=x;r->x[0]=K(11);r->x[1]=v1;r->x[2]=v2;JUMP(M(K(12)+11),3);
l7:;l9:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,9);goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(8);((u*)x)[1]=N;s[0]=x+1;r->x[0]=K(13);r->x[1]=s[1];r->x[2]=(u)6ull;CALL(M(K(12)+11),3,10);v1=r->x[0];r->x[0]=K(14);r->x[1]=(u)256ull;r->x[2]=v1;CALL(M(K(12)+11),3,11);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,12);stuck();}stuck();}
u f36376(run*r,u at){enum{base=36376};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f36383(run*r,u at){enum{base=36383};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,6);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(10)+11),1,7);v1=s[1];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[0]=x+1;r->x[0]=K(11);r->x[1]=K(8);r->x[2]=(u)0ull;CALL(M(K(7)+11),3,8);s[1]=r->x[0];r->x[0]=K(12);r->x[1]=(u)0ull;r->x[2]=K(8);CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=v1;r->x[3]=K(8);CALL(M(K(0)+11),4,10);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,11);stuck();}stuck();}
u f36395(run*r,u at){enum{base=36395};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l11;
l11:;r->x[0]=K(6);r->x[1]=s[2];r->x[2]=(u)4ull;CALL(M(K(7)+11),3,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=(u)22ull;r->x[2]=v1;CALL(M(K(7)+11),3,10);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[3];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,11);stuck();}stuck();}
u f36407(run*r,u at){enum{base=36407};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,6);goto l8;
l8:;r->x[0]=K(6);r->x[1]=s[2];r->x[2]=(u)4ull;CALL(M(K(7)+11),3,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=(u)22ull;r->x[2]=v1;CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f36417(run*r,u at){enum{base=36417};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f36422(run*r,u at){enum{base=36422};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,1);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,4);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l10;}goto l11;
l10:;v1=M(s[1]-1);s[4]=v1;goto l12;
l11:;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,6);v1=r->x[0];s[4]=v1;goto l12;
l12:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}v1=M(s[1]+7);if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=K(5);r->x[1]=K(1);r->x[2]=v1;CALL(M(K(2)+11),3,8);goto l14;
l14:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]-1);s[1]=v1;goto l17;
l16:;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,10);v1=r->x[0];s[1]=v1;goto l17;
l17:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l18;}goto l19;
l18:;v1=M(s[0]-1);s[5]=v1;goto l20;
l19:;r->x[0]=K(0);r->x[1]=K(1);CALL(M(K(2)+11),2,12);v1=r->x[0];s[5]=v1;goto l20;
l20:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,13);stuck();}s[0]=M(s[0]+7);v1=K(6);r->x[0]=v1;r->x[1]=s[5];CALL(M(K(7)+11),2,14);s[6]=r->x[0];r->x[0]=s[2];CALL(M(K(8)+11),1,15);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=K(10);CALL(M(K(11)+11),3,16);v1=r->x[0];r->x[0]=v1;r->x[1]=K(12);CALL(M(K(13)+11),2,17);s[7]=r->x[0];l21:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(14)+11),1,18);goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(15);((u*)x)[1]=N;s[8]=x+1;r->x[0]=K(16);r->x[1]=K(17);CALL(M(K(18)+11),2,19);v1=r->x[0];r->x[0]=s[8];r->x[1]=s[1];r->x[2]=v1;r->x[3]=s[5];CALL(M(K(19)+11),4,20);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(21)+11),3,21);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(19)+11),2,22);s[0]=r->x[0];r->x[0]=K(22);r->x[1]=K(16);r->x[2]=K(17);r->x[3]=K(23);r->x[4]=K(24);r->x[5]=K(25);CALL(M(K(3)+11),6,23);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;r->x[2]=s[5];CALL(M(K(19)+11),3,24);s[8]=r->x[0];r->x[0]=K(26);r->x[1]=K(22);r->x[2]=K(23);r->x[3]=K(24);r->x[4]=K(25);CALL(M(K(3)+11),5,25);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(18)+11),2,26);v1=r->x[0];l22:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(14)+11),1,27);v1=s[9];goto l22;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(16);((u*)x)[1]=N;v2=x+1;r->x[0]=v1;r->x[1]=s[1];r->x[2]=v2;r->x[3]=s[6];CALL(M(K(19)+11),4,28);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[2];r->x[2]=s[8];r->x[3]=v1;CALL(M(K(3)+11),4,29);s[2]=r->x[0];r->x[0]=K(15);r->x[1]=K(16);r->x[2]=K(17);r->x[3]=K(25);CALL(M(K(3)+11),4,30);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;r->x[2]=s[5];CALL(M(K(19)+11),3,31);s[8]=r->x[0];r->x[0]=K(27);r->x[1]=K(15);r->x[2]=K(25);CALL(M(K(21)+11),3,32);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(18)+11),2,33);v1=r->x[0];l23:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(14)+11),1,34);v1=s[9];goto l23;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(16);((u*)x)[1]=N;v2=x+1;r->x[0]=v1;r->x[1]=s[1];r->x[2]=v2;r->x[3]=s[6];CALL(M(K(19)+11),4,35);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[3];r->x[2]=s[8];r->x[3]=v1;CALL(M(K(3)+11),4,36);s[3]=r->x[0];r->x[0]=K(15);r->x[1]=K(16);r->x[2]=K(17);r->x[3]=K(25);CALL(M(K(3)+11),4,37);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;r->x[2]=s[5];CALL(M(K(19)+11),3,38);s[5]=r->x[0];r->x[0]=K(27);r->x[1]=K(15);r->x[2]=K(25);CALL(M(K(21)+11),3,39);v1=r->x[0];r->x[0]=K(28);r->x[1]=v1;CALL(M(K(18)+11),2,40);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(18)+11),2,41);v1=r->x[0];l24:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(14)+11),1,42);v1=s[7];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(16);((u*)x)[1]=N;v2=x+1;r->x[0]=v1;r->x[1]=s[1];r->x[2]=v2;r->x[3]=s[6];CALL(M(K(19)+11),4,43);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[4];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(3)+11),4,44);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=v1;JUMP(M(K(3)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,45);stuck();}stuck();}
u f36468(run*r,u at){enum{base=36468};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1-1);s[0]=v2;goto l3;
l2:;s[0]=v1;goto l3;
l3:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f36472(run*r,u at){enum{base=36472};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);v1=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];v1=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[1]=M(v1-1);v1=K(5);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,6);s[2]=r->x[0];CALL(M(K(7)+11),0,7);s[3]=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(8)+11),1,8);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=N;s[4]=x+1;r->x[0]=K(9);r->x[1]=s[1];CALL(M(K(10)+11),2,9);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(10)+11),2,10);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;r->x[2]=s[3];CALL(M(K(12)+11),3,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];CALL(M(K(13)+11),2,12);s[3]=r->x[0];r->x[0]=K(11);r->x[1]=s[1];CALL(M(K(10)+11),2,13);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;CALL(M(K(10)+11),2,14);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];CALL(M(K(13)+11),2,15);v1=r->x[0];r->x[0]=s[2];r->x[1]=s[0];r->x[2]=s[4];r->x[3]=s[3];r->x[4]=v1;r->n=5;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,16);stuck();}stuck();}
u f36489(run*r,u at){enum{base=36489};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;JUMP(M(K(0)+11),0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f36491(run*r,u at){enum{base=36491};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,6);goto l8;
l8:;r->x[0]=s[2];CALL(M(K(6)+11),1,7);s[2]=r->x[0];s[0]=(r->n>1?r->x[1]:N);s[3]=(r->n>2?r->x[2]:N);s[4]=(r->n>3?r->x[3]:N);s[5]=(r->n>4?r->x[4]:N);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]-1);c=v1==K(7);if(c){goto l11;}goto l12;
l11:;v1=M(K(8)+11);v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(9)+11),2,8);v1=r->x[0];v1=v1;goto l13;
l12:;v1=N;goto l13;
l13:;s[6]=v1;goto l14;
l10:;s[6]=N;goto l14;
l14:;if(s[6]!=N){goto l15;}goto l16;
l15:;s[7]=s[1];goto l17;
l16:;CALL(M(K(10)+11),0,9);v1=r->x[0];s[7]=v1;goto l17;
l17:;CALL(M(K(10)+11),0,10);s[8]=r->x[0];if(s[6]!=N){goto l18;}goto l19;
l18:;s[2]=s[2];goto l20;
l19:;l21:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,11);goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[7];((u*)x)[1]=s[2];v1=x+1;s[2]=v1;goto l20;
l20:;if(s[6]!=N){goto l22;}goto l23;
l22:;s[0]=s[0];goto l24;
l23:;l25:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,12);goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=s[0];v1=x+1;s[0]=v1;goto l24;
l24:;l26:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,13);goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=N;s[1]=x+1;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}s[6]=M(s[3]-1);r->x[0]=K(12);r->x[1]=s[8];r->x[2]=s[7];r->x[3]=s[5];CALL(M(K(0)+11),4,15);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(13)+11),2,16);v1=r->x[0];l27:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(11)+11),1,17);v1=s[6];goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v1=M(s[3]+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(14)+11),2,19);v2=r->x[0];r->x[0]=K(15);r->x[1]=v2;r->x[2]=s[4];r->x[3]=s[8];CALL(M(K(0)+11),4,20);s[8]=r->x[0];r->x[0]=K(3);r->x[1]=s[7];r->x[2]=s[5];CALL(M(K(16)+11),3,21);v2=r->x[0];r->x[0]=s[2];r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[8];r->x[4]=v2;r->n=5;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,22);stuck();}stuck();}
u f36514(run*r,u at){enum{base=36514};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,6);goto l8;
l8:;r->x[0]=s[2];CALL(M(K(6)+11),1,7);s[2]=r->x[0];s[0]=(r->n>1?r->x[1]:N);s[3]=(r->n>2?r->x[2]:N);s[4]=(r->n>3?r->x[3]:N);s[5]=(r->n>4?r->x[4]:N);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]-1);c=v1==K(7);if(c){goto l11;}goto l12;
l11:;v1=M(K(8)+11);v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(9)+11),2,8);v1=r->x[0];v1=v1;goto l13;
l12:;v1=N;goto l13;
l13:;s[6]=v1;goto l14;
l10:;s[6]=N;goto l14;
l14:;if(s[6]!=N){goto l15;}goto l16;
l15:;s[7]=s[1];goto l17;
l16:;CALL(M(K(10)+11),0,9);v1=r->x[0];s[7]=v1;goto l17;
l17:;CALL(M(K(10)+11),0,10);s[8]=r->x[0];if(s[6]!=N){goto l18;}goto l19;
l18:;s[2]=s[2];goto l20;
l19:;l21:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,11);goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[7];((u*)x)[1]=s[2];v1=x+1;s[2]=v1;goto l20;
l20:;if(s[6]!=N){goto l22;}goto l23;
l22:;s[0]=s[0];goto l24;
l23:;l25:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,12);goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=s[0];v1=x+1;s[0]=v1;goto l24;
l24:;l26:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,13);goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=N;s[1]=x+1;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}s[6]=M(s[3]-1);r->x[0]=K(12);r->x[1]=s[8];r->x[2]=s[7];r->x[3]=s[5];CALL(M(K(0)+11),4,15);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(13)+11),2,16);v1=r->x[0];l27:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(11)+11),1,17);v1=s[6];goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}v1=M(s[3]+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(14)+11),2,19);v2=r->x[0];r->x[0]=K(15);r->x[1]=v2;r->x[2]=s[4];r->x[3]=s[8];CALL(M(K(0)+11),4,20);s[8]=r->x[0];r->x[0]=K(3);r->x[1]=s[7];r->x[2]=s[5];CALL(M(K(16)+11),3,21);v2=r->x[0];r->x[0]=s[2];r->x[1]=s[0];r->x[2]=s[1];r->x[3]=s[8];r->x[4]=v2;r->n=5;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,22);stuck();}stuck();}
u f36537(run*r,u at){enum{base=36537};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f36542(run*r,u at){enum{base=36542};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(s[0]-1);r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);s[2]=r->x[0];r->x[0]=K(5);r->x[1]=K(6);r->x[2]=K(7);r->x[3]=K(8);r->x[4]=K(9);CALL(M(K(0)+11),5,3);s[3]=r->x[0];r->x[0]=K(10);r->x[1]=K(3);CALL(M(K(4)+11),2,4);s[4]=r->x[0];r->x[0]=K(11);r->x[1]=K(2);CALL(M(K(4)+11),2,5);s[5]=r->x[0];r->x[0]=K(12);r->x[1]=K(2);CALL(M(K(4)+11),2,6);s[6]=r->x[0];r->x[0]=K(13);r->x[1]=K(2);CALL(M(K(4)+11),2,7);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(15)+11),3,8);s[6]=r->x[0];r->x[0]=K(16);r->x[1]=K(17);CALL(M(K(4)+11),2,9);s[7]=r->x[0];r->x[0]=K(18);r->x[1]=K(2);CALL(M(K(4)+11),2,10);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(15)+11),3,11);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[5];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(0)+11),4,12);v1=r->x[0];r->x[0]=K(21);r->x[1]=v1;CALL(M(K(4)+11),2,13);s[6]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(22)+11),1,14);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(23);((u*)x)[1]=N;v1=x+1;r->x[0]=K(24);r->x[1]=K(21);r->x[2]=K(2);r->x[3]=v1;CALL(M(K(0)+11),4,15);v1=r->x[0];r->x[0]=K(25);r->x[1]=v1;CALL(M(K(4)+11),2,16);s[5]=r->x[0];l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(22)+11),1,17);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(23);((u*)x)[1]=N;v1=x+1;r->x[0]=K(26);r->x[1]=v1;CALL(M(K(4)+11),2,18);v1=r->x[0];r->x[0]=s[6];r->x[1]=s[5];r->x[2]=v1;CALL(M(K(15)+11),3,19);s[6]=r->x[0];r->x[0]=K(27);r->x[1]=K(25);r->x[2]=K(5);CALL(M(K(15)+11),3,20);v1=r->x[0];r->x[0]=K(24);r->x[1]=K(21);r->x[2]=K(5);r->x[3]=v1;CALL(M(K(0)+11),4,21);s[5]=r->x[0];r->x[0]=K(27);r->x[1]=K(2);r->x[2]=K(6);CALL(M(K(15)+11),3,22);v1=r->x[0];r->x[0]=K(24);r->x[1]=K(21);r->x[2]=K(6);r->x[3]=v1;CALL(M(K(0)+11),4,23);s[7]=r->x[0];r->x[0]=K(0);r->x[1]=K(26);CALL(M(K(4)+11),2,24);s[8]=r->x[0];r->x[0]=K(13);r->x[1]=K(28);CALL(M(K(4)+11),2,25);s[9]=r->x[0];r->x[0]=K(12);r->x[1]=K(7);CALL(M(K(4)+11),2,26);s[10]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,27);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,28);stuck();}v1=M(v1-1);r->x[0]=K(13);r->x[1]=v1;CALL(M(K(4)+11),2,29);v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;r->x[2]=K(26);r->x[3]=K(25);r->x[4]=K(9);CALL(M(K(0)+11),5,30);v1=r->x[0];r->x[0]=K(0);r->x[1]=s[10];r->x[2]=v1;CALL(M(K(15)+11),3,31);v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;CALL(M(K(4)+11),2,32);s[10]=r->x[0];r->x[0]=K(18);r->x[1]=K(7);CALL(M(K(4)+11),2,33);v1=r->x[0];r->x[0]=K(29);r->x[1]=s[10];r->x[2]=v1;CALL(M(K(15)+11),3,34);v1=r->x[0];r->x[0]=K(0);r->x[1]=s[9];r->x[2]=v1;r->x[3]=K(8);r->x[4]=K(26);CALL(M(K(0)+11),5,35);s[9]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,36);stuck();}v1=M(s[0]-1);r->x[0]=K(13);r->x[1]=v1;CALL(M(K(4)+11),2,37);v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;r->x[2]=K(25);r->x[3]=K(9);CALL(M(K(0)+11),4,38);v1=r->x[0];r->x[0]=K(6);r->x[1]=s[5];r->x[2]=s[7];r->x[3]=s[8];r->x[4]=s[9];r->x[5]=v1;CALL(M(K(0)+11),6,39);v1=r->x[0];r->x[0]=K(28);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(15)+11),3,40);v1=r->x[0];r->x[0]=K(30);r->x[1]=s[3];r->x[2]=s[4];r->x[3]=v1;CALL(M(K(0)+11),4,41);v1=r->x[0];r->x[0]=K(31);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(32)+11),2,42);stuck();}stuck();}
u f36585(run*r,u at){enum{base=36585};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);c=(v1&15)==1&&v1!=N;s[0]=(c?T:N);if(s[0]!=N){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(v1-1);s[3]=v2;goto l9;
l8:;s[3]=N;goto l9;
l9:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l11;
l11:;r->x[0]=s[1];CALL(M(K(6)+11),1,9);s[1]=r->x[0];s[4]=(r->n>1?r->x[1]:N);s[5]=(r->n>2?r->x[2]:N);s[6]=(r->n>3?r->x[3]:N);s[7]=(r->n>4?r->x[4]:N);CALL(M(K(7)+11),0,10);s[8]=r->x[0];CALL(M(K(7)+11),0,11);s[9]=r->x[0];CALL(M(K(7)+11),0,12);s[10]=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(8)+11),1,13);goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=N;v1=x+1;if(s[0]!=N){goto l13;}goto l14;
l13:;l15:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(8)+11),1,14);v1=s[11];goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[10];((u*)x)[1]=N;v2=x+1;v2=v2;goto l16;
l14:;v2=N;goto l16;
l16:;r->x[0]=s[1];r->x[1]=v1;r->x[2]=v2;CALL(M(K(9)+11),3,15);s[1]=r->x[0];l17:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(8)+11),1,16);goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v1=x+1;if(s[0]!=N){goto l18;}goto l19;
l18:;l20:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(8)+11),1,17);v1=s[11];goto l20;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=N;v2=x+1;v2=v2;goto l21;
l19:;v2=N;goto l21;
l21:;r->x[0]=s[4];r->x[1]=v1;r->x[2]=v2;CALL(M(K(9)+11),3,18);s[4]=r->x[0];l22:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(8)+11),1,19);goto l22;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[9];((u*)x)[1]=N;s[11]=x+1;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(0);CALL(M(K(1)+11),2,20);stuck();}s[5]=M(s[5]-1);r->x[0]=K(10);r->x[1]=s[7];r->x[2]=s[8];r->x[3]=s[9];CALL(M(K(0)+11),4,21);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(11)+11),2,22);v1=r->x[0];l23:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(8)+11),1,23);v1=s[5];goto l23;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(12);r->x[1]=v2;r->x[2]=s[6];r->x[3]=s[9];CALL(M(K(0)+11),4,24);s[5]=r->x[0];r->x[0]=K(3);r->x[1]=s[7];r->x[2]=s[8];CALL(M(K(13)+11),3,25);v1=r->x[0];if(s[0]!=N){goto l24;}goto l25;
l24:;l26:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(8)+11),1,26);v1=s[7];goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[10];((u*)x)[1]=N;v2=x+1;v2=v2;goto l27;
l25:;v2=N;goto l27;
l27:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(9)+11),2,27);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[4];r->x[2]=s[11];r->x[3]=s[5];r->x[4]=v1;r->n=5;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,28);stuck();}stuck();}
u f36614(run*r,u at){enum{base=36614};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[1]=M(v1+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]-1);s[2]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[2]=v1;goto l3;
l3:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[3]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[3]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]-1);s[4]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[4]=v1;goto l9;
l9:;c=(s[4]&15)==1&&s[4]!=N;if(c){goto l10;}goto l11;
l10:;v1=M(s[4]-1);s[5]=v1;goto l12;
l11:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,7);v1=r->x[0];s[5]=v1;goto l12;
l12:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[4]=M(s[4]+7);c=(s[4]&15)==1&&s[4]!=N;if(c){goto l13;}goto l14;
l13:;v1=M(s[4]-1);s[6]=v1;goto l15;
l14:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,9);v1=r->x[0];s[6]=v1;goto l15;
l15:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[4]=M(s[4]+7);c=(s[4]&15)==1&&s[4]!=N;if(c){goto l16;}goto l17;
l16:;v1=M(s[4]-1);s[7]=v1;goto l18;
l17:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,11);v1=r->x[0];s[7]=v1;goto l18;
l18:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[4]+7);if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,13);goto l20;
l20:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}s[1]=M(s[1]+7);r->x[0]=K(6);r->x[1]=K(7);r->x[2]=K(8);r->x[3]=K(9);r->x[4]=K(10);r->x[5]=K(11);CALL(M(K(0)+11),6,15);s[4]=r->x[0];r->x[0]=K(12);r->x[1]=K(9);r->x[2]=K(10);r->x[3]=K(11);CALL(M(K(0)+11),4,16);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;CALL(M(K(14)+11),2,17);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(14)+11),2,18);s[8]=r->x[0];r->x[0]=K(16);r->x[1]=N;CALL(M(K(14)+11),2,19);v1=r->x[0];r->x[0]=s[8];r->x[1]=v1;CALL(M(K(14)+11),2,20);s[8]=r->x[0];r->x[0]=K(17);r->x[1]=s[6];CALL(M(K(14)+11),2,21);v1=r->x[0];r->x[0]=s[6];r->x[1]=K(6);r->x[2]=v1;CALL(M(K(18)+11),3,22);v1=r->x[0];l21:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(19)+11),1,23);v1=s[9];goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[10]=x+1;r->x[0]=K(20);r->x[1]=s[6];CALL(M(K(14)+11),2,24);v1=r->x[0];l22:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(19)+11),1,25);v1=s[9];goto l22;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[11]=x+1;r->x[0]=K(21);r->x[1]=s[6];CALL(M(K(14)+11),2,26);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(14)+11),2,27);s[9]=r->x[0];r->x[0]=K(22);r->x[1]=s[5];r->x[2]=K(7);CALL(M(K(18)+11),3,28);s[6]=r->x[0];r->x[0]=K(23);r->x[1]=K(11);r->x[2]=s[5];CALL(M(K(18)+11),3,29);v1=r->x[0];r->x[0]=K(24);r->x[1]=K(11);r->x[2]=v1;r->x[3]=s[5];CALL(M(K(0)+11),4,30);v1=r->x[0];r->x[0]=K(25);r->x[1]=v1;r->x[2]=K(9);r->x[3]=K(10);r->x[4]=K(11);CALL(M(K(0)+11),5,31);v1=r->x[0];r->x[0]=K(26);r->x[1]=v1;r->x[2]=K(7);CALL(M(K(18)+11),3,32);v1=r->x[0];r->x[0]=K(24);r->x[1]=K(15);r->x[2]=s[6];r->x[3]=v1;CALL(M(K(0)+11),4,33);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(14)+11),2,34);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;CALL(M(K(14)+11),2,35);v1=r->x[0];r->x[0]=K(27);r->x[1]=v1;CALL(M(K(14)+11),2,36);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(28)+11),2,37);v1=r->x[0];r->x[0]=K(29);r->x[1]=s[10];r->x[2]=s[11];r->x[3]=v1;CALL(M(K(0)+11),4,38);v1=r->x[0];r->x[0]=K(30);r->x[1]=s[8];r->x[2]=v1;r->x[3]=K(16);CALL(M(K(0)+11),4,39);v1=r->x[0];r->x[0]=K(31);r->x[1]=s[2];r->x[2]=s[4];r->x[3]=v1;CALL(M(K(0)+11),4,40);s[4]=r->x[0];r->x[0]=K(6);r->x[1]=K(7);r->x[2]=K(8);r->x[3]=K(9);r->x[4]=K(10);r->x[5]=K(11);CALL(M(K(0)+11),6,41);s[8]=r->x[0];r->x[0]=s[2];r->x[1]=K(6);r->x[2]=K(7);r->x[3]=K(32);r->x[4]=K(9);r->x[5]=K(33);r->x[6]=K(10);r->x[7]=K(34);s[0]=K(11);CALL(M(K(0)+11),9,42);v1=r->x[0];r->x[0]=K(31);r->x[1]=s[3];r->x[2]=s[8];r->x[3]=v1;CALL(M(K(0)+11),4,43);v1=r->x[0];r->x[0]=K(35);r->x[1]=s[4];r->x[2]=v1;JUMP(M(K(18)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(36)+11),2,44);stuck();}stuck();}
u f36659(run*r,u at){enum{base=36659};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)4ull;((u*)x)[1]=N;v2=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,3);v2=s[1];v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[2]=x+1;l3:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(2)+11),1,4);v2=s[1];v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f36666(run*r,u at){enum{base=36666};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;v2=M(s[0]+33);STORE(v1,v2-1);l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=N;s[2]=x+1;v1=M(s[0]+33);v1=M(v1-1);r->x[0]=K(3);r->x[1]=v1;r->x[2]=K(2);CALL(M(K(4)+11),3,3);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;CALL(M(K(6)+11),4,4);s[2]=r->x[0];r->x[0]=K(7);r->x[1]=s[1];CALL(M(K(8)+11),2,5);s[1]=r->x[0];r->x[0]=K(9);r->x[1]=K(2);CALL(M(K(8)+11),2,6);s[3]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);r->x[0]=K(3);r->x[1]=v1;r->x[2]=K(2);CALL(M(K(4)+11),3,7);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=K(9);CALL(M(K(4)+11),3,8);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[1];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(6)+11),4,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f36677(run*r,u at){enum{base=36677};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f36682(run*r,u at){enum{base=36682};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=(u)4ull;CALL(M(K(1)+11),2,2);v1=r->x[0];r->x[0]=K(2);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,3);v1=r->x[0];r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,4);s[2]=r->x[0];r->x[0]=K(7);r->x[1]=s[0];CALL(M(K(8)+11),2,5);s[0]=r->x[0];r->x[0]=K(9);r->x[1]=K(10);CALL(M(K(8)+11),2,6);s[3]=r->x[0];r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(11)+11),2,7);v1=r->x[0];c=v1==(u)16649ull;if(c){goto l1;}goto l2;
l1:;s[1]=K(12);goto l3;
l2:;s[1]=K(13);goto l3;
l3:;r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(8)+11),2,8);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;r->x[2]=K(9);CALL(M(K(14)+11),3,9);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[0];r->x[2]=s[3];r->x[3]=v1;r->x[4]=K(9);JUMP(M(K(16)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,10);stuck();}stuck();}
u f36693(run*r,u at){enum{base=36693};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f36698(run*r,u at){enum{base=36698};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];{u t0=v1,t1=K(4);s[1]=t0;s[2]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(6)+11),2,5);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(6)+11),2,6);stuck();}s[4]=M(s[1]+7);c=s[3]==(u)16649ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=K(7);r->x[1]=s[2];CALL(M(K(8)+11),2,7);v1=r->x[0];v1=v1;goto l5;
l4:;c=s[3]==(u)17417ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=K(9);r->x[1]=s[2];CALL(M(K(8)+11),2,8);v1=r->x[0];v1=v1;goto l8;
l7:;v1=s[2];goto l8;
l8:;v1=v1;goto l5;
l5:;{u t0=s[4],t1=v1;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(s[1]!=N){goto l2;}goto l9;
l9:;l10:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(10)+11),1,9);goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(4);((u*)x)[1]=N;v1=x+1;r->x[0]=K(11);r->x[1]=s[0];r->x[2]=v1;r->x[3]=s[2];JUMP(M(K(1)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f36709(run*r,u at){enum{base=36709};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f36714(run*r,u at){enum{base=36714};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;s[1]=M(s[0]-1);s[2]=M(s[0]+7);v1=M(s[0]-1);l3:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[3];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;v1=M(s[0]+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(1)+11),2,2);v2=r->x[0];r->x[0]=K(2);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v2;JUMP(M(K(3)+11),4);
l2:;l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,3);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(4);((u*)x)[1]=N;s[1]=x+1;r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,4);v2=r->x[0];r->x[0]=K(2);r->x[1]=s[0];r->x[2]=s[1];r->x[3]=v2;JUMP(M(K(3)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f36720(run*r,u at){enum{base=36720};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l8;
l8:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[0]=M(s[0]+7);r->x[0]=K(6);CALL(M(K(7)+11),1,7);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(8)+11),2,8);v1=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(9)+11),1,9);v1=s[2];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[3]=x+1;r->x[0]=K(10);r->x[1]=s[1];CALL(M(K(8)+11),2,10);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(8)+11),2,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(12)+11),2,12);s[2]=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(14)+11),3,13);v1=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(9)+11),1,14);v1=s[4];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(15);((u*)x)[1]=N;v2=x+1;r->x[0]=K(16);r->x[1]=v1;r->x[2]=v2;CALL(M(K(14)+11),3,15);s[4]=r->x[0];r->x[0]=K(17);r->x[1]=s[1];CALL(M(K(8)+11),2,16);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(14)+11),3,17);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(14)+11),3,18);s[2]=r->x[0];l11:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(9)+11),1,19);goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(11);((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(12)+11),2,20);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;CALL(M(K(0)+11),4,21);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(14)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,22);stuck();}stuck();}
u f36743(run*r,u at){enum{base=36743};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l10;}goto l11;
l10:;v1=M(s[0]-1);s[4]=v1;goto l12;
l11:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,8);v1=r->x[0];s[4]=v1;goto l12;
l12:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[0]+7);if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,10);goto l14;
l14:;{u a=(u)16ull,b=s[4];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,11);x=r->x[0];}}v1=x;{u a=(u)26ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,12);x=r->x[0];}}v1=x;r->x[0]=K(8);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];r->x[4]=v1;CALL(M(K(0)+11),5,13);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=s[1];JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f36758(run*r,u at){enum{base=36758};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,6);goto l8;
l8:;{u a=(u)16ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;{u a=(u)26ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f36768(run*r,u at){enum{base=36768};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);r->x[1]=(u)54ull;CALL(M(K(3)+11),2,2);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(5)+11),3,3);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(6)+11),1,4);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(7);((u*)x)[1]=N;v2=x+1;r->x[0]=K(8);r->x[1]=v1;r->x[2]=N;r->x[3]=v2;CALL(M(K(0)+11),4,5);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(3)+11),2,6);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(3)+11),2,7);s[1]=r->x[0];r->x[0]=K(2);r->x[1]=(u)56ull;CALL(M(K(3)+11),2,8);v1=r->x[0];l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(6)+11),1,9);v1=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=s[1];r->x[1]=s[0];r->x[2]=v2;JUMP(M(K(11)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f36779(run*r,u at){enum{base=36779};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,2);goto l2;
l2:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f36783(run*r,u at){enum{base=36783};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v1-1);{u a=v2;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[0]=v1;r->x[0]=a;CALL(M(K(5)+11),1,5);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(v1+7);s[0]=v2;goto l6;
l5:;s[0]=v1;goto l6;
l6:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]-1);v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;r->x[2]=s[0];JUMP(M(K(6)+11),3);
l8:;r->x[0]=s[1];r->x[1]=N;r->x[2]=s[0];JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f36791(run*r,u at){enum{base=36791};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=s[0];CALL(M(K(6)+11),2,8);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[4]=M(v1-1);r->x[0]=K(7);r->x[1]=s[0];CALL(M(K(6)+11),2,11);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}s[0]=M(v1+7);c=s[1]==K(8);if(c){goto l10;}goto l11;
l10:;s[5]=N;goto l12;
l11:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v1=M(s[2]-1);if(v1!=N){goto l13;}goto l14;
l13:;v1=v1;goto l15;
l14:;v1=K(8);goto l15;
l15:;s[5]=v1;goto l12;
l12:;if(s[5]!=N){goto l16;}goto l17;
l16:;r->x[0]=s[5];CALL(M(K(9)+11),1,14);v1=r->x[0];s[6]=v1;goto l18;
l17:;s[6]=N;goto l18;
l18:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}v1=M(s[2]+7);{u t0=v1,t1=N;s[7]=t0;s[8]=t1;}goto l19;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,16);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v1=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}s[9]=M(s[7]+7);r->x[0]=v1;CALL(M(K(9)+11),1,19);v1=r->x[0];{u t0=v1,t1=s[8];s[10]=t0;s[11]=t1;}goto l21;
l22:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,20);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(0);CALL(M(K(1)+11),2,21);stuck();}s[12]=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(0);CALL(M(K(1)+11),2,22);stuck();}s[13]=M(s[10]+7);if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(0);CALL(M(K(1)+11),2,23);stuck();}v1=M(s[12]-1);r->x[0]=v1;r->x[1]=s[6];CALL(M(K(6)+11),2,24);v1=r->x[0];if(v1!=N){goto l23;}goto l24;
l24:;if((s[12]&15)!=1){r->x[0]=s[12];r->x[1]=K(0);CALL(M(K(1)+11),2,25);stuck();}v1=M(s[12]-1);r->x[0]=v1;r->x[1]=s[11];CALL(M(K(6)+11),2,26);v1=r->x[0];if(v1!=N){goto l23;}goto l25;
l23:;v1=s[11];goto l26;
l25:;l27:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,27);goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[12];((u*)x)[1]=s[11];v1=x+1;v1=v1;goto l26;
l26:;{u t0=s[13],t1=v1;s[10]=t0;s[11]=t1;}goto l21;
l21:;if(s[10]!=N){goto l22;}goto l28;
l28:;{u t0=s[9],t1=s[11];s[7]=t0;s[8]=t1;}goto l19;
l19:;if(s[7]!=N){goto l20;}goto l29;
l29:;{u t0=s[3],t1=s[8];s[10]=t0;s[9]=t1;}goto l30;
l31:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,28);}if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(0);CALL(M(K(1)+11),2,29);stuck();}v1=M(s[10]-1);if((s[10]&15)!=1){r->x[0]=s[10];r->x[1]=K(0);CALL(M(K(1)+11),2,30);stuck();}s[7]=M(s[10]+7);c=(v1&15)==1&&v1!=N;if(c){goto l32;}goto l33;
l32:;s[8]=v1;goto l34;
l33:;l35:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(11)+11),1,31);v1=s[8];goto l35;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;s[8]=v2;goto l34;
l34:;v1=M(s[8]-1);r->x[0]=v1;r->x[1]=s[6];CALL(M(K(6)+11),2,32);v1=r->x[0];if(v1!=N){goto l36;}goto l37;
l37:;v1=M(s[8]-1);r->x[0]=v1;r->x[1]=s[9];CALL(M(K(6)+11),2,33);v1=r->x[0];if(v1!=N){goto l36;}goto l38;
l36:;v1=s[9];goto l39;
l38:;s[11]=M(s[8]-1);v1=M(s[8]+7);r->x[0]=v1;r->x[1]=K(12);CALL(M(K(13)+11),2,34);v1=r->x[0];if(v1!=N){goto l40;}goto l41;
l40:;s[13]=v1;goto l42;
l41:;v1=M(s[8]-1);r->x[0]=v1;CALL(M(K(14)+11),1,35);v1=r->x[0];r->x[0]=v1;r->x[1]=K(15);CALL(M(K(16)+11),2,36);v1=r->x[0];s[13]=v1;goto l42;
l42:;v1=M(s[8]+7);r->x[0]=v1;r->x[1]=K(17);CALL(M(K(13)+11),2,37);v1=r->x[0];r->x[0]=s[11];r->x[1]=s[13];r->x[2]=v1;CALL(M(K(18)+11),3,38);v1=r->x[0];l43:x=r->room+16;if(x>BLOCK(2)){s[11]=v1;r->x[0]=32;CALL(M(K(11)+11),1,39);v1=s[11];goto l43;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[9];v2=x+1;v1=v2;goto l39;
l39:;{u t0=s[7],t1=v1;s[10]=t0;s[9]=t1;}goto l30;
l30:;if(s[10]!=N){goto l31;}goto l44;
l44:;r->x[0]=s[9];CALL(M(K(19)+11),1,40);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[1];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(0)+11),4,41);s[5]=r->x[0];r->x[0]=K(21);r->x[1]=s[1];CALL(M(K(22)+11),2,42);s[7]=r->x[0];r->x[0]=K(21);r->x[1]=K(23);CALL(M(K(22)+11),2,43);v1=r->x[0];r->x[0]=K(24);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(18)+11),3,44);s[7]=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,45);stuck();}v1=M(s[2]+7);r->x[0]=K(21);r->x[1]=v1;CALL(M(K(22)+11),2,46);v1=r->x[0];r->x[0]=K(25);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(18)+11),3,47);s[7]=r->x[0];r->x[0]=K(21);r->x[1]=s[1];CALL(M(K(22)+11),2,48);s[2]=r->x[0];r->x[0]=K(21);r->x[1]=K(26);CALL(M(K(22)+11),2,49);v1=r->x[0];r->x[0]=K(24);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(18)+11),3,50);s[2]=r->x[0];l45:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,51);goto l45;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(0);((u*)x)[1]=N;s[9]=x+1;{u t0=s[0],t1=N;s[0]=t0;s[6]=t1;}goto l46;
l47:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,52);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,53);stuck();}v1=M(s[0]-1);r->x[0]=K(21);r->x[1]=v1;CALL(M(K(22)+11),2,54);s[10]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,55);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,56);stuck();}v1=M(v1-1);r->x[0]=K(27);r->x[1]=N;r->x[2]=v1;CALL(M(K(18)+11),3,57);v1=r->x[0];r->x[0]=K(28);r->x[1]=v1;CALL(M(K(22)+11),2,58);v1=r->x[0];r->x[0]=K(29);r->x[1]=s[10];r->x[2]=v1;CALL(M(K(18)+11),3,59);v1=r->x[0];l48:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;r->x[0]=32;CALL(M(K(11)+11),1,60);v1=s[10];goto l48;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];v2=x+1;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,61);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,62);stuck();}v1=M(v1+7);{u t0=v1,t1=v2;s[0]=t0;s[6]=t1;}goto l46;
l46:;if(s[0]!=N){goto l47;}goto l49;
l49:;r->x[0]=s[6];CALL(M(K(19)+11),1,63);v2=r->x[0];r->x[0]=s[9];r->x[1]=v2;CALL(M(K(30)+11),2,64);v2=r->x[0];r->x[0]=K(25);r->x[1]=s[2];r->x[2]=v2;CALL(M(K(18)+11),3,65);v2=r->x[0];r->x[0]=K(31);r->x[1]=s[5];r->x[2]=s[7];r->x[3]=v2;CALL(M(K(0)+11),4,66);s[7]=r->x[0];v2=K(32);r->x[0]=v2;r->x[1]=s[3];CALL(M(K(33)+11),2,67);s[3]=r->x[0];r->x[0]=K(21);r->x[1]=s[1];CALL(M(K(22)+11),2,68);s[5]=r->x[0];r->x[0]=K(21);r->x[1]=K(34);CALL(M(K(22)+11),2,69);v2=r->x[0];r->x[0]=K(24);r->x[1]=s[5];r->x[2]=v2;CALL(M(K(18)+11),3,70);s[5]=r->x[0];if(s[4]!=N){goto l50;}goto l51;
l51:;v2=N;goto l52;
l50:;{u a=s[4];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(35)+11),1,71);x=r->x[0];}}c=x!=N;if(c){goto l53;}goto l54;
l53:;r->x[0]=K(36);r->x[1]=K(37);CALL(M(K(22)+11),2,72);s[2]=r->x[0];r->x[0]=K(38);r->x[1]=s[4];r->x[2]=K(37);CALL(M(K(18)+11),3,73);v2=r->x[0];r->x[0]=K(27);r->x[1]=s[2];r->x[2]=K(36);r->x[3]=v2;CALL(M(K(0)+11),4,74);v2=r->x[0];r->x[0]=K(28);r->x[1]=v2;CALL(M(K(22)+11),2,75);v2=r->x[0];v2=v2;goto l55;
l54:;r->x[0]=K(28);r->x[1]=s[4];CALL(M(K(22)+11),2,76);v2=r->x[0];v2=v2;goto l55;
l55:;v2=v2;goto l52;
l52:;r->x[0]=K(25);r->x[1]=s[5];r->x[2]=v2;CALL(M(K(18)+11),3,77);s[5]=r->x[0];r->x[0]=K(21);r->x[1]=s[1];CALL(M(K(22)+11),2,78);v2=r->x[0];r->x[0]=s[5];r->x[1]=v2;CALL(M(K(22)+11),2,79);v2=r->x[0];r->x[0]=s[7];r->x[1]=s[3];r->x[2]=v2;JUMP(M(K(30)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(39)+11),2,80);stuck();}stuck();}
u f36872(run*r,u at){enum{base=36872};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;l4:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;s[0]=v2;goto l3;
l3:;v1=M(s[0]+7);{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[1]-1);r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,4);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}s[3]=M(v1-1);l9:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,7);goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=N;s[4]=x+1;v1=M(s[0]-1);r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,8);v1=r->x[0];r->x[0]=K(9);r->x[1]=K(6);r->x[2]=v1;CALL(M(K(10)+11),3,9);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[3];r->x[2]=s[4];r->x[3]=v1;CALL(M(K(2)+11),4,10);v1=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(0)+11),1,11);v1=s[4];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;s[4]=v2;goto l11;
l8:;s[4]=s[2];goto l11;
l11:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,12);stuck();}v1=M(s[1]-1);c=v1==K(12);if(c){goto l12;}goto l13;
l12:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,13);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,14);stuck();}v1=M(v1-1);r->x[0]=K(13);r->x[1]=v1;CALL(M(K(8)+11),2,15);s[3]=r->x[0];r->x[0]=K(14);r->x[1]=K(6);CALL(M(K(8)+11),2,16);s[5]=r->x[0];v1=M(s[0]-1);r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,17);v1=r->x[0];r->x[0]=K(15);r->x[1]=K(14);r->x[2]=K(6);r->x[3]=v1;CALL(M(K(2)+11),4,18);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[3];r->x[2]=s[5];r->x[3]=v1;CALL(M(K(2)+11),4,19);v1=r->x[0];l14:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(0)+11),1,20);v1=s[5];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[4];v2=x+1;s[5]=v2;goto l15;
l13:;s[5]=s[4];goto l15;
l15:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,21);stuck();}v1=M(s[1]-1);c=v1==K(16);if(c){goto l16;}goto l17;
l16:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,22);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,23);stuck();}s[4]=M(v1-1);r->x[0]=K(14);r->x[1]=K(6);CALL(M(K(8)+11),2,24);s[3]=r->x[0];v1=M(s[0]-1);r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,25);v1=r->x[0];r->x[0]=K(15);r->x[1]=K(14);r->x[2]=K(6);r->x[3]=v1;CALL(M(K(2)+11),4,26);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[4];r->x[2]=s[3];r->x[3]=v1;CALL(M(K(2)+11),4,27);v1=r->x[0];l18:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(0)+11),1,28);v1=s[3];goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[5];v2=x+1;v1=v2;goto l19;
l17:;v1=s[5];goto l19;
l19:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,29);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(2);CALL(M(K(3)+11),2,30);stuck();}v2=M(v2+7);{u t0=v2,t1=v1;s[1]=t0;s[2]=t1;}goto l5;
l5:;if(s[1]!=N){goto l6;}goto l20;
l20:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,31);stuck();}stuck();}
u f36904(run*r,u at){enum{base=36904};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}s[1]=M(s[1]+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);l10:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(5)+11),1,8);v1=s[0];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->x[1]=v1;CALL(M(K(7)+11),2,9);s[0]=r->x[0];l11:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,10);goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(8);((u*)x)[1]=N;s[4]=x+1;r->x[0]=K(9);r->x[1]=K(8);r->x[2]=s[3];CALL(M(K(10)+11),3,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(7)+11),2,12);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(10)+11),3,13);s[4]=r->x[0];r->x[0]=K(12);r->x[1]=N;r->x[2]=T;CALL(M(K(10)+11),3,14);v1=r->x[0];r->x[0]=s[2];r->x[1]=N;r->x[2]=K(13);r->x[3]=s[4];r->x[4]=v1;CALL(M(K(0)+11),5,15);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,16);stuck();}stuck();}
u f36921(run*r,u at){enum{base=36921};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);CALL(M(K(6)+11),1,4);s[2]=r->x[0];CALL(M(K(6)+11),0,5);s[3]=r->x[0];CALL(M(K(6)+11),0,6);s[4]=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,7);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;s[5]=x+1;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,8);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;s[6]=x+1;r->x[0]=s[4];r->x[1]=N;CALL(M(K(8)+11),2,9);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(7)+11),1,10);v1=s[7];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[8]=x+1;l7:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,11);goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(0);((u*)x)[1]=N;s[7]=x+1;l8:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(7)+11),1,12);goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(10)+11),2,13);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(11)+11),2,14);s[7]=r->x[0];r->x[0]=K(12);r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(13)+11),3,15);v1=r->x[0];r->x[0]=K(14);r->x[1]=N;r->x[2]=v1;CALL(M(K(13)+11),3,16);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(8)+11),2,17);s[1]=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,18);goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(16);((u*)x)[1]=N;s[6]=x+1;r->x[0]=K(17);r->x[1]=s[4];r->x[2]=K(16);CALL(M(K(13)+11),3,19);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(13)+11),3,20);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(8)+11),2,21);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[7];r->x[2]=s[1];r->x[3]=v1;CALL(M(K(0)+11),4,22);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(8)+11),2,23);v1=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(7)+11),1,24);v1=s[7];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[1]=x+1;r->x[0]=K(19);r->x[1]=s[3];CALL(M(K(8)+11),2,25);s[7]=r->x[0];l11:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,26);goto l11;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(20);o[0]=(u)528651ull;o[5]=s[5];o[6]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(10)+11),2,27);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(11)+11),2,28);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(13)+11),3,29);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(13)+11),3,30);v1=r->x[0];r->x[0]=K(22);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(13)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,31);stuck();}stuck();}
u f36953(run*r,u at){enum{base=36953};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;v2=M(s[0]+33);STORE(v1,v2-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v1=M(v1+7);r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,4);s[2]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v1=M(v1+7);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(4)+11),2,7);s[3]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v1=M(s[1]-1);r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,9);s[1]=r->x[0];{u a=s[2];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(8)+11),1,10);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;s[2]=s[2];goto l3;
l2:;if(s[2]!=N){goto l4;}goto l5;
l4:;r->x[0]=K(9);r->x[1]=s[2];CALL(M(K(7)+11),2,11);v1=r->x[0];v1=v1;goto l6;
l5:;v1=N;goto l6;
l6:;s[2]=v1;goto l3;
l3:;if(s[3]!=N){goto l7;}goto l8;
l7:;r->x[0]=K(9);r->x[1]=s[3];CALL(M(K(7)+11),2,12);v1=r->x[0];v1=v1;goto l9;
l8:;v1=N;goto l9;
l9:;v2=M(s[0]+33);v2=M(v2-1);r->x[0]=K(1);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;r->x[4]=v2;JUMP(M(K(1)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,13);stuck();}stuck();}
u f36967(run*r,u at){enum{base=36967};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);s[2]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(3)+11),1,5);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1+7);goto l4;
l4:;s[2]=v1;goto l1;
l3:;v1=M(s[0]+33);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,8);x=r->x[0];}}s[3]=x;v1=M(s[0]+33);STORE(s[3],v1-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v1=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(v1-1);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];CALL(M(K(7)+11),2,12);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(6)+11),2,13);v1=r->x[0];v2=M(s[0]+41);r->x[0]=K(9);r->x[1]=v1;r->x[2]=v2;CALL(M(K(10)+11),3,14);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,15);stuck();}stuck();}
u f36983(run*r,u at){enum{base=36983};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->x[1]=v1;CALL(M(K(4)+11),2,3);s[0]=r->x[0];l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,4);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=N;s[1]=x+1;r->x[0]=K(6);r->x[1]=N;r->x[2]=K(5);CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(7)+11),3,6);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,7);stuck();}stuck();}
u f36991(run*r,u at){enum{base=36991};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);v1=M(K(5)+11);r->x[0]=K(6);r->x[1]=s[0];r->x[2]=K(7);r->x[3]=v1;CALL(M(K(8)+11),4,4);s[2]=r->x[0];r->x[0]=K(9);CALL(M(K(10)+11),1,5);s[3]=r->x[0];CALL(M(K(10)+11),0,6);s[4]=r->x[0];CALL(M(K(10)+11),0,7);s[5]=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,8);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;s[6]=x+1;if(s[2]!=N){goto l5;}goto l6;
l5:;CALL(M(K(10)+11),0,9);s[7]=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v1=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(v1-1);r->x[0]=K(12);r->x[1]=v1;CALL(M(K(13)+11),2,12);v1=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}v2=M(s[2]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(14)+11),2,15);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(13)+11),2,16);s[8]=r->x[0];r->x[0]=K(16);r->x[1]=s[3];r->x[2]=s[1];CALL(M(K(17)+11),3,17);v1=r->x[0];r->x[0]=K(3);r->x[1]=v1;CALL(M(K(13)+11),2,18);s[9]=r->x[0];r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(18)+11),2,19);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;CALL(M(K(14)+11),2,20);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[7];r->x[2]=v1;CALL(M(K(17)+11),3,21);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(17)+11),3,22);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(17)+11),3,23);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[7];r->x[2]=v1;JUMP(M(K(17)+11),3);
l6:;v1=M(K(5)+11);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(21)+11),2,24);v1=r->x[0];r->x[0]=K(22);r->x[1]=v1;CALL(M(K(13)+11),2,25);v1=r->x[0];r->x[0]=K(23);r->x[1]=v1;CALL(M(K(13)+11),2,26);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(13)+11),2,27);s[7]=r->x[0];r->x[0]=K(24);r->x[1]=s[5];r->x[2]=K(25);CALL(M(K(17)+11),3,28);v1=r->x[0];r->x[0]=K(25);r->x[1]=v1;CALL(M(K(13)+11),2,29);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(11)+11),1,30);v1=s[8];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[9]=x+1;r->x[0]=K(16);r->x[1]=s[3];r->x[2]=s[1];CALL(M(K(17)+11),3,31);v1=r->x[0];r->x[0]=K(26);r->x[1]=s[9];r->x[2]=v1;CALL(M(K(17)+11),3,32);v1=r->x[0];r->x[0]=K(27);r->x[1]=s[5];r->x[2]=v1;CALL(M(K(17)+11),3,33);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(13)+11),2,34);v1=r->x[0];r->x[0]=s[7];r->x[1]=v1;CALL(M(K(13)+11),2,35);s[7]=r->x[0];r->x[0]=K(28);r->x[1]=s[4];CALL(M(K(13)+11),2,36);v1=r->x[0];r->x[0]=K(29);r->x[1]=v1;CALL(M(K(13)+11),2,37);s[9]=r->x[0];r->x[0]=K(30);r->x[1]=s[5];CALL(M(K(13)+11),2,38);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(13)+11),2,39);v1=r->x[0];l8:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(11)+11),1,40);v1=s[8];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[1]=x+1;r->x[0]=K(28);r->x[1]=s[5];CALL(M(K(13)+11),2,41);v1=r->x[0];r->x[0]=K(29);r->x[1]=v1;CALL(M(K(13)+11),2,42);s[8]=r->x[0];r->x[0]=K(31);r->x[1]=s[4];CALL(M(K(13)+11),2,43);s[4]=r->x[0];l9:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(11)+11),1,44);goto l9;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(32);o[0]=(u)528651ull;o[5]=s[6];o[6]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(21)+11),2,45);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(14)+11),2,46);v1=r->x[0];r->x[0]=K(26);r->x[1]=s[1];r->x[2]=s[8];r->x[3]=v1;CALL(M(K(0)+11),4,47);v1=r->x[0];r->x[0]=K(33);r->x[1]=s[7];r->x[2]=s[9];r->x[3]=v1;CALL(M(K(0)+11),4,48);v1=r->x[0];r->x[0]=K(19);r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(17)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(34)+11),2,49);stuck();}stuck();}
u f37041(run*r,u at){enum{base=37041};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[1]=r->x[0];v2=M(v1+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}s[2]=x;v2=M(v1+33);STORE(s[2],v2-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(v2-1);if(v2!=N){goto l1;}goto l2;
l1:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v2=M(v2-1);v1=M(v1+41);r->x[0]=v2;r->x[1]=v1;CALL(M(K(3)+11),2,7);v2=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(4)+11),1,8);v2=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;v1=v1;goto l4;
l2:;v1=N;goto l4;
l4:;r->x[0]=K(5);r->x[1]=v1;CALL(M(K(3)+11),2,9);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,10);stuck();}v2=M(s[1]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(1);CALL(M(K(2)+11),2,11);stuck();}v2=M(v2+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(6)+11),2,12);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,13);stuck();}stuck();}
u f37055(run*r,u at){enum{base=37055};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);v1=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];v1=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,4);v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(0);((u*)x)[1]=N;s[2]=x+1;v2=K(6);r->x[0]=v2;r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(8)+11),2,6);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=K(10);CALL(M(K(11)+11),3,7);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(12)+11),2,8);v1=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(5)+11),1,9);v1=s[2];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(13);r->x[1]=v2;CALL(M(K(12)+11),2,10);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,11);stuck();}stuck();}
u f37067(run*r,u at){enum{base=37067};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[0]-1);r->x[0]=K(2);r->x[1]=v1;CALL(M(K(3)+11),2,2);v1=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(v2-1);r->x[0]=K(4);r->x[1]=v1;r->x[2]=v2;JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f37073(run*r,u at){enum{base=37073};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,6);goto l8;
l8:;r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(7)+11),2,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f37082(run*r,u at){enum{base=37082};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=K(6);r->x[2]=K(7);CALL(M(K(8)+11),3,4);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(9)+11),1,5);s[1]=r->x[0];r->x[0]=K(10);r->x[1]=s[0];CALL(M(K(11)+11),2,6);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(8)+11),3,7);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[2];r->x[2]=v1;JUMP(M(K(8)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,8);stuck();}stuck();}
u f37091(run*r,u at){enum{base=37091};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,7);goto l11;
l11:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[0]=M(s[0]+7);CALL(M(K(6)+11),0,9);s[1]=r->x[0];r->x[0]=K(7);r->x[1]=s[3];CALL(M(K(8)+11),2,10);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(8)+11),2,11);v1=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(9)+11),1,12);v1=s[3];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[4]=x+1;r->x[0]=K(10);r->x[1]=s[1];CALL(M(K(8)+11),2,13);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(8)+11),2,14);v1=r->x[0];l13:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(9)+11),1,15);v1=s[3];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[1]=x+1;r->x[0]=K(12);r->x[1]=K(11);CALL(M(K(8)+11),2,16);s[3]=r->x[0];r->x[0]=K(13);r->x[1]=K(11);CALL(M(K(8)+11),2,17);v1=r->x[0];r->x[0]=K(14);r->x[1]=T;r->x[2]=s[3];r->x[3]=v1;CALL(M(K(0)+11),4,18);v1=r->x[0];r->x[0]=K(15);r->x[1]=K(11);r->x[2]=v1;r->x[3]=N;CALL(M(K(0)+11),4,19);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(17)+11),3,20);v1=r->x[0];r->x[0]=K(18);r->x[1]=v1;CALL(M(K(8)+11),2,21);v1=r->x[0];r->x[0]=s[2];r->x[1]=N;r->x[2]=v1;CALL(M(K(17)+11),3,22);v1=r->x[0];l14:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(9)+11),1,23);v1=s[2];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(19);r->x[1]=v2;CALL(M(K(8)+11),2,24);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(20)+11),2,25);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[4];r->x[2]=v1;JUMP(M(K(17)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,26);stuck();}stuck();}
u f37118(run*r,u at){enum{base=37118};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(6)+11),2,6);s[3]=r->x[0];r->x[0]=K(5);r->x[1]=K(7);CALL(M(K(6)+11),2,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(9)+11),3,8);s[3]=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(10)+11),1,9);goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(11);((u*)x)[1]=N;s[4]=x+1;r->x[0]=K(12);r->x[1]=s[2];r->x[2]=K(11);CALL(M(K(9)+11),3,10);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(13)+11),2,11);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(9)+11),3,12);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(6)+11),2,13);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(9)+11),3,14);s[3]=r->x[0];r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(6)+11),2,15);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,16);stuck();}stuck();}
u f37135(run*r,u at){enum{base=37135};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=N;r->x[2]=s[1];CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,6);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,7);stuck();}stuck();}
u f37143(run*r,u at){enum{base=37143};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=N;CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(7)+11),2,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(6)+11),2,8);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f37153(run*r,u at){enum{base=37153};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);v2=v1;goto l10;
l11:;if(r->sp<BLOCK(1)){s[4]=v2;s[1]=v1;CALL(M(K(5)+11),0,7);v2=s[4];v1=s[1];}v3=M(v2-1);c=v3==K(6);if(c){goto l12;}goto l13;
l12:;v2=v2;goto l14;
l13:;v3=M(v2+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v3=M(v3+7);v2=v3;goto l10;
l10:;c=(v2&15)==1&&v2!=N;if(c){goto l11;}goto l15;
l15:;v2=N;goto l14;
l14:;if(v2!=N){goto l16;}goto l17;
l16:;v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(v2-1);s[4]=v2;goto l18;
l17:;s[4]=N;goto l18;
l18:;v1=v1;goto l19;
l20:;if(r->sp<BLOCK(1)){s[1]=v1;CALL(M(K(5)+11),0,10);v1=s[1];}v2=M(v1-1);c=v2==K(7);if(c){goto l21;}goto l22;
l21:;v1=v1;goto l23;
l22:;v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v2=M(v2+7);v1=v2;goto l19;
l19:;c=(v1&15)==1&&v1!=N;if(c){goto l20;}goto l24;
l24:;v1=N;goto l23;
l23:;if(v1!=N){goto l25;}goto l26;
l25:;v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(v1-1);s[1]=v1;goto l27;
l26:;s[1]=N;goto l27;
l27:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}s[0]=M(s[0]+7);r->x[0]=K(8);r->x[1]=K(9);r->x[2]=s[3];CALL(M(K(10)+11),3,14);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(12)+11),2,15);s[5]=r->x[0];if(s[4]!=N){goto l28;}goto l29;
l28:;r->x[0]=K(13);r->x[1]=s[2];CALL(M(K(12)+11),2,16);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;r->x[2]=s[3];CALL(M(K(10)+11),3,17);v1=r->x[0];l30:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(15)+11),1,18);v1=s[4];goto l30;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[6]=x+1;if(s[0]!=N){goto l31;}goto l32;
l31:;r->x[0]=K(16);r->x[1]=(u)8201ull;r->x[2]=s[3];CALL(M(K(10)+11),3,19);v1=r->x[0];l33:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(15)+11),1,20);v1=s[4];goto l33;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;v2=v2;goto l34;
l32:;v2=N;goto l34;
l34:;r->x[0]=s[6];r->x[1]=v2;CALL(M(K(17)+11),2,21);v2=r->x[0];s[6]=v2;goto l35;
l29:;s[6]=N;goto l35;
l35:;if(s[1]!=N){goto l36;}goto l37;
l36:;r->x[0]=K(16);r->x[1]=(u)8201ull;r->x[2]=s[3];CALL(M(K(10)+11),3,22);s[1]=r->x[0];r->x[0]=K(18);r->x[1]=s[2];r->x[2]=s[3];CALL(M(K(10)+11),3,23);v2=r->x[0];r->x[0]=s[1];r->x[1]=v2;CALL(M(K(12)+11),2,24);v2=r->x[0];s[1]=v2;goto l38;
l37:;s[1]=N;goto l38;
l38:;r->x[0]=K(8);r->x[1]=K(19);r->x[2]=s[3];CALL(M(K(10)+11),3,25);v2=r->x[0];r->x[0]=v2;r->x[1]=N;CALL(M(K(12)+11),2,26);v2=r->x[0];r->x[0]=s[5];r->x[1]=s[6];r->x[2]=s[0];r->x[3]=s[1];r->x[4]=v2;JUMP(M(K(17)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,27);stuck();}stuck();}
u f37181(run*r,u at){enum{base=37181};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);r->x[1]=(u)20ull;CALL(M(K(3)+11),2,2);s[1]=r->x[0];r->x[0]=K(4);r->x[1]=N;CALL(M(K(3)+11),2,3);s[2]=r->x[0];r->x[0]=K(5);r->x[1]=T;CALL(M(K(3)+11),2,4);s[3]=r->x[0];r->x[0]=K(6);r->x[1]=N;CALL(M(K(3)+11),2,5);s[4]=r->x[0];r->x[0]=K(7);r->x[1]=N;CALL(M(K(3)+11),2,6);s[5]=r->x[0];r->x[0]=K(8);r->x[1]=N;CALL(M(K(3)+11),2,7);s[6]=r->x[0];r->x[0]=K(9);r->x[1]=(u)20ull;CALL(M(K(3)+11),2,8);s[7]=r->x[0];r->x[0]=K(10);r->x[1]=K(11);CALL(M(K(3)+11),2,9);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(3)+11),2,10);v1=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=s[3];r->x[3]=s[4];r->x[4]=s[5];r->x[5]=s[6];r->x[6]=s[7];r->x[7]=v1;CALL(M(K(0)+11),8,11);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;CALL(M(K(3)+11),2,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(14)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,13);stuck();}stuck();}
u f37195(run*r,u at){enum{base=37195};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);l7:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,6);v1=s[1];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->x[1]=v1;CALL(M(K(7)+11),2,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(8)+11),2,8);v1=r->x[0];l8:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,9);v1=s[1];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[3]=x+1;l9:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,10);goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(9);((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(7)+11),2,11);s[0]=r->x[0];r->x[0]=K(10);r->x[1]=s[2];CALL(M(K(8)+11),2,12);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(12)+11),3,13);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(12)+11),3,14);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,15);stuck();}stuck();}
u f37211(run*r,u at){enum{base=37211};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(s[1]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,7);goto l11;
l11:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[0]=M(s[0]+7);r->x[0]=s[2];r->x[1]=s[3];CALL(M(K(6)+11),2,9);v1=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(7)+11),1,10);v1=s[3];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[1]=x+1;l13:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,11);goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(8);((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,12);s[0]=r->x[0];r->x[0]=K(10);r->x[1]=s[2];CALL(M(K(6)+11),2,13);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(12)+11),3,14);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(12)+11),3,15);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,16);stuck();}stuck();}
u f37228(run*r,u at){enum{base=37228};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}s[1]=M(s[1]+7);c=(s[1]&15)==1&&s[1]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]-1);v1=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];v1=v1;goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(s[1]+7);v3=v2;goto l10;
l11:;if(r->sp<BLOCK(1)){s[4]=v3;s[1]=v2;s[3]=v1;CALL(M(K(5)+11),0,7);v3=s[4];v2=s[1];v1=s[3];}v4=M(v3-1);c=v4==K(6);if(c){goto l12;}goto l13;
l12:;v3=v3;goto l14;
l13:;v4=M(v3+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v4=M(v4+7);v3=v4;goto l10;
l10:;c=(v3&15)==1&&v3!=N;if(c){goto l11;}goto l15;
l15:;v3=N;goto l14;
l14:;if(v3!=N){goto l16;}goto l17;
l16:;v3=M(v3+7);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v3=M(v3-1);v3=v3;goto l18;
l17:;v3=(u)0ull;goto l18;
l18:;v4=v2;goto l19;
l20:;if(r->sp<BLOCK(1)){s[5]=v4;s[4]=v3;s[1]=v2;s[3]=v1;CALL(M(K(5)+11),0,10);v4=s[5];v3=s[4];v2=s[1];v1=s[3];}v5=M(v4-1);c=v5==K(7);if(c){goto l21;}goto l22;
l21:;v4=v4;goto l23;
l22:;v5=M(v4+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v5=M(v5+7);v4=v5;goto l19;
l19:;c=(v4&15)==1&&v4!=N;if(c){goto l20;}goto l24;
l24:;v4=N;goto l23;
l23:;if(v4!=N){goto l25;}goto l26;
l25:;v4=M(v4+7);if((v4&15)!=1){r->x[0]=v4;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v4=M(v4-1);v4=v4;goto l27;
l26:;v4=N;goto l27;
l27:;v2=v2;goto l28;
l29:;if(r->sp<BLOCK(1)){s[1]=v2;s[5]=v4;s[4]=v3;s[3]=v1;CALL(M(K(5)+11),0,13);v2=s[1];v4=s[5];v3=s[4];v1=s[3];}v5=M(v2-1);c=v5==K(8);if(c){goto l30;}goto l31;
l30:;v2=v2;goto l32;
l31:;v5=M(v2+7);if((v5&15)!=1){r->x[0]=v5;r->x[1]=K(0);CALL(M(K(1)+11),2,14);stuck();}v5=M(v5+7);v2=v5;goto l28;
l28:;c=(v2&15)==1&&v2!=N;if(c){goto l29;}goto l33;
l33:;v2=N;goto l32;
l32:;if(v2!=N){goto l34;}goto l35;
l34:;v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}(void)(M(v2-1));goto l35;
l35:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,16);stuck();}s[0]=M(s[0]+7);r->x[0]=K(9);r->x[1]=v1;r->x[2]=v3;r->x[3]=v4;CALL(M(K(0)+11),4,17);v4=r->x[0];r->x[0]=s[2];r->x[1]=v4;CALL(M(K(10)+11),2,18);v4=r->x[0];l36:x=r->room+16;if(x>BLOCK(2)){s[2]=v4;r->x[0]=32;CALL(M(K(11)+11),1,19);v4=s[2];goto l36;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v4;((u*)x)[1]=N;v3=x+1;r->x[0]=K(12);r->x[1]=v3;CALL(M(K(10)+11),2,20);v4=r->x[0];r->x[0]=v4;r->x[1]=s[0];JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,21);stuck();}stuck();}
u f37250(run*r,u at){enum{base=37250};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]+7);c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}(void)(M(v1-1));goto l8;
l8:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1+7);if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,7);goto l10;
l10:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}s[0]=M(s[0]+7);l11:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,9);goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(7);((u*)x)[1]=N;v1=x+1;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(8)+11),2,10);v1=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(6)+11),1,11);v1=s[1];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=K(9);r->x[1]=v2;CALL(M(K(8)+11),2,12);s[1]=r->x[0];r->x[0]=K(10);r->x[1]=s[2];CALL(M(K(8)+11),2,13);v1=r->x[0];l13:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(6)+11),1,14);v1=s[2];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=s[1];r->x[1]=s[0];r->x[2]=v2;JUMP(M(K(11)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,15);stuck();}stuck();}
u f37266(run*r,u at){enum{base=37266};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]+7);c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v1-1);s[1]=v2;goto l9;
l8:;s[1]=K(5);goto l9;
l9:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1+7);c=(v1&15)==1&&v1!=N;if(c){goto l10;}goto l11;
l10:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(v1-1);s[3]=v2;goto l12;
l11:;s[3]=N;goto l12;
l12:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(v1+7);if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=K(6);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,9);goto l14;
l14:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[0]=M(s[0]+7);l15:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,11);goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v1=x+1;r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(10)+11),2,13);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(9)+11),2,14);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;r->x[2]=s[1];CALL(M(K(13)+11),3,15);v1=r->x[0];r->x[0]=K(14);r->x[1]=N;r->x[2]=v1;r->x[3]=s[3];JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,16);stuck();}stuck();}
u f37283(run*r,u at){enum{base=37283};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[1]+7);c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v2=M(v1-1);s[1]=v2;goto l9;
l8:;s[1]=K(5);goto l9;
l9:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v1=M(v1+7);c=(v1&15)==1&&v1!=N;if(c){goto l10;}goto l11;
l10:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v2=M(v1-1);s[3]=v2;goto l12;
l11:;s[3]=N;goto l12;
l12:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(v1+7);if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=K(6);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,9);goto l14;
l14:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}s[0]=M(s[0]+7);l15:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,11);goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[2];((u*)x)[1]=N;v1=x+1;r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(10)+11),2,13);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(9)+11),2,14);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;r->x[2]=s[1];CALL(M(K(13)+11),3,15);v1=r->x[0];r->x[0]=K(14);r->x[1]=N;r->x[2]=v1;r->x[3]=s[3];JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,16);stuck();}stuck();}
u f37300(run*r,u at){enum{base=37300};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);c=(v1&15)==1&&v1!=N;if(c){goto l4;}goto l5;
l4:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}(void)(M(v1-1));goto l5;
l5:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(v1+7);c=(v1&15)==1&&v1!=N;if(c){goto l6;}goto l7;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(v1-1);v2=v2;goto l8;
l7:;v2=K(5);goto l8;
l8:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(v1+7);r->x[0]=K(4);r->x[1]=v2;CALL(M(K(6)+11),2,8);s[2]=r->x[0];if(s[0]!=N){goto l9;}goto l10;
l9:;v1=s[0];goto l11;
l10:;r->x[0]=K(7);r->x[1]=s[1];CALL(M(K(6)+11),2,9);v2=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(8)+11),1,10);v2=s[0];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;v1=v1;goto l11;
l11:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(9)+11),2,11);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[1];r->x[2]=N;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,12);stuck();}stuck();}
u f37313(run*r,u at){enum{base=37313};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);c=(v1&15)==1&&v1!=N;if(c){goto l7;}goto l8;
l7:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}(void)(M(v1-1));goto l8;
l8:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(v1+7);if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l10;
l10:;r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(7)+11),2,9);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(9)+11),3,10);s[0]=r->x[0];r->x[0]=K(6);r->x[1]=s[2];CALL(M(K(7)+11),2,11);v1=r->x[0];r->x[0]=K(1);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(9)+11),3,12);v1=r->x[0];r->x[0]=K(10);r->x[1]=s[0];r->x[2]=N;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f37327(run*r,u at){enum{base=37327};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);v1=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];v1=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,4);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f37333(run*r,u at){enum{base=37333};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);v1=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];v1=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,4);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(7)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f37339(run*r,u at){enum{base=37339};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);CALL(M(K(5)+11),0,4);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,5);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(7)+11),1,6);v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[3]=x+1;r->x[0]=K(8);r->x[1]=s[2];CALL(M(K(6)+11),2,7);s[1]=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,8);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(9);((u*)x)[1]=N;s[4]=x+1;v1=M(K(10)+11);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(11)+11),2,9);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(12)+11),2,10);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;CALL(M(K(6)+11),2,11);v1=r->x[0];r->x[0]=K(1);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(14)+11),3,12);v1=r->x[0];r->x[0]=T;r->x[1]=v1;CALL(M(K(6)+11),2,13);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(7)+11),1,14);v1=s[2];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=s[1];r->x[1]=s[0];r->x[2]=v2;CALL(M(K(12)+11),3,15);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[3];r->x[2]=v1;JUMP(M(K(14)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,16);stuck();}stuck();}
u f37356(run*r,u at){enum{base=37356};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);CALL(M(K(5)+11),0,4);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(6)+11),2,5);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(7)+11),1,6);v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[3]=x+1;r->x[0]=K(8);r->x[1]=s[2];CALL(M(K(6)+11),2,7);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(6)+11),2,8);s[1]=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,9);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(10);((u*)x)[1]=N;s[4]=x+1;l6:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(7)+11),1,10);goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(12)+11),2,11);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(13)+11),2,12);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[3];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,13);stuck();}stuck();}
u f37370(run*r,u at){enum{base=37370};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(s[1]-1);r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=T;r->x[1]=N;CALL(M(K(4)+11),2,3);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(5)+11),2);
l2:;s[0]=M(s[0]+33);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[1]-1);r->x[0]=K(6);r->x[1]=v1;CALL(M(K(4)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(8)+11),3,7);v1=r->x[0];r->x[0]=v1;r->x[1]=N;CALL(M(K(4)+11),2,8);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f37381(run*r,u at){enum{base=37381};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,6);goto l8;
l8:;CALL(M(K(6)+11),0,7);s[0]=r->x[0];CALL(M(K(6)+11),0,8);s[3]=r->x[0];CALL(M(K(6)+11),0,9);s[4]=r->x[0];r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(7)+11),2,10);v1=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(8)+11),1,11);v1=s[2];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[5]=x+1;r->x[0]=s[3];r->x[1]=s[4];CALL(M(K(7)+11),2,12);s[2]=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(10)+11),3,13);s[0]=r->x[0];r->x[0]=K(11);r->x[1]=s[1];r->x[2]=s[3];CALL(M(K(10)+11),3,14);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[2];r->x[2]=s[0];r->x[3]=v1;r->x[4]=s[4];CALL(M(K(0)+11),5,15);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[5];r->x[2]=v1;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,16);stuck();}stuck();}
u f37398(run*r,u at){enum{base=37398};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);CALL(M(K(2)+11),0,2);s[1]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(v1+7);if(v1!=N){goto l1;}goto l2;
l2:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(3)+11),2,6);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(4)+11),1,7);v1=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[3]=x+1;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,8);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,9);stuck();}v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(0);CALL(M(K(1)+11),2,10);stuck();}v2=M(v2-1);r->x[0]=K(5);r->x[1]=v1;r->x[2]=v2;CALL(M(K(6)+11),3,11);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[3];r->x[2]=v1;r->x[3]=s[1];JUMP(M(K(0)+11),4);
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v1=M(s[0]-1);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(3)+11),2,13);v1=r->x[0];l4:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(4)+11),1,14);v1=s[3];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[2]=x+1;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,15);stuck();}s[3]=M(s[0]-1);l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,16);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(8);((u*)x)[1]=N;v1=x+1;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(9)+11),2,18);v1=r->x[0];r->x[0]=K(5);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(6)+11),3,19);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[2];r->x[2]=v1;r->x[3]=s[1];JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,20);stuck();}stuck();}
u f37419(run*r,u at){enum{base=37419};u v1,v2,v3,v4;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]+7);if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;v1=M(K(2)+11);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(3)+11),2,3);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,4);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(5);((u*)x)[1]=N;s[1]=x+1;s[2]=M(K(0)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}v2=M(s[0]-1);l6:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;s[3]=v1;r->x[0]=32;CALL(M(K(4)+11),1,7);v2=s[4];v1=s[3];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v3=x+1;r->x[0]=v1;r->x[1]=v3;CALL(M(K(6)+11),2,8);v2=r->x[0];r->x[0]=s[2];r->x[1]=s[0];r->x[2]=v2;CALL(M(K(7)+11),3,9);v2=r->x[0];r->x[0]=s[1];r->x[1]=v2;CALL(M(K(6)+11),2,10);v2=r->x[0];r->x[0]=K(8);r->x[1]=v2;r->x[2]=N;JUMP(M(K(9)+11),3);
l4:;{u t0=s[0],t1=N,t2=N,t3=N,t4=N;s[0]=t0;s[1]=t1;s[2]=t2;s[4]=t3;s[3]=t4;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,11);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}v2=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}s[5]=M(s[0]+7);r->x[0]=v2;CALL(M(K(11)+11),1,14);v2=r->x[0];v1=(r->n>1?r->x[1]:N);s[6]=(r->n>2?r->x[2]:N);s[7]=(r->n>3?r->x[3]:N);s[8]=(r->n>4?r->x[4]:N);v3=M(K(0)+11);r->x[0]=v3;r->x[1]=v2;r->x[2]=v1;CALL(M(K(12)+11),3,15);v2=r->x[0];r->x[0]=s[3];r->x[1]=v2;CALL(M(K(6)+11),2,16);v2=r->x[0];if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(0);CALL(M(K(1)+11),2,17);stuck();}v1=M(s[6]-1);l9:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;s[9]=v2;r->x[0]=32;CALL(M(K(4)+11),1,18);v1=s[6];v2=s[9];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[4];v3=x+1;l10:x=r->room+16;if(x>BLOCK(2)){s[10]=v3;s[9]=v2;r->x[0]=32;CALL(M(K(4)+11),1,19);v3=s[10];v2=s[9];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[8];((u*)x)[1]=s[2];v1=x+1;l11:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;s[10]=v3;s[9]=v2;r->x[0]=32;CALL(M(K(4)+11),1,20);v1=s[6];v3=s[10];v2=s[9];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[7];((u*)x)[1]=s[1];v4=x+1;{u t0=s[5],t1=v4,t2=v1,t3=v3,t4=v2;s[0]=t0;s[1]=t1;s[2]=t2;s[4]=t3;s[3]=t4;}goto l7;
l7:;if(s[0]!=N){goto l8;}goto l12;
l12:;r->x[0]=s[4];CALL(M(K(13)+11),1,21);s[6]=r->x[0];r->x[0]=s[2];CALL(M(K(13)+11),1,22);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(13)+11),1,23);s[1]=r->x[0];s[4]=M(K(0)+11);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,24);stuck();}v1=M(s[2]+7);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(0);CALL(M(K(1)+11),2,25);stuck();}v2=M(s[2]-1);l13:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,26);v2=s[2];v1=s[0];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v3=x+1;r->x[0]=v1;r->x[1]=v3;CALL(M(K(6)+11),2,27);v2=r->x[0];r->x[0]=s[4];r->x[1]=s[6];r->x[2]=v2;CALL(M(K(12)+11),3,28);v2=r->x[0];r->x[0]=K(14);r->x[1]=v2;CALL(M(K(15)+11),2,29);v2=r->x[0];l14:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;r->x[0]=32;CALL(M(K(4)+11),1,30);v2=s[6];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v1=x+1;r->x[0]=v2;r->x[1]=s[1];r->x[2]=v1;CALL(M(K(6)+11),3,31);v2=r->x[0];r->x[0]=K(16);r->x[1]=s[3];r->x[2]=v2;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,32);stuck();}stuck();}
u f37452(run*r,u at){enum{base=37452};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l11;
l11:;CALL(M(K(6)+11),0,9);s[0]=r->x[0];r->x[0]=K(7);r->x[1]=s[2];CALL(M(K(8)+11),2,10);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,11);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,12);stuck();}s[4]=M(v1-1);s[5]=K(9);r->x[0]=K(7);r->x[1]=s[2];CALL(M(K(8)+11),2,13);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(10)+11),2,14);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(12)+11),2,15);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(13)+11),2,16);s[5]=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(14)+11),1,17);goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(15)+11),2,18);s[2]=r->x[0];l13:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(14)+11),1,19);goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(16);((u*)x)[1]=N;s[6]=x+1;r->x[0]=K(17);r->x[1]=s[3];CALL(M(K(18)+11),2,20);v1=r->x[0];r->x[0]=K(19);r->x[1]=v1;r->x[2]=K(16);CALL(M(K(20)+11),3,21);v1=r->x[0];l14:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(14)+11),1,22);v1=s[3];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=N;v2=x+1;r->x[0]=v1;r->x[1]=s[5];r->x[2]=v2;CALL(M(K(15)+11),3,23);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[6];r->x[2]=v1;CALL(M(K(20)+11),3,24);v1=r->x[0];r->x[0]=K(22);r->x[1]=v1;CALL(M(K(18)+11),2,25);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(20)+11),3,26);v1=r->x[0];r->x[0]=K(24);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,27);stuck();}stuck();}
u f37480(run*r,u at){enum{base=37480};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==1&&v1!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1-1);r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f37482(run*r,u at){enum{base=37482};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);if(s[0]!=N){goto l7;}goto l8;
l7:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]-1);s[3]=v1;goto l11;
l10:;r->x[0]=K(2);r->x[1]=K(5);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l11;
l11:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}s[0]=M(s[0]+7);CALL(M(K(6)+11),0,8);s[4]=r->x[0];CALL(M(K(6)+11),0,9);s[5]=r->x[0];r->x[0]=K(7);r->x[1]=s[4];CALL(M(K(8)+11),2,10);s[6]=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(9)+11),1,11);goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(10);((u*)x)[1]=N;v1=x+1;l13:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(9)+11),1,12);v1=s[7];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=N;v2=x+1;r->x[0]=K(11);r->x[1]=v1;r->x[2]=K(10);r->x[3]=v2;CALL(M(K(0)+11),4,13);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(8)+11),2,14);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;r->x[2]=s[4];CALL(M(K(14)+11),3,15);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(8)+11),2,16);v1=r->x[0];l14:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(9)+11),1,17);v1=s[7];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[8]=x+1;v1=K(15);r->x[0]=v1;r->x[1]=s[3];CALL(M(K(13)+11),2,18);v1=r->x[0];r->x[0]=s[8];r->x[1]=v1;CALL(M(K(16)+11),2,19);s[8]=r->x[0];l15:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(9)+11),1,20);goto l15;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(0);((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(16)+11),2,21);s[3]=r->x[0];r->x[0]=K(11);r->x[1]=s[2];CALL(M(K(8)+11),2,22);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(16)+11),2,23);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(8)+11),2,24);v1=r->x[0];r->x[0]=K(17);r->x[1]=v1;r->x[2]=s[5];CALL(M(K(14)+11),3,25);s[0]=r->x[0];r->x[0]=K(18);r->x[1]=s[1];CALL(M(K(8)+11),2,26);v1=r->x[0];r->x[0]=K(19);r->x[1]=v1;r->x[2]=s[5];CALL(M(K(14)+11),3,27);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[5];r->x[2]=s[4];r->x[3]=s[3];r->x[4]=s[0];r->x[5]=v1;CALL(M(K(0)+11),6,28);v1=r->x[0];r->x[0]=K(21);r->x[1]=s[8];r->x[2]=v1;CALL(M(K(14)+11),3,29);v1=r->x[0];r->x[0]=K(22);r->x[1]=s[1];r->x[2]=s[6];r->x[3]=v1;JUMP(M(K(0)+11),4);
l8:;CALL(M(K(6)+11),0,30);s[6]=r->x[0];CALL(M(K(6)+11),0,31);s[8]=r->x[0];CALL(M(K(6)+11),0,32);s[5]=r->x[0];r->x[0]=K(7);r->x[1]=s[8];CALL(M(K(8)+11),2,33);s[4]=r->x[0];l16:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(9)+11),1,34);goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(10);((u*)x)[1]=N;v1=x+1;l17:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(9)+11),1,35);v1=s[3];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=N;v2=x+1;r->x[0]=K(11);r->x[1]=v1;r->x[2]=K(10);r->x[3]=v2;CALL(M(K(0)+11),4,36);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(8)+11),2,37);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;r->x[2]=s[8];CALL(M(K(14)+11),3,38);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(8)+11),2,39);s[3]=r->x[0];l18:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(9)+11),1,40);goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=N;v1=x+1;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(8)+11),2,41);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(8)+11),2,42);s[3]=r->x[0];r->x[0]=K(0);r->x[1]=s[5];CALL(M(K(8)+11),2,43);s[0]=r->x[0];r->x[0]=K(18);r->x[1]=s[2];CALL(M(K(8)+11),2,44);v1=r->x[0];r->x[0]=K(0);r->x[1]=v1;CALL(M(K(8)+11),2,45);s[2]=r->x[0];r->x[0]=K(0);r->x[1]=s[5];CALL(M(K(8)+11),2,46);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[2];r->x[2]=s[6];r->x[3]=v1;CALL(M(K(0)+11),4,47);s[2]=r->x[0];r->x[0]=K(18);r->x[1]=s[1];CALL(M(K(8)+11),2,48);v1=r->x[0];r->x[0]=K(19);r->x[1]=v1;r->x[2]=s[6];CALL(M(K(14)+11),3,49);v1=r->x[0];r->x[0]=K(20);r->x[1]=s[6];r->x[2]=s[8];r->x[3]=s[0];r->x[4]=s[2];r->x[5]=v1;CALL(M(K(0)+11),6,50);v1=r->x[0];r->x[0]=K(23);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(14)+11),3,51);v1=r->x[0];r->x[0]=K(22);r->x[1]=s[1];r->x[2]=s[4];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(24)+11),2,52);stuck();}stuck();}
u f37535(run*r,u at){enum{base=37535};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(1);((u*)x)[1]=N;v2=x+1;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f37538(run*r,u at){enum{base=37538};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);v1=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];v1=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,4);v1=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(6);((u*)x)[1]=N;v2=x+1;r->x[0]=K(7);r->x[1]=v1;r->x[2]=v2;CALL(M(K(8)+11),3,5);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(10)+11),2,6);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,7);stuck();}stuck();}
u f37546(run*r,u at){enum{base=37546};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);CALL(M(K(5)+11),0,6);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[2];CALL(M(K(6)+11),2,7);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(7)+11),1,8);v1=s[2];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[4]=x+1;r->x[0]=s[1];r->x[1]=s[3];r->x[2]=K(3);CALL(M(K(8)+11),3,9);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(6)+11),2,10);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(10)+11),2,11);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[4];r->x[2]=v1;JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f37559(run*r,u at){enum{base=37559};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,6);goto l8;
l8:;r->x[0]=K(6);r->x[1]=s[2];r->x[2]=(u)4ull;CALL(M(K(7)+11),3,7);v1=r->x[0];r->x[0]=K(8);r->x[1]=(u)22ull;r->x[2]=v1;CALL(M(K(7)+11),3,8);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f37569(run*r,u at){enum{base=37569};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);s[1]=r->x[0];r->x[0]=K(8);r->x[1]=K(6);CALL(M(K(7)+11),2,6);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(10)+11),3,7);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(7)+11),2,8);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(7)+11),2,9);s[1]=r->x[0];r->x[0]=K(12);r->x[1]=K(11);CALL(M(K(7)+11),2,10);v1=r->x[0];r->x[0]=K(13);r->x[1]=v1;r->x[2]=(u)30ull;CALL(M(K(10)+11),3,11);s[0]=r->x[0];r->x[0]=K(8);r->x[1]=K(11);CALL(M(K(7)+11),2,12);s[2]=r->x[0];r->x[0]=K(12);r->x[1]=K(6);CALL(M(K(7)+11),2,13);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(10)+11),3,14);v1=r->x[0];r->x[0]=K(15);r->x[1]=s[0];r->x[2]=v1;r->x[3]=K(6);CALL(M(K(0)+11),4,15);v1=r->x[0];r->x[0]=K(16);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,16);stuck();}stuck();}
u f37586(run*r,u at){enum{base=37586};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=K(7);r->x[2]=(u)0ull;CALL(M(K(8)+11),3,5);s[0]=r->x[0];r->x[0]=K(9);r->x[1]=s[1];r->x[2]=K(10);CALL(M(K(8)+11),3,6);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;r->x[2]=(u)30ull;CALL(M(K(8)+11),3,7);v1=r->x[0];r->x[0]=K(12);r->x[1]=v1;CALL(M(K(13)+11),2,8);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(14)+11),1,9);v1=s[1];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[2]=x+1;r->x[0]=K(15);r->x[1]=K(12);r->x[2]=(u)32768ull;CALL(M(K(8)+11),3,10);s[1]=r->x[0];r->x[0]=K(16);r->x[1]=(u)2ull;r->x[2]=K(7);r->x[3]=K(12);CALL(M(K(0)+11),4,11);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[1];r->x[2]=v1;CALL(M(K(8)+11),3,12);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[2];r->x[2]=v1;CALL(M(K(8)+11),3,13);v1=r->x[0];r->x[0]=K(17);r->x[1]=s[0];r->x[2]=N;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,14);stuck();}stuck();}
u f37601(run*r,u at){enum{base=37601};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);v1=r->x[0];l6:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(8)+11),1,6);v1=s[1];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[0]=x+1;r->x[0]=K(9);r->x[1]=K(6);r->x[2]=(u)4ull;CALL(M(K(10)+11),3,7);s[1]=r->x[0];r->x[0]=K(9);r->x[1]=K(6);r->x[2]=(u)8ull;CALL(M(K(10)+11),3,8);s[2]=r->x[0];r->x[0]=K(11);r->x[1]=(u)12ull;r->x[2]=K(6);CALL(M(K(10)+11),3,9);s[3]=r->x[0];r->x[0]=K(11);r->x[1]=K(6);r->x[2]=(u)32ull;CALL(M(K(10)+11),3,10);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(10)+11),3,11);v1=r->x[0];r->x[0]=K(13);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;CALL(M(K(0)+11),4,12);v1=r->x[0];r->x[0]=K(14);r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,13);stuck();}stuck();}
u f37615(run*r,u at){enum{base=37615};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);s[0]=r->x[0];r->x[0]=K(8);r->x[1]=s[1];CALL(M(K(7)+11),2,6);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=(u)16ull;CALL(M(K(10)+11),3,7);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[0];r->x[2]=N;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f37624(run*r,u at){enum{base=37624};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)32ull;CALL(M(K(9)+11),3,6);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;r->x[2]=(u)8ull;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,7);stuck();}stuck();}
u f37632(run*r,u at){enum{base=37632};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)22ull;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f37639(run*r,u at){enum{base=37639};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=(u)42ull;r->x[2]=K(9);r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f37646(run*r,u at){enum{base=37646};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)16ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f37652(run*r,u at){enum{base=37652};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)64ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f37658(run*r,u at){enum{base=37658};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)9887014715392ull;CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)22ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f37665(run*r,u at){enum{base=37665};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)48ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f37671(run*r,u at){enum{base=37671};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)32ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f37677(run*r,u at){enum{base=37677};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)16ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f37683(run*r,u at){enum{base=37683};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,6);goto l8;
l8:;r->x[0]=K(6);r->x[1]=s[2];r->x[2]=s[1];r->x[3]=(u)0ull;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f37691(run*r,u at){enum{base=37691};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)0ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f37697(run*r,u at){enum{base=37697};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)22ull;CALL(M(K(9)+11),3,6);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;r->x[2]=(u)18446744073709551584ull;CALL(M(K(9)+11),3,7);v1=r->x[0];r->x[0]=K(11);r->x[1]=(u)9887014715392ull;r->x[2]=v1;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f37706(run*r,u at){enum{base=37706};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,6);goto l8;
l8:;{u a=s[2],b=(u)4ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;{u a=(u)16ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}v1=x;{u a=v1,b=(u)6ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=K(9);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f37717(run*r,u at){enum{base=37717};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)32ull;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f37724(run*r,u at){enum{base=37724};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;{u a=s[1],b=(u)6ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,5);x=r->x[0];}}v1=x;c=!(v1&1);if(c){goto l6;}goto l7;
l6:;v2=(u)((i)v1>>(((i)(u)2ull>>1)&63))&~(u)1;v1=v2;goto l8;
l7:;r->x[0]=v1;r->x[1]=(u)4ull;CALL(M(K(7)+11),2,6);v1=r->x[0];v1=v1;goto l8;
l8:;{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,7);x=r->x[0];}}s[0]=x;CALL(M(K(9)+11),0,8);s[2]=r->x[0];{u a=(u)16ull,b=s[0];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);x=r->x[0];}}s[3]=x;r->x[0]=(u)12ull;r->x[1]=(u)14ull;CALL(M(K(10)+11),2,10);v1=r->x[0];{u a=(u)10ull,b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}s[4]=x;r->x[0]=s[0];r->x[1]=(u)30ull;CALL(M(K(10)+11),2,12);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,13);x=r->x[0];}}v1=x;r->x[0]=K(12);r->x[1]=s[3];r->x[2]=v1;CALL(M(K(13)+11),3,14);v1=r->x[0];r->x[0]=K(14);r->x[1]=v1;r->x[2]=(u)10ull;CALL(M(K(13)+11),3,15);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(15)+11),2,16);v1=r->x[0];l9:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(16)+11),1,17);v1=s[3];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[4]=x+1;r->x[0]=K(17);r->x[1]=s[2];r->x[2]=(u)2ull;r->x[3]=s[1];CALL(M(K(0)+11),4,18);v1=r->x[0];r->x[0]=K(18);r->x[1]=s[4];r->x[2]=v1;r->x[3]=s[2];JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,19);stuck();}stuck();}
u f37744(run*r,u at){enum{base=37744};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);s[0]=r->x[0];r->x[0]=K(8);r->x[1]=s[1];r->x[2]=K(9);CALL(M(K(10)+11),3,6);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[0];r->x[2]=v1;r->x[3]=N;CALL(M(K(0)+11),4,7);s[0]=r->x[0];r->x[0]=K(12);r->x[1]=s[1];CALL(M(K(7)+11),2,8);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[0];r->x[2]=N;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,9);stuck();}stuck();}
u f37754(run*r,u at){enum{base=37754};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)2ull;CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)18446744073709551612ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f37761(run*r,u at){enum{base=37761};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,6);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,7);stuck();}v1=M(s[0]+7);if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,8);goto l11;
l11:;{u a=(u)16ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}v1=x;{u a=v1,b=(u)10ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=K(8);r->x[1]=s[3];r->x[2]=s[1];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,11);stuck();}stuck();}
u f37773(run*r,u at){enum{base=37773};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}s[0]=M(s[0]+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]-1);s[2]=v1;goto l6;
l5:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];s[2]=v1;goto l6;
l6:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}v1=M(s[0]+7);if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,6);goto l8;
l8:;{u a=(u)16ull,b=s[2];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;{u a=v1,b=(u)10ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}v1=x;r->x[0]=K(8);r->x[1]=s[1];r->x[2]=v1;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f37783(run*r,u at){enum{base=37783};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)6ull;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f37790(run*r,u at){enum{base=37790};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(7)+11),2,5);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;r->x[2]=(u)10ull;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,6);stuck();}stuck();}
u f37797(run*r,u at){enum{base=37797};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)18446744073709551608ull;JUMP(M(K(7)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f37803(run*r,u at){enum{base=37803};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,2);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=N;s[1]=x+1;v2=K(4);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f37808(run*r,u at){enum{base=37808};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=v2;r->x[2]=v1;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f37813(run*r,u at){enum{base=37813};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);r->x[1]=(u)2ull;r->x[2]=(u)208ull;CALL(M(K(3)+11),3,2);s[1]=r->x[0];r->x[0]=K(4);r->x[1]=(u)48ull;CALL(M(K(5)+11),2,3);s[2]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(6)+11),1,4);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(7);((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(8)+11),2,5);s[0]=r->x[0];r->x[0]=K(4);r->x[1]=(u)50ull;CALL(M(K(5)+11),2,6);s[3]=r->x[0];r->x[0]=K(2);r->x[1]=(u)0ull;r->x[2]=(u)208ull;CALL(M(K(3)+11),3,7);s[4]=r->x[0];r->x[0]=K(9);r->x[1]=(u)448ull;CALL(M(K(5)+11),2,8);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(3)+11),3,9);s[5]=r->x[0];r->x[0]=K(4);r->x[1]=(u)52ull;CALL(M(K(5)+11),2,10);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[5];r->x[2]=N;r->x[3]=v1;CALL(M(K(0)+11),4,11);v1=r->x[0];r->x[0]=K(12);r->x[1]=s[0];r->x[2]=s[3];r->x[3]=s[4];r->x[4]=v1;CALL(M(K(0)+11),5,12);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
