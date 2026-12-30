// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f30073(run*r,u at){enum{base=30073};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[0]-1);s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];s[1]=v1;goto l3;
l3:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}v1=M(s[0]+7);if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(3);r->x[2]=v1;CALL(M(K(4)+11),3,5);goto l6;
l5:;goto l6;
l6:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=(u)18446744073709551608ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f30080(run*r,u at){enum{base=30080};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);CALL(M(K(0)+11),1,2);s[1]=r->x[0];v1=K(3);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f30085(run*r,u at){enum{base=30085};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,2);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}v1=M(v1-1);r->x[0]=K(2);r->x[1]=v2;r->x[2]=v1;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f30090(run*r,u at){enum{base=30090};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}s[0]=M(v1+7);r->x[0]=K(2);r->x[1]=(u)2ull;r->x[2]=(u)208ull;CALL(M(K(0)+11),3,2);s[1]=r->x[0];r->x[0]=K(3);r->x[1]=(u)48ull;CALL(M(K(0)+11),2,3);s[2]=r->x[0];r->x[0]=K(4);CALL(M(K(0)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(5)+11),2,5);s[0]=r->x[0];r->x[0]=K(3);r->x[1]=(u)50ull;CALL(M(K(0)+11),2,6);s[3]=r->x[0];r->x[0]=K(2);r->x[1]=(u)0ull;r->x[2]=(u)208ull;CALL(M(K(0)+11),3,7);s[4]=r->x[0];r->x[0]=K(6);r->x[1]=(u)448ull;CALL(M(K(0)+11),2,8);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;r->x[2]=(u)0ull;CALL(M(K(0)+11),3,9);s[5]=r->x[0];r->x[0]=K(3);r->x[1]=(u)52ull;CALL(M(K(0)+11),2,10);v1=r->x[0];r->x[0]=K(8);r->x[1]=s[5];r->x[2]=N;r->x[3]=v1;CALL(M(K(0)+11),4,11);v1=r->x[0];r->x[0]=K(9);r->x[1]=s[0];r->x[2]=s[3];r->x[3]=s[4];r->x[4]=v1;CALL(M(K(0)+11),5,12);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[1];r->x[2]=s[2];r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,13);stuck();}stuck();}
