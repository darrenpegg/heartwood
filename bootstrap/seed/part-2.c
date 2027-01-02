// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f4022(run*r,u at){enum{base=4022};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(1)+11),2,2);s[2]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(1)+11),2,3);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);x=r->x[0];}}v1=x;{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,5);x=r->x[0];}}v1=x;{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}v1=x;{u a=v1,b=s[2];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,8);stuck();}stuck();}
u f4031(run*r,u at){enum{base=4031};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(1);JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f4034(run*r,u at){enum{base=4034};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=s[1],b=s[0];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;{u a=s[0],b=s[2];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l4;
l4:;r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=K(2);r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(3)+11),3,4);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4040(run*r,u at){enum{base=4040};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];CALL(M(K(0)+11),0,1);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[2];CALL(M(K(1)+11),1,3);v1=r->x[0];if(v1!=N){goto l1;}goto l3;
l1:;s[4]=N;goto l4;
l3:;s[4]=T;goto l4;
l4:;r->x[0]=s[1];r->x[1]=(u)0ull;CALL(M(K(2)+11),2,4);s[1]=r->x[0];r->x[0]=s[2];r->x[1]=(u)2ull;CALL(M(K(2)+11),2,5);v1=r->x[0];v2=s[3]&~(u)15;v2=v2+((i)(u)16ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(6);y=((i(*)(i,i,i,i))((u*)BLOCK(5))[12])((i)s[0]>>1,(i)s[1]>>1,(i)v1>>1,(i)v2>>1);r->x[0]=(u)y<<1;r->n=1;}if(s[4]!=N){goto l5;}goto l6;
l5:;r->x[0]=s[3];JUMP(M(K(3)+11),1);
l6:;r->x[0]=s[3];JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f4048(run*r,u at){enum{base=4048};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];{u a=v1,b=(u)4ull;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}s[2]=x;r->x[0]=s[2];CALL(M(K(5)+11),1,6);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}s[3]=x;r->x[0]=s[2];CALL(M(K(7)+11),1,8);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(8)+11),2);
l2:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;{u a=(u)0ull,b=s[0];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,12);v1=r->x[0];r->x[0]=(u)0ull;r->x[1]=v1;JUMP(M(K(8)+11),2);
l4:;r->x[0]=(u)0ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(11)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f4062(run*r,u at){enum{base=4062};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,5);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=(u)2ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f4070(run*r,u at){enum{base=4070};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){{u t0=v1,t1=T;s[1]=t0;v1=t1;}goto l2;}goto bad;
l1:;{u t0=N,t1=N;s[1]=t0;v1=t1;}goto l2;
l2:;if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];{u a=s[2],b=v1;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,4);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l6:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l7;
l5:;r->x[0]=s[0];CALL(M(K(4)+11),1,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,7);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,8);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(6)+11),2);
l7:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l8:;l10:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(8)+11),1,10);goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;r->x[0]=K(9);r->x[1]=K(10);r->x[2]=K(0);r->x[3]=K(11);r->x[4]=v1;CALL(M(K(12)+11),5,11);RETURN;
l9:;r->x[0]=s[0];CALL(M(K(13)+11),1,12);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;r->x[0]=s[0];CALL(M(K(14)+11),1,13);v1=r->x[0];{u a=v1,b=(u)2000ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l12;
l13:;r->x[0]=s[0];CALL(M(K(14)+11),1,15);v1=r->x[0];{u a=v1,b=(u)120ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,16);x=r->x[0];}}s[2]=x;{u a=(u)0ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,17);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(17)+11),2,18);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,19);s[1]=r->x[0];r->x[0]=(u)4ull;CALL(M(K(0)+11),1,20);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,21);x=r->x[0];}}v1=x;{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(19)+11),2,22);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l12:;r->x[0]=(u)4ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(20)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,23);stuck();}stuck();}
u f4094(run*r,u at){enum{base=4094};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,4);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,5);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}s[3]=x;r->x[0]=s[1];CALL(M(K(6)+11),1,7);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(7)+11),1,8);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(8)+11),2);
l2:;r->x[0]=(u)6ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f4105(run*r,u at){enum{base=4105};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,4);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,5);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}s[3]=x;r->x[0]=s[1];CALL(M(K(6)+11),1,7);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(7)+11),1,8);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,9);x=r->x[0];}}v1=x;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(9)+11),2);
l2:;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f4117(run*r,u at){enum{base=4117};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=s[1],b=v1;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=(u)10ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4123(run*r,u at){enum{base=4123};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){{u t0=v1,t1=T;v1=t0;v2=t1;}goto l2;}goto bad;
l1:;{u t0=N,t1=N;v1=t0;v2=t1;}goto l2;
l2:;if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=(u)14ull;r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(0)+11),3);
l4:;r->x[0]=(u)12ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4125(run*r,u at){enum{base=4125};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)16ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4127(run*r,u at){enum{base=4127};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)18ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4129(run*r,u at){enum{base=4129};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)20ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4131(run*r,u at){enum{base=4131};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)22ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4133(run*r,u at){enum{base=4133};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)24ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4135(run*r,u at){enum{base=4135};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)28ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4137(run*r,u at){enum{base=4137};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)30ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4139(run*r,u at){enum{base=4139};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4141(run*r,u at){enum{base=4141};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;{u a=(u)0ull,b=s[1];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,4);v1=r->x[0];{u a=(u)2ull,b=v1;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=(u)2ull;r->x[1]=s[0];CALL(M(K(6)+11),2,7);v1=r->x[0];v1=v1;goto l7;
l6:;v1=(u)2ull;goto l7;
l7:;{u t0=s[1],t1=v1,t2=s[0];v1=t0;v2=t1;s[4]=t2;}goto l8;
l8:;if(r->sp<BLOCK(1)){s[2]=v1;s[3]=v2;CALL(M(K(7)+11),0,8);v1=s[2];v2=s[3];}{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=a&b,1))){s[2]=v1;s[3]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);v1=s[2];v2=s[3];x=r->x[0];}}v3=x;c=v3==(u)0ull;if(c){goto l9;}goto l10;
l10:;{u a=v2,b=s[4];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,10);v1=s[2];x=r->x[0];}}v3=x;s[3]=v3;goto l11;
l9:;s[3]=v2;goto l11;
l11:;r->x[0]=v1;r->x[1]=(u)18446744073709551614ull;CALL(M(K(10)+11),2,11);v1=r->x[0];c=v1==(u)0ull;if(c){goto l12;}goto l13;
l12:;r->x[0]=s[3];r->n=1;RETURN;
l13:;{u a=s[4],b=s[4];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,12);v1=s[2];x=r->x[0];}}v2=x;{u t0=v1,t1=s[3],t2=v2;v1=t0;v2=t1;s[4]=t2;}goto l8;
l2:;r->x[0]=s[0];CALL(M(K(11)+11),1,13);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l15:;r->x[0]=s[1];CALL(M(K(11)+11),1,14);v1=r->x[0];if(v1!=N){goto l14;}goto l16;
l16:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,15);x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l17;
l14:;r->x[0]=s[0];CALL(M(K(12)+11),1,16);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,17);x=r->x[0];}}v1=x;r->x[0]=v1;JUMP(M(K(13)+11),1);
l17:;r->x[0]=(u)26ull;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(14)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,18);stuck();}stuck();}
u f4160(run*r,u at){enum{base=4160};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4163(run*r,u at){enum{base=4163};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4166(run*r,u at){enum{base=4166};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f4168(run*r,u at){enum{base=4168};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4170(run*r,u at){enum{base=4170};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)2ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4173(run*r,u at){enum{base=4173};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=(u)0x29;s[10]=s[8];c=(i)(u)0ull<(i)s[10];if(c){goto l1;}goto l2;
l1:;v1=s[10]-(u)0ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)0ull,t1=s[9];s[11]=t0;s[12]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[11]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[12]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[11]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[12];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[12];goto l11;
l11:;v2=s[11]+(u)4ull;c=(i)v2<(i)s[10];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[11]=t0;s[12]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[9];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;s[9]=(u)176345290926650504ull;goto l17;
l16:;s[9]=v2;goto l17;
l17:;r->x[0]=K(6);r->x[1]=(u)2ull;CALL(M(K(7)+11),2,6);v2=r->x[0];STORE(s[9],v2+((i)(u)26ull>>1));r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f4181(run*r,u at){enum{base=4181};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[0]=v1;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;if(s[0]!=N){goto l3;}goto l4;
l4:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[1]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l10;
l10:;v1=v1;goto l11;
l3:;c=s[0]==T;if(c){goto l12;}goto l13;
l12:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)9223372036854775806ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}v1=x;{u a=(u)2ull,b=v1;if(!(1&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;v1=v1;goto l14;
l13:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(2);if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[0];CALL(M(K(3)+11),1,7);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[0];CALL(M(K(3)+11),1,8);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l14;
l14:;v1=v1;goto l11;
l11:;r->x[0]=v1;JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f4191(run*r,u at){enum{base=4191};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l3;}goto l2;
l3:;STORE(s[0],s[1]+((i)(u)26ull>>1));goto l4;
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(4)+11),2,3);goto l4;
l4:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f4196(run*r,u at){enum{base=4196};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;v2=v1>>(((i)(u)24ull>>1)&63)&~(u)1;v1=v1^v2;v2=v1<<(((i)(u)50ull>>1)&63);v1=v1^v2;v2=v1>>(((i)(u)54ull>>1)&63)&~(u)1;s[1]=v1^v2;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l8;
l9:;STORE(s[1],s[0]+((i)(u)26ull>>1));goto l10;
l8:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(2)+11),2,3);goto l10;
l10:;v1=(u)((i)s[1]>>1)*(u)5371643315472677434ull;v1=v1>>(((i)(u)40ull>>1)&63)&~(u)1;v1=v1&(u)8589934590ull;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f4201(run*r,u at){enum{base=4201};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;s[1]=v1;goto l2;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(5)+11),2,4);goto l5;
l5:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)18446744073709551606ull;CALL(M(K(7)+11),2,6);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,7);x=r->x[0];}}s[2]=x;{u t0=(u)0ull,t1=(u)0ull;s[3]=t0;s[4]=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(9)+11),0,8);}r->x[0]=s[4];r->x[1]=(u)64ull;CALL(M(K(7)+11),2,9);s[5]=r->x[0];r->x[0]=s[1];CALL(M(K(10)+11),1,10);v1=r->x[0];{u a=s[5],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,11);x=r->x[0];}}v1=x;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,12);v1=s[5];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[3]=t0;s[4]=t1;}goto l7;
l7:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l9:;r->x[0]=s[4];r->x[1]=s[0];JUMP(M(K(12)+11),2);
l4:;r->x[0]=s[1];CALL(M(K(10)+11),1,14);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(13)+11),2,15);s[1]=r->x[0];r->x[0]=(u)8589934592ull;r->x[1]=s[0];CALL(M(K(13)+11),2,16);v1=r->x[0];{u a=s[1],b=v1;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,17);x=r->x[0];}}v1=x;{u a=s[0],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,18);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,19);stuck();}stuck();}
u f4221(run*r,u at){enum{base=4221};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=(v1&15)<<1;c=v2==(u)10ull;if(c){goto l1;}goto l2;
l1:;v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=(i)(u)10ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)34ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f4223(run*r,u at){enum{base=4223};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;{u a=v1,b=(u)32ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;v1=N;goto l5;
l4:;v1=T;goto l5;
l5:;if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=v1;r->n=1;RETURN;
l7:;v1=M(s[0]+((i)(u)6ull>>1));c=!(v1&1);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4227(run*r,u at){enum{base=4227};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)12ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4229(run*r,u at){enum{base=4229};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)32ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f4231(run*r,u at){enum{base=4231};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)6ull>>1));c=!(v1&1);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)54ull>>1));if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;v1=M(s[0]+((i)(u)6ull>>1));r->x[0]=v1;r->n=1;RETURN;
l6:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
l4:;v1=M(s[0]+((i)(u)6ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f4235(run*r,u at){enum{base=4235};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)22ull>>1));r->x[0]=v1;JUMP(M(K(1)+11),1);
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4238(run*r,u at){enum{base=4238};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(s[0]+((i)(u)70ull>>1));r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)6ull>>1));c=!(v1&1);if(c){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4241(run*r,u at){enum{base=4241};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=s[2]==(u)12ull;if(c){goto l1;}goto l2;
l1:;v1=s[1]<<(((i)(u)6ull>>1)&63);v1=(u)22ull+v1;v1=M(s[0]+((i)v1>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;c=s[2]==(u)14ull;if(c){goto l3;}goto l4;
l3:;v1=(u)22ull+s[1];v1=(u)*(volatile uint8_t*)(s[0]+((i)v1>>1))<<1;v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
l4:;c=s[2]==(u)16ull;if(c){goto l5;}goto l6;
l5:;v1=s[1]<<(((i)(u)4ull>>1)&63);v1=(u)22ull+v1;v1=(u)*(volatile uint32_t*)(s[0]+((i)v1>>1))<<1;v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
l6:;c=s[2]==(u)18ull;if(c){goto l7;}goto l8;
l7:;v1=s[1]>>(((i)(u)6ull>>1)&63)&~(u)1;v1=(u)22ull+v1;v1=(u)*(volatile uint8_t*)(s[0]+((i)v1>>1))<<1;v2=s[1]&(u)14ull;v1=v1>>(((i)v2>>1)&63)&~(u)1;v1=v1&(u)2ull;r->x[0]=v1;r->n=1;RETURN;
l8:;c=s[2]==(u)20ull;if(c){goto l9;}goto l10;
l9:;v1=(u)22ull+s[1];v1=(u)*(volatile uint8_t*)(s[0]+((i)v1>>1))<<1;r->x[0]=v1;r->n=1;RETURN;
l10:;c=s[2]==(u)22ull;if(c){goto l11;}goto l12;
l11:;v1=s[1]<<(((i)(u)2ull>>1)&63);v1=(u)22ull+v1;v1=(u)*(volatile uint16_t*)(s[0]+((i)v1>>1))<<1;r->x[0]=v1;r->n=1;RETURN;
l12:;c=s[2]==(u)24ull;if(c){goto l13;}goto l14;
l13:;v1=s[1]<<(((i)(u)4ull>>1)&63);v1=(u)22ull+v1;v1=(u)*(volatile uint32_t*)(s[0]+((i)v1>>1))<<1;r->x[0]=v1;r->n=1;RETURN;
l14:;c=s[2]==(u)26ull;if(c){goto l15;}goto l16;
l15:;v1=s[1]<<(((i)(u)6ull>>1)&63);v1=(u)22ull+v1;s[3]=(u)*(volatile uint32_t*)(s[0]+((i)v1>>1))<<1;v1=s[1]<<(((i)(u)6ull>>1)&63);v1=(u)30ull+v1;v1=(u)*(volatile uint32_t*)(s[0]+((i)v1>>1))<<1;c=(i)v1<(i)(u)1073741824ull;if(c){goto l17;}goto l18;
l17:;v2=v1<<(((i)(u)64ull>>1)&63);v2=s[3]|v2;r->x[0]=v2;r->n=1;RETURN;
l18:;r->x[0]=v1;r->x[1]=(u)64ull;CALL(M(K(0)+11),2,1);v1=r->x[0];{u a=s[3],b=v1;if(!(!(b&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l16:;c=s[2]==(u)28ull;if(c){goto l19;}goto l20;
l19:;v1=s[1]<<(((i)(u)4ull>>1)&63);v1=(u)22ull+v1;v1=(u)*(volatile uint32_t*)(s[0]+((i)v1>>1))<<1;v1=v1<<31|0x19;r->x[0]=v1;r->n=1;RETURN;
l20:;c=s[2]==(u)30ull;if(c){goto l21;}goto l22;
l21:;v1=s[1]<<(((i)(u)6ull>>1)&63);v1=(u)30ull+v1;v1=(u)*(volatile uint32_t*)(s[0]+((i)v1>>1))<<1;v2=s[1]<<(((i)(u)6ull>>1)&63);v2=(u)22ull+v2;v2=(u)*(volatile uint32_t*)(s[0]+((i)v2>>1))<<1;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(2)+11),2);
l22:;r->x[0]=s[0];r->x[1]=K(3);JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f4245(run*r,u at){enum{base=4245};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;l2:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[4]=x+7;s[5]=(u)*(volatile uint8_t*)(s[1]+((i)(u)18446744073709551608ull>>1))<<1;c=s[5]==(u)12ull;if(c){goto l3;}goto l4;
l3:;v1=s[2]<<(((i)(u)6ull>>1)&63);v1=(u)22ull+v1;STORE(s[0],s[1]+((i)v1>>1));goto l5;
l4:;c=s[5]==(u)14ull;if(c){goto l6;}goto l7;
l6:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}}CALL(r->f,0,4);v1=r->x[0];c=(i)v1<(i)(u)512ull;if(c){goto l8;}goto l9;
l8:;v2=(u)22ull+s[2];*(volatile uint8_t*)(s[1]+((i)v2>>1))=((i)v1>>1);goto l5;
l9:;r->x[0]=K(5);r->x[1]=s[0];r->x[2]=s[1];CALL(M(K(6)+11),3,5);goto l5;
l7:;c=s[5]==(u)16ull;if(c){goto l10;}goto l11;
l10:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}}CALL(r->f,0,7);v1=r->x[0];v2=s[2]<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(s[1]+((i)v2>>1))=((i)v1>>1);goto l5;
l11:;c=s[5]==(u)18ull;if(c){goto l12;}goto l13;
l12:;v1=s[2]>>(((i)(u)6ull>>1)&63)&~(u)1;s[4]=(u)22ull+v1;v1=s[2]&(u)14ull;s[6]=(u)2ull<<(((i)v1>>1)&63);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,8);stuck();}}r->x[0]=(u)4ull;CALL(r->f,1,9);c=s[0]==(u)2ull;if(c){goto l14;}goto l15;
l14:;v1=(u)*(volatile uint8_t*)(s[1]+((i)s[4]>>1))<<1;v1=v1|s[6];v1=v1;goto l16;
l15:;v1=(u)*(volatile uint8_t*)(s[1]+((i)s[4]>>1))<<1;v2=(u)510ull-s[6];v1=v1&v2;v1=v1;goto l16;
l16:;*(volatile uint8_t*)(s[1]+((i)s[4]>>1))=((i)v1>>1);goto l5;
l13:;c=s[5]==(u)20ull;if(c){goto l17;}goto l18;
l17:;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,10);stuck();}}r->x[0]=(u)512ull;CALL(r->f,1,11);v1=r->x[0];v2=(u)22ull+s[2];*(volatile uint8_t*)(s[1]+((i)v2>>1))=((i)v1>>1);goto l5;
l18:;c=s[5]==(u)22ull;if(c){goto l19;}goto l20;
l19:;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}}r->x[0]=(u)131072ull;CALL(r->f,1,13);v1=r->x[0];v2=s[2]<<(((i)(u)2ull>>1)&63);v2=(u)22ull+v2;*(volatile uint16_t*)(s[1]+((i)v2>>1))=((i)v1>>1);goto l5;
l20:;c=s[5]==(u)24ull;if(c){goto l21;}goto l22;
l21:;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,14);stuck();}}r->x[0]=(u)8589934592ull;CALL(r->f,1,15);v1=r->x[0];v2=s[2]<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(s[1]+((i)v2>>1))=((i)v1>>1);goto l5;
l22:;c=s[5]==(u)26ull;if(c){goto l23;}goto l24;
l23:;c=!(s[0]&1);if(c){goto l25;}goto l26;
l25:;c=(i)(u)18446744073709551614ull<(i)s[0];if(c){goto l27;}goto l26;
l27:;v1=s[0]&(u)8589934590ull;v2=s[2]<<(((i)(u)6ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(s[1]+((i)v2>>1))=((i)v1>>1);v1=s[0]>>(((i)(u)64ull>>1)&63)&~(u)1;v2=s[2]<<(((i)(u)6ull>>1)&63);v2=(u)30ull+v2;*(volatile uint32_t*)(s[1]+((i)v2>>1))=((i)v1>>1);r->x[0]=s[0];r->n=1;RETURN;
l26:;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,16);stuck();}}r->x[0]=K(7);CALL(r->f,1,17);{u a=s[0],b=(u)8589934590ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,18);x=r->x[0];}}v1=x;v2=s[2]<<(((i)(u)6ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(s[1]+((i)v2>>1))=((i)v1>>1);r->x[0]=s[0];r->x[1]=(u)18446744073709551552ull;CALL(M(K(9)+11),2,19);v1=r->x[0];v2=s[2]<<(((i)(u)6ull>>1)&63);v2=(u)30ull+v2;*(volatile uint32_t*)(s[1]+((i)v2>>1))=((i)v1>>1);goto l5;
l24:;c=s[5]==(u)28ull;if(c){goto l28;}goto l29;
l28:;r->x[0]=s[0];CALL(M(K(10)+11),1,20);v1=r->x[0];v1=v1>>32<<1;v2=s[2]<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(s[1]+((i)v2>>1))=((i)v1>>1);goto l5;
l29:;c=s[5]==(u)30ull;if(c){goto l30;}goto l31;
l30:;r->x[0]=s[0];CALL(M(K(11)+11),1,21);s[5]=r->x[0];r->x[0]=s[5];CALL(M(K(12)+11),1,22);v1=r->x[0];v2=s[2]<<(((i)(u)6ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(s[1]+((i)v2>>1))=((i)v1>>1);r->x[0]=s[5];CALL(M(K(13)+11),1,23);v1=r->x[0];v2=s[2]<<(((i)(u)6ull>>1)&63);v2=(u)30ull+v2;*(volatile uint32_t*)(s[1]+((i)v2>>1))=((i)v1>>1);goto l5;
l31:;r->x[0]=s[1];r->x[1]=K(14);CALL(M(K(4)+11),2,24);goto l5;
l5:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,25);stuck();}stuck();}
u f4271(run*r,u at){enum{base=4271};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;v1=M(s[0]+33);{u a=v1,b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l2;
l4:;v1=M(s[0]+33);r->x[0]=v1;r->n=1;RETURN;
l2:;v1=M(s[0]+33);r->x[0]=K(2);r->x[1]=v1;r->x[2]=s[1];CALL(M(K(3)+11),3,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f4277(run*r,u at){enum{base=4277};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);c=(v2&255)==9;if(c){goto l1;}goto l2;
l1:;v2=M(v1+33);v2=v2>>8<<1;r->x[0]=v2;r->n=1;RETURN;
l2:;v1=M(v1+33);r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f4279(run*r,u at){enum{base=4279};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];c=!(s[0]&1);if(c){goto l1;}goto l2;
l1:;r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;r->x[3]=K(2);r->x[4]=s[0];CALL(M(K(3)+11),5,1);RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(4);JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f4282(run*r,u at){enum{base=4282};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[0];r->x[1]=K(1);JUMP(M(K(2)+11),2);
l1:;c=!(s[1]&1);if(c){goto l3;}goto l4;
l4:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(3)+11),2);
l3:;r->x[0]=s[0];CALL(M(K(4)+11),1,2);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)6ull>>1));c=!(v1&1);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+((i)(u)6ull>>1));c=s[1]<v1;if(c){goto l9;}goto l8;
l9:;v1=M(s[0]+((i)(u)22ull>>1));v2=M(s[0]+((i)(u)38ull>>1));v2=s[1]+v2;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(5)+11),2);
l8:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(3)+11),2);
l6:;v1=M(s[0]+((i)(u)6ull>>1));c=s[1]<v1;if(c){goto l10;}goto l11;
l10:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(6)+11),2);
l11:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,3);stuck();}stuck();}
u f4286(run*r,u at){enum{base=4286};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);goto l3;
l1:;c=!(s[2]&1);if(c){goto l4;}goto l5;
l5:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(3)+11),2,3);goto l3;
l4:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)6ull>>1));c=!(v1&1);if(c){goto l8;}goto l9;
l8:;v1=M(s[1]+((i)(u)6ull>>1));c=s[2]<v1;if(c){goto l10;}goto l9;
l10:;v1=M(s[1]+((i)(u)22ull>>1));v2=M(s[1]+((i)(u)38ull>>1));v2=s[2]+v2;r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;CALL(M(K(5)+11),3,5);goto l3;
l9:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(3)+11),2,6);goto l3;
l7:;v1=M(s[1]+((i)(u)6ull>>1));c=s[2]<v1;if(c){goto l11;}goto l12;
l11:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(6)+11),3,7);goto l3;
l12:;r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(3)+11),2,8);goto l3;
l3:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f4296(run*r,u at){enum{base=4296};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];if(s[10]!=N){goto l1;}goto l2;
l1:;v1=M(s[10]+7);if(v1!=N){goto l2;}goto l3;
l3:;v1=M(s[10]-1);{u a=s[9],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;if(s[10]!=N){goto l4;}goto l5;
l5:;r->x[0]=s[9];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l6;}goto l4;
l6:;v1=M(s[9]+((i)(u)22ull>>1));v2=M(s[9]+((i)(u)38ull>>1));r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
l4:;r->x[0]=s[9];r->x[1]=s[10];CALL(M(K(3)+11),2,4);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4302(run*r,u at){enum{base=4302};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[11]=r->x[0];if(s[11]!=N){goto l1;}goto l2;
l1:;v1=M(s[11]+7);if(v1!=N){goto l2;}goto l3;
l3:;v1=M(s[11]-1);r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v1;CALL(M(K(1)+11),3,2);goto l4;
l2:;r->x[0]=s[10];r->x[1]=s[11];CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v1;CALL(M(K(3)+11),3,4);goto l4;
l4:;r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f4308(run*r,u at){enum{base=4308};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[3]=x+1;r->x[0]=s[2];CALL(M(K(2)+11),1,3);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,4);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=s[2];CALL(M(K(2)+11),1,6);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,7);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[0];r->x[2]=s[4];r->x[3]=v1;CALL(M(K(5)+11),4,8);goto l2;
l2:;l4:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(1)+11),1,9);goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)528651ull;o[5]=s[0];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(7)+11),3,10);v1=M(s[3]-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f4320(run*r,u at){enum{base=4320};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];c=!(s[2]&1);if(c){goto l1;}goto l2;
l1:;c=s[2]<s[1];if(c){goto l3;}goto l2;
l2:;v1=M(s[0]+33);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(0)+11),2,1);goto l3;
l3:;v1=M(s[0]+41);v1=M(v1-1);{u a=v1,b=s[1];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;{u a=v1,b=s[2];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;v2=M(s[0]+41);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f4325(run*r,u at){enum{base=4325};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4328(run*r,u at){enum{base=4328};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)22ull>>1));v2=M(s[0]+((i)(u)38ull>>1));{u a=s[1],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[2];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(2)+11),2);
l2:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f4332(run*r,u at){enum{base=4332};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)22ull>>1));v2=M(s[1]+((i)(u)38ull>>1));{u a=s[2],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[3];x=r->x[0];}}v2=x;r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;JUMP(M(K(2)+11),3);
l2:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f4336(run*r,u at){enum{base=4336};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4338(run*r,u at){enum{base=4338};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=s[0],b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f4342(run*r,u at){enum{base=4342};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4344(run*r,u at){enum{base=4344};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4350(run*r,u at){enum{base=4350};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];((u*)(B+0x8000))[1]=s[10];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4356(run*r,u at){enum{base=4356};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4362(run*r,u at){enum{base=4362};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];((u*)(B+0x8000))[1]=s[10];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4368(run*r,u at){enum{base=4368};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[1]=v1;r->x[0]=a;CALL(M(K(0)+11),1,1);v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4371(run*r,u at){enum{base=4371};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[1]=r->x[1];v2=r->x[2];{u a=s[1];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[2]=v2;s[0]=v1;r->x[0]=a;CALL(M(K(0)+11),1,1);v2=s[2];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=v1;r->x[1]=s[1];r->x[2]=v2;JUMP(M(K(1)+11),3);
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4374(run*r,u at){enum{base=4374};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4376(run*r,u at){enum{base=4376};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4378(run*r,u at){enum{base=4378};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4380(run*r,u at){enum{base=4380};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4382(run*r,u at){enum{base=4382};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;v1=M(s[0]+((i)(u)6ull>>1));c=(v1&15)==1;if(c){goto l4;}goto l5;
l4:;r->x[0]=v1;r->n=1;RETURN;
l5:;l6:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(2)+11),1,3);v1=s[1];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,5);v1=s[0];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f4389(run*r,u at){enum{base=4389};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4392(run*r,u at){enum{base=4392};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4395(run*r,u at){enum{base=4395};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];s[0]=M(K(0)+11);r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f4398(run*r,u at){enum{base=4398};u v1;BEGIN(32)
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
u f4401(run*r,u at){enum{base=4401};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)54ull>>1));if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4404(run*r,u at){enum{base=4404};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)86ull>>1));if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4407(run*r,u at){enum{base=4407};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];s[11]=K(1);r->x[0]=s[9];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[11];r->x[1]=v1;r->x[2]=s[10];JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f4411(run*r,u at){enum{base=4411};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)0ull,b=v2;if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l1:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4415(run*r,u at){enum{base=4415};u v1;BEGIN(16)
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
u f4420(run*r,u at){enum{base=4420};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=M(s[1]+((i)(u)6ull>>1));{u a=(u)0ull,b=s[0];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[2];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;v1=N;goto l5;
l4:;v1=T;goto l5;
l5:;v1=v1;goto l6;
l1:;v1=N;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(2)+11),2,4);goto l7;
l7:;STORE(s[0],s[1]+((i)(u)54ull>>1));r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f4426(run*r,u at){enum{base=4426};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=(u)16ull;r->n=1;RETURN;
l2:;c=s[0]==K(2);if(c){goto l3;}goto l4;
l3:;r->x[0]=(u)18ull;r->n=1;RETURN;
l4:;r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=(u)28ull;r->n=1;RETURN;
l6:;r->x[0]=s[0];r->x[1]=K(4);CALL(M(K(1)+11),2,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=(u)30ull;r->n=1;RETURN;
l8:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(5);CALL(M(K(1)+11),2,4);v1=r->x[0];if(v1!=N){goto l11;}goto l10;
l11:;v1=M(s[0]-1);c=v1==K(6);if(c){goto l12;}goto l13;
l12:;v2=M(s[0]+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,5);stuck();}v2=M(v2-1);s[1]=v2;goto l14;
l13:;c=v1==K(9);if(c){goto l15;}goto l16;
l15:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,6);stuck();}v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(11)+11),1,8);v1=r->x[0];v1=v1;goto l17;
l16:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,9);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(12)+11),1,10);v1=r->x[0];if(v1!=N){goto l18;}goto l19;
l18:;r->x[0]=s[0];CALL(M(K(13)+11),1,11);v1=r->x[0];r->x[0]=v1;CALL(M(K(12)+11),1,12);v1=r->x[0];if(v1!=N){goto l20;}goto l19;
l20:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,13);stuck();}v1=M(v1-1);{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l21;
l21:;r->x[0]=s[0];CALL(M(K(13)+11),1,15);v1=r->x[0];r->x[0]=v1;CALL(M(K(11)+11),1,16);v1=r->x[0];v1=v1;goto l22;
l19:;v1=N;goto l22;
l22:;v1=v1;goto l17;
l17:;s[1]=v1;goto l14;
l14:;r->x[0]=s[1];CALL(M(K(12)+11),1,17);v1=r->x[0];if(v1!=N){goto l23;}goto l24;
l24:;r->x[0]=(u)12ull;r->n=1;RETURN;
l23:;{u a=s[1],b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l25;}goto l26;
l26:;r->x[0]=(u)18ull;r->n=1;RETURN;
l25:;{u a=s[1],b=(u)16ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l27;}goto l28;
l28:;r->x[0]=(u)20ull;r->n=1;RETURN;
l27:;{u a=s[1],b=(u)32ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,20);x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l30:;r->x[0]=(u)22ull;r->n=1;RETURN;
l29:;{u a=s[1],b=(u)64ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,21);x=r->x[0];}}c=x!=N;if(c){goto l31;}goto l32;
l32:;r->x[0]=(u)24ull;r->n=1;RETURN;
l31:;{u a=s[1],b=(u)128ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,22);x=r->x[0];}}c=x!=N;if(c){goto l33;}goto l34;
l34:;r->x[0]=(u)26ull;r->n=1;RETURN;
l33:;r->x[0]=(u)12ull;r->n=1;RETURN;
l10:;if(s[0]!=N){goto l35;}goto l36;
l35:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l37;}goto l36;
l37:;r->x[0]=s[0];r->x[1]=K(16);CALL(M(K(17)+11),2,23);v1=r->x[0];if(v1!=N){goto l38;}goto l36;
l38:;r->x[0]=s[0];r->x[1]=K(16);CALL(M(K(17)+11),2,24);v1=r->x[0];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(18);CALL(M(K(8)+11),2,25);stuck();}}r->x[0]=N;CALL(r->f,1,26);v1=r->x[0];r->x[0]=v1;JUMP(M(K(19)+11),1);
l36:;r->x[0]=(u)12ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,27);stuck();}stuck();}
u f4454(run*r,u at){enum{base=4454};u v1;BEGIN(32)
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
u f4462(run*r,u at){enum{base=4462};u v1,v2,v3,v4,v5,v6,v7,v8;BEGIN(224)
ENTER(224);k=r->f;s[27]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=s[8];c=(i)(u)2ull<(i)s[17];if(c){goto l1;}goto l2;
l1:;v1=s[17]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11],t3=s[12],t4=s[13],t5=s[14],t6=s[15],t7=s[16];s[18]=t0;s[19]=t1;s[20]=t2;s[21]=t3;s[22]=t4;s[23]=t5;s[24]=t6;s[25]=t7;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[18]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[19]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[19];goto l10;
l10:;{u t0=s[25],t1=s[24],t2=s[23],t3=s[22],t4=s[21],t5=s[20],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[20]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[20];goto l16;
l16:;{u t0=s[25],t1=s[24],t2=s[23],t3=s[22],t4=s[21],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[21]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[21];goto l22;
l22:;{u t0=s[25],t1=s[24],t2=s[23],t3=s[22],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[22]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[22];goto l28;
l28:;{u t0=s[25],t1=s[24],t2=s[23],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v2=(u)0x29;c=s[23]==v2;if(c){goto l32;}goto l33;
l32:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l34;
l33:;v2=s[23];goto l34;
l34:;{u t0=s[25],t1=s[24],t2=v2;v1=t0;v2=t1;v3=t2;}goto l35;
l31:;c=v1==K(8);if(c){goto l36;}goto l37;
l36:;v2=(u)0x29;c=s[24]==v2;if(c){goto l38;}goto l39;
l38:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l40;
l39:;v2=s[24];goto l40;
l40:;{u t0=s[25],t1=v2;v1=t0;v2=t1;}goto l41;
l37:;c=v1==K(9);if(c){goto l42;}goto l43;
l42:;v1=(u)0x29;c=s[25]==v1;if(c){goto l44;}goto l45;
l44:;v1=s[18]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l46;
l45:;v1=s[25];goto l46;
l46:;v1=v1;goto l47;
l43:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(10);r->x[1]=v1;CALL(M(K(11)+11),2,5);v1=s[25];goto l47;
l47:;{u t0=v1,t1=s[24];v1=t0;v2=t1;}goto l41;
l41:;{u t0=v1,t1=v2,t2=s[23];v1=t0;v2=t1;v3=t2;}goto l35;
l35:;{u t0=v1,t1=v2,t2=v3,t3=s[22];v2=t0;v1=t1;v3=t2;v4=t3;}goto l29;
l29:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[21];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l23;
l23:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[20];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l17;
l17:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[19];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l11;
l11:;v8=s[18]+(u)4ull;c=(i)v8<(i)s[17];if(c){goto l48;}goto l49;
l48:;{u t0=v8,t1=v7,t2=v6,t3=v1,t4=v2,t5=v4,t6=v3,t7=v5;s[18]=t0;s[19]=t1;s[20]=t2;s[21]=t3;s[22]=t4;s[23]=t5;s[24]=t6;s[25]=t7;}goto l5;
l49:;{u t0=v7,t1=v6,t2=v1,t3=v2,t4=v4,t5=v3,t6=v5;v8=t0;v6=t1;v2=t2;v3=t3;v5=t4;v4=t5;v1=t6;}goto l50;
l2:;{u t0=s[10],t1=s[11],t2=s[12],t3=s[13],t4=s[14],t5=s[15],t6=s[16];v8=t0;v6=t1;v2=t2;v3=t3;v5=t4;v4=t5;v1=t6;}goto l50;
l50:;v7=(u)0x29;c=v8==v7;if(c){goto l51;}goto l52;
l51:;s[17]=T;goto l53;
l52:;s[17]=v8;goto l53;
l53:;v8=(u)0x29;c=v6==v8;if(c){goto l54;}goto l55;
l54:;s[15]=N;goto l56;
l55:;s[15]=v6;goto l56;
l56:;v8=(u)0x29;c=v6==v8;if(c){goto l57;}goto l58;
l57:;s[13]=N;goto l59;
l58:;s[13]=T;goto l59;
l59:;v6=(u)0x29;c=v2==v6;if(c){goto l60;}goto l61;
l60:;s[11]=N;goto l62;
l61:;s[11]=v2;goto l62;
l62:;v6=(u)0x29;c=v2==v6;if(c){goto l63;}goto l64;
l63:;s[10]=N;goto l65;
l64:;s[10]=T;goto l65;
l65:;v2=(u)0x29;c=v3==v2;if(c){goto l66;}goto l67;
l66:;s[12]=N;goto l68;
l67:;s[12]=v3;goto l68;
l68:;v3=(u)0x29;c=v5==v3;if(c){goto l69;}goto l70;
l69:;s[14]=N;goto l71;
l70:;s[14]=v5;goto l71;
l71:;v5=(u)0x29;c=v4==v5;if(c){goto l72;}goto l73;
l72:;s[16]=N;goto l74;
l73:;s[16]=v4;goto l74;
l74:;v4=(u)0x29;c=v1==v4;if(c){goto l75;}goto l76;
l75:;s[18]=(u)0ull;goto l77;
l76:;s[18]=v1;goto l77;
l77:;c=(s[9]&15)==1&&s[9]!=N;if(c){goto l78;}goto l79;
l78:;v1=M(s[9]+7);if(v1!=N){goto l79;}goto l80;
l80:;v1=M(s[9]-1);s[9]=v1;goto l81;
l79:;s[9]=s[9];goto l81;
l81:;c=(s[9]&15)==1;if(c){goto l82;}goto l83;
l82:;{u t0=s[9],t1=(u)2ull;s[19]=t0;s[20]=t1;}goto l84;
l85:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,6);}if((s[19]&15)!=1){r->x[0]=s[19];r->x[1]=K(12);CALL(M(K(13)+11),2,7);stuck();}s[21]=M(s[19]-1);if((s[19]&15)!=1){r->x[0]=s[19];r->x[1]=K(12);CALL(M(K(13)+11),2,8);stuck();}s[22]=M(s[19]+7);r->x[0]=s[21];CALL(M(K(14)+11),1,9);v1=r->x[0];if(v1!=N){goto l86;}goto l87;
l86:;{u a=(u)0ull,b=s[21];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l87;}goto l88;
l88:;{u a=s[20],b=s[21];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,11);x=r->x[0];}}v1=x;v1=v1;goto l89;
l87:;r->x[0]=s[21];CALL(M(K(17)+11),1,12);v1=s[20];goto l89;
l89:;{u t0=s[22],t1=v1;s[19]=t0;s[20]=t1;}goto l84;
l84:;if(s[19]!=N){goto l85;}goto l90;
l90:;s[19]=s[20];goto l91;
l83:;s[19]=s[9];goto l91;
l91:;r->x[0]=s[19];CALL(M(K(14)+11),1,13);v1=r->x[0];if(v1!=N){goto l92;}goto l93;
l92:;{u a=(u)0ull,b=s[19];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l93;}goto l94;
l93:;r->x[0]=s[19];CALL(M(K(17)+11),1,15);goto l94;
l94:;if(s[16]!=N){goto l95;}goto l96;
l95:;s[17]=s[16];goto l97;
l96:;r->x[0]=s[17];r->x[1]=s[19];CALL(M(K(18)+11),2,16);v1=r->x[0];s[17]=v1;goto l97;
l97:;if(s[13]!=N){goto l98;}goto l99;
l98:;r->x[0]=s[17];r->x[1]=s[15];CALL(M(K(19)+11),2,17);goto l99;
l99:;if(s[10]!=N){goto l100;}goto l101;
l100:;c=(s[9]&15)==1;if(c){goto l102;}goto l103;
l102:;l104:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(20)+11),1,18);goto l104;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v1=x+1;l105:x=r->room+16;if(x>BLOCK(2)){s[15]=v1;r->x[0]=32;CALL(M(K(20)+11),1,19);v1=s[15];goto l105;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v4=x+1;l106:x=r->room+64;if(x>BLOCK(2)){s[15]=v1;s[13]=v4;r->x[0]=(u)128ull;CALL(M(K(20)+11),1,20);v1=s[15];v4=s[13];goto l106;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(21);o[0]=(u)528651ull;o[5]=s[17];o[6]=v1;o[7]=v4;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v5=x+7;STORE(v5,v4-1);v4=M(v4-1);r->f=v4;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(22);CALL(M(K(13)+11),2,21);stuck();}}r->x[0]=s[11];r->x[1]=s[9];CALL(r->f,2,22);goto l101;
l103:;r->x[0]=s[17];r->x[1]=s[11];CALL(M(K(23)+11),2,23);goto l101;
l101:;c=!(s[9]&1);if(c){goto l107;}goto l108;
l107:;if(s[12]!=N){goto l108;}goto l109;
l109:;if(s[14]!=N){goto l108;}goto l110;
l110:;if(s[16]!=N){goto l108;}goto l111;
l111:;r->x[0]=s[17];r->n=1;RETURN;
l108:;r->x[0]=(u)32ull;r->x[1]=(u)16ull;CALL(M(K(24)+11),2,24);v4=r->x[0];s[11]=v4|((i)(u)10ull>>1);STORE(s[9],s[11]+((i)(u)6ull>>1));STORE(s[17],s[11]+((i)(u)22ull>>1));STORE(s[18],s[11]+((i)(u)38ull>>1));c=s[14]==T;if(c){goto l112;}goto l113;
l112:;v4=s[19];goto l114;
l113:;v4=s[14];goto l114;
l114:;STORE(v4,s[11]+((i)(u)54ull>>1));if(s[16]!=N){goto l115;}goto l116;
l115:;r->x[0]=s[16];CALL(M(K(25)+11),1,25);v4=r->x[0];v4=v4;goto l117;
l116:;r->x[0]=s[17];CALL(M(K(25)+11),1,26);v4=r->x[0];v4=v4;goto l117;
l117:;STORE(v4,s[11]+((i)(u)70ull>>1));STORE(s[12],s[11]+((i)(u)86ull>>1));STORE(N,s[11]+((i)(u)102ull>>1));r->x[0]=s[11];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,27);stuck();}stuck();}
u f4490(run*r,u at){enum{base=4490};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];if(s[2]!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+33);v2=M(s[0]+41);v2=M(v2-1);r->x[0]=s[1];r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,1);v1=M(s[0]+41);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;v2=M(s[0]+41);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
l1:;v1=M(s[0]+49);l3:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(2)+11),1,3);v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=v1;o[6]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=s[1];JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f4495(run*r,u at){enum{base=4495};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);v1=M(v1+41);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(1)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=v1;JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f4499(run*r,u at){enum{base=4499};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=(u)0ull,b=s[0];if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l2;
l3:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[0];CALL(M(K(4)+11),3,3);RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f4504(run*r,u at){enum{base=4504};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)22ull>>1));v2=M(s[0]+((i)(u)38ull>>1));r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l2:;r->x[0]=N;r->x[1]=(u)0ull;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4507(run*r,u at){enum{base=4507};u v1,v2,v3,v4,v5,v6,v7;BEGIN(208)
ENTER(208);k=r->f;s[25]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=s[8];c=(i)(u)4ull<(i)s[17];if(c){goto l1;}goto l2;
l1:;v1=s[17]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14],t5=s[15],t6=s[16];s[18]=t0;s[19]=t1;s[20]=t2;s[21]=t3;s[22]=t4;s[23]=t5;s[24]=t6;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[18]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[19]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[19];goto l10;
l10:;{u t0=s[24],t1=s[23],t2=s[22],t3=s[21],t4=s[20],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[20]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[20];goto l16;
l16:;{u t0=s[24],t1=s[23],t2=s[22],t3=s[21],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[21]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[21];goto l22;
l22:;{u t0=s[24],t1=s[23],t2=s[22],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[22]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[22];goto l28;
l28:;{u t0=s[24],t1=s[23],t2=v2;v1=t0;v2=t1;v3=t2;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v2=(u)0x29;c=s[23]==v2;if(c){goto l32;}goto l33;
l32:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l34;
l33:;v2=s[23];goto l34;
l34:;{u t0=s[24],t1=v2;v1=t0;v2=t1;}goto l35;
l31:;c=v1==K(8);if(c){goto l36;}goto l37;
l36:;v1=(u)0x29;c=s[24]==v1;if(c){goto l38;}goto l39;
l38:;v1=s[18]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l40;
l39:;v1=s[24];goto l40;
l40:;v1=v1;goto l41;
l37:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;CALL(M(K(10)+11),2,5);v1=s[24];goto l41;
l41:;{u t0=v1,t1=s[23];v1=t0;v2=t1;}goto l35;
l35:;{u t0=v1,t1=v2,t2=s[22];v1=t0;v2=t1;v3=t2;}goto l29;
l29:;{u t0=v1,t1=v2,t2=v3,t3=s[21];v2=t0;v1=t1;v3=t2;v4=t3;}goto l23;
l23:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[20];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l17;
l17:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[19];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l11;
l11:;v7=s[18]+(u)4ull;c=(i)v7<(i)s[17];if(c){goto l42;}goto l43;
l42:;{u t0=v7,t1=v6,t2=v5,t3=v1,t4=v3,t5=v2,t6=v4;s[18]=t0;s[19]=t1;s[20]=t2;s[21]=t3;s[22]=t4;s[23]=t5;s[24]=t6;}goto l5;
l43:;{u t0=v6,t1=v5,t2=v1,t3=v3,t4=v2,t5=v4;v7=t0;v5=t1;v3=t2;v4=t3;v2=t4;v1=t5;}goto l44;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14],t4=s[15],t5=s[16];v7=t0;v5=t1;v3=t2;v4=t3;v2=t4;v1=t5;}goto l44;
l44:;v6=(u)0x29;c=v7==v6;if(c){goto l45;}goto l45;
l45:;v7=(u)0x29;c=v5==v7;if(c){goto l46;}goto l47;
l46:;s[17]=N;goto l48;
l47:;s[17]=v5;goto l48;
l48:;v7=(u)0x29;c=v5==v7;if(c){goto l49;}goto l50;
l49:;s[15]=N;goto l51;
l50:;s[15]=T;goto l51;
l51:;v5=(u)0x29;c=v3==v5;if(c){goto l52;}goto l53;
l52:;s[13]=N;goto l54;
l53:;s[13]=v3;goto l54;
l54:;v3=(u)0x29;c=v4==v3;if(c){goto l55;}goto l56;
l55:;s[11]=N;goto l57;
l56:;s[11]=v4;goto l57;
l57:;v4=(u)0x29;c=v2==v4;if(c){goto l58;}goto l59;
l58:;s[12]=N;goto l60;
l59:;s[12]=v2;goto l60;
l60:;v2=(u)0x29;c=v1==v2;if(c){goto l61;}goto l62;
l61:;s[14]=(u)0ull;goto l63;
l62:;s[14]=v1;goto l63;
l63:;c=(s[10]&15)==1&&s[10]!=N;if(c){goto l64;}goto l65;
l64:;s[10]=s[10];goto l66;
l65:;l67:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,6);goto l67;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[10];((u*)x)[1]=N;v1=x+1;s[10]=v1;goto l66;
l66:;v1=M(K(12)+11);r->x[0]=v1;r->x[1]=s[10];CALL(M(K(13)+11),2,7);s[16]=r->x[0];r->x[0]=s[9];CALL(M(K(14)+11),1,8);s[18]=r->x[0];r->x[0]=s[9];CALL(M(K(15)+11),1,9);s[19]=r->x[0];if(s[12]!=N){goto l68;}goto l69;
l68:;s[20]=s[12];goto l70;
l69:;r->x[0]=s[19];r->x[1]=s[16];CALL(M(K(16)+11),2,10);v1=r->x[0];s[20]=v1;goto l70;
l70:;if(s[12]!=N){goto l71;}goto l72;
l71:;s[20]=s[20];goto l73;
l72:;if(s[13]!=N){goto l74;}goto l75;
l74:;r->x[0]=s[16];r->x[1]=K(3);r->x[2]=s[19];r->x[3]=K(5);r->x[4]=s[13];CALL(M(K(17)+11),5,11);v1=r->x[0];v2=v1;goto l76;
l75:;if(s[15]!=N){goto l77;}goto l78;
l77:;r->x[0]=s[20];r->x[1]=s[17];CALL(M(K(18)+11),2,12);goto l78;
l78:;v1=M(s[10]+7);if(v1!=N){goto l79;}goto l80;
l80:;if((s[18]&15)!=1){r->x[0]=s[18];r->x[1]=K(19);CALL(M(K(20)+11),2,13);stuck();}v1=M(s[18]-1);{u a=v1,b=s[16];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[17]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,14);v1=s[17];x=r->x[0];}}c=x!=N;if(c){goto l81;}goto l82;
l81:;s[17]=v1;goto l83;
l82:;s[17]=s[16];goto l83;
l83:;s[15]=(u)0ull;goto l84;
l85:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,15);}r->x[0]=s[9];r->x[1]=s[15];CALL(M(K(22)+11),2,16);v1=r->x[0];r->x[0]=v1;r->x[1]=s[20];r->x[2]=s[15];CALL(M(K(23)+11),3,17);{u a=s[15],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(24)+11),2,18);x=r->x[0];}}v1=x;s[15]=v1;goto l84;
l84:;{u a=s[15],b=s[17];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l85;}goto l86;
l79:;r->x[0]=s[10];r->x[1]=K(7);r->x[2]=s[20];CALL(M(K(17)+11),3,20);v1=r->x[0];l87:x=r->room+16;if(x>BLOCK(2)){s[15]=v1;r->x[0]=32;CALL(M(K(11)+11),1,21);v1=s[15];goto l87;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l88:x=r->room+64;if(x>BLOCK(2)){s[15]=v1;s[17]=v2;r->x[0]=(u)128ull;CALL(M(K(11)+11),1,22);v1=s[15];v2=s[17];goto l88;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(25);o[0]=(u)528651ull;o[5]=s[9];o[6]=v1;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;STORE(v4,v2-1);v2=M(v2-1);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(26);CALL(M(K(20)+11),2,23);stuck();}}r->x[0]=N;r->x[1]=s[10];r->x[2]=s[18];CALL(r->f,3,24);goto l86;
l86:;v2=s[20];goto l76;
l76:;s[20]=v2;goto l73;
l73:;r->x[0]=s[9];CALL(M(K(27)+11),1,25);v2=r->x[0];if(v2!=N){goto l89;}goto l90;
l89:;v2=M(s[9]+((i)(u)86ull>>1));if(v2!=N){goto l91;}goto l90;
l91:;v2=M(s[10]+7);if(v2!=N){goto l92;}goto l93;
l92:;v2=s[10];goto l94;
l93:;v2=M(s[10]-1);v2=v2;goto l94;
l94:;STORE(v2,s[9]+((i)(u)6ull>>1));STORE(s[20],s[9]+((i)(u)22ull>>1));STORE(s[14],s[9]+((i)(u)38ull>>1));if(s[11]!=N){goto l95;}goto l96;
l95:;c=s[11]==T;if(c){goto l97;}goto l98;
l97:;v2=s[16];goto l99;
l98:;v2=s[11];goto l99;
l99:;STORE(v2,s[9]+((i)(u)54ull>>1));goto l96;
l96:;r->x[0]=s[9];r->n=1;RETURN;
l90:;if(s[11]!=N){goto l100;}goto l101;
l100:;v2=s[11];goto l102;
l101:;r->x[0]=s[9];CALL(M(K(27)+11),1,26);v2=r->x[0];if(v2!=N){goto l103;}goto l104;
l103:;v2=M(s[9]+((i)(u)54ull>>1));v2=v2;goto l105;
l104:;v2=N;goto l105;
l105:;v2=v2;goto l102;
l102:;r->x[0]=s[10];r->x[1]=K(7);r->x[2]=s[20];r->x[3]=K(6);r->x[4]=v2;JUMP(M(K(17)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,27);stuck();}stuck();}
u f4535(run*r,u at){enum{base=4535};u v1,v2,v3,v4;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=3)goto bad;s[1]=r->x[0];s[2]=r->x[1];s[3]=r->x[2];if(s[2]!=N){goto l1;}goto l2;
l2:;s[4]=M(s[0]+33);s[5]=M(s[0]+33);r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[5];r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(2)+11),2,3);s[4]=r->x[0];s[5]=M(s[0]+41);s[6]=M(s[0]+41);r->x[0]=s[1];CALL(M(K(0)+11),1,4);v1=r->x[0];r->x[0]=s[6];r->x[1]=v1;CALL(M(K(1)+11),2,5);v1=r->x[0];r->x[0]=s[4];r->x[1]=s[5];r->x[2]=v1;JUMP(M(K(3)+11),3);
l1:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v1=M(s[2]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}v2=M(s[3]-1);{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[5]=v1;s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);v1=s[5];v2=s[4];x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;s[4]=v2;goto l5;
l4:;s[4]=v1;goto l5;
l5:;s[5]=(u)0ull;goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,9);}v2=M(s[0]+49);v2=M(v2-1);l8:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;r->x[0]=32;CALL(M(K(8)+11),1,10);v2=s[6];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[5];((u*)x)[1]=s[1];v1=x+1;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(4);CALL(M(K(5)+11),2,11);stuck();}v3=M(s[2]+7);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,12);stuck();}v4=M(s[3]+7);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(5)+11),2,13);stuck();}}r->x[0]=v1;r->x[1]=v3;r->x[2]=v4;CALL(r->f,3,14);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,15);x=r->x[0];}}v3=x;s[5]=v3;goto l6;
l6:;{u a=s[5],b=s[4];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l9;
l9:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,17);stuck();}stuck();}
u f4553(run*r,u at){enum{base=4553};u v1,v2,v3,v4,v5;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[9]=r->x[0];r->x[0]=s[9];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];{u t0=s[9],t1=(u)0ull;v2=t0;v3=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){s[9]=v2;s[11]=v3;s[10]=v1;CALL(M(K(3)+11),0,4);v2=s[9];v3=s[11];v1=s[10];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v4=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v5=M(v2+7);{u a=v4,b=v1,d=v3;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[11]=v3;s[12]=v5;s[10]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(6)+11),3,7);v3=s[11];v5=s[12];v1=s[10];x=r->x[0];}}{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[12]=v5;s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);v5=s[12];v1=s[10];x=r->x[0];}}v4=x;{u t0=v5,t1=v4;v2=t0;v3=t1;}goto l1;
l1:;if(v2!=N){goto l2;}goto l3;
l3:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f4563(run*r,u at){enum{base=4563};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[2]=r->x[0];v1=M(s[1]+((i)(u)6ull>>1));c=s[2]==v1;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;STORE(v1,s[1]+((i)(u)54ull>>1));r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(2)+11),3,3);r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f4568(run*r,u at){enum{base=4568};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[2]=v1;goto l2;}goto bad;
l1:;s[2]=(u)32ull;goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];v2=M(s[1]+((i)(u)6ull>>1));c=v1==v2;if(c){goto l3;}goto l4;
l3:;s[3]=M(s[1]+((i)(u)6ull>>1));v1=M(s[1]+((i)(u)70ull>>1));{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[4];x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;v2=s[3];goto l7;
l6:;v2=s[2];goto l7;
l7:;{u a=s[3],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[4];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(3)+11),2,4);s[4]=r->x[0];s[5]=(u)0ull;goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,5);}{u a=s[1],b=s[5];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[4];r->x[2]=s[5];CALL(M(K(6)+11),3,7);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,8);x=r->x[0];}}v1=x;s[5]=v1;goto l8;
l8:;{u a=s[5],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;STORE(s[4],s[1]+((i)(u)22ull>>1));STORE((u)0ull,s[1]+((i)(u)38ull>>1));{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l11:;v1=s[3];goto l13;
l12:;v1=s[2];goto l13;
l13:;{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,11);x=r->x[0];}}v1=x;STORE(v1,s[1]+((i)(u)6ull>>1));goto l4;
l4:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,12);stuck();}stuck();}
u f4581(run*r,u at){enum{base=4581};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}s[1]=x;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(3);r->x[1]=s[0];CALL(M(K(4)+11),2,4);goto l2;
l2:;STORE(s[1],s[0]+((i)(u)54ull>>1));{u a=s[0],b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f4588(run*r,u at){enum{base=4588};u v1;BEGIN(64)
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
l9:;{u a=s[4],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,12);stuck();}stuck();}
u f4601(run*r,u at){enum{base=4601};u v1;BEGIN(64)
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
l9:;{u a=s[4],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f4614(run*r,u at){enum{base=4614};u v1;BEGIN(64)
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
l9:;{u a=s[4],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f4627(run*r,u at){enum{base=4627};u v1;BEGIN(64)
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
l9:;{u a=s[4],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f4640(run*r,u at){enum{base=4640};u v1;BEGIN(64)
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
l9:;{u a=s[4],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l10;}goto l11;
l11:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f4653(run*r,u at){enum{base=4653};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=K(1);r->x[2]=K(2);r->x[3]=K(3);r->x[4]=(u)2ull;CALL(M(K(4)+11),5,2);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;r->x[2]=s[1];JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f4657(run*r,u at){enum{base=4657};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4660(run*r,u at){enum{base=4660};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4663(run*r,u at){enum{base=4663};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4666(run*r,u at){enum{base=4666};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4669(run*r,u at){enum{base=4669};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4672(run*r,u at){enum{base=4672};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&255)==9;if(c){goto l1;}goto l2;
l1:;v2=v1>>8<<1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f4674(run*r,u at){enum{base=4674};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4676(run*r,u at){enum{base=4676};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=!(v1&1);if(c){goto l1;}goto l2;
l1:;c=v1<(u)2228224ull;if(c){goto l3;}goto l2;
l3:;v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f4678(run*r,u at){enum{base=4678};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];if(s[1]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=v1>>(((i)s[2]>>1)&63)&~(u)1;{u t0=(u)0ull,t1=v1;v1=t0;v2=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){s[3]=v1;s[4]=v2;CALL(M(K(1)+11),0,2);v1=s[3];v2=s[4];}c=(i)v1<(i)v2;if(c){goto l4;}goto l5;
l5:;r->x[0]=N;r->n=1;RETURN;
l4:;v3=v1+v2;v3=v3>>(((i)(u)2ull>>1)&63)&~(u)1;v4=v3<<(((i)s[2]>>1)&63);{u a=s[1],b=v4;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[6]=v4;s[4]=v2;s[5]=v3;s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v4=s[6];v2=s[4];v3=s[5];v1=s[3];x=r->x[0];}}v5=x;c=(i)s[0]<(i)v5;if(c){goto l6;}goto l7;
l6:;{u t0=v3,t1=v1;v2=t0;v1=t1;}goto l8;
l7:;v1=v4+(u)2ull;{u a=s[1],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[6]=v4;s[5]=v3;s[4]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v4=s[6];v3=s[5];v2=s[4];x=r->x[0];}}v1=x;c=(i)v1<(i)s[0];if(c){goto l9;}goto l10;
l9:;v3=v3+(u)2ull;goto l11;
l10:;r->x[0]=v4;r->n=1;RETURN;
l11:;{u t0=v2,t1=v3;v2=t0;v1=t1;}goto l8;
l8:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f4684(run*r,u at){enum{base=4684};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];r->x[1]=s[1];r->x[2]=(u)4ull;CALL(M(K(0)+11),3,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v2=v1+(u)4ull;{u a=s[1],b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[2];x=r->x[0];}}v2=x;c=v2==(u)2ull;if(c){goto l3;}goto l4;
l4:;{u a=s[1],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);v1=s[2];x=r->x[0];}}v2=x;v2=s[0]-v2;v2=v2&(u)2ull;c=v2==(u)0ull;if(c){goto l3;}goto l2;
l3:;v1=v1+(u)6ull;{u a=s[1],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}v1=x;v1=s[0]+v1;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f4690(run*r,u at){enum{base=4690};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(i)v1<(i)(u)256ull;if(c){goto l1;}goto l2;
l1:;c=(i)(u)192ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)246ull;if(c){goto l5;}goto l4;
l5:;v2=v1-(u)64ull;r->x[0]=v2;r->n=1;RETURN;
l4:;r->x[0]=v1;r->n=1;RETURN;
l2:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f4693(run*r,u at){enum{base=4693};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(i)v1<(i)(u)256ull;if(c){goto l1;}goto l2;
l1:;c=(i)(u)128ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)182ull;if(c){goto l5;}goto l4;
l5:;v2=v1+(u)64ull;r->x[0]=v2;r->n=1;RETURN;
l4:;r->x[0]=v1;r->n=1;RETURN;
l2:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f4696(run*r,u at){enum{base=4696};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4700(run*r,u at){enum{base=4700};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4704(run*r,u at){enum{base=4704};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];c=s[0]==v1;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4708(run*r,u at){enum{base=4708};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];c=s[0]==v1;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4712(run*r,u at){enum{base=4712};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4715(run*r,u at){enum{base=4715};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(i)v1<(i)(u)256ull;if(c){goto l1;}goto l2;
l1:;c=(i)(u)128ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)182ull;v2=(c?T:N);v2=v2;goto l5;
l4:;v2=N;goto l5;
l5:;if(v2!=N){goto l6;}goto l7;
l6:;r->x[0]=v2;r->n=1;RETURN;
l7:;c=(i)(u)192ull<(i)v1;if(c){goto l8;}goto l9;
l8:;c=(i)v1<(i)(u)246ull;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l9:;r->x[0]=N;r->n=1;RETURN;
l2:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;r->x[2]=(u)2ull;CALL(M(K(3)+11),3,3);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=T;r->n=1;RETURN;
l11:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f4720(run*r,u at){enum{base=4720};u v1,v2;BEGIN(16)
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
u f4723(run*r,u at){enum{base=4723};u v1,v2;BEGIN(32)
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
u f4730(run*r,u at){enum{base=4730};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4734(run*r,u at){enum{base=4734};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(i)(u)62ull<(i)v1;if(c){goto l1;}goto l2;
l1:;c=(i)v1<(i)(u)254ull;v2=(c?T:N);v2=v2;goto l3;
l2:;v2=N;goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l4:;r->x[0]=v2;r->n=1;RETURN;
l5:;c=(i)(u)318ull<(i)v1;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4737(run*r,u at){enum{base=4737};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=v1==(u)20ull;v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;c=(i)(u)62ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)254ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4740(run*r,u at){enum{base=4740};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4749(run*r,u at){enum{base=4749};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4758(run*r,u at){enum{base=4758};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4767(run*r,u at){enum{base=4767};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4776(run*r,u at){enum{base=4776};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4785(run*r,u at){enum{base=4785};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4796(run*r,u at){enum{base=4796};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4807(run*r,u at){enum{base=4807};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4818(run*r,u at){enum{base=4818};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4829(run*r,u at){enum{base=4829};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4840(run*r,u at){enum{base=4840};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];s[9]=M(K(1)+11);v2=M(K(2)+11);r->x[0]=v2;r->x[1]=v1;CALL(M(K(3)+11),2,2);v1=r->x[0];x=v1;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f4847(run*r,u at){enum{base=4847};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];s[9]=M(K(1)+11);v2=K(2);r->x[0]=v2;r->x[1]=v1;CALL(M(K(3)+11),2,2);v1=r->x[0];x=v1;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f4854(run*r,u at){enum{base=4854};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4857(run*r,u at){enum{base=4857};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l3:;r->x[0]=s[0];CALL(M(K(7)+11),1,5);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;r->x[0]=s[0];CALL(M(K(8)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(9)+11),2,7);v1=r->x[0];r->x[0]=K(10);r->x[1]=K(11);r->x[2]=v1;JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,8);stuck();}stuck();}
u f4866(run*r,u at){enum{base=4866};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=s[0]==v1;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4869(run*r,u at){enum{base=4869};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[0]=r->x[0];if(s[1]!=N){goto l2;}goto l3;
l2:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}v1=M(s[1]+7);r->x[0]=v1;JUMP(M(K(8)+11),1);
l3:;r->x[0]=s[0];CALL(M(K(9)+11),1,6);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(11)+11),2,8);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)21769ull;CALL(M(K(12)+11),2,9);v1=r->x[0];if(v1!=N){goto l6;}goto l5;
l6:;r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(11)+11),2,10);v1=r->x[0];r->x[0]=v1;CALL(M(K(13)+11),1,11);s[1]=r->x[0];r->x[0]=(u)11017ull;CALL(M(K(13)+11),1,12);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;v1=(u)4ull;goto l9;
l8:;v1=(u)2ull;goto l9;
l9:;r->x[0]=s[0];r->x[1]=K(15);r->x[2]=v1;r->x[3]=K(16);r->x[4]=(u)32ull;r->x[5]=K(17);r->x[6]=T;CALL(M(K(18)+11),7,14);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=v1;JUMP(M(K(8)+11),1);
l11:;r->x[0]=N;r->n=1;RETURN;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,15);stuck();}stuck();}
u f4885(run*r,u at){enum{base=4885};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4887(run*r,u at){enum{base=4887};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&255)==9;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(0)+11),1,1);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l5;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l5;
l6:;r->x[0]=s[0];CALL(M(K(1)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)0ull;JUMP(M(K(4)+11),2);
l5:;r->x[0]=s[0];r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f4894(run*r,u at){enum{base=4894};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(0)+11),1,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
l4:;c=(s[0]&255)==9;if(c){goto l5;}goto l6;
l5:;r->x[0]=(u)2ull;CALL(M(K(2)+11),1,2);v1=r->x[0];{u a=s[0],b=v1,d=(u)0ull;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[1]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(3)+11),3,3);v1=s[1];x=r->x[0];}}r->x[0]=v1;JUMP(M(K(4)+11),1);
l6:;r->x[0]=s[0];r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f4899(run*r,u at){enum{base=4899};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[14]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[14];goto l10;
l10:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=(u)0x29;c=s[15]==v1;if(c){goto l14;}goto l15;
l14:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l16;
l15:;v1=s[15];goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l17;
l17:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l11;
l11:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l18;}goto l19;
l18:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l19:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l20;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l20;
l20:;v2=(u)0x29;c=v3==v2;if(c){goto l21;}goto l22;
l21:;s[12]=(u)8201ull;goto l23;
l22:;s[12]=v3;goto l23;
l23:;v3=(u)0x29;c=v1==v3;if(c){goto l24;}goto l24;
l24:;r->x[0]=s[9];CALL(M(K(7)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=s[12];JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f4907(run*r,u at){enum{base=4907};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)16ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)6ull>>1));v2=(u)0ull;goto l3;
l4:;if(r->sp<BLOCK(1)){s[2]=v2;s[1]=v1;CALL(M(K(0)+11),0,1);v2=s[2];v1=s[1];}v3=v2<<(((i)(u)4ull>>1)&63);v3=(u)22ull+v3;v3=(u)*(volatile uint32_t*)(s[0]+((i)v3>>1))<<1;c=(i)v3<(i)(u)512ull;if(c){goto l5;}goto l6;
l6:;v1=N;goto l7;
l5:;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];x=r->x[0];}}v3=x;v2=v3;goto l3;
l3:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v2=s[2];v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l8;
l8:;v1=T;goto l7;
l7:;if(v1!=N){goto l9;}goto l2;
l9:;v1=M(s[0]+((i)(u)6ull>>1));r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];v2=M(s[0]+((i)(u)6ull>>1));v3=(u)0ull;goto l10;
l11:;if(r->sp<BLOCK(1)){s[3]=v3;s[2]=v2;s[1]=v1;CALL(M(K(0)+11),0,5);v3=s[3];v2=s[2];v1=s[1];}v4=v3<<(((i)(u)4ull>>1)&63);v4=(u)22ull+v4;v4=(u)*(volatile uint32_t*)(s[0]+((i)v4>>1))<<1;v5=(u)22ull+v3;*(volatile uint8_t*)(v1+((i)v5>>1))=((i)v4>>1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,6);v2=s[2];v1=s[1];x=r->x[0];}}v4=x;v3=v4;goto l10;
l10:;{u a=v3,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[3]=v3;s[2]=v2;s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,7);v3=s[3];v2=s[2];v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l12:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,8);stuck();}stuck();}
u f4916(run*r,u at){enum{base=4916};u v1,v2,v3,v4,v5,v6;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=M(v1+((i)(u)6ull>>1));v4=M(v2+((i)(u)6ull>>1));c=v3==v4;if(c){goto l1;}goto l2;
l1:;v4=(u)0ull;goto l3;
l3:;if(r->sp<BLOCK(1)){s[3]=v4;s[2]=v3;s[1]=v2;s[0]=v1;CALL(M(K(0)+11),0,1);v4=s[3];v3=s[2];v2=s[1];v1=s[0];}c=(i)v4<(i)v3;if(c){goto l4;}goto l5;
l4:;v5=(u)22ull+v4;v5=(u)*(volatile uint8_t*)(v1+((i)v5>>1))<<1;v6=(u)22ull+v4;v6=(u)*(volatile uint8_t*)(v2+((i)v6>>1))<<1;c=v5==v6;if(c){goto l6;}goto l7;
l6:;v4=v4+(u)2ull;goto l8;
l7:;r->x[0]=N;r->n=1;RETURN;
l5:;r->x[0]=T;r->n=1;RETURN;
l8:;v4=v4;goto l3;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4919(run*r,u at){enum{base=4919};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=7)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];s[3]=r->x[4];s[4]=r->x[5];s[5]=r->x[6];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[6]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];if(s[2]!=N){goto l1;}goto l2;
l1:;s[2]=s[2];goto l3;
l2:;r->x[0]=s[6];CALL(M(K(1)+11),1,3);v1=r->x[0];s[2]=v1;goto l3;
l3:;if(s[4]!=N){goto l4;}goto l5;
l4:;s[4]=s[4];goto l6;
l5:;r->x[0]=s[0];CALL(M(K(1)+11),1,4);v1=r->x[0];s[4]=v1;goto l6;
l6:;v1=(u)*(volatile uint8_t*)(s[6]+((i)(u)18446744073709551608ull>>1))<<1;if(s[5]!=N){goto l7;}goto l8;
l8:;v2=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=v1==v2;if(c){goto l9;}goto l7;
l9:;c=v1==(u)32ull;if(c){goto l7;}goto l10;
l10:;c=!(s[1]&1);if(c){goto l11;}goto l7;
l11:;c=!(s[3]&1);if(c){goto l12;}goto l7;
l12:;c=!(s[2]&1);if(c){goto l13;}goto l7;
l13:;c=!(s[4]&1);if(c){goto l14;}goto l7;
l14:;c=(i)(u)18446744073709551614ull<(i)s[1];if(c){goto l15;}goto l7;
l15:;c=(i)s[1]<(i)s[2];if(c){goto l16;}goto l7;
l16:;c=(i)(u)18446744073709551614ull<(i)s[3];if(c){goto l17;}goto l7;
l17:;c=(i)s[3]<(i)s[4];if(c){goto l18;}goto l7;
l18:;v2=M(s[6]+((i)(u)6ull>>1));c=(i)v2<(i)s[2];if(c){goto l7;}goto l19;
l19:;v2=M(s[0]+((i)(u)6ull>>1));c=(i)v2<(i)s[4];if(c){goto l7;}goto l20;
l20:;c=v1==(u)14ull;if(c){goto l21;}goto l22;
l21:;s[7]=(u)0ull;goto l23;
l22:;s[7]=(u)4ull;goto l23;
l23:;v1=s[2]-s[1];v2=s[4]-s[3];c=(i)v1<(i)v2;if(c){goto l24;}goto l25;
l24:;v1=s[2]-s[1];v1=v1;goto l26;
l25:;v1=s[4]-s[3];v1=v1;goto l26;
l26:;v2=s[1]<<(((i)s[7]>>1)&63);v3=s[3]<<(((i)s[7]>>1)&63);v1=v1<<(((i)s[7]>>1)&63);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(5);y=((i(*)(i,i,i,i,i))((u*)BLOCK(5))[125])((i)s[6]>>1,(i)v2>>1,(i)s[0]>>1,(i)v3>>1,(i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v3=r->x[0];v3=v3>>(((i)s[7]>>1)&63)&~(u)1;v2=s[1]+v3;v3=s[3]+v3;{u t0=v3,t1=v2;v2=t0;v3=t1;}goto l27;
l7:;{u t0=s[3],t1=s[1];v2=t0;v3=t1;}goto l27;
l27:;{u t0=v3,t1=v2;s[3]=t0;s[1]=t1;}goto l28;
l28:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,6);}{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l30:;{u a=s[1],b=s[4];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l31;}goto l32;
l32:;v2=(u)0ull;goto l33;
l31:;v2=(u)18446744073709551614ull;goto l33;
l33:;r->x[0]=s[3];r->x[1]=v2;r->n=2;RETURN;
l29:;{u a=s[1],b=s[4];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l34;}goto l35;
l35:;r->x[0]=s[3];r->x[1]=(u)2ull;r->n=2;RETURN;
l34:;r->x[0]=s[6];r->x[1]=s[3];CALL(M(K(4)+11),2,10);v2=r->x[0];r->x[0]=v2;CALL(M(K(5)+11),1,11);s[7]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(4)+11),2,12);v2=r->x[0];r->x[0]=v2;CALL(M(K(5)+11),1,13);s[8]=r->x[0];if(s[5]!=N){goto l36;}goto l37;
l36:;r->x[0]=s[7];CALL(M(K(6)+11),1,14);s[9]=r->x[0];r->x[0]=s[8];CALL(M(K(6)+11),1,15);v2=r->x[0];{u t0=s[9],t1=v2;v2=t0;v3=t1;}goto l38;
l37:;{u t0=s[7],t1=s[8];v2=t0;v3=t1;}goto l38;
l38:;c=(i)v2<(i)v3;if(c){goto l39;}goto l40;
l39:;r->x[0]=s[3];r->x[1]=(u)18446744073709551614ull;r->n=2;RETURN;
l40:;c=(i)v3<(i)v2;if(c){goto l41;}goto l42;
l41:;r->x[0]=s[3];r->x[1]=(u)2ull;r->n=2;RETURN;
l42:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,16);x=r->x[0];}}v3=x;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,17);v3=s[3];x=r->x[0];}}v2=x;{u t0=v3,t1=v2;s[3]=t0;s[1]=t1;}goto l28;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,18);stuck();}stuck();}
u f4938(run*r,u at){enum{base=4938};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[20]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[20];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l29;
l29:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=(u)0ull;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=N;CALL(M(K(9)+11),7,6);v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l45;}goto l46;
l45:;r->x[0]=T;r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4947(run*r,u at){enum{base=4947};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[20]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[20];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l29;
l29:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=(u)0ull;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=T;CALL(M(K(9)+11),7,6);v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l45;}goto l46;
l45:;r->x[0]=T;r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4956(run*r,u at){enum{base=4956};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[20]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[20];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l29;
l29:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=(u)0ull;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=N;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l45;}goto l46;
l45:;r->x[0]=s[10];r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4965(run*r,u at){enum{base=4965};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[20]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[20];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l29;
l29:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=(u)0ull;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=T;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l45;}goto l46;
l45:;r->x[0]=s[10];r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4974(run*r,u at){enum{base=4974};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[20]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[20];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l29;
l29:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=(u)0ull;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=N;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l45;}goto l46;
l45:;r->x[0]=s[10];r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4983(run*r,u at){enum{base=4983};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[20]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[20];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l29;
l29:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=(u)0ull;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=N;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l45;}goto l46;
l45:;r->x[0]=s[10];r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f4992(run*r,u at){enum{base=4992};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[20]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[20];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l29;
l29:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=(u)0ull;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=N;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l45;}goto l46;
l45:;r->x[0]=s[10];r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f5001(run*r,u at){enum{base=5001};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[20]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[20];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l29;
l29:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=(u)0ull;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=N;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l45;}goto l46;
l45:;r->x[0]=s[10];r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f5010(run*r,u at){enum{base=5010};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[20]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[20];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l29;
l29:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=(u)0ull;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=T;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l45;}goto l46;
l45:;r->x[0]=s[10];r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f5019(run*r,u at){enum{base=5019};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[20]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[20];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l29;
l29:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=(u)0ull;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=T;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l45;}goto l46;
l45:;r->x[0]=s[10];r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f5028(run*r,u at){enum{base=5028};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[20]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[20];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l29;
l29:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=(u)0ull;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=T;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l45;}goto l46;
l45:;r->x[0]=s[10];r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f5037(run*r,u at){enum{base=5037};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)4ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12],t3=s[13],t4=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[20]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[20];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[20];goto l29;
l29:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[16]+(u)4ull;c=(i)v5<(i)s[15];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[11],t1=s[12],t2=s[13],t3=s[14];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;v5=(u)0ull;goto l35;
l34:;v5=v5;goto l35;
l35:;v4=(u)0x29;c=v3==v4;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v4=(u)0x29;c=v2==v4;if(c){goto l39;}goto l40;
l39:;v2=(u)0ull;goto l41;
l40:;v2=v2;goto l41;
l41:;v4=(u)0x29;c=v1==v4;if(c){goto l42;}goto l43;
l42:;v1=N;goto l44;
l43:;v1=v1;goto l44;
l44:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v5;r->x[3]=v3;r->x[4]=v2;r->x[5]=v1;r->x[6]=T;CALL(M(K(9)+11),7,6);s[10]=r->x[0];v2=(r->n>1?r->x[1]:N);r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,7);v2=r->x[0];if(v2!=N){goto l45;}goto l46;
l45:;r->x[0]=s[10];r->n=1;RETURN;
l46:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,8);stuck();}stuck();}
u f5046(run*r,u at){enum{base=5046};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=4)goto bad;v1=r->x[0];s[0]=r->x[1];s[1]=r->x[2];s[2]=r->x[3];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[3]=r->x[0];r->x[0]=s[3];CALL(M(K(1)+11),1,2);s[4]=r->x[0];r->x[0]=s[4];CALL(M(K(2)+11),1,3);s[5]=r->x[0];if(s[2]!=N){goto l1;}goto l2;
l1:;s[2]=s[2];goto l3;
l2:;s[2]=s[4];goto l3;
l3:;s[6]=(u)0ull;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}{u a=s[1],b=s[6];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l7:;{u a=s[6],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l6;
l8:;{u a=s[3],b=s[6];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,8);stuck();}}r->x[0]=v1;CALL(r->f,1,9);v1=r->x[0];v1=v1;goto l9;
l6:;{u a=s[3],b=s[6];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,10);x=r->x[0];}}v1=x;v1=v1;goto l9;
l9:;{u a=v1,b=s[5],d=s[6];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(9)+11),3,11);x=r->x[0];}}{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,12);x=r->x[0];}}v1=x;s[6]=v1;goto l4;
l4:;{u a=s[6],b=s[4];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l10;
l10:;r->x[0]=s[5];JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,14);stuck();}stuck();}
u f5061(run*r,u at){enum{base=5061};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[14]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[14];goto l10;
l10:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=(u)0x29;c=s[15]==v1;if(c){goto l14;}goto l15;
l14:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l16;
l15:;v1=s[15];goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l17;
l17:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l11;
l11:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l18;}goto l19;
l18:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l19:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l20;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l20;
l20:;v2=(u)0x29;c=v3==v2;if(c){goto l21;}goto l22;
l21:;v3=(u)0ull;goto l23;
l22:;v3=v3;goto l23;
l23:;v2=(u)0x29;c=v1==v2;if(c){goto l24;}goto l25;
l24:;v1=N;goto l26;
l25:;v1=v1;goto l26;
l26:;v2=M(K(7)+11);r->x[0]=s[9];r->x[1]=v2;r->x[2]=v3;r->x[3]=v1;JUMP(M(K(8)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f5068(run*r,u at){enum{base=5068};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[14]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[14];goto l10;
l10:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=(u)0x29;c=s[15]==v1;if(c){goto l14;}goto l15;
l14:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l16;
l15:;v1=s[15];goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l17;
l17:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l11;
l11:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l18;}goto l19;
l18:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l19:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l20;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l20;
l20:;v2=(u)0x29;c=v3==v2;if(c){goto l21;}goto l22;
l21:;v3=(u)0ull;goto l23;
l22:;v3=v3;goto l23;
l23:;v2=(u)0x29;c=v1==v2;if(c){goto l24;}goto l25;
l24:;v1=N;goto l26;
l25:;v1=v1;goto l26;
l26:;v2=M(K(7)+11);r->x[0]=s[9];r->x[1]=v2;r->x[2]=v3;r->x[3]=v1;JUMP(M(K(8)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,6);stuck();}stuck();}
u f5075(run*r,u at){enum{base=5075};u v1,v2,v3,v4;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[14]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[14];goto l10;
l10:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=(u)0x29;c=s[15]==v1;if(c){goto l14;}goto l15;
l14:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l16;
l15:;v1=s[15];goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l17;
l17:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l11;
l11:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l18;}goto l19;
l18:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l19:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l20;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l20;
l20:;v2=(u)0x29;c=v3==v2;if(c){goto l21;}goto l22;
l21:;v3=(u)0ull;goto l23;
l22:;v3=v3;goto l23;
l23:;v2=(u)0x29;c=v1==v2;if(c){goto l24;}goto l25;
l24:;v1=N;goto l26;
l25:;v1=v1;goto l26;
l26:;l27:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;s[12]=v3;r->x[0]=32;CALL(M(K(7)+11),1,6);v1=s[10];v3=s[12];goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l28:x=r->room+48;if(x>BLOCK(2)){s[11]=v2;s[10]=v1;s[12]=v3;r->x[0]=(u)96ull;CALL(M(K(7)+11),1,7);v2=s[11];v1=s[10];v3=s[12];goto l28;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=s[9];r->x[1]=v4;r->x[2]=v3;r->x[3]=v1;JUMP(M(K(9)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f5084(run*r,u at){enum{base=5084};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];s[2]=v1;goto l3;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];s[2]=v1;goto l3;
l3:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v2=M(s[0]+33);STORE(v1,v2-1);r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f5089(run*r,u at){enum{base=5089};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[14]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[14];goto l10;
l10:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=(u)0x29;c=s[15]==v1;if(c){goto l14;}goto l15;
l14:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l16;
l15:;v1=s[15];goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l17;
l17:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l11;
l11:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l18;}goto l19;
l18:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l19:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l20;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l20;
l20:;v2=(u)0x29;c=v3==v2;if(c){goto l21;}goto l22;
l21:;v3=(u)0ull;goto l23;
l22:;v3=v3;goto l23;
l23:;v2=(u)0x29;c=v1==v2;if(c){goto l24;}goto l25;
l24:;v1=N;goto l26;
l25:;v1=v1;goto l26;
l26:;r->x[0]=s[9];r->x[1]=K(3);r->x[2]=v3;r->x[3]=K(4);r->x[4]=v1;CALL(M(K(7)+11),5,6);v3=r->x[0];r->x[0]=s[9];r->x[1]=v3;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f5097(run*r,u at){enum{base=5097};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[14]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[14];goto l10;
l10:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=(u)0x29;c=s[15]==v1;if(c){goto l14;}goto l15;
l14:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l16;
l15:;v1=s[15];goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l17;
l17:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l11;
l11:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l18;}goto l19;
l18:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l19:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l20;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l20;
l20:;v2=(u)0x29;c=v3==v2;if(c){goto l21;}goto l22;
l21:;v3=(u)0ull;goto l23;
l22:;v3=v3;goto l23;
l23:;v2=(u)0x29;c=v1==v2;if(c){goto l24;}goto l25;
l24:;v1=N;goto l26;
l25:;v1=v1;goto l26;
l26:;r->x[0]=s[9];r->x[1]=K(3);r->x[2]=v3;r->x[3]=K(4);r->x[4]=v1;CALL(M(K(7)+11),5,6);v3=r->x[0];r->x[0]=s[9];r->x[1]=v3;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f5105(run*r,u at){enum{base=5105};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11];s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[14]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[13]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[14];goto l10;
l10:;{u t0=s[15],t1=v2;v1=t0;v2=t1;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=(u)0x29;c=s[15]==v1;if(c){goto l14;}goto l15;
l14:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l16;
l15:;v1=s[15];goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[15];goto l17;
l17:;{u t0=v1,t1=s[14];v1=t0;v2=t1;}goto l11;
l11:;v3=s[13]+(u)4ull;c=(i)v3<(i)s[12];if(c){goto l18;}goto l19;
l18:;{u t0=v3,t1=v2,t2=v1;s[13]=t0;s[14]=t1;s[15]=t2;}goto l5;
l19:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l20;
l2:;{u t0=s[10],t1=s[11];v3=t0;v1=t1;}goto l20;
l20:;v2=(u)0x29;c=v3==v2;if(c){goto l21;}goto l22;
l21:;v3=(u)0ull;goto l23;
l22:;v3=v3;goto l23;
l23:;v2=(u)0x29;c=v1==v2;if(c){goto l24;}goto l25;
l24:;v1=N;goto l26;
l25:;v1=v1;goto l26;
l26:;r->x[0]=s[9];r->x[1]=K(3);r->x[2]=v3;r->x[3]=K(4);r->x[4]=v1;CALL(M(K(7)+11),5,6);v3=r->x[0];r->x[0]=s[9];r->x[1]=v3;JUMP(M(K(8)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,7);stuck();}stuck();}
u f5113(run*r,u at){enum{base=5113};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(4)+11),2);
l3:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f5118(run*r,u at){enum{base=5118};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5120(run*r,u at){enum{base=5120};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[1];r->x[2]=K(3);r->x[3]=T;CALL(M(K(4)+11),4,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=v1;JUMP(M(K(6)+11),3);
l3:;r->x[0]=K(7);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f5126(run*r,u at){enum{base=5126};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5128(run*r,u at){enum{base=5128};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f5131(run*r,u at){enum{base=5131};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)2ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11],t3=s[12],t4=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;s[19]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[19],t1=s[18],t2=s[17],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[19],t1=s[18],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[18]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[18];goto l22;
l22:;{u t0=s[19],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[19]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[19];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[19];goto l29;
l29:;{u t0=v1,t1=s[18];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[17];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[16];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[15]+(u)4ull;c=(i)v5<(i)s[14];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;s[19]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[10],t1=s[11],t2=s[12],t3=s[13];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;s[13]=(u)0ull;goto l35;
l34:;s[13]=v5;goto l35;
l35:;v5=(u)0x29;c=v3==v5;if(c){goto l36;}goto l37;
l36:;v3=N;goto l38;
l37:;v3=v3;goto l38;
l38:;v5=(u)0x29;c=v2==v5;if(c){goto l39;}goto l40;
l39:;s[11]=(u)20ull;goto l41;
l40:;s[11]=v2;goto l41;
l41:;v2=(u)0x29;c=v1==v2;if(c){goto l42;}goto l43;
l42:;s[10]=N;goto l44;
l43:;s[10]=v1;goto l44;
l44:;if(v3!=N){goto l45;}goto l46;
l45:;s[12]=v3;goto l47;
l46:;r->x[0]=s[9];CALL(M(K(9)+11),1,6);v3=r->x[0];s[12]=v3;goto l47;
l47:;s[14]=K(10);s[13]=s[13];goto l48;
l48:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,7);}{u a=s[13],b=s[12];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l49;}goto l50;
l49:;{u a=s[9],b=s[13];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,9);x=r->x[0];}}v3=x;r->f=s[14];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,10);stuck();}}r->x[0]=v3;CALL(r->f,1,11);v3=r->x[0];if(v3!=N){goto l51;}goto l50;
l51:;{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,12);x=r->x[0];}}v3=x;goto l52;
l52:;s[13]=v3;goto l48;
l50:;{u a=s[13],b=s[12];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l53;}goto l54;
l53:;{u a=s[9],b=s[13];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,14);x=r->x[0];}}v3=x;r->x[0]=v3;r->x[1]=K(16);CALL(M(K(17)+11),2,15);v3=r->x[0];if(v3!=N){goto l55;}goto l54;
l55:;{u a=s[9],b=s[13];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,16);x=r->x[0];}}v3=x;c=v3==(u)11529ull;v3=(c?T:N);{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[15]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,17);v3=s[15];x=r->x[0];}}v1=x;{u t0=v1,t1=v3;v3=t0;s[15]=t1;}goto l56;
l54:;{u t0=s[13],t1=N;v3=t0;s[15]=t1;}goto l56;
l56:;{u t0=v3,t1=(u)0ull,t2=N;s[13]=t0;s[16]=t1;s[17]=t2;}goto l57;
l57:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,18);}{u a=s[13],b=s[12];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l58;}goto l59;
l58:;{u a=s[9],b=s[13];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,20);x=r->x[0];}}v3=x;r->x[0]=v3;r->x[1]=s[11];CALL(M(K(18)+11),2,21);v3=r->x[0];v3=v3;goto l60;
l59:;v3=N;goto l60;
l60:;if(v3!=N){goto l61;}goto l62;
l61:;{u a=s[16],b=s[11];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[18]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(19)+11),2,22);v3=s[18];x=r->x[0];}}v1=x;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,23);x=r->x[0];}}v3=x;{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[18]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,24);v3=s[18];x=r->x[0];}}v1=x;goto l63;
l63:;{u t0=v1,t1=v3,t2=T;s[13]=t0;s[16]=t1;s[17]=t2;}goto l57;
l62:;if(s[10]!=N){goto l64;}goto l65;
l64:;v3=s[13];goto l66;
l65:;s[18]=s[13];goto l67;
l67:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,25);}{u a=s[18],b=s[12];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,26);x=r->x[0];}}c=x!=N;if(c){goto l68;}goto l69;
l68:;{u a=s[9],b=s[18];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,27);x=r->x[0];}}v3=x;r->f=s[14];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(14)+11),2,28);stuck();}}r->x[0]=v3;CALL(r->f,1,29);v3=r->x[0];if(v3!=N){goto l70;}goto l69;
l70:;{u a=s[18],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,30);x=r->x[0];}}v3=x;goto l71;
l71:;s[18]=v3;goto l67;
l69:;v3=s[18];goto l66;
l66:;if(s[17]!=N){goto l72;}goto l73;
l72:;if(s[10]!=N){goto l74;}goto l75;
l75:;{u a=v3,b=s[12];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){s[14]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,31);v3=s[14];x=r->x[0];}}c=x!=N;if(c){goto l74;}goto l73;
l74:;if(s[15]!=N){goto l76;}goto l77;
l76:;{u a=(u)0ull,b=s[16];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[14]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,32);v3=s[14];x=r->x[0];}}v1=x;v1=v1;goto l78;
l77:;v1=s[16];goto l78;
l78:;r->x[0]=v1;r->x[1]=v3;r->n=2;RETURN;
l73:;if(s[10]!=N){goto l79;}goto l80;
l79:;r->x[0]=N;r->x[1]=v3;r->n=2;RETURN;
l80:;r->x[0]=K(22);r->x[1]=K(23);r->x[2]=s[9];CALL(M(K(24)+11),3,33);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,34);stuck();}stuck();}
u f5166(run*r,u at){enum{base=5166};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5168(run*r,u at){enum{base=5168};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=s[0]==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(0);r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];{u t0=v1,t1=N;s[2]=t0;s[3]=t1;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}c=!(s[2]&1);if(c){goto l4;}goto l5;
l5:;r->x[0]=s[1];r->x[1]=(u)16ull;CALL(M(K(3)+11),2,3);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(4)+11),2,4);s[4]=r->x[0];v1=(r->n>1?r->x[1]:N);{u t0=(u)0ull,t1=s[3],t2=v1;s[5]=t0;s[6]=t1;s[7]=t2;}goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,5);}v1=s[7]-(u)quotient(s[7],s[1])*s[1];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(5)+11),2,6);v1=r->x[0];l8:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(6)+11),1,7);v1=s[8];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[6];v2=x+1;v1=(u)quotient(s[7],s[1])<<1;{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[9]=v2;s[8]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);v2=s[9];v1=s[8];x=r->x[0];}}v3=x;{u t0=v3,t1=v2,t2=v1;s[5]=t0;s[6]=t1;s[7]=t2;}goto l6;
l6:;{u a=s[5],b=(u)16ull;if(!(1&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l9;
l9:;{u t0=s[4],t1=s[6];s[2]=t0;s[3]=t1;}goto l3;
l4:;{u t0=s[2],t1=s[3];s[6]=t0;s[3]=t1;}goto l10;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,10);}c=s[6]==(u)0ull;if(c){goto l11;}goto l12;
l12:;v1=s[6]-(u)quotient(s[6],s[1])*s[1];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(5)+11),2,11);v1=r->x[0];l13:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(6)+11),1,12);v1=s[2];goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;v1=(u)quotient(s[6],s[1])<<1;{u t0=v1,t1=v2;s[6]=t0;s[3]=t1;}goto l10;
l11:;v2=s[3];goto l14;
l14:;if(r->sp<BLOCK(1)){s[3]=v2;CALL(M(K(2)+11),0,13);v2=s[3];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,14);stuck();}v1=M(v2-1);c=v1==(u)12297ull;if(c){goto l15;}goto l16;
l15:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,15);stuck();}(void)(M(v2-1));if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(9);CALL(M(K(10)+11),2,16);stuck();}v1=M(v2+7);goto l17;
l17:;v2=v1;goto l14;
l16:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[3]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,17);v2=s[3];x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l18:;l20:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;r->x[0]=32;CALL(M(K(6)+11),1,18);v2=s[3];goto l20;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)11529ull;((u*)x)[1]=v2;v1=x+1;v2=v1;goto l21;
l19:;v2=v2;goto l21;
l21:;r->x[0]=v2;r->x[1]=K(11);JUMP(M(K(12)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,19);stuck();}stuck();}
u f5188(run*r,u at){enum{base=5188};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[0],b=s[1];if(!(a==b?(x=T,1):((a&15)!=5||(b&15)!=5)&&(x=N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=T;r->n=1;RETURN;
l2:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l3;}goto l4;
l3:;c=(s[1]&15)==1&&s[1]!=N;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]-1);v2=M(s[1]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=M(s[0]+7);v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
l8:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=N;r->n=1;RETURN;
l4:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(2)+11),1,3);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;{u a=s[1];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(2)+11),1,4);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l12;
l11:;r->x[0]=s[0];CALL(M(K(3)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,6);v1=r->x[0];c=s[2]==v1;if(c){goto l13;}goto l14;
l13:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(4)+11),2);
l14:;r->x[0]=N;r->n=1;RETURN;
l12:;r->x[0]=N;r->n=1;RETURN;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,7);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=s[1];CALL(M(K(5)+11),1,8);v1=r->x[0];if(v1!=N){goto l17;}goto l16;
l17:;r->x[0]=s[0];CALL(M(K(6)+11),1,9);v1=r->x[0];c=v1==K(7);if(c){goto l18;}goto l16;
l18:;r->x[0]=s[1];CALL(M(K(6)+11),1,10);v1=r->x[0];c=v1==K(7);if(c){goto l19;}goto l16;
l19:;r->x[0]=s[0];CALL(M(K(3)+11),1,11);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,12);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l20;}goto l21;
l20:;v1=M(K(9)+11);r->x[0]=v1;r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(10)+11),3);
l21:;r->x[0]=N;r->n=1;RETURN;
l16:;r->x[0]=s[0];CALL(M(K(11)+11),1,14);v1=r->x[0];if(v1!=N){goto l22;}goto l23;
l22:;r->x[0]=s[1];CALL(M(K(11)+11),1,15);v1=r->x[0];if(v1!=N){goto l24;}goto l25;
l24:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l26;}goto l27;
l26:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l28;}goto l29;
l28:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l30;
l29:;r->x[0]=s[0];CALL(M(K(13)+11),1,16);v1=r->x[0];v1=v1;goto l30;
l30:;s[0]=v1;goto l31;
l27:;r->x[0]=s[0];CALL(M(K(13)+11),1,17);v1=r->x[0];s[0]=v1;goto l31;
l31:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l32;}goto l33;
l32:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l34;}goto l35;
l34:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l36;
l35:;r->x[0]=s[1];CALL(M(K(13)+11),1,18);v1=r->x[0];v1=v1;goto l36;
l36:;v1=v1;goto l37;
l33:;r->x[0]=s[1];CALL(M(K(13)+11),1,19);v1=r->x[0];v1=v1;goto l37;
l37:;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
l25:;r->x[0]=N;r->n=1;RETURN;
l23:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,20);stuck();}stuck();}
u f5209(run*r,u at){enum{base=5209};u v1,v2;BEGIN(48)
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
l13:;v1=M(s[0]-1);v2=M(s[1]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,5);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;v1=M(s[0]+7);v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(4)+11),2);
l16:;r->x[0]=N;r->n=1;RETURN;
l14:;r->x[0]=N;r->n=1;RETURN;
l12:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;r->x[0]=s[1];CALL(M(K(5)+11),1,7);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=s[0];CALL(M(K(6)+11),1,8);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(6)+11),1,9);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,10);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l21:;r->x[0]=s[0];CALL(M(K(8)+11),1,11);v1=r->x[0];if(v1!=N){goto l23;}goto l24;
l23:;r->x[0]=s[0];CALL(M(K(9)+11),1,12);v1=r->x[0];s[2]=v1;goto l25;
l24:;r->x[0]=s[0];CALL(M(K(10)+11),1,13);v1=r->x[0];s[2]=v1;goto l25;
l25:;s[3]=(u)0ull;goto l26;
l27:;if(r->sp<BLOCK(1)){CALL(M(K(11)+11),0,14);}r->x[0]=s[0];r->x[1]=s[3];CALL(M(K(12)+11),2,15);s[4]=r->x[0];r->x[0]=s[1];r->x[1]=s[3];CALL(M(K(12)+11),2,16);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(4)+11),2,17);v1=r->x[0];if(v1!=N){goto l28;}goto l29;
l29:;r->x[0]=N;r->n=1;RETURN;
l28:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,18);x=r->x[0];}}v1=x;s[3]=v1;goto l26;
l26:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l27;}goto l30;
l30:;r->x[0]=T;r->n=1;RETURN;
l22:;r->x[0]=N;r->n=1;RETURN;
l20:;r->x[0]=N;r->n=1;RETURN;
l18:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l31;}goto l32;
l31:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;r->x[0]=s[0];CALL(M(K(15)+11),1,20);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(15)+11),1,21);v1=r->x[0];c=s[3]==v1;if(c){goto l35;}goto l36;
l35:;r->x[0]=s[0];CALL(M(K(15)+11),1,22);s[3]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l37;}goto l38;
l37:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(16);if(c){goto l39;}goto l40;
l39:;v1=M(s[3]+((i)(u)106ull>>1));v1=v1;goto l41;
l40:;r->x[0]=s[3];CALL(M(K(17)+11),1,23);v1=r->x[0];v1=v1;goto l41;
l41:;v1=v1;goto l42;
l38:;r->x[0]=s[3];CALL(M(K(17)+11),1,24);v1=r->x[0];v1=v1;goto l42;
l42:;if(v1!=N){goto l43;}goto l44;
l44:;r->x[0]=s[0];CALL(M(K(15)+11),1,25);s[3]=r->x[0];v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l45;}goto l46;
l45:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(16);if(c){goto l47;}goto l48;
l47:;v1=M(s[3]+((i)(u)58ull>>1));v1=v1;goto l49;
l48:;r->x[0]=s[3];CALL(M(K(18)+11),1,26);v1=r->x[0];v1=v1;goto l49;
l49:;v1=v1;goto l50;
l46:;r->x[0]=s[3];CALL(M(K(18)+11),1,27);v1=r->x[0];v1=v1;goto l50;
l50:;r->x[0]=v1;CALL(M(K(9)+11),1,28);s[3]=r->x[0];s[2]=(u)0ull;goto l51;
l52:;if(r->sp<BLOCK(1)){CALL(M(K(11)+11),0,29);}r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(19)+11),2,30);s[4]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(19)+11),2,31);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(4)+11),2,32);v1=r->x[0];if(v1!=N){goto l53;}goto l54;
l54:;r->x[0]=N;r->n=1;RETURN;
l53:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,33);x=r->x[0];}}v1=x;s[2]=v1;goto l51;
l51:;{u a=s[2],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,34);x=r->x[0];}}c=x!=N;if(c){goto l52;}goto l55;
l55:;r->x[0]=T;r->n=1;RETURN;
l43:;r->x[0]=N;r->n=1;RETURN;
l36:;r->x[0]=N;r->n=1;RETURN;
l34:;r->x[0]=N;r->n=1;RETURN;
l32:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,35);stuck();}stuck();}
u f5245(run*r,u at){enum{base=5245};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(2)+11),1,3);v1=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=s[0];JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f5250(run*r,u at){enum{base=5250};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5253(run*r,u at){enum{base=5253};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5256(run*r,u at){enum{base=5256};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5259(run*r,u at){enum{base=5259};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5262(run*r,u at){enum{base=5262};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5265(run*r,u at){enum{base=5265};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5268(run*r,u at){enum{base=5268};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5271(run*r,u at){enum{base=5271};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5274(run*r,u at){enum{base=5274};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5277(run*r,u at){enum{base=5277};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5280(run*r,u at){enum{base=5280};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5283(run*r,u at){enum{base=5283};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5286(run*r,u at){enum{base=5286};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5289(run*r,u at){enum{base=5289};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5292(run*r,u at){enum{base=5292};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5295(run*r,u at){enum{base=5295};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5298(run*r,u at){enum{base=5298};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5301(run*r,u at){enum{base=5301};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5304(run*r,u at){enum{base=5304};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5307(run*r,u at){enum{base=5307};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5310(run*r,u at){enum{base=5310};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5312(run*r,u at){enum{base=5312};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5314(run*r,u at){enum{base=5314};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)20ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE((u)0ull,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE((u)0ull,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f5317(run*r,u at){enum{base=5317};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=v1>>(((i)(u)30ull>>1)&63)&~(u)1;v1=v1^v2;v1=v1&(u)9223372036854775806ull;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f5319(run*r,u at){enum{base=5319};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l1:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l2;
l3:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
l2:;v1=s[0]&~(u)1;v1=v1>>(((i)(u)6ull>>1)&63)&~(u)1;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f5322(run*r,u at){enum{base=5322};u v1,v2;BEGIN(16)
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
u f5324(run*r,u at){enum{base=5324};u v1;BEGIN(32)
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
u f5330(run*r,u at){enum{base=5330};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)10ull;if(c){goto l1;}goto l2;
l1:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=(i)(u)2ull<(i)v1;if(c){goto l3;}goto l2;
l3:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=(i)v1<(i)(u)12ull;if(c){goto l4;}goto l2;
l4:;r->x[0]=s[0];JUMP(M(K(0)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5332(run*r,u at){enum{base=5332};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];s[1]=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=s[1]==(u)4ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)6ull>>1));c=(i)v1<(i)(u)0ull;if(c){goto l3;}goto l4;
l3:;v2=(u)0ull-v1;s[2]=v2;goto l5;
l4:;s[2]=v1;goto l5;
l5:;{u t0=(u)0ull,t1=(u)0ull;s[3]=t0;s[4]=t1;}goto l6;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=(u)((i)s[4]>>1)*(u)62ull;v2=s[3]<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;v2=(u)*(volatile uint32_t*)(s[0]+((i)v2>>1))<<1;v1=v1+v2;r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[5];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[3]=t0;s[4]=t1;}goto l6;
l6:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l8:;r->x[0]=s[4];r->n=1;RETURN;
l2:;c=s[1]==(u)8ull;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);s[3]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=(u)((i)(u)62ull>>1)*v1;v1=s[3]+v1;r->x[0]=v1;JUMP(M(K(1)+11),1);
l10:;v1=M(s[0]+((i)(u)6ull>>1));r->x[0]=v1;CALL(M(K(6)+11),1,7);s[3]=r->x[0];v1=M(s[0]+((i)(u)22ull>>1));r->x[0]=v1;CALL(M(K(6)+11),1,8);v1=r->x[0];v1=(u)((i)(u)62ull>>1)*v1;v1=s[3]+v1;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f5342(run*r,u at){enum{base=5342};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)14ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)6ull>>1));{u t0=(u)0ull,t1=s[1];v2=t0;v3=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){s[4]=v3;s[3]=v2;s[2]=v1;CALL(M(K(1)+11),0,2);v3=s[4];v2=s[3];v1=s[2];}v4=(u)((i)v3>>1)*(u)62ull;v5=(u)22ull+v2;v5=(u)*(volatile uint8_t*)(s[0]+((i)v5>>1))<<1;v4=v4+v5;v4=v4&(u)2305843009213693950ull;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v4;s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v4=s[5];v1=s[2];x=r->x[0];}}v5=x;{u t0=v5,t1=v4;v2=t0;v3=t1;}goto l3;
l3:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[3]=v2;s[4]=v3;s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);v2=s[3];v3=s[4];v1=s[2];x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l5;
l5:;r->x[0]=v3;r->n=1;RETURN;
l2:;v3=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=v3==(u)16ull;if(c){goto l6;}goto l7;
l6:;v3=M(s[0]+((i)(u)6ull>>1));{u t0=(u)0ull,t1=s[1];v1=t0;v2=t1;}goto l8;
l9:;if(r->sp<BLOCK(1)){s[3]=v2;s[2]=v1;s[4]=v3;CALL(M(K(1)+11),0,5);v2=s[3];v1=s[2];v3=s[4];}v4=(u)((i)v2>>1)*(u)62ull;v5=v1<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;v5=(u)*(volatile uint32_t*)(s[0]+((i)v5>>1))<<1;v4=v4+v5;v4=v4&(u)2305843009213693950ull;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v4;s[4]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,6);v4=s[5];v3=s[4];x=r->x[0];}}v5=x;{u t0=v5,t1=v4;v1=t0;v2=t1;}goto l8;
l8:;{u a=v1,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[2]=v1;s[3]=v2;s[4]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,7);v1=s[2];v2=s[3];v3=s[4];x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;r->x[0]=v2;r->n=1;RETURN;
l7:;r->x[0]=s[0];CALL(M(K(0)+11),1,8);s[2]=r->x[0];{u t0=(u)0ull,t1=s[1];s[1]=t0;s[4]=t1;}goto l11;
l12:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,9);}s[3]=(u)((i)s[4]>>1)*(u)62ull;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(4)+11),2,10);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,11);v1=r->x[0];v1=s[3]+v1;v1=v1&(u)2305843009213693950ull;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,12);v1=s[3];x=r->x[0];}}v3=x;{u t0=v3,t1=v1;s[1]=t0;s[4]=t1;}goto l11;
l11:;{u a=s[1],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l13;
l13:;r->x[0]=s[4];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,14);stuck();}stuck();}
u f5357(run*r,u at){enum{base=5357};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;{u t0=s[0],t1=(u)0ull,t2=(u)34ull;s[1]=t0;s[2]=t1;s[3]=t2;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;c=s[2]==(u)16ull;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[3];JUMP(M(K(1)+11),1);
l6:;s[3]=(u)((i)s[3]>>1)*(u)62ull;v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=s[3]+v1;v1=v1&(u)2305843009213693950ull;v2=M(s[1]+7);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);v2=s[1];v1=s[3];x=r->x[0];}}v3=x;{u t0=v2,t1=v3,t2=v1;s[1]=t0;s[2]=t1;s[3]=t2;}goto l3;
l2:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(4)+11),1,4);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v2=r->x[0];r->x[0]=v2;JUMP(M(K(1)+11),1);
l8:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v2=r->x[0];if(v2!=N){goto l9;}goto l10;
l9:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l11;}goto l12;
l11:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l13;}goto l14;
l13:;v2=M(s[0]+((i)(u)26ull>>1));v2=v2;goto l15;
l14:;r->x[0]=s[0];CALL(M(K(8)+11),1,7);v2=r->x[0];v2=v2;goto l15;
l15:;v2=v2;goto l16;
l12:;r->x[0]=s[0];CALL(M(K(8)+11),1,8);v2=r->x[0];v2=v2;goto l16;
l16:;r->x[0]=v2;JUMP(M(K(5)+11),1);
l10:;r->x[0]=s[0];CALL(M(K(9)+11),1,9);v2=r->x[0];if(v2!=N){goto l17;}goto l18;
l17:;r->x[0]=(u)14ull;r->n=1;RETURN;
l18:;r->x[0]=s[0];JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f5368(run*r,u at){enum{base=5368};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];v1=(u)((i)(u)62ull>>1)*v1;v1=v1+(u)10ull;r->x[0]=v1;JUMP(M(K(1)+11),1);
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=(u)6ull;r->n=1;RETURN;
l6:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;JUMP(M(K(5)+11),1);
l4:;c=(s[0]&255)==9;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);v1=r->x[0];r->x[0]=v1;JUMP(M(K(7)+11),1);
l8:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(8)+11),1,6);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[0];CALL(M(K(9)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(10)+11),1,8);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
l10:;r->x[0]=s[0];CALL(M(K(11)+11),1,9);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;r->x[0]=s[0];CALL(M(K(12)+11),1,10);v1=r->x[0];r->x[0]=v1;JUMP(M(K(13)+11),1);
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;r->x[0]=s[0];CALL(M(K(14)+11),1,11);v1=r->x[0];r->x[0]=v1;JUMP(M(K(15)+11),1);
l14:;r->x[0]=s[0];JUMP(M(K(15)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,12);stuck();}stuck();}
u f5381(run*r,u at){enum{base=5381};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5383(run*r,u at){enum{base=5383};u v1,v2,v3,v4,v5,v6;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=(u)0x29;s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)0ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)0ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)0ull,t1=s[9],t2=s[10],t3=s[11],t4=s[12],t5=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;s[19]=t4;s[20]=t5;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[20],t1=s[19],t2=s[18],t3=s[17],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[20],t1=s[19],t2=s[18],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[18]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[18];goto l22;
l22:;{u t0=s[20],t1=s[19],t2=v2;v1=t0;v2=t1;v3=t2;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[19]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[19];goto l28;
l28:;{u t0=s[20],t1=v2;v1=t0;v2=t1;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v1=(u)0x29;c=s[20]==v1;if(c){goto l32;}goto l33;
l32:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l34;
l33:;v1=s[20];goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[20];goto l35;
l35:;{u t0=v1,t1=s[19];v1=t0;v2=t1;}goto l29;
l29:;{u t0=v1,t1=v2,t2=s[18];v1=t0;v2=t1;v3=t2;}goto l23;
l23:;{u t0=v1,t1=v2,t2=v3,t3=s[17];v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l17:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[16];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l11:;v6=s[15]+(u)4ull;c=(i)v6<(i)s[14];if(c){goto l36;}goto l37;
l36:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;s[19]=t4;s[20]=t5;}goto l5;
l37:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l2:;{u t0=s[9],t1=s[10],t2=s[11],t3=s[12],t4=s[13];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l38:;v5=(u)0x29;c=v6==v5;if(c){goto l39;}goto l40;
l39:;s[13]=K(10);goto l41;
l40:;s[13]=v6;goto l41;
l41:;v6=(u)0x29;c=v4==v6;if(c){goto l42;}goto l43;
l42:;s[11]=(u)32ull;goto l44;
l43:;s[11]=v4;goto l44;
l44:;v4=(u)0x29;c=v2==v4;if(c){goto l45;}goto l45;
l45:;v2=(u)0x29;c=v3==v2;if(c){goto l46;}goto l46;
l46:;v3=(u)0x29;c=v1==v3;if(c){goto l47;}goto l47;
l47:;c=s[13]==N||SYMBOL(s[13]);if(c){goto l48;}goto l49;
l48:;s[9]=s[13];goto l50;
l49:;v1=M(K(11)+11);c=s[13]==v1;if(c){goto l51;}goto l52;
l51:;v1=K(11);goto l53;
l52:;v1=M(K(10)+11);c=s[13]==v1;if(c){goto l54;}goto l55;
l54:;v1=K(10);goto l56;
l55:;v1=M(K(12)+11);c=s[13]==v1;if(c){goto l57;}goto l58;
l57:;v1=K(12);goto l59;
l58:;v1=M(K(13)+11);c=s[13]==v1;if(c){goto l60;}goto l61;
l60:;v1=K(13);goto l62;
l61:;r->x[0]=K(14);r->x[1]=s[13];CALL(M(K(15)+11),2,6);v1=r->x[0];v1=v1;goto l62;
l62:;v1=v1;goto l59;
l59:;v1=v1;goto l56;
l56:;v1=v1;goto l53;
l53:;s[9]=v1;goto l50;
l50:;s[10]=(u)32ull;goto l63;
l63:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,7);}{u a=s[10],b=s[11];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l64;}goto l65;
l64:;{u a=s[10],b=(u)4ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,9);x=r->x[0];}}v1=x;goto l66;
l66:;s[10]=v1;goto l63;
l65:;c=s[9]==K(11);if(c){goto l67;}goto l68;
l67:;s[11]=M(K(18)+11);s[12]=M(K(11)+11);r->x[0]=s[10];CALL(M(K(19)+11),1,10);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[11];r->x[2]=s[12];r->x[3]=v1;JUMP(M(K(20)+11),4);
l68:;c=s[9]==K(10);if(c){goto l69;}goto l70;
l69:;s[12]=M(K(21)+11);s[11]=M(K(10)+11);r->x[0]=s[10];CALL(M(K(19)+11),1,11);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[12];r->x[2]=s[11];r->x[3]=v1;JUMP(M(K(20)+11),4);
l70:;c=s[9]==K(12);if(c){goto l71;}goto l72;
l71:;s[11]=M(K(22)+11);s[12]=M(K(12)+11);r->x[0]=s[10];CALL(M(K(19)+11),1,12);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[11];r->x[2]=s[12];r->x[3]=v1;JUMP(M(K(20)+11),4);
l72:;c=s[9]==K(13);if(c){goto l73;}goto l74;
l73:;s[12]=M(K(23)+11);s[11]=M(K(13)+11);r->x[0]=s[10];CALL(M(K(19)+11),1,13);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[12];r->x[2]=s[11];r->x[3]=v1;JUMP(M(K(20)+11),4);
l74:;r->x[0]=K(24);r->x[1]=s[13];CALL(M(K(15)+11),2,14);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,15);stuck();}stuck();}
u f5399(run*r,u at){enum{base=5399};u v1,v2,v3,v4,v5;BEGIN(112)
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
l17:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(10)+11),2,12);stuck();}v5=M(v3+7);if((v3&15)!=1||v3==N){r->x[0]=v3;r->x[1]=K(11);CALL(M(K(10)+11),2,13);stuck();}STORE(v4,v3+7);(void)(v3);{u t0=v5,t1=v3;v3=t0;v4=t1;}goto l16;
l18:;{u a=N,b=s[1],d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[7]=v1;s[10]=v4;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(12)+11),3,14);v1=s[7];v4=s[10];x=r->x[0];}}{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[10]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,15);v4=s[10];x=r->x[0];}}v3=x;{u t0=v3,t1=v4;v1=t0;v2=t1;}goto l14;
l14:;{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[7]=v1;s[8]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,16);v1=s[7];v2=s[8];x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l19;
l19:;{u t0=v2,t1=T;s[7]=t0;s[8]=t1;}goto l20;
l20:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,17);}if(s[7]!=N){goto l21;}goto l22;
l21:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(9);CALL(M(K(10)+11),2,18);stuck();}v1=M(s[7]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,19);stuck();}s[10]=M(v1-1);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(10)+11),2,20);stuck();}}r->x[0]=s[10];CALL(r->f,1,21);v1=r->x[0];s[9]=v1&s[4];if(s[8]!=N){goto l23;}goto l24;
l23:;r->x[0]=s[10];r->x[1]=s[0];CALL(M(K(16)+11),2,22);v1=r->x[0];if(v1!=N){goto l25;}goto l26;
l25:;v1=s[10]&~(u)1;v1=v1>>(((i)(u)22ull>>1)&63)&~(u)1;v1=v1&(u)18446744073709551584ull;v1=(u)9887014715392ull+v1;v1=M(v1+((i)(u)0ull>>1))<<1;r->x[0]=v1;r->x[1]=K(17);CALL(M(K(18)+11),2,23);v1=r->x[0];if(v1!=N){goto l27;}goto l28;
l27:;v1=s[8];goto l29;
l28:;v1=N;goto l29;
l29:;v1=v1;goto l30;
l26:;v1=s[8];goto l30;
l30:;v1=v1;goto l31;
l24:;v1=s[8];goto l31;
l31:;if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(9);CALL(M(K(10)+11),2,24);stuck();}v2=M(s[7]+7);{u a=s[1],b=s[9];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[11]=v2;s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,25);v2=s[11];v1=s[10];x=r->x[0];}}v4=x;if((s[7]&15)!=1||s[7]==N){r->x[0]=s[7];r->x[1]=K(11);CALL(M(K(10)+11),2,26);stuck();}STORE(v4,s[7]+7);(void)(s[7]);{u a=s[7],b=s[1],d=s[9];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[11]=v2;s[10]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(12)+11),3,27);v2=s[11];v1=s[10];x=r->x[0];}}{u t0=v2,t1=v1;s[7]=t0;s[8]=t1;}goto l20;
l22:;{u y=K(5);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,28);stuck();}}v2=x;c=s[5]==v2;if(c){goto l32;}goto l13;
l32:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l33;}goto l34;
l33:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l35;}goto l34;
l35:;STORE(s[8],s[0]+((i)(u)138ull>>1));goto l36;
l34:;r->x[0]=s[8];r->x[1]=s[0];CALL(M(K(19)+11),2,29);goto l36;
l36:;if(s[8]!=N){goto l37;}goto l38;
l37:;v2=s[6];goto l39;
l38:;v2=s[5];goto l39;
l39:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l40;}goto l41;
l40:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l42;}goto l41;
l42:;STORE(v2,s[0]+((i)(u)154ull>>1));goto l43;
l41:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(20)+11),2,30);goto l43;
l43:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,31);stuck();}stuck();}
u f5431(run*r,u at){enum{base=5431};u v1,v2,v3;BEGIN(48)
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
l25:;r->x[0]=s[1];CALL(M(K(8)+11),1,10);goto l1;
l9:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(9)+11),2,11);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,12);stuck();}}v3=x;c=s[2]==v3;if(c){goto l26;}goto l1;
l26:;r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,13);stuck();}stuck();}
u f5445(run*r,u at){enum{base=5445};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[2]=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];s[2]=v1;goto l6;
l6:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;v1=v1;goto l12;
l8:;r->x[0]=s[1];CALL(M(K(2)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;c=v1==K(3);if(c){goto l13;}goto l14;
l13:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];s[3]=v1;goto l15;
l14:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l16;}goto l17;
l16:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l18;}goto l19;
l18:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l20;
l19:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l20;
l20:;v1=v1;goto l21;
l17:;r->x[0]=s[1];CALL(M(K(5)+11),1,7);v1=r->x[0];v1=v1;goto l21;
l21:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}}r->x[0]=s[0];CALL(r->f,1,9);v1=r->x[0];s[3]=v1;goto l15;
l15:;r->x[0]=s[2];CALL(M(K(8)+11),1,10);v1=r->x[0];v1=v1-(u)2ull;s[3]=s[3]&v1;{u a=s[2],b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,11);x=r->x[0];}}s[2]=x;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l22;}goto l23;
l22:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l24;}goto l25;
l24:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l26;
l25:;r->x[0]=s[1];CALL(M(K(2)+11),1,12);v1=r->x[0];v1=v1;goto l26;
l26:;v1=v1;goto l27;
l23:;r->x[0]=s[1];CALL(M(K(2)+11),1,13);v1=r->x[0];v1=v1;goto l27;
l27:;c=v1==K(3);if(c){goto l28;}goto l29;
l28:;v1=s[2];goto l30;
l30:;if(r->sp<BLOCK(1)){s[4]=v1;CALL(M(K(10)+11),0,14);v1=s[4];}if(v1!=N){goto l31;}goto l32;
l32:;r->x[0]=N;r->x[1]=s[3];r->n=2;RETURN;
l31:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(7)+11),2,15);stuck();}v2=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(11);CALL(M(K(7)+11),2,16);stuck();}v2=M(v2-1);c=v2==s[0];if(c){goto l33;}goto l34;
l33:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(7)+11),2,17);stuck();}v2=M(v1-1);r->x[0]=v2;r->x[1]=s[3];r->n=2;RETURN;
l34:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(7)+11),2,18);stuck();}v1=M(v1+7);v1=v1;goto l30;
l29:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l35;}goto l36;
l35:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l37;}goto l38;
l37:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l39;
l38:;r->x[0]=s[1];CALL(M(K(12)+11),1,19);v1=r->x[0];v1=v1;goto l39;
l39:;s[1]=v1;goto l40;
l36:;r->x[0]=s[1];CALL(M(K(12)+11),1,20);v1=r->x[0];s[1]=v1;goto l40;
l40:;s[2]=s[2];goto l41;
l41:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,21);}if(s[2]!=N){goto l42;}goto l43;
l43:;r->x[0]=N;r->x[1]=s[3];r->n=2;RETURN;
l42:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(11);CALL(M(K(7)+11),2,22);stuck();}v1=M(s[2]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(7)+11),2,23);stuck();}v1=M(v1-1);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,24);stuck();}}r->x[0]=v1;r->x[1]=s[0];CALL(r->f,2,25);v1=r->x[0];if(v1!=N){goto l44;}goto l45;
l44:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(11);CALL(M(K(7)+11),2,26);stuck();}v1=M(s[2]-1);r->x[0]=v1;r->x[1]=s[3];r->n=2;RETURN;
l45:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(11);CALL(M(K(7)+11),2,27);stuck();}v1=M(s[2]+7);s[2]=v1;goto l41;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,28);stuck();}stuck();}
u f5474(run*r,u at){enum{base=5474};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);goto l1;
l1:;v1=M(B+((i)(u)480ull>>1));v1=v1+(u)2ull;M(B+((i)(u)480ull>>1))=v1;goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}v1=B;v1=({u z=s[0]+((i)(u)170ull>>1),w=swap(N,v1,z);CARD(z);w;});c=v1==N;if(c){goto l4;}goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;v2=B;c=v1==v2;if(c){goto l6;}goto l7;
l6:;v1=M(B+((i)(u)480ull>>1));v1=v1-(u)2ull;M(B+((i)(u)480ull>>1))=v1;r->x[0]=N;r->n=1;RETURN;
l7:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(i))((u*)BLOCK(5))[31])((i)(u)40000ull>>1);r->x[0]=(u)y<<1;r->n=1;}goto l3;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f5480(run*r,u at){enum{base=5480};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=B;v1=({u z=v1+((i)(u)170ull>>1),w=swap(v2,N,z);CARD(z);w;});v2=B;c=v1==v2;if(c){goto l1;}goto l2;
l1:;v1=M(B+((i)(u)480ull>>1));v1=v1-(u)2ull;M(B+((i)(u)480ull>>1))=v1;goto l2;
l2:;v1=M(B+((i)(u)496ull>>1));c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;v1=M(B+((i)(u)480ull>>1));c=v1==(u)0ull;if(c){goto l5;}goto l3;
l5:;CALL(M(K(0)+11),0,1);goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f5483(run*r,u at){enum{base=5483};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[2]=v1;goto l2;}goto bad;
l1:;s[2]=N;goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);goto l3;
l3:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l10;
l10:;c=v1==K(5);if(c){goto l11;}goto l12;
l12:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[1];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[1];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l18;
l18:;c=v1==K(6);if(c){goto l19;}goto l20;
l19:;v1=(s[0]&15)<<1;c=v1==(u)10ull;if(c){goto l21;}goto l22;
l21:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=(i)(u)2ull<(i)v1;if(c){goto l23;}goto l24;
l23:;c=(i)v1<(i)(u)12ull;if(c){goto l25;}goto l24;
l25:;v1=N;goto l26;
l24:;v1=T;goto l26;
l26:;v1=v1;goto l27;
l22:;v1=T;goto l27;
l27:;if(v1!=N){goto l11;}goto l20;
l11:;if(s[0]!=N){goto l28;}goto l29;
l28:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l30;}goto l29;
l30:;v1=M(s[0]+((i)(u)102ull>>1));s[3]=v1;goto l31;
l29:;s[3]=(u)2ull;goto l31;
l31:;v1=M(B+((i)(u)480ull>>1));v1=v1+(u)2ull;M(B+((i)(u)480ull>>1))=v1;v1=B;v1=({u z=s[1]+((i)(u)170ull>>1),w=swap(N,v1,z);CARD(z);w;});c=v1==N;if(c){goto l32;}goto l33;
l32:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,7);stuck();}}s[4]=x;c=s[3]==(u)0ull;if(c){goto l34;}goto l35;
l35:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l36;}goto l37;
l36:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l38;}goto l39;
l38:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l40;
l39:;r->x[0]=s[1];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l40;
l40:;v1=v1;goto l41;
l37:;r->x[0]=s[1];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l41;
l41:;if(v1!=N){goto l42;}goto l43;
l42:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l44;}goto l45;
l44:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l46;}goto l47;
l46:;v1=M(s[1]+((i)(u)154ull>>1));v1=v1;goto l48;
l47:;r->x[0]=s[1];CALL(M(K(10)+11),1,10);v1=r->x[0];v1=v1;goto l48;
l48:;s[5]=v1;goto l49;
l45:;r->x[0]=s[1];CALL(M(K(10)+11),1,11);v1=r->x[0];s[5]=v1;goto l49;
l49:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l50;}goto l51;
l50:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l52;}goto l53;
l52:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l54;
l53:;r->x[0]=s[1];CALL(M(K(11)+11),1,12);v1=r->x[0];v1=v1;goto l54;
l54:;v1=v1;goto l55;
l51:;r->x[0]=s[1];CALL(M(K(11)+11),1,13);v1=r->x[0];v1=v1;goto l55;
l55:;if(v1!=N){goto l56;}goto l57;
l56:;{u y=K(12);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,14);stuck();}}v1=x;v1=v1;goto l58;
l57:;v1=s[4];goto l58;
l58:;c=s[5]==v1;if(c){goto l43;}goto l34;
l34:;{u t0=T,t1=N;v1=t0;v2=t1;}goto l59;
l43:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l60;}goto l61;
l60:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l62;}goto l63;
l62:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l64;
l63:;r->x[0]=s[1];CALL(M(K(13)+11),1,15);v1=r->x[0];v1=v1;goto l64;
l64:;s[5]=v1;goto l65;
l61:;r->x[0]=s[1];CALL(M(K(13)+11),1,16);v1=r->x[0];s[5]=v1;goto l65;
l65:;if(s[0]!=N){goto l66;}goto l67;
l66:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l68;}goto l67;
l68:;v1=s[3];goto l69;
l67:;v1=s[0]&~(u)1;v1=v1>>(((i)(u)6ull>>1)&63)&~(u)1;v1=v1;goto l69;
l69:;v2=v1>>(((i)(u)30ull>>1)&63)&~(u)1;v1=v1^v2;s[3]=v1&(u)9223372036854775806ull;r->x[0]=s[5];CALL(M(K(14)+11),1,17);v1=r->x[0];v1=v1-(u)2ull;v1=s[3]&v1;{u a=s[5],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,18);x=r->x[0];}}v1=x;v1=v1;goto l70;
l70:;if(r->sp<BLOCK(1)){s[5]=v1;CALL(M(K(16)+11),0,19);v1=s[5];}if(v1!=N){goto l71;}goto l72;
l72:;v1=N;goto l73;
l71:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(17);CALL(M(K(2)+11),2,20);stuck();}v2=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(17);CALL(M(K(2)+11),2,21);stuck();}v3=M(v2-1);c=v3==s[0];if(c){goto l74;}goto l75;
l74:;v1=v2;goto l73;
l75:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(17);CALL(M(K(2)+11),2,22);stuck();}v1=M(v1+7);v1=v1;goto l70;
l73:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,23);stuck();}}v2=x;c=s[4]==v2;if(c){goto l76;}goto l77;
l76:;v2=N;goto l78;
l77:;v2=T;goto l78;
l78:;{u t0=v2,t1=v1;v1=t0;v2=t1;}goto l59;
l59:;v3=B;(void)(({u z=s[1]+((i)(u)170ull>>1),w=swap(v3,N,z);CARD(z);w;}));{u t0=v1,t1=v2;s[4]=t0;s[5]=t1;}goto l79;
l33:;{u t0=T,t1=N;s[4]=t0;s[5]=t1;}goto l79;
l79:;v2=M(B+((i)(u)480ull>>1));v2=v2-(u)2ull;M(B+((i)(u)480ull>>1))=v2;v2=M(B+((i)(u)496ull>>1));c=v2==(u)0ull;if(c){goto l80;}goto l81;
l81:;v2=M(B+((i)(u)480ull>>1));c=v2==(u)0ull;if(c){goto l82;}goto l80;
l82:;CALL(M(K(18)+11),0,24);goto l80;
l80:;if(s[4]!=N){goto l83;}goto l84;
l83:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(19)+11),3);
l84:;if(s[5]!=N){goto l85;}goto l86;
l85:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(17);CALL(M(K(2)+11),2,25);stuck();}v2=M(s[5]+7);r->x[0]=v2;r->x[1]=T;r->n=2;RETURN;
l86:;r->x[0]=s[2];r->x[1]=N;r->n=2;RETURN;
l20:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(19)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,26);stuck();}stuck();}
u f5510(run*r,u at){enum{base=5510};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=3)goto bad;s[5]=r->x[0];s[6]=r->x[1];s[7]=r->x[2];r->x[0]=s[6];CALL(M(K(0)+11),1,1);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;s[0]=BLOCK(3);s[1]=s[8];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=s[5];r->x[1]=s[6];CALL(M(K(3)+11),2,3);s[5]=r->x[0];CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}CALL(r->f,0,5);if(s[5]!=N){goto l2;}goto l3;
l2:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(6);CALL(M(K(5)+11),2,6);stuck();}v1=M(s[5]+7);r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l3:;r->x[0]=s[7];r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f5518(run*r,u at){enum{base=5518};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5520(run*r,u at){enum{base=5520};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];if(r->n==3){goto l1;}if(r->n==4){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=s[2];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,2);goto l3;
l3:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l7;}goto l8;
l7:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[2];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[2];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l10;
l10:;c=v1==K(5);if(c){goto l11;}goto l12;
l12:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l15;}goto l16;
l15:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[2];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[2];CALL(M(K(4)+11),1,6);v1=r->x[0];v1=v1;goto l18;
l18:;c=v1==K(6);if(c){goto l19;}goto l20;
l19:;v1=(s[1]&15)<<1;c=v1==(u)10ull;if(c){goto l21;}goto l22;
l21:;v1=(u)*(volatile uint8_t*)(s[1]+((i)(u)18446744073709551608ull>>1))<<1;c=(i)(u)2ull<(i)v1;if(c){goto l23;}goto l24;
l23:;c=(i)v1<(i)(u)12ull;if(c){goto l25;}goto l24;
l25:;v1=N;goto l26;
l24:;v1=T;goto l26;
l26:;v1=v1;goto l27;
l22:;v1=T;goto l27;
l27:;if(v1!=N){goto l11;}goto l20;
l11:;if(s[1]!=N){goto l28;}goto l29;
l28:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l30;}goto l29;
l30:;v1=M(s[1]+((i)(u)102ull>>1));s[3]=v1;goto l31;
l29:;s[3]=(u)2ull;goto l31;
l31:;v1=M(B+((i)(u)480ull>>1));v1=v1+(u)2ull;M(B+((i)(u)480ull>>1))=v1;v1=B;v1=({u z=s[2]+((i)(u)170ull>>1),w=swap(N,v1,z);CARD(z);w;});c=v1==N;if(c){goto l32;}goto l33;
l32:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,7);stuck();}}s[4]=x;c=s[3]==(u)0ull;if(c){goto l34;}goto l35;
l35:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l36;}goto l37;
l36:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l38;}goto l39;
l38:;v1=M(s[2]+((i)(u)122ull>>1));v1=v1;goto l40;
l39:;r->x[0]=s[2];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l40;
l40:;v1=v1;goto l41;
l37:;r->x[0]=s[2];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l41;
l41:;if(v1!=N){goto l42;}goto l43;
l42:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l44;}goto l45;
l44:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l46;}goto l47;
l46:;v1=M(s[2]+((i)(u)154ull>>1));v1=v1;goto l48;
l47:;r->x[0]=s[2];CALL(M(K(10)+11),1,10);v1=r->x[0];v1=v1;goto l48;
l48:;s[5]=v1;goto l49;
l45:;r->x[0]=s[2];CALL(M(K(10)+11),1,11);v1=r->x[0];s[5]=v1;goto l49;
l49:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l50;}goto l51;
l50:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l52;}goto l53;
l52:;v1=M(s[2]+((i)(u)138ull>>1));v1=v1;goto l54;
l53:;r->x[0]=s[2];CALL(M(K(11)+11),1,12);v1=r->x[0];v1=v1;goto l54;
l54:;v1=v1;goto l55;
l51:;r->x[0]=s[2];CALL(M(K(11)+11),1,13);v1=r->x[0];v1=v1;goto l55;
l55:;if(v1!=N){goto l56;}goto l57;
l56:;{u y=K(12);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,14);stuck();}}v1=x;v1=v1;goto l58;
l57:;v1=s[4];goto l58;
l58:;c=s[5]==v1;if(c){goto l43;}goto l34;
l34:;{u t0=N,t1=T;v1=t0;v2=t1;}goto l59;
l43:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l60;}goto l61;
l60:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l62;}goto l63;
l62:;v1=M(s[2]+((i)(u)74ull>>1));v1=v1;goto l64;
l63:;r->x[0]=s[2];CALL(M(K(13)+11),1,15);v1=r->x[0];v1=v1;goto l64;
l64:;s[5]=v1;goto l65;
l61:;r->x[0]=s[2];CALL(M(K(13)+11),1,16);v1=r->x[0];s[5]=v1;goto l65;
l65:;if(s[1]!=N){goto l66;}goto l67;
l66:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l68;}goto l67;
l68:;v1=s[3];goto l69;
l67:;v1=s[1]&~(u)1;v1=v1>>(((i)(u)6ull>>1)&63)&~(u)1;v1=v1;goto l69;
l69:;v2=v1>>(((i)(u)30ull>>1)&63)&~(u)1;v1=v1^v2;s[3]=v1&(u)9223372036854775806ull;r->x[0]=s[5];CALL(M(K(14)+11),1,17);v1=r->x[0];v1=v1-(u)2ull;v1=s[3]&v1;{u a=s[5],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,18);x=r->x[0];}}v1=x;v1=v1;goto l70;
l70:;if(r->sp<BLOCK(1)){s[5]=v1;CALL(M(K(16)+11),0,19);v1=s[5];}if(v1!=N){goto l71;}goto l72;
l72:;v1=N;goto l73;
l71:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(17);CALL(M(K(2)+11),2,20);stuck();}v2=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(17);CALL(M(K(2)+11),2,21);stuck();}v3=M(v2-1);c=v3==s[1];if(c){goto l74;}goto l75;
l74:;v1=v2;goto l73;
l75:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(17);CALL(M(K(2)+11),2,22);stuck();}v1=M(v1+7);v1=v1;goto l70;
l73:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,23);stuck();}}v2=x;c=s[4]==v2;if(c){goto l76;}goto l77;
l76:;v2=N;goto l78;
l77:;v2=T;goto l78;
l78:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l59;
l59:;v3=B;(void)(({u z=s[2]+((i)(u)170ull>>1),w=swap(v3,N,z);CARD(z);w;}));{u t0=v1,t1=v2;s[4]=t0;s[5]=t1;}goto l79;
l33:;{u t0=N,t1=T;s[4]=t0;s[5]=t1;}goto l79;
l79:;v2=M(B+((i)(u)480ull>>1));v2=v2-(u)2ull;M(B+((i)(u)480ull>>1))=v2;v2=M(B+((i)(u)496ull>>1));c=v2==(u)0ull;if(c){goto l80;}goto l81;
l81:;v2=M(B+((i)(u)480ull>>1));c=v2==(u)0ull;if(c){goto l82;}goto l80;
l82:;CALL(M(K(18)+11),0,24);goto l80;
l80:;if(s[4]!=N){goto l83;}goto l84;
l83:;if(s[5]!=N){goto l84;}goto l85;
l85:;if((s[4]&15)!=1||s[4]==N){r->x[0]=s[4];r->x[1]=K(19);CALL(M(K(2)+11),2,25);stuck();}STORE(s[0],s[4]+7);(void)(s[4]);goto l86;
l84:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(20)+11),3,26);goto l86;
l20:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(20)+11),3,27);goto l86;
l86:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,28);stuck();}stuck();}
u f5549(run*r,u at){enum{base=5549};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=3)goto bad;s[5]=r->x[0];s[6]=r->x[1];s[7]=r->x[2];r->x[0]=s[7];CALL(M(K(0)+11),1,1);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[7];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;s[0]=BLOCK(3);s[1]=s[8];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=s[6];r->x[1]=s[7];CALL(M(K(3)+11),2,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}STORE(s[5],v1+7);(void)(v1);goto l4;
l3:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,5);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=s[5];v1=x+1;l6:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(1)+11),1,6);v1=s[9];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[10]=x+1;{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,7);stuck();}}(void)(x);goto l7;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,8);}{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,9);stuck();}}s[9]=x;r->x[0]=s[6];r->x[1]=s[7];CALL(M(K(3)+11),2,10);s[11]=(r->n>1?r->x[1]:N);v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l10;}goto l11;
l10:;v1=M(s[7]+((i)(u)74ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[7];CALL(M(K(10)+11),1,11);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[7];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l13;
l13:;{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,13);stuck();}}v2=x;c=s[9]==v2;if(c){goto l14;}goto l7;
l14:;{u a=v1,b=s[11];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,14);v1=s[12];x=r->x[0];}}v2=x;STORE(v2,s[10]+7);(void)(s[10]);{u a=s[10],b=v1,d=s[11];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(12)+11),3,15);x=r->x[0];}}goto l15;
l15:;r->x[0]=s[6];r->x[1]=s[7];CALL(M(K(13)+11),2,16);v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l16:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l18;}goto l19;
l18:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l20;}goto l19;
l20:;STORE(s[9],s[7]+((i)(u)154ull>>1));goto l21;
l19:;r->x[0]=s[9];r->x[1]=s[7];CALL(M(K(14)+11),2,17);goto l21;
l21:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l22;}goto l23;
l22:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l24;}goto l23;
l24:;STORE(N,s[7]+((i)(u)138ull>>1));goto l25;
l23:;r->x[0]=N;r->x[1]=s[7];CALL(M(K(15)+11),2,18);goto l25;
l25:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l26;}goto l27;
l26:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l28;}goto l27;
l28:;STORE(T,s[7]+((i)(u)122ull>>1));goto l17;
l27:;r->x[0]=T;r->x[1]=s[7];CALL(M(K(16)+11),2,19);goto l17;
l17:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l29;}goto l30;
l29:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l31;}goto l32;
l31:;v1=M(s[7]+((i)(u)90ull>>1));v1=v1;goto l33;
l32:;r->x[0]=s[7];CALL(M(K(17)+11),1,20);v1=r->x[0];v1=v1;goto l33;
l33:;v1=v1;goto l34;
l30:;r->x[0]=s[7];CALL(M(K(17)+11),1,21);v1=r->x[0];v1=v1;goto l34;
l34:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,22);x=r->x[0];}}v1=x;v2=(s[7]&15)<<1;c=v2==(u)6ull;if(c){goto l35;}goto l36;
l35:;v2=M(s[7]+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l37;}goto l36;
l37:;STORE(v1,s[7]+((i)(u)90ull>>1));goto l38;
l36:;r->x[0]=v1;r->x[1]=s[7];CALL(M(K(19)+11),2,23);goto l38;
l38:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l39;}goto l40;
l39:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l41;}goto l42;
l41:;v1=M(s[7]+((i)(u)90ull>>1));v1=v1;goto l43;
l42:;r->x[0]=s[7];CALL(M(K(17)+11),1,24);v1=r->x[0];v1=v1;goto l43;
l43:;s[9]=v1;goto l44;
l40:;r->x[0]=s[7];CALL(M(K(17)+11),1,25);v1=r->x[0];s[9]=v1;goto l44;
l44:;v1=(s[7]&15)<<1;c=v1==(u)6ull;if(c){goto l45;}goto l46;
l45:;v1=M(s[7]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l47;}goto l48;
l47:;v1=M(s[7]+((i)(u)74ull>>1));v1=v1;goto l49;
l48:;r->x[0]=s[7];CALL(M(K(10)+11),1,26);v1=r->x[0];v1=v1;goto l49;
l49:;v1=v1;goto l50;
l46:;r->x[0]=s[7];CALL(M(K(10)+11),1,27);v1=r->x[0];v1=v1;goto l50;
l50:;r->x[0]=v1;CALL(M(K(20)+11),1,28);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,29);x=r->x[0];}}v1=x;{u a=s[9],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,30);x=r->x[0];}}c=x!=N;if(c){goto l51;}goto l4;
l51:;r->x[0]=s[7];CALL(M(K(23)+11),1,31);goto l4;
l4:;CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(24);CALL(M(K(5)+11),2,32);stuck();}}CALL(r->f,0,33);r->x[0]=s[5];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,34);stuck();}stuck();}
u f5584(run*r,u at){enum{base=5584};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5586(run*r,u at){enum{base=5586};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;s[1]=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=(u)8ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(4)+11),1,5);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,6);v1=r->x[0];v2=(u)0ull;goto l7;
l8:;if(r->sp<BLOCK(1)){s[4]=v2;s[3]=v1;CALL(M(K(5)+11),0,7);v2=s[4];v1=s[3];}{u a=s[1],b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[4]=v2;s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);v2=s[4];v1=s[3];x=r->x[0];}}v3=x;{u a=v3,b=s[2],d=v2;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[4]=v2;s[3]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(7)+11),3,9);v2=s[4];v1=s[3];x=r->x[0];}}{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);v1=s[3];x=r->x[0];}}v3=x;v2=v3;goto l7;
l7:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[4]=v2;s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,11);v2=s[4];v1=s[3];x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l9:;v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l10;}goto l11;
l10:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(0);if(c){goto l12;}goto l11;
l12:;STORE(s[2],s[0]+((i)(u)74ull>>1));goto l13;
l11:;r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(10)+11),2,12);goto l13;
l13:;r->x[0]=s[0];JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f5600(run*r,u at){enum{base=5600};BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=2)goto bad;s[6]=r->x[0];s[7]=r->x[1];r->x[0]=s[7];CALL(M(K(0)+11),1,1);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[7];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;s[1]=BLOCK(3);s[2]=s[8];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);r->x[0]=s[6];r->x[1]=s[7];CALL(M(K(3)+11),2,3);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,4);}else{CALL(M(K(5)+11),r->n,5);}s[7]=r->x[0];CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}}CALL(r->f,0,7);r->x[0]=s[7];JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f5609(run*r,u at){enum{base=5609};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5611(run*r,u at){enum{base=5611};u v1,v2,v3,v4;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}s[2]=x;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(3)+11),2,3);s[3]=r->x[0];s[4]=(r->n>1?r->x[1]:N);if(s[3]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l6;}goto l7;
l6:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l8;
l8:;v1=v1;goto l9;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l9;
l9:;{u a=v1,b=s[4];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);v1=s[5];x=r->x[0];}}v2=x;{u t0=v2,t1=N;v2=t0;v3=t1;}goto l10;
l10:;if(r->sp<BLOCK(1)){s[6]=v2;s[7]=v3;s[5]=v1;CALL(M(K(0)+11),0,7);v2=s[6];v3=s[7];v1=s[5];}if(v2!=N){goto l11;}goto l12;
l11:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,8);stuck();}v4=M(v2-1);c=v4==s[3];if(c){goto l12;}goto l13;
l13:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,9);stuck();}v4=M(v2+7);{u t0=v4,t1=v2;v2=t0;v3=t1;}goto l10;
l12:;if(v2!=N){goto l14;}goto l1;
l14:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,10);stuck();}}v4=x;c=s[2]==v4;if(c){goto l15;}goto l1;
l15:;if(v3!=N){goto l16;}goto l17;
l16:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,11);stuck();}v4=M(v2+7);if((v3&15)!=1||v3==N){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(8)+11),2,12);stuck();}STORE(v4,v3+7);(void)(v3);goto l18;
l17:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,13);stuck();}v2=M(v2+7);{u a=v2,b=v1,d=s[4];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(10)+11),3,14);x=r->x[0];}}goto l18;
l18:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(4);if(c){goto l21;}goto l22;
l21:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[1];CALL(M(K(11)+11),1,15);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[1];CALL(M(K(11)+11),1,16);v1=r->x[0];v1=v1;goto l24;
l24:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,17);x=r->x[0];}}v1=x;v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l25;}goto l26;
l25:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(4);if(c){goto l27;}goto l26;
l27:;STORE(v1,s[1]+((i)(u)90ull>>1));goto l28;
l26:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(13)+11),2,18);goto l28;
l28:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,19);stuck();}stuck();}
u f5631(run*r,u at){enum{base=5631};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[5]=r->x[0];r->x[0]=s[5];CALL(M(K(0)+11),1,1);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;s[0]=BLOCK(3);s[1]=s[6];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l4;}goto l5;
l4:;v1=M(s[5]+((i)(u)74ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[5];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;v1=v1;goto l7;
l3:;r->x[0]=s[5];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l7;
l7:;r->x[0]=v1;r->x[1]=N;CALL(M(K(5)+11),2,5);v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l10;}goto l9;
l10:;STORE((u)0ull,s[5]+((i)(u)90ull>>1));goto l11;
l9:;r->x[0]=(u)0ull;r->x[1]=s[5];CALL(M(K(6)+11),2,6);goto l11;
l11:;CLOSE;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}}CALL(r->f,0,8);r->x[0]=s[5];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f5641(run*r,u at){enum{base=5641};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5643(run*r,u at){enum{base=5643};u v1,v2,v3,v4,v5,v6,v7;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[5]=r->x[0];r->x[0]=s[5];CALL(M(K(0)+11),1,1);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;s[0]=BLOCK(3);s[1]=s[6];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);v1=(s[5]&15)<<1;c=v1==(u)6ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[5]+((i)(u)10ull>>1));c=v1==K(3);if(c){goto l4;}goto l5;
l4:;v1=M(s[5]+((i)(u)74ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[5];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;s[5]=v1;goto l7;
l3:;r->x[0]=s[5];CALL(M(K(4)+11),1,4);v1=r->x[0];s[5]=v1;goto l7;
l7:;r->x[0]=s[5];CALL(M(K(5)+11),1,5);v1=r->x[0];{u t0=(u)0ull,t1=N;v2=t0;s[9]=t1;}goto l8;
l9:;if(r->sp<BLOCK(1)){s[8]=v2;s[7]=v1;CALL(M(K(6)+11),0,6);v2=s[8];v1=s[7];}{u a=s[5],b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[8]=v2;s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);v2=s[8];v1=s[7];x=r->x[0];}}v3=x;{u t0=v3,t1=s[9];v3=t0;v4=t1;}goto l10;
l11:;if(r->sp<BLOCK(1)){s[10]=v3;s[11]=v4;s[8]=v2;s[7]=v1;CALL(M(K(6)+11),0,8);v3=s[10];v4=s[11];v2=s[8];v1=s[7];}if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v5=M(v3-1);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(8);CALL(M(K(9)+11),2,10);stuck();}v6=M(v3+7);l12:x=r->room+16;if(x>BLOCK(2)){s[11]=v4;s[12]=v5;s[13]=v6;s[8]=v2;s[7]=v1;r->x[0]=32;CALL(M(K(1)+11),1,11);v4=s[11];v5=s[12];v6=s[13];v2=s[8];v1=s[7];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=v4;v7=x+1;{u t0=v6,t1=v7;v3=t0;v4=t1;}goto l10;
l10:;if(v3!=N){goto l11;}goto l13;
l13:;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[11]=v4;s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,12);v4=s[11];v1=s[7];x=r->x[0];}}v6=x;{u t0=v6,t1=v4;v2=t0;s[9]=t1;}goto l8;
l8:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[8]=v2;s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,13);v2=s[8];v1=s[7];x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l14;
l14:;CLOSE;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(9)+11),2,14);stuck();}}CALL(r->f,0,15);r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,16);stuck();}stuck();}
u f5660(run*r,u at){enum{base=5660};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5662(run*r,u at){enum{base=5662};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(3)+11),2,7);stuck();}}r->x[0]=v2;r->x[1]=v1;CALL(r->f,2,8);s[1]=s[2];goto l1;
l1:;if(s[1]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,9);stuck();}stuck();}
u f5672(run*r,u at){enum{base=5672};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f5676(run*r,u at){enum{base=5676};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5679(run*r,u at){enum{base=5679};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5682(run*r,u at){enum{base=5682};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5685(run*r,u at){enum{base=5685};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5688(run*r,u at){enum{base=5688};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5691(run*r,u at){enum{base=5691};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5694(run*r,u at){enum{base=5694};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5697(run*r,u at){enum{base=5697};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5700(run*r,u at){enum{base=5700};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5703(run*r,u at){enum{base=5703};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5706(run*r,u at){enum{base=5706};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5709(run*r,u at){enum{base=5709};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5712(run*r,u at){enum{base=5712};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5715(run*r,u at){enum{base=5715};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5718(run*r,u at){enum{base=5718};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5720(run*r,u at){enum{base=5720};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5722(run*r,u at){enum{base=5722};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=K(0);r->x[1]=(u)14ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(s[4],v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f5725(run*r,u at){enum{base=5725};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5727(run*r,u at){enum{base=5727};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5730(run*r,u at){enum{base=5730};u v1;BEGIN(48)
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
l20:;s[1]=s[3];goto l3;
l3:;if(s[1]!=N){goto l4;}goto l21;
l21:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f5745(run*r,u at){enum{base=5745};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5747(run*r,u at){enum{base=5747};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=K(1);r->x[1]=s[0];CALL(M(K(2)+11),2,2);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f5751(run*r,u at){enum{base=5751};u v1,v2,v3,v4,v5;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=s[8];c=(i)(u)2ull<(i)s[14];if(c){goto l1;}goto l2;
l1:;v1=s[14]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11],t3=s[12],t4=s[13];s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;s[19]=t4;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[15]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[16]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[16];goto l10;
l10:;{u t0=s[19],t1=s[18],t2=s[17],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[17]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[17];goto l16;
l16:;{u t0=s[19],t1=s[18],t2=v2;v1=t0;v2=t1;v3=t2;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[18]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[15]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[18];goto l22;
l22:;{u t0=s[19],t1=v2;v1=t0;v2=t1;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v1=(u)0x29;c=s[19]==v1;if(c){goto l26;}goto l27;
l26:;v1=s[15]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l28;
l27:;v1=s[19];goto l28;
l28:;v1=v1;goto l29;
l25:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,5);v1=s[19];goto l29;
l29:;{u t0=v1,t1=s[18];v1=t0;v2=t1;}goto l23;
l23:;{u t0=v1,t1=v2,t2=s[17];v1=t0;v2=t1;v3=t2;}goto l17;
l17:;{u t0=v1,t1=v2,t2=v3,t3=s[16];v2=t0;v1=t1;v3=t2;v4=t3;}goto l11;
l11:;v5=s[15]+(u)4ull;c=(i)v5<(i)s[14];if(c){goto l30;}goto l31;
l30:;{u t0=v5,t1=v4,t2=v3,t3=v1,t4=v2;s[15]=t0;s[16]=t1;s[17]=t2;s[18]=t3;s[19]=t4;}goto l5;
l31:;{u t0=v4,t1=v3,t2=v1,t3=v2;v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l2:;{u t0=s[10],t1=s[11],t2=s[12],t3=s[13];v5=t0;v3=t1;v2=t2;v1=t3;}goto l32;
l32:;v4=(u)0x29;c=v5==v4;if(c){goto l33;}goto l34;
l33:;s[13]=N;goto l35;
l34:;s[13]=v5;goto l35;
l35:;v5=(u)0x29;c=v3==v5;if(c){goto l36;}goto l37;
l36:;s[11]=N;goto l38;
l37:;s[11]=v3;goto l38;
l38:;v3=(u)0x29;c=v2==v3;if(c){goto l39;}goto l39;
l39:;v2=(u)0x29;c=v1==v2;if(c){goto l40;}goto l40;
l40:;r->x[0]=s[9];CALL(M(K(9)+11),1,6);v1=r->x[0];if(v1!=N){goto l41;}goto l42;
l41:;r->x[0]=K(10);r->x[1]=s[9];CALL(M(K(11)+11),2,7);goto l42;
l42:;r->x[0]=s[9];CALL(M(K(12)+11),1,8);s[9]=r->x[0];v1=M(K(12)+11);r->x[0]=v1;r->x[1]=s[13];CALL(M(K(13)+11),2,9);s[13]=r->x[0];r->x[0]=K(14);r->x[1]=K(15);CALL(M(K(16)+11),2,10);s[10]=r->x[0];r->x[0]=K(14);r->x[1]=K(15);CALL(M(K(16)+11),2,11);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[13];r->x[2]=N;r->x[3]=s[10];r->x[4]=v1;CALL(M(K(17)+11),5,12);s[10]=r->x[0];{u y=K(18);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(19)+11),1,13);stuck();}}v1=x;l43:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(20)+11),1,14);v1=s[9];goto l43;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[10];((u*)x)[1]=v1;v2=x+1;{u y=K(18),a=v2;STORE(a,y+3);}r->x[0]=s[11];r->x[1]=s[10];CALL(M(K(21)+11),2,15);r->x[0]=s[10];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,16);stuck();}stuck();}
u f5768(run*r,u at){enum{base=5768};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[2]=M(s[0]+7);r->x[0]=v1;CALL(M(K(2)+11),1,7);s[3]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(8)+11),1,9);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(9)+11),2,10);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l15;}goto l16;
l15:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l17;}goto l16;
l17:;STORE(v1,s[1]+((i)(u)58ull>>1));goto l18;
l16:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(10)+11),2,11);goto l18;
l18:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l21;}goto l22;
l21:;v1=M(s[3]+((i)(u)106ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[3];CALL(M(K(11)+11),1,12);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[3];CALL(M(K(11)+11),1,13);v1=r->x[0];v1=v1;goto l24;
l24:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(9)+11),2,14);v1=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l25;}goto l26;
l25:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l27;}goto l26;
l27:;STORE(v1,s[3]+((i)(u)106ull>>1));goto l28;
l26:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(12)+11),2,15);goto l28;
l28:;s[0]=s[2];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l29;
l29:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,16);stuck();}stuck();}
u f5785(run*r,u at){enum{base=5785};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[2]=M(s[0]+7);r->x[0]=v1;CALL(M(K(2)+11),1,7);s[3]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(8)+11),1,9);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(9)+11),2,10);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l15;}goto l16;
l15:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l17;}goto l16;
l17:;STORE(v1,s[1]+((i)(u)58ull>>1));goto l18;
l16:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(10)+11),2,11);goto l18;
l18:;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l21;}goto l22;
l21:;v1=M(s[3]+((i)(u)106ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[3];CALL(M(K(11)+11),1,12);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[3];CALL(M(K(11)+11),1,13);v1=r->x[0];v1=v1;goto l24;
l24:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(9)+11),2,14);v1=r->x[0];v2=(s[3]&15)<<1;c=v2==(u)6ull;if(c){goto l25;}goto l26;
l25:;v2=M(s[3]+((i)(u)10ull>>1));c=v2==K(7);if(c){goto l27;}goto l26;
l27:;STORE(v1,s[3]+((i)(u)106ull>>1));goto l28;
l26:;r->x[0]=v1;r->x[1]=s[3];CALL(M(K(12)+11),2,15);goto l28;
l28:;s[0]=s[2];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l29;
l29:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,16);stuck();}stuck();}
u f5802(run*r,u at){enum{base=5802};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5805(run*r,u at){enum{base=5805};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5808(run*r,u at){enum{base=5808};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5811(run*r,u at){enum{base=5811};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5814(run*r,u at){enum{base=5814};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5817(run*r,u at){enum{base=5817};u v1,v2;BEGIN(96)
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
l40:;s[7]=s[10];goto l31;
l31:;if(s[7]!=N){goto l32;}goto l41;
l41:;CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,27);stuck();}}CALL(r->f,0,28);r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
l4:;r->x[0]=s[6];CALL(M(K(6)+11),1,29);v1=r->x[0];if(v1!=N){goto l42;}goto l43;
l42:;s[6]=s[6];goto l44;
l43:;r->x[0]=s[6];CALL(M(K(7)+11),1,30);v1=r->x[0];s[6]=v1;goto l44;
l44:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l45;}goto l46;
l45:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l47;}goto l48;
l47:;v1=M(s[6]+((i)(u)90ull>>1));v1=v1;goto l49;
l48:;r->x[0]=s[6];CALL(M(K(9)+11),1,31);v1=r->x[0];v1=v1;goto l49;
l49:;v1=v1;goto l50;
l46:;r->x[0]=s[6];CALL(M(K(9)+11),1,32);v1=r->x[0];v1=v1;goto l50;
l50:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,33);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l51;}goto l52;
l51:;r->x[0]=v1;r->x[1]=K(13);r->n=2;RETURN;
l52:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l53;}goto l54;
l53:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l55;}goto l56;
l55:;v1=M(s[6]+((i)(u)74ull>>1));v1=v1;goto l57;
l56:;r->x[0]=s[6];CALL(M(K(14)+11),1,34);v1=r->x[0];v1=v1;goto l57;
l57:;v1=v1;goto l58;
l54:;r->x[0]=s[6];CALL(M(K(14)+11),1,35);v1=r->x[0];v1=v1;goto l58;
l58:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,36);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l59;}goto l60;
l59:;r->x[0]=v1;r->x[1]=K(15);r->n=2;RETURN;
l60:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l61;}goto l62;
l61:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l63;}goto l64;
l63:;v1=M(s[6]+((i)(u)58ull>>1));v1=v1;goto l65;
l64:;r->x[0]=s[6];CALL(M(K(16)+11),1,37);v1=r->x[0];v1=v1;goto l65;
l65:;v1=v1;goto l66;
l62:;r->x[0]=s[6];CALL(M(K(16)+11),1,38);v1=r->x[0];v1=v1;goto l66;
l66:;s[6]=v1;goto l67;
l68:;if(r->sp<BLOCK(1)){CALL(M(K(17)+11),0,39);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(18);CALL(M(K(12)+11),2,40);stuck();}s[9]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(18);CALL(M(K(12)+11),2,41);stuck();}s[10]=M(s[6]+7);v1=(s[9]&15)<<1;c=v1==(u)6ull;if(c){goto l69;}goto l70;
l69:;v1=M(s[9]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l71;}goto l72;
l71:;v1=M(s[9]+((i)(u)90ull>>1));v1=v1;goto l73;
l72:;r->x[0]=s[9];CALL(M(K(9)+11),1,42);v1=r->x[0];v1=v1;goto l73;
l73:;v1=v1;goto l74;
l70:;r->x[0]=s[9];CALL(M(K(9)+11),1,43);v1=r->x[0];v1=v1;goto l74;
l74:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,44);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l75;}goto l76;
l75:;r->x[0]=v1;r->x[1]=K(19);r->n=2;RETURN;
l76:;s[6]=s[10];goto l67;
l67:;if(s[6]!=N){goto l68;}goto l77;
l77:;r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,45);stuck();}stuck();}
u f5863(run*r,u at){enum{base=5863};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5865(run*r,u at){enum{base=5865};u v1,v2;BEGIN(96)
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
u f5893(run*r,u at){enum{base=5893};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5895(run*r,u at){enum{base=5895};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);goto l1;
l1:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);s[2]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(7)+11),1,6);v1=r->x[0];v1=v1;goto l9;
l9:;v1=v1;goto l10;
l6:;r->x[0]=s[1];CALL(M(K(7)+11),1,7);v1=r->x[0];v1=v1;goto l10;
l10:;v2=M(K(8)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,8);stuck();}}r->x[0]=s[0];r->x[1]=s[2];r->x[2]=v1;CALL(r->f,3,9);STORE(s[0],s[0]+((i)(u)6ull>>1));l11:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,10);goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v2=M(K(12)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,11);stuck();}}r->x[0]=v1;r->x[1]=s[0];r->x[2]=K(13);CALL(r->f,3,12);goto l12;
l4:;r->x[0]=s[0];CALL(M(K(5)+11),1,13);s[2]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(6);if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[1];CALL(M(K(14)+11),1,14);v1=r->x[0];v1=v1;goto l17;
l17:;v1=v1;goto l18;
l14:;r->x[0]=s[1];CALL(M(K(14)+11),1,15);v1=r->x[0];v1=v1;goto l18;
l18:;v2=M(K(8)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,16);stuck();}}r->x[0]=s[0];r->x[1]=s[2];r->x[2]=v1;CALL(r->f,3,17);goto l12;
l12:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,18);stuck();}stuck();}
u f5914(run*r,u at){enum{base=5914};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[3]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(7)+11),1,7);s[4]=r->x[0];r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(8)+11),2,8);v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l9;}goto l10;
l10:;r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(9)+11),2,9);goto l9;
l9:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[1];CALL(M(K(11)+11),1,10);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[1];CALL(M(K(11)+11),1,11);v1=r->x[0];v1=v1;goto l16;
l16:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(12)+11),2,12);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l19;}goto l20;
l19:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[1];CALL(M(K(13)+11),1,13);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[1];CALL(M(K(13)+11),1,14);v1=r->x[0];v1=v1;goto l22;
l22:;v2=M(K(14)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(6)+11),2,15);stuck();}}r->x[0]=s[2];r->x[1]=s[4];r->x[2]=v1;CALL(r->f,3,16);s[0]=s[3];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l23;
l23:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,17);stuck();}stuck();}
u f5932(run*r,u at){enum{base=5932};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[3]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(7)+11),1,7);s[4]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(10)+11),2,10);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=s[2];CALL(M(K(7)+11),1,11);s[4]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l19;}goto l20;
l19:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[1];CALL(M(K(11)+11),1,12);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[1];CALL(M(K(11)+11),1,13);v1=r->x[0];v1=v1;goto l22;
l22:;v2=M(K(12)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(6)+11),2,14);stuck();}}r->x[0]=s[2];r->x[1]=s[4];r->x[2]=v1;CALL(r->f,3,15);goto l16;
l16:;s[0]=s[3];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l23;
l23:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,16);stuck();}stuck();}
u f5949(run*r,u at){enum{base=5949};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[3]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(7)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(8)+11),2,8);s[4]=r->x[0];v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l9;}goto l10;
l10:;r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(9)+11),2,9);goto l11;
l9:;c=s[4]==s[2];if(c){goto l11;}goto l12;
l12:;r->x[0]=s[1];CALL(M(K(10)+11),1,10);s[4]=r->x[0];r->x[0]=s[2];CALL(M(K(7)+11),1,11);v1=r->x[0];r->x[0]=K(11);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(12)+11),3,12);goto l11;
l11:;s[0]=s[3];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l13;
l13:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
u f5963(run*r,u at){enum{base=5963};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[2]=M(s[0]+7);r->x[0]=v1;CALL(M(K(7)+11),1,7);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(8)+11),2,8);s[4]=r->x[0];v1=(r->n>1?r->x[1]:N);r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,9);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;s[3]=s[4];goto l11;
l10:;r->x[0]=s[3];CALL(M(K(11)+11),1,10);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(12)+11),2,11);s[3]=s[3];goto l11;
l11:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(13);if(c){goto l14;}goto l15;
l14:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[1];CALL(M(K(14)+11),1,12);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[1];CALL(M(K(14)+11),1,13);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(15)+11),2,14);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l18;}goto l19;
l18:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(13);if(c){goto l20;}goto l19;
l20:;STORE(v1,s[1]+((i)(u)122ull>>1));goto l21;
l19:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(16)+11),2,15);goto l21;
l21:;s[0]=s[2];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l22;
l22:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,16);stuck();}stuck();}
u f5980(run*r,u at){enum{base=5980};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(3)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}s[2]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[3]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(7)+11),1,7);s[4]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[1];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(10)+11),2,10);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l17;}goto l18;
l17:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[1];CALL(M(K(11)+11),1,11);v1=r->x[0];v1=v1;goto l19;
l19:;v1=v1;goto l20;
l16:;r->x[0]=s[1];CALL(M(K(11)+11),1,12);v1=r->x[0];v1=v1;goto l20;
l20:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(10)+11),2,13);r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(12)+11),2,14);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l21;}goto l22;
l21:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l23;}goto l24;
l23:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[1];CALL(M(K(13)+11),1,15);v1=r->x[0];v1=v1;goto l25;
l25:;v1=v1;goto l26;
l22:;r->x[0]=s[1];CALL(M(K(13)+11),1,16);v1=r->x[0];v1=v1;goto l26;
l26:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(14)+11),2,17);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l27;}goto l28;
l27:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l29;}goto l28;
l29:;STORE(v1,s[1]+((i)(u)122ull>>1));goto l30;
l28:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(15)+11),2,18);goto l30;
l30:;s[0]=s[3];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l31;
l31:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,19);stuck();}stuck();}
u f6000(run*r,u at){enum{base=6000};u v1;BEGIN(32)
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
l17:;r->x[0]=s[0];r->x[1]=N;CALL(M(K(10)+11),2,12);goto l18;
l18:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,13);stuck();}stuck();}
u f6014(run*r,u at){enum{base=6014};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[4]=M(s[1]+7);r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=s[3];CALL(M(K(6)+11),2,6);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(7)+11),2,7);v1=r->x[0];v1=v1;goto l5;
l4:;v1=s[2];goto l5;
l5:;{u t0=s[4],t1=v1;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(s[1]!=N){goto l2;}goto l6;
l6:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f6023(run*r,u at){enum{base=6023};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];s[2]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,5);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}s[3]=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}v1=M(v1+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(6)+11),2,9);stuck();}}r->x[0]=v1;CALL(r->f,1,10);s[2]=s[3];goto l7;
l7:;if(s[2]!=N){goto l8;}goto l9;
l9:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[1];CALL(M(K(8)+11),1,11);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l15;
l11:;r->x[0]=s[1];CALL(M(K(8)+11),1,12);v1=r->x[0];v1=v1;goto l15;
l15:;l16:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(9)+11),1,13);v1=s[3];goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;s[3]=v2;goto l17;
l18:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,14);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,15);stuck();}s[1]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,16);stuck();}s[2]=M(s[3]+7);v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l19;}goto l20;
l19:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l21;}goto l22;
l21:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l23;
l22:;r->x[0]=s[1];CALL(M(K(10)+11),1,17);v1=r->x[0];v1=v1;goto l23;
l23:;v1=v1;goto l24;
l20:;r->x[0]=s[1];CALL(M(K(10)+11),1,18);v1=r->x[0];v1=v1;goto l24;
l24:;r->x[0]=v1;CALL(M(K(3)+11),1,19);v1=r->x[0];s[1]=v1;goto l25;
l26:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,20);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,21);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,22);stuck();}s[4]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,23);stuck();}v1=M(v1+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(6)+11),2,24);stuck();}}r->x[0]=v1;CALL(r->f,1,25);s[1]=s[4];goto l25;
l25:;if(s[1]!=N){goto l26;}goto l27;
l27:;s[3]=s[2];goto l17;
l17:;if(s[3]!=N){goto l18;}goto l28;
l28:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,26);stuck();}stuck();}
u f6050(run*r,u at){enum{base=6050};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];s[1]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,5);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}s[2]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}v1=M(v1+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(6)+11),2,9);stuck();}}r->x[0]=v1;CALL(r->f,1,10);s[1]=s[2];goto l7;
l7:;if(s[1]!=N){goto l8;}goto l9;
l9:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f6062(run*r,u at){enum{base=6062};u v1,v2;BEGIN(32)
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
u f6069(run*r,u at){enum{base=6069};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;s[1]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[2]=M(s[1]+7);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,7);s[1]=s[2];goto l7;
l7:;if(s[1]!=N){goto l8;}goto l9;
l9:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,8);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(9)+11),2,9);v1=r->x[0];{u y=K(7),a=v1;STORE(a,y+3);}r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f6080(run*r,u at){enum{base=6080};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l3;
l3:;s[2]=s[1];goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}s[3]=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}s[4]=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}s[5]=M(v1-1);c=s[5]==K(5);if(c){goto l6;}goto l7;
l6:;v1=M(K(6)+11);r->x[0]=v1;r->x[1]=s[4];CALL(M(K(7)+11),2,8);v1=r->x[0];v2=(s[0]&15)<<1;c=v2==(u)6ull;if(c){goto l8;}goto l9;
l8:;v2=M(s[0]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l10;}goto l9;
l10:;STORE(v1,s[0]+((i)(u)42ull>>1));goto l11;
l9:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,9);goto l11;
l7:;c=s[5]==K(10);if(c){goto l12;}goto l13;
l12:;r->x[0]=s[4];r->x[1]=s[0];CALL(M(K(11)+11),2,10);goto l11;
l13:;c=s[5]==K(12);if(c){goto l14;}goto l11;
l14:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}v1=M(s[4]+7);s[5]=v1;goto l15;
l16:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,12);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,13);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,14);stuck();}s[6]=M(s[5]+7);r->x[0]=v1;CALL(M(K(6)+11),1,15);v1=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,16);stuck();}v2=M(s[4]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(13)+11),2,17);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(14)+11),2,18);s[5]=s[6];goto l15;
l15:;if(s[5]!=N){goto l16;}goto l11;
l11:;s[2]=s[3];goto l4;
l4:;if(s[2]!=N){goto l5;}goto l17;
l17:;s[6]=s[1];goto l18;
l19:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,19);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(3);CALL(M(K(4)+11),2,20);stuck();}v1=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(3);CALL(M(K(4)+11),2,21);stuck();}s[5]=M(s[6]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,22);stuck();}s[4]=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,23);stuck();}s[2]=M(v1-1);c=s[2]==K(15);if(c){goto l20;}goto l21;
l20:;r->x[0]=s[4];r->x[1]=s[0];CALL(M(K(16)+11),2,24);goto l22;
l21:;c=s[2]==K(17);if(c){goto l23;}goto l24;
l23:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,25);stuck();}v1=M(s[4]+7);s[3]=v1;goto l25;
l26:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,26);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,27);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(3);CALL(M(K(4)+11),2,28);stuck();}s[7]=M(s[3]+7);r->x[0]=v1;CALL(M(K(6)+11),1,29);v1=r->x[0];if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,30);stuck();}v2=M(s[4]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(13)+11),2,31);v1=r->x[0];l27:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(18)+11),1,32);v1=s[8];goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(19)+11),2,33);s[3]=s[7];goto l25;
l25:;if(s[3]!=N){goto l26;}goto l22;
l24:;c=s[2]==K(20);if(c){goto l28;}goto l22;
l28:;s[4]=s[4];goto l29;
l30:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,34);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,35);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(3);CALL(M(K(4)+11),2,36);stuck();}s[8]=M(s[4]+7);r->x[0]=v1;CALL(M(K(6)+11),1,37);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(13)+11),2,38);s[4]=s[8];goto l29;
l29:;if(s[4]!=N){goto l30;}goto l22;
l22:;s[6]=s[5];goto l18;
l18:;if(s[6]!=N){goto l19;}goto l31;
l31:;s[8]=s[1];goto l32;
l33:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,39);}if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(4)+11),2,40);stuck();}v1=M(s[8]-1);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(3);CALL(M(K(4)+11),2,41);stuck();}s[4]=M(s[8]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,42);stuck();}v2=M(v1-1);c=v2==K(21);if(c){goto l34;}goto l35;
l34:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,43);stuck();}v1=M(v1+7);s[5]=v1;goto l36;
l37:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,44);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,45);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(3);CALL(M(K(4)+11),2,46);stuck();}s[6]=M(s[5]+7);r->x[0]=v1;CALL(M(K(6)+11),1,47);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(13)+11),2,48);v1=r->x[0];l38:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(18)+11),1,49);v1=s[1];goto l38;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(22)+11),2,50);s[5]=s[6];goto l36;
l36:;if(s[5]!=N){goto l37;}goto l35;
l35:;s[8]=s[4];goto l32;
l32:;if(s[8]!=N){goto l33;}goto l39;
l39:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,51);stuck();}stuck();}
u f6132(run*r,u at){enum{base=6132};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=!(s[1]&1);if(c){goto l1;}goto l2;
l1:;{u a=s[1],b=(u)0ull;if(!(1&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(1)+11),1,2);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l2;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[2]=r->x[0];v1=(u)quotient(s[1],(u)20ull)<<1;{u t0=v1,t1=(u)2ull;v1=t0;s[4]=t1;}goto l5;
l6:;if(r->sp<BLOCK(1)){s[3]=v1;CALL(M(K(3)+11),0,4);v1=s[3];}{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);v1=s[3];x=r->x[0];}}v2=x;v3=(u)quotient(v1,(u)20ull)<<1;{u t0=v3,t1=v2;v1=t0;s[4]=t1;}goto l5;
l5:;c=v1==(u)0ull;if(c){goto l7;}goto l6;
l7:;{u a=s[2],b=s[4];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(5)+11),1,7);s[3]=r->x[0];s[5]=(u)0ull;goto l8;
l9:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,8);}r->x[0]=s[0];r->x[1]=s[5];CALL(M(K(6)+11),2,9);v1=r->x[0];r->x[0]=v1;r->x[1]=s[3];r->x[2]=s[5];CALL(M(K(7)+11),3,10);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,11);x=r->x[0];}}v1=x;s[5]=v1;goto l8;
l8:;{u a=s[5],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;{u a=s[2],b=s[4];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,13);x=r->x[0];}}v1=x;{u a=v1,b=(u)18446744073709551614ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,14);x=r->x[0];}}v1=x;{u t0=s[4],t1=s[1],t2=v1;s[4]=t0;s[5]=t1;s[2]=t2;}goto l11;
l12:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,15);}v1=s[5]-(u)quotient(s[5],(u)20ull)*(u)20ull;{u a=(u)96ull,b=v1;if(!(1&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,16);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(8)+11),1,17);v1=r->x[0];r->x[0]=v1;r->x[1]=s[3];r->x[2]=s[2];CALL(M(K(7)+11),3,18);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,19);x=r->x[0];}}v1=x;v2=(u)quotient(s[5],(u)20ull)<<1;{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[7]=v2;s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,20);v2=s[7];v1=s[6];x=r->x[0];}}v3=x;{u t0=v3,t1=v2,t2=v1;s[4]=t0;s[5]=t1;s[2]=t2;}goto l11;
l11:;c=s[4]==(u)0ull;if(c){goto l13;}goto l12;
l13:;r->x[0]=s[3];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=(u)20ull;CALL(M(K(10)+11),2,21);v2=r->x[0];r->x[0]=K(11);r->x[1]=s[0];r->x[2]=v2;JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,22);stuck();}stuck();}
u f6155(run*r,u at){enum{base=6155};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[0]=v1;goto l2;}goto bad;
l1:;s[0]=K(0);goto l2;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;{u y=K(2),a=s[0];STORE(a,y+3);}JUMP(M(K(3)+11),0);
l4:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,2);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,3);x=r->x[0];}}v1=x;{u y=K(2),a=v1;STORE(a,y+3);}{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,4);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=v1;JUMP(M(K(7)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f6162(run*r,u at){enum{base=6162};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l3;}goto bad;
l1:;v1=K(0);goto l2;
l2:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,1);stuck();}}v2=x;{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l3;
l3:;goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,2);}{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}v1=x;{u y=K(4),a=v1;STORE(a,y+3);}{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,5);stuck();}}v1=x;r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(8)+11),3,7);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(9)+11),2,8);v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l4;}goto l5;
l5:;r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(10)+11),2,9);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f6173(run*r,u at){enum{base=6173};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);s[2]=r->x[0];if(s[1]!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(4)+11),2,5);goto l6;
l6:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(6)+11),1,7);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,8);goto l8;
l8:;r->x[0]=s[0];CALL(M(K(8)+11),1,9);v1=r->x[0];r->x[0]=v1;CALL(M(K(9)+11),1,10);v1=r->x[0];v2=M(K(10)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,11);stuck();}}r->x[0]=v1;r->x[1]=s[2];CALL(r->f,2,12);goto l4;
l4:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,13);stuck();}stuck();}
u f6187(run*r,u at){enum{base=6187};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==N||SYMBOL(v1);if(c){goto l1;}goto l2;
l1:;if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l7;}goto l8;
l7:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v2=x;c=v1==v2;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l8:;r->x[0]=v1;CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=v1;r->x[1]=K(4);JUMP(M(K(5)+11),2);
l6:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f6193(run*r,u at){enum{base=6193};u v1,v2,v3;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=0)goto bad;s[0]=K(0);goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(s[0]+7);r->x[0]=v1;CALL(M(K(4)+11),1,4);s[0]=s[1];goto l1;
l1:;if(s[0]!=N){goto l2;}goto l3;
l3:;r->x[0]=K(5);CALL(M(K(6)+11),1,5);s[0]=r->x[0];r->x[0]=K(7);CALL(M(K(6)+11),1,6);s[1]=r->x[0];{u y=K(8),a=s[1];STORE(a,y+3);}v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l6;}goto l5;
l6:;STORE(K(10),s[0]+((i)(u)42ull>>1));goto l7;
l5:;r->x[0]=K(10);r->x[1]=s[0];CALL(M(K(11)+11),2,7);goto l7;
l7:;r->x[0]=K(12);CALL(M(K(6)+11),1,8);v1=r->x[0];v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l8;}goto l9;
l8:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l10;}goto l9;
l10:;STORE(K(13),v1+((i)(u)42ull>>1));goto l11;
l9:;r->x[0]=K(13);r->x[1]=v1;CALL(M(K(11)+11),2,9);goto l11;
l11:;{u y=K(14);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,10);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(16)+11),1,11);s[2]=r->x[0];{u t0=(u)0ull,t1=N;s[3]=t0;s[4]=t1;}goto l12;
l13:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,12);}{u y=K(14);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,13);stuck();}}v1=x;{u a=v1,b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,14);x=r->x[0];}}s[5]=x;s[6]=M(s[5]+((i)(u)70ull>>1));{u a=s[6];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(18)+11),1,15);x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l15;
l14:;r->x[0]=s[6];r->x[1]=s[4];CALL(M(K(19)+11),2,16);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,17);stuck();}v1=M(v1+7);if(v1!=N){goto l16;}goto l17;
l16:;{u t0=v1,t1=s[4];s[8]=t0;s[7]=t1;}goto l18;
l17:;r->x[0]=s[6];CALL(M(K(6)+11),1,18);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;v1=v1;goto l21;
l20:;r->x[0]=s[6];CALL(M(K(4)+11),1,19);v1=r->x[0];v1=v1;goto l21;
l21:;l22:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(20)+11),1,20);v1=s[7];goto l22;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=v1;v2=x+1;l23:x=r->room+16;if(x>BLOCK(2)){s[8]=v2;s[7]=v1;r->x[0]=32;CALL(M(K(20)+11),1,21);v2=s[8];v1=s[7];goto l23;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v3=x+1;{u t0=v1,t1=v3;s[8]=t0;s[7]=t1;}goto l18;
l18:;{u y=K(21);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,22);stuck();}}v2=x;c=s[5]==v2;if(c){goto l24;}goto l25;
l24:;s[5]=N;goto l26;
l25:;s[5]=s[5];goto l26;
l26:;r->x[0]=s[5];CALL(M(K(22)+11),1,23);v2=r->x[0];STORE(s[8],v2+((i)(u)70ull>>1));r->x[0]=s[5];CALL(M(K(22)+11),1,24);v2=r->x[0];s[6]=M(v2+((i)(u)54ull>>1));c=s[8]==s[0];if(c){goto l27;}goto l28;
l28:;c=s[8]==s[1];if(c){goto l27;}goto l29;
l27:;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l30;}goto l31;
l30:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l32;}goto l33;
l32:;v2=M(s[8]+((i)(u)90ull>>1));v2=v2;goto l34;
l33:;r->x[0]=s[8];CALL(M(K(23)+11),1,25);v2=r->x[0];v2=v2;goto l34;
l34:;v2=v2;goto l35;
l31:;r->x[0]=s[8];CALL(M(K(23)+11),1,26);v2=r->x[0];v2=v2;goto l35;
l35:;v2=v2;goto l36;
l29:;v2=(s[8]&15)<<1;c=v2==(u)6ull;if(c){goto l37;}goto l38;
l37:;v2=M(s[8]+((i)(u)10ull>>1));c=v2==K(9);if(c){goto l39;}goto l40;
l39:;v2=M(s[8]+((i)(u)74ull>>1));v2=v2;goto l41;
l40:;r->x[0]=s[8];CALL(M(K(24)+11),1,27);v2=r->x[0];v2=v2;goto l41;
l41:;v2=v2;goto l42;
l38:;r->x[0]=s[8];CALL(M(K(24)+11),1,28);v2=r->x[0];v2=v2;goto l42;
l42:;v2=v2;goto l36;
l36:;v1=M(K(25)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(26);CALL(M(K(3)+11),2,29);stuck();}}r->x[0]=s[5];r->x[1]=s[6];r->x[2]=v2;CALL(r->f,3,30);v2=s[7];goto l43;
l15:;v2=s[4];goto l43;
l43:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(27)+11),2,31);v2=s[5];x=r->x[0];}}v1=x;{u t0=v1,t1=v2;s[3]=t0;s[4]=t1;}goto l12;
l12:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(28)+11),2,32);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l44;
l44:;s[3]=K(29);goto l45;
l46:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,33);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,34);stuck();}v2=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(3)+11),2,35);stuck();}s[1]=M(s[3]+7);r->x[0]=s[0];r->x[1]=v2;CALL(M(K(30)+11),2,36);s[3]=s[1];goto l45;
l45:;if(s[3]!=N){goto l46;}goto l47;
l47:;{u y=K(14),a=N;STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(31)+11),2,37);stuck();}stuck();}
u f6231(run*r,u at){enum{base=6231};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6234(run*r,u at){enum{base=6234};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6237(run*r,u at){enum{base=6237};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6240(run*r,u at){enum{base=6240};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6243(run*r,u at){enum{base=6243};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6246(run*r,u at){enum{base=6246};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6249(run*r,u at){enum{base=6249};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6252(run*r,u at){enum{base=6252};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6255(run*r,u at){enum{base=6255};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6258(run*r,u at){enum{base=6258};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6261(run*r,u at){enum{base=6261};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6264(run*r,u at){enum{base=6264};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6267(run*r,u at){enum{base=6267};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6270(run*r,u at){enum{base=6270};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6273(run*r,u at){enum{base=6273};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6276(run*r,u at){enum{base=6276};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6279(run*r,u at){enum{base=6279};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6282(run*r,u at){enum{base=6282};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6285(run*r,u at){enum{base=6285};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6288(run*r,u at){enum{base=6288};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6291(run*r,u at){enum{base=6291};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6294(run*r,u at){enum{base=6294};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6297(run*r,u at){enum{base=6297};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6300(run*r,u at){enum{base=6300};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6303(run*r,u at){enum{base=6303};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6306(run*r,u at){enum{base=6306};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6309(run*r,u at){enum{base=6309};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6311(run*r,u at){enum{base=6311};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6313(run*r,u at){enum{base=6313};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=K(0);r->x[1]=(u)26ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(s[4],v1+((i)(u)90ull>>1));STORE((u)0ull,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(T,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE(K(2),v1+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6316(run*r,u at){enum{base=6316};u v1;BEGIN(32)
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
l14:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(5)+11),2,7);goto l8;
l8:;r->x[0]=K(6);r->x[1]=s[1];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f6325(run*r,u at){enum{base=6325};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;if(s[0]!=N){goto l3;}goto l4;
l3:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l5;}goto l4;
l5:;{u y=K(1);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}}r->x[0]=s[0];JUMP(r->f,1);
l4:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f6331(run*r,u at){enum{base=6331};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6334(run*r,u at){enum{base=6334};u v1;BEGIN(16)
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
u f6338(run*r,u at){enum{base=6338};u v1;BEGIN(16)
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
u f6342(run*r,u at){enum{base=6342};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6344(run*r,u at){enum{base=6344};u v1;BEGIN(16)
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
u f6351(run*r,u at){enum{base=6351};u v1;BEGIN(16)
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
u f6356(run*r,u at){enum{base=6356};u v1;BEGIN(16)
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
u f6361(run*r,u at){enum{base=6361};u v1;BEGIN(16)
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
u f6366(run*r,u at){enum{base=6366};u v1,v2;BEGIN(32)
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
u f6378(run*r,u at){enum{base=6378};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->n<=1?N:r->x[1];(void)(r->n<<1);s[11]=(u)0x29;s[12]=(u)0x29;s[13]=s[8];c=(i)(u)4ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12];s[14]=t0;s[15]=t1;s[16]=t2;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[15]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[14]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[15];goto l10;
l10:;{u t0=s[16],t1=v2;v1=t0;v2=t1;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=(u)0x29;c=s[16]==v1;if(c){goto l14;}goto l15;
l14:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l16;
l15:;v1=s[16];goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[16];goto l17;
l17:;{u t0=v1,t1=s[15];v1=t0;v2=t1;}goto l11;
l11:;v3=s[14]+(u)4ull;c=(i)v3<(i)s[13];if(c){goto l18;}goto l19;
l18:;{u t0=v3,t1=v2,t2=v1;s[14]=t0;s[15]=t1;s[16]=t2;}goto l5;
l19:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l20;
l2:;{u t0=s[11],t1=s[12];v3=t0;v1=t1;}goto l20;
l20:;v2=(u)0x29;c=v3==v2;if(c){goto l21;}goto l22;
l21:;s[13]=(u)0ull;goto l23;
l22:;s[13]=v3;goto l23;
l23:;v3=(u)0x29;c=v1==v3;if(c){goto l24;}goto l25;
l24:;s[11]=N;goto l26;
l25:;s[11]=v1;goto l26;
l26:;r->x[0]=s[10];CALL(M(K(7)+11),1,6);s[10]=r->x[0];if(s[11]!=N){goto l27;}goto l28;
l27:;s[11]=s[11];goto l29;
l28:;r->x[0]=s[9];CALL(M(K(8)+11),1,7);v1=r->x[0];s[11]=v1;goto l29;
l29:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l30;}goto l31;
l30:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l32;}goto l33;
l32:;v1=M(s[10]+((i)(u)170ull>>1));v1=v1;goto l34;
l33:;r->x[0]=s[10];CALL(M(K(10)+11),1,8);v1=r->x[0];v1=v1;goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[10];CALL(M(K(10)+11),1,9);v1=r->x[0];v1=v1;goto l35;
l35:;if(v1!=N){goto l36;}goto l37;
l36:;r->x[0]=s[9];r->x[1]=s[13];r->x[2]=s[11];CALL(M(K(11)+11),3,10);s[12]=r->x[0];v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l38;}goto l39;
l38:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l40;}goto l41;
l40:;v1=M(s[10]+((i)(u)170ull>>1));v1=v1;goto l42;
l41:;r->x[0]=s[10];CALL(M(K(10)+11),1,11);v1=r->x[0];v1=v1;goto l42;
l42:;v1=v1;goto l43;
l39:;r->x[0]=s[10];CALL(M(K(10)+11),1,12);v1=r->x[0];v1=v1;goto l43;
l43:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(13)+11),2,13);stuck();}}r->x[0]=s[9];r->x[1]=s[13];r->x[2]=s[11];CALL(r->f,3,14);if(s[12]!=N){goto l44;}goto l45;
l44:;{u a=s[11],b=s[12];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,15);x=r->x[0];}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,16);x=r->x[0];}}v1=x;v1=v1;goto l46;
l45:;v1=(s[10]&15)<<1;c=v1==(u)6ull;if(c){goto l47;}goto l48;
l47:;v1=M(s[10]+((i)(u)10ull>>1));c=v1==K(9);if(c){goto l49;}goto l50;
l49:;v1=M(s[10]+((i)(u)106ull>>1));v1=v1;goto l51;
l50:;r->x[0]=s[10];CALL(M(K(15)+11),1,17);v1=r->x[0];v1=v1;goto l51;
l51:;v1=v1;goto l52;
l48:;r->x[0]=s[10];CALL(M(K(15)+11),1,18);v1=r->x[0];v1=v1;goto l52;
l52:;{u a=s[11],b=s[13];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,19);v1=s[12];x=r->x[0];}}v3=x;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,20);x=r->x[0];}}v1=x;v1=v1;goto l46;
l46:;v3=(s[10]&15)<<1;c=v3==(u)6ull;if(c){goto l53;}goto l54;
l53:;v3=M(s[10]+((i)(u)10ull>>1));c=v3==K(9);if(c){goto l55;}goto l54;
l55:;STORE(v1,s[10]+((i)(u)106ull>>1));goto l56;
l54:;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(17)+11),2,21);goto l56;
l56:;r->x[0]=s[9];r->n=1;RETURN;
l37:;s[13]=s[13];goto l57;
l58:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,22);}{u a=s[9],b=s[13];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,23);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(19)+11),2,24);{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,25);x=r->x[0];}}v1=x;s[13]=v1;goto l57;
l57:;{u a=s[13],b=s[11];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,26);x=r->x[0];}}c=x!=N;if(c){goto l58;}goto l59;
l59:;r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,27);stuck();}stuck();}
u f6406(run*r,u at){enum{base=6406};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];{u a=s[2],b=s[1];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v1;CALL(M(K(1)+11),3,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(2)+11),2,3);v1=r->x[0];v2=(r->n>1?r->x[1]:N);v3=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v3==(u)14ull;v3=(c?T:N);v4=s[2];goto l3;
l3:;if(r->sp<BLOCK(1)){s[6]=v4;s[5]=v3;s[4]=v2;s[3]=v1;CALL(M(K(3)+11),0,4);v4=s[6];v3=s[5];v2=s[4];v1=s[3];}c=(i)s[1]<(i)v4;if(c){goto l4;}goto l5;
l5:;r->x[0]=N;r->n=1;RETURN;
l4:;v4=v4-(u)2ull;if(v3!=N){goto l6;}goto l7;
l6:;v5=v2+v4;v5=(u)22ull+v5;v5=(u)*(volatile uint8_t*)(v1+((i)v5>>1))<<1;v5=v5;goto l8;
l7:;v5=v2+v4;v5=v5<<(((i)(u)4ull>>1)&63);v5=(u)22ull+v5;v5=(u)*(volatile uint32_t*)(v1+((i)v5>>1))<<1;v5=v5;goto l8;
l8:;c=v5==(u)20ull;if(c){goto l9;}goto l10;
l9:;r->x[0]=v4;r->n=1;RETURN;
l10:;v4=v4;goto l3;
l2:;r->x[0]=s[0];r->x[1]=s[2];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f6412(run*r,u at){enum{base=6412};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->n<=1?N:r->x[1];(void)(r->n<<1);s[11]=(u)0x29;s[12]=(u)0x29;s[13]=s[8];c=(i)(u)4ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12];s[14]=t0;s[15]=t1;s[16]=t2;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[15]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[14]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[15];goto l10;
l10:;{u t0=s[16],t1=v2;v1=t0;v2=t1;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=(u)0x29;c=s[16]==v1;if(c){goto l14;}goto l15;
l14:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l16;
l15:;v1=s[16];goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[16];goto l17;
l17:;{u t0=v1,t1=s[15];v1=t0;v2=t1;}goto l11;
l11:;v3=s[14]+(u)4ull;c=(i)v3<(i)s[13];if(c){goto l18;}goto l19;
l18:;{u t0=v3,t1=v2,t2=v1;s[14]=t0;s[15]=t1;s[16]=t2;}goto l5;
l19:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l20;
l2:;{u t0=s[11],t1=s[12];v3=t0;v1=t1;}goto l20;
l20:;v2=(u)0x29;c=v3==v2;if(c){goto l21;}goto l22;
l21:;v3=(u)0ull;goto l23;
l22:;v3=v3;goto l23;
l23:;v2=(u)0x29;c=v1==v2;if(c){goto l24;}goto l25;
l24:;v1=N;goto l26;
l25:;v1=v1;goto l26;
l26:;r->x[0]=s[9];r->x[1]=s[10];r->x[2]=K(3);r->x[3]=v3;r->x[4]=K(4);r->x[5]=v1;CALL(M(K(7)+11),6,6);r->x[0]=s[10];CALL(M(K(8)+11),1,7);r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f6421(run*r,u at){enum{base=6421};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=(u)2569ull;r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6424(run*r,u at){enum{base=6424};u v1;BEGIN(16)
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
u f6430(run*r,u at){enum{base=6430};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;if(v1!=N){goto l9;}goto l10;
l9:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}}CALL(r->f,0,5);goto l10;
l10:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f6437(run*r,u at){enum{base=6437};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6439(run*r,u at){enum{base=6439};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f6441(run*r,u at){enum{base=6441};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f6443(run*r,u at){enum{base=6443};u v1;BEGIN(32)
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
u f6452(run*r,u at){enum{base=6452};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];s[0]=r->x[2];if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;CALL(M(K(2)+11),3,1);RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6455(run*r,u at){enum{base=6455};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==0){goto l1;}if(r->n==1){v2=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v2=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v2=t0;v1=t1;v3=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3;v2=t0;s[0]=t1;s[1]=t2;}goto l5;}goto bad;
l1:;v2=N;goto l2;
l2:;{u t0=v2,t1=T;v2=t0;v1=t1;}goto l3;
l3:;{u t0=v2,t1=v1,t2=N;v2=t0;v1=t1;v3=t2;}goto l4;
l4:;{u t0=v2,t1=v1,t2=v3;v2=t0;s[0]=t1;s[1]=t2;}goto l5;
l5:;r->x[0]=v2;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,2);v2=r->x[0];if(v2!=N){goto l6;}goto l7;
l6:;r->x[0]=v2;r->n=1;RETURN;
l7:;r->x[0]=s[2];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f6459(run*r,u at){enum{base=6459};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l3;}goto l4;
l3:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(1);if(c){goto l5;}goto l4;
l5:;STORE(s[0],v1+((i)(u)122ull>>1));goto l6;
l4:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(2)+11),2,2);goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f6463(run*r,u at){enum{base=6463};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(r->n==0){goto l1;}if(r->n==1){v3=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v3=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v3=t0;v1=t1;v2=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3,t3=v4;s[0]=t0;s[1]=t1;s[2]=t2;s[3]=t3;}goto l5;}goto bad;
l1:;v3=N;goto l2;
l2:;{u t0=v3,t1=T;v3=t0;v1=t1;}goto l3;
l3:;{u t0=v3,t1=v1,t2=N;v3=t0;v1=t1;v2=t2;}goto l4;
l4:;{u t0=v3,t1=v1,t2=v2,t3=N;s[0]=t0;s[1]=t1;s[2]=t2;s[3]=t3;}goto l5;
l5:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];JUMP(M(K(1)+11),4);
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6466(run*r,u at){enum{base=6466};u v1;BEGIN(16)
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
u f6478(run*r,u at){enum{base=6478};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6480(run*r,u at){enum{base=6480};u v1,v2,v3,v4;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(r->n==0){goto l1;}if(r->n==1){v3=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v3=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v3=t0;v1=t1;v2=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3,t3=v4;v1=t0;v3=t1;v2=t2;v4=t3;}goto l5;}if(r->n==5){{u t0=v1,t1=v2,t2=v3,t3=v4;s[0]=t0;v3=t1;s[1]=t2;s[2]=t3;}goto l6;}goto bad;
l1:;v3=N;goto l2;
l2:;{u t0=v3,t1=N;v3=t0;v1=t1;}goto l3;
l3:;{u t0=v3,t1=v1,t2=T;v3=t0;v1=t1;v2=t2;}goto l4;
l4:;{u t0=v3,t1=v1,t2=v2,t3=N;v1=t0;v3=t1;v2=t2;v4=t3;}goto l5;
l5:;{u t0=v1,t1=v3,t2=v2,t3=v4;s[0]=t0;v3=t1;s[1]=t2;s[2]=t3;}goto l6;
l6:;r->x[0]=v3;CALL(M(K(0)+11),1,1);s[3]=r->x[0];goto l7;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}r->x[0]=s[3];CALL(M(K(2)+11),1,3);s[4]=r->x[0];if(s[4]!=N){goto l8;}goto l9;
l9:;r->x[0]=s[3];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(3)+11),3);
l8:;if(s[0]!=N){goto l10;}goto l11;
l10:;c=s[0]==T;if(c){goto l12;}goto l13;
l12:;r->x[0]=s[4];CALL(M(K(4)+11),1,4);v3=r->x[0];if(v3!=N){goto l14;}goto l15;
l14:;v3=N;goto l16;
l15:;v3=T;goto l16;
l16:;v3=v3;goto l17;
l13:;r->x[0]=s[4];CALL(M(K(5)+11),1,5);s[5]=r->x[0];r->x[0]=s[0];CALL(M(K(5)+11),1,6);v3=r->x[0];{u a=s[5],b=v3;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}c=x!=N;v3=(c?T:N);v3=v3;goto l17;
l17:;if(v3!=N){goto l11;}goto l7;
l11:;r->x[0]=s[4];r->x[1]=s[3];CALL(M(K(7)+11),2,8);r->x[0]=s[4];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f6490(run*r,u at){enum{base=6490};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==0){goto l1;}if(r->n==1){v2=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v2=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v2=t0;v1=t1;v3=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3;v2=t0;s[0]=t1;s[1]=t2;}goto l5;}goto bad;
l1:;v2=N;goto l2;
l2:;{u t0=v2,t1=T;v2=t0;v1=t1;}goto l3;
l3:;{u t0=v2,t1=v1,t2=N;v2=t0;v1=t1;v3=t2;}goto l4;
l4:;{u t0=v2,t1=v1,t2=v3;v2=t0;s[0]=t1;s[1]=t2;}goto l5;
l5:;r->x[0]=v2;CALL(M(K(0)+11),1,1);s[2]=r->x[0];s[3]=N;goto l6;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}r->x[0]=s[2];CALL(M(K(2)+11),1,3);s[4]=r->x[0];if(s[4]!=N){goto l7;}goto l8;
l8:;if(s[3]!=N){goto l9;}goto l10;
l9:;r->x[0]=s[3];CALL(M(K(3)+11),1,4);v2=r->x[0];r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,5);v2=r->x[0];r->x[0]=v2;r->x[1]=T;r->n=2;RETURN;
l10:;r->x[0]=s[2];r->x[1]=s[0];r->x[2]=s[1];CALL(M(K(6)+11),3,6);v2=r->x[0];r->x[0]=v2;r->x[1]=T;r->n=2;RETURN;
l7:;c=s[4]==(u)2569ull;if(c){goto l11;}goto l12;
l11:;r->x[0]=s[3];CALL(M(K(3)+11),1,7);v2=r->x[0];r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,8);v2=r->x[0];r->x[0]=v2;r->x[1]=N;r->n=2;RETURN;
l12:;l13:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,9);goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=s[3];v2=x+1;goto l14;
l14:;s[3]=v2;goto l6;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f6501(run*r,u at){enum{base=6501};u v1,v2;BEGIN(32)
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
u f6507(run*r,u at){enum{base=6507};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}r->x[0]=s[0];CALL(r->f,1,4);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f6513(run*r,u at){enum{base=6513};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=s[8];c=(i)(u)4ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12];s[14]=t0;s[15]=t1;s[16]=t2;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[15]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[14]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[15];goto l10;
l10:;{u t0=s[16],t1=v2;v1=t0;v2=t1;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=(u)0x29;c=s[16]==v1;if(c){goto l14;}goto l15;
l14:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l16;
l15:;v1=s[16];goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[16];goto l17;
l17:;{u t0=v1,t1=s[15];v1=t0;v2=t1;}goto l11;
l11:;v3=s[14]+(u)4ull;c=(i)v3<(i)s[13];if(c){goto l18;}goto l19;
l18:;{u t0=v3,t1=v2,t2=v1;s[14]=t0;s[15]=t1;s[16]=t2;}goto l5;
l19:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l20;
l2:;{u t0=s[11],t1=s[12];v3=t0;v1=t1;}goto l20;
l20:;v2=(u)0x29;c=v3==v2;if(c){goto l21;}goto l22;
l21:;s[13]=(u)0ull;goto l23;
l22:;s[13]=v3;goto l23;
l23:;v3=(u)0x29;c=v1==v3;if(c){goto l24;}goto l25;
l24:;v1=N;goto l26;
l25:;v1=v1;goto l26;
l26:;if(v1!=N){goto l27;}goto l28;
l27:;s[11]=v1;goto l29;
l28:;r->x[0]=s[9];CALL(M(K(7)+11),1,6);v1=r->x[0];s[11]=v1;goto l29;
l29:;s[13]=s[13];goto l30;
l30:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,7);}{u a=s[13],b=s[11];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l31;}goto l32;
l32:;r->x[0]=s[13];r->n=1;RETURN;
l31:;r->x[0]=s[10];CALL(M(K(9)+11),1,9);v1=r->x[0];if(v1!=N){goto l33;}goto l34;
l33:;v3=M(K(10)+11);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,10);stuck();}}r->x[0]=v1;r->x[1]=s[9];r->x[2]=s[13];CALL(r->f,3,11);goto l35;
l34:;r->x[0]=s[13];r->n=1;RETURN;
l35:;{u a=s[13],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,12);x=r->x[0];}}v1=x;s[13]=v1;goto l30;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,13);stuck();}stuck();}
u f6527(run*r,u at){enum{base=6527};u v1,v2,v3;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];s[11]=(u)0x29;s[12]=(u)0x29;s[13]=s[8];c=(i)(u)4ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)4ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)4ull,t1=s[11],t2=s[12];s[14]=t0;s[15]=t1;s[16]=t2;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[15]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[14]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[15];goto l10;
l10:;{u t0=s[16],t1=v2;v1=t0;v2=t1;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v1=(u)0x29;c=s[16]==v1;if(c){goto l14;}goto l15;
l14:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l16;
l15:;v1=s[16];goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[16];goto l17;
l17:;{u t0=v1,t1=s[15];v1=t0;v2=t1;}goto l11;
l11:;v3=s[14]+(u)4ull;c=(i)v3<(i)s[13];if(c){goto l18;}goto l19;
l18:;{u t0=v3,t1=v2,t2=v1;s[14]=t0;s[15]=t1;s[16]=t2;}goto l5;
l19:;{u t0=v2,t1=v1;v3=t0;v1=t1;}goto l20;
l2:;{u t0=s[11],t1=s[12];v3=t0;v1=t1;}goto l20;
l20:;v2=(u)0x29;c=v3==v2;if(c){goto l21;}goto l22;
l21:;v3=(u)0ull;goto l23;
l22:;v3=v3;goto l23;
l23:;v2=(u)0x29;c=v1==v2;if(c){goto l24;}goto l25;
l24:;v1=N;goto l26;
l25:;v1=v1;goto l26;
l26:;l27:x=r->room+48;if(x>BLOCK(2)){s[11]=v1;s[13]=v3;r->x[0]=(u)96ull;CALL(M(K(7)+11),1,6);v1=s[11];v3=s[13];goto l27;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)397579ull;o[5]=s[10];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[12]=x+7;r->x[0]=s[9];r->x[1]=v3;r->x[2]=v1;CALL(M(K(9)+11),3,7);v1=r->x[0];r->x[0]=N;r->x[1]=s[12];r->x[2]=v1;CALL(M(K(10)+11),3,8);r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f6537(run*r,u at){enum{base=6537};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];c=(s[1]&255)==9;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(0)+11),2);
l2:;v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6539(run*r,u at){enum{base=6539};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=s[8];c=(i)(u)2ull<(i)s[11];if(c){goto l1;}goto l2;
l1:;v1=s[11]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10];s[12]=t0;s[13]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[12]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[13]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[12]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[13];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[13];goto l11;
l11:;v2=s[12]+(u)4ull;c=(i)v2<(i)s[11];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[12]=t0;s[13]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[10];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l15;
l15:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l16;}goto l17;
l16:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l18;}goto l19;
l18:;v2=M(s[9]+((i)(u)138ull>>1));v2=v2;goto l20;
l19:;r->x[0]=s[9];CALL(M(K(7)+11),1,6);v2=r->x[0];v2=v2;goto l20;
l20:;v2=v2;goto l21;
l17:;r->x[0]=s[9];CALL(M(K(7)+11),1,7);v2=r->x[0];v2=v2;goto l21;
l21:;if(v2!=N){goto l22;}goto l23;
l22:;r->x[0]=s[9];CALL(M(K(8)+11),1,8);v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l24;}goto l25;
l24:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l26;}goto l27;
l26:;v2=M(s[9]+((i)(u)74ull>>1));v2=v2;goto l28;
l27:;r->x[0]=s[9];CALL(M(K(9)+11),1,9);v2=r->x[0];v2=v2;goto l28;
l28:;v2=v2;goto l29;
l25:;r->x[0]=s[9];CALL(M(K(9)+11),1,10);v2=r->x[0];v2=v2;goto l29;
l29:;if(v2!=N){goto l30;}goto l31;
l30:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l32;}goto l33;
l32:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l34;}goto l35;
l34:;v2=M(s[9]+((i)(u)74ull>>1));v2=v2;goto l36;
l35:;r->x[0]=s[9];CALL(M(K(9)+11),1,11);v2=r->x[0];v2=v2;goto l36;
l36:;v2=v2;goto l37;
l33:;r->x[0]=s[9];CALL(M(K(9)+11),1,12);v2=r->x[0];v2=v2;goto l37;
l37:;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,13);stuck();}}CALL(r->f,0,14);goto l31;
l31:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l38;}goto l39;
l38:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l40;}goto l39;
l40:;STORE(N,s[9]+((i)(u)138ull>>1));goto l41;
l39:;r->x[0]=N;r->x[1]=s[9];CALL(M(K(12)+11),2,15);goto l41;
l41:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l42;}goto l43;
l42:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l44;}goto l43;
l44:;STORE(N,s[9]+((i)(u)26ull>>1));goto l45;
l43:;r->x[0]=N;r->x[1]=s[9];CALL(M(K(13)+11),2,16);goto l45;
l45:;v2=(s[9]&15)<<1;c=v2==(u)6ull;if(c){goto l46;}goto l47;
l46:;v2=M(s[9]+((i)(u)10ull>>1));c=v2==K(6);if(c){goto l48;}goto l47;
l48:;STORE(N,s[9]+((i)(u)42ull>>1));goto l49;
l47:;r->x[0]=N;r->x[1]=s[9];CALL(M(K(14)+11),2,17);goto l49;
l49:;r->x[0]=T;r->n=1;RETURN;
l23:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,18);stuck();}stuck();}
u f6558(run*r,u at){enum{base=6558};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=(u)0x29;s[10]=s[8];c=(i)(u)0ull<(i)s[10];if(c){goto l1;}goto l2;
l1:;v1=s[10]-(u)0ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)0ull,t1=s[9];s[11]=t0;s[12]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[11]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[12]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[11]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[12];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[12];goto l11;
l11:;v2=s[11]+(u)4ull;c=(i)v2<(i)s[10];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[11]=t0;s[12]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[9];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l15;
l15:;r->x[0]=(u)94ull;CALL(M(K(6)+11),1,6);v2=r->x[0];l16:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;r->x[0]=32;CALL(M(K(7)+11),1,7);v2=s[9];goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;s[10]=x+1;l17:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,8);goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)94ull;((u*)x)[1]=N;s[9]=x+1;l18:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,9);goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[11]=x+1;l19:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,10);goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)528651ull;o[5]=s[11];o[6]=s[10];o[7]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[12]=x+7;l20:x=r->room+80;if(x>BLOCK(2)){r->x[0]=(u)160ull;CALL(M(K(7)+11),1,11);goto l20;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)659723ull;o[5]=s[11];o[6]=s[9];o[7]=s[10];o[8]=s[12];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=N;r->x[3]=N;r->x[4]=N;CALL(M(K(10)+11),5,12);s[13]=r->x[0];l21:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,13);goto l21;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)528651ull;o[5]=s[12];o[6]=s[10];o[7]=s[11];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=(s[13]&15)<<1;c=v1==(u)6ull;if(c){goto l22;}goto l23;
l22:;v1=M(s[13]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l24;}goto l23;
l24:;STORE(v2,s[13]+((i)(u)170ull>>1));goto l25;
l23:;r->x[0]=v2;r->x[1]=s[13];CALL(M(K(13)+11),2,14);goto l25;
l25:;l26:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,15);goto l26;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(14);o[0]=(u)528651ull;o[5]=s[10];o[6]=s[11];o[7]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;v1=(s[13]&15)<<1;c=v1==(u)6ull;if(c){goto l27;}goto l28;
l27:;v1=M(s[13]+((i)(u)10ull>>1));c=v1==K(12);if(c){goto l29;}goto l28;
l29:;STORE(v2,s[13]+((i)(u)154ull>>1));goto l30;
l28:;r->x[0]=v2;r->x[1]=s[13];CALL(M(K(15)+11),2,16);goto l30;
l30:;r->x[0]=s[13];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,17);stuck();}stuck();}
u f6576(run*r,u at){enum{base=6576};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];v3=M(s[0]+33);v3=M(v3-1);v1=v3+v1;if(v2!=N){goto l1;}goto l2;
l1:;v2=v2;goto l3;
l2:;v2=M(s[0]+41);v2=M(v2-1);v2=(u)*(volatile uint8_t*)(v2+((i)(u)18446744073709551608ull>>1))<<1;c=v2==(u)16ull;v2=(c?T:N);v2=v2;goto l3;
l3:;v3=M(s[0]+49);v3=M(v3-1);c=(i)v3<(i)v1;if(c){goto l4;}goto l5;
l5:;if(v2!=N){goto l6;}goto l7;
l6:;v3=M(s[0]+41);v3=M(v3-1);v3=(u)*(volatile uint8_t*)(v3+((i)(u)18446744073709551608ull>>1))<<1;c=v3==(u)14ull;if(c){goto l4;}goto l7;
l4:;v3=M(s[0]+49);v3=M(v3-1);c=(i)v3<(i)v1;if(c){goto l8;}goto l9;
l8:;v3=M(s[0]+49);v3=M(v3-1);v3=v3<<(((i)(u)2ull>>1)&63);c=(i)v3<(i)v1;if(c){goto l10;}goto l11;
l10:;v3=v1;goto l12;
l11:;v3=v3;goto l12;
l12:;s[1]=v3;goto l13;
l9:;v3=M(s[0]+49);v3=M(v3-1);s[1]=v3;goto l13;
l13:;if(v2!=N){goto l14;}goto l15;
l14:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);v2=r->x[0];s[2]=v2;goto l16;
l15:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v2=r->x[0];s[2]=v2;goto l16;
l16:;v2=M(s[0]+41);v2=M(v2-1);v3=M(s[0]+33);v3=M(v3-1);r->x[0]=s[2];r->x[1]=(u)0ull;r->x[2]=v2;r->x[3]=(u)0ull;r->x[4]=v3;CALL(M(K(2)+11),5,3);v2=M(s[0]+41);STORE(s[2],v2-1);v2=M(s[0]+49);STORE(s[1],v2-1);r->x[0]=s[1];r->n=1;RETURN;
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f6581(run*r,u at){enum{base=6581};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&255)==9;if(c){goto l1;}goto l2;
l1:;v2=v1>>8<<1;s[1]=v2;goto l3;
l2:;r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];s[1]=v1;goto l3;
l3:;v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);v2=M(v2-1);c=v1==v2;if(c){goto l4;}goto l5;
l5:;c=(i)(u)510ull<(i)s[1];if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+49);v1=M(v1-1);v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)14ull;if(c){goto l4;}goto l7;
l4:;v1=M(s[0]+57);c=(i)(u)510ull<(i)s[1];v2=(c?T:N);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(1)+11),2,2);stuck();}}r->x[0]=(u)2ull;r->x[1]=v2;CALL(r->f,2,3);goto l7;
l7:;v1=M(s[0]+49);v1=M(v1-1);v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)14ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[0]+49);v1=M(v1-1);v2=M(s[0]+33);v2=M(v2-1);v2=(u)22ull+v2;*(volatile uint8_t*)(v1+((i)v2>>1))=((i)s[1]>>1);goto l10;
l9:;v1=M(s[0]+49);v1=M(v1-1);v2=M(s[0]+33);v2=M(v2-1);v2=v2<<(((i)(u)4ull>>1)&63);v2=(u)22ull+v2;*(volatile uint32_t*)(v1+((i)v2>>1))=((i)s[1]>>1);goto l10;
l10:;v1=M(s[0]+33);v1=M(v1-1);v1=v1+(u)2ull;v2=M(s[0]+33);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f6586(run*r,u at){enum{base=6586};u v1,v2;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=3)goto bad;s[1]=r->x[0];s[2]=r->x[1];s[3]=r->x[2];s[4]=s[3]-s[2];c=(i)(u)0ull<(i)s[4];if(c){goto l1;}goto l2;
l1:;r->x[0]=s[1];r->x[1]=s[2];r->x[2]=s[4];CALL(M(K(0)+11),3,1);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;s[5]=M(s[0]+33);r->x[0]=s[1];r->x[1]=(u)0ull;CALL(M(K(1)+11),2,2);v1=r->x[0];v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)16ull;v1=(c?T:N);r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}r->x[0]=s[4];r->x[1]=v1;CALL(r->f,2,4);v1=M(s[0]+41);v1=M(v1-1);v2=M(s[0]+49);v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;r->x[2]=s[1];r->x[3]=s[2];r->x[4]=s[4];CALL(M(K(4)+11),5,5);v1=M(s[0]+49);v1=M(v1-1);v1=v1+s[4];v2=M(s[0]+49);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
l2:;c=(i)(u)0ull<(i)s[4];if(c){goto l4;}goto l5;
l4:;r->x[0]=s[1];r->x[1]=s[3];JUMP(M(K(5)+11),2);
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f6593(run*r,u at){enum{base=6593};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);v2=M(v2-1);r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=v2;CALL(M(K(0)+11),3,1);s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)16ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l3;
l2:;s[1]=s[1];goto l3;
l3:;v1=M(s[0]+49);v1=M(v1-1);c=(i)(u)2000ull<(i)v1;if(c){goto l4;}goto l5;
l4:;r->x[0]=(u)94ull;CALL(M(K(2)+11),1,3);v1=r->x[0];v2=M(s[0]+33);STORE(v1,v2-1);v1=M(s[0]+49);STORE((u)94ull,v1-1);goto l5;
l5:;v1=M(s[0]+41);STORE((u)0ull,v1-1);r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f6598(run*r,u at){enum{base=6598};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6603(run*r,u at){enum{base=6603};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}if(r->n==3){{u t0=v1,t1=v2;s[1]=t0;v1=t1;}goto l3;}goto bad;
l1:;v1=(u)0ull;goto l2;
l2:;{u t0=v1,t1=N;s[1]=t0;v1=t1;}goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l6:;l7:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[2];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=N;v2=x+1;l8:x=r->room+64;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,3);v1=s[2];v2=s[3];goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[7]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->x[1]=N;r->x[2]=N;r->x[3]=N;r->x[4]=N;JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6608(run*r,u at){enum{base=6608};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2-1);v3=M(v1+41);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1+49);v3=M(v1+33);v3=M(v3-1);{u a=v2,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v1=M(v1+33);STORE(v3,v1-1);r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f6613(run*r,u at){enum{base=6613};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[9]=v1;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);v1=s[9];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[9]=v1;s[10]=v2;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,3);v1=s[9];v2=s[10];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=v3;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6618(run*r,u at){enum{base=6618};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[2]=M(s[1]+7);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,4);s[1]=s[2];goto l1;
l1:;if(s[1]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f6624(run*r,u at){enum{base=6624};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);s[0]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[1]=M(s[0]+7);r->x[0]=v1;CALL(M(K(3)+11),1,4);s[0]=s[1];goto l1;
l1:;if(s[0]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f6630(run*r,u at){enum{base=6630};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[2]=v3;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v2=s[1];v3=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l3:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;s[2]=v3;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,3);v2=s[1];v1=s[0];v3=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v3;r->x[1]=v1;r->x[2]=v4;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6635(run*r,u at){enum{base=6635};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6637(run*r,u at){enum{base=6637};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6639(run*r,u at){enum{base=6639};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6641(run*r,u at){enum{base=6641};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,1);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v1;o[6]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[2]=v3;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v2=s[1];v3=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l3:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;s[2]=v3;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,3);v2=s[1];v1=s[0];v3=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v3;r->x[1]=v1;r->x[2]=v4;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6646(run*r,u at){enum{base=6646};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+41);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,2);goto l2;
l2:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f6650(run*r,u at){enum{base=6650};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6652(run*r,u at){enum{base=6652};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6654(run*r,u at){enum{base=6654};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[9];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l2:x=r->room+48;if(x>BLOCK(2)){s[10]=v2;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,3);v2=s[10];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=N;r->x[2]=N;r->x[3]=N;r->x[4]=N;JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6659(run*r,u at){enum{base=6659};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=v1;r->n=1;RETURN;
l5:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}(void)(M(v1-1));if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(v1+7);v2=M(s[0]+33);STORE(v1,v2-1);goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f6666(run*r,u at){enum{base=6666};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v1=s[0];v2=s[1];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l3:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;s[2]=v3;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,3);v1=s[0];v3=s[2];v2=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v2;r->x[1]=v3;r->x[2]=v4;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6671(run*r,u at){enum{base=6671};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6674(run*r,u at){enum{base=6674};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6677(run*r,u at){enum{base=6677};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6680(run*r,u at){enum{base=6680};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)20ull;r->x[1]=(u)1028ull;CALL(M(K(0)+11),2,1);v1=r->x[0];v1=v1|((i)(u)10ull>>1);STORE((u)8192ull,v1+((i)(u)6ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6683(run*r,u at){enum{base=6683};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i,i,i))((u*)BLOCK(5))[59])((i)v1>>1,(i)v2>>1,(i)v3>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,2);stuck();}stuck();}
u f6686(run*r,u at){enum{base=6686};u v1,v2,v3,v4;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v2=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[2];v2=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v3=x+1;l3:x=r->room+80;if(x>BLOCK(2)){s[2]=v1;s[4]=v3;s[3]=v2;r->x[0]=(u)160ull;CALL(M(K(1)+11),1,4);v1=s[2];v3=s[4];v2=s[3];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)659723ull;o[5]=v2;o[6]=v3;o[7]=s[1];o[8]=s[0];o[9]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;l4:x=r->room+64;if(x>BLOCK(2)){s[4]=v3;s[3]=v2;s[5]=v4;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,5);v3=s[4];v2=s[3];v4=s[5];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=v2;o[6]=v3;o[7]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v4;r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f6693(run*r,u at){enum{base=6693};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);v2=M(v2-1);c=v1==v2;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+49);if(v1!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);goto l4;
l4:;v1=M(s[0]+33);STORE((u)0ull,v1-1);v1=M(s[0]+57);v2=M(s[0]+65);v2=v2&~(u)15;v2=v2+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i,i,i))((u*)BLOCK(5))[1])((i)v1>>1,(i)v2>>1,(i)(u)8192ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];v2=M(s[0]+41);STORE(v1,v2-1);goto l2;
l2:;v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);v2=M(v2-1);c=(i)v1<(i)v2;if(c){goto l5;}goto l6;
l5:;v2=v1+(u)2ull;v3=M(s[0]+33);STORE(v2,v3-1);v2=M(s[0]+65);v1=(u)22ull+v1;v2=(u)*(volatile uint8_t*)(v2+((i)v1>>1))<<1;r->x[0]=v2;r->n=1;RETURN;
l6:;v2=M(s[0]+33);STORE((u)0ull,v2-1);v2=M(s[0]+41);STORE((u)0ull,v2-1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f6698(run*r,u at){enum{base=6698};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;if(v1!=N){goto l3;}goto l4;
l3:;v2=M(s[0]+33);STORE((u)0ull,v2-1);v2=M(s[0]+41);STORE((u)0ull,v2-1);v2=M(s[0]+49);r->x[0]=v2;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
l4:;v1=M(s[0]+49);r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,1);v1=r->x[0];v2=M(s[0]+41);v2=M(v2-1);v3=M(s[0]+33);v3=M(v3-1);{u a=v2,b=v3;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f6703(run*r,u at){enum{base=6703};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v2=x+1;l2:x=r->room+64;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,3);v1=s[1];v2=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=s[0];o[7]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l3:x=r->room+64;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;s[3]=v3;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,4);v1=s[1];v2=s[2];v3=s[3];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=v2;o[6]=v3;o[7]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;l4:x=r->room+64;if(x>BLOCK(2)){s[2]=v2;s[3]=v3;s[4]=v4;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,5);v2=s[2];v3=s[3];v4=s[4];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)528651ull;o[5]=v3;o[6]=s[0];o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v4;r->x[1]=v3;r->x[2]=v1;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f6710(run*r,u at){enum{base=6710};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;s[1]=(u)0ull;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+33);v1=M(v1-1);c=s[1]==v1;if(c){goto l2;}goto l3;
l3:;v1=M(s[0]+41);v2=M(s[0]+49);v2=v2&~(u)15;v2=v2+((i)(u)32ull>>1);v2=v2+((i)s[1]>>1);v3=M(s[0]+33);v3=M(v3-1);v3=v3-s[1];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(2);y=((i(*)(i,i,i))((u*)BLOCK(5))[0])((i)v1>>1,(i)v2>>1,(i)v3>>1);r->x[0]=(u)y<<1;r->n=1;}v2=r->x[0];c=(i)v2<(i)(u)2ull;if(c){goto l2;}goto l4;
l4:;v2=s[1]+v2;goto l5;
l5:;s[1]=v2;goto l1;
l2:;v2=M(s[0]+33);STORE((u)0ull,v2-1);r->x[0]=(u)0ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,3);stuck();}stuck();}
u f6714(run*r,u at){enum{base=6714};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);s[2]=M(v1-1);c=(i)(u)8190ull<(i)s[2];if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=(u)0ull;goto l3;
l2:;v1=s[2];goto l3;
l3:;v2=M(s[0]+49);v3=(u)22ull+v1;*(volatile uint8_t*)(v2+((i)v3>>1))=((i)s[1]>>1);v2=v1+(u)2ull;v1=M(s[0]+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f6718(run*r,u at){enum{base=6718};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;if(s[1]!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=M(s[0]+41);r->x[0]=v1;r->x[1]=s[1];r->x[2]=(u)0ull;JUMP(M(K(2)+11),3);
l4:;v1=M(s[0]+41);r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=(u)2ull;CALL(M(K(2)+11),3,3);v1=r->x[0];v2=M(s[0]+49);v2=M(v2-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f6724(run*r,u at){enum{base=6724};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6727(run*r,u at){enum{base=6727};u v1;BEGIN(32)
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
u f6738(run*r,u at){enum{base=6738};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];{u t0=(u)0ull,t1=v1;s[2]=t0;s[3]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}s[4]=s[3]<<(((i)(u)12ull>>1)&63);v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}CALL(r->f,0,3);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=v1;goto l5;
l4:;v1=(u)126ull;goto l5;
l5:;v1=v1&(u)126ull;v1=s[4]|v1;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);v1=s[4];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[2]=t0;s[3]=t1;}goto l1;
l1:;{u a=s[2],b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l6;
l6:;r->x[0]=s[3];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f6745(run*r,u at){enum{base=6745};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6748(run*r,u at){enum{base=6748};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=M(s[0]+33);l1:x=r->room+64;if(x>BLOCK(2)){s[2]=v1;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,2);v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v1;o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;c=(i)s[1]<(i)(u)256ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}}r->x[0]=s[1];JUMP(r->f,1);
l3:;c=(i)s[1]<(i)(u)4096ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+33);v2=s[1]>>(((i)(u)12ull>>1)&63)&~(u)1;v2=(u)384ull|v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}}r->x[0]=v2;CALL(r->f,1,5);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}}r->x[0]=(u)0ull;JUMP(r->f,1);
l5:;c=(i)s[1]<(i)(u)131072ull;if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+33);v2=s[1]>>(((i)(u)24ull>>1)&63)&~(u)1;v2=(u)448ull|v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}}r->x[0]=v2;CALL(r->f,1,8);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}}r->x[0]=(u)12ull;CALL(r->f,1,10);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}}r->x[0]=(u)0ull;JUMP(r->f,1);
l7:;v1=M(s[0]+33);v2=s[1]>>(((i)(u)36ull>>1)&63)&~(u)1;v2=(u)480ull|v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}}r->x[0]=v2;CALL(r->f,1,13);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,14);stuck();}}r->x[0]=(u)24ull;CALL(r->f,1,15);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,16);stuck();}}r->x[0]=(u)12ull;CALL(r->f,1,17);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,18);stuck();}}r->x[0]=(u)0ull;JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,19);stuck();}stuck();}
u f6768(run*r,u at){enum{base=6768};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v1=M(v1+41);v2=v1>>(((i)v2>>1)&63)&~(u)1;v2=v2&(u)126ull;v2=(u)256ull|v2;r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v2;JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6771(run*r,u at){enum{base=6771};u v1,v2,v3,v4,v5;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)10ull;if(c){goto l1;}goto l2;
l1:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)14ull;if(c){goto l3;}goto l2;
l3:;s[1]=M(s[0]+((i)(u)6ull>>1));r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];v2=(u)0ull;goto l4;
l4:;if(r->sp<BLOCK(1)){s[3]=v2;s[2]=v1;CALL(M(K(1)+11),0,2);v2=s[3];v1=s[2];}c=(i)v2<(i)s[1];if(c){goto l5;}goto l6;
l5:;v3=(u)22ull+v2;v3=(u)*(volatile uint8_t*)(s[0]+((i)v3>>1))<<1;c=(i)v3<(i)(u)256ull;if(c){goto l7;}goto l8;
l7:;v4=(u)22ull+v2;*(volatile uint8_t*)(v1+((i)v4>>1))=((i)v3>>1);v2=v2+(u)2ull;goto l9;
l8:;v1=N;goto l10;
l6:;v1=v1;goto l10;
l9:;v2=v2;goto l4;
l10:;v1=v1;goto l11;
l2:;v1=N;goto l11;
l11:;if(v1!=N){goto l12;}goto l13;
l12:;r->x[0]=v1;r->n=1;RETURN;
l13:;l14:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,3);goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[2]=x+1;l15:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(2)+11),1,4);goto l15;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=N;r->x[1]=v1;r->x[2]=s[0];CALL(M(K(5)+11),3,6);v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(6)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,8);s[0]=r->x[0];v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(7)+11),1,9);v1=r->x[0];{u t0=v1,t1=(u)0ull;v1=t0;v2=t1;}goto l16;
l17:;if(r->sp<BLOCK(1)){s[2]=v1;s[1]=v2;CALL(M(K(1)+11),0,10);v1=s[2];v2=s[1];}if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}v3=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,12);stuck();}v4=M(v1+7);v5=(u)22ull+v2;*(volatile uint8_t*)(s[0]+((i)v5>>1))=((i)v3>>1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,13);v4=s[3];x=r->x[0];}}v3=x;{u t0=v4,t1=v3;v1=t0;v2=t1;}goto l16;
l16:;if(v1!=N){goto l17;}goto l18;
l18:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,14);stuck();}stuck();}
u f6786(run*r,u at){enum{base=6786};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v4=x+1;v3=M(v1+33);STORE(v4,v3-1);r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6789(run*r,u at){enum{base=6789};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=(u)2ull;CALL(M(K(0)+11),1,1);v1=r->x[0];s[0]=(r->n>1?r->x[1]:N);r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=N;r->x[1]=v1;r->x[2]=s[0];r->x[3]=N;r->x[4]=K(2);CALL(M(K(3)+11),5,3);s[1]=r->x[0];l1:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(4)+11),1,4);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)528651ull;o[5]=s[0];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(7)+11),1,6);v1=r->x[0];v2=(s[1]&15)<<1;c=v2==(u)6ull;if(c){goto l2;}goto l3;
l2:;v2=M(s[1]+((i)(u)10ull>>1));c=v2==K(8);if(c){goto l4;}goto l3;
l4:;STORE(v1,s[1]+((i)(u)26ull>>1));goto l5;
l3:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(9)+11),2,7);goto l5;
l5:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f6798(run*r,u at){enum{base=6798};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=M(s[0]+41);v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)10ull>>1));c=v2==K(2);if(c){goto l3;}goto l2;
l3:;STORE((u)0ull,v1+((i)(u)106ull>>1));r->x[0]=(u)0ull;r->n=1;RETURN;
l2:;r->x[0]=(u)0ull;r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f6802(run*r,u at){enum{base=6802};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6805(run*r,u at){enum{base=6805};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6808(run*r,u at){enum{base=6808};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6810(run*r,u at){enum{base=6810};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6812(run*r,u at){enum{base=6812};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)2ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6815(run*r,u at){enum{base=6815};u v1;BEGIN(32)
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
u f6823(run*r,u at){enum{base=6823};u v1;BEGIN(16)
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
u f6833(run*r,u at){enum{base=6833};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6835(run*r,u at){enum{base=6835};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6838(run*r,u at){enum{base=6838};u v1,v2,v3,v4;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];(void)(r->n<<1);s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=s[8];c=(i)(u)6ull<(i)s[13];if(c){goto l1;}goto l2;
l1:;v1=s[13]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)6ull,t1=s[10],t2=s[11],t3=s[12];s[14]=t0;s[15]=t1;s[16]=t2;s[17]=t3;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[14]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[15]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[14]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[15];goto l10;
l10:;{u t0=s[17],t1=s[16],t2=v2;v1=t0;v2=t1;v3=t2;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[16]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[14]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[16];goto l16;
l16:;{u t0=s[17],t1=v2;v1=t0;v2=t1;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v1=(u)0x29;c=s[17]==v1;if(c){goto l20;}goto l21;
l20:;v1=s[14]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l22;
l21:;v1=s[17];goto l22;
l22:;v1=v1;goto l23;
l19:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(6);r->x[1]=v1;CALL(M(K(7)+11),2,5);v1=s[17];goto l23;
l23:;{u t0=v1,t1=s[16];v1=t0;v2=t1;}goto l17;
l17:;{u t0=v1,t1=v2,t2=s[15];v1=t0;v2=t1;v3=t2;}goto l11;
l11:;v4=s[14]+(u)4ull;c=(i)v4<(i)s[13];if(c){goto l24;}goto l25;
l24:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[14]=t0;s[15]=t1;s[16]=t2;s[17]=t3;}goto l5;
l25:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l26;
l2:;{u t0=s[10],t1=s[11],t2=s[12];v4=t0;v2=t1;v1=t2;}goto l26;
l26:;v3=(u)0x29;c=v4==v3;if(c){goto l27;}goto l28;
l27:;s[13]=(u)0ull;goto l29;
l28:;s[13]=v4;goto l29;
l29:;v4=(u)0x29;c=v2==v4;if(c){goto l30;}goto l31;
l30:;s[11]=N;goto l32;
l31:;s[11]=v2;goto l32;
l32:;v2=(u)0x29;c=v1==v2;if(c){goto l33;}goto l33;
l33:;{u a=s[9];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(8)+11),1,6);x=r->x[0];}}c=x!=N;if(c){goto l34;}goto l35;
l34:;r->x[0]=s[9];r->x[1]=s[13];r->x[2]=s[11];CALL(M(K(9)+11),3,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(10)+11),1,8);s[10]=r->x[0];if(s[11]!=N){goto l36;}goto l37;
l36:;v1=s[11];goto l38;
l37:;r->x[0]=s[9];CALL(M(K(11)+11),1,9);v1=r->x[0];v1=v1;goto l38;
l38:;r->x[0]=s[10];r->x[1]=v1;r->n=2;RETURN;
l35:;r->x[0]=s[9];CALL(M(K(10)+11),1,10);v1=r->x[0];r->x[0]=v1;r->x[1]=s[13];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f6850(run*r,u at){enum{base=6850};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);s[1]=r->x[0];r->x[0]=(u)14857ull;CALL(M(K(3)+11),1,5);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(2)+11),2,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(2)+11),2,9);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,10);v1=r->x[0];{u a=v1,b=(u)256ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(0)+11),1,12);v1=r->x[0];{u a=v1,b=(u)4ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,13);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l10:;r->x[0]=s[0];r->x[1]=(u)4ull;CALL(M(K(2)+11),2,14);v1=r->x[0];r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,15);v1=r->x[0];if(v1!=N){goto l9;}goto l11;
l9:;r->x[0]=T;r->n=1;RETURN;
l11:;r->x[0]=N;r->n=1;RETURN;
l8:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,16);stuck();}stuck();}
u f6867(run*r,u at){enum{base=6867};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);s[1]=r->x[0];r->x[0]=(u)12041ull;CALL(M(K(3)+11),1,5);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);x=r->x[0];}}c=x!=N;v1=(c?T:N);if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(5)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f6875(run*r,u at){enum{base=6875};u v1;BEGIN(48)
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
u f6888(run*r,u at){enum{base=6888};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(2);r->n=1;RETURN;
l4:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6891(run*r,u at){enum{base=6891};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;c=s[0]==K(0);if(c){goto l3;}goto l4;
l3:;r->x[0]=K(1);r->n=1;RETURN;
l4:;r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f6894(run*r,u at){enum{base=6894};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u t0=(u)0ull,t1=N;s[2]=t0;s[3]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];r->x[1]=s[1];r->x[2]=K(1);r->x[3]=s[2];CALL(M(K(2)+11),4,2);s[4]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=s[4];CALL(M(K(3)+11),3,3);v1=r->x[0];l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(4)+11),1,4);v1=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[5]=x+1;if(s[4]!=N){goto l3;}goto l4;
l3:;{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}s[2]=x;goto l5;
l4:;r->x[0]=s[5];JUMP(M(K(6)+11),1);
l5:;{u t0=s[2],t1=s[5];s[2]=t0;s[3]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f6901(run*r,u at){enum{base=6901};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=(u)12041ull;r->x[1]=s[0];CALL(M(K(2)+11),2,2);s[0]=r->x[0];if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(5);CALL(M(K(1)+11),2,4);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(s[0]-1);r->x[0]=v1;CALL(M(K(6)+11),1,6);v1=r->x[0];if(v1!=N){goto l3;}goto l5;
l3:;s[1]=K(7);goto l6;
l5:;s[1]=K(8);goto l6;
l6:;s[2]=K(9);s[3]=K(10);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(11);CALL(M(K(1)+11),2,8);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}v1=M(s[0]+7);v1=v1;goto l9;
l8:;v1=s[0];goto l9;
l9:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(12)+11),2,10);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(13)+11),2,11);v1=r->x[0];l10:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(14)+11),1,12);v1=s[2];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,13);stuck();}stuck();}
u f6915(run*r,u at){enum{base=6915};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(2);r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(4);r->n=1;RETURN;
l4:;r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(1)+11),2,3);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=K(6);r->n=1;RETURN;
l6:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f6920(run*r,u at){enum{base=6920};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6923(run*r,u at){enum{base=6923};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=K(0);r->n=1;RETURN;
l1:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(1)+11),1,1);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[0];r->x[3]=K(4);JUMP(M(K(5)+11),4);
l4:;c=s[0]==K(6);if(c){goto l5;}goto l6;
l5:;r->x[0]=K(7);r->n=1;RETURN;
l6:;s[1]=M(K(5)+11);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,2);stuck();}v1=M(s[0]-1);c=v1==K(10);if(c){goto l7;}goto l8;
l7:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,3);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,4);stuck();}v1=M(v1-1);{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(1)+11),1,5);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,6);stuck();}v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(11)+11),1,8);v1=r->x[0];if(v1!=N){goto l8;}goto l10;
l10:;s[2]=K(12);goto l11;
l8:;s[2]=K(13);goto l11;
l11:;v1=K(14);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v2=M(s[0]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(15)+11),2,10);v1=r->x[0];((u*)(B+0x8000))[0]=K(2);((u*)(B+0x8000))[1]=s[2];x=v1;r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(16);CALL(M(K(9)+11),2,11);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(17)+11),0,12);stuck();}CALL(r->f0,r->n,13);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,14);stuck();}stuck();}
u f6938(run*r,u at){enum{base=6938};u v1;BEGIN(16)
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
u f6940(run*r,u at){enum{base=6940};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n<1)goto bad;s[1]=r->x[0];s[2]=r->n>1?r->x[1]:N;s[3]=r->n>2?r->x[2]:N;s[4]=r->n>3?r->x[3]:N;s[5]=r->n>4?r->x[4]:N;s[6]=r->n>5?r->x[5]:N;s[7]=r->n>6?r->x[6]:N;s[8]=r->n>7?r->x[7]:N;s[9]=r->n<<1;s[10]=r->x[0];s[11]=(u)0x29;s[12]=s[9];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[9];r->x[1]=2;r->x[2]=(u)(s+1);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[1+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[1+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[9];r->x[1]=2;r->x[2]=(u)(s+1);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l15;
l15:;r->x[0]=s[10];CALL(M(K(6)+11),1,6);if(r->n>8){s[0]=r->more;CALL(M(K(7)+11),9,7);}else{CALL(M(K(8)+11),r->n,8);}v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,10);stuck();}s[10]=M(v2-1);r->x[0]=s[10];r->x[1]=K(10);CALL(M(K(11)+11),2,11);v2=r->x[0];if(v2!=N){goto l16;}goto l17;
l16:;r->x[0]=N;r->n=1;RETURN;
l17:;r->x[0]=s[10];JUMP(M(K(12)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f6953(run*r,u at){enum{base=6953};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n<1)goto bad;s[1]=r->x[0];s[2]=r->n>1?r->x[1]:N;s[3]=r->n>2?r->x[2]:N;s[4]=r->n>3?r->x[3]:N;s[5]=r->n>4?r->x[4]:N;s[6]=r->n>5?r->x[5]:N;s[7]=r->n>6?r->x[6]:N;s[8]=r->n>7?r->x[7]:N;s[9]=r->n<<1;s[10]=r->x[0];s[11]=(u)0x29;s[12]=s[9];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[9];r->x[1]=2;r->x[2]=(u)(s+1);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[13]>>1;v1=(x<8?s[1+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[1+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[9];r->x[1]=2;r->x[2]=(u)(s+1);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l15;
l15:;r->x[0]=s[10];CALL(M(K(6)+11),1,6);if(r->n>8){s[0]=r->more;CALL(M(K(7)+11),9,7);}else{CALL(M(K(8)+11),r->n,8);}v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,10);stuck();}v2=M(v2+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}v2=M(v2-1);r->x[0]=v2;JUMP(M(K(10)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,12);stuck();}stuck();}
u f6966(run*r,u at){enum{base=6966};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=s[8];c=(i)(u)2ull<(i)s[11];if(c){goto l1;}goto l2;
l1:;v1=s[11]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10];s[12]=t0;s[13]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[12]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[13]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[12]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[13];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[13];goto l11;
l11:;v2=s[12]+(u)4ull;c=(i)v2<(i)s[11];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[12]=t0;s[13]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[10];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l15;
l15:;r->x[0]=s[9];CALL(M(K(6)+11),1,6);v2=r->x[0];r->x[0]=v2;JUMP(M(K(7)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f6974(run*r,u at){enum{base=6974};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=s[8];c=(i)(u)2ull<(i)s[11];if(c){goto l1;}goto l2;
l1:;v1=s[11]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10];s[12]=t0;s[13]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[12]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[13]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[12]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[13];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[13];goto l11;
l11:;v2=s[12]+(u)4ull;c=(i)v2<(i)s[11];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[12]=t0;s[13]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[10];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l15;
l15:;r->x[0]=s[9];CALL(M(K(6)+11),1,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f6982(run*r,u at){enum{base=6982};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=s[8];c=(i)(u)2ull<(i)s[11];if(c){goto l1;}goto l2;
l1:;v1=s[11]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10];s[12]=t0;s[13]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[12]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[13]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[12]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[13];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[13];goto l11;
l11:;v2=s[12]+(u)4ull;c=(i)v2<(i)s[11];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[12]=t0;s[13]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[10];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l15;
l15:;r->x[0]=s[9];CALL(M(K(6)+11),1,6);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f6990(run*r,u at){enum{base=6990};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);r->x[0]=K(1);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6993(run*r,u at){enum{base=6993};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6996(run*r,u at){enum{base=6996};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);r->x[0]=K(1);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6999(run*r,u at){enum{base=6999};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f7004(run*r,u at){enum{base=7004};u v1,v2,v3,v4;BEGIN(16)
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
u f7006(run*r,u at){enum{base=7006};u v1,v2,v3,v4,v5,v6,v7,v8,v9;BEGIN(224)
ENTER(224);k=r->f;s[27]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=(u)0x29;s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=s[8];c=(i)(u)0ull<(i)s[17];if(c){goto l1;}goto l2;
l1:;v1=s[17]-(u)0ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)0ull,t1=s[9],t2=s[10],t3=s[11],t4=s[12],t5=s[13],t6=s[14],t7=s[15],t8=s[16];s[18]=t0;s[19]=t1;s[20]=t2;s[21]=t3;s[22]=t4;s[23]=t5;s[24]=t6;s[25]=t7;s[26]=t8;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[18]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[19]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[19];goto l10;
l10:;{u t0=s[26],t1=s[25],t2=s[24],t3=s[23],t4=s[22],t5=s[21],t6=s[20],t7=v2;v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[20]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[20];goto l16;
l16:;{u t0=s[26],t1=s[25],t2=s[24],t3=s[23],t4=s[22],t5=s[21],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[21]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[21];goto l22;
l22:;{u t0=s[26],t1=s[25],t2=s[24],t3=s[23],t4=s[22],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[22]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[22];goto l28;
l28:;{u t0=s[26],t1=s[25],t2=s[24],t3=s[23],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v2=(u)0x29;c=s[23]==v2;if(c){goto l32;}goto l33;
l32:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l34;
l33:;v2=s[23];goto l34;
l34:;{u t0=s[26],t1=s[25],t2=s[24],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l35;
l31:;c=v1==K(8);if(c){goto l36;}goto l37;
l36:;v2=(u)0x29;c=s[24]==v2;if(c){goto l38;}goto l39;
l38:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l40;
l39:;v2=s[24];goto l40;
l40:;{u t0=s[26],t1=s[25],t2=v2;v1=t0;v2=t1;v3=t2;}goto l41;
l37:;c=v1==K(9);if(c){goto l42;}goto l43;
l42:;v2=(u)0x29;c=s[25]==v2;if(c){goto l44;}goto l45;
l44:;v2=s[18]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l46;
l45:;v2=s[25];goto l46;
l46:;{u t0=s[26],t1=v2;v1=t0;v2=t1;}goto l47;
l43:;c=v1==K(10);if(c){goto l48;}goto l49;
l48:;v1=(u)0x29;c=s[26]==v1;if(c){goto l50;}goto l51;
l50:;v1=s[18]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l52;
l51:;v1=s[26];goto l52;
l52:;v1=v1;goto l53;
l49:;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(11);r->x[1]=v1;CALL(M(K(12)+11),2,5);v1=s[26];goto l53;
l53:;{u t0=v1,t1=s[25];v1=t0;v2=t1;}goto l47;
l47:;{u t0=v1,t1=v2,t2=s[24];v1=t0;v2=t1;v3=t2;}goto l41;
l41:;{u t0=v1,t1=v2,t2=v3,t3=s[23];v2=t0;v1=t1;v3=t2;v4=t3;}goto l35;
l35:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[22];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l29;
l29:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[21];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l23;
l23:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[20];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l17;
l17:;{u t0=v5,t1=v3,t2=v4,t3=v2,t4=v1,t5=v6,t6=v7,t7=s[19];v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l11;
l11:;v9=s[18]+(u)4ull;c=(i)v9<(i)s[17];if(c){goto l54;}goto l55;
l54:;{u t0=v9,t1=v8,t2=v7,t3=v1,t4=v4,t5=v5,t6=v3,t7=v2,t8=v6;s[18]=t0;s[19]=t1;s[20]=t2;s[21]=t3;s[22]=t4;s[23]=t5;s[24]=t6;s[25]=t7;s[26]=t8;}goto l5;
l55:;{u t0=v8,t1=v7,t2=v1,t3=v4,t4=v5,t5=v3,t6=v2,t7=v6;v9=t0;v7=t1;v4=t2;v3=t3;v6=t4;v2=t5;v5=t6;v1=t7;}goto l56;
l2:;{u t0=s[9],t1=s[10],t2=s[11],t3=s[12],t4=s[13],t5=s[14],t6=s[15],t7=s[16];v9=t0;v7=t1;v4=t2;v3=t3;v6=t4;v2=t5;v5=t6;v1=t7;}goto l56;
l56:;v8=(u)0x29;c=v9==v8;if(c){goto l57;}goto l58;
l57:;s[16]=N;goto l59;
l58:;s[16]=v9;goto l59;
l59:;v8=(u)0x29;c=v9==v8;if(c){goto l60;}goto l61;
l60:;s[14]=N;goto l62;
l61:;s[14]=T;goto l62;
l62:;v9=(u)0x29;c=v7==v9;if(c){goto l63;}goto l64;
l63:;s[12]=N;goto l65;
l64:;s[12]=v7;goto l65;
l65:;v9=(u)0x29;c=v7==v9;if(c){goto l66;}goto l67;
l66:;s[10]=N;goto l68;
l67:;s[10]=T;goto l68;
l68:;v7=(u)0x29;c=v4==v7;if(c){goto l69;}goto l70;
l69:;s[9]=N;goto l71;
l70:;s[9]=v4;goto l71;
l71:;v7=(u)0x29;c=v4==v7;if(c){goto l72;}goto l73;
l72:;s[11]=N;goto l74;
l73:;s[11]=T;goto l74;
l74:;v4=(u)0x29;c=v3==v4;if(c){goto l75;}goto l76;
l75:;s[13]=N;goto l77;
l76:;s[13]=v3;goto l77;
l77:;v3=(u)0x29;c=v6==v3;if(c){goto l78;}goto l78;
l78:;v6=(u)0x29;c=v2==v6;if(c){goto l79;}goto l79;
l79:;v2=(u)0x29;c=v5==v2;if(c){goto l80;}goto l80;
l80:;v5=(u)0x29;c=v1==v5;if(c){goto l81;}goto l81;
l81:;if(s[13]!=N){goto l82;}goto l83;
l82:;r->x[0]=s[13];CALL(M(K(13)+11),1,6);v1=r->x[0];v5=(r->n>1?r->x[1]:N);v2=(r->n>2?r->x[2]:N);{u t0=v1,t1=v5,t2=v2;s[15]=t0;s[17]=t1;s[18]=t2;}goto l84;
l83:;{u t0=K(14),t1=K(15),t2=N;s[15]=t0;s[17]=t1;s[18]=t2;}goto l84;
l84:;if(s[11]!=N){goto l85;}goto l86;
l86:;s[9]=s[15];goto l87;
l85:;if(s[13]!=N){goto l88;}goto l89;
l88:;c=(s[9]&15)==1&&s[9]!=N;if(c){goto l90;}goto l89;
l90:;v5=M(s[9]-1);c=v5==K(16);if(c){goto l91;}goto l89;
l91:;r->x[0]=s[9];CALL(M(K(17)+11),1,7);v5=r->x[0];r->x[0]=K(18);r->x[1]=s[15];r->x[2]=v5;CALL(M(K(19)+11),3,8);v5=r->x[0];v5=v5;goto l92;
l89:;r->x[0]=s[9];CALL(M(K(17)+11),1,9);v5=r->x[0];v5=v5;goto l92;
l92:;s[9]=v5;goto l87;
l87:;if(s[14]!=N){goto l93;}goto l94;
l93:;r->x[0]=s[16];CALL(M(K(20)+11),1,10);v5=r->x[0];s[17]=v5;goto l95;
l94:;s[17]=s[17];goto l95;
l95:;if(s[10]!=N){goto l96;}goto l97;
l96:;r->x[0]=s[12];CALL(M(K(20)+11),1,11);v5=r->x[0];v5=v5;goto l98;
l97:;v5=s[18];goto l98;
l98:;r->x[0]=s[9];r->x[1]=s[17];r->x[2]=v5;CALL(M(K(21)+11),3,12);v5=r->x[0];r->x[0]=v5;JUMP(M(K(22)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,13);stuck();}stuck();}
u f7020(run*r,u at){enum{base=7020};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}if(r->n==3){s[1]=v1;goto l3;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;s[1]=v1;goto l3;
l3:;if(s[1]!=N){goto l4;}goto l5;
l5:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l4:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);s[0]=r->x[0];s[2]=(r->n>1?r->x[1]:N);s[3]=(r->n>2?r->x[2]:N);r->x[0]=s[1];CALL(M(K(3)+11),1,3);s[1]=r->x[0];s[4]=(r->n>1?r->x[1]:N);s[5]=(r->n>2?r->x[2]:N);r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;s[1]=s[0];goto l8;
l7:;r->x[0]=K(5);r->x[1]=s[1];r->x[2]=s[0];CALL(M(K(6)+11),3,5);v1=r->x[0];s[1]=v1;goto l8;
l8:;r->x[0]=s[2];r->x[1]=K(7);CALL(M(K(8)+11),2,6);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;s[4]=s[4];goto l11;
l10:;s[4]=s[2];goto l11;
l11:;if(s[3]!=N){goto l12;}goto l13;
l12:;v1=s[3];goto l14;
l13:;r->x[0]=s[2];r->x[1]=K(9);CALL(M(K(8)+11),2,7);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l16:;r->x[0]=s[2];r->x[1]=K(10);CALL(M(K(8)+11),2,8);v1=r->x[0];if(v1!=N){goto l15;}goto l17;
l15:;v1=N;goto l18;
l17:;v1=s[5];goto l18;
l18:;v1=v1;goto l14;
l14:;r->x[0]=s[1];r->x[1]=s[4];r->x[2]=v1;CALL(M(K(11)+11),3,9);v1=r->x[0];r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f7031(run*r,u at){enum{base=7031};u v1,v2;BEGIN(48)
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
u f7046(run*r,u at){enum{base=7046};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=v1;goto l5;
l4:;v1=K(2);goto l5;
l5:;r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,2);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,3);v1=r->x[0];r->x[0]=v1;JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,4);stuck();}stuck();}
u f7051(run*r,u at){enum{base=7051};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[0]=v1;r->x[0]=a;CALL(M(K(0)+11),1,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=(u)10761ull;r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f7055(run*r,u at){enum{base=7055};u v1;BEGIN(48)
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
u f7066(run*r,u at){enum{base=7066};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==K(0);v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f7068(run*r,u at){enum{base=7068};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=s[0];CALL(r->f,1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;c=s[0]==K(2);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7072(run*r,u at){enum{base=7072};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v3=x+1;l2:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;s[2]=v3;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,2);v1=s[0];v2=s[1];v3=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[7]=v3;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;STORE(v4,v3-1);v3=M(v3-1);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}r->x[0]=(u)0ull;r->x[1]=(u)0ull;JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f7077(run*r,u at){enum{base=7077};u v1,v2,v3;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+41);r->x[0]=v1;CALL(M(K(0)+11),1,3);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=K(2);r->n=1;RETURN;
l2:;v1=M(s[0]+33);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(3)+11),2,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,6);s[3]=r->x[0];r->x[0]=(u)10761ull;CALL(M(K(4)+11),1,7);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;v1=M(s[0]+41);r->x[0]=v1;CALL(M(K(0)+11),1,9);v1=r->x[0];s[3]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,10);}v1=M(s[0]+49);v1=M(v1-1);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,11);v1=s[4];x=r->x[0];}}v2=x;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,12);stuck();}}r->x[0]=s[3];r->x[1]=v2;CALL(r->f,2,13);s[4]=r->x[0];c=s[4]==K(2);if(c){goto l9;}goto l10;
l10:;v1=M(s[0]+41);r->x[0]=v1;r->x[1]=s[1];r->x[2]=s[3];CALL(M(K(9)+11),3,14);v1=r->x[0];l11:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(10)+11),1,15);v1=s[5];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[4];v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l9:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,16);x=r->x[0];}}v1=x;s[3]=v1;goto l7;
l7:;{u a=s[3],b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l8;
l12:;r->x[0]=K(2);r->n=1;RETURN;
l6:;v1=M(s[0]+41);r->x[0]=v1;CALL(M(K(0)+11),1,18);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+41);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,20);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,21);s[3]=r->x[0];v1=M(s[0]+33);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(3)+11),2,22);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,23);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,24);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l14;
l15:;v1=M(s[0]+49);v1=M(v1-1);{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,25);v1=s[0];x=r->x[0];}}v2=x;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,26);v2=s[1];v1=s[0];x=r->x[0];}}v3=x;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,27);stuck();}}r->x[0]=v2;r->x[1]=v3;JUMP(r->f,2);
l14:;r->x[0]=K(2);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,28);stuck();}stuck();}
u f7106(run*r,u at){enum{base=7106};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;if(s[1]!=N){goto l3;}goto l4;
l3:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,3);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l1:;r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,4);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;l8:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,5);goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l7:;if(s[1]!=N){goto l9;}goto l10;
l10:;r->x[0]=K(4);r->n=1;RETURN;
l9:;r->x[0]=s[1];r->x[1]=s[0];JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f7113(run*r,u at){enum{base=7113};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];if(s[1]!=N){goto l1;}goto l2;
l2:;if(s[0]!=N){goto l3;}goto l4;
l3:;r->x[0]=K(0);r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l1:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v1=M(s[1]-1);c=v1==K(3);if(c){goto l5;}goto l6;
l5:;r->x[0]=s[0];CALL(M(K(4)+11),1,2);v1=r->x[0];s[2]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,3);}r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(6)+11),2,4);v1=r->x[0];if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(7)+11),2,6);s[3]=r->x[0];c=s[3]==K(0);if(c){goto l9;}goto l10;
l10:;r->x[0]=s[0];r->x[1]=(u)0ull;r->x[2]=s[2];CALL(M(K(8)+11),3,7);v1=r->x[0];l11:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(9)+11),1,8);v1=s[4];goto l11;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l9:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,9);x=r->x[0];}}v1=x;s[2]=v1;goto l7;
l7:;{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l8;
l12:;r->x[0]=K(0);r->n=1;RETURN;
l6:;if(s[0]!=N){goto l13;}goto l14;
l14:;r->x[0]=K(0);r->n=1;RETURN;
l13:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,11);stuck();}v1=M(s[1]-1);c=v1==K(12);if(c){goto l15;}goto l16;
l15:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,12);stuck();}v1=M(s[0]-1);l17:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(9)+11),1,13);v1=s[2];goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;s[2]=v2;goto l18;
l16:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,14);stuck();}v1=M(s[1]-1);{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(13)+11),1,15);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l20;
l19:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,16);stuck();}v1=M(s[0]-1);{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(13)+11),1,17);x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l20;
l21:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,18);stuck();}v1=M(s[0]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,19);stuck();}v2=M(s[1]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(14)+11),2,20);v1=r->x[0];v1=v1;goto l22;
l20:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,21);stuck();}v1=M(s[1]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,22);stuck();}v2=M(s[0]-1);c=v1==v2;if(c){goto l23;}goto l24;
l23:;v1=N;goto l25;
l24:;v1=K(0);goto l25;
l25:;v1=v1;goto l22;
l22:;s[2]=v1;goto l18;
l18:;c=s[2]==K(0);if(c){goto l26;}goto l27;
l26:;r->x[0]=K(0);r->n=1;RETURN;
l27:;if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,23);stuck();}v1=M(s[0]+7);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,24);stuck();}v2=M(s[1]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(7)+11),2,25);v1=r->x[0];c=v1==K(0);if(c){goto l28;}goto l29;
l28:;r->x[0]=K(0);r->n=1;RETURN;
l29:;r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(15)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,26);stuck();}stuck();}
u f7140(run*r,u at){enum{base=7140};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;if(s[2]!=N){goto l3;}goto l4;
l3:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}v2=M(s[2]+7);l5:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(3)+11),1,4);v2=s[4];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v3=x+1;v2=v3;goto l6;
l4:;v2=N;goto l6;
l6:;s[3]=v2;goto l7;
l1:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v2=M(s[2]-1);if(v2!=N){goto l8;}goto l9;
l8:;v2=v2;goto l10;
l9:;v2=K(4);goto l10;
l10:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,6);stuck();}v3=M(v1-1);c=v2==v3;if(c){goto l11;}goto l12;
l11:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(1);CALL(M(K(2)+11),2,7);stuck();}v2=M(s[2]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,8);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;CALL(M(K(5)+11),2,9);v2=r->x[0];v2=v2;goto l13;
l12:;v2=K(6);goto l13;
l13:;s[3]=v2;goto l7;
l7:;r->x[0]=s[0];CALL(M(K(7)+11),1,10);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(7)+11),1,11);v2=r->x[0];r->x[0]=s[2];r->x[1]=v2;CALL(M(K(8)+11),2,12);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(9)+11),1,13);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(9)+11),1,14);v2=r->x[0];r->x[0]=s[0];r->x[1]=v2;CALL(M(K(8)+11),2,15);v2=r->x[0];c=s[3]==K(6);if(c){goto l14;}goto l15;
l15:;c=s[2]==K(6);if(c){goto l14;}goto l16;
l16:;c=v2==K(6);if(c){goto l14;}goto l17;
l14:;r->x[0]=K(6);r->n=1;RETURN;
l17:;r->x[0]=s[3];r->x[1]=s[2];r->x[2]=v2;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,16);stuck();}stuck();}
u f7157(run*r,u at){enum{base=7157};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];c=v1==K(1);if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7160(run*r,u at){enum{base=7160};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[2]=x+1;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(1)+11),1,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,3);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;l5:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(0)+11),1,4);goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=N;r->x[1]=v1;r->x[2]=s[0];CALL(M(K(3)+11),3,5);s[3]=M(K(4)+11);v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(5)+11),1,6);v1=r->x[0];((u*)(B+0x8000))[0]=K(6);x=v1;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(9)+11),0,8);stuck();}CALL(r->f0,r->n,9);v1=r->x[0];v2=M(s[2]-1);r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l3:;v1=M(s[2]-1);r->x[0]=s[0];r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f7171(run*r,u at){enum{base=7171};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=(u)10761ull;CALL(M(K(0)+11),1,2);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l3;}goto l2;
l3:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);v3=M(s[0]+33);STORE(v1,v3-1);if(v2!=N){goto l4;}goto l5;
l4:;v1=v2;goto l6;
l5:;v1=K(4);goto l6;
l6:;v1=v1;goto l7;
l2:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l7;
l7:;v2=M(s[0]+41);v2=M(v2-1);l8:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[1]=v1;r->x[0]=32;CALL(M(K(6)+11),1,7);v2=s[2];v1=s[1];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;v2=M(s[0]+41);STORE(v3,v2-1);r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f7180(run*r,u at){enum{base=7180};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n<3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,1);s[3]=r->x[0];c=s[3]==K(1);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=K(3);r->x[1]=s[4];r->x[2]=v1;CALL(M(K(4)+11),3,4);goto l2;
l2:;c=(s[3]&15)==1&&s[3]!=N;if(c){goto l3;}goto l4;
l3:;v1=M(s[3]-1);v1=v1;goto l5;
l4:;r->x[0]=K(5);r->x[1]=K(6);CALL(M(K(4)+11),2,5);v1=r->x[0];v1=v1;goto l5;
l5:;l6:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(7)+11),1,6);v1=s[4];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[1]=x+1;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}s[4]=M(s[3]+7);c=(s[4]&15)==1&&s[4]!=N;if(c){goto l7;}goto l8;
l7:;v1=M(s[4]-1);s[3]=v1;goto l9;
l8:;r->x[0]=K(5);r->x[1]=K(6);CALL(M(K(4)+11),2,8);v1=r->x[0];s[3]=v1;goto l9;
l9:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}s[4]=M(s[4]+7);c=(s[4]&15)==1&&s[4]!=N;if(c){goto l10;}goto l11;
l10:;v1=M(s[4]-1);s[5]=v1;goto l12;
l11:;r->x[0]=K(5);r->x[1]=K(6);CALL(M(K(4)+11),2,10);v1=r->x[0];s[5]=v1;goto l12;
l12:;if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}v1=M(s[4]+7);if(v1!=N){goto l13;}goto l14;
l13:;r->x[0]=K(10);r->x[1]=K(6);r->x[2]=v1;CALL(M(K(4)+11),3,12);goto l14;
l14:;s[4]=K(11);r->x[0]=s[2];CALL(M(K(12)+11),1,13);s[6]=r->x[0];r->x[0]=s[2];CALL(M(K(13)+11),1,14);s[7]=r->x[0];r->x[0]=s[0];CALL(M(K(13)+11),1,15);v1=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(14);CALL(M(K(9)+11),2,16);stuck();}}r->x[0]=s[7];r->x[1]=v1;r->x[2]=s[3];CALL(r->f,3,17);s[7]=r->x[0];r->x[0]=s[2];CALL(M(K(15)+11),1,18);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(15)+11),1,19);v1=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(14);CALL(M(K(9)+11),2,20);stuck();}}r->x[0]=s[2];r->x[1]=v1;r->x[2]=s[5];CALL(r->f,3,21);s[2]=r->x[0];if(s[6]!=N){goto l15;}goto l16;
l16:;r->x[0]=s[0];CALL(M(K(12)+11),1,22);v1=r->x[0];v2=v1;goto l17;
l15:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,23);stuck();}s[0]=M(s[6]-1);l18:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(7)+11),1,24);goto l18;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(16);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(9)+11),2,25);stuck();}v2=M(s[6]+7);r->x[0]=v1;r->x[1]=v2;CALL(M(K(17)+11),2,26);v1=r->x[0];l19:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(7)+11),1,27);v1=s[6];goto l19;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v1;v2=x+1;v2=v2;goto l17;
l17:;r->x[0]=K(18);r->x[1]=s[7];r->x[2]=K(19);r->x[3]=s[2];r->x[4]=K(20);r->x[5]=v2;JUMP(M(K(21)+11),6);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,28);stuck();}stuck();}
u f7209(run*r,u at){enum{base=7209};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=v2;r->n=1;RETURN;
l1:;c=v1==K(0);if(c){goto l3;}goto l4;
l3:;if(v3!=N){goto l5;}goto l6;
l5:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v4=M(v3-1);r->x[0]=v4;r->n=1;RETURN;
l6:;r->x[0]=v2;r->n=1;RETURN;
l4:;r->x[0]=v1;r->x[1]=v3;CALL(M(K(3)+11),2,2);v2=r->x[0];r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f7213(run*r,u at){enum{base=7213};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];c=s[1]==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1+7);v3=M(s[0]+33);STORE(v1,v3-1);c=(v2&15)==1;if(c){goto l3;}goto l4;
l3:;v1=v2;goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(3)+11),1,3);v2=s[2];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;r->x[0]=v1;JUMP(M(K(4)+11),1);
l2:;c=s[1]==K(5);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(v1+7);v3=M(s[0]+33);STORE(v1,v3-1);l9:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(3)+11),1,6);v2=s[2];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l8:;v2=M(s[0]+33);v2=M(v2-1);r->x[0]=s[1];r->x[1]=v2;CALL(M(K(6)+11),2,7);v2=r->x[0];v1=(r->n>1?r->x[1]:N);v3=M(s[0]+33);STORE(v1,v3-1);l10:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(3)+11),1,8);v2=s[1];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f7223(run*r,u at){enum{base=7223};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=(u)0ull,b=s[1];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];x=r->x[0];}}v2=x;r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;r->x[3]=K(5);r->x[4]=v2;CALL(M(K(6)+11),5,4);RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f7229(run*r,u at){enum{base=7229};u v1,v2,v3;BEGIN(160)
ENTER(160);k=r->f;s[19]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=s[8];c=(i)(u)2ull<(i)s[11];if(c){goto l1;}goto l2;
l1:;v1=s[11]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10];s[12]=t0;s[13]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[12]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[13]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[12]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[13];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[13];goto l11;
l11:;v2=s[12]+(u)4ull;c=(i)v2<(i)s[11];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[12]=t0;s[13]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[10];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;s[10]=N;goto l17;
l16:;s[10]=v2;goto l17;
l17:;s[11]=(u)131072ull;goto l18;
l18:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,6);}r->x[0]=s[11];CALL(M(K(6)+11),1,7);s[12]=r->x[0];if(s[10]!=N){goto l19;}goto l20;
l19:;r->x[0]=s[9];CALL(M(K(7)+11),1,8);v2=r->x[0];r->x[0]=v2;CALL(M(K(8)+11),1,9);v2=r->x[0];v2=v2&~(u)15;v2=v2+((i)(u)32ull>>1);v1=s[12]&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(10);y=((i(*)(i,i,i))((u*)BLOCK(5))[98])((i)v2>>1,(i)v1>>1,(i)s[11]>>1);r->x[0]=(u)y<<1;r->n=1;}v2=r->x[0];s[13]=v2;goto l21;
l20:;r->x[0]=s[9];CALL(M(K(7)+11),1,11);v2=r->x[0];r->x[0]=v2;CALL(M(K(8)+11),1,12);v2=r->x[0];v2=v2&~(u)15;v2=v2+((i)(u)32ull>>1);v1=s[12]&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(13);y=((i(*)(i,i,i))((u*)BLOCK(5))[50])((i)v2>>1,(i)v1>>1,(i)s[11]>>1);r->x[0]=(u)y<<1;r->n=1;}v2=r->x[0];s[13]=v2;goto l21;
l21:;{u a=s[13],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,14);x=r->x[0];}}c=x!=N;if(c){goto l22;}goto l23;
l22:;r->x[0]=s[9];CALL(M(K(10)+11),1,15);v2=r->x[0];{u a=(u)0ull,b=s[13];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[14]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,16);v2=s[14];x=r->x[0];}}v1=x;r->x[0]=K(12);r->x[1]=K(13);r->x[2]=v2;r->x[3]=K(14);r->x[4]=v1;CALL(M(K(15)+11),5,17);v2=s[11];goto l24;
l23:;{u a=s[13],b=s[11];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l25;}goto l26;
l25:;{u a=(u)4ull,b=s[13];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,19);x=r->x[0];}}s[14]=x;goto l27;
l26:;{u t0=(u)0ull,t1=N,t2=(u)0ull;s[11]=t0;s[15]=t1;s[16]=t2;}goto l28;
l29:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,20);}r->x[0]=s[12];r->x[1]=s[11];CALL(M(K(18)+11),2,21);v2=r->x[0];r->x[0]=v2;CALL(M(K(19)+11),1,22);s[17]=r->x[0];r->x[0]=(u)2569ull;CALL(M(K(19)+11),1,23);v2=r->x[0];{u a=s[17],b=v2;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,24);x=r->x[0];}}c=x!=N;if(c){goto l30;}goto l31;
l30:;r->x[0]=s[12];r->x[1]=s[16];r->x[2]=s[11];CALL(M(K(21)+11),3,25);v2=r->x[0];l32:x=r->room+16;if(x>BLOCK(2)){s[17]=v2;r->x[0]=32;CALL(M(K(22)+11),1,26);v2=s[17];goto l32;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[15];v1=x+1;{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[18]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(23)+11),2,27);v1=s[18];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;v1=t0;v2=t1;}goto l33;
l31:;{u t0=s[16],t1=s[15];v1=t0;v2=t1;}goto l33;
l33:;{u a=s[11],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[17]=v2;s[18]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(23)+11),2,28);v2=s[17];v1=s[18];x=r->x[0];}}v3=x;{u t0=v3,t1=v2,t2=v1;s[11]=t0;s[15]=t1;s[16]=t2;}goto l28;
l28:;{u a=s[11],b=s[13];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,29);x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l34;
l34:;v2=M(K(24)+11);r->x[0]=s[15];r->x[1]=v2;JUMP(M(K(25)+11),2);
l27:;v2=s[14];goto l24;
l24:;s[11]=v2;goto l18;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,30);stuck();}stuck();}
u f7260(run*r,u at){enum{base=7260};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i))((u*)BLOCK(5))[51])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f7266(run*r,u at){enum{base=7266};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7269(run*r,u at){enum{base=7269};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[1]=K(3);goto l3;
l2:;s[1]=s[1];goto l3;
l3:;r->x[0]=(u)2048ull;CALL(M(K(4)+11),1,3);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);v2=s[2]&~(u)15;v2=v2+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(5);y=((i(*)(i,i,i))((u*)BLOCK(5))[60])((i)v1>>1,(i)v2>>1,(i)(u)2048ull>>1);r->x[0]=(u)y<<1;r->n=1;}s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(6)+11),2,6);r->x[0]=s[2];r->x[1]=(u)0ull;r->x[2]=s[1];CALL(M(K(7)+11),3,7);v1=r->x[0];r->x[0]=v1;JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f7278(run*r,u at){enum{base=7278};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7282(run*r,u at){enum{base=7282};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;c=!(v1&1);if(c){goto l3;}goto l4;
l3:;v2=(u)quotient(v1,(u)2000000ull)<<1;v3=(u)((i)v2>>1)*(u)2000000ull;v3=v1-v3;c=(i)v3<(i)(u)0ull;if(c){goto l5;}goto l6;
l5:;v3=v2-(u)2ull;v2=v3;goto l7;
l6:;v2=v2;goto l7;
l7:;v1=v2;goto l8;
l4:;r->x[0]=v1;r->x[1]=(u)2000000ull;CALL(M(K(2)+11),2,3);v1=r->x[0];v1=v1;goto l8;
l8:;{u a=v1,b=(u)4417977600ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=(u)18446744073709551612ull;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f7288(run*r,u at){enum{base=7288};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f7291(run*r,u at){enum{base=7291};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,5);s[0]=r->x[0];r->x[0]=(u)12041ull;CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f7300(run*r,u at){enum{base=7300};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n<1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,5);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[3]=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,6);v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l3:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[4]=v2;r->x[0]=32;CALL(M(K(4)+11),1,7);v1=s[0];v2=s[4];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v3=x+1;l4:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[4]=v2;s[5]=v3;r->x[0]=32;CALL(M(K(4)+11),1,8);v1=s[0];v2=s[4];v3=s[5];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v4=x+1;v5=K(5);STORE(v5,v2-1);l5:x=r->room+80;if(x>BLOCK(2)){s[0]=v1;s[4]=v2;s[5]=v3;s[6]=v4;r->x[0]=(u)160ull;CALL(M(K(4)+11),1,9);v1=s[0];v2=s[4];v3=s[5];v4=s[6];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)659723ull;o[5]=s[2];o[6]=v1;o[7]=s[3];o[8]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v5=x+7;STORE(v5,v3-1);l6:x=r->room+64;if(x>BLOCK(2)){s[4]=v2;s[5]=v3;s[6]=v4;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,10);v2=s[4];v3=s[5];v4=s[6];goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)528651ull;o[5]=v3;o[6]=v4;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;STORE(v1,v4-1);v4=M(v4-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}v2=M(s[1]-1);c=v2==K(10);if(c){goto l7;}goto l8;
l7:;v2=K(11);goto l9;
l8:;v2=K(12);goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,12);stuck();}v3=M(s[1]+7);r->f=v4;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(9)+11),2,13);stuck();}}r->x[0]=v2;r->x[1]=v3;CALL(r->f,2,14);s[1]=K(14);v2=M(s[3]-1);v4=M(K(15)+11);r->x[0]=v2;r->x[1]=v4;CALL(M(K(16)+11),2,15);v2=r->x[0];v4=M(K(17)+11);r->x[0]=v2;r->x[1]=K(18);r->x[2]=v4;CALL(M(K(19)+11),3,16);v2=r->x[0];r->x[0]=s[1];r->x[1]=v2;JUMP(M(K(20)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,17);stuck();}stuck();}
u f7318(run*r,u at){enum{base=7318};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[5]=r->x[0];r->x[0]=K(0);CALL(M(K(1)+11),1,2);s[6]=r->x[0];s[0]=BLOCK(3);s[1]=s[6];s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l1;
l1:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;l2:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(4)+11),1,4);v1=s[7];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=v1;v2=x+1;l3:x=M(K(2)+43);if(!x){s[8]=v2;r->x[0]=K(2);CALL(M(K(5)+11),1,5);v2=s[8];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}r->x[0]=s[5];r->x[1]=K(6);CALL(M(K(7)+11),2,6);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;v1=K(8);goto l6;
l5:;v1=s[5];goto l6;
l6:;r->x[0]=v1;CALL(M(K(9)+11),1,7);UNBIND;CLOSE;RETURN;
case 1:;l7:;s[5]=r->x[0];goto l8;
l8:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(10);if(c){goto l11;}goto l12;
l12:;r->x[0]=s[6];CALL(M(K(11)+11),1,8);goto l11;
l10:;r->x[0]=s[6];CALL(M(K(11)+11),1,9);goto l11;
l11:;c=s[5]==(u)0ull;if(c){goto l13;}goto l14;
l13:;r->x[0]=N;r->n=1;RETURN;
l14:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,10);stuck();}stuck();}
u f7329(run*r,u at){enum{base=7329};u v1,v2,v3;BEGIN(64)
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
l26:;r->x[0]=K(16);r->x[1]=s[1];r->x[2]=s[3];CALL(M(K(17)+11),3,15);v2=r->x[0];v1=M(s[0]+49);v1=M(v1-1);l27:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(4)+11),1,16);v1=s[5];v2=s[3];goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;v1=M(s[0]+49);STORE(v3,v1-1);goto l15;
l15:;s[2]=s[4];goto l10;
l10:;if(s[2]!=N){goto l11;}goto l28;
l28:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,17);stuck();}stuck();}
u f7347(run*r,u at){enum{base=7347};u v1,v2;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];if(s[2]!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+33);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=s[1];JUMP(r->f,1);
l1:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,2);stuck();}v1=M(s[2]-1);c=v1==K(3);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+41);v1=M(v1-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,3);stuck();}v2=M(s[2]+7);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}}r->x[0]=s[1];r->x[1]=v2;CALL(r->f,2,5);v1=M(s[0]+49);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,6);stuck();}}r->x[0]=s[1];CALL(r->f,1,7);v1=r->x[0];s[3]=v1;goto l5;
l6:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,8);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(1)+11),2,9);stuck();}s[4]=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(2);CALL(M(K(1)+11),2,10);stuck();}s[5]=M(s[3]+7);r->x[0]=s[4];CALL(M(K(5)+11),1,11);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=M(s[0]+41);s[6]=M(v1-1);r->x[0]=K(6);r->x[1]=s[1];r->x[2]=s[4];CALL(M(K(7)+11),3,12);v1=r->x[0];r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,13);stuck();}}r->x[0]=v1;r->x[1]=s[2];CALL(r->f,2,14);goto l8;
l8:;s[3]=s[5];goto l5;
l5:;if(s[3]!=N){goto l6;}goto l9;
l9:;r->x[0]=N;r->n=1;RETURN;
l4:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,15);stuck();}v1=M(s[2]-1);c=v1==K(8);if(c){goto l10;}goto l11;
l11:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,16);stuck();}v1=M(s[2]-1);r->x[0]=v1;CALL(M(K(9)+11),1,17);v1=r->x[0];if(v1!=N){goto l10;}goto l12;
l10:;v1=M(s[0]+49);v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,18);stuck();}}r->x[0]=s[1];CALL(r->f,1,19);v1=r->x[0];s[6]=v1;goto l13;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,20);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(1)+11),2,21);stuck();}s[3]=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(2);CALL(M(K(1)+11),2,22);stuck();}s[5]=M(s[6]+7);r->x[0]=s[3];CALL(M(K(5)+11),1,23);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,24);stuck();}v1=M(s[2]-1);c=v1==K(8);if(c){goto l17;}goto l18;
l18:;r->x[0]=K(10);r->x[1]=s[3];CALL(M(K(11)+11),2,25);v1=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,26);stuck();}v2=M(s[2]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(12)+11),2,27);v1=r->x[0];c=v1==K(13);if(c){goto l16;}goto l17;
l17:;v1=M(s[0]+41);s[4]=M(v1-1);r->x[0]=K(6);r->x[1]=s[1];r->x[2]=s[3];CALL(M(K(7)+11),3,28);v1=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,29);stuck();}v2=M(s[2]+7);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,30);stuck();}}r->x[0]=v1;r->x[1]=v2;CALL(r->f,2,31);goto l16;
l16:;s[6]=s[5];goto l13;
l13:;if(s[6]!=N){goto l14;}goto l19;
l19:;r->x[0]=N;r->n=1;RETURN;
l12:;v1=M(s[0]+41);s[5]=M(v1-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,32);stuck();}v1=M(s[2]-1);c=v1==K(14);if(c){goto l20;}goto l21;
l20:;v1=K(15);goto l22;
l21:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,33);stuck();}v1=M(s[2]-1);v1=v1;goto l22;
l22:;r->x[0]=K(6);r->x[1]=s[1];r->x[2]=v1;r->x[3]=K(16);CALL(M(K(7)+11),4,34);v1=r->x[0];if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(1)+11),2,35);stuck();}v2=M(s[2]+7);r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,36);stuck();}}r->x[0]=v1;r->x[1]=v2;JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,37);stuck();}stuck();}
u f7385(run*r,u at){enum{base=7385};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;l3:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f7389(run*r,u at){enum{base=7389};u v1,v2;BEGIN(144)
ENTER(144);k=r->f;s[17]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=s[8];c=(i)(u)2ull<(i)s[11];if(c){goto l1;}goto l2;
l1:;v1=s[11]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10];s[12]=t0;s[13]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[12]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[13]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[12]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[13];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(4);r->x[1]=v1;CALL(M(K(5)+11),2,5);v1=s[13];goto l11;
l11:;v2=s[12]+(u)4ull;c=(i)v2<(i)s[11];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[12]=t0;s[13]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[10];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l16;
l15:;s[10]=N;goto l17;
l16:;s[10]=v2;goto l17;
l17:;r->x[0]=s[9];CALL(M(K(6)+11),1,6);v2=r->x[0];r->x[0]=v2;CALL(M(K(7)+11),1,7);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}v1=M(v2-1);c=v1==K(10);if(c){goto l18;}goto l19;
l18:;v1=K(11);goto l20;
l19:;v1=K(12);goto l20;
l20:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v2=M(v2+7);{u t0=v2,t1=v1,t2=N;s[11]=t0;s[12]=t1;s[13]=t2;}goto l21;
l22:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,10);}if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}v1=M(s[11]-1);if((s[11]&15)!=1){r->x[0]=s[11];r->x[1]=K(8);CALL(M(K(9)+11),2,12);stuck();}s[14]=M(s[11]+7);c=v1==K(13);if(c){goto l23;}goto l24;
l23:;v1=K(14);goto l25;
l24:;r->x[0]=v1;CALL(M(K(15)+11),1,13);v1=r->x[0];v1=v1;goto l25;
l25:;r->x[0]=K(15);r->x[1]=s[12];r->x[2]=v1;r->x[3]=K(16);CALL(M(K(17)+11),4,14);s[15]=r->x[0];r->x[0]=s[15];CALL(M(K(18)+11),1,15);v1=r->x[0];if(v1!=N){goto l26;}goto l27;
l26:;v1=s[13];goto l28;
l27:;r->x[0]=s[15];CALL(M(K(19)+11),1,16);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(17);y=((i(*)(i))((u*)BLOCK(5))[58])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];r->x[0]=s[15];r->x[1]=v1;CALL(M(K(20)+11),2,18);if(s[10]!=N){goto l29;}goto l30;
l29:;r->x[0]=T;r->x[1]=K(21);r->x[2]=s[15];CALL(M(K(22)+11),3,19);goto l30;
l30:;v1=T;goto l28;
l28:;{u t0=s[14],t1=s[15],t2=v1;s[11]=t0;s[12]=t1;s[13]=t2;}goto l21;
l21:;if(s[11]!=N){goto l22;}goto l31;
l31:;r->x[0]=s[9];r->x[1]=s[13];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,20);stuck();}stuck();}
u f7410(run*r,u at){enum{base=7410};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1&~(u)15;s[1]=v1+((i)(u)32ull>>1);r->x[0]=s[0];CALL(M(K(0)+11),1,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,4);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(5);y=((i(*)(i,i))((u*)BLOCK(5))[52])((i)s[1]>>1,(i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f7417(run*r,u at){enum{base=7417};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i))((u*)BLOCK(5))[53])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f7422(run*r,u at){enum{base=7422};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);s[2]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,3);s[0]=r->x[0];r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(2)+11),2,4);r->x[0]=s[0];CALL(M(K(1)+11),1,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[2];r->x[2]=v1;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f7429(run*r,u at){enum{base=7429};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l5;
l5:;v1=v1;goto l6;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=K(2);r->x[1]=s[0];CALL(M(K(3)+11),2,3);goto l7;
l7:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l13;
l13:;v1=v1;goto l14;
l10:;r->x[0]=s[0];CALL(M(K(4)+11),1,5);v1=r->x[0];v1=v1;goto l14;
l14:;if(v1!=N){goto l15;}goto l16;
l15:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);goto l16;
l16:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l17;}goto l18;
l17:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[0];CALL(M(K(1)+11),1,7);v1=r->x[0];v1=v1;goto l21;
l21:;v1=v1;goto l22;
l18:;r->x[0]=s[0];CALL(M(K(1)+11),1,8);v1=r->x[0];v1=v1;goto l22;
l22:;r->x[0]=v1;CALL(M(K(6)+11),1,9);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(10);y=((i(*)(i,i))((u*)BLOCK(5))[6])((i)v1>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}s[1]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(11);y=((i(*)(i))((u*)BLOCK(5))[8])((i)s[1]>>1);r->x[0]=(u)y<<1;r->n=1;}s[2]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(12);y=((i(*)(i))((u*)BLOCK(5))[7])((i)s[1]>>1);r->x[0]=(u)y<<1;r->n=1;}v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(0);if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)218ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[0];CALL(M(K(7)+11),1,13);v1=r->x[0];v1=v1;goto l27;
l27:;v1=v1;goto l28;
l24:;r->x[0]=s[0];CALL(M(K(7)+11),1,14);v1=r->x[0];v1=v1;goto l28;
l28:;r->x[0]=v1;CALL(M(K(8)+11),1,15);v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,16);stuck();}stuck();}
u f7446(run*r,u at){enum{base=7446};u v1;BEGIN(48)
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
u f7470(run*r,u at){enum{base=7470};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7473(run*r,u at){enum{base=7473};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;s[0]=s[0];goto l3;
l3:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l7:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l5:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f7476(run*r,u at){enum{base=7476};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7478(run*r,u at){enum{base=7478};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l2;
l4:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(5)+11),2,5);v1=r->x[0];v2=M(s[0]-1);c=v2==K(6);v2=(c?T:N);r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l2:;c=s[0]==K(6);v1=(c?T:N);r->x[0]=(u)2ull;r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f7485(run*r,u at){enum{base=7485};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];c=v2==(u)2ull;if(c){goto l1;}goto l2;
l1:;if(v3!=N){goto l2;}goto l3;
l3:;r->x[0]=v1;r->n=1;RETURN;
l2:;l4:x=r->room+64;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v1;o[6]=v2;o[7]=v3;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7488(run*r,u at){enum{base=7488};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;{u t0=(u)2ull,t1=v1;s[1]=t0;s[2]=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}}CALL(r->f,0,5);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;v1=v1;goto l7;
l6:;v1=(u)0ull;goto l7;
l7:;{u a=(u)16ull,b=s[1];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);v1=s[3];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,7);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,8);x=r->x[0];}}v1=x;{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);v1=s[3];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[1]=t0;s[2]=t1;}goto l3;
l3:;v1=M(s[0]+41);{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l4;
l8:;v1=M(s[0]+49);if(v1!=N){goto l9;}goto l10;
l9:;v1=M(s[0]+41);{u a=(u)16ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,11);x=r->x[0];}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,12);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(9)+11),2,13);v1=r->x[0];if(v1!=N){goto l11;}goto l10;
l11:;v1=M(s[0]+41);{u a=(u)16ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,14);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(4)+11),2,15);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,16);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l10:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,17);stuck();}stuck();}
u f7506(run*r,u at){enum{base=7506};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];c=v2==(u)2ull;if(c){goto l1;}goto l2;
l1:;l3:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->n=1;RETURN;
l2:;l4:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,2);v1=s[0];v2=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7510(run*r,u at){enum{base=7510};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);{u a=v2,b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}v2=x;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=v2;JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7514(run*r,u at){enum{base=7514};u v1;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];s[2]=M(s[0]+33);s[3]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}s[4]=M(s[0]+41);{u a=(u)16ull,b=s[3];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=(u)16ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,4);v1=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}}r->x[0]=v1;CALL(r->f,1,6);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;s[3]=v1;goto l1;
l1:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f7524(run*r,u at){enum{base=7524};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7527(run*r,u at){enum{base=7527};u v1,v2,v3,v4,v5,v6;BEGIN(192)
ENTER(192);k=r->f;s[23]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)2ull<(i)s[15];if(c){goto l1;}goto l2;
l1:;v1=s[15]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11],t3=s[12],t4=s[13],t5=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;s[21]=t5;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[17]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[17];goto l10;
l10:;{u t0=s[21],t1=s[20],t2=s[19],t3=s[18],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[18]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[18];goto l16;
l16:;{u t0=s[21],t1=s[20],t2=s[19],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[19]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[19];goto l22;
l22:;{u t0=s[21],t1=s[20],t2=v2;v1=t0;v2=t1;v3=t2;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[20]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[20];goto l28;
l28:;{u t0=s[21],t1=v2;v1=t0;v2=t1;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v1=(u)0x29;c=s[21]==v1;if(c){goto l32;}goto l33;
l32:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l34;
l33:;v1=s[21];goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(8);r->x[1]=v1;CALL(M(K(9)+11),2,5);v1=s[21];goto l35;
l35:;{u t0=v1,t1=s[20];v1=t0;v2=t1;}goto l29;
l29:;{u t0=v1,t1=v2,t2=s[19];v1=t0;v2=t1;v3=t2;}goto l23;
l23:;{u t0=v1,t1=v2,t2=v3,t3=s[18];v2=t0;v1=t1;v3=t2;v4=t3;}goto l17;
l17:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[17];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l11;
l11:;v6=s[16]+(u)4ull;c=(i)v6<(i)s[15];if(c){goto l36;}goto l37;
l36:;{u t0=v6,t1=v5,t2=v4,t3=v1,t4=v2,t5=v3;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;s[20]=t4;s[21]=t5;}goto l5;
l37:;{u t0=v5,t1=v4,t2=v1,t3=v2,t4=v3;v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l2:;{u t0=s[10],t1=s[11],t2=s[12],t3=s[13],t4=s[14];v6=t0;v4=t1;v2=t2;v3=t3;v1=t4;}goto l38;
l38:;v5=(u)0x29;c=v6==v5;if(c){goto l39;}goto l40;
l39:;s[14]=K(10);goto l41;
l40:;s[14]=v6;goto l41;
l41:;v6=(u)0x29;c=v4==v6;if(c){goto l42;}goto l43;
l42:;s[12]=K(11);goto l44;
l43:;s[12]=v4;goto l44;
l44:;v4=(u)0x29;c=v2==v4;if(c){goto l45;}goto l46;
l45:;s[10]=K(12);goto l47;
l46:;s[10]=v2;goto l47;
l47:;v2=(u)0x29;c=v3==v2;if(c){goto l48;}goto l49;
l48:;s[11]=N;goto l50;
l49:;s[11]=v3;goto l50;
l50:;v2=(u)0x29;c=v3==v2;if(c){goto l51;}goto l52;
l51:;s[13]=N;goto l53;
l52:;s[13]=T;goto l53;
l53:;v3=(u)0x29;c=v1==v3;if(c){goto l54;}goto l54;
l54:;r->x[0]=s[9];CALL(M(K(13)+11),1,6);s[15]=r->x[0];r->x[0]=s[15];CALL(M(K(14)+11),1,7);s[16]=r->x[0];r->x[0]=s[16];CALL(M(K(15)+11),1,8);s[17]=r->x[0];c=s[14]==K(16);v1=(c?T:N);if(v1!=N){goto l55;}goto l56;
l55:;s[18]=v1;goto l57;
l56:;c=s[14]==K(17);v1=(c?T:N);s[18]=v1;goto l57;
l57:;if(s[13]!=N){goto l58;}goto l59;
l58:;v1=s[11];goto l60;
l59:;c=s[14]==K(18);if(c){goto l61;}goto l62;
l61:;v1=N;goto l63;
l62:;c=s[14]==K(10);if(c){goto l64;}goto l65;
l65:;r->x[0]=s[10];r->x[1]=K(19);CALL(M(K(20)+11),2,9);v1=r->x[0];if(v1!=N){goto l64;}goto l66;
l64:;v1=K(21);goto l67;
l66:;v1=K(22);goto l67;
l67:;v1=v1;goto l63;
l63:;v1=v1;goto l60;
l60:;if(s[17]!=N){goto l68;}goto l69;
l69:;c=v1==K(22);if(c){goto l68;}goto l70;
l70:;if(v1!=N){goto l71;}goto l72;
l71:;r->x[0]=s[15];r->x[1]=(u)18446744073709551612ull;CALL(M(K(23)+11),2,10);goto l68;
l72:;r->x[0]=N;r->n=1;RETURN;
l68:;if(s[18]!=N){goto l73;}goto l74;
l73:;if(s[17]!=N){goto l75;}goto l74;
l75:;c=s[10]==N;if(c){goto l76;}goto l77;
l76:;r->x[0]=N;r->n=1;RETURN;
l77:;c=s[10]==K(21);if(c){goto l78;}goto l79;
l78:;r->x[0]=s[15];r->x[1]=(u)18446744073709551582ull;CALL(M(K(23)+11),2,11);v1=s[17];goto l80;
l79:;c=s[10]==K(24);if(c){goto l81;}goto l82;
l82:;c=s[10]==K(25);if(c){goto l81;}goto l83;
l81:;r->x[0]=K(26);r->x[1]=s[16];r->x[2]=K(27);CALL(M(K(28)+11),3,12);v1=r->x[0];r->x[0]=s[16];r->x[1]=v1;CALL(M(K(29)+11),2,13);v1=N;goto l84;
l83:;v1=s[17];goto l84;
l84:;v1=v1;goto l80;
l80:;goto l85;
l85:;s[17]=v1;goto l86;
l74:;s[17]=s[17];goto l86;
l86:;r->x[0]=s[10];r->x[1]=K(30);CALL(M(K(20)+11),2,14);s[11]=r->x[0];r->x[0]=s[16];CALL(M(K(31)+11),1,15);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);c=s[14]==K(17);if(c){goto l87;}goto l88;
l87:;if(s[11]!=N){goto l89;}goto l90;
l90:;if(s[18]!=N){goto l91;}goto l89;
l89:;v3=(u)8ull;goto l92;
l91:;v3=(u)10ull;goto l92;
l92:;v3=v3;goto l93;
l88:;if(s[18]!=N){goto l94;}goto l95;
l94:;c=s[10]==K(32);if(c){goto l96;}goto l97;
l96:;v3=(u)4ull;goto l98;
l97:;if(s[11]!=N){goto l99;}goto l100;
l99:;v3=(u)6ull;goto l101;
l100:;v3=(u)2ull;goto l101;
l101:;v3=v3;goto l98;
l98:;v3=v3;goto l102;
l95:;if(s[17]!=N){goto l103;}goto l104;
l104:;v3=(u)6ull;goto l105;
l103:;v3=(u)0ull;goto l105;
l105:;v3=v3;goto l102;
l102:;v3=v3;goto l93;
l93:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(16);y=((i(*)(i,i))((u*)BLOCK(5))[6])((i)v1>>1,(i)v3>>1);r->x[0]=(u)y<<1;r->n=1;}s[11]=r->x[0];r->x[0]=s[15];r->x[1]=s[11];CALL(M(K(23)+11),2,17);c=s[10]==K(32);if(c){goto l106;}goto l107;
l106:;if(s[18]!=N){goto l108;}goto l107;
l108:;r->x[0]=s[11];r->x[1]=(u)0ull;r->x[2]=(u)4ull;CALL(M(K(33)+11),3,18);goto l107;
l107:;if(s[18]!=N){goto l109;}goto l110;
l109:;v1=N;goto l111;
l110:;v1=T;goto l111;
l111:;c=s[14]==K(17);v3=(c?T:N);r->x[0]=s[11];r->x[1]=s[16];r->x[2]=v1;r->x[3]=v3;r->x[4]=s[12];CALL(M(K(34)+11),5,19);s[11]=r->x[0];v1=(s[11]&15)<<1;c=v1==(u)6ull;if(c){goto l112;}goto l113;
l112:;v1=M(s[11]+((i)(u)10ull>>1));c=v1==K(35);if(c){goto l114;}goto l113;
l114:;STORE(s[12],s[11]+((i)(u)218ull>>1));goto l115;
l113:;r->x[0]=s[12];r->x[1]=s[11];CALL(M(K(36)+11),2,20);goto l115;
l115:;c=s[14]==K(18);if(c){goto l116;}goto l117;
l117:;if(s[17]!=N){goto l118;}goto l119;
l119:;if(s[18]!=N){goto l118;}goto l116;
l116:;r->x[0]=s[11];CALL(M(K(37)+11),1,21);c=s[14]==K(18);if(c){goto l120;}goto l121;
l120:;r->x[0]=s[11];r->n=1;RETURN;
l121:;r->x[0]=s[9];r->x[1]=K(4);r->x[2]=s[12];JUMP(M(K(38)+11),3);
l118:;r->x[0]=s[11];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(39)+11),2,22);stuck();}stuck();}
u f7550(run*r,u at){enum{base=7550};u v1,v2;BEGIN(96)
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
u f7577(run*r,u at){enum{base=7577};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i))((u*)BLOCK(5))[7])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,2);stuck();}stuck();}
u f7580(run*r,u at){enum{base=7580};u v1;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[1]=x;if(r->n!=1)goto bad;s[2]=r->x[0];v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[2];JUMP(M(K(1)+11),1);
l2:;s[3]=M(K(2)+11);r->x[0]=s[2];CALL(M(K(3)+11),1,2);s[2]=r->x[0];v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(4)+11),1,3);if(r->n>8){s[0]=r->more;CALL(M(K(5)+11),9,4);}else{CALL(M(K(3)+11),r->n,5);}v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(6)+11),2,6);v1=r->x[0];x=v1;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(9)+11),0,8);stuck();}CALL(r->f0,r->n,9);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f7591(run*r,u at){enum{base=7591};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];JUMP(M(K(1)+11),1);
l2:;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f7595(run*r,u at){enum{base=7595};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=M(s[0]+33);STORE(N,v1-1);goto l2;
l2:;v1=M(s[0]+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f7600(run*r,u at){enum{base=7600};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l2:;s[2]=M(s[0]+41);v1=M(s[0]+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}}r->x[0]=v1;CALL(r->f,1,4);v1=M(s[0]+33);STORE(T,v1-1);goto l1;
l1:;v1=M(s[0]+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}}r->x[0]=s[1];JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,6);stuck();}stuck();}
u f7607(run*r,u at){enum{base=7607};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+41);s[2]=v1;goto l5;
l4:;v1=M(s[0]+49);s[2]=v1;goto l5;
l5:;if(s[1]!=N){goto l6;}goto l7;
l6:;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l8;}goto l9;
l8:;v1=M(s[0]+57);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=M(s[0]+33);STORE(N,v1-1);goto l9;
l9:;v1=M(s[0]+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}}r->x[0]=s[1];JUMP(r->f,1);
l7:;r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,4);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f7613(run*r,u at){enum{base=7613};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[1]=x+1;l2:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=v1;CALL(M(K(2)+11),3,3);v1=M(s[1]-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f7618(run*r,u at){enum{base=7618};u v1,v2;BEGIN(32)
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
u f7625(run*r,u at){enum{base=7625};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[6]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[7]=x+7;s[1]=BLOCK(3);s[2]=s[7];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);r->x[0]=s[6];CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,4);s[8]=r->x[0];r->x[0]=s[8];r->x[1]=s[6];CALL(M(K(5)+11),2,5);v1=r->x[0];r->x[0]=s[8];r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(6)+11),3,6);if(r->n>8){s[0]=r->more;CALL(M(K(7)+11),9,7);}else{CALL(M(K(8)+11),r->n,8);}s[8]=r->x[0];CLOSE;r->f=s[7];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,9);stuck();}}CALL(r->f,0,10);r->x[0]=s[8];JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f7637(run*r,u at){enum{base=7637};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7639(run*r,u at){enum{base=7639};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);s[6]=r->x[0];r->x[0]=s[6];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(4);y=((i(*)(i,i))((u*)BLOCK(5))[6])((i)v1>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}s[7]=r->x[0];r->x[0]=s[6];r->x[1]=s[7];CALL(M(K(3)+11),2,5);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(4)+11),1,6);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=s[7];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;s[1]=BLOCK(3);s[2]=s[6];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(i))((u*)BLOCK(5))[8])((i)s[7]>>1);r->x[0]=(u)y<<1;r->n=1;}s[8]=r->x[0];{u a=(u)80000ull,b=s[8];if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;s[9]=(u)80000ull;goto l4;
l3:;s[9]=s[8];goto l4;
l4:;r->x[0]=s[9];r->x[1]=K(7);r->x[2]=K(8);CALL(M(K(9)+11),3,9);s[10]=r->x[0];s[11]=(u)0ull;goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,10);}{u a=s[11],b=s[8];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l7;
l6:;v1=s[10]&~(u)15;v1=v1+((i)(u)32ull>>1);v1=v1+((i)s[11]>>1);{u a=s[8],b=s[11];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,12);v1=s[12];x=r->x[0];}}v2=x;{u a=(u)536870912ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[13]=v2;s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,13);v2=s[13];v1=s[12];x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l8:;v2=(u)536870912ull;goto l10;
l9:;v2=v2;goto l10;
l10:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(14);y=((i(*)(i,i,i))((u*)BLOCK(5))[1])((i)s[7]>>1,(i)v1>>1,(i)v2>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[12]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,15);v1=s[12];x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l11;
l11:;{u a=s[11],b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,16);x=r->x[0];}}v1=x;goto l12;
l12:;s[11]=v1;goto l5;
l7:;{u a=s[11],b=s[9];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l13;}goto l14;
l13:;CLOSE;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(16)+11),2,18);stuck();}}CALL(r->f,0,19);r->x[0]=s[10];r->n=1;RETURN;
l14:;r->x[0]=s[10];r->x[1]=(u)0ull;r->x[2]=s[11];CALL(M(K(17)+11),3,20);if(r->n>8){s[0]=r->more;CALL(M(K(18)+11),9,21);}else{CALL(M(K(19)+11),r->n,22);}s[11]=r->x[0];CLOSE;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(16)+11),2,23);stuck();}}CALL(r->f,0,24);r->x[0]=s[11];JUMP(M(K(20)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,25);stuck();}stuck();}
u f7665(run*r,u at){enum{base=7665};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i))((u*)BLOCK(5))[7])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,2);stuck();}stuck();}
u f7668(run*r,u at){enum{base=7668};u v1;BEGIN(192)
ENTER(192);k=r->f;s[23]=k;s[14]=0;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[15]=r->x[0];s[16]=r->x[1];r->x[0]=s[15];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;r->x[2]=K(2);CALL(M(K(3)+11),3,2);s[17]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,3);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[18]=x+1;l2:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(4)+11),1,4);goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)528651ull;o[5]=s[18];o[6]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[19]=x+7;s[0]=BLOCK(3);s[1]=s[19];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=s[17];r->x[1]=K(6);r->x[2]=K(7);CALL(M(K(8)+11),3,5);v1=r->x[0];l3:x=r->room+48;if(x>BLOCK(2)){s[20]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,6);v1=s[20];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[21]=x+7;s[5]=BLOCK(3);s[6]=s[21];s[7]=0;s[8]=BLOCK(4);s[9]=r->fp;BLOCK(3)=(u)(s+5);r->x[0]=s[16];r->x[1]=v1;CALL(M(K(10)+11),2,7);CLOSE;r->f=s[21];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,8);stuck();}}CALL(r->f,0,9);r->x[0]=s[17];CALL(M(K(8)+11),1,10);v1=r->x[0];l4:x=r->room+48;if(x>BLOCK(2)){s[20]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,11);v1=s[20];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[21]=x+7;s[10]=BLOCK(3);s[11]=s[21];s[12]=0;s[13]=BLOCK(4);s[14]=r->fp;BLOCK(3)=(u)(s+10);r->x[0]=v1;CALL(M(K(14)+11),1,12);s[20]=r->x[0];CLOSE;r->f=s[21];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,13);stuck();}}CALL(r->f,0,14);r->x[0]=s[16];CALL(M(K(15)+11),1,15);v1=r->x[0];{u a=s[20],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;r->x[0]=K(17);r->x[1]=s[15];CALL(M(K(18)+11),2,17);goto l5;
l5:;r->x[0]=s[17];r->x[1]=s[15];CALL(M(K(19)+11),2,18);STORE(T,s[18]-1);CLOSE;r->f=s[19];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,19);stuck();}}CALL(r->f,0,20);r->x[0]=s[15];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,21);stuck();}stuck();}
u f7690(run*r,u at){enum{base=7690};u v1,v2;BEGIN(80)
ENTER(80);x=r->f;k=M(x+9);s[9]=k;s[5]=x;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=0)goto bad;v1=M(s[5]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=K(0);CALL(M(K(1)+11),1,2);s[6]=r->x[0];s[0]=BLOCK(3);s[1]=s[6];s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l3;
l3:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;l4:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(4)+11),1,4);v1=s[7];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=v1;v2=x+1;l5:x=M(K(2)+43);if(!x){s[8]=v2;r->x[0]=K(2);CALL(M(K(5)+11),1,5);v2=s[8];goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}v1=M(s[5]+41);r->x[0]=v1;CALL(M(K(6)+11),1,6);UNBIND;CLOSE;RETURN;
case 1:;l6:;s[7]=r->x[0];goto l7;
l7:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[6]+((i)(u)10ull>>1));c=v1==K(7);if(c){goto l10;}goto l11;
l10:;v1=M(s[6]+((i)(u)42ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[6];CALL(M(K(8)+11),1,7);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[6];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l13;
l13:;c=s[7]==(u)0ull;if(c){goto l14;}goto l15;
l14:;r->x[0]=N;r->x[1]=v1;r->n=2;RETURN;
l15:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f7700(run*r,u at){enum{base=7700};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7702(run*r,u at){enum{base=7702};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7704(run*r,u at){enum{base=7704};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)8192ull;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);v2=s[1]&~(u)15;v2=v2+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i,i,i))((u*)BLOCK(5))[10])((i)v1>>1,(i)v2>>1,(i)(u)8192ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=v1;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f7710(run*r,u at){enum{base=7710};u v1,v2,v3,v4,v5,v6,v7,v8,v9,v10,v11,v12,v13;BEGIN(304)
ENTER(304);k=r->f;s[37]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=(u)0x29;s[11]=(u)0x29;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=(u)0x29;s[16]=(u)0x29;s[17]=(u)0x29;s[18]=(u)0x29;s[19]=(u)0x29;s[20]=(u)0x29;s[21]=(u)0x29;s[22]=s[8];c=(i)(u)2ull<(i)s[22];if(c){goto l1;}goto l2;
l1:;v1=s[22]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[10],t2=s[11],t3=s[12],t4=s[13],t5=s[14],t6=s[15],t7=s[16],t8=s[17],t9=s[18],t10=s[19],t11=s[20],t12=s[21];s[23]=t0;s[24]=t1;s[25]=t2;s[26]=t3;s[27]=t4;s[28]=t5;s[29]=t6;s[30]=t7;s[31]=t8;s[32]=t9;s[33]=t10;s[34]=t11;s[35]=t12;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}x=s[23]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(3);if(c){goto l6;}goto l7;
l6:;v2=(u)0x29;c=s[24]==v2;if(c){goto l8;}goto l9;
l8:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l10;
l9:;v2=s[24];goto l10;
l10:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=s[30],t6=s[29],t7=s[28],t8=s[27],t9=s[26],t10=s[25],t11=v2;v10=t0;v3=t1;v5=t2;v6=t3;v2=t4;v9=t5;v7=t6;v8=t7;v4=t8;v1=t9;v11=t10;v12=t11;}goto l11;
l7:;c=v1==K(4);if(c){goto l12;}goto l13;
l12:;v2=(u)0x29;c=s[25]==v2;if(c){goto l14;}goto l15;
l14:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l16;
l15:;v2=s[25];goto l16;
l16:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=s[30],t6=s[29],t7=s[28],t8=s[27],t9=s[26],t10=v2;v9=t0;v2=t1;v7=t2;v6=t3;v8=t4;v5=t5;v4=t6;v3=t7;v1=t8;v10=t9;v11=t10;}goto l17;
l13:;c=v1==K(5);if(c){goto l18;}goto l19;
l18:;v2=(u)0x29;c=s[26]==v2;if(c){goto l20;}goto l21;
l20:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l22;
l21:;v2=s[26];goto l22;
l22:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=s[30],t6=s[29],t7=s[28],t8=s[27],t9=v2;v8=t0;v5=t1;v6=t2;v4=t3;v7=t4;v3=t5;v2=t6;v1=t7;v9=t8;v10=t9;}goto l23;
l19:;c=v1==K(6);if(c){goto l24;}goto l25;
l24:;v2=(u)0x29;c=s[27]==v2;if(c){goto l26;}goto l27;
l26:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l28;
l27:;v2=s[27];goto l28;
l28:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=s[30],t6=s[29],t7=s[28],t8=v2;v7=t0;v4=t1;v3=t2;v6=t3;v2=t4;v5=t5;v1=t6;v8=t7;v9=t8;}goto l29;
l25:;c=v1==K(7);if(c){goto l30;}goto l31;
l30:;v2=(u)0x29;c=s[28]==v2;if(c){goto l32;}goto l33;
l32:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l34;
l33:;v2=s[28];goto l34;
l34:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=s[30],t6=s[29],t7=v2;v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l35;
l31:;c=v1==K(8);if(c){goto l36;}goto l37;
l36:;v2=(u)0x29;c=s[29]==v2;if(c){goto l38;}goto l39;
l38:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l40;
l39:;v2=s[29];goto l40;
l40:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=s[30],t6=v2;v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l41;
l37:;c=v1==K(9);if(c){goto l42;}goto l43;
l42:;v2=(u)0x29;c=s[30]==v2;if(c){goto l44;}goto l45;
l44:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l46;
l45:;v2=s[30];goto l46;
l46:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=s[31],t5=v2;v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l47;
l43:;c=v1==K(10);if(c){goto l48;}goto l49;
l48:;v2=(u)0x29;c=s[31]==v2;if(c){goto l50;}goto l51;
l50:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l52;
l51:;v2=s[31];goto l52;
l52:;{u t0=s[35],t1=s[34],t2=s[33],t3=s[32],t4=v2;v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l53;
l49:;c=v1==K(11);if(c){goto l54;}goto l55;
l54:;v2=(u)0x29;c=s[32]==v2;if(c){goto l56;}goto l57;
l56:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l58;
l57:;v2=s[32];goto l58;
l58:;{u t0=s[35],t1=s[34],t2=s[33],t3=v2;v2=t0;v1=t1;v3=t2;v4=t3;}goto l59;
l55:;c=v1==K(12);if(c){goto l60;}goto l61;
l60:;v2=(u)0x29;c=s[33]==v2;if(c){goto l62;}goto l63;
l62:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l64;
l63:;v2=s[33];goto l64;
l64:;{u t0=s[35],t1=s[34],t2=v2;v1=t0;v2=t1;v3=t2;}goto l65;
l61:;c=v1==K(13);if(c){goto l66;}goto l67;
l66:;v2=(u)0x29;c=s[34]==v2;if(c){goto l68;}goto l69;
l68:;v2=s[23]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l70;
l69:;v2=s[34];goto l70;
l70:;{u t0=s[35],t1=v2;v1=t0;v2=t1;}goto l71;
l67:;c=v1==K(14);if(c){goto l72;}goto l73;
l72:;v1=(u)0x29;c=s[35]==v1;if(c){goto l74;}goto l75;
l74:;v1=s[23]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l76;
l75:;v1=s[35];goto l76;
l76:;v1=v1;goto l77;
l73:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,4);v1=r->x[0];r->x[0]=K(15);r->x[1]=v1;CALL(M(K(16)+11),2,5);v1=s[35];goto l77;
l77:;{u t0=v1,t1=s[34];v1=t0;v2=t1;}goto l71;
l71:;{u t0=v1,t1=v2,t2=s[33];v1=t0;v2=t1;v3=t2;}goto l65;
l65:;{u t0=v1,t1=v2,t2=v3,t3=s[32];v2=t0;v1=t1;v3=t2;v4=t3;}goto l59;
l59:;{u t0=v2,t1=v1,t2=v3,t3=v4,t4=s[31];v3=t0;v2=t1;v1=t2;v4=t3;v5=t4;}goto l53;
l53:;{u t0=v3,t1=v2,t2=v1,t3=v4,t4=v5,t5=s[30];v4=t0;v2=t1;v3=t2;v1=t3;v5=t4;v6=t5;}goto l47;
l47:;{u t0=v4,t1=v2,t2=v3,t3=v1,t4=v5,t5=v6,t6=s[29];v5=t0;v3=t1;v4=t2;v2=t3;v1=t4;v6=t5;v7=t6;}goto l41;
l41:;{u t0=v5,t1=v3,t2=v4,t3=v2,t4=v1,t5=v6,t6=v7,t7=s[28];v6=t0;v2=t1;v3=t2;v5=t3;v4=t4;v1=t5;v7=t6;v8=t7;}goto l35;
l35:;{u t0=v6,t1=v2,t2=v3,t3=v5,t4=v4,t5=v1,t6=v7,t7=v8,t8=s[27];v7=t0;v4=t1;v3=t2;v6=t3;v2=t4;v5=t5;v1=t6;v8=t7;v9=t8;}goto l29;
l29:;{u t0=v7,t1=v4,t2=v3,t3=v6,t4=v2,t5=v5,t6=v1,t7=v8,t8=v9,t9=s[26];v8=t0;v5=t1;v6=t2;v4=t3;v7=t4;v3=t5;v2=t6;v1=t7;v9=t8;v10=t9;}goto l23;
l23:;{u t0=v8,t1=v5,t2=v6,t3=v4,t4=v7,t5=v3,t6=v2,t7=v1,t8=v9,t9=v10,t10=s[25];v9=t0;v2=t1;v7=t2;v6=t3;v8=t4;v5=t5;v4=t6;v3=t7;v1=t8;v10=t9;v11=t10;}goto l17;
l17:;{u t0=v9,t1=v2,t2=v7,t3=v6,t4=v8,t5=v5,t6=v4,t7=v3,t8=v1,t9=v10,t10=v11,t11=s[24];v10=t0;v3=t1;v5=t2;v6=t3;v2=t4;v9=t5;v7=t6;v8=t7;v4=t8;v1=t9;v11=t10;v12=t11;}goto l11;
l11:;v13=s[23]+(u)4ull;c=(i)v13<(i)s[22];if(c){goto l78;}goto l79;
l78:;{u t0=v13,t1=v12,t2=v11,t3=v1,t4=v4,t5=v8,t6=v7,t7=v9,t8=v2,t9=v6,t10=v5,t11=v3,t12=v10;s[23]=t0;s[24]=t1;s[25]=t2;s[26]=t3;s[27]=t4;s[28]=t5;s[29]=t6;s[30]=t7;s[31]=t8;s[32]=t9;s[33]=t10;s[34]=t11;s[35]=t12;}goto l5;
l79:;{u t0=v12,t1=v11,t2=v1,t3=v4,t4=v8,t5=v7,t6=v9,t7=v2,t8=v6,t9=v5,t10=v3,t11=v10;v13=t0;v11=t1;v4=t2;v7=t3;v2=t4;v5=t5;v10=t6;v3=t7;v6=t8;v9=t9;v8=t10;v1=t11;}goto l80;
l2:;{u t0=s[10],t1=s[11],t2=s[12],t3=s[13],t4=s[14],t5=s[15],t6=s[16],t7=s[17],t8=s[18],t9=s[19],t10=s[20],t11=s[21];v13=t0;v11=t1;v4=t2;v7=t3;v2=t4;v5=t5;v10=t6;v3=t7;v6=t8;v9=t9;v8=t10;v1=t11;}goto l80;
l80:;v12=(u)0x29;c=v13==v12;if(c){goto l81;}goto l82;
l81:;v13=N;goto l83;
l82:;v13=v13;goto l83;
l83:;v12=(u)0x29;c=v11==v12;if(c){goto l84;}goto l85;
l84:;{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,6);stuck();}}v12=x;v11=v12;goto l86;
l85:;v11=v11;goto l86;
l86:;v12=(u)0x29;c=v4==v12;if(c){goto l87;}goto l88;
l87:;{u y=K(19);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,7);stuck();}}v12=x;v4=v12;goto l89;
l88:;v4=v4;goto l89;
l89:;v12=(u)0x29;c=v7==v12;if(c){goto l90;}goto l91;
l90:;{u y=K(20);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,8);stuck();}}v12=x;v7=v12;goto l92;
l91:;v7=v7;goto l92;
l92:;v12=(u)0x29;c=v2==v12;if(c){goto l93;}goto l94;
l93:;{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,9);stuck();}}v12=x;v2=v12;goto l95;
l94:;v2=v2;goto l95;
l95:;v12=(u)0x29;c=v5==v12;if(c){goto l96;}goto l97;
l96:;{u y=K(22);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,10);stuck();}}v12=x;v5=v12;goto l98;
l97:;v5=v5;goto l98;
l98:;v12=(u)0x29;c=v10==v12;if(c){goto l99;}goto l100;
l99:;{u y=K(23);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,11);stuck();}}v12=x;v10=v12;goto l101;
l100:;v10=v10;goto l101;
l101:;v12=(u)0x29;c=v3==v12;if(c){goto l102;}goto l103;
l102:;{u y=K(24);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,12);stuck();}}v12=x;v3=v12;goto l104;
l103:;v3=v3;goto l104;
l104:;v12=(u)0x29;c=v6==v12;if(c){goto l105;}goto l106;
l105:;{u y=K(25);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,13);stuck();}}v12=x;v6=v12;goto l107;
l106:;v6=v6;goto l107;
l107:;v12=(u)0x29;c=v9==v12;if(c){goto l108;}goto l109;
l108:;{u y=K(26);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,14);stuck();}}v12=x;v9=v12;goto l110;
l109:;v9=v9;goto l110;
l110:;v12=(u)0x29;c=v8==v12;if(c){goto l111;}goto l112;
l111:;{u y=K(27);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(18)+11),1,15);stuck();}}v12=x;v8=v12;goto l113;
l112:;v8=v8;goto l113;
l113:;v12=(u)0x29;c=v1==v12;if(c){goto l114;}goto l114;
l114:;l115:x=M(K(17)+43);if(!x){s[19]=v11;s[17]=v4;s[15]=v7;s[13]=v2;s[11]=v5;s[10]=v10;s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(17);CALL(M(K(28)+11),1,16);v11=s[19];v4=s[17];v7=s[15];v2=s[13];v5=s[11];v10=s[10];v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l115;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v11;}l116:x=M(K(19)+43);if(!x){s[17]=v4;s[15]=v7;s[13]=v2;s[11]=v5;s[10]=v10;s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(19);CALL(M(K(28)+11),1,17);v4=s[17];v7=s[15];v2=s[13];v5=s[11];v10=s[10];v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l116;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v4;}l117:x=M(K(20)+43);if(!x){s[15]=v7;s[13]=v2;s[11]=v5;s[10]=v10;s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(20);CALL(M(K(28)+11),1,18);v7=s[15];v2=s[13];v5=s[11];v10=s[10];v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l117;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v7;}l118:x=M(K(21)+43);if(!x){s[13]=v2;s[11]=v5;s[10]=v10;s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(21);CALL(M(K(28)+11),1,19);v2=s[13];v5=s[11];v10=s[10];v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l118;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}l119:x=M(K(22)+43);if(!x){s[11]=v5;s[10]=v10;s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(22);CALL(M(K(28)+11),1,20);v5=s[11];v10=s[10];v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l119;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v5;}l120:x=M(K(23)+43);if(!x){s[10]=v10;s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(23);CALL(M(K(28)+11),1,21);v10=s[10];v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l120;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v10;}l121:x=M(K(24)+43);if(!x){s[12]=v3;s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(24);CALL(M(K(28)+11),1,22);v3=s[12];v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l121;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}l122:x=M(K(25)+43);if(!x){s[14]=v6;s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(25);CALL(M(K(28)+11),1,23);v6=s[14];v9=s[16];v8=s[18];v13=s[21];goto l122;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v6;}l123:x=M(K(26)+43);if(!x){s[16]=v9;s[18]=v8;s[21]=v13;r->x[0]=K(26);CALL(M(K(28)+11),1,24);v9=s[16];v8=s[18];v13=s[21];goto l123;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v9;}l124:x=M(K(27)+43);if(!x){s[18]=v8;s[21]=v13;r->x[0]=K(27);CALL(M(K(28)+11),1,25);v8=s[18];v13=s[21];goto l124;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v8;}r->x[0]=v13;CALL(M(K(29)+11),1,26);v13=r->x[0];r->x[0]=s[9];r->x[1]=v13;CALL(M(K(30)+11),2,27);UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;UNBIND;r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(31)+11),2,28);stuck();}stuck();}
u f7739(run*r,u at){enum{base=7739};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;l3:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=s[1];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=T;}r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,3);UNBIND;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f7744(run*r,u at){enum{base=7744};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;l3:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=s[1];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,3);UNBIND;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f7749(run*r,u at){enum{base=7749};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f7754(run*r,u at){enum{base=7754};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=N;r->n=0;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f7758(run*r,u at){enum{base=7758};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=s[1];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7762(run*r,u at){enum{base=7762};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=s[1];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7766(run*r,u at){enum{base=7766};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];CALL(M(K(1)+11),0,2);s[11]=r->x[0];v1=M(K(2)+11);((u*)(B+0x8000))[0]=s[9];((u*)(B+0x8000))[1]=K(3);((u*)(B+0x8000))[2]=s[11];x=s[10];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,3)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);r->x[0]=s[11];JUMP(M(K(7)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f7773(run*r,u at){enum{base=7773};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];v1=v1&~(u)15;v1=v1<<(((i)(u)2ull>>1)&63);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7776(run*r,u at){enum{base=7776};u v1;BEGIN(32)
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
u f7789(run*r,u at){enum{base=7789};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}s[2]=x;c=s[2]==(u)4ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=K(3);r->x[1]=s[1];CALL(M(K(4)+11),2,3);goto l2;
l4:;c=s[2]==(u)16ull;if(c){goto l5;}goto l6;
l5:;r->x[0]=K(5);r->x[1]=s[1];CALL(M(K(4)+11),2,4);goto l2;
l6:;c=s[2]==(u)32ull;if(c){goto l7;}goto l8;
l7:;r->x[0]=K(6);r->x[1]=s[1];CALL(M(K(4)+11),2,5);goto l2;
l8:;c=s[2]==(u)20ull;if(c){goto l2;}goto l9;
l9:;r->x[0]=(u)8969ull;r->x[1]=s[1];CALL(M(K(7)+11),2,6);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,7);stuck();}}v1=x;r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(8)+11),2,8);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,9);r->x[0]=(u)29193ull;r->x[1]=s[1];CALL(M(K(7)+11),2,10);goto l2;
l2:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,11);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(8)+11),2,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,13);{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,14);stuck();}}v1=x;if(v1!=N){goto l10;}goto l11;
l10:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,15);stuck();}}v1=x;c=v1==(u)20ull;if(c){goto l12;}goto l11;
l12:;r->x[0]=(u)11785ull;r->x[1]=s[1];JUMP(M(K(7)+11),2);
l11:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,16);stuck();}stuck();}
u f7806(run*r,u at){enum{base=7806};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,4);r->x[0]=(u)12041ull;r->x[1]=s[1];CALL(M(K(4)+11),2,5);l5:x=M(K(5)+43);if(!x){r->x[0]=K(5);CALL(M(K(6)+11),1,6);goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[0];CALL(M(K(7)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,8);UNBIND;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(8)+11),1,9);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=K(9);r->x[1]=s[1];CALL(M(K(10)+11),2,10);r->x[0]=s[0];CALL(M(K(11)+11),1,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(12)+11),2,12);r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(4)+11),2,13);r->x[0]=s[0];CALL(M(K(13)+11),1,14);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(12)+11),2,15);r->x[0]=(u)10505ull;r->x[1]=s[1];JUMP(M(K(4)+11),2);
l7:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(14)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,16);stuck();}stuck();}
u f7823(run*r,u at){enum{base=7823};u v1,v2,v3,v4,v5,v6,v7;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];s[2]=(r->n>1?r->x[1]:N);{u a=s[1],b=(u)2ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;c=v1==(u)0ull;s[3]=(c?T:N);r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(4)+11),2,5);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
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
l12:;r->x[0]=s[1];CALL(M(K(9)+11),1,21);v1=r->x[0];{u a=v1,b=s[2];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,22);x=r->x[0];}}v1=x;{u a=v1,b=(u)18446744073709551614ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,23);x=r->x[0];}}v1=x;{u a=v1,b=(u)60206ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,24);x=r->x[0];}}v1=x;c=!(v1&1);if(c){goto l16;}goto l17;
l16:;v3=(u)quotient(v1,(u)200000ull)<<1;v2=(u)((i)v3>>1)*(u)200000ull;v2=v1-v2;c=(i)v2<(i)(u)0ull;if(c){goto l18;}goto l19;
l18:;v2=v3-(u)2ull;v3=v2;goto l20;
l19:;v3=v3;goto l20;
l20:;s[2]=v3;goto l21;
l17:;r->x[0]=v1;r->x[1]=(u)200000ull;CALL(M(K(11)+11),2,25);v1=r->x[0];s[2]=v1;goto l21;
l21:;{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,26);x=r->x[0];}}c=x!=N;if(c){goto l22;}goto l23;
l23:;r->x[0]=(u)20ull;r->x[1]=s[2];CALL(M(K(12)+11),2,27);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,28);x=r->x[0];}}v1=x;{u t0=v1,t1=s[5],t2=s[4],t3=s[6];v2=t0;v3=t1;v1=t2;v4=t3;}goto l24;
l22:;{u a=(u)0ull,b=s[2];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,29);x=r->x[0];}}v1=x;r->x[0]=(u)20ull;r->x[1]=v1;CALL(M(K(12)+11),2,30);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,31);v1=s[1];x=r->x[0];}}v3=x;{u a=s[5],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[1]=v1;s[4]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,32);v1=s[1];v3=s[4];x=r->x[0];}}v2=x;{u a=s[6],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v2;s[4]=v3;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,33);v2=s[5];v3=s[4];x=r->x[0];}}v1=x;{u t0=s[0],t1=v2,t2=v3,t3=v1;v2=t0;v3=t1;v1=t2;v4=t3;}goto l24;
l24:;{u t0=v2,t1=s[2];s[2]=t0;s[6]=t1;}goto l25;
l25:;if(r->sp<BLOCK(1)){s[5]=v3;s[0]=v1;s[4]=v4;CALL(M(K(13)+11),0,34);v3=s[5];v1=s[0];v4=s[4];}if(s[3]!=N){goto l26;}goto l27;
l26:;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v3;s[0]=v1;s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,35);v3=s[5];v1=s[0];v4=s[4];x=r->x[0];}}v2=x;{u a=v2,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[5]=v3;s[0]=v1;s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,36);v3=s[5];v1=s[0];v4=s[4];x=r->x[0];}}c=x!=N;if(c){goto l28;}goto l29;
l28:;v2=N;goto l30;
l29:;v2=T;goto l30;
l30:;v2=v2;goto l31;
l27:;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v3;s[0]=v1;s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,37);v3=s[5];v1=s[0];v4=s[4];x=r->x[0];}}v2=x;{u a=v2,b=s[2];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[5]=v3;s[0]=v1;s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,38);v3=s[5];v1=s[0];v4=s[4];x=r->x[0];}}c=x!=N;v2=(c?T:N);v2=v2;goto l31;
l31:;if(v2!=N){goto l32;}goto l33;
l32:;{u a=s[2],b=(u)20ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[5]=v3;s[0]=v1;s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,39);v3=s[5];v1=s[0];v4=s[4];x=r->x[0];}}v2=x;{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[5]=v3;s[0]=v1;s[4]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,40);v2=s[1];v3=s[5];v1=s[0];v4=s[4];x=r->x[0];}}v5=x;goto l34;
l34:;{u t0=v2,t1=v5;s[2]=t0;s[6]=t1;}goto l25;
l33:;{u t0=v1,t1=v3,t2=v4,t3=N;v2=t0;s[0]=t1;s[5]=t2;s[4]=t3;}goto l35;
l35:;if(r->sp<BLOCK(1)){s[1]=v2;CALL(M(K(13)+11),0,41);v2=s[1];}{u a=v2,b=(u)20ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,42);x=r->x[0];}}v2=x;r->x[0]=v2;r->x[1]=s[2];CALL(M(K(14)+11),2,43);v2=r->x[0];v1=(r->n>1?r->x[1]:N);{u a=s[0],b=(u)20ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,44);v1=s[7];v2=s[1];x=r->x[0];}}v3=x;{u a=s[5],b=(u)20ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,45);v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}v4=x;if(s[3]!=N){goto l36;}goto l37;
l36:;{u a=v1,b=v4;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[5]=v4;s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,46);v4=s[5];v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l38;}goto l39;
l38:;v5=N;goto l40;
l39:;v5=T;goto l40;
l40:;v5=v5;goto l41;
l37:;{u a=v1,b=v4;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[5]=v4;s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,47);v4=s[5];v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}c=x!=N;v5=(c?T:N);v5=v5;goto l41;
l41:;if(s[3]!=N){goto l42;}goto l43;
l42:;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[8]=v5;s[5]=v4;s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,48);v5=s[8];v4=s[5];v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}v6=x;{u a=v6,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[8]=v5;s[5]=v4;s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,49);v5=s[8];v4=s[5];v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l44;}goto l45;
l44:;v6=N;goto l46;
l45:;v6=T;goto l46;
l46:;v6=v6;goto l47;
l43:;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[8]=v5;s[5]=v4;s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,50);v5=s[8];v4=s[5];v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}v6=x;{u a=v6,b=s[2];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){s[8]=v5;s[5]=v4;s[0]=v3;s[7]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,51);v5=s[8];v4=s[5];v3=s[0];v1=s[7];v2=s[1];x=r->x[0];}}c=x!=N;v6=(c?T:N);v6=v6;goto l47;
l47:;if(v5!=N){goto l48;}goto l49;
l49:;if(v6!=N){goto l48;}goto l50;
l50:;l51:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;s[5]=v4;s[0]=v3;s[7]=v1;r->x[0]=32;CALL(M(K(15)+11),1,52);v2=s[1];v4=s[5];v3=s[0];v1=s[7];goto l51;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v7=x+1;goto l52;
l48:;if(v5!=N){goto l53;}goto l54;
l53:;if(v6!=N){goto l54;}goto l55;
l55:;v2=v2;goto l56;
l54:;if(v6!=N){goto l57;}goto l58;
l57:;if(v5!=N){goto l58;}goto l59;
l59:;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,53);x=r->x[0];}}v6=x;v2=v6;goto l60;
l58:;{u a=v1,b=(u)4ull;if(!(!(a&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,54);v2=s[1];x=r->x[0];}}v6=x;{u a=v6,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,55);v2=s[1];x=r->x[0];}}c=x!=N;if(c){goto l61;}goto l62;
l61:;v2=v2;goto l63;
l62:;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,56);x=r->x[0];}}v2=x;v2=v2;goto l63;
l63:;v2=v2;goto l60;
l60:;v2=v2;goto l56;
l56:;l64:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(15)+11),1,57);v2=s[1];goto l64;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v6=x+1;goto l65;
l52:;{u t0=v1,t1=v3,t2=v4,t3=v7;v2=t0;s[0]=t1;s[5]=t2;s[4]=t3;}goto l35;
l65:;r->x[0]=v6;CALL(M(K(16)+11),1,58);v2=r->x[0];r->x[0]=v2;r->x[1]=s[6];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,59);stuck();}stuck();}
u f7883(run*r,u at){enum{base=7883};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;c=(s[1]&255)==0x19;if(c){goto l1;}goto l2;
l1:;v2=K(2);goto l3;
l2:;v2=K(3);goto l3;
l3:;c=v1==v2;if(c){goto l4;}goto l5;
l4:;s[3]=N;goto l6;
l5:;c=(s[1]&255)==0x19;if(c){goto l7;}goto l8;
l7:;v1=(u)26121ull;goto l9;
l8:;v1=(u)25609ull;goto l9;
l9:;s[3]=v1;goto l6;
l6:;r->x[0]=s[1];CALL(M(K(4)+11),1,2);if(r->n>8){s[0]=r->more;CALL(M(K(5)+11),9,3);}else{CALL(M(K(6)+11),r->n,4);}v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,7);stuck();}v1=M(v1-1);c=v1==(u)18446744073709551614ull;if(c){goto l10;}goto l11;
l10:;r->x[0]=(u)11529ull;r->x[1]=s[2];CALL(M(K(8)+11),2,8);r->x[0]=s[1];CALL(M(K(9)+11),1,9);v1=r->x[0];s[1]=v1;goto l12;
l11:;s[1]=s[1];goto l12;
l12:;l13:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(10)+11),1,10);goto l13;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[4]=x+7;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,11);x=r->x[0];}}c=x!=N;if(c){goto l14;}goto l15;
l14:;r->x[0]=K(13);r->x[1]=s[2];CALL(M(K(14)+11),2,12);if(s[3]!=N){goto l16;}goto l17;
l16:;r->x[0]=s[3];r->x[1]=s[2];CALL(M(K(8)+11),2,13);r->x[0]=(u)12297ull;r->x[1]=s[2];JUMP(M(K(8)+11),2);
l17:;r->x[0]=N;r->n=1;RETURN;
l15:;r->x[0]=s[1];CALL(M(K(15)+11),1,14);s[1]=r->x[0];s[5]=(r->n>1?r->x[1]:N);r->x[0]=s[1];CALL(M(K(16)+11),1,15);s[6]=r->x[0];{u a=(u)18446744073709551610ull,b=s[5];if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l18:;{u a=s[5],b=(u)16ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l20;}goto l19;
l20:;{u a=s[5],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l22;
l22:;r->x[0]=K(19);r->x[1]=s[2];CALL(M(K(14)+11),2,19);{u a=(u)0ull,b=s[5];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,20);x=r->x[0];}}s[7]=x;s[8]=(u)0ull;goto l23;
l24:;if(r->sp<BLOCK(1)){CALL(M(K(21)+11),0,21);}r->x[0]=(u)12297ull;r->x[1]=s[2];CALL(M(K(8)+11),2,22);{u a=s[8],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,23);x=r->x[0];}}v1=x;s[8]=v1;goto l23;
l23:;{u a=s[8],b=s[7];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,24);x=r->x[0];}}c=x!=N;if(c){goto l24;}goto l25;
l25:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(23);CALL(M(K(7)+11),2,25);stuck();}}r->x[0]=s[1];CALL(r->f,1,26);goto l26;
l21:;{u a=s[5],b=s[6];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,27);x=r->x[0];}}c=x!=N;if(c){goto l27;}goto l28;
l28:;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(23);CALL(M(K(7)+11),2,28);stuck();}}r->x[0]=s[1];CALL(r->f,1,29);{u a=s[5],b=s[6];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,30);x=r->x[0];}}s[6]=x;s[7]=(u)0ull;goto l29;
l30:;if(r->sp<BLOCK(1)){CALL(M(K(21)+11),0,31);}r->x[0]=(u)12297ull;r->x[1]=s[2];CALL(M(K(8)+11),2,32);{u a=s[7],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,33);x=r->x[0];}}v1=x;s[7]=v1;goto l29;
l29:;{u a=s[7],b=s[6];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,34);x=r->x[0];}}c=x!=N;if(c){goto l30;}goto l31;
l31:;r->x[0]=K(24);r->x[1]=s[2];CALL(M(K(14)+11),2,35);goto l26;
l27:;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=s[5];CALL(M(K(25)+11),3,36);v1=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(23);CALL(M(K(7)+11),2,37);stuck();}}r->x[0]=v1;CALL(r->f,1,38);r->x[0]=(u)11785ull;r->x[1]=s[2];CALL(M(K(8)+11),2,39);r->x[0]=s[5];r->x[1]=s[1];CALL(M(K(26)+11),2,40);v1=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(23);CALL(M(K(7)+11),2,41);stuck();}}r->x[0]=v1;CALL(r->f,1,42);goto l26;
l26:;if(s[3]!=N){goto l32;}goto l33;
l32:;r->x[0]=s[3];r->x[1]=s[2];CALL(M(K(8)+11),2,43);r->x[0]=(u)12297ull;r->x[1]=s[2];JUMP(M(K(8)+11),2);
l33:;r->x[0]=N;r->n=1;RETURN;
l19:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,44);stuck();}v1=M(s[1]-1);l34:x=r->room+16;if(x>BLOCK(2)){s[6]=v1;r->x[0]=32;CALL(M(K(10)+11),1,45);v1=s[6];goto l34;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(23);CALL(M(K(7)+11),2,46);stuck();}}r->x[0]=v2;CALL(r->f,1,47);r->x[0]=(u)11785ull;r->x[1]=s[2];CALL(M(K(8)+11),2,48);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,49);stuck();}v1=M(s[1]+7);if(v1!=N){goto l35;}goto l36;
l35:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,50);stuck();}v1=M(s[1]+7);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(23);CALL(M(K(7)+11),2,51);stuck();}}r->x[0]=v1;CALL(r->f,1,52);goto l37;
l36:;r->x[0]=(u)12297ull;r->x[1]=s[2];CALL(M(K(8)+11),2,53);goto l37;
l37:;if(s[3]!=N){goto l38;}goto l39;
l38:;v1=s[3];goto l40;
l39:;v1=(u)25865ull;goto l40;
l40:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(8)+11),2,54);{u a=s[5],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,55);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(27)+11),2,56);v1=r->x[0];r->x[0]=v1;r->x[1]=s[2];JUMP(M(K(14)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(28)+11),2,57);stuck();}stuck();}
u f7941(run*r,u at){enum{base=7941};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[2]=M(s[1]+7);{u a=v1,b=(u)96ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;v1=v1<<7|9;v2=M(s[0]+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,5);s[1]=s[2];goto l1;
l1:;if(s[1]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f7948(run*r,u at){enum{base=7948};u v1;BEGIN(16)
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
u f7961(run*r,u at){enum{base=7961};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,3);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l6:;r->x[0]=s[0];JUMP(M(K(6)+11),1);
l5:;r->x[0]=N;r->n=1;RETURN;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f7969(run*r,u at){enum{base=7969};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=(u)11785ull;CALL(M(K(0)+11),1,2);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f7974(run*r,u at){enum{base=7974};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(2)+11),2);
l1:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(7)+11),1,6);s[2]=r->x[0];r->x[0]=(u)8969ull;CALL(M(K(7)+11),1,7);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l6;
l7:;r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(9)+11),2,9);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,10);v1=r->x[0];if(v1!=N){goto l6;}goto l6;
l3:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(2)+11),2);
l6:;r->x[0]=(u)31753ull;r->x[1]=s[1];CALL(M(K(10)+11),2,11);l8:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(11)+11),1,12);goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=N;r->x[1]=v1;r->x[2]=s[0];CALL(M(K(13)+11),3,13);r->x[0]=(u)31753ull;r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f7989(run*r,u at){enum{base=7989};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=(u)23561ull;r->x[1]=v1;CALL(M(K(2)+11),2,2);goto l2;
l2:;v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7993(run*r,u at){enum{base=7993};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[2]=x;c=s[2]==K(2);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(4)+11),2);
l2:;c=s[2]==K(5);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(6)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(4)+11),2);
l4:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f7998(run*r,u at){enum{base=7998};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);s[4]=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;if(s[4]!=N){goto l3;}goto l4;
l4:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,4);stuck();}}v1=x;if(v1!=N){goto l5;}goto l2;
l5:;r->x[0]=K(5);r->x[1]=s[2];CALL(M(K(6)+11),2,5);goto l2;
l3:;r->x[0]=s[4];CALL(M(K(7)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,7);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=(u)14857ull;r->x[1]=s[2];CALL(M(K(10)+11),2,8);goto l2;
l7:;{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,9);stuck();}}v1=x;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(12)+11),2,10);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l8;}goto l9;
l8:;c=v1==s[1];v1=(c?T:N);v1=v1;goto l10;
l9:;v1=N;goto l10;
l10:;if(v1!=N){goto l2;}goto l11;
l11:;r->x[0]=s[4];CALL(M(K(7)+11),1,11);v1=r->x[0];r->x[0]=v1;r->x[1]=K(13);CALL(M(K(9)+11),2,12);v1=r->x[0];if(v1!=N){goto l12;}goto l13;
l12:;v1=K(14);goto l14;
l13:;v1=N;goto l14;
l14:;if(v1!=N){goto l15;}goto l16;
l15:;v1=v1;goto l17;
l16:;r->x[0]=s[4];CALL(M(K(7)+11),1,13);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(15)+11),2,14);r->x[0]=s[3];r->x[1]=s[4];CALL(M(K(12)+11),2,15);if(r->n>8){s[0]=r->more;CALL(M(K(16)+11),9,16);}else{CALL(M(K(17)+11),r->n,17);}v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(17);CALL(M(K(18)+11),2,18);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(17);CALL(M(K(18)+11),2,19);stuck();}v1=M(v1-1);c=v1==K(19);if(c){goto l18;}goto l19;
l18:;v1=K(20);goto l20;
l19:;v1=K(21);goto l20;
l20:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(6)+11),2,20);goto l2;
l2:;r->x[0]=s[3];r->x[1]=s[2];JUMP(M(K(15)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(22)+11),2,21);stuck();}stuck();}
u f8020(run*r,u at){enum{base=8020};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=(u)8713ull;r->x[1]=s[1];CALL(M(K(0)+11),2,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[2]=r->x[0];s[3]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}{u a=s[0],b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}s[4]=x;r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,5);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=(u)23561ull;r->x[1]=s[1];CALL(M(K(0)+11),2,6);goto l4;
l4:;r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(0)+11),2,7);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;s[3]=v1;goto l1;
l1:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l5;
l5:;r->x[0]=(u)8713ull;r->x[1]=s[1];JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f8031(run*r,u at){enum{base=8031};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=s[1];CALL(M(K(1)+11),2,1);r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f8035(run*r,u at){enum{base=8035};u v1,v2;BEGIN(32)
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
u f8056(run*r,u at){enum{base=8056};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];{u t0=(u)0ull,t1=v1;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l2;}goto l3;
l2:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=K(4);r->x[1]=s[0];CALL(M(K(5)+11),2,5);r->x[0]=N;r->n=1;RETURN;
l3:;if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}v1=M(s[2]-1);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(8)+11),2,7);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(6);CALL(M(K(7)+11),2,8);stuck();}s[2]=M(s[2]+7);{u a=s[1],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,9);x=r->x[0];}}s[1]=x;if(s[2]!=N){goto l5;}goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
l5:;r->x[0]=(u)8201ull;r->x[1]=s[0];CALL(M(K(10)+11),2,10);c=(s[2]&15)==1&&s[2]!=N;if(c){goto l7;}goto l8;
l8:;r->x[0]=K(11);r->x[1]=s[0];CALL(M(K(5)+11),2,11);r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(8)+11),2,12);r->x[0]=N;r->n=1;RETURN;
l7:;{u t0=s[1],t1=s[2];s[1]=t0;s[2]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f8070(run*r,u at){enum{base=8070};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];c=v1==K(2);if(c){goto l3;}goto l2;
l3:;r->x[0]=K(3);r->x[1]=s[1];CALL(M(K(4)+11),2,3);r->x[0]=s[0];CALL(M(K(5)+11),1,4);s[2]=r->x[0];s[3]=(u)0ull;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,5);}{u a=s[0],b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,6);x=r->x[0];}}v1=x;c=v1==(u)2ull;if(c){goto l6;}goto l7;
l6:;v1=(u)12553ull;goto l8;
l7:;v1=(u)12297ull;goto l8;
l8:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(8)+11),2,7);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,8);x=r->x[0];}}v1=x;s[3]=v1;goto l4;
l4:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l9;
l9:;r->x[0]=N;r->n=1;RETURN;
l2:;{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,10);stuck();}}v1=x;if(v1!=N){goto l10;}goto l11;
l11:;r->x[0]=K(13);r->x[1]=s[1];CALL(M(K(4)+11),2,11);r->x[0]=s[0];CALL(M(K(14)+11),1,12);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(15)+11),2,13);r->x[0]=K(16);r->x[1]=s[1];JUMP(M(K(4)+11),2);
l10:;r->x[0]=s[0];CALL(M(K(0)+11),1,14);v1=r->x[0];if(v1!=N){goto l12;}goto l13;
l12:;{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,15);stuck();}}v1=x;if(v1!=N){goto l14;}goto l15;
l14:;{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,16);stuck();}}v1=x;{u y=K(17);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,17);stuck();}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l16:;r->x[0]=(u)8969ull;r->x[1]=s[1];JUMP(M(K(8)+11),2);
l15:;{u y=K(18);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,19);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,20);x=r->x[0];}}v1=x;l17:x=M(K(18)+43);if(!x){s[3]=v1;r->x[0]=K(18);CALL(M(K(19)+11),1,21);v1=s[3];goto l17;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=K(20);r->x[1]=s[1];CALL(M(K(4)+11),2,22);r->x[0]=s[0];CALL(M(K(5)+11),1,23);s[3]=r->x[0];s[2]=(u)0ull;goto l18;
l19:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,24);}{u a=s[2],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,25);x=r->x[0];}}c=x!=N;if(c){goto l20;}goto l21;
l20:;r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(8)+11),2,26);goto l21;
l21:;{u y=K(22);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,27);stuck();}}v1=x;if(v1!=N){goto l22;}goto l23;
l22:;{u y=K(22);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(12)+11),1,28);stuck();}}v1=x;{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,29);x=r->x[0];}}c=x!=N;if(c){goto l23;}goto l24;
l24:;r->x[0]=K(23);r->x[1]=s[1];CALL(M(K(4)+11),2,30);goto l25;
l23:;{u a=s[0],b=s[2];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,31);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(15)+11),2,32);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,33);x=r->x[0];}}v1=x;s[2]=v1;goto l18;
l18:;{u a=s[2],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,34);x=r->x[0];}}c=x!=N;if(c){goto l19;}goto l25;
l25:;r->x[0]=(u)10505ull;r->x[1]=s[1];CALL(M(K(8)+11),2,35);UNBIND;RETURN;
l13:;r->x[0]=(u)8969ull;r->x[1]=s[1];CALL(M(K(8)+11),2,36);r->x[0]=s[0];CALL(M(K(24)+11),1,37);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(25)+11),2,38);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,39);r->x[0]=(u)16649ull;r->x[1]=s[1];CALL(M(K(8)+11),2,40);l26:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(26)+11),1,41);goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)18446744073709551614ull;((u*)x)[1]=N;v1=x+1;l27:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(26)+11),1,42);v1=s[2];goto l27;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l28:x=r->room+64;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=(u)128ull;CALL(M(K(26)+11),1,43);v1=s[2];v2=s[3];goto l28;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(27);o[0]=(u)528651ull;o[5]=s[0];o[6]=v1;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;STORE(v3,v2-1);s[3]=M(v2-1);r->x[0]=s[0];CALL(M(K(14)+11),1,44);v2=r->x[0];r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(28);CALL(M(K(29)+11),2,45);stuck();}}r->x[0]=v2;CALL(r->f,1,46);v2=r->x[0];r->x[0]=v2;r->x[1]=s[1];JUMP(M(K(15)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,47);stuck();}stuck();}
u f8118(run*r,u at){enum{base=8118};u v1,v2,v3;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+33);v2=M(s[0]+41);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[2];x=r->x[0];}}v2=x;v3=M(s[0]+41);STORE(v2,v3-1);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
l1:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[2]=M(s[1]-1);{u t0=(u)0ull,t1=N;s[3]=t0;s[4]=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,3);}v2=M(s[0]+49);v2=M(v2-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(s[1]+7);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(3)+11),2,5);stuck();}}r->x[0]=v1;CALL(r->f,1,6);v2=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;r->x[0]=32;CALL(M(K(6)+11),1,7);v2=s[5];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v1=x+1;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,8);v1=s[6];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[3]=t0;s[4]=t1;}goto l3;
l3:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l6;
l6:;r->x[0]=s[4];JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f8129(run*r,u at){enum{base=8129};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];s[0]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if(s[0]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l8;
l8:;v1=v1;goto l9;
l5:;r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l9;
l9:;r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);v1=r->x[0];if(v1!=N){goto l10;}goto l11;
l10:;r->x[0]=v1;r->n=1;RETURN;
l11:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l14;}goto l15;
l14:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];v1=v1;goto l16;
l16:;v1=v1;goto l17;
l13:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l17;
l17:;s[0]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f8137(run*r,u at){enum{base=8137};u v1,v2;BEGIN(64)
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
l23:;if(s[2]!=N){goto l24;}goto l25;
l25:;r->x[0]=(u)10505ull;r->x[1]=s[1];CALL(M(K(15)+11),2,38);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,39);stuck();}stuck();}
u f8177(run*r,u at){enum{base=8177};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8180(run*r,u at){enum{base=8180};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8183(run*r,u at){enum{base=8183};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8186(run*r,u at){enum{base=8186};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8189(run*r,u at){enum{base=8189};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8192(run*r,u at){enum{base=8192};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8195(run*r,u at){enum{base=8195};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8197(run*r,u at){enum{base=8197};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8199(run*r,u at){enum{base=8199};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=(u)6ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(K(2),v1+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f8202(run*r,u at){enum{base=8202};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8204(run*r,u at){enum{base=8204};u v1,v2,v3;BEGIN(32)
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
u f8213(run*r,u at){enum{base=8213};u v1,v2;BEGIN(32)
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
u f8223(run*r,u at){enum{base=8223};u v1,v2;BEGIN(48)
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
u f8232(run*r,u at){enum{base=8232};u v1,v2;BEGIN(32)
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
u f8240(run*r,u at){enum{base=8240};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}if(r->n==2){v1=v1;goto l3;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;v1=v1;goto l6;
l5:;CALL(M(K(2)+11),0,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f8245(run*r,u at){enum{base=8245};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=K(2);r->x[2]=s[9];r->x[3]=K(3);r->x[4]=s[10];r->x[5]=K(4);r->x[6]=v1;CALL(M(K(5)+11),7,2);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f8249(run*r,u at){enum{base=8249};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(r->n==0){goto l1;}if(r->n==1){v3=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v3=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v3=t0;v1=t1;v2=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3,t3=v4;v3=t0;s[0]=t1;s[1]=t2;s[2]=t3;}goto l5;}goto bad;
l1:;v3=N;goto l2;
l2:;{u t0=v3,t1=T;v3=t0;v1=t1;}goto l3;
l3:;{u t0=v3,t1=v1,t2=N;v3=t0;v1=t1;v2=t2;}goto l4;
l4:;{u t0=v3,t1=v1,t2=v2,t3=N;v3=t0;s[0]=t1;s[1]=t2;s[2]=t3;}goto l5;
l5:;r->x[0]=v3;CALL(M(K(0)+11),1,1);s[3]=r->x[0];if(s[2]!=N){goto l6;}goto l7;
l6:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v3=x;v3=v3;goto l8;
l7:;v3=(u)0ull;goto l8;
l8:;l9:x=M(K(1)+43);if(!x){s[4]=v3;r->x[0]=K(1);CALL(M(K(3)+11),1,3);v3=s[4];goto l9;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}goto l10;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}r->x[0]=s[3];r->x[1]=N;CALL(M(K(5)+11),2,5);s[4]=r->x[0];{u y=K(6);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,6);stuck();}}v3=x;c=s[4]==v3;if(c){goto l10;}goto l11;
l11:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,7);stuck();}}v3=x;c=s[4]==v3;if(c){goto l12;}goto l13;
l12:;r->x[0]=s[3];CALL(M(K(8)+11),1,8);v3=r->x[0];if(v3!=N){goto l10;}goto l14;
l14:;r->x[0]=s[3];r->x[1]=K(9);CALL(M(K(10)+11),2,9);goto l10;
l13:;{u y=K(11);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,10);stuck();}}v3=x;c=s[4]==v3;if(c){goto l15;}goto l16;
l15:;r->x[0]=s[3];r->x[1]=K(12);CALL(M(K(10)+11),2,11);goto l10;
l16:;c=s[4]==s[3];if(c){goto l17;}goto l18;
l17:;if(s[0]!=N){goto l19;}goto l20;
l20:;if(s[2]!=N){goto l19;}goto l21;
l19:;r->x[0]=K(13);r->x[1]=K(14);r->x[2]=s[3];CALL(M(K(15)+11),3,12);goto l10;
l21:;UNBIND;r->x[0]=s[1];r->n=1;RETURN;
l18:;if(s[2]!=N){goto l22;}goto l23;
l23:;v3=(s[3]&15)<<1;c=v3==(u)6ull;if(c){goto l24;}goto l25;
l24:;v3=M(s[3]+((i)(u)10ull>>1));c=v3==K(16);if(c){goto l26;}goto l27;
l26:;v3=M(s[3]+((i)(u)122ull>>1));v3=v3;goto l28;
l27:;r->x[0]=s[3];CALL(M(K(17)+11),1,13);v3=r->x[0];v3=v3;goto l28;
l28:;v3=v3;goto l29;
l25:;r->x[0]=s[3];CALL(M(K(17)+11),1,14);v3=r->x[0];v3=v3;goto l29;
l29:;if(v3!=N){goto l30;}goto l22;
l30:;v3=(s[3]&15)<<1;c=v3==(u)6ull;if(c){goto l31;}goto l32;
l31:;v3=M(s[3]+((i)(u)10ull>>1));c=v3==K(16);if(c){goto l33;}goto l34;
l33:;v3=M(s[3]+((i)(u)122ull>>1));v3=v3;goto l35;
l34:;r->x[0]=s[3];CALL(M(K(17)+11),1,15);v3=r->x[0];v3=v3;goto l35;
l35:;v3=v3;goto l36;
l32:;r->x[0]=s[3];CALL(M(K(17)+11),1,16);v3=r->x[0];v3=v3;goto l36;
l36:;r->x[0]=v3;CALL(M(K(18)+11),1,17);v3=r->x[0];if(v3!=N){goto l37;}goto l22;
l37:;v3=(s[3]&15)<<1;c=v3==(u)6ull;if(c){goto l38;}goto l39;
l38:;v3=M(s[3]+((i)(u)10ull>>1));c=v3==K(16);if(c){goto l40;}goto l39;
l40:;STORE(N,s[3]+((i)(u)122ull>>1));goto l22;
l39:;r->x[0]=N;r->x[1]=s[3];CALL(M(K(19)+11),2,18);goto l22;
l22:;UNBIND;r->x[0]=s[4];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,19);stuck();}stuck();}
u f8269(run*r,u at){enum{base=8269};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(r->n==0){goto l1;}if(r->n==1){v3=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v3=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v3=t0;v1=t1;v2=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3,t3=v4;v3=t0;v1=t1;v2=t2;v4=t3;}goto l5;}goto bad;
l1:;v3=N;goto l2;
l2:;{u t0=v3,t1=T;v3=t0;v1=t1;}goto l3;
l3:;{u t0=v3,t1=v1,t2=N;v3=t0;v1=t1;v2=t2;}goto l4;
l4:;{u t0=v3,t1=v1,t2=v2,t3=N;v3=t0;v1=t1;v2=t2;v4=t3;}goto l5;
l5:;r->x[0]=v3;r->x[1]=v1;r->x[2]=v2;r->x[3]=v4;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8271(run*r,u at){enum{base=8271};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];r->x[1]=N;CALL(M(K(1)+11),2,2);s[1]=r->x[0];{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;c=s[1]==v1;if(c){goto l1;}goto l2;
l2:;c=s[1]==s[0];if(c){goto l3;}goto l4;
l3:;r->x[0]=K(4);r->x[1]=K(5);r->x[2]=s[0];CALL(M(K(6)+11),3,4);goto l1;
l4:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,5);stuck();}}v1=x;c=s[1]==v1;if(c){goto l5;}goto l6;
l6:;{u y=K(8);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,6);stuck();}}v1=x;c=s[1]==v1;if(c){goto l5;}goto l7;
l5:;{u y=K(8);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,7);stuck();}}v1=x;c=s[1]==v1;if(c){goto l8;}goto l9;
l8:;v1=K(9);goto l10;
l9:;v1=K(10);goto l10;
l10:;r->x[0]=s[0];r->x[1]=K(11);r->x[2]=v1;CALL(M(K(12)+11),3,8);goto l1;
l7:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,9);stuck();}stuck();}
u f8281(run*r,u at){enum{base=8281};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];s[2]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if(s[2]!=N){goto l2;}goto l3;
l2:;r->x[0]=s[2];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l3;
l4:;r->x[0]=s[1];CALL(M(K(0)+11),1,4);v1=r->x[0];goto l5;
l5:;s[2]=v1;goto l1;
l3:;if(s[2]!=N){goto l6;}goto l7;
l7:;r->x[0]=s[1];r->n=1;RETURN;
l6:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,5);stuck();}}s[3]=x;v1=(s[3]&15)<<1;c=v1==(u)6ull;if(c){goto l8;}goto l9;
l8:;v1=M(s[3]+((i)(u)10ull>>1));c=v1==K(5);if(c){goto l10;}goto l11;
l10:;v1=M(s[3]+((i)(u)26ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[3];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l12;
l12:;v1=v1;goto l13;
l9:;r->x[0]=s[3];CALL(M(K(6)+11),1,7);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,8);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l14:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,10);stuck();}v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(9)+11),2,11);stuck();}}r->x[0]=s[1];r->x[1]=s[2];CALL(r->f,2,12);if(r->n>8){s[0]=r->more;CALL(M(K(11)+11),9,13);}else{CALL(M(K(8)+11),r->n,14);}v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l16:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,15);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l17:;{u y=K(12);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,16);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l15:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,17);stuck();}stuck();}
u f8299(run*r,u at){enum{base=8299};u v1;BEGIN(32)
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
u f8308(run*r,u at){enum{base=8308};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];{u t0=v1,t1=N,t2=(u)0ull,t3=N;s[1]=t0;s[2]=t1;s[3]=t2;s[4]=t3;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if(s[1]!=N){goto l2;}goto l3;
l2:;c=s[1]==(u)23561ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;v1=v1;goto l8;
l7:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[0];CALL(M(K(4)+11),3,3);v1=r->x[0];v1=v1;goto l8;
l8:;l9:x=r->room+16;if(x>BLOCK(2)){s[5]=v1;r->x[0]=32;CALL(M(K(5)+11),1,4);v1=s[5];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;l10:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;r->x[0]=32;CALL(M(K(5)+11),1,5);v2=s[6];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=s[4];v1=x+1;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;s[6]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,6);v1=s[5];v2=s[6];x=r->x[0];}}v3=x;{u t0=v1,t1=v3,t2=v2;s[8]=t0;s[1]=t1;s[3]=t2;}goto l11;
l5:;c=s[1]==(u)31753ull;if(c){goto l12;}goto l13;
l12:;l14:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(5)+11),1,7);goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=s[4];v1=x+1;{u t0=s[2],t1=s[3],t2=v1;s[5]=t0;s[6]=t1;s[7]=t2;}goto l15;
l15:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,8);}r->x[0]=s[0];CALL(M(K(1)+11),1,9);v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l16:;s[8]=v1;goto l18;
l17:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[0];CALL(M(K(4)+11),3,10);v1=r->x[0];s[8]=v1;goto l18;
l18:;c=s[8]==(u)31753ull;if(c){goto l19;}goto l20;
l20:;c=s[8]==(u)23561ull;if(c){goto l21;}goto l22;
l21:;r->x[0]=s[0];CALL(M(K(1)+11),1,11);v1=r->x[0];v1=v1;goto l23;
l22:;v1=s[8];goto l23;
l23:;l24:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(5)+11),1,12);v1=s[8];goto l24;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[5];v2=x+1;l25:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;r->x[0]=32;CALL(M(K(5)+11),1,13);v2=s[9];goto l25;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=s[7];v1=x+1;{u a=s[6],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[8]=v1;s[9]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,14);v1=s[8];v2=s[9];x=r->x[0];}}v3=x;goto l26;
l26:;{u t0=v2,t1=v3,t2=v1;s[5]=t0;s[6]=t1;s[7]=t2;}goto l15;
l19:;{u t0=s[7],t1=s[6],t2=s[5];v2=t0;v1=t1;v3=t2;}goto l27;
l13:;r->x[0]=s[1];CALL(M(K(7)+11),1,15);v1=r->x[0];if(v1!=N){goto l28;}goto l29;
l28:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(8)+11),2,16);goto l3;
l29:;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,17);stuck();}}s[8]=x;v1=(s[8]&15)<<1;c=v1==(u)6ull;if(c){goto l30;}goto l31;
l30:;v1=M(s[8]+((i)(u)10ull>>1));c=v1==K(11);if(c){goto l32;}goto l33;
l32:;v1=M(s[8]+((i)(u)58ull>>1));v1=v1;goto l34;
l33:;r->x[0]=s[8];CALL(M(K(12)+11),1,18);v1=r->x[0];v1=v1;goto l34;
l34:;v1=v1;goto l35;
l31:;r->x[0]=s[8];CALL(M(K(12)+11),1,19);v1=r->x[0];v1=v1;goto l35;
l35:;c=v1==K(13);if(c){goto l36;}goto l37;
l36:;r->x[0]=s[1];CALL(M(K(14)+11),1,20);v1=r->x[0];v1=v1;goto l38;
l37:;v1=s[1];goto l38;
l38:;l39:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,21);v1=s[1];goto l39;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[8]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,22);v2=s[8];x=r->x[0];}}v1=x;goto l40;
l40:;{u t0=s[4],t1=v1,t2=v2;v2=t0;v1=t1;v3=t2;}goto l27;
l27:;{u t0=v2,t1=v1,t2=v3;s[8]=t0;s[1]=t1;s[3]=t2;}goto l11;
l11:;goto l41;
l41:;r->x[0]=s[0];CALL(M(K(1)+11),1,23);v1=r->x[0];{u t0=v1,t1=s[3],t2=s[1],t3=s[8];s[1]=t0;s[2]=t1;s[3]=t2;s[4]=t3;}goto l1;
l3:;r->x[0]=s[2];CALL(M(K(15)+11),1,24);v1=r->x[0];r->x[0]=v1;r->x[1]=K(16);CALL(M(K(17)+11),2,25);v1=r->x[0];r->x[0]=v1;r->x[1]=s[4];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,26);stuck();}stuck();}
u f8335(run*r,u at){enum{base=8335};u v1,v2;BEGIN(48)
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
l14:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,10);x=r->x[0];}}v1=x;s[3]=v1;goto l11;
l11:;r->x[0]=s[1];CALL(M(K(12)+11),1,11);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,12);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l17;
l17:;s[2]=N;goto l16;
l16:;if(s[2]!=N){goto l18;}goto l19;
l19:;{u y=K(14);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,13);stuck();}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(15)+11),2,14);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
l18:;c=s[2]==(u)0ull;if(c){goto l20;}goto l21;
l20:;r->x[0]=s[1];r->x[1]=(u)2ull;CALL(M(K(16)+11),2,15);v1=r->x[0];r->x[0]=v1;r->x[1]=K(17);CALL(M(K(15)+11),2,16);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
l21:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,17);x=r->x[0];}}s[3]=x;r->x[0]=s[1];CALL(M(K(12)+11),1,18);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,19);x=r->x[0];}}c=x!=N;if(c){goto l22;}goto l23;
l22:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,20);x=r->x[0];}}v1=x;{u a=s[1],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,21);x=r->x[0];}}v1=x;c=v1==(u)14857ull;v1=(c?T:N);s[3]=v1;goto l24;
l23:;s[3]=N;goto l24;
l24:;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=s[2];CALL(M(K(16)+11),3,22);v1=r->x[0];r->x[0]=v1;CALL(M(K(18)+11),1,23);v1=r->x[0];if(v1!=N){goto l25;}goto l26;
l25:;s[4]=v1;goto l27;
l26:;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=s[2];CALL(M(K(16)+11),3,24);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(19);r->x[2]=v1;CALL(M(K(20)+11),3,25);v1=r->x[0];s[4]=v1;goto l27;
l27:;if(s[3]!=N){goto l28;}goto l29;
l28:;v1=(u)4ull;goto l30;
l29:;v1=(u)2ull;goto l30;
l30:;{u a=s[2],b=v1;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,26);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(16)+11),2,27);s[1]=r->x[0];if(s[3]!=N){goto l31;}goto l32;
l31:;r->x[0]=s[1];r->x[1]=s[4];CALL(M(K(15)+11),2,28);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
l32:;r->x[0]=s[1];r->x[1]=s[4];CALL(M(K(21)+11),2,29);v1=r->x[0];v2=(r->n>1?r->x[1]:N);c=v2==K(22);if(c){goto l33;}goto l34;
l33:;r->x[0]=v1;r->n=1;RETURN;
l34:;r->x[0]=s[4];CALL(M(K(23)+11),1,30);v1=r->x[0];r->x[0]=s[0];r->x[1]=K(24);r->x[2]=v1;r->x[3]=s[1];JUMP(M(K(20)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,31);stuck();}stuck();}
u f8367(run*r,u at){enum{base=8367};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[3]=x+1;l2:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,3);goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[4]=x+1;l3:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,4);goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[5]=x+1;l4:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(1)+11),1,5);goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;STORE(v1,s[5]-1);l5:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(1)+11),1,6);goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=s[3];o[6]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[0]=x+7;l6:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,7);goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)397579ull;o[5]=s[4];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;v1=M(s[5]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}}r->x[0]=(u)0ull;CALL(r->f,1,9);v1=r->x[0];r->x[0]=v1;r->x[1]=K(7);CALL(M(K(8)+11),2,10);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;v1=M(s[5]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,11);stuck();}}r->x[0]=(u)0ull;CALL(r->f,1,12);v1=r->x[0];c=v1==(u)11529ull;v1=(c?T:N);STORE(v1,s[4]-1);STORE((u)2ull,s[3]-1);goto l8;
l8:;s[7]=M(s[3]-1);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,13);stuck();}}r->x[0]=s[1];CALL(r->f,1,14);s[8]=r->x[0];s[9]=(r->n>1?r->x[1]:N);{u a=s[9],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,15);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;v1=M(s[3]-1);{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l10;
l11:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,17);stuck();}}r->x[0]=s[8];JUMP(r->f,1);
l10:;{u a=s[9],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,18);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l13;
l12:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}}r->x[0]=v2;CALL(r->f,1,20);v1=r->x[0];c=v1==(u)12041ull;if(c){goto l14;}goto l13;
l14:;v1=M(s[3]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,21);x=r->x[0];}}v1=x;STORE(v1,s[3]-1);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,22);stuck();}}r->x[0]=s[1];CALL(r->f,1,23);s[1]=r->x[0];v1=(r->n>1?r->x[1]:N);{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,24);x=r->x[0];}}c=x!=N;if(c){goto l15;}goto l16;
l15:;v1=M(s[3]-1);{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,25);x=r->x[0];}}c=x!=N;if(c){goto l17;}goto l16;
l17:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,26);stuck();}}r->x[0]=s[8];CALL(r->f,1,27);v1=r->x[0];{u a=v1,b=s[1];if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,28);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l16:;r->x[0]=N;r->n=1;RETURN;
l13:;STORE(s[7],s[3]-1);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,29);stuck();}}r->x[0]=(u)20ull;CALL(r->f,1,30);s[7]=r->x[0];s[1]=(r->n>1?r->x[1]:N);{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,31);x=r->x[0];}}c=x!=N;if(c){goto l18;}goto l19;
l18:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,32);stuck();}}r->x[0]=v2;CALL(r->f,1,33);v1=r->x[0];c=v1==(u)11785ull;if(c){goto l20;}goto l19;
l20:;v1=M(s[3]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,34);x=r->x[0];}}v1=x;{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,35);x=r->x[0];}}c=x!=N;if(c){goto l21;}goto l19;
l21:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,36);stuck();}}r->x[0]=s[7];JUMP(r->f,1);
l19:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,37);stuck();}}r->x[0]=v2;CALL(r->f,1,38);v1=r->x[0];c=v1==(u)11785ull;if(c){goto l22;}goto l23;
l22:;v1=M(s[3]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,39);x=r->x[0];}}v1=x;STORE(v1,s[3]-1);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,40);stuck();}}r->x[0]=(u)20ull;CALL(r->f,1,41);s[8]=r->x[0];s[9]=(r->n>1?r->x[1]:N);r->x[0]=(u)20ull;r->x[1]=s[9];CALL(M(K(13)+11),2,42);v1=r->x[0];{u a=s[7],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,43);x=r->x[0];}}v1=x;{u a=v1,b=s[8];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,44);x=r->x[0];}}s[8]=x;{u a=s[9],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,45);x=r->x[0];}}c=x!=N;if(c){goto l24;}goto l25;
l24:;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,46);x=r->x[0];}}c=x!=N;if(c){goto l26;}goto l27;
l26:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,47);stuck();}}r->x[0]=v2;CALL(r->f,1,48);v1=r->x[0];r->x[0]=v1;r->x[1]=K(15);CALL(M(K(16)+11),2,49);v1=r->x[0];if(v1!=N){goto l25;}goto l27;
l27:;r->x[0]=N;r->n=1;RETURN;
l25:;{u t0=s[9],t1=s[8];s[9]=t0;s[7]=t1;}goto l28;
l23:;{u t0=(u)0ull,t1=s[7];s[9]=t0;s[7]=t1;}goto l28;
l28:;{u a=s[1],b=s[9];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,50);x=r->x[0];}}v1=x;{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,51);x=r->x[0];}}c=x!=N;if(c){goto l29;}goto l30;
l29:;r->x[0]=N;r->n=1;RETURN;
l30:;v1=M(s[3]-1);{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,52);x=r->x[0];}}c=x!=N;if(c){goto l31;}goto l32;
l31:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,53);stuck();}}r->x[0]=v2;CALL(r->f,1,54);v1=r->x[0];r->x[0]=v1;r->x[1]=K(18);CALL(M(K(16)+11),2,55);v1=r->x[0];if(v1!=N){goto l33;}goto l32;
l33:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,56);stuck();}}r->x[0]=v2;CALL(r->f,1,57);s[1]=r->x[0];v1=M(s[3]-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,58);x=r->x[0];}}v1=x;STORE(v1,s[3]-1);v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,59);stuck();}}r->x[0]=v2;CALL(r->f,1,60);v1=r->x[0];r->x[0]=v1;r->x[1]=K(19);CALL(M(K(8)+11),2,61);v1=r->x[0];if(v1!=N){goto l34;}goto l35;
l34:;v1=M(s[5]-1);v2=M(s[3]-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,62);stuck();}}r->x[0]=v2;CALL(r->f,1,63);v1=r->x[0];c=v1==(u)11529ull;v1=(c?T:N);v2=M(s[3]-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,64);v1=s[5];x=r->x[0];}}v2=x;STORE(v2,s[3]-1);s[5]=v1;goto l36;
l35:;s[5]=N;goto l36;
l36:;r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,65);stuck();}}r->x[0]=(u)20ull;CALL(r->f,1,66);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u a=v2,b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,67);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l37;}goto l38;
l37:;r->x[0]=N;r->n=1;RETURN;
l38:;if(s[5]!=N){goto l39;}goto l40;
l39:;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,68);x=r->x[0];}}v2=x;v1=v2;goto l41;
l40:;v1=v1;goto l41;
l41:;{u t0=s[1],t1=v1;s[1]=t0;s[0]=t1;}goto l42;
l32:;{u t0=N,t1=(u)0ull;s[1]=t0;s[0]=t1;}goto l42;
l42:;v1=M(s[3]-1);{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,69);x=r->x[0];}}c=x!=N;if(c){goto l43;}goto l44;
l44:;{u a=s[9],b=(u)0ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,70);x=r->x[0];}}c=x!=N;if(c){goto l45;}goto l46;
l45:;if(s[1]!=N){goto l46;}goto l43;
l43:;r->x[0]=N;r->n=1;RETURN;
l46:;c=s[1]==N;if(c){goto l47;}goto l48;
l48:;c=s[1]==(u)17673ull;if(c){goto l47;}goto l49;
l47:;{u y=K(21);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(22)+11),1,71);stuck();}}v1=x;r->x[0]=v1;r->x[1]=K(23);CALL(M(K(24)+11),2,72);v1=r->x[0];s[1]=v1;goto l50;
l49:;c=s[1]==(u)21257ull;if(c){goto l51;}goto l52;
l52:;c=s[1]==(u)17929ull;if(c){goto l51;}goto l53;
l51:;v1=T;goto l54;
l53:;v1=N;goto l54;
l54:;s[1]=v1;goto l50;
l50:;{u a=s[0],b=s[9];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,73);x=r->x[0];}}v1=x;r->x[0]=(u)20ull;r->x[1]=v1;CALL(M(K(13)+11),2,74);v1=r->x[0];{u a=s[7],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,75);x=r->x[0];}}s[7]=x;v1=M(s[4]-1);if(v1!=N){goto l55;}goto l56;
l55:;c=s[7]==(u)0ull;if(c){goto l57;}goto l56;
l57:;if(s[1]!=N){goto l58;}goto l59;
l58:;r->x[0]=(u)0ull;CALL(M(K(25)+11),1,76);v1=r->x[0];v1=v1;goto l60;
l59:;r->x[0]=(u)0ull;CALL(M(K(26)+11),1,77);v1=r->x[0];v1=v1;goto l60;
l60:;r->x[0]=v1;JUMP(M(K(27)+11),1);
l56:;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,78);stuck();}}r->x[0]=s[7];CALL(r->f,1,79);v1=r->x[0];if(s[1]!=N){goto l61;}goto l62;
l61:;v2=T;goto l63;
l62:;v2=N;goto l63;
l63:;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(28)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(29)+11),2,80);stuck();}stuck();}
u f8448(run*r,u at){enum{base=8448};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=M(v1+41);{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=(u)8201ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f8452(run*r,u at){enum{base=8452};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);s[2]=M(v1-1);s[3]=(u)0ull;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+41);v1=M(v1-1);v2=M(s[0]+33);v2=M(v2-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=v2;CALL(r->f,1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,4);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;{u a=s[3],b=s[1];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);v1=s[4];x=r->x[0];}}v2=x;{u a=v2,b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;v2=M(s[0]+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);v1=s[4];x=r->x[0];}}v2=x;v3=M(s[0]+33);STORE(v2,v3-1);goto l4;
l4:;s[3]=v1;goto l1;
l3:;v2=M(s[0]+33);v2=M(v2-1);{u a=v2,b=s[2];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v2=x;r->x[0]=s[3];r->x[1]=v2;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f8462(run*r,u at){enum{base=8462};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;{u a=(u)0ull,b=v2;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f8465(run*r,u at){enum{base=8465};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];{u t0=N,t1=N;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];r->x[1]=T;CALL(M(K(1)+11),2,2);s[3]=r->x[0];{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;c=s[3]==v1;if(c){goto l2;}goto l3;
l3:;{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,4);stuck();}}v1=x;c=s[3]==v1;if(c){goto l4;}goto l5;
l4:;{u t0=s[1],t1=s[2];v1=t0;v2=t1;}goto l6;
l5:;c=s[3]==s[0];if(c){goto l7;}goto l8;
l7:;r->x[0]=K(5);r->x[1]=K(6);r->x[2]=s[0];CALL(M(K(7)+11),3,5);{u t0=s[1],t1=s[2];v1=t0;v2=t1;}goto l9;
l8:;{u y=K(8);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,6);stuck();}}v1=x;c=s[3]==v1;if(c){goto l10;}goto l11;
l10:;r->x[0]=s[0];CALL(M(K(9)+11),1,7);v1=r->x[0];{u t0=s[1],t1=v1;v1=t0;v2=t1;}goto l12;
l11:;l13:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(10)+11),1,8);goto l13;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=s[1];v1=x+1;{u t0=v1,t1=s[2];v1=t0;v2=t1;}goto l12;
l12:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l9;
l9:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l6;
l6:;goto l14;
l14:;{u t0=v1,t1=v2;s[1]=t0;s[2]=t1;}goto l1;
l2:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(11)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,9);stuck();}stuck();}
u f8475(run*r,u at){enum{base=8475};u v1,v2;BEGIN(48)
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
u f8485(run*r,u at){enum{base=8485};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;c=v1==(u)2569ull;if(c){goto l3;}goto l1;
l3:;r->x[0]=N;r->n=0;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f8489(run*r,u at){enum{base=8489};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8492(run*r,u at){enum{base=8492};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8495(run*r,u at){enum{base=8495};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8498(run*r,u at){enum{base=8498};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8501(run*r,u at){enum{base=8501};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8503(run*r,u at){enum{base=8503};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8505(run*r,u at){enum{base=8505};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=(u)4ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8508(run*r,u at){enum{base=8508};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;l1:x=M(K(0)+43);if(!x){s[1]=v2;s[0]=v1;r->x[0]=K(0);CALL(M(K(3)+11),1,3);v2=s[1];v1=s[0];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,5);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f8515(run*r,u at){enum{base=8515};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;c=v1==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,2);goto l2;
l2:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,4);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;s[1]=K(7);goto l5;
l4:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(8)+11),2,5);s[1]=K(9);goto l5;
l5:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,6);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,7);x=r->x[0];}}v1=x;l6:x=M(K(0)+43);if(!x){s[2]=v1;r->x[0]=K(0);CALL(M(K(11)+11),1,8);v1=s[2];goto l6;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=s[0];CALL(M(K(12)+11),1,9);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(13)+11),2,10);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,11);stuck();}stuck();}
u f8527(run*r,u at){enum{base=8527};u v1,v2,v3;BEGIN(96)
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
l15:;r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,6);v1=r->x[0];r->x[0]=v1;CALL(M(K(10)+11),1,7);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=K(11);JUMP(M(K(12)+11),3);
l16:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l17;}goto l18;
l18:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l19;}goto l20;
l19:;if(s[0]!=N){goto l21;}goto l20;
l21:;c=s[0]==T;if(c){goto l20;}goto l22;
l22:;r->x[0]=s[0];CALL(M(K(13)+11),1,8);v1=r->x[0];if(v1!=N){goto l20;}goto l23;
l23:;r->x[0]=K(14);r->x[1]=s[0];JUMP(M(K(15)+11),2);
l20:;r->x[0]=s[0];r->n=1;RETURN;
l17:;{u t0=s[0],t1=N;s[0]=t0;s[1]=t1;}goto l24;
l24:;if(r->sp<BLOCK(1)){CALL(M(K(16)+11),0,9);}if(s[0]!=N){goto l25;}goto l26;
l26:;{u t0=N,t1=N;s[3]=t0;s[0]=t1;}goto l27;
l25:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l28;}goto l29;
l28:;r->x[0]=s[0];CALL(M(K(0)+11),1,10);v1=r->x[0];if(v1!=N){goto l29;}goto l30;
l29:;r->x[0]=s[0];CALL(M(K(10)+11),1,11);v1=r->x[0];{u t0=T,t1=v1;s[3]=t0;s[0]=t1;}goto l27;
l30:;s[2]=M(s[0]-1);s[0]=M(s[0]+7);r->x[0]=s[2];CALL(M(K(0)+11),1,12);v1=r->x[0];if(v1!=N){goto l31;}goto l32;
l31:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l33;}goto l34;
l33:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l35;}goto l36;
l35:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l37;
l36:;r->x[0]=s[2];CALL(M(K(2)+11),1,13);v1=r->x[0];v1=v1;goto l37;
l37:;v1=v1;goto l38;
l34:;r->x[0]=s[2];CALL(M(K(2)+11),1,14);v1=r->x[0];v1=v1;goto l38;
l38:;c=v1==K(17);if(c){goto l39;}goto l32;
l39:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l40;}goto l41;
l40:;v1=M(s[2]+((i)(u)10ull>>1));c=v1==K(1);if(c){goto l42;}goto l43;
l42:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l44;
l43:;r->x[0]=s[2];CALL(M(K(4)+11),1,15);v1=r->x[0];v1=v1;goto l44;
l44:;v1=v1;goto l45;
l41:;r->x[0]=s[2];CALL(M(K(4)+11),1,16);v1=r->x[0];v1=v1;goto l45;
l45:;l46:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(18)+11),1,17);v1=s[3];goto l46;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(17);((u*)x)[1]=v1;v2=x+1;v2=v2;goto l47;
l32:;r->x[0]=s[2];CALL(M(K(10)+11),1,18);v1=r->x[0];l48:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(18)+11),1,19);v1=s[3];goto l48;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=v1;v2=x+1;v2=v2;goto l47;
l47:;l49:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;r->x[0]=32;CALL(M(K(18)+11),1,20);v2=s[3];goto l49;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[1];v1=x+1;{u t0=s[0],t1=v1;s[0]=t0;s[1]=t1;}goto l24;
l27:;r->x[0]=s[1];CALL(M(K(19)+11),1,21);v2=r->x[0];l50:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(18)+11),1,22);v2=s[1];goto l50;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[2]=x+1;l51:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(18)+11),1,23);v2=s[1];goto l51;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[4]=x+1;l52:x=r->room+64;if(x>BLOCK(2)){s[1]=v2;r->x[0]=(u)128ull;CALL(M(K(18)+11),1,24);v2=s[1];goto l52;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(20);o[0]=(u)528651ull;o[5]=s[4];o[6]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[5]=x+7;s[1]=v2;goto l53;
l54:;if(r->sp<BLOCK(1)){CALL(M(K(16)+11),0,25);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(21)+11),2,26);stuck();}s[6]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(21)+11),2,27);stuck();}s[7]=M(s[1]+7);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(21)+11),2,28);stuck();}v2=M(s[6]-1);c=v2==K(3);if(c){goto l55;}goto l56;
l55:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(21)+11),2,29);stuck();}v2=M(s[6]+7);v1=M(s[4]-1);l57:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;s[8]=v2;r->x[0]=32;CALL(M(K(18)+11),1,30);v1=s[9];v2=s[8];goto l57;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[4]-1);goto l58;
l56:;r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(22);CALL(M(K(21)+11),2,31);stuck();}}CALL(r->f,0,32);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(21)+11),2,33);stuck();}v1=M(s[6]+7);v2=M(s[2]-1);l59:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;s[9]=v1;r->x[0]=32;CALL(M(K(18)+11),1,34);v2=s[6];v1=s[9];goto l59;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[2]-1);goto l58;
l58:;s[1]=s[7];goto l53;
l53:;if(s[1]!=N){goto l54;}goto l60;
l60:;if(s[3]!=N){goto l61;}goto l62;
l61:;v2=M(s[2]-1);if(v2!=N){goto l62;}goto l63;
l63:;v2=M(s[4]-1);l64:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(18)+11),1,35);v2=s[4];goto l64;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;r->x[0]=v2;r->x[1]=v1;CALL(M(K(23)+11),2,36);v2=r->x[0];l65:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(18)+11),1,37);v2=s[4];goto l65;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(24);((u*)x)[1]=v2;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l62:;r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(22);CALL(M(K(21)+11),2,38);stuck();}}CALL(r->f,0,39);if(s[3]!=N){goto l66;}goto l67;
l66:;v2=M(s[2]-1);l68:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(18)+11),1,40);v2=s[4];goto l68;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v2;v1=x+1;STORE(v1,s[2]-1);goto l67;
l67:;v2=M(s[2]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(21)+11),2,41);stuck();}v2=M(v2+7);if(v2!=N){goto l69;}goto l70;
l69:;v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(19)+11),1,42);v2=r->x[0];l71:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(18)+11),1,43);v2=s[4];goto l71;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(25);((u*)x)[1]=v2;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l70:;v2=M(s[2]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(21)+11),2,44);stuck();}v2=M(v2-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,45);stuck();}stuck();}
u f8573(run*r,u at){enum{base=8573};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);v1=M(v1-1);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(s[0]+41);v1=M(v1-1);l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[1];v2=s[2];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;v1=M(s[0]+41);STORE(v3,v1-1);v3=M(s[0]+33);STORE(N,v3-1);r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f8578(run*r,u at){enum{base=8578};u v1,v2;BEGIN(48)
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
u f8588(run*r,u at){enum{base=8588};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if(s[1]!=N){goto l2;}goto l3;
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v1=v1;goto l4;
l3:;v1=N;goto l4;
l4:;if(v1!=N){goto l5;}goto l6;
l5:;if(s[2]!=N){goto l7;}goto l8;
l7:;v2=s[2];goto l9;
l8:;v2=(u)0ull;goto l9;
l9:;{u a=(u)20ull,b=v2;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);v1=s[3];x=r->x[0];}}v2=x;{u a=v2,b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}s[3]=x;r->x[0]=s[0];CALL(M(K(0)+11),1,6);v1=r->x[0];goto l10;
l10:;{u t0=v1,t1=s[3];s[1]=t0;s[2]=t1;}goto l1;
l6:;r->x[0]=s[1];CALL(M(K(5)+11),1,7);s[3]=r->x[0];{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,8);stuck();}}s[4]=x;v1=(s[4]&15)<<1;c=v1==(u)6ull;if(c){goto l11;}goto l12;
l11:;v1=M(s[4]+((i)(u)10ull>>1));c=v1==K(8);if(c){goto l13;}goto l14;
l13:;v1=M(s[4]+((i)(u)42ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[4];CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l15;
l15:;v1=v1;goto l16;
l12:;r->x[0]=s[4];CALL(M(K(9)+11),1,10);v1=r->x[0];v1=v1;goto l16;
l16:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(10)+11),2,11);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,12);stuck();}v1=M(v1+7);if(v1!=N){goto l17;}goto l18;
l17:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(12)+11),2,13);stuck();}}r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(r->f,3);
l18:;r->x[0]=s[0];r->x[1]=K(14);r->x[2]=s[1];JUMP(M(K(15)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,14);stuck();}stuck();}
u f8603(run*r,u at){enum{base=8603};u v1,v2;BEGIN(16)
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
u f8618(run*r,u at){enum{base=8618};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];l1:x=M(K(2)+43);if(!x){s[1]=v1;r->x[0]=K(2);CALL(M(K(3)+11),1,2);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l2:x=M(K(4)+43);if(!x){r->x[0]=K(4);CALL(M(K(3)+11),1,3);goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[0];CALL(M(K(5)+11),1,4);UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f8624(run*r,u at){enum{base=8624};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];l1:x=M(K(0)+43);if(!x){r->x[0]=K(0);CALL(M(K(1)+11),1,1);goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[1];}r->x[0]=s[0];CALL(M(K(2)+11),1,2);s[2]=r->x[0];UNBIND;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=s[2];CALL(M(K(5)+11),1,4);v1=r->x[0];if(v1!=N){goto l2;}goto l4;
l2:;r->x[0]=s[2];r->n=1;RETURN;
l4:;r->x[0]=s[0];r->x[1]=K(6);r->x[2]=s[2];r->x[3]=s[1];JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f8630(run*r,u at){enum{base=8630};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=N;r->x[1]=N;CALL(M(K(0)+11),2,1);s[0]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[1]=x+7;l2:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,3);goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;v1=M(K(4)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}}r->x[0]=(u)10249ull;r->x[1]=v1;CALL(r->f,2,5);v1=K(7);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}}r->x[0]=(u)10505ull;r->x[1]=v1;CALL(r->f,2,7);v1=K(8);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}}r->x[0]=(u)9993ull;r->x[1]=v1;CALL(r->f,2,9);v1=M(K(9)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}}r->x[0]=(u)8713ull;r->x[1]=v1;CALL(r->f,2,11);v1=M(K(10)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,12);stuck();}}r->x[0]=(u)15113ull;r->x[1]=v1;CALL(r->f,2,13);v1=M(K(11)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,14);stuck();}}r->x[0]=(u)24585ull;r->x[1]=v1;CALL(r->f,2,15);v1=M(K(12)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,16);stuck();}}r->x[0]=(u)11273ull;r->x[1]=v1;CALL(r->f,2,17);v1=M(K(13)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,18);stuck();}}r->x[0]=(u)8969ull;r->x[1]=v1;r->x[2]=T;CALL(r->f,3,19);v1=K(14);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,20);stuck();}}r->x[0]=(u)9993ull;r->x[1]=v1;CALL(r->f,2,21);v1=K(15);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,22);stuck();}}r->x[0]=(u)10249ull;r->x[1]=v1;CALL(r->f,2,23);v1=K(16);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,24);stuck();}}r->x[0]=(u)23561ull;r->x[1]=v1;CALL(r->f,2,25);v1=K(17);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,26);stuck();}}r->x[0]=(u)14857ull;r->x[1]=v1;CALL(r->f,2,27);v1=K(18);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,28);stuck();}}r->x[0]=(u)11785ull;r->x[1]=v1;CALL(r->f,2,29);v1=K(19);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,30);stuck();}}r->x[0]=(u)11017ull;r->x[1]=v1;CALL(r->f,2,31);v1=K(20);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,32);stuck();}}r->x[0]=(u)11529ull;r->x[1]=v1;CALL(r->f,2,33);v1=K(21);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,34);stuck();}}r->x[0]=(u)31753ull;r->x[1]=v1;CALL(r->f,2,35);v1=K(22);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,36);stuck();}}r->x[0]=(u)16905ull;r->x[1]=v1;CALL(r->f,2,37);v1=K(23);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,38);stuck();}}r->x[0]=(u)20233ull;r->x[1]=v1;CALL(r->f,2,39);v1=K(24);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,40);stuck();}}r->x[0]=(u)22537ull;r->x[1]=v1;CALL(r->f,2,41);v1=K(25);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,42);stuck();}}r->x[0]=(u)21001ull;r->x[1]=v1;CALL(r->f,2,43);v1=K(26);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,44);stuck();}}r->x[0]=(u)17161ull;r->x[1]=v1;CALL(r->f,2,45);v1=K(27);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,46);stuck();}}r->x[0]=(u)20489ull;r->x[1]=v1;CALL(r->f,2,47);v1=K(28);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,48);stuck();}}r->x[0]=(u)10761ull;r->x[1]=v1;CALL(r->f,2,49);v1=K(29);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,50);stuck();}}r->x[0]=(u)16649ull;r->x[1]=v1;CALL(r->f,2,51);v1=K(30);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,52);stuck();}}r->x[0]=(u)21257ull;r->x[1]=v1;CALL(r->f,2,53);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(31)+11),2,54);stuck();}stuck();}
u f8685(run*r,u at){enum{base=8685};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;v2=r->x[0];v3=r->x[1];v4=r->x[2];if(r->n==2){goto l1;}if(r->n==3){v4=v4;goto l2;}goto bad;
l1:;v4=N;goto l2;
l2:;v1=M(v1+33);r->x[0]=v2;r->x[1]=v3;r->x[2]=v4;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8687(run*r,u at){enum{base=8687};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v1=M(v1+33);r->x[0]=(u)8969ull;r->x[1]=v2;r->x[2]=v3;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8689(run*r,u at){enum{base=8689};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8692(run*r,u at){enum{base=8692};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f8695(run*r,u at){enum{base=8695};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f8698(run*r,u at){enum{base=8698};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];s[0]=r->x[2];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);s[1]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);s[2]=r->x[0];if(s[0]!=N){goto l3;}goto l4;
l3:;r->x[0]=s[2];CALL(M(K(5)+11),1,4);v2=r->x[0];{u a=s[0],b=v2;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l4;
l5:;r->x[0]=s[1];CALL(M(K(7)+11),1,6);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}v2=M(v2-1);r->x[0]=s[0];r->x[1]=K(10);r->x[2]=v2;CALL(M(K(11)+11),3,8);v2=r->x[0];r->x[0]=v2;r->x[1]=s[2];JUMP(M(K(12)+11),2);
l4:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,9);stuck();}stuck();}
u f8708(run*r,u at){enum{base=8708};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=N;r->x[1]=s[0];r->x[2]=N;CALL(M(K(1)+11),3,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;r->x[0]=s[1];r->n=1;RETURN;
l3:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,4);stuck();}}v1=x;l4:x=M(K(3)+43);if(!x){s[2]=v1;r->x[0]=K(3);CALL(M(K(5)+11),1,5);v1=s[2];goto l4;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}s[2]=N;goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(6)+11),0,6);}r->x[0]=s[0];CALL(M(K(0)+11),1,7);s[3]=r->x[0];if(s[3]!=N){goto l6;}goto l7;
l6:;r->x[0]=s[3];CALL(M(K(2)+11),1,8);v1=r->x[0];if(v1!=N){goto l8;}goto l9;
l8:;r->x[0]=s[3];r->x[1]=s[0];CALL(M(K(7)+11),2,9);goto l7;
l9:;l10:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(8)+11),1,10);goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=s[2];v1=x+1;goto l11;
l11:;s[2]=v1;goto l5;
l7:;r->x[0]=s[2];CALL(M(K(9)+11),1,11);v1=r->x[0];l12:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(8)+11),1,12);v1=s[2];goto l12;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;r->x[0]=v2;r->x[1]=K(10);CALL(M(K(11)+11),2,13);s[2]=r->x[0];{u y=K(12);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,14);stuck();}}v1=x;if(v1!=N){goto l13;}goto l14;
l13:;UNBIND;r->x[0]=N;r->n=1;RETURN;
l14:;r->x[0]=s[2];CALL(M(K(13)+11),1,15);v1=r->x[0];if(v1!=N){goto l15;}goto l16;
l15:;UNBIND;r->x[0]=v1;r->n=1;RETURN;
l16:;r->x[0]=s[0];r->x[1]=K(14);r->x[2]=s[2];CALL(M(K(15)+11),3,16);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,17);stuck();}stuck();}
u f8726(run*r,u at){enum{base=8726};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f8731(run*r,u at){enum{base=8731};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v2=x;if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;JUMP(M(K(4)+11),1);
l4:;r->x[0]=s[0];r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f8736(run*r,u at){enum{base=8736};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;l3:x=M(K(3)+43);if(!x){r->x[0]=K(3);CALL(M(K(4)+11),1,3);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=T;}r->x[0]=s[0];CALL(M(K(2)+11),1,4);UNBIND;r->x[0]=N;r->n=0;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f8742(run*r,u at){enum{base=8742};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;l3:x=M(K(2)+43);if(!x){r->x[0]=K(2);CALL(M(K(3)+11),1,3);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=T;}r->x[0]=s[0];CALL(M(K(4)+11),1,4);UNBIND;r->x[0]=N;r->n=0;RETURN;
l2:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f8748(run*r,u at){enum{base=8748};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];{u t0=N,t1=(u)2ull;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;v1=v1;goto l4;
l3:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[0];CALL(M(K(4)+11),3,3);v1=r->x[0];v1=v1;goto l4;
l4:;c=s[1]==(u)31753ull;if(c){goto l5;}goto l6;
l5:;c=v1==(u)8969ull;if(c){goto l7;}goto l6;
l7:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}v2=x;c=v2==(u)0ull;if(c){goto l8;}goto l9;
l8:;r->x[0]=N;r->n=0;RETURN;
l9:;{u t0=v2,t1=N;v1=t0;v2=t1;}goto l10;
l6:;c=s[1]==(u)8969ull;if(c){goto l11;}goto l12;
l11:;c=v1==(u)31753ull;if(c){goto l13;}goto l12;
l13:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,5);x=r->x[0];}}v2=x;{u t0=v2,t1=N;v1=t0;v2=t1;}goto l14;
l12:;{u t0=s[2],t1=v1;v1=t0;v2=t1;}goto l14;
l14:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l10;
l10:;{u t0=v2,t1=v1;s[1]=t0;s[2]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f8755(run*r,u at){enum{base=8755};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)4ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8757(run*r,u at){enum{base=8757};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)16ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8759(run*r,u at){enum{base=8759};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)32ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8761(run*r,u at){enum{base=8761};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[2];r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8763(run*r,u at){enum{base=8763};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f8770(run*r,u at){enum{base=8770};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f8774(run*r,u at){enum{base=8774};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,2);s[0]=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);s[1]=r->x[0];v1=M(K(5)+11);r->x[0]=K(6);r->x[1]=v1;r->x[2]=s[0];CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=s[1];r->x[1]=K(8);r->x[2]=K(9);r->x[3]=K(10);r->x[4]=v1;JUMP(M(K(11)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,6);stuck();}stuck();}
u f8781(run*r,u at){enum{base=8781};u v1,v2;BEGIN(64)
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
l6:;{u a=s[2],b=s[0];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l12;
l12:;r->x[0]=s[3];CALL(M(K(10)+11),1,11);v1=r->x[0];r->x[0]=v1;r->x[1]=K(11);r->x[2]=s[1];JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,12);stuck();}stuck();}
u f8794(run*r,u at){enum{base=8794};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f8800(run*r,u at){enum{base=8800};u v1;BEGIN(80)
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
l17:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,9);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(9);CALL(M(K(10)+11),2,10);stuck();}s[5]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(9);CALL(M(K(10)+11),2,11);stuck();}s[6]=M(s[1]+7);{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,12);x=r->x[0];}}s[7]=x;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(9);CALL(M(K(10)+11),2,13);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,14);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(12)+11),2,15);if(r->n>8){s[0]=r->more;CALL(M(K(13)+11),9,16);}else{CALL(M(K(9)+11),r->n,17);}v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,18);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,19);stuck();}v1=M(v1-1);if(v1!=N){goto l18;}goto l19;
l18:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,20);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,21);stuck();}v1=M(v1-1);v1=v1;goto l20;
l19:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(9);CALL(M(K(10)+11),2,22);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,23);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,24);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(14)+11),1,25);v1=r->x[0];v1=v1;goto l20;
l20:;r->x[0]=s[3];r->x[1]=s[7];r->x[2]=v1;CALL(M(K(15)+11),3,26);{u t0=s[6],t1=s[7];s[1]=t0;s[4]=t1;}goto l16;
l16:;if(s[1]!=N){goto l17;}goto l21;
l21:;r->x[0]=s[3];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,27);stuck();}stuck();}
u f8828(run*r,u at){enum{base=8828};u v1,v2,v3,v4;BEGIN(176)
ENTER(176);k=r->f;s[21]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];v1=r->n<=1?N:r->x[1];s[11]=r->n<=2?N:r->x[2];v2=r->n<<1;{u a=(u)2ull,b=v2;if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[10];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;s[10]=v1;goto l3;
l2:;s[10]=T;goto l3;
l3:;s[12]=(u)0x29;s[13]=(u)0x29;s[14]=(u)0x29;s[15]=s[8];c=(i)(u)6ull<(i)s[15];if(c){goto l4;}goto l5;
l4:;v1=s[15]-(u)6ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l6;}goto l7;
l7:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);goto l6;
l6:;{u t0=(u)6ull,t1=s[12],t2=s[13],t3=s[14];s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;}goto l8;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,4);}x=s[16]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(4);if(c){goto l9;}goto l10;
l9:;v2=(u)0x29;c=s[17]==v2;if(c){goto l11;}goto l12;
l11:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l13;
l12:;v2=s[17];goto l13;
l13:;{u t0=s[19],t1=s[18],t2=v2;v1=t0;v2=t1;v3=t2;}goto l14;
l10:;c=v1==K(5);if(c){goto l15;}goto l16;
l15:;v2=(u)0x29;c=s[18]==v2;if(c){goto l17;}goto l18;
l17:;v2=s[16]+(u)2ull;x=v2>>1;v2=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v2=v2;goto l19;
l18:;v2=s[18];goto l19;
l19:;{u t0=s[19],t1=v2;v1=t0;v2=t1;}goto l20;
l16:;c=v1==K(6);if(c){goto l21;}goto l22;
l21:;v1=(u)0x29;c=s[19]==v1;if(c){goto l23;}goto l24;
l23:;v1=s[16]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l25;
l24:;v1=s[19];goto l25;
l25:;v1=v1;goto l26;
l22:;r->x[0]=s[8];r->x[1]=6;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,5);v1=r->x[0];r->x[0]=K(7);r->x[1]=v1;CALL(M(K(8)+11),2,6);v1=s[19];goto l26;
l26:;{u t0=v1,t1=s[18];v1=t0;v2=t1;}goto l20;
l20:;{u t0=v1,t1=v2,t2=s[17];v1=t0;v2=t1;v3=t2;}goto l14;
l14:;v4=s[16]+(u)4ull;c=(i)v4<(i)s[15];if(c){goto l27;}goto l28;
l27:;{u t0=v4,t1=v3,t2=v2,t3=v1;s[16]=t0;s[17]=t1;s[18]=t2;s[19]=t3;}goto l8;
l28:;{u t0=v3,t1=v2,t2=v1;v4=t0;v2=t1;v1=t2;}goto l29;
l5:;{u t0=s[12],t1=s[13],t2=s[14];v4=t0;v2=t1;v1=t2;}goto l29;
l29:;v3=(u)0x29;c=v4==v3;if(c){goto l30;}goto l31;
l30:;v4=(u)0ull;goto l32;
l31:;v4=v4;goto l32;
l32:;v3=(u)0x29;c=v2==v3;if(c){goto l33;}goto l34;
l33:;v2=N;goto l35;
l34:;v2=v2;goto l35;
l35:;v3=(u)0x29;c=v1==v3;if(c){goto l36;}goto l36;
l36:;l37:x=r->room+16;if(x>BLOCK(2)){s[15]=v4;s[13]=v2;r->x[0]=32;CALL(M(K(9)+11),1,7);v4=s[15];v2=s[13];goto l37;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v4;((u*)x)[1]=N;s[12]=x+1;if(v2!=N){goto l38;}goto l39;
l38:;v2=v2;goto l40;
l39:;r->x[0]=s[9];CALL(M(K(10)+11),1,8);v2=r->x[0];v2=v2;goto l40;
l40:;l41:x=r->room+64;if(x>BLOCK(2)){s[13]=v2;r->x[0]=(u)128ull;CALL(M(K(9)+11),1,9);v2=s[13];goto l41;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)528651ull;o[5]=s[12];o[6]=v2;o[7]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v4;r->x[1]=N;r->x[2]=N;r->x[3]=N;r->x[4]=N;CALL(M(K(12)+11),5,10);s[13]=r->x[0];r->x[0]=s[13];r->x[1]=s[10];r->x[2]=s[11];CALL(M(K(13)+11),3,11);s[10]=r->x[0];v2=(s[13]&15)<<1;c=v2==(u)6ull;if(c){goto l42;}goto l43;
l42:;v2=M(s[13]+((i)(u)10ull>>1));c=v2==K(14);if(c){goto l44;}goto l45;
l44:;v2=M(s[13]+((i)(u)122ull>>1));v2=v2;goto l46;
l45:;r->x[0]=s[13];CALL(M(K(15)+11),1,12);v2=r->x[0];v2=v2;goto l46;
l46:;v2=v2;goto l47;
l43:;r->x[0]=s[13];CALL(M(K(15)+11),1,13);v2=r->x[0];v2=v2;goto l47;
l47:;if(v2!=N){goto l48;}goto l49;
l48:;v2=M(s[12]-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,14);x=r->x[0];}}v2=x;v2=v2;goto l50;
l49:;v2=M(s[12]-1);v2=v2;goto l50;
l50:;r->x[0]=s[10];r->x[1]=v2;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,15);stuck();}stuck();}
u f8844(run*r,u at){enum{base=8844};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2-1);v3=M(v1+41);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1+49);v3=M(v1+33);v3=M(v3-1);{u a=v2,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v1=M(v1+33);STORE(v3,v1-1);r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f8849(run*r,u at){enum{base=8849};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8852(run*r,u at){enum{base=8852};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8855(run*r,u at){enum{base=8855};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8858(run*r,u at){enum{base=8858};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8861(run*r,u at){enum{base=8861};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8863(run*r,u at){enum{base=8863};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8865(run*r,u at){enum{base=8865};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)4ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8868(run*r,u at){enum{base=8868};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8871(run*r,u at){enum{base=8871};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8874(run*r,u at){enum{base=8874};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8877(run*r,u at){enum{base=8877};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8880(run*r,u at){enum{base=8880};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8883(run*r,u at){enum{base=8883};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
