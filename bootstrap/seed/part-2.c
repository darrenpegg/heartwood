// Made by Ebony (bootstrap/seed.lisp): not to be changed by hand
#include "run.h"
u f4018(run*r,u at){enum{base=4018};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,2);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f4023(run*r,u at){enum{base=4023};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=(u)2ull;r->x[1]=v1;CALL(M(K(1)+11),2,2);s[2]=r->x[0];r->x[0]=(u)2ull;r->x[1]=s[1];CALL(M(K(1)+11),2,3);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,4);x=r->x[0];}}v1=x;{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,5);x=r->x[0];}}v1=x;{u a=v1,b=s[2];if(!(!((a|b)&1)&&(x=a^b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,6);x=r->x[0];}}v1=x;{u a=v1,b=s[2];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,7);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,8);stuck();}stuck();}
u f4032(run*r,u at){enum{base=4032};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(1);JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f4035(run*r,u at){enum{base=4035};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=s[1],b=s[0];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;{u a=s[0],b=s[2];if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l4;
l4:;r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=K(2);r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(3)+11),3,4);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4041(run*r,u at){enum{base=4041};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];CALL(M(K(0)+11),0,1);s[3]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[2];CALL(M(K(1)+11),1,3);v1=r->x[0];if(v1!=N){goto l1;}goto l3;
l1:;s[4]=N;goto l4;
l3:;s[4]=T;goto l4;
l4:;r->x[0]=s[1];r->x[1]=(u)0ull;CALL(M(K(2)+11),2,4);s[1]=r->x[0];r->x[0]=s[2];r->x[1]=(u)2ull;CALL(M(K(2)+11),2,5);v1=r->x[0];v2=s[3]&~(u)15;v2=v2+((i)(u)16ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(6);y=((i(*)(i,i,i,i))((u*)BLOCK(5))[12])((i)s[0]>>1,(i)s[1]>>1,(i)v1>>1,(i)v2>>1);r->x[0]=(u)y<<1;r->n=1;}if(s[4]!=N){goto l5;}goto l6;
l5:;r->x[0]=s[3];JUMP(M(K(3)+11),1);
l6:;r->x[0]=s[3];JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,7);stuck();}stuck();}
u f4049(run*r,u at){enum{base=4049};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];{u a=v1,b=(u)4ull;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}s[2]=x;r->x[0]=s[2];CALL(M(K(5)+11),1,6);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}s[3]=x;r->x[0]=s[2];CALL(M(K(7)+11),1,8);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(8)+11),2);
l2:;{u a=s[0],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,10);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;{u a=(u)0ull,b=s[0];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,11);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,12);v1=r->x[0];r->x[0]=(u)0ull;r->x[1]=v1;JUMP(M(K(8)+11),2);
l4:;r->x[0]=(u)0ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(11)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,13);stuck();}stuck();}
u f4063(run*r,u at){enum{base=4063};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,5);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=(u)2ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(6)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f4071(run*r,u at){enum{base=4071};u v1;BEGIN(32)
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
u f4095(run*r,u at){enum{base=4095};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,4);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,5);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}s[3]=x;r->x[0]=s[1];CALL(M(K(6)+11),1,7);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(7)+11),1,8);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,9);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(8)+11),2);
l2:;r->x[0]=(u)6ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(9)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f4106(run*r,u at){enum{base=4106};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(3)+11),1,4);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(4)+11),1,5);v1=r->x[0];{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}s[3]=x;r->x[0]=s[1];CALL(M(K(6)+11),1,7);s[1]=r->x[0];r->x[0]=s[2];CALL(M(K(7)+11),1,8);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,9);x=r->x[0];}}v1=x;{u a=(u)0ull,b=v1;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,10);x=r->x[0];}}v1=x;r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(9)+11),2);
l2:;r->x[0]=(u)8ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(10)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f4118(run*r,u at){enum{base=4118};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=s[1],b=v1;if(!(0)){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=(u)10ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4124(run*r,u at){enum{base=4124};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){{u t0=v1,t1=T;v1=t0;v2=t1;}goto l2;}goto bad;
l1:;{u t0=N,t1=N;v1=t0;v2=t1;}goto l2;
l2:;if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=(u)14ull;r->x[1]=s[0];r->x[2]=v1;JUMP(M(K(0)+11),3);
l4:;r->x[0]=(u)12ull;r->x[1]=s[0];r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4126(run*r,u at){enum{base=4126};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)16ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4128(run*r,u at){enum{base=4128};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)18ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4130(run*r,u at){enum{base=4130};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)20ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4132(run*r,u at){enum{base=4132};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)22ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4134(run*r,u at){enum{base=4134};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)24ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4136(run*r,u at){enum{base=4136};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)28ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4138(run*r,u at){enum{base=4138};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)30ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4140(run*r,u at){enum{base=4140};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=(u)32ull;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4142(run*r,u at){enum{base=4142};u v1,v2,v3;BEGIN(48)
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
u f4161(run*r,u at){enum{base=4161};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4164(run*r,u at){enum{base=4164};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4167(run*r,u at){enum{base=4167};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f4169(run*r,u at){enum{base=4169};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4171(run*r,u at){enum{base=4171};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)2ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4174(run*r,u at){enum{base=4174};u v1,v2;BEGIN(112)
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
u f4182(run*r,u at){enum{base=4182};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[0]=v1;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;if(s[0]!=N){goto l3;}goto l4;
l4:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;c=(v1&15)==3&&M(v1+5)==K(2);if(c){goto l5;}goto l6;
l5:;v2=M(v1+((i)(u)26ull>>1));v1=v2;goto l7;
l6:;r->x[0]=v1;CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;v1=v1;goto l8;
l3:;c=s[0]==T;if(c){goto l9;}goto l10;
l9:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(void))((u*)BLOCK(5))[3])();r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)9223372036854775806ull;if(!(!(a&1)&&(x=a&b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,4);x=r->x[0];}}v1=x;{u a=(u)2ull,b=v1;if(!(1&&(x=a|b,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}v1=x;v1=v1;goto l11;
l10:;c=(s[0]&15)==3&&M(s[0]+5)==K(2);if(c){goto l12;}goto l13;
l12:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[0];CALL(M(K(3)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;v1=v1;goto l11;
l11:;v1=v1;goto l8;
l8:;r->x[0]=v1;JUMP(M(K(6)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f4190(run*r,u at){enum{base=4190};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(3);if(c){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));goto l3;
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(4)+11),2,3);goto l3;
l3:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f4195(run*r,u at){enum{base=4195};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;v2=v1>>(((i)(u)24ull>>1)&63)&~(u)1;v1=v1^v2;v2=v1<<(((i)(u)50ull>>1)&63);v1=v1^v2;v2=v1>>(((i)(u)54ull>>1)&63)&~(u)1;s[2]=v1^v2;if(s[1]!=N){goto l4;}goto l5;
l4:;STORE(s[2],s[0]+((i)(u)26ull>>1));goto l6;
l5:;r->x[0]=s[2];r->x[1]=s[0];CALL(M(K(2)+11),2,2);goto l6;
l6:;v1=(u)((i)s[2]>>1)*(u)5371643315472677434ull;v1=v1>>(((i)(u)40ull>>1)&63)&~(u)1;v1=v1&(u)8589934590ull;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f4199(run*r,u at){enum{base=4199};u v1,v2;BEGIN(64)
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
u f4219(run*r,u at){enum{base=4219};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=(v1&15)<<1;c=v2==(u)10ull;if(c){goto l1;}goto l2;
l1:;v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=(i)(u)10ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)34ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f4221(run*r,u at){enum{base=4221};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;{u a=v1,b=(u)32ull;if(!(1&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;v1=N;goto l5;
l4:;v1=T;goto l5;
l5:;if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=v1;r->n=1;RETURN;
l7:;v1=M(s[0]+((i)(u)6ull>>1));c=!(v1&1);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4225(run*r,u at){enum{base=4225};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)12ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4227(run*r,u at){enum{base=4227};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)32ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f4229(run*r,u at){enum{base=4229};u v1;BEGIN(16)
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
u f4233(run*r,u at){enum{base=4233};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)22ull>>1));r->x[0]=v1;JUMP(M(K(1)+11),1);
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4236(run*r,u at){enum{base=4236};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(s[0]+((i)(u)70ull>>1));r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)6ull>>1));c=!(v1&1);if(c){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4239(run*r,u at){enum{base=4239};u v1,v2;BEGIN(48)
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
u f4243(run*r,u at){enum{base=4243};u v1,v2;BEGIN(64)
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
u f4269(run*r,u at){enum{base=4269};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;v1=M(s[0]+33);{u a=v1,b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l2;
l4:;v1=M(s[0]+33);r->x[0]=v1;r->n=1;RETURN;
l2:;v1=M(s[0]+33);r->x[0]=K(2);r->x[1]=v1;r->x[2]=s[1];CALL(M(K(3)+11),3,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f4275(run*r,u at){enum{base=4275};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);c=(v2&255)==9;if(c){goto l1;}goto l2;
l1:;v2=M(v1+33);v2=v2>>8<<1;r->x[0]=v2;r->n=1;RETURN;
l2:;v1=M(v1+33);r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f4277(run*r,u at){enum{base=4277};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];c=!(s[0]&1);if(c){goto l1;}goto l2;
l1:;r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;r->x[3]=K(2);r->x[4]=s[0];CALL(M(K(3)+11),5,1);RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(4);JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,2);stuck();}stuck();}
u f4280(run*r,u at){enum{base=4280};u v1,v2;BEGIN(32)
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
u f4284(run*r,u at){enum{base=4284};u v1,v2;BEGIN(32)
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
u f4294(run*r,u at){enum{base=4294};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];if(s[10]!=N){goto l1;}goto l2;
l1:;v1=M(s[10]+7);if(v1!=N){goto l2;}goto l3;
l3:;v1=M(s[10]-1);{u a=s[9],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;if(s[10]!=N){goto l4;}goto l5;
l5:;r->x[0]=s[9];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l6;}goto l4;
l6:;v1=M(s[9]+((i)(u)22ull>>1));v2=M(s[9]+((i)(u)38ull>>1));r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
l4:;r->x[0]=s[9];r->x[1]=s[10];CALL(M(K(3)+11),2,4);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4300(run*r,u at){enum{base=4300};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[11]=r->x[0];if(s[11]!=N){goto l1;}goto l2;
l1:;v1=M(s[11]+7);if(v1!=N){goto l2;}goto l3;
l3:;v1=M(s[11]-1);r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v1;CALL(M(K(1)+11),3,2);goto l4;
l2:;r->x[0]=s[10];r->x[1]=s[11];CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=s[9];r->x[1]=s[10];r->x[2]=v1;CALL(M(K(3)+11),3,4);goto l4;
l4:;r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f4306(run*r,u at){enum{base=4306};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[3]=x+1;r->x[0]=s[2];CALL(M(K(2)+11),1,3);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,4);v1=r->x[0];{u a=s[4],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=s[2];CALL(M(K(2)+11),1,6);s[4]=r->x[0];r->x[0]=s[1];CALL(M(K(2)+11),1,7);v1=r->x[0];r->x[0]=K(4);r->x[1]=s[0];r->x[2]=s[4];r->x[3]=v1;CALL(M(K(5)+11),4,8);goto l2;
l2:;l4:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(1)+11),1,9);goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)528651ull;o[5]=s[0];o[6]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[2];r->x[2]=s[1];CALL(M(K(7)+11),3,10);v1=M(s[3]-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,11);stuck();}stuck();}
u f4318(run*r,u at){enum{base=4318};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];c=!(s[2]&1);if(c){goto l1;}goto l2;
l1:;c=s[2]<s[1];if(c){goto l3;}goto l2;
l2:;v1=M(s[0]+33);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(0)+11),2,1);goto l3;
l3:;v1=M(s[0]+41);v1=M(v1-1);{u a=v1,b=s[1];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;{u a=v1,b=s[2];if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;v2=M(s[0]+41);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f4323(run*r,u at){enum{base=4323};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=s[9];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4326(run*r,u at){enum{base=4326};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)22ull>>1));v2=M(s[0]+((i)(u)38ull>>1));{u a=s[1],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[2];x=r->x[0];}}v2=x;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(2)+11),2);
l2:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f4330(run*r,u at){enum{base=4330};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)22ull>>1));v2=M(s[1]+((i)(u)38ull>>1));{u a=s[2],b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[3];x=r->x[0];}}v2=x;r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;JUMP(M(K(2)+11),3);
l2:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f4334(run*r,u at){enum{base=4334};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4336(run*r,u at){enum{base=4336};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=s[0],b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f4340(run*r,u at){enum{base=4340};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4342(run*r,u at){enum{base=4342};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4348(run*r,u at){enum{base=4348};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];((u*)(B+0x8000))[1]=s[10];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4354(run*r,u at){enum{base=4354};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4360(run*r,u at){enum{base=4360};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];v2=M(K(1)+11);((u*)(B+0x8000))[0]=s[9];((u*)(B+0x8000))[1]=s[10];x=v1;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->f0=r->f;if(!spread(r,x,2)){CALL(M(K(4)+11),0,3);stuck();}CALL(r->f0,r->n,4);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f4366(run*r,u at){enum{base=4366};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[1]=v1;r->x[0]=a;CALL(M(K(0)+11),1,1);v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4369(run*r,u at){enum{base=4369};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];s[1]=r->x[1];v2=r->x[2];{u a=s[1];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[2]=v2;s[0]=v1;r->x[0]=a;CALL(M(K(0)+11),1,1);v2=s[2];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=v1;r->x[1]=s[1];r->x[2]=v2;JUMP(M(K(1)+11),3);
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f4372(run*r,u at){enum{base=4372};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4374(run*r,u at){enum{base=4374};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4376(run*r,u at){enum{base=4376};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4378(run*r,u at){enum{base=4378};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];r->x[0]=v1;r->x[1]=v2;r->x[2]=v3;JUMP(M(K(0)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4380(run*r,u at){enum{base=4380};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;v1=M(s[0]+((i)(u)6ull>>1));c=(v1&15)==1;if(c){goto l4;}goto l5;
l4:;r->x[0]=v1;r->n=1;RETURN;
l5:;l6:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(2)+11),1,3);v1=s[1];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(2)+11),1,5);v1=s[0];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f4387(run*r,u at){enum{base=4387};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4390(run*r,u at){enum{base=4390};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4393(run*r,u at){enum{base=4393};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];s[0]=M(K(0)+11);r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f4396(run*r,u at){enum{base=4396};u v1;BEGIN(32)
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
u f4399(run*r,u at){enum{base=4399};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)54ull>>1));if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4402(run*r,u at){enum{base=4402};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)86ull>>1));if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4405(run*r,u at){enum{base=4405};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];s[11]=K(1);r->x[0]=s[9];CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[11];r->x[1]=v1;r->x[2]=s[10];JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f4409(run*r,u at){enum{base=4409};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];{u a=(u)0ull,b=v2;if(!(!(b&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l2:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;v2=(c?T:N);r->x[0]=v2;r->n=1;RETURN;
l1:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4413(run*r,u at){enum{base=4413};u v1;BEGIN(16)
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
u f4418(run*r,u at){enum{base=4418};u v1;BEGIN(32)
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
u f4424(run*r,u at){enum{base=4424};u v1,v2;BEGIN(32)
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
u f4452(run*r,u at){enum{base=4452};u v1;BEGIN(32)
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
u f4460(run*r,u at){enum{base=4460};u v1,v2,v3,v4,v5,v6,v7,v8;BEGIN(224)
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
u f4488(run*r,u at){enum{base=4488};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];if(s[2]!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+33);v2=M(s[0]+41);v2=M(v2-1);r->x[0]=s[1];r->x[1]=v1;r->x[2]=v2;CALL(M(K(0)+11),3,1);v1=M(s[0]+41);v1=M(v1-1);{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;v2=M(s[0]+41);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
l1:;v1=M(s[0]+49);l3:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(2)+11),1,3);v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=v1;o[6]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=s[1];JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f4493(run*r,u at){enum{base=4493};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);v1=M(v1+41);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}v1=M(v1+7);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(1)+11),2,2);stuck();}}r->x[0]=v2;r->x[1]=v1;JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f4497(run*r,u at){enum{base=4497};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u a=(u)0ull,b=s[0];if(!(!(b&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l2;
l3:;r->x[0]=K(2);r->x[1]=K(3);r->x[2]=s[0];CALL(M(K(4)+11),3,3);RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f4502(run*r,u at){enum{base=4502};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)22ull>>1));v2=M(s[0]+((i)(u)38ull>>1));r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l2:;r->x[0]=N;r->x[1]=(u)0ull;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4505(run*r,u at){enum{base=4505};u v1,v2,v3,v4,v5,v6,v7;BEGIN(208)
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
u f4533(run*r,u at){enum{base=4533};u v1,v2,v3,v4;BEGIN(64)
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
u f4551(run*r,u at){enum{base=4551};u v1,v2,v3,v4,v5;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[9]=r->x[0];r->x[0]=s[9];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];{u t0=s[9],t1=(u)0ull;v2=t0;v3=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){s[9]=v2;s[11]=v3;s[10]=v1;CALL(M(K(3)+11),0,4);v2=s[9];v3=s[11];v1=s[10];}if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}v4=M(v2-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}v5=M(v2+7);{u a=v4,b=v1,d=v3;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[11]=v3;s[12]=v5;s[10]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(6)+11),3,7);v3=s[11];v5=s[12];v1=s[10];x=r->x[0];}}{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[12]=v5;s[10]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);v5=s[12];v1=s[10];x=r->x[0];}}v4=x;{u t0=v5,t1=v4;v2=t0;v3=t1;}goto l1;
l1:;if(v2!=N){goto l2;}goto l3;
l3:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f4561(run*r,u at){enum{base=4561};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[2]=r->x[0];v1=M(s[1]+((i)(u)6ull>>1));c=s[2]==v1;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;STORE(v1,s[1]+((i)(u)54ull>>1));r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(2)+11),3,3);r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f4566(run*r,u at){enum{base=4566};u v1,v2;BEGIN(64)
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
u f4579(run*r,u at){enum{base=4579};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}s[1]=x;{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=K(3);r->x[1]=s[0];CALL(M(K(4)+11),2,4);goto l2;
l2:;STORE(s[1],s[0]+((i)(u)54ull>>1));{u a=s[0],b=s[1];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f4586(run*r,u at){enum{base=4586};u v1;BEGIN(64)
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
u f4599(run*r,u at){enum{base=4599};u v1;BEGIN(64)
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
u f4612(run*r,u at){enum{base=4612};u v1;BEGIN(64)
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
u f4625(run*r,u at){enum{base=4625};u v1;BEGIN(64)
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
u f4638(run*r,u at){enum{base=4638};u v1;BEGIN(64)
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
u f4651(run*r,u at){enum{base=4651};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->x[1]=K(1);r->x[2]=K(2);r->x[3]=K(3);r->x[4]=(u)2ull;CALL(M(K(4)+11),5,2);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;r->x[2]=s[1];JUMP(M(K(5)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f4655(run*r,u at){enum{base=4655};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4658(run*r,u at){enum{base=4658};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4661(run*r,u at){enum{base=4661};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4664(run*r,u at){enum{base=4664};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4667(run*r,u at){enum{base=4667};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v3;goto l2;}goto bad;
l1:;s[0]=N;goto l2;
l2:;r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4670(run*r,u at){enum{base=4670};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&255)==9;if(c){goto l1;}goto l2;
l1:;v2=v1>>8<<1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f4672(run*r,u at){enum{base=4672};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4674(run*r,u at){enum{base=4674};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=!(v1&1);if(c){goto l1;}goto l2;
l1:;c=v1<(u)2228224ull;if(c){goto l3;}goto l2;
l3:;v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f4676(run*r,u at){enum{base=4676};u v1,v2,v3,v4,v5;BEGIN(64)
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
u f4682(run*r,u at){enum{base=4682};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];r->x[1]=s[1];r->x[2]=(u)4ull;CALL(M(K(0)+11),3,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v2=v1+(u)4ull;{u a=s[1],b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[2];x=r->x[0];}}v2=x;c=v2==(u)2ull;if(c){goto l3;}goto l4;
l4:;{u a=s[1],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);v1=s[2];x=r->x[0];}}v2=x;v2=s[0]-v2;v2=v2&(u)2ull;c=v2==(u)0ull;if(c){goto l3;}goto l2;
l3:;v1=v1+(u)6ull;{u a=s[1],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,4);x=r->x[0];}}v1=x;v1=s[0]+v1;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,5);stuck();}stuck();}
u f4688(run*r,u at){enum{base=4688};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(i)v1<(i)(u)256ull;if(c){goto l1;}goto l2;
l1:;c=(i)(u)192ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)246ull;if(c){goto l5;}goto l4;
l5:;v2=v1-(u)64ull;r->x[0]=v2;r->n=1;RETURN;
l4:;r->x[0]=v1;r->n=1;RETURN;
l2:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f4691(run*r,u at){enum{base=4691};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(i)v1<(i)(u)256ull;if(c){goto l1;}goto l2;
l1:;c=(i)(u)128ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)182ull;if(c){goto l5;}goto l4;
l5:;v2=v1+(u)64ull;r->x[0]=v2;r->n=1;RETURN;
l4:;r->x[0]=v1;r->n=1;RETURN;
l2:;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f4694(run*r,u at){enum{base=4694};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4698(run*r,u at){enum{base=4698};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1<<7|9;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4702(run*r,u at){enum{base=4702};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];c=s[0]==v1;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4706(run*r,u at){enum{base=4706};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];c=s[0]==v1;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4710(run*r,u at){enum{base=4710};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4713(run*r,u at){enum{base=4713};u v1,v2;BEGIN(16)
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
u f4718(run*r,u at){enum{base=4718};u v1,v2;BEGIN(16)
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
u f4721(run*r,u at){enum{base=4721};u v1,v2;BEGIN(32)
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
u f4728(run*r,u at){enum{base=4728};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f4732(run*r,u at){enum{base=4732};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(i)(u)62ull<(i)v1;if(c){goto l1;}goto l2;
l1:;c=(i)v1<(i)(u)254ull;v2=(c?T:N);v2=v2;goto l3;
l2:;v2=N;goto l3;
l3:;if(v2!=N){goto l4;}goto l5;
l4:;r->x[0]=v2;r->n=1;RETURN;
l5:;c=(i)(u)318ull<(i)v1;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4735(run*r,u at){enum{base=4735};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=v1==(u)20ull;v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;c=(i)(u)62ull<(i)v1;if(c){goto l3;}goto l4;
l3:;c=(i)v1<(i)(u)254ull;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4738(run*r,u at){enum{base=4738};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4747(run*r,u at){enum{base=4747};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4756(run*r,u at){enum{base=4756};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4765(run*r,u at){enum{base=4765};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4774(run*r,u at){enum{base=4774};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f4783(run*r,u at){enum{base=4783};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4794(run*r,u at){enum{base=4794};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4805(run*r,u at){enum{base=4805};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;r->x[0]=N;r->n=1;RETURN;
l3:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4816(run*r,u at){enum{base=4816};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4827(run*r,u at){enum{base=4827};u v1;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];{u t0=v1,t1=s[9];s[9]=t0;s[10]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[11]=M(s[9]-1);if((s[9]&15)!=1){r->x[0]=s[9];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[12]=M(s[9]+7);r->x[0]=s[10];CALL(M(K(4)+11),1,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,6);s[13]=r->x[0];r->x[0]=s[11];CALL(M(K(4)+11),1,7);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,8);v1=r->x[0];{u a=s[13],b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l3:;r->x[0]=N;r->n=1;RETURN;
l4:;{u t0=s[12],t1=s[11];s[9]=t0;s[10]=t1;}goto l1;
l1:;if(s[9]!=N){goto l2;}goto l5;
l5:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,10);stuck();}stuck();}
u f4838(run*r,u at){enum{base=4838};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];s[9]=M(K(1)+11);v2=M(K(2)+11);r->x[0]=v2;r->x[1]=v1;CALL(M(K(3)+11),2,2);v1=r->x[0];x=v1;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f4845(run*r,u at){enum{base=4845};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];s[9]=M(K(1)+11);v2=K(2);r->x[0]=v2;r->x[1]=v1;CALL(M(K(3)+11),2,2);v1=r->x[0];x=v1;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f4852(run*r,u at){enum{base=4852};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f4855(run*r,u at){enum{base=4855};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v2=x;r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l3:;r->x[0]=s[0];CALL(M(K(7)+11),1,5);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=N;r->n=1;RETURN;
l5:;r->x[0]=s[0];CALL(M(K(8)+11),1,6);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(9)+11),2,7);v1=r->x[0];r->x[0]=K(10);r->x[1]=K(11);r->x[2]=v1;JUMP(M(K(12)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,8);stuck();}stuck();}
u f4864(run*r,u at){enum{base=4864};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=s[0]==v1;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f4867(run*r,u at){enum{base=4867};u v1,v2;BEGIN(32)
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
u f4883(run*r,u at){enum{base=4883};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f4885(run*r,u at){enum{base=4885};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&255)==9;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(0)+11),1,1);x=r->x[0];}}c=x!=N;if(c){goto l3;}goto l4;
l4:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l5;
l3:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l5;
l6:;r->x[0]=s[0];CALL(M(K(1)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=(u)0ull;JUMP(M(K(4)+11),2);
l5:;r->x[0]=s[0];r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f4892(run*r,u at){enum{base=4892};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(0)+11),1,1);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->n=1;RETURN;
l2:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
l4:;c=(s[0]&255)==9;if(c){goto l5;}goto l6;
l5:;r->x[0]=(u)2ull;CALL(M(K(2)+11),1,2);v1=r->x[0];{u a=s[0],b=v1,d=(u)0ull;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[1]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(3)+11),3,3);v1=s[1];x=r->x[0];}}r->x[0]=v1;JUMP(M(K(4)+11),1);
l6:;r->x[0]=s[0];r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f4897(run*r,u at){enum{base=4897};u v1,v2,v3;BEGIN(144)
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
u f4905(run*r,u at){enum{base=4905};u v1,v2,v3,v4,v5;BEGIN(48)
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
u f4914(run*r,u at){enum{base=4914};u v1,v2,v3,v4,v5,v6;BEGIN(48)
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
u f4917(run*r,u at){enum{base=4917};u v1,v2,v3;BEGIN(96)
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
u f4936(run*r,u at){enum{base=4936};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f4945(run*r,u at){enum{base=4945};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f4954(run*r,u at){enum{base=4954};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f4963(run*r,u at){enum{base=4963};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f4972(run*r,u at){enum{base=4972};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f4981(run*r,u at){enum{base=4981};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f4990(run*r,u at){enum{base=4990};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f4999(run*r,u at){enum{base=4999};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f5008(run*r,u at){enum{base=5008};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f5017(run*r,u at){enum{base=5017};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f5026(run*r,u at){enum{base=5026};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f5035(run*r,u at){enum{base=5035};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f5044(run*r,u at){enum{base=5044};u v1;BEGIN(64)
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
u f5059(run*r,u at){enum{base=5059};u v1,v2,v3;BEGIN(144)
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
u f5066(run*r,u at){enum{base=5066};u v1,v2,v3;BEGIN(144)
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
u f5073(run*r,u at){enum{base=5073};u v1,v2,v3,v4;BEGIN(144)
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
u f5082(run*r,u at){enum{base=5082};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];s[2]=v1;goto l3;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];s[2]=v1;goto l3;
l3:;r->x[0]=s[1];CALL(M(K(2)+11),1,3);v1=r->x[0];v2=M(s[0]+33);STORE(v1,v2-1);r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f5087(run*r,u at){enum{base=5087};u v1,v2,v3;BEGIN(144)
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
u f5095(run*r,u at){enum{base=5095};u v1,v2,v3;BEGIN(144)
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
u f5103(run*r,u at){enum{base=5103};u v1,v2,v3;BEGIN(144)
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
u f5111(run*r,u at){enum{base=5111};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(4)+11),2);
l3:;r->x[0]=K(5);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f5116(run*r,u at){enum{base=5116};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5118(run*r,u at){enum{base=5118};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=s[1];r->x[2]=K(3);r->x[3]=T;CALL(M(K(4)+11),4,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=v1;JUMP(M(K(6)+11),3);
l3:;r->x[0]=K(7);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f5124(run*r,u at){enum{base=5124};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5126(run*r,u at){enum{base=5126};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f5129(run*r,u at){enum{base=5129};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f5164(run*r,u at){enum{base=5164};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5166(run*r,u at){enum{base=5166};u v1,v2,v3;BEGIN(96)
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
u f5186(run*r,u at){enum{base=5186};u v1,v2;BEGIN(32)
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
l24:;r->x[0]=s[0];CALL(M(K(12)+11),1,16);s[0]=r->x[0];r->x[0]=s[1];CALL(M(K(12)+11),1,17);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(4)+11),2);
l25:;r->x[0]=N;r->n=1;RETURN;
l23:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,18);stuck();}stuck();}
u f5205(run*r,u at){enum{base=5205};u v1,v2;BEGIN(48)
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
l35:;r->x[0]=s[0];CALL(M(K(15)+11),1,22);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(16);if(c){goto l37;}goto l38;
l37:;v2=M(v1+((i)(u)106ull>>1));v1=v2;goto l39;
l38:;r->x[0]=v1;CALL(M(K(17)+11),1,23);v1=r->x[0];v1=v1;goto l39;
l39:;if(v1!=N){goto l40;}goto l41;
l41:;r->x[0]=s[0];CALL(M(K(15)+11),1,24);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(16);if(c){goto l42;}goto l43;
l42:;v2=M(v1+((i)(u)58ull>>1));v1=v2;goto l44;
l43:;r->x[0]=v1;CALL(M(K(18)+11),1,25);v1=r->x[0];v1=v1;goto l44;
l44:;r->x[0]=v1;CALL(M(K(9)+11),1,26);s[3]=r->x[0];s[2]=(u)0ull;goto l45;
l46:;if(r->sp<BLOCK(1)){CALL(M(K(11)+11),0,27);}r->x[0]=s[0];r->x[1]=s[2];CALL(M(K(19)+11),2,28);s[4]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];CALL(M(K(19)+11),2,29);v1=r->x[0];r->x[0]=s[4];r->x[1]=v1;CALL(M(K(4)+11),2,30);v1=r->x[0];if(v1!=N){goto l47;}goto l48;
l48:;r->x[0]=N;r->n=1;RETURN;
l47:;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,31);x=r->x[0];}}v1=x;s[2]=v1;goto l45;
l45:;{u a=s[2],b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,32);x=r->x[0];}}c=x!=N;if(c){goto l46;}goto l49;
l49:;r->x[0]=T;r->n=1;RETURN;
l40:;r->x[0]=N;r->n=1;RETURN;
l36:;r->x[0]=N;r->n=1;RETURN;
l34:;r->x[0]=N;r->n=1;RETURN;
l32:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,33);stuck();}stuck();}
u f5239(run*r,u at){enum{base=5239};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(2)+11),1,3);v1=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=s[0];JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f5244(run*r,u at){enum{base=5244};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5247(run*r,u at){enum{base=5247};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5250(run*r,u at){enum{base=5250};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5253(run*r,u at){enum{base=5253};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5256(run*r,u at){enum{base=5256};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5259(run*r,u at){enum{base=5259};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5262(run*r,u at){enum{base=5262};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5265(run*r,u at){enum{base=5265};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5268(run*r,u at){enum{base=5268};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5271(run*r,u at){enum{base=5271};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5274(run*r,u at){enum{base=5274};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5277(run*r,u at){enum{base=5277};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5280(run*r,u at){enum{base=5280};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5283(run*r,u at){enum{base=5283};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5286(run*r,u at){enum{base=5286};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5289(run*r,u at){enum{base=5289};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5292(run*r,u at){enum{base=5292};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5295(run*r,u at){enum{base=5295};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5298(run*r,u at){enum{base=5298};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5301(run*r,u at){enum{base=5301};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5304(run*r,u at){enum{base=5304};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5306(run*r,u at){enum{base=5306};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5308(run*r,u at){enum{base=5308};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=4)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];r->x[0]=K(0);r->x[1]=(u)20ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE((u)0ull,v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(N,v1+((i)(u)138ull>>1));STORE((u)0ull,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f5311(run*r,u at){enum{base=5311};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=v1>>(((i)(u)30ull>>1)&63)&~(u)1;v1=v1^v2;v1=v1&(u)9223372036854775806ull;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f5313(run*r,u at){enum{base=5313};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l1:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l3;}goto l2;
l3:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
l2:;v1=s[0]&~(u)1;v1=v1>>(((i)(u)6ull>>1)&63)&~(u)1;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f5316(run*r,u at){enum{base=5316};u v1,v2;BEGIN(16)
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
u f5318(run*r,u at){enum{base=5318};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;v1=(s[0]&15)<<1;c=v1==(u)10ull;if(c){goto l3;}goto l4;
l3:;c=(s[1]&15)==3&&M(s[1]+5)==K(1);if(c){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l7;
l7:;r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];if(v1!=N){goto l8;}goto l9;
l8:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l10;}goto l11;
l10:;r->x[0]=N;r->n=1;RETURN;
l11:;r->x[0]=T;r->n=1;RETURN;
l9:;r->x[0]=N;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f5323(run*r,u at){enum{base=5323};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];v1=(s[0]&15)<<1;c=v1==(u)10ull;if(c){goto l1;}goto l2;
l1:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=(i)(u)2ull<(i)v1;if(c){goto l3;}goto l2;
l3:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=(i)v1<(i)(u)12ull;if(c){goto l4;}goto l2;
l4:;r->x[0]=s[0];JUMP(M(K(0)+11),1);
l2:;r->x[0]=s[0];JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5325(run*r,u at){enum{base=5325};u v1,v2;BEGIN(64)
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
u f5335(run*r,u at){enum{base=5335};u v1,v2,v3,v4,v5;BEGIN(64)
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
u f5350(run*r,u at){enum{base=5350};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;{u t0=s[0],t1=(u)0ull,t2=(u)34ull;s[1]=t0;s[2]=t1;s[3]=t2;}goto l3;
l3:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}c=(s[1]&15)==1&&s[1]!=N;if(c){goto l4;}goto l5;
l4:;c=s[2]==(u)16ull;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[3];JUMP(M(K(1)+11),1);
l6:;s[3]=(u)((i)s[3]>>1)*(u)62ull;v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=s[3]+v1;v1=v1&(u)2305843009213693950ull;v2=M(s[1]+7);{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[1]=v2;s[3]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);v2=s[1];v1=s[3];x=r->x[0];}}v3=x;{u t0=v2,t1=v3,t2=v1;s[1]=t0;s[2]=t1;s[3]=t2;}goto l3;
l2:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(4)+11),1,4);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(5)+11),1,5);v2=r->x[0];r->x[0]=v2;JUMP(M(K(1)+11),1);
l8:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v2=r->x[0];if(v2!=N){goto l9;}goto l10;
l9:;r->x[0]=s[0];CALL(M(K(7)+11),1,7);v2=r->x[0];r->x[0]=v2;JUMP(M(K(5)+11),1);
l10:;r->x[0]=s[0];CALL(M(K(8)+11),1,8);v2=r->x[0];if(v2!=N){goto l11;}goto l12;
l11:;r->x[0]=(u)14ull;r->n=1;RETURN;
l12:;r->x[0]=s[0];JUMP(M(K(9)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f5360(run*r,u at){enum{base=5360};u v1;BEGIN(16)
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
u f5373(run*r,u at){enum{base=5373};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5375(run*r,u at){enum{base=5375};u v1,v2,v3,v4,v5,v6;BEGIN(176)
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
u f5391(run*r,u at){enum{base=5391};u v1,v2,v3,v4,v5;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));s[2]=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];s[2]=v1;goto l3;
l3:;r->x[0]=s[2];CALL(M(K(2)+11),1,2);s[3]=r->x[0];if(s[1]!=N){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)42ull>>1));s[4]=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];s[4]=v1;goto l6;
l6:;s[5]=s[3]-(u)2ull;goto l7;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}{u y=K(5);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,5);stuck();}}s[6]=x;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,6);stuck();}}s[7]=x;{u t0=(u)0ull,t1=N;v1=t0;v2=t1;}goto l8;
l9:;if(r->sp<BLOCK(1)){s[9]=v2;s[8]=v1;CALL(M(K(4)+11),0,7);v2=s[9];v1=s[8];}{u a=s[2],b=v1;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[9]=v2;s[8]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);v2=s[9];v1=s[8];x=r->x[0];}}v3=x;{u t0=v3,t1=v2;v3=t0;v4=t1;}goto l10;
l10:;if(r->sp<BLOCK(1)){s[8]=v1;s[10]=v3;s[11]=v4;CALL(M(K(4)+11),0,9);v1=s[8];v3=s[10];v4=s[11];}if(v3!=N){goto l11;}goto l12;
l11:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(10)+11),2,10);stuck();}v5=M(v3+7);if((v3&15)!=1||v3==N){r->x[0]=v3;r->x[1]=K(11);CALL(M(K(10)+11),2,11);stuck();}STORE(v4,v3+7);(void)(v3);{u t0=v5,t1=v3;v3=t0;v4=t1;}goto l10;
l12:;{u a=N,b=s[2],d=v1;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[8]=v1;s[11]=v4;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(12)+11),3,12);v1=s[8];v4=s[11];x=r->x[0];}}{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[11]=v4;r->x[0]=a;r->x[1]=b;CALL(M(K(13)+11),2,13);v4=s[11];x=r->x[0];}}v3=x;{u t0=v3,t1=v4;v1=t0;v2=t1;}goto l8;
l8:;{u a=v1,b=s[3];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[8]=v1;s[9]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,14);v1=s[8];v2=s[9];x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l13;
l13:;{u t0=v2,t1=T;s[8]=t0;s[9]=t1;}goto l14;
l14:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,15);}if(s[8]!=N){goto l15;}goto l16;
l15:;if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(9);CALL(M(K(10)+11),2,16);stuck();}v1=M(s[8]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,17);stuck();}s[11]=M(v1-1);r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(10)+11),2,18);stuck();}}r->x[0]=s[11];CALL(r->f,1,19);v1=r->x[0];s[10]=v1&s[5];if(s[9]!=N){goto l17;}goto l18;
l17:;r->x[0]=s[11];r->x[1]=s[0];CALL(M(K(16)+11),2,20);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;v1=s[11]&~(u)1;v1=v1>>(((i)(u)22ull>>1)&63)&~(u)1;v1=v1&(u)18446744073709551584ull;v1=(u)9887014715392ull+v1;v1=M(v1+((i)(u)0ull>>1))<<1;r->x[0]=v1;r->x[1]=K(17);CALL(M(K(18)+11),2,21);v1=r->x[0];if(v1!=N){goto l21;}goto l22;
l21:;v1=s[9];goto l23;
l22:;v1=N;goto l23;
l23:;v1=v1;goto l24;
l20:;v1=s[9];goto l24;
l24:;v1=v1;goto l25;
l18:;v1=s[9];goto l25;
l25:;if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(9);CALL(M(K(10)+11),2,22);stuck();}v2=M(s[8]+7);{u a=s[2],b=s[10];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[12]=v2;s[11]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,23);v2=s[12];v1=s[11];x=r->x[0];}}v4=x;if((s[8]&15)!=1||s[8]==N){r->x[0]=s[8];r->x[1]=K(11);CALL(M(K(10)+11),2,24);stuck();}STORE(v4,s[8]+7);(void)(s[8]);{u a=s[8],b=s[2],d=s[10];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[12]=v2;s[11]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(12)+11),3,25);v2=s[12];v1=s[11];x=r->x[0];}}{u t0=v2,t1=v1;s[8]=t0;s[9]=t1;}goto l14;
l16:;{u y=K(5);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(6)+11),1,26);stuck();}}v2=x;c=s[6]==v2;if(c){goto l26;}goto l7;
l26:;if(s[1]!=N){goto l27;}goto l28;
l27:;STORE(s[9],s[0]+((i)(u)138ull>>1));goto l29;
l28:;r->x[0]=s[9];r->x[1]=s[0];CALL(M(K(19)+11),2,27);goto l29;
l29:;if(s[9]!=N){goto l30;}goto l31;
l30:;v2=s[7];goto l32;
l31:;v2=s[6];goto l32;
l32:;if(s[1]!=N){goto l33;}goto l34;
l33:;STORE(v2,s[0]+((i)(u)154ull>>1));goto l35;
l34:;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(20)+11),2,28);goto l35;
l35:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,29);stuck();}stuck();}
u f5421(run*r,u at){enum{base=5421};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[1]&15)==3&&M(s[1]+5)==K(0);s[2]=(c?T:N);goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,1);}{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}s[3]=x;if(s[2]!=N){goto l2;}goto l3;
l2:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l4;
l3:;r->x[0]=s[1];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l4;
l4:;if(v1!=N){goto l5;}goto l6;
l5:;if(s[2]!=N){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)154ull>>1));s[4]=v1;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];s[4]=v1;goto l9;
l9:;if(s[2]!=N){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[1];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l12;
l12:;if(v1!=N){goto l13;}goto l14;
l13:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,6);stuck();}}v1=x;v1=v1;goto l15;
l14:;v1=s[3];goto l15;
l15:;c=s[4]==v1;if(c){goto l6;}goto l16;
l16:;r->x[0]=s[1];CALL(M(K(8)+11),1,7);goto l1;
l6:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(9)+11),2,8);v1=r->x[0];v2=(r->n>1?r->x[1]:N);{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,9);stuck();}}v3=x;c=s[3]==v3;if(c){goto l17;}goto l1;
l17:;r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f5432(run*r,u at){enum{base=5432};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[1]&15)==3&&M(s[1]+5)==K(0);s[2]=(c?T:N);if(s[2]!=N){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)74ull>>1));s[3]=v1;goto l3;
l2:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];s[3]=v1;goto l3;
l3:;if(s[2]!=N){goto l4;}goto l5;
l4:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;c=v1==K(3);if(c){goto l7;}goto l8;
l7:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];s[4]=v1;goto l9;
l8:;if(s[2]!=N){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l12;
l12:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}}r->x[0]=s[0];CALL(r->f,1,6);v1=r->x[0];s[4]=v1;goto l9;
l9:;r->x[0]=s[3];CALL(M(K(8)+11),1,7);v1=r->x[0];v1=v1-(u)2ull;s[4]=s[4]&v1;{u a=s[3],b=s[4];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,8);x=r->x[0];}}s[3]=x;if(s[2]!=N){goto l13;}goto l14;
l13:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[1];CALL(M(K(2)+11),1,9);v1=r->x[0];v1=v1;goto l15;
l15:;c=v1==K(3);if(c){goto l16;}goto l17;
l16:;v1=s[3];goto l18;
l18:;if(r->sp<BLOCK(1)){s[5]=v1;CALL(M(K(10)+11),0,10);v1=s[5];}if(v1!=N){goto l19;}goto l20;
l20:;r->x[0]=N;r->x[1]=s[4];r->n=2;RETURN;
l19:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(7)+11),2,11);stuck();}v2=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(11);CALL(M(K(7)+11),2,12);stuck();}v2=M(v2-1);c=v2==s[0];if(c){goto l21;}goto l22;
l21:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(7)+11),2,13);stuck();}v2=M(v1-1);r->x[0]=v2;r->x[1]=s[4];r->n=2;RETURN;
l22:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(7)+11),2,14);stuck();}v1=M(v1+7);v1=v1;goto l18;
l17:;if(s[2]!=N){goto l23;}goto l24;
l23:;v1=M(s[1]+((i)(u)58ull>>1));s[1]=v1;goto l25;
l24:;r->x[0]=s[1];CALL(M(K(12)+11),1,15);v1=r->x[0];s[1]=v1;goto l25;
l25:;s[3]=s[3];goto l26;
l26:;if(r->sp<BLOCK(1)){CALL(M(K(10)+11),0,16);}if(s[3]!=N){goto l27;}goto l28;
l28:;r->x[0]=N;r->x[1]=s[4];r->n=2;RETURN;
l27:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(11);CALL(M(K(7)+11),2,17);stuck();}v1=M(s[3]-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(7)+11),2,18);stuck();}v1=M(v1-1);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,19);stuck();}}r->x[0]=v1;r->x[1]=s[0];CALL(r->f,2,20);v1=r->x[0];if(v1!=N){goto l29;}goto l30;
l29:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(11);CALL(M(K(7)+11),2,21);stuck();}v1=M(s[3]-1);r->x[0]=v1;r->x[1]=s[4];r->n=2;RETURN;
l30:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(11);CALL(M(K(7)+11),2,22);stuck();}v1=M(s[3]+7);s[3]=v1;goto l26;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,23);stuck();}stuck();}
u f5456(run*r,u at){enum{base=5456};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=T;goto l3;
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l5:;v1=N;goto l6;
l6:;v1=v1;goto l3;
l3:;if(v1!=N){goto l7;}goto l8;
l8:;r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,2);goto l7;
l7:;v1=r->fp;v1=v1+((i)(u)18446744073709543424ull>>1);v2=M(B+((i)(u)400ull>>1));c=v1<v2;if(c){goto l9;}goto l10;
l9:;CALL(M(K(4)+11),0,3);goto l10;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}v1=M(B+((i)(u)480ull>>1));v1=v1+(u)2ull;M(B+((i)(u)480ull>>1))=v1;goto l11;
l11:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,5);}v1=B;v1=swap(N,v1,s[0]+((i)(u)170ull>>1));c=v1==N;if(c){goto l12;}goto l13;
l12:;r->x[0]=N;r->n=1;RETURN;
l13:;v2=B;c=v1==v2;if(c){goto l14;}goto l15;
l14:;v1=M(B+((i)(u)480ull>>1));v1=v1-(u)2ull;M(B+((i)(u)480ull>>1))=v1;r->x[0]=N;r->n=1;RETURN;
l15:;{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(6);y=((i(*)(i))((u*)BLOCK(5))[31])((i)(u)40000ull>>1);r->x[0]=(u)y<<1;r->n=1;}goto l11;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f5464(run*r,u at){enum{base=5464};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];v2=M(v1+((i)(u)170ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;M(v1+((i)(u)170ull>>1))=N;v1=M(B+((i)(u)480ull>>1));v1=v1-(u)2ull;M(B+((i)(u)480ull>>1))=v1;goto l2;
l2:;v1=M(B+((i)(u)496ull>>1));c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;v1=M(B+((i)(u)480ull>>1));c=v1==(u)0ull;if(c){goto l5;}goto l3;
l5:;CALL(M(K(0)+11),0,1);goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f5467(run*r,u at){enum{base=5467};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[2]=v1;goto l2;}goto bad;
l1:;s[2]=N;goto l2;
l2:;c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l3;}goto l4;
l3:;v1=T;goto l5;
l4:;v1=(s[1]&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=s[1];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l8;
l7:;v1=N;goto l8;
l8:;v1=v1;goto l5;
l5:;if(v1!=N){goto l9;}goto l10;
l10:;r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,2);goto l9;
l9:;c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l13;
l13:;c=v1==K(5);if(c){goto l14;}goto l15;
l15:;c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l16;}goto l17;
l16:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l18;
l17:;r->x[0]=s[1];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l18;
l18:;c=v1==K(6);if(c){goto l19;}goto l20;
l19:;v1=(s[0]&15)<<1;c=v1==(u)10ull;if(c){goto l21;}goto l22;
l21:;v1=(u)*(volatile uint8_t*)(s[0]+((i)(u)18446744073709551608ull>>1))<<1;c=(i)(u)2ull<(i)v1;if(c){goto l23;}goto l24;
l23:;c=(i)v1<(i)(u)12ull;if(c){goto l25;}goto l24;
l25:;v1=N;goto l26;
l24:;v1=T;goto l26;
l26:;v1=v1;goto l27;
l22:;v1=T;goto l27;
l27:;if(v1!=N){goto l14;}goto l20;
l14:;if(s[0]!=N){goto l28;}goto l29;
l28:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l30;}goto l29;
l30:;v1=M(s[0]+((i)(u)102ull>>1));s[3]=v1;goto l31;
l29:;s[3]=(u)2ull;goto l31;
l31:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,5);}v1=M(B+((i)(u)480ull>>1));v1=v1+(u)2ull;M(B+((i)(u)480ull>>1))=v1;v1=B;v1=swap(N,v1,s[1]+((i)(u)170ull>>1));c=v1==N;if(c){goto l32;}goto l33;
l32:;{u y=K(8);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,6);stuck();}}s[4]=x;c=s[3]==(u)0ull;if(c){goto l34;}goto l35;
l35:;c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l36;}goto l37;
l36:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[1];CALL(M(K(10)+11),1,7);v1=r->x[0];v1=v1;goto l38;
l38:;if(v1!=N){goto l39;}goto l40;
l39:;c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l41;}goto l42;
l41:;v1=M(s[1]+((i)(u)154ull>>1));s[5]=v1;goto l43;
l42:;r->x[0]=s[1];CALL(M(K(11)+11),1,8);v1=r->x[0];s[5]=v1;goto l43;
l43:;c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l44;}goto l45;
l44:;v1=M(s[1]+((i)(u)138ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[1];CALL(M(K(12)+11),1,9);v1=r->x[0];v1=v1;goto l46;
l46:;if(v1!=N){goto l47;}goto l48;
l47:;{u y=K(13);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,10);stuck();}}v1=x;v1=v1;goto l49;
l48:;v1=s[4];goto l49;
l49:;c=s[5]==v1;if(c){goto l40;}goto l34;
l34:;{u t0=T,t1=N;v1=t0;v2=t1;}goto l50;
l40:;c=(s[1]&15)==3&&M(s[1]+5)==K(0);if(c){goto l51;}goto l52;
l51:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l53;
l52:;r->x[0]=s[1];CALL(M(K(14)+11),1,11);v1=r->x[0];v1=v1;goto l53;
l53:;if(s[0]!=N){goto l54;}goto l55;
l54:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l56;}goto l55;
l56:;v2=s[3];goto l57;
l55:;v2=s[0]&~(u)1;v2=v2>>(((i)(u)6ull>>1)&63)&~(u)1;v2=v2;goto l57;
l57:;v3=v2>>(((i)(u)30ull>>1)&63)&~(u)1;v2=v2^v3;v2=v2&(u)9223372036854775806ull;v3=M(v1+((i)(u)6ull>>1));v3=v3-(u)2ull;v2=v2&v3;{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,12);x=r->x[0];}}v1=x;v1=v1;goto l58;
l58:;if(r->sp<BLOCK(1)){s[3]=v1;CALL(M(K(7)+11),0,13);v1=s[3];}if(v1!=N){goto l59;}goto l60;
l60:;v1=N;goto l61;
l59:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(3)+11),2,14);stuck();}v2=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(16);CALL(M(K(3)+11),2,15);stuck();}v3=M(v2-1);c=v3==s[0];if(c){goto l62;}goto l63;
l62:;v1=v2;goto l61;
l63:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(3)+11),2,16);stuck();}v1=M(v1+7);v1=v1;goto l58;
l61:;{u y=K(8);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,17);stuck();}}v2=x;c=s[4]==v2;if(c){goto l64;}goto l65;
l64:;v2=N;goto l66;
l65:;v2=T;goto l66;
l66:;{u t0=v2,t1=v1;v1=t0;v2=t1;}goto l50;
l50:;M(s[1]+((i)(u)170ull>>1))=N;{u t0=v1,t1=v2;s[4]=t0;s[3]=t1;}goto l67;
l33:;{u t0=T,t1=N;s[4]=t0;s[3]=t1;}goto l67;
l67:;v1=M(B+((i)(u)480ull>>1));v1=v1-(u)2ull;M(B+((i)(u)480ull>>1))=v1;v1=M(B+((i)(u)496ull>>1));c=v1==(u)0ull;if(c){goto l68;}goto l69;
l69:;v1=M(B+((i)(u)480ull>>1));c=v1==(u)0ull;if(c){goto l70;}goto l68;
l70:;CALL(M(K(17)+11),0,18);goto l68;
l68:;if(s[4]!=N){goto l71;}goto l72;
l71:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(18)+11),3);
l72:;if(s[3]!=N){goto l73;}goto l74;
l73:;if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(16);CALL(M(K(3)+11),2,19);stuck();}v1=M(s[3]+7);r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l74:;r->x[0]=s[2];r->x[1]=N;r->n=2;RETURN;
l20:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(18)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(19)+11),2,20);stuck();}stuck();}
u f5488(run*r,u at){enum{base=5488};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=3)goto bad;s[5]=r->x[0];s[6]=r->x[1];s[7]=r->x[2];r->x[0]=s[6];CALL(M(K(0)+11),1,1);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;s[0]=BLOCK(3);s[1]=s[8];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=s[5];r->x[1]=s[6];CALL(M(K(3)+11),2,3);s[5]=r->x[0];CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}CALL(r->f,0,5);if(s[5]!=N){goto l2;}goto l3;
l2:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(6);CALL(M(K(5)+11),2,6);stuck();}v1=M(s[5]+7);r->x[0]=v1;r->x[1]=T;r->n=2;RETURN;
l3:;r->x[0]=s[7];r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f5496(run*r,u at){enum{base=5496};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5498(run*r,u at){enum{base=5498};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];if(r->n==3){goto l1;}if(r->n==4){goto l2;}goto bad;
l1:;goto l2;
l2:;c=(s[2]&15)==3&&M(s[2]+5)==K(0);if(c){goto l3;}goto l4;
l3:;v1=T;goto l5;
l4:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=s[2];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l8;
l7:;v1=N;goto l8;
l8:;v1=v1;goto l5;
l5:;if(v1!=N){goto l9;}goto l10;
l10:;r->x[0]=s[2];r->x[1]=K(2);CALL(M(K(3)+11),2,2);goto l9;
l9:;c=(s[2]&15)==3&&M(s[2]+5)==K(0);if(c){goto l11;}goto l12;
l11:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[2];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l13;
l13:;c=v1==K(5);if(c){goto l14;}goto l15;
l15:;c=(s[2]&15)==3&&M(s[2]+5)==K(0);if(c){goto l16;}goto l17;
l16:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l18;
l17:;r->x[0]=s[2];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l18;
l18:;c=v1==K(6);if(c){goto l19;}goto l20;
l19:;v1=(s[1]&15)<<1;c=v1==(u)10ull;if(c){goto l21;}goto l22;
l21:;v1=(u)*(volatile uint8_t*)(s[1]+((i)(u)18446744073709551608ull>>1))<<1;c=(i)(u)2ull<(i)v1;if(c){goto l23;}goto l24;
l23:;c=(i)v1<(i)(u)12ull;if(c){goto l25;}goto l24;
l25:;v1=N;goto l26;
l24:;v1=T;goto l26;
l26:;v1=v1;goto l27;
l22:;v1=T;goto l27;
l27:;if(v1!=N){goto l14;}goto l20;
l14:;if(s[1]!=N){goto l28;}goto l29;
l28:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l30;}goto l29;
l30:;v1=M(s[1]+((i)(u)102ull>>1));s[3]=v1;goto l31;
l29:;s[3]=(u)2ull;goto l31;
l31:;if(r->sp<BLOCK(1)){CALL(M(K(7)+11),0,5);}v1=M(B+((i)(u)480ull>>1));v1=v1+(u)2ull;M(B+((i)(u)480ull>>1))=v1;v1=B;v1=swap(N,v1,s[2]+((i)(u)170ull>>1));c=v1==N;if(c){goto l32;}goto l33;
l32:;{u y=K(8);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,6);stuck();}}s[4]=x;c=s[3]==(u)0ull;if(c){goto l34;}goto l35;
l35:;c=(s[2]&15)==3&&M(s[2]+5)==K(0);if(c){goto l36;}goto l37;
l36:;v1=M(s[2]+((i)(u)122ull>>1));v1=v1;goto l38;
l37:;r->x[0]=s[2];CALL(M(K(10)+11),1,7);v1=r->x[0];v1=v1;goto l38;
l38:;if(v1!=N){goto l39;}goto l40;
l39:;c=(s[2]&15)==3&&M(s[2]+5)==K(0);if(c){goto l41;}goto l42;
l41:;v1=M(s[2]+((i)(u)154ull>>1));s[5]=v1;goto l43;
l42:;r->x[0]=s[2];CALL(M(K(11)+11),1,8);v1=r->x[0];s[5]=v1;goto l43;
l43:;c=(s[2]&15)==3&&M(s[2]+5)==K(0);if(c){goto l44;}goto l45;
l44:;v1=M(s[2]+((i)(u)138ull>>1));v1=v1;goto l46;
l45:;r->x[0]=s[2];CALL(M(K(12)+11),1,9);v1=r->x[0];v1=v1;goto l46;
l46:;if(v1!=N){goto l47;}goto l48;
l47:;{u y=K(13);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,10);stuck();}}v1=x;v1=v1;goto l49;
l48:;v1=s[4];goto l49;
l49:;c=s[5]==v1;if(c){goto l40;}goto l34;
l34:;{u t0=N,t1=T;v1=t0;v2=t1;}goto l50;
l40:;c=(s[2]&15)==3&&M(s[2]+5)==K(0);if(c){goto l51;}goto l52;
l51:;v1=M(s[2]+((i)(u)74ull>>1));v1=v1;goto l53;
l52:;r->x[0]=s[2];CALL(M(K(14)+11),1,11);v1=r->x[0];v1=v1;goto l53;
l53:;if(s[1]!=N){goto l54;}goto l55;
l54:;c=s[1]==N||SYMBOL(s[1]);if(c){goto l56;}goto l55;
l56:;v2=s[3];goto l57;
l55:;v2=s[1]&~(u)1;v2=v2>>(((i)(u)6ull>>1)&63)&~(u)1;v2=v2;goto l57;
l57:;v3=v2>>(((i)(u)30ull>>1)&63)&~(u)1;v2=v2^v3;v2=v2&(u)9223372036854775806ull;v3=M(v1+((i)(u)6ull>>1));v3=v3-(u)2ull;v2=v2&v3;{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(15)+11),2,12);x=r->x[0];}}v1=x;v1=v1;goto l58;
l58:;if(r->sp<BLOCK(1)){s[3]=v1;CALL(M(K(7)+11),0,13);v1=s[3];}if(v1!=N){goto l59;}goto l60;
l60:;v1=N;goto l61;
l59:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(3)+11),2,14);stuck();}v2=M(v1-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(16);CALL(M(K(3)+11),2,15);stuck();}v3=M(v2-1);c=v3==s[1];if(c){goto l62;}goto l63;
l62:;v1=v2;goto l61;
l63:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(16);CALL(M(K(3)+11),2,16);stuck();}v1=M(v1+7);v1=v1;goto l58;
l61:;{u y=K(8);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(9)+11),1,17);stuck();}}v2=x;c=s[4]==v2;if(c){goto l64;}goto l65;
l64:;v2=N;goto l66;
l65:;v2=T;goto l66;
l66:;{u t0=v1,t1=v2;v1=t0;v2=t1;}goto l50;
l50:;M(s[2]+((i)(u)170ull>>1))=N;{u t0=v1,t1=v2;s[4]=t0;s[3]=t1;}goto l67;
l33:;{u t0=N,t1=T;s[4]=t0;s[3]=t1;}goto l67;
l67:;v1=M(B+((i)(u)480ull>>1));v1=v1-(u)2ull;M(B+((i)(u)480ull>>1))=v1;v1=M(B+((i)(u)496ull>>1));c=v1==(u)0ull;if(c){goto l68;}goto l69;
l69:;v1=M(B+((i)(u)480ull>>1));c=v1==(u)0ull;if(c){goto l70;}goto l68;
l70:;CALL(M(K(17)+11),0,18);goto l68;
l68:;if(s[4]!=N){goto l71;}goto l72;
l71:;if(s[3]!=N){goto l72;}goto l73;
l73:;if((s[4]&15)!=1||s[4]==N){r->x[0]=s[4];r->x[1]=K(18);CALL(M(K(3)+11),2,19);stuck();}STORE(s[0],s[4]+7);(void)(s[4]);goto l74;
l72:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(19)+11),3,20);goto l74;
l20:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];CALL(M(K(19)+11),3,21);goto l74;
l74:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,22);stuck();}stuck();}
u f5521(run*r,u at){enum{base=5521};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=3)goto bad;s[5]=r->x[0];s[6]=r->x[1];s[7]=r->x[2];c=(s[7]&15)==3&&M(s[7]+5)==K(0);s[8]=(c?T:N);r->x[0]=s[7];CALL(M(K(1)+11),1,1);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(2)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=s[7];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[9]=x+7;s[0]=BLOCK(3);s[1]=s[9];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=s[6];r->x[1]=s[7];CALL(M(K(4)+11),2,3);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;if((v1&15)!=1||v1==N){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}STORE(s[5],v1+7);(void)(v1);goto l4;
l3:;l5:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(2)+11),1,5);goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=s[5];v1=x+1;l6:x=r->room+16;if(x>BLOCK(2)){s[10]=v1;r->x[0]=32;CALL(M(K(2)+11),1,6);v1=s[10];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[11]=x+1;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,7);stuck();}}(void)(x);goto l7;
l7:;if(r->sp<BLOCK(1)){CALL(M(K(9)+11),0,8);}{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,9);stuck();}}s[10]=x;r->x[0]=s[6];r->x[1]=s[7];CALL(M(K(4)+11),2,10);s[12]=(r->n>1?r->x[1]:N);if(s[8]!=N){goto l8;}goto l9;
l8:;v1=M(s[7]+((i)(u)74ull>>1));v1=v1;goto l10;
l9:;r->x[0]=s[7];CALL(M(K(10)+11),1,11);v1=r->x[0];v1=v1;goto l10;
l10:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,12);stuck();}}v2=x;c=s[10]==v2;if(c){goto l11;}goto l7;
l11:;{u a=v1,b=s[12];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[13]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,13);v1=s[13];x=r->x[0];}}v2=x;STORE(v2,s[11]+7);(void)(s[11]);{u a=s[11],b=v1,d=s[12];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(12)+11),3,14);x=r->x[0];}}goto l12;
l12:;r->x[0]=s[6];r->x[1]=s[7];CALL(M(K(13)+11),2,15);v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l13:;if(s[8]!=N){goto l15;}goto l16;
l15:;STORE(s[10],s[7]+((i)(u)154ull>>1));goto l17;
l16:;r->x[0]=s[10];r->x[1]=s[7];CALL(M(K(14)+11),2,16);goto l17;
l17:;if(s[8]!=N){goto l18;}goto l19;
l18:;STORE(N,s[7]+((i)(u)138ull>>1));goto l20;
l19:;r->x[0]=N;r->x[1]=s[7];CALL(M(K(15)+11),2,17);goto l20;
l20:;if(s[8]!=N){goto l21;}goto l22;
l21:;STORE(T,s[7]+((i)(u)122ull>>1));goto l14;
l22:;r->x[0]=T;r->x[1]=s[7];CALL(M(K(16)+11),2,18);goto l14;
l14:;if(s[8]!=N){goto l23;}goto l24;
l23:;v1=M(s[7]+((i)(u)90ull>>1));v1=v1;goto l25;
l24:;r->x[0]=s[7];CALL(M(K(17)+11),1,19);v1=r->x[0];v1=v1;goto l25;
l25:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,20);x=r->x[0];}}v1=x;if(s[8]!=N){goto l26;}goto l27;
l26:;STORE(v1,s[7]+((i)(u)90ull>>1));goto l28;
l27:;r->x[0]=v1;r->x[1]=s[7];CALL(M(K(19)+11),2,21);goto l28;
l28:;if(s[8]!=N){goto l29;}goto l30;
l29:;v1=M(s[7]+((i)(u)90ull>>1));s[10]=v1;goto l31;
l30:;r->x[0]=s[7];CALL(M(K(17)+11),1,22);v1=r->x[0];s[10]=v1;goto l31;
l31:;if(s[8]!=N){goto l32;}goto l33;
l32:;v1=M(s[7]+((i)(u)74ull>>1));v1=v1;goto l34;
l33:;r->x[0]=s[7];CALL(M(K(10)+11),1,23);v1=r->x[0];v1=v1;goto l34;
l34:;r->x[0]=v1;CALL(M(K(20)+11),1,24);v1=r->x[0];{u a=(u)4ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,25);x=r->x[0];}}v1=x;{u a=s[10],b=v1;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(22)+11),2,26);x=r->x[0];}}c=x!=N;if(c){goto l35;}goto l4;
l35:;r->x[0]=s[7];CALL(M(K(23)+11),1,27);goto l4;
l4:;CLOSE;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(24);CALL(M(K(6)+11),2,28);stuck();}}CALL(r->f,0,29);r->x[0]=s[5];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(25)+11),2,30);stuck();}stuck();}
u f5552(run*r,u at){enum{base=5552};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5554(run*r,u at){enum{base=5554};u v1,v2,v3;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));s[2]=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];s[2]=v1;goto l3;
l3:;r->x[0]=s[2];CALL(M(K(2)+11),1,2);v1=r->x[0];{u a=(u)8ull,b=v1;if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;CALL(M(K(4)+11),1,4);s[3]=r->x[0];r->x[0]=s[2];CALL(M(K(2)+11),1,5);v1=r->x[0];v2=(u)0ull;goto l4;
l5:;if(r->sp<BLOCK(1)){s[5]=v2;s[4]=v1;CALL(M(K(5)+11),0,6);v2=s[5];v1=s[4];}{u a=s[2],b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[5]=v2;s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);v2=s[5];v1=s[4];x=r->x[0];}}v3=x;{u a=v3,b=s[3],d=v2;if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){s[5]=v2;s[4]=v1;r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(7)+11),3,8);v2=s[5];v1=s[4];x=r->x[0];}}{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,9);v1=s[4];x=r->x[0];}}v3=x;v2=v3;goto l4;
l4:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[5]=v2;s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,10);v2=s[5];v1=s[4];x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;if(s[1]!=N){goto l7;}goto l8;
l7:;STORE(s[3],s[0]+((i)(u)74ull>>1));goto l9;
l8:;r->x[0]=s[3];r->x[1]=s[0];CALL(M(K(10)+11),2,11);goto l9;
l9:;r->x[0]=s[0];JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,12);stuck();}stuck();}
u f5567(run*r,u at){enum{base=5567};BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=2)goto bad;s[6]=r->x[0];s[7]=r->x[1];r->x[0]=s[7];CALL(M(K(0)+11),1,1);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[7];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[8]=x+7;s[1]=BLOCK(3);s[2]=s[8];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);r->x[0]=s[6];r->x[1]=s[7];CALL(M(K(3)+11),2,3);if(r->n>8){s[0]=r->more;CALL(M(K(4)+11),9,4);}else{CALL(M(K(5)+11),r->n,5);}s[7]=r->x[0];CLOSE;r->f=s[8];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}}CALL(r->f,0,7);r->x[0]=s[7];JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f5576(run*r,u at){enum{base=5576};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5578(run*r,u at){enum{base=5578};u v1,v2,v3,v4;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[1]&15)==3&&M(s[1]+5)==K(0);s[2]=(c?T:N);goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,1);}{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}s[3]=x;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(4)+11),2,3);s[4]=r->x[0];s[5]=(r->n>1?r->x[1]:N);if(s[4]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if(s[2]!=N){goto l4;}goto l5;
l4:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;{u a=v1,b=s[5];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,5);v1=s[6];x=r->x[0];}}v2=x;{u t0=v2,t1=N;v2=t0;v3=t1;}goto l7;
l7:;if(r->sp<BLOCK(1)){s[7]=v2;s[8]=v3;s[6]=v1;CALL(M(K(1)+11),0,6);v2=s[7];v3=s[8];v1=s[6];}if(v2!=N){goto l8;}goto l9;
l8:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}v4=M(v2-1);c=v4==s[4];if(c){goto l9;}goto l10;
l10:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,8);stuck();}v4=M(v2+7);{u t0=v4,t1=v2;v2=t0;v3=t1;}goto l7;
l9:;if(v2!=N){goto l11;}goto l1;
l11:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,9);stuck();}}v4=x;c=s[3]==v4;if(c){goto l12;}goto l1;
l12:;if(v3!=N){goto l13;}goto l14;
l13:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,10);stuck();}v4=M(v2+7);if((v3&15)!=1||v3==N){r->x[0]=v3;r->x[1]=K(9);CALL(M(K(8)+11),2,11);stuck();}STORE(v4,v3+7);(void)(v3);goto l15;
l14:;if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(7);CALL(M(K(8)+11),2,12);stuck();}v2=M(v2+7);{u a=v2,b=v1,d=s[5];if(!(INSIDE(b,d)&&({STORE(a,b+d*4+11);1;}))){r->x[0]=a;r->x[1]=b;r->x[2]=d;CALL(M(K(10)+11),3,13);x=r->x[0];}}goto l15;
l15:;if(s[2]!=N){goto l16;}goto l17;
l16:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l18;
l17:;r->x[0]=s[1];CALL(M(K(11)+11),1,14);v1=r->x[0];v1=v1;goto l18;
l18:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(12)+11),2,15);x=r->x[0];}}v1=x;if(s[2]!=N){goto l19;}goto l20;
l19:;STORE(v1,s[1]+((i)(u)90ull>>1));goto l21;
l20:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(13)+11),2,16);goto l21;
l21:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,17);stuck();}stuck();}
u f5596(run*r,u at){enum{base=5596};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[5]=r->x[0];c=(s[5]&15)==3&&M(s[5]+5)==K(0);s[6]=(c?T:N);r->x[0]=s[5];CALL(M(K(1)+11),1,1);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(2)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[7]=x+7;s[0]=BLOCK(3);s[1]=s[7];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);if(s[6]!=N){goto l2;}goto l3;
l2:;v1=M(s[5]+((i)(u)74ull>>1));v1=v1;goto l4;
l3:;r->x[0]=s[5];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l4;
l4:;r->x[0]=v1;r->x[1]=N;CALL(M(K(5)+11),2,4);if(s[6]!=N){goto l5;}goto l6;
l5:;STORE((u)0ull,s[5]+((i)(u)90ull>>1));goto l7;
l6:;r->x[0]=(u)0ull;r->x[1]=s[5];CALL(M(K(6)+11),2,5);goto l7;
l7:;CLOSE;r->f=s[7];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,6);stuck();}}CALL(r->f,0,7);r->x[0]=s[5];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f5605(run*r,u at){enum{base=5605};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5607(run*r,u at){enum{base=5607};u v1,v2,v3,v4,v5,v6,v7;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[5]=r->x[0];r->x[0]=s[5];CALL(M(K(0)+11),1,1);l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[5];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;s[0]=BLOCK(3);s[1]=s[6];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);c=(s[5]&15)==3&&M(s[5]+5)==K(3);if(c){goto l2;}goto l3;
l2:;v1=M(s[5]+((i)(u)74ull>>1));s[5]=v1;goto l4;
l3:;r->x[0]=s[5];CALL(M(K(4)+11),1,3);v1=r->x[0];s[5]=v1;goto l4;
l4:;r->x[0]=s[5];CALL(M(K(5)+11),1,4);v1=r->x[0];{u t0=(u)0ull,t1=N;v2=t0;s[9]=t1;}goto l5;
l6:;if(r->sp<BLOCK(1)){s[8]=v2;s[7]=v1;CALL(M(K(6)+11),0,5);v2=s[8];v1=s[7];}{u a=s[5],b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[8]=v2;s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,6);v2=s[8];v1=s[7];x=r->x[0];}}v3=x;{u t0=v3,t1=s[9];v3=t0;v4=t1;}goto l7;
l8:;if(r->sp<BLOCK(1)){s[10]=v3;s[11]=v4;s[8]=v2;s[7]=v1;CALL(M(K(6)+11),0,7);v3=s[10];v4=s[11];v2=s[8];v1=s[7];}if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}v5=M(v3-1);if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v6=M(v3+7);l9:x=r->room+16;if(x>BLOCK(2)){s[11]=v4;s[12]=v5;s[13]=v6;s[8]=v2;s[7]=v1;r->x[0]=32;CALL(M(K(1)+11),1,10);v4=s[11];v5=s[12];v6=s[13];v2=s[8];v1=s[7];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v5;((u*)x)[1]=v4;v7=x+1;{u t0=v6,t1=v7;v3=t0;v4=t1;}goto l7;
l7:;if(v3!=N){goto l8;}goto l10;
l10:;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[11]=v4;s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,11);v4=s[11];v1=s[7];x=r->x[0];}}v6=x;{u t0=v6,t1=v4;v2=t0;s[9]=t1;}goto l5;
l5:;{u a=v2,b=v1;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[8]=v2;s[7]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,12);v2=s[8];v1=s[7];x=r->x[0];}}c=x!=N;if(c){goto l6;}goto l11;
l11:;CLOSE;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(9)+11),2,13);stuck();}}CALL(r->f,0,14);r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,15);stuck();}stuck();}
u f5623(run*r,u at){enum{base=5623};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5625(run*r,u at){enum{base=5625};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}s[2]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,6);stuck();}v1=M(v1+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(3)+11),2,7);stuck();}}r->x[0]=v2;r->x[1]=v1;CALL(r->f,2,8);s[1]=s[2];goto l1;
l1:;if(s[1]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,9);stuck();}stuck();}
u f5635(run*r,u at){enum{base=5635};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)74ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5638(run*r,u at){enum{base=5638};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5641(run*r,u at){enum{base=5641};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5644(run*r,u at){enum{base=5644};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5647(run*r,u at){enum{base=5647};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5650(run*r,u at){enum{base=5650};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5653(run*r,u at){enum{base=5653};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5656(run*r,u at){enum{base=5656};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5659(run*r,u at){enum{base=5659};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5662(run*r,u at){enum{base=5662};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5665(run*r,u at){enum{base=5665};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5668(run*r,u at){enum{base=5668};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5671(run*r,u at){enum{base=5671};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5674(run*r,u at){enum{base=5674};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5677(run*r,u at){enum{base=5677};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f5680(run*r,u at){enum{base=5680};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5682(run*r,u at){enum{base=5682};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5684(run*r,u at){enum{base=5684};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=K(0);r->x[1]=(u)14ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(s[4],v1+((i)(u)90ull>>1));STORE(N,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f5687(run*r,u at){enum{base=5687};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;r->x[0]=T;r->n=1;RETURN;
l2:;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=v1;JUMP(M(K(1)+11),1);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f5689(run*r,u at){enum{base=5689};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5692(run*r,u at){enum{base=5692};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=T;goto l3;
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l5:;v1=N;goto l6;
l6:;v1=v1;goto l3;
l3:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[0];r->n=1;RETURN;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);s[0]=r->x[0];{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;s[1]=v1;goto l9;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}s[2]=M(s[1]-1);c=(s[2]&15)==3&&M(s[2]+5)==K(0);s[3]=(c?T:N);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}s[4]=M(s[1]+7);if(s[3]!=N){goto l11;}goto l12;
l11:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[2];CALL(M(K(8)+11),1,7);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,8);v1=r->x[0];if(v1!=N){goto l14;}goto l15;
l15:;l16:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(10)+11),1,9);goto l16;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[5]=x+7;if(s[3]!=N){goto l17;}goto l18;
l17:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l19;
l18:;r->x[0]=s[2];CALL(M(K(12)+11),1,10);v1=r->x[0];v1=v1;goto l19;
l19:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(13)+11),2,11);v1=r->x[0];if(v1!=N){goto l14;}goto l20;
l14:;r->x[0]=s[2];r->n=1;RETURN;
l20:;s[1]=s[4];goto l9;
l9:;if(s[1]!=N){goto l10;}goto l21;
l21:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,12);stuck();}stuck();}
u f5705(run*r,u at){enum{base=5705};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5707(run*r,u at){enum{base=5707};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=K(1);r->x[1]=s[0];CALL(M(K(2)+11),2,2);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f5711(run*r,u at){enum{base=5711};u v1,v2,v3,v4,v5;BEGIN(176)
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
u f5728(run*r,u at){enum{base=5728};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(3);s[2]=(c?T:N);c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}s[3]=M(s[0]+7);r->x[0]=v1;CALL(M(K(2)+11),1,7);s[4]=r->x[0];c=(s[4]&15)==3&&M(s[4]+5)==K(3);s[5]=(c?T:N);if(s[2]!=N){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l11;
l11:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(9)+11),2,9);v1=r->x[0];if(s[2]!=N){goto l12;}goto l13;
l12:;STORE(v1,s[1]+((i)(u)58ull>>1));goto l14;
l13:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(10)+11),2,10);goto l14;
l14:;if(s[5]!=N){goto l15;}goto l16;
l15:;v1=M(s[4]+((i)(u)106ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[4];CALL(M(K(11)+11),1,11);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(9)+11),2,12);v1=r->x[0];if(s[5]!=N){goto l18;}goto l19;
l18:;STORE(v1,s[4]+((i)(u)106ull>>1));goto l20;
l19:;r->x[0]=v1;r->x[1]=s[4];CALL(M(K(12)+11),2,13);goto l20;
l20:;s[0]=s[3];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l21;
l21:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,14);stuck();}stuck();}
u f5743(run*r,u at){enum{base=5743};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(3);s[2]=(c?T:N);c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}s[3]=M(s[0]+7);r->x[0]=v1;CALL(M(K(2)+11),1,7);s[4]=r->x[0];c=(s[4]&15)==3&&M(s[4]+5)==K(3);s[5]=(c?T:N);if(s[2]!=N){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(8)+11),1,8);v1=r->x[0];v1=v1;goto l11;
l11:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(9)+11),2,9);v1=r->x[0];if(s[2]!=N){goto l12;}goto l13;
l12:;STORE(v1,s[1]+((i)(u)58ull>>1));goto l14;
l13:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(10)+11),2,10);goto l14;
l14:;if(s[5]!=N){goto l15;}goto l16;
l15:;v1=M(s[4]+((i)(u)106ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[4];CALL(M(K(11)+11),1,11);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(9)+11),2,12);v1=r->x[0];if(s[5]!=N){goto l18;}goto l19;
l18:;STORE(v1,s[4]+((i)(u)106ull>>1));goto l20;
l19:;r->x[0]=v1;r->x[1]=s[4];CALL(M(K(12)+11),2,13);goto l20;
l20:;s[0]=s[3];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l21;
l21:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,14);stuck();}stuck();}
u f5758(run*r,u at){enum{base=5758};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)26ull>>1));r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5761(run*r,u at){enum{base=5761};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5764(run*r,u at){enum{base=5764};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)58ull>>1));r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5767(run*r,u at){enum{base=5767};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)106ull>>1));r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5770(run*r,u at){enum{base=5770};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)122ull>>1));r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f5773(run*r,u at){enum{base=5773};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[5]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[6]=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;s[6]=v1;goto l2;
l2:;c=(s[6]&15)==3&&M(s[6]+5)==K(2);s[7]=(c?T:N);{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l3;}goto l4;
l3:;l5:x=r->room+48;if(x>BLOCK(2)){s[8]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,3);v1=s[8];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[9]=x+7;s[0]=BLOCK(3);s[1]=s[9];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=v1;CALL(M(K(6)+11),1,4);if(s[7]!=N){goto l6;}goto l7;
l6:;v1=T;goto l8;
l7:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[6];CALL(M(K(7)+11),1,5);v1=r->x[0];v1=v1;goto l11;
l10:;v1=N;goto l11;
l11:;v1=v1;goto l8;
l8:;if(v1!=N){goto l12;}goto l13;
l12:;s[8]=s[6];goto l14;
l13:;r->x[0]=s[6];CALL(M(K(8)+11),1,6);v1=r->x[0];s[8]=v1;goto l14;
l14:;c=(s[8]&15)==3&&M(s[8]+5)==K(2);s[10]=(c?T:N);if(s[10]!=N){goto l15;}goto l16;
l15:;v1=M(s[8]+((i)(u)90ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[8];CALL(M(K(9)+11),1,7);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,8);s[11]=r->x[0];v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l18;}goto l19;
l18:;CLOSE;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,9);stuck();}}CALL(r->f,0,10);r->x[0]=s[11];r->x[1]=K(13);r->n=2;RETURN;
l19:;if(s[10]!=N){goto l20;}goto l21;
l20:;v1=M(s[8]+((i)(u)74ull>>1));v1=v1;goto l22;
l21:;r->x[0]=s[8];CALL(M(K(14)+11),1,11);v1=r->x[0];v1=v1;goto l22;
l22:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,12);s[11]=r->x[0];v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l23;}goto l24;
l23:;CLOSE;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,13);stuck();}}CALL(r->f,0,14);r->x[0]=s[11];r->x[1]=K(15);r->n=2;RETURN;
l24:;if(s[10]!=N){goto l25;}goto l26;
l25:;v1=M(s[8]+((i)(u)58ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[8];CALL(M(K(16)+11),1,15);v1=r->x[0];v1=v1;goto l27;
l27:;s[8]=v1;goto l28;
l29:;if(r->sp<BLOCK(1)){CALL(M(K(17)+11),0,16);}if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(18);CALL(M(K(12)+11),2,17);stuck();}v1=M(s[8]-1);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(18);CALL(M(K(12)+11),2,18);stuck();}s[11]=M(s[8]+7);c=(v1&15)==3&&M(v1+5)==K(2);if(c){goto l30;}goto l31;
l30:;v2=M(v1+((i)(u)90ull>>1));v1=v2;goto l32;
l31:;r->x[0]=v1;CALL(M(K(9)+11),1,19);v1=r->x[0];v1=v1;goto l32;
l32:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,20);s[10]=r->x[0];v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l33;}goto l34;
l33:;CLOSE;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,21);stuck();}}CALL(r->f,0,22);r->x[0]=s[10];r->x[1]=K(19);r->n=2;RETURN;
l34:;s[8]=s[11];goto l28;
l28:;if(s[8]!=N){goto l29;}goto l35;
l35:;CLOSE;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,23);stuck();}}CALL(r->f,0,24);r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
l4:;if(s[7]!=N){goto l36;}goto l37;
l36:;v1=T;goto l38;
l37:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l39;}goto l40;
l39:;r->x[0]=s[6];CALL(M(K(7)+11),1,25);v1=r->x[0];v1=v1;goto l41;
l40:;v1=N;goto l41;
l41:;v1=v1;goto l38;
l38:;if(v1!=N){goto l42;}goto l43;
l42:;s[6]=s[6];goto l44;
l43:;r->x[0]=s[6];CALL(M(K(8)+11),1,26);v1=r->x[0];s[6]=v1;goto l44;
l44:;c=(s[6]&15)==3&&M(s[6]+5)==K(2);s[10]=(c?T:N);if(s[10]!=N){goto l45;}goto l46;
l45:;v1=M(s[6]+((i)(u)90ull>>1));v1=v1;goto l47;
l46:;r->x[0]=s[6];CALL(M(K(9)+11),1,27);v1=r->x[0];v1=v1;goto l47;
l47:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,28);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l48;}goto l49;
l48:;r->x[0]=v1;r->x[1]=K(13);r->n=2;RETURN;
l49:;if(s[10]!=N){goto l50;}goto l51;
l50:;v1=M(s[6]+((i)(u)74ull>>1));v1=v1;goto l52;
l51:;r->x[0]=s[6];CALL(M(K(14)+11),1,29);v1=r->x[0];v1=v1;goto l52;
l52:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,30);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l53;}goto l54;
l53:;r->x[0]=v1;r->x[1]=K(15);r->n=2;RETURN;
l54:;if(s[10]!=N){goto l55;}goto l56;
l55:;v1=M(s[6]+((i)(u)58ull>>1));v1=v1;goto l57;
l56:;r->x[0]=s[6];CALL(M(K(16)+11),1,31);v1=r->x[0];v1=v1;goto l57;
l57:;s[6]=v1;goto l58;
l59:;if(r->sp<BLOCK(1)){CALL(M(K(17)+11),0,32);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(18);CALL(M(K(12)+11),2,33);stuck();}v1=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(18);CALL(M(K(12)+11),2,34);stuck();}s[10]=M(s[6]+7);c=(v1&15)==3&&M(v1+5)==K(2);if(c){goto l60;}goto l61;
l60:;v2=M(v1+((i)(u)90ull>>1));v1=v2;goto l62;
l61:;r->x[0]=v1;CALL(M(K(9)+11),1,35);v1=r->x[0];v1=v1;goto l62;
l62:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,36);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l63;}goto l64;
l63:;r->x[0]=v1;r->x[1]=K(19);r->n=2;RETURN;
l64:;s[6]=s[10];goto l58;
l58:;if(s[6]!=N){goto l59;}goto l65;
l65:;r->x[0]=N;r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,37);stuck();}stuck();}
u f5811(run*r,u at){enum{base=5811};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5813(run*r,u at){enum{base=5813};u v1,v2;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[5]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[6]=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;s[6]=v1;goto l2;
l2:;c=(s[6]&15)==3&&M(s[6]+5)==K(2);s[7]=(c?T:N);{u y=K(3);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l3;}goto l4;
l3:;l5:x=r->room+48;if(x>BLOCK(2)){s[8]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,3);v1=s[8];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[9]=x+7;s[0]=BLOCK(3);s[1]=s[9];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=v1;CALL(M(K(6)+11),1,4);if(s[7]!=N){goto l6;}goto l7;
l6:;v1=T;goto l8;
l7:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[6];CALL(M(K(7)+11),1,5);v1=r->x[0];v1=v1;goto l11;
l10:;v1=N;goto l11;
l11:;v1=v1;goto l8;
l8:;if(v1!=N){goto l12;}goto l13;
l12:;s[8]=s[6];goto l14;
l13:;r->x[0]=s[6];CALL(M(K(8)+11),1,6);v1=r->x[0];s[8]=v1;goto l14;
l14:;r->x[0]=s[5];r->x[1]=s[8];CALL(M(K(9)+11),2,7);s[10]=r->x[0];s[11]=(r->n>1?r->x[1]:N);if(s[11]!=N){goto l15;}goto l16;
l15:;CLOSE;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,8);stuck();}}CALL(r->f,0,9);r->x[0]=s[10];r->x[1]=s[11];r->n=2;RETURN;
l16:;r->x[0]=s[5];CALL(M(K(12)+11),1,10);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;r->x[0]=s[5];r->x[1]=(u)0ull;CALL(M(K(13)+11),2,11);v1=r->x[0];v1=v1;goto l19;
l18:;v1=s[5];goto l19;
l19:;r->x[0]=v1;CALL(M(K(14)+11),1,12);v1=r->x[0];r->x[0]=v1;CALL(M(K(15)+11),1,13);v1=r->x[0];r->x[0]=v1;CALL(M(K(16)+11),1,14);s[10]=r->x[0];r->x[0]=s[10];r->x[1]=s[8];CALL(M(K(17)+11),2,15);CLOSE;r->f=s[9];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,16);stuck();}}CALL(r->f,0,17);r->x[0]=s[10];r->x[1]=N;r->n=2;RETURN;
l4:;if(s[7]!=N){goto l20;}goto l21;
l20:;v1=T;goto l22;
l21:;v1=(s[6]&15)<<1;c=v1==(u)6ull;if(c){goto l23;}goto l24;
l23:;r->x[0]=s[6];CALL(M(K(7)+11),1,18);v1=r->x[0];v1=v1;goto l25;
l24:;v1=N;goto l25;
l25:;v1=v1;goto l22;
l22:;if(v1!=N){goto l26;}goto l27;
l26:;s[6]=s[6];goto l28;
l27:;r->x[0]=s[6];CALL(M(K(8)+11),1,19);v1=r->x[0];s[6]=v1;goto l28;
l28:;r->x[0]=s[5];r->x[1]=s[6];CALL(M(K(9)+11),2,20);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l29;}goto l30;
l29:;r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l30:;r->x[0]=s[5];CALL(M(K(12)+11),1,21);v1=r->x[0];if(v1!=N){goto l31;}goto l32;
l31:;r->x[0]=s[5];r->x[1]=(u)0ull;CALL(M(K(13)+11),2,22);v1=r->x[0];v1=v1;goto l33;
l32:;v1=s[5];goto l33;
l33:;r->x[0]=v1;CALL(M(K(14)+11),1,23);v1=r->x[0];r->x[0]=v1;CALL(M(K(15)+11),1,24);v1=r->x[0];r->x[0]=v1;CALL(M(K(16)+11),1,25);s[5]=r->x[0];r->x[0]=s[5];r->x[1]=s[6];CALL(M(K(17)+11),2,26);r->x[0]=s[5];r->x[1]=N;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,27);stuck();}stuck();}
u f5841(run*r,u at){enum{base=5841};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2+((i)(u)42ull>>1));v3=B;c=v2==v3;if(c){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f5843(run*r,u at){enum{base=5843};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[1]&15)==3&&M(s[1]+5)==K(0);s[2]=(c?T:N);r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(2)+11),2,2);goto l1;
l1:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,4);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);s[3]=r->x[0];if(s[2]!=N){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[1];CALL(M(K(7)+11),1,6);v1=r->x[0];v1=v1;goto l7;
l7:;v2=M(K(8)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,7);stuck();}}r->x[0]=s[0];r->x[1]=s[3];r->x[2]=v1;CALL(r->f,3,8);STORE(s[0],s[0]+((i)(u)6ull>>1));l8:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(11)+11),1,9);goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v2=M(K(12)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,10);stuck();}}r->x[0]=v1;r->x[1]=s[0];r->x[2]=K(13);CALL(r->f,3,11);goto l9;
l4:;r->x[0]=s[0];CALL(M(K(6)+11),1,12);s[3]=r->x[0];if(s[2]!=N){goto l10;}goto l11;
l10:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l12;
l11:;r->x[0]=s[1];CALL(M(K(14)+11),1,13);v1=r->x[0];v1=v1;goto l12;
l12:;v2=M(K(8)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,14);stuck();}}r->x[0]=s[0];r->x[1]=s[3];r->x[2]=v1;CALL(r->f,3,15);goto l9;
l9:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,16);stuck();}stuck();}
u f5860(run*r,u at){enum{base=5860};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(3);s[2]=(c?T:N);c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}s[3]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}s[4]=M(s[0]+7);r->x[0]=s[3];CALL(M(K(8)+11),1,7);s[5]=r->x[0];r->x[0]=s[5];r->x[1]=s[1];CALL(M(K(9)+11),2,8);v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l9;}goto l10;
l10:;r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(10)+11),2,9);goto l9;
l9:;if(s[2]!=N){goto l11;}goto l12;
l11:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[1];CALL(M(K(11)+11),1,10);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(12)+11),2,11);if(s[2]!=N){goto l14;}goto l15;
l14:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[1];CALL(M(K(13)+11),1,12);v1=r->x[0];v1=v1;goto l16;
l16:;v2=M(K(14)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(15);CALL(M(K(7)+11),2,13);stuck();}}r->x[0]=s[3];r->x[1]=s[5];r->x[2]=v1;CALL(r->f,3,14);s[0]=s[4];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l17;
l17:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,15);stuck();}stuck();}
u f5876(run*r,u at){enum{base=5876};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(3);s[2]=(c?T:N);c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}s[3]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}s[4]=M(s[0]+7);r->x[0]=s[3];CALL(M(K(8)+11),1,7);s[5]=r->x[0];if(s[2]!=N){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l11;
l11:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,9);v1=r->x[0];if(v1!=N){goto l12;}goto l13;
l12:;r->x[0]=s[3];CALL(M(K(8)+11),1,10);s[5]=r->x[0];if(s[2]!=N){goto l14;}goto l15;
l14:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[1];CALL(M(K(11)+11),1,11);v1=r->x[0];v1=v1;goto l16;
l16:;v2=M(K(12)+11);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(7)+11),2,12);stuck();}}r->x[0]=s[3];r->x[1]=s[5];r->x[2]=v1;CALL(r->f,3,13);goto l13;
l13:;s[0]=s[4];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l17;
l17:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f5891(run*r,u at){enum{base=5891};u v1;BEGIN(48)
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
u f5905(run*r,u at){enum{base=5905};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(3);s[2]=(c?T:N);c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}s[3]=M(s[0]+7);r->x[0]=v1;CALL(M(K(8)+11),1,7);s[4]=r->x[0];r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(9)+11),2,8);s[5]=r->x[0];v1=(r->n>1?r->x[1]:N);r->x[0]=v1;r->x[1]=K(10);CALL(M(K(11)+11),2,9);v1=r->x[0];if(v1!=N){goto l9;}goto l10;
l9:;s[4]=s[5];goto l11;
l10:;r->x[0]=s[4];CALL(M(K(12)+11),1,10);s[4]=r->x[0];r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(13)+11),2,11);s[4]=s[4];goto l11;
l11:;if(s[2]!=N){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[1];CALL(M(K(14)+11),1,12);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=s[4];r->x[1]=v1;CALL(M(K(15)+11),2,13);v1=r->x[0];if(s[2]!=N){goto l15;}goto l16;
l15:;STORE(v1,s[1]+((i)(u)122ull>>1));goto l17;
l16:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(16)+11),2,14);goto l17;
l17:;s[0]=s[3];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l18;
l18:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,15);stuck();}stuck();}
u f5921(run*r,u at){enum{base=5921};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(3);s[2]=(c?T:N);c=(s[0]&15)==1;if(c){goto l3;}goto l4;
l3:;v1=s[0];goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,3);goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;s[0]=v1;goto l7;
l8:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}s[3]=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}s[4]=M(s[0]+7);r->x[0]=s[3];CALL(M(K(8)+11),1,7);s[5]=r->x[0];if(s[2]!=N){goto l9;}goto l10;
l9:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[1];CALL(M(K(9)+11),1,8);v1=r->x[0];v1=v1;goto l11;
l11:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,9);if(s[2]!=N){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[1];CALL(M(K(11)+11),1,10);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=s[5];r->x[1]=v1;CALL(M(K(10)+11),2,11);r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(12)+11),2,12);if(s[2]!=N){goto l15;}goto l16;
l15:;v1=M(s[1]+((i)(u)122ull>>1));v1=v1;goto l17;
l16:;r->x[0]=s[1];CALL(M(K(13)+11),1,13);v1=r->x[0];v1=v1;goto l17;
l17:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(14)+11),2,14);v1=r->x[0];if(s[2]!=N){goto l18;}goto l19;
l18:;STORE(v1,s[1]+((i)(u)122ull>>1));goto l20;
l19:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(15)+11),2,15);goto l20;
l20:;s[0]=s[4];goto l7;
l7:;if(s[0]!=N){goto l8;}goto l21;
l21:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,16);stuck();}stuck();}
u f5938(run*r,u at){enum{base=5938};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(3);s[2]=(c?T:N);r->x[0]=s[0];CALL(M(K(4)+11),1,3);s[3]=r->x[0];r->x[0]=s[3];r->x[1]=s[1];CALL(M(K(5)+11),2,4);v1=r->x[0];c=v1==s[0];if(c){goto l3;}goto l4;
l3:;if(s[2]!=N){goto l5;}goto l6;
l5:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l7;
l6:;r->x[0]=s[1];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l7;
l7:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(7)+11),2,6);if(s[2]!=N){goto l8;}goto l9;
l8:;v1=M(s[1]+((i)(u)90ull>>1));v1=v1;goto l10;
l9:;r->x[0]=s[1];CALL(M(K(8)+11),1,7);v1=r->x[0];v1=v1;goto l10;
l10:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(7)+11),2,8);r->x[0]=s[0];CALL(M(K(9)+11),1,9);v1=r->x[0];c=v1==s[1];if(c){goto l11;}goto l12;
l11:;r->x[0]=s[0];r->x[1]=N;CALL(M(K(10)+11),2,10);goto l12;
l12:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,11);stuck();}stuck();}
u f5950(run*r,u at){enum{base=5950};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,2);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}s[3]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}s[4]=M(s[1]+7);r->x[0]=s[0];CALL(M(K(5)+11),1,5);v1=r->x[0];r->x[0]=v1;r->x[1]=s[3];CALL(M(K(6)+11),2,6);v1=r->x[0];v2=(r->n>1?r->x[1]:N);if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(7)+11),2,7);v1=r->x[0];v1=v1;goto l5;
l4:;v1=s[2];goto l5;
l5:;{u t0=s[4],t1=v1;s[1]=t0;s[2]=t1;}goto l1;
l1:;if(s[1]!=N){goto l2;}goto l6;
l6:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f5959(run*r,u at){enum{base=5959};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(1);s[2]=(c?T:N);if(s[2]!=N){goto l1;}goto l2;
l1:;v1=M(s[1]+((i)(u)74ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l3;
l3:;r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];s[3]=v1;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[4]=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v1=M(v1+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(6)+11),2,8);stuck();}}r->x[0]=v1;CALL(r->f,1,9);s[3]=s[4];goto l4;
l4:;if(s[3]!=N){goto l5;}goto l6;
l6:;if(s[2]!=N){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(8)+11),1,10);v1=r->x[0];v1=v1;goto l9;
l9:;l10:x=r->room+16;if(x>BLOCK(2)){s[4]=v1;r->x[0]=32;CALL(M(K(9)+11),1,11);v1=s[4];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=v1;v2=x+1;s[4]=v2;goto l11;
l12:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,12);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,13);stuck();}v1=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(5);CALL(M(K(6)+11),2,14);stuck();}s[1]=M(s[4]+7);c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l13;}goto l14;
l13:;v2=M(v1+((i)(u)90ull>>1));v1=v2;goto l15;
l14:;r->x[0]=v1;CALL(M(K(10)+11),1,15);v1=r->x[0];v1=v1;goto l15;
l15:;r->x[0]=v1;CALL(M(K(3)+11),1,16);v1=r->x[0];s[3]=v1;goto l16;
l17:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,17);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,18);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}s[2]=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,20);stuck();}v1=M(v1+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(6)+11),2,21);stuck();}}r->x[0]=v1;CALL(r->f,1,22);s[3]=s[2];goto l16;
l16:;if(s[3]!=N){goto l17;}goto l18;
l18:;s[4]=s[1];goto l11;
l11:;if(s[4]!=N){goto l12;}goto l19;
l19:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,23);stuck();}stuck();}
u f5983(run*r,u at){enum{base=5983};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)90ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l3;
l3:;r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];s[1]=v1;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,4);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}s[2]=M(s[1]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v1=M(v1+7);r->f=s[0];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(6)+11),2,8);stuck();}}r->x[0]=v1;CALL(r->f,1,9);s[1]=s[2];goto l4;
l4:;if(s[1]!=N){goto l5;}goto l6;
l6:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f5994(run*r,u at){enum{base=5994};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];s[0]=r->x[1];v2=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[1]=v2;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[2]=r->x[0];c=(s[2]&15)==3&&M(s[2]+5)==K(1);s[3]=(c?T:N);r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(s[3]!=N){goto l3;}goto l4;
l3:;STORE(v1,s[2]+((i)(u)26ull>>1));goto l5;
l4:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(3)+11),2,3);goto l5;
l5:;v1=M(K(2)+11);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(4)+11),2,4);v1=r->x[0];if(s[3]!=N){goto l6;}goto l7;
l6:;STORE(v1,s[2]+((i)(u)42ull>>1));goto l8;
l7:;r->x[0]=v1;r->x[1]=s[2];CALL(M(K(5)+11),2,5);goto l8;
l8:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f6001(run*r,u at){enum{base=6001};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(1);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l3;
l3:;s[1]=v1;goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[2]=M(s[1]+7);r->x[0]=v1;r->x[1]=s[0];CALL(M(K(6)+11),2,6);s[1]=s[2];goto l4;
l4:;if(s[1]!=N){goto l5;}goto l6;
l6:;{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(8)+11),1,7);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(9)+11),2,8);v1=r->x[0];{u y=K(7),a=v1;STORE(a,y+3);}r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,9);stuck();}stuck();}
u f6011(run*r,u at){enum{base=6011};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[0]=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];s[0]=v1;goto l3;
l3:;c=(s[0]&15)==3&&M(s[0]+5)==K(2);s[2]=(c?T:N);s[3]=s[1];goto l4;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}s[4]=M(s[3]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,6);stuck();}s[5]=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,7);stuck();}s[6]=M(v1-1);c=s[6]==K(6);if(c){goto l6;}goto l7;
l6:;v1=M(K(7)+11);r->x[0]=v1;r->x[1]=s[5];CALL(M(K(8)+11),2,8);v1=r->x[0];if(s[2]!=N){goto l8;}goto l9;
l8:;STORE(v1,s[0]+((i)(u)42ull>>1));goto l10;
l9:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(9)+11),2,9);goto l10;
l7:;c=s[6]==K(10);if(c){goto l11;}goto l12;
l11:;r->x[0]=s[5];r->x[1]=s[0];CALL(M(K(11)+11),2,10);goto l10;
l12:;c=s[6]==K(12);if(c){goto l13;}goto l10;
l13:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,11);stuck();}v1=M(s[5]+7);s[6]=v1;goto l14;
l15:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,12);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(4);CALL(M(K(5)+11),2,13);stuck();}v1=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(4);CALL(M(K(5)+11),2,14);stuck();}s[7]=M(s[6]+7);r->x[0]=v1;CALL(M(K(7)+11),1,15);v1=r->x[0];if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,16);stuck();}v2=M(s[5]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(13)+11),2,17);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(14)+11),2,18);s[6]=s[7];goto l14;
l14:;if(s[6]!=N){goto l15;}goto l10;
l10:;s[3]=s[4];goto l4;
l4:;if(s[3]!=N){goto l5;}goto l16;
l16:;s[7]=s[1];goto l17;
l18:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,19);}if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(4);CALL(M(K(5)+11),2,20);stuck();}v1=M(s[7]-1);if((s[7]&15)!=1){r->x[0]=s[7];r->x[1]=K(4);CALL(M(K(5)+11),2,21);stuck();}s[6]=M(s[7]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,22);stuck();}s[5]=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,23);stuck();}s[2]=M(v1-1);c=s[2]==K(15);if(c){goto l19;}goto l20;
l19:;r->x[0]=s[5];r->x[1]=s[0];CALL(M(K(16)+11),2,24);goto l21;
l20:;c=s[2]==K(17);if(c){goto l22;}goto l23;
l22:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,25);stuck();}v1=M(s[5]+7);s[3]=v1;goto l24;
l25:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,26);}if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,27);stuck();}v1=M(s[3]-1);if((s[3]&15)!=1){r->x[0]=s[3];r->x[1]=K(4);CALL(M(K(5)+11),2,28);stuck();}s[4]=M(s[3]+7);r->x[0]=v1;CALL(M(K(7)+11),1,29);v1=r->x[0];if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,30);stuck();}v2=M(s[5]-1);r->x[0]=v1;r->x[1]=v2;CALL(M(K(13)+11),2,31);v1=r->x[0];l26:x=r->room+16;if(x>BLOCK(2)){s[8]=v1;r->x[0]=32;CALL(M(K(18)+11),1,32);v1=s[8];goto l26;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(19)+11),2,33);s[3]=s[4];goto l24;
l24:;if(s[3]!=N){goto l25;}goto l21;
l23:;c=s[2]==K(20);if(c){goto l27;}goto l21;
l27:;s[5]=s[5];goto l28;
l29:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,34);}if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,35);stuck();}v1=M(s[5]-1);if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(4);CALL(M(K(5)+11),2,36);stuck();}s[8]=M(s[5]+7);r->x[0]=v1;CALL(M(K(7)+11),1,37);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(13)+11),2,38);s[5]=s[8];goto l28;
l28:;if(s[5]!=N){goto l29;}goto l21;
l21:;s[7]=s[6];goto l17;
l17:;if(s[7]!=N){goto l18;}goto l30;
l30:;s[8]=s[1];goto l31;
l32:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,39);}if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(4);CALL(M(K(5)+11),2,40);stuck();}v1=M(s[8]-1);if((s[8]&15)!=1){r->x[0]=s[8];r->x[1]=K(4);CALL(M(K(5)+11),2,41);stuck();}s[5]=M(s[8]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,42);stuck();}v2=M(v1-1);c=v2==K(21);if(c){goto l33;}goto l34;
l33:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(4);CALL(M(K(5)+11),2,43);stuck();}v1=M(v1+7);s[6]=v1;goto l35;
l36:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,44);}if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(4);CALL(M(K(5)+11),2,45);stuck();}v1=M(s[6]-1);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(4);CALL(M(K(5)+11),2,46);stuck();}s[7]=M(s[6]+7);r->x[0]=v1;CALL(M(K(7)+11),1,47);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];CALL(M(K(13)+11),2,48);v1=r->x[0];l37:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(18)+11),1,49);v1=s[1];goto l37;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->x[1]=s[0];CALL(M(K(22)+11),2,50);s[6]=s[7];goto l35;
l35:;if(s[6]!=N){goto l36;}goto l34;
l34:;s[8]=s[5];goto l31;
l31:;if(s[8]!=N){goto l32;}goto l38;
l38:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(23)+11),2,51);stuck();}stuck();}
u f6063(run*r,u at){enum{base=6063};u v1,v2,v3;BEGIN(80)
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
u f6086(run*r,u at){enum{base=6086};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[0]=v1;goto l2;}goto bad;
l1:;s[0]=K(0);goto l2;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;{u y=K(2),a=s[0];STORE(a,y+3);}JUMP(M(K(3)+11),0);
l4:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,2);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,3);x=r->x[0];}}v1=x;{u y=K(2),a=v1;STORE(a,y+3);}{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,4);stuck();}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=v1;JUMP(M(K(7)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f6093(run*r,u at){enum{base=6093};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l3;}goto bad;
l1:;v1=K(0);goto l2;
l2:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,1);stuck();}}v2=x;{u t0=v1,t1=v2;s[0]=t0;s[1]=t1;}goto l3;
l3:;goto l4;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,2);}{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}v1=x;{u y=K(4),a=v1;STORE(a,y+3);}{u y=K(4);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,5);stuck();}}v1=x;r->x[0]=v1;r->x[1]=(u)20ull;CALL(M(K(6)+11),2,6);v1=r->x[0];r->x[0]=K(7);r->x[1]=s[0];r->x[2]=v1;CALL(M(K(8)+11),3,7);s[2]=r->x[0];r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(9)+11),2,8);v1=(r->n>1?r->x[1]:N);if(v1!=N){goto l4;}goto l5;
l5:;r->x[0]=s[2];r->x[1]=s[1];CALL(M(K(10)+11),2,9);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,10);stuck();}stuck();}
u f6104(run*r,u at){enum{base=6104};u v1,v2;BEGIN(32)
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
u f6118(run*r,u at){enum{base=6118};u v1,v2;BEGIN(16)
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
u f6124(run*r,u at){enum{base=6124};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=0)goto bad;s[0]=K(0);goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}s[1]=M(s[0]+7);r->x[0]=v1;CALL(M(K(4)+11),1,4);s[0]=s[1];goto l1;
l1:;if(s[0]!=N){goto l2;}goto l3;
l3:;r->x[0]=K(5);CALL(M(K(6)+11),1,5);s[0]=r->x[0];r->x[0]=K(7);CALL(M(K(6)+11),1,6);s[1]=r->x[0];{u y=K(8),a=s[1];STORE(a,y+3);}c=(s[0]&15)==3&&M(s[0]+5)==K(9);if(c){goto l4;}goto l5;
l4:;STORE(K(10),s[0]+((i)(u)42ull>>1));goto l6;
l5:;r->x[0]=K(10);r->x[1]=s[0];CALL(M(K(11)+11),2,7);goto l6;
l6:;r->x[0]=K(12);CALL(M(K(6)+11),1,8);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(9);if(c){goto l7;}goto l8;
l7:;STORE(K(13),v1+((i)(u)42ull>>1));goto l9;
l8:;r->x[0]=K(13);r->x[1]=v1;CALL(M(K(11)+11),2,9);goto l9;
l9:;{u y=K(14);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,10);stuck();}}v1=x;r->x[0]=v1;CALL(M(K(16)+11),1,11);s[2]=r->x[0];{u t0=(u)0ull,t1=N;s[3]=t0;s[4]=t1;}goto l10;
l11:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,12);}{u y=K(14);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,13);stuck();}}v1=x;{u a=v1,b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(17)+11),2,14);x=r->x[0];}}s[5]=x;s[6]=M(s[5]+((i)(u)70ull>>1));{u a=s[6];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(18)+11),1,15);x=r->x[0];}}c=x!=N;if(c){goto l12;}goto l13;
l12:;r->x[0]=s[6];r->x[1]=s[4];CALL(M(K(19)+11),2,16);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,17);stuck();}v1=M(v1+7);if(v1!=N){goto l14;}goto l15;
l14:;{u t0=v1,t1=s[4];s[8]=t0;s[7]=t1;}goto l16;
l15:;r->x[0]=s[6];CALL(M(K(6)+11),1,18);v1=r->x[0];if(v1!=N){goto l17;}goto l18;
l17:;v1=v1;goto l19;
l18:;r->x[0]=s[6];CALL(M(K(4)+11),1,19);v1=r->x[0];v1=v1;goto l19;
l19:;l20:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(20)+11),1,20);v1=s[7];goto l20;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=v1;v2=x+1;l21:x=r->room+16;if(x>BLOCK(2)){s[8]=v2;s[7]=v1;r->x[0]=32;CALL(M(K(20)+11),1,21);v2=s[8];v1=s[7];goto l21;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v3=x+1;{u t0=v1,t1=v3;s[8]=t0;s[7]=t1;}goto l16;
l16:;c=(s[8]&15)==3&&M(s[8]+5)==K(9);s[6]=(c?T:N);{u y=K(21);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(15)+11),1,22);stuck();}}v2=x;c=s[5]==v2;if(c){goto l22;}goto l23;
l22:;s[5]=N;goto l24;
l23:;s[5]=s[5];goto l24;
l24:;r->x[0]=s[5];CALL(M(K(22)+11),1,23);v2=r->x[0];STORE(s[8],v2+((i)(u)70ull>>1));r->x[0]=s[5];CALL(M(K(22)+11),1,24);v2=r->x[0];s[9]=M(v2+((i)(u)54ull>>1));c=s[8]==s[0];if(c){goto l25;}goto l26;
l26:;c=s[8]==s[1];if(c){goto l25;}goto l27;
l25:;if(s[6]!=N){goto l28;}goto l29;
l28:;v2=M(s[8]+((i)(u)90ull>>1));v2=v2;goto l30;
l29:;r->x[0]=s[8];CALL(M(K(23)+11),1,25);v2=r->x[0];v2=v2;goto l30;
l30:;v2=v2;goto l31;
l27:;if(s[6]!=N){goto l32;}goto l33;
l32:;v2=M(s[8]+((i)(u)74ull>>1));v2=v2;goto l34;
l33:;r->x[0]=s[8];CALL(M(K(24)+11),1,26);v2=r->x[0];v2=v2;goto l34;
l34:;v2=v2;goto l31;
l31:;v1=M(K(25)+11);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(26);CALL(M(K(3)+11),2,27);stuck();}}r->x[0]=s[5];r->x[1]=s[9];r->x[2]=v2;CALL(r->f,3,28);v2=s[7];goto l35;
l13:;v2=s[4];goto l35;
l35:;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[5]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(27)+11),2,29);v2=s[5];x=r->x[0];}}v1=x;{u t0=v1,t1=v2;s[3]=t0;s[4]=t1;}goto l10;
l10:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(28)+11),2,30);x=r->x[0];}}c=x!=N;if(c){goto l11;}goto l36;
l36:;s[4]=K(29);goto l37;
l38:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,31);}if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(2);CALL(M(K(3)+11),2,32);stuck();}v2=M(s[4]-1);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(2);CALL(M(K(3)+11),2,33);stuck();}s[2]=M(s[4]+7);r->x[0]=s[0];r->x[1]=v2;CALL(M(K(30)+11),2,34);s[4]=s[2];goto l37;
l37:;if(s[4]!=N){goto l38;}goto l39;
l39:;{u y=K(14),a=N;STORE(a,y+3);}r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(31)+11),2,35);stuck();}stuck();}
u f6160(run*r,u at){enum{base=6160};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6163(run*r,u at){enum{base=6163};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6166(run*r,u at){enum{base=6166};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6169(run*r,u at){enum{base=6169};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6172(run*r,u at){enum{base=6172};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6175(run*r,u at){enum{base=6175};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6178(run*r,u at){enum{base=6178};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)74ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6181(run*r,u at){enum{base=6181};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)74ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6184(run*r,u at){enum{base=6184};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6187(run*r,u at){enum{base=6187};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)90ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6190(run*r,u at){enum{base=6190};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)106ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6193(run*r,u at){enum{base=6193};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)106ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6196(run*r,u at){enum{base=6196};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6199(run*r,u at){enum{base=6199};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)122ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6202(run*r,u at){enum{base=6202};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6205(run*r,u at){enum{base=6205};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)138ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6208(run*r,u at){enum{base=6208};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)154ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6211(run*r,u at){enum{base=6211};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)154ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6214(run*r,u at){enum{base=6214};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)170ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6217(run*r,u at){enum{base=6217};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)170ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6220(run*r,u at){enum{base=6220};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)186ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6223(run*r,u at){enum{base=6223};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)186ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6226(run*r,u at){enum{base=6226};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)202ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6229(run*r,u at){enum{base=6229};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)202ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6232(run*r,u at){enum{base=6232};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6235(run*r,u at){enum{base=6235};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)218ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6238(run*r,u at){enum{base=6238};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6240(run*r,u at){enum{base=6240};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6242(run*r,u at){enum{base=6242};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->x[2];s[3]=r->x[3];s[4]=r->x[4];r->x[0]=K(0);r->x[1]=(u)26ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(s[2],v1+((i)(u)58ull>>1));STORE(s[3],v1+((i)(u)74ull>>1));STORE(s[4],v1+((i)(u)90ull>>1));STORE((u)0ull,v1+((i)(u)106ull>>1));STORE(N,v1+((i)(u)122ull>>1));STORE(T,v1+((i)(u)138ull>>1));STORE(N,v1+((i)(u)154ull>>1));STORE(N,v1+((i)(u)170ull>>1));STORE(N,v1+((i)(u)186ull>>1));STORE(N,v1+((i)(u)202ull>>1));STORE(K(2),v1+((i)(u)218ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6245(run*r,u at){enum{base=6245};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[2]=(c?T:N);r->x[0]=K(1);r->x[1]=s[1];CALL(M(K(2)+11),2,1);if(s[2]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(4)+11),2,3);if(s[2]!=N){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(5)+11),2,5);goto l5;
l5:;r->x[0]=K(6);r->x[1]=s[1];JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f6252(run*r,u at){enum{base=6252};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=T;goto l3;
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l5:;v1=N;goto l6;
l6:;v1=v1;goto l3;
l3:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[0];r->n=1;RETURN;
l8:;if(s[0]!=N){goto l9;}goto l10;
l9:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;if(v1!=N){goto l11;}goto l10;
l11:;{u y=K(2);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}r->x[0]=s[0];JUMP(r->f,1);
l10:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f6258(run*r,u at){enum{base=6258};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l1;}goto l2;
l1:;r->x[0]=T;r->n=1;RETURN;
l2:;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=v1;JUMP(M(K(2)+11),1);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6261(run*r,u at){enum{base=6261};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)26ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=T;r->n=1;RETURN;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6264(run*r,u at){enum{base=6264};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=T;r->n=1;RETURN;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6267(run*r,u at){enum{base=6267};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)138ull>>1));r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6269(run*r,u at){enum{base=6269};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(1);s[1]=(c?T:N);{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;c=s[0]==v1;v1=(c?T:N);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;if(s[1]!=N){goto l3;}goto l4;
l3:;v1=T;goto l5;
l4:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l7:;v1=N;goto l8;
l8:;v1=v1;goto l5;
l5:;if(v1!=N){goto l9;}goto l10;
l9:;if(s[1]!=N){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)186ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l13;
l13:;if(v1!=N){goto l14;}goto l15;
l14:;r->x[0]=T;r->n=1;RETURN;
l15:;r->x[0]=N;r->n=1;RETURN;
l10:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f6275(run*r,u at){enum{base=6275};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=T;goto l3;
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l5:;v1=N;goto l6;
l6:;v1=v1;goto l3;
l3:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[0];r->n=1;RETURN;
l8:;if(s[0]!=N){goto l9;}goto l10;
l10:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;v1=v1;goto l11;
l9:;c=s[0]==T;if(c){goto l12;}goto l13;
l12:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;v1=v1;goto l14;
l13:;v1=s[0];goto l14;
l14:;v1=v1;goto l11;
l11:;r->x[0]=v1;JUMP(M(K(5)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f6280(run*r,u at){enum{base=6280};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=T;goto l3;
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l5:;v1=N;goto l6;
l6:;v1=v1;goto l3;
l3:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[0];r->n=1;RETURN;
l8:;if(s[0]!=N){goto l9;}goto l10;
l10:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v1=x;v1=v1;goto l11;
l9:;c=s[0]==T;if(c){goto l12;}goto l13;
l12:;{u y=K(4);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;v1=v1;goto l14;
l13:;v1=s[0];goto l14;
l14:;v1=v1;goto l11;
l11:;r->x[0]=v1;JUMP(M(K(5)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,4);stuck();}stuck();}
u f6285(run*r,u at){enum{base=6285};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)138ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;v1=K(2);goto l6;
l5:;v1=K(3);goto l6;
l6:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(4)+11),2,2);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,3);stuck();}stuck();}
u f6289(run*r,u at){enum{base=6289};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(1);s[2]=(c?T:N);if(s[2]!=N){goto l3;}goto l4;
l3:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[1];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;if(v1!=N){goto l6;}goto l7;
l6:;v1=v1;goto l8;
l7:;r->x[0]=s[1];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,4);stuck();}}r->x[0]=s[0];CALL(r->f,1,5);c=s[0]==(u)2569ull;if(c){goto l9;}goto l10;
l9:;v1=(u)0ull;goto l11;
l10:;if(s[2]!=N){goto l12;}goto l13;
l12:;v1=M(s[1]+((i)(u)106ull>>1));v1=v1;goto l14;
l13:;r->x[0]=s[1];CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l14;
l14:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,7);x=r->x[0];}}v1=x;v1=v1;goto l11;
l11:;if(s[2]!=N){goto l15;}goto l16;
l15:;STORE(v1,s[1]+((i)(u)106ull>>1));goto l17;
l16:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(8)+11),2,8);goto l17;
l17:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,9);stuck();}stuck();}
u f6299(run*r,u at){enum{base=6299};u v1,v2,v3;BEGIN(144)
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
l26:;r->x[0]=s[10];CALL(M(K(7)+11),1,6);s[10]=r->x[0];c=(s[10]&15)==3&&M(s[10]+5)==K(8);s[12]=(c?T:N);if(s[11]!=N){goto l27;}goto l28;
l27:;s[11]=s[11];goto l29;
l28:;r->x[0]=s[9];CALL(M(K(9)+11),1,7);v1=r->x[0];s[11]=v1;goto l29;
l29:;if(s[12]!=N){goto l30;}goto l31;
l30:;v1=M(s[10]+((i)(u)170ull>>1));v1=v1;goto l32;
l31:;r->x[0]=s[10];CALL(M(K(10)+11),1,8);v1=r->x[0];v1=v1;goto l32;
l32:;if(v1!=N){goto l33;}goto l34;
l33:;r->x[0]=s[9];r->x[1]=s[13];r->x[2]=s[11];CALL(M(K(11)+11),3,9);s[14]=r->x[0];if(s[12]!=N){goto l35;}goto l36;
l35:;v1=M(s[10]+((i)(u)170ull>>1));v1=v1;goto l37;
l36:;r->x[0]=s[10];CALL(M(K(10)+11),1,10);v1=r->x[0];v1=v1;goto l37;
l37:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(12);CALL(M(K(13)+11),2,11);stuck();}}r->x[0]=s[9];r->x[1]=s[13];r->x[2]=s[11];CALL(r->f,3,12);if(s[14]!=N){goto l38;}goto l39;
l38:;{u a=s[11],b=s[14];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,13);x=r->x[0];}}v1=x;{u a=v1,b=(u)2ull;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,14);x=r->x[0];}}v1=x;v1=v1;goto l40;
l39:;if(s[12]!=N){goto l41;}goto l42;
l41:;v1=M(s[10]+((i)(u)106ull>>1));v1=v1;goto l43;
l42:;r->x[0]=s[10];CALL(M(K(15)+11),1,15);v1=r->x[0];v1=v1;goto l43;
l43:;{u a=s[11],b=s[13];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[14]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(14)+11),2,16);v1=s[14];x=r->x[0];}}v3=x;{u a=v1,b=v3;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,17);x=r->x[0];}}v1=x;v1=v1;goto l40;
l40:;if(s[12]!=N){goto l44;}goto l45;
l44:;STORE(v1,s[10]+((i)(u)106ull>>1));goto l46;
l45:;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(17)+11),2,18);goto l46;
l46:;r->x[0]=s[9];r->n=1;RETURN;
l34:;s[12]=s[13];goto l47;
l48:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,19);}{u a=s[9],b=s[12];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(18)+11),2,20);x=r->x[0];}}v1=x;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(19)+11),2,21);{u a=s[12],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,22);x=r->x[0];}}v1=x;s[12]=v1;goto l47;
l47:;{u a=s[12],b=s[11];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,23);x=r->x[0];}}c=x!=N;if(c){goto l48;}goto l49;
l49:;r->x[0]=s[9];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,24);stuck();}stuck();}
u f6324(run*r,u at){enum{base=6324};u v1,v2,v3,v4,v5;BEGIN(64)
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
u f6330(run*r,u at){enum{base=6330};u v1,v2,v3;BEGIN(144)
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
u f6339(run*r,u at){enum{base=6339};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=(u)2569ull;r->x[1]=v1;CALL(M(K(0)+11),2,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6342(run*r,u at){enum{base=6342};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(1);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)106ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;c=v1==(u)0ull;if(c){goto l6;}goto l7;
l6:;r->x[0]=N;r->n=1;RETURN;
l7:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6347(run*r,u at){enum{base=6347};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l3;}goto l4;
l3:;v2=M(v1+((i)(u)58ull>>1));v1=v2;goto l5;
l4:;r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;if(v1!=N){goto l6;}goto l7;
l6:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}}CALL(r->f,0,4);goto l7;
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f6353(run*r,u at){enum{base=6353};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6355(run*r,u at){enum{base=6355};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f6357(run*r,u at){enum{base=6357};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,1);stuck();}stuck();}
u f6359(run*r,u at){enum{base=6359};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)122ull>>1));s[2]=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];s[2]=v1;goto l3;
l3:;if(s[2]!=N){goto l4;}goto l5;
l4:;if(s[1]!=N){goto l6;}goto l7;
l6:;STORE(N,s[0]+((i)(u)122ull>>1));goto l8;
l7:;r->x[0]=N;r->x[1]=s[0];CALL(M(K(2)+11),2,2);goto l8;
l8:;r->x[0]=s[2];r->n=1;RETURN;
l5:;if(s[1]!=N){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l11;
l11:;if(v1!=N){goto l12;}goto l13;
l12:;v1=v1;goto l14;
l13:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l14;
l14:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f6366(run*r,u at){enum{base=6366};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];s[0]=r->x[2];if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=K(0);r->x[1]=K(1);r->x[2]=v1;CALL(M(K(2)+11),3,1);RETURN;
l2:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6369(run*r,u at){enum{base=6369};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(r->n==0){goto l1;}if(r->n==1){v2=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v2=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v2=t0;v1=t1;v3=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3;v2=t0;s[0]=t1;s[1]=t2;}goto l5;}goto bad;
l1:;v2=N;goto l2;
l2:;{u t0=v2,t1=T;v2=t0;v1=t1;}goto l3;
l3:;{u t0=v2,t1=v1,t2=N;v2=t0;v1=t1;v3=t2;}goto l4;
l4:;{u t0=v2,t1=v1,t2=v3;v2=t0;s[0]=t1;s[1]=t2;}goto l5;
l5:;r->x[0]=v2;CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=s[2];CALL(M(K(1)+11),1,2);v2=r->x[0];if(v2!=N){goto l6;}goto l7;
l6:;r->x[0]=v2;r->n=1;RETURN;
l7:;r->x[0]=s[2];r->x[1]=s[0];r->x[2]=s[1];JUMP(M(K(2)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f6373(run*r,u at){enum{base=6373};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l3;}goto l4;
l3:;STORE(s[0],v1+((i)(u)122ull>>1));goto l5;
l4:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(2)+11),2,2);goto l5;
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f6377(run*r,u at){enum{base=6377};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(r->n==0){goto l1;}if(r->n==1){v3=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v3=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v3=t0;v1=t1;v2=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3,t3=v4;s[0]=t0;s[1]=t1;s[2]=t2;s[3]=t3;}goto l5;}goto bad;
l1:;v3=N;goto l2;
l2:;{u t0=v3,t1=T;v3=t0;v1=t1;}goto l3;
l3:;{u t0=v3,t1=v1,t2=N;v3=t0;v1=t1;v2=t2;}goto l4;
l4:;{u t0=v3,t1=v1,t2=v2,t3=N;s[0]=t0;s[1]=t1;s[2]=t2;s[3]=t3;}goto l5;
l5:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];r->x[3]=s[3];JUMP(M(K(1)+11),4);
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6380(run*r,u at){enum{base=6380};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(1);s[1]=(c?T:N);if(s[1]!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)122ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;if(v1!=N){goto l6;}goto l7;
l6:;v1=T;goto l8;
l7:;v1=N;goto l8;
l8:;if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=v1;r->n=1;RETURN;
l10:;if(s[1]!=N){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];v1=v1;goto l13;
l13:;if(v1!=N){goto l14;}goto l15;
l14:;if(s[1]!=N){goto l16;}goto l17;
l16:;v1=M(s[0]+((i)(u)154ull>>1));v1=v1;goto l18;
l17:;r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];v1=v1;goto l18;
l18:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}}JUMP(r->f,0);
l15:;r->x[0]=s[0];CALL(M(K(6)+11),1,6);v1=r->x[0];if(v1!=N){goto l19;}goto l20;
l19:;r->x[0]=v1;r->x[1]=s[0];CALL(M(K(7)+11),2,7);r->x[0]=T;r->n=1;RETURN;
l20:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f6389(run*r,u at){enum{base=6389};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6391(run*r,u at){enum{base=6391};u v1,v2,v3,v4;BEGIN(64)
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
u f6401(run*r,u at){enum{base=6401};u v1,v2,v3;BEGIN(48)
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
u f6412(run*r,u at){enum{base=6412};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}if(r->n==3){{u t0=v1,t1=v2;s[1]=t0;s[2]=t1;}goto l3;}goto bad;
l1:;v1=T;goto l2;
l2:;{u t0=v1,t1=N;s[1]=t0;s[2]=t1;}goto l3;
l3:;c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l6:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}CALL(r->f,0,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(M(K(4)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6417(run*r,u at){enum{base=6417};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}r->x[0]=s[0];CALL(r->f,1,3);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6422(run*r,u at){enum{base=6422};u v1,v2,v3;BEGIN(144)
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
u f6436(run*r,u at){enum{base=6436};u v1,v2,v3;BEGIN(144)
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
u f6446(run*r,u at){enum{base=6446};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];c=(s[1]&255)==9;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(0)+11),2);
l2:;v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6448(run*r,u at){enum{base=6448};u v1,v2;BEGIN(128)
ENTER(128);k=r->f;s[15]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];c=(s[9]&15)==3&&M(s[9]+5)==K(0);s[10]=(c?T:N);s[11]=(u)0x29;s[12]=s[8];c=(i)(u)2ull<(i)s[12];if(c){goto l1;}goto l2;
l1:;v1=s[12]-(u)2ull;v1=v1&(u)2ull;c=v1==(u)0ull;if(c){goto l3;}goto l4;
l4:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,2);goto l3;
l3:;{u t0=(u)2ull,t1=s[11];s[13]=t0;s[14]=t1;}goto l5;
l5:;if(r->sp<BLOCK(1)){CALL(M(K(3)+11),0,3);}x=s[13]>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));c=v1==K(4);if(c){goto l6;}goto l7;
l6:;v1=(u)0x29;c=s[14]==v1;if(c){goto l8;}goto l9;
l8:;v1=s[13]+(u)2ull;x=v1>>1;v1=(x<8?s[0+x]:M(r->fp+16+8*(x-8)));v1=v1;goto l10;
l9:;v1=s[14];goto l10;
l10:;v1=v1;goto l11;
l7:;r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(1)+11),4,4);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=s[14];goto l11;
l11:;v2=s[13]+(u)4ull;c=(i)v2<(i)s[12];if(c){goto l12;}goto l13;
l12:;{u t0=v2,t1=v1;s[13]=t0;s[14]=t1;}goto l5;
l13:;v2=v1;goto l14;
l2:;v2=s[11];goto l14;
l14:;v1=(u)0x29;c=v2==v1;if(c){goto l15;}goto l15;
l15:;if(s[10]!=N){goto l16;}goto l17;
l16:;v2=M(s[9]+((i)(u)138ull>>1));v2=v2;goto l18;
l17:;r->x[0]=s[9];CALL(M(K(7)+11),1,6);v2=r->x[0];v2=v2;goto l18;
l18:;if(v2!=N){goto l19;}goto l20;
l19:;r->x[0]=s[9];CALL(M(K(8)+11),1,7);if(s[10]!=N){goto l21;}goto l22;
l21:;v2=M(s[9]+((i)(u)74ull>>1));v2=v2;goto l23;
l22:;r->x[0]=s[9];CALL(M(K(9)+11),1,8);v2=r->x[0];v2=v2;goto l23;
l23:;if(v2!=N){goto l24;}goto l25;
l24:;if(s[10]!=N){goto l26;}goto l27;
l26:;v2=M(s[9]+((i)(u)74ull>>1));v2=v2;goto l28;
l27:;r->x[0]=s[9];CALL(M(K(9)+11),1,9);v2=r->x[0];v2=v2;goto l28;
l28:;r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,10);stuck();}}CALL(r->f,0,11);goto l25;
l25:;if(s[10]!=N){goto l29;}goto l30;
l29:;STORE(N,s[9]+((i)(u)138ull>>1));goto l31;
l30:;r->x[0]=N;r->x[1]=s[9];CALL(M(K(12)+11),2,12);goto l31;
l31:;if(s[10]!=N){goto l32;}goto l33;
l32:;STORE(N,s[9]+((i)(u)26ull>>1));goto l34;
l33:;r->x[0]=N;r->x[1]=s[9];CALL(M(K(13)+11),2,13);goto l34;
l34:;if(s[10]!=N){goto l35;}goto l36;
l35:;STORE(N,s[9]+((i)(u)42ull>>1));goto l37;
l36:;r->x[0]=N;r->x[1]=s[9];CALL(M(K(14)+11),2,14);goto l37;
l37:;r->x[0]=T;r->n=1;RETURN;
l20:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,15);stuck();}stuck();}
u f6464(run*r,u at){enum{base=6464};u v1,v2;BEGIN(128)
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
l15:;r->x[0]=(u)94ull;CALL(M(K(6)+11),1,6);v2=r->x[0];l16:x=r->room+16;if(x>BLOCK(2)){s[9]=v2;r->x[0]=32;CALL(M(K(7)+11),1,7);v2=s[9];goto l16;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;s[10]=x+1;l17:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,8);goto l17;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)94ull;((u*)x)[1]=N;s[9]=x+1;l18:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(7)+11),1,9);goto l18;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[11]=x+1;l19:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,10);goto l19;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(8);o[0]=(u)528651ull;o[5]=s[11];o[6]=s[10];o[7]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[12]=x+7;l20:x=r->room+80;if(x>BLOCK(2)){r->x[0]=(u)160ull;CALL(M(K(7)+11),1,11);goto l20;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)659723ull;o[5]=s[11];o[6]=s[9];o[7]=s[10];o[8]=s[12];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=N;r->x[3]=N;r->x[4]=N;CALL(M(K(10)+11),5,12);s[13]=r->x[0];c=(s[13]&15)==3&&M(s[13]+5)==K(11);s[14]=(c?T:N);l21:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,13);goto l21;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)528651ull;o[5]=s[12];o[6]=s[10];o[7]=s[11];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;if(s[14]!=N){goto l22;}goto l23;
l22:;STORE(v2,s[13]+((i)(u)170ull>>1));goto l24;
l23:;r->x[0]=v2;r->x[1]=s[13];CALL(M(K(13)+11),2,14);goto l24;
l24:;l25:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(7)+11),1,15);goto l25;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(14);o[0]=(u)528651ull;o[5]=s[10];o[6]=s[11];o[7]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;if(s[14]!=N){goto l26;}goto l27;
l26:;STORE(v2,s[13]+((i)(u)154ull>>1));goto l28;
l27:;r->x[0]=v2;r->x[1]=s[13];CALL(M(K(15)+11),2,16);goto l28;
l28:;r->x[0]=s[13];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,17);stuck();}stuck();}
u f6482(run*r,u at){enum{base=6482};u v1,v2,v3;BEGIN(32)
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
u f6487(run*r,u at){enum{base=6487};u v1,v2;BEGIN(32)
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
u f6492(run*r,u at){enum{base=6492};u v1,v2;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=3)goto bad;s[1]=r->x[0];s[2]=r->x[1];s[3]=r->x[2];s[4]=s[3]-s[2];c=(i)(u)0ull<(i)s[4];if(c){goto l1;}goto l2;
l1:;r->x[0]=s[1];r->x[1]=s[2];r->x[2]=s[4];CALL(M(K(0)+11),3,1);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;s[5]=M(s[0]+33);r->x[0]=s[1];r->x[1]=(u)0ull;CALL(M(K(1)+11),2,2);v1=r->x[0];v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)16ull;v1=(c?T:N);r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}r->x[0]=s[4];r->x[1]=v1;CALL(r->f,2,4);v1=M(s[0]+41);v1=M(v1-1);v2=M(s[0]+49);v2=M(v2-1);r->x[0]=v1;r->x[1]=v2;r->x[2]=s[1];r->x[3]=s[2];r->x[4]=s[4];CALL(M(K(4)+11),5,5);v1=M(s[0]+49);v1=M(v1-1);v1=v1+s[4];v2=M(s[0]+49);STORE(v1,v2-1);r->x[0]=v1;r->n=1;RETURN;
l2:;c=(i)(u)0ull<(i)s[4];if(c){goto l4;}goto l5;
l4:;r->x[0]=s[1];r->x[1]=s[3];JUMP(M(K(5)+11),2);
l5:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f6499(run*r,u at){enum{base=6499};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);v2=M(v2-1);r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=v2;CALL(M(K(0)+11),3,1);s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);v1=(u)*(volatile uint8_t*)(v1+((i)(u)18446744073709551608ull>>1))<<1;c=v1==(u)16ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[1];CALL(M(K(1)+11),1,2);v1=r->x[0];s[1]=v1;goto l3;
l2:;s[1]=s[1];goto l3;
l3:;v1=M(s[0]+49);v1=M(v1-1);c=(i)(u)2000ull<(i)v1;if(c){goto l4;}goto l5;
l4:;r->x[0]=(u)94ull;CALL(M(K(2)+11),1,3);v1=r->x[0];v2=M(s[0]+33);STORE(v1,v2-1);v1=M(s[0]+49);STORE((u)94ull,v1-1);goto l5;
l5:;v1=M(s[0]+41);STORE((u)0ull,v1-1);r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f6504(run*r,u at){enum{base=6504};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)154ull>>1));v1=v2;goto l3;
l2:;r->x[0]=v1;CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f6508(run*r,u at){enum{base=6508};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}if(r->n==3){{u t0=v1,t1=v2;s[1]=t0;v1=t1;}goto l3;}goto bad;
l1:;v1=(u)0ull;goto l2;
l2:;{u t0=v1,t1=N;s[1]=t0;v1=t1;}goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l6:;l7:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[2];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[1];((u*)x)[1]=N;v2=x+1;l8:x=r->room+64;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,3);v1=s[2];v2=s[3];goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[7]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->x[1]=N;r->x[2]=N;r->x[3]=N;r->x[4]=N;JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6513(run*r,u at){enum{base=6513};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2-1);v3=M(v1+41);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1+49);v3=M(v1+33);v3=M(v3-1);{u a=v2,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v1=M(v1+33);STORE(v3,v1-1);r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f6518(run*r,u at){enum{base=6518};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[9]=v1;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);v1=s[9];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[9]=v1;s[10]=v2;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,3);v1=s[9];v2=s[10];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=v3;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6523(run*r,u at){enum{base=6523};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[2]=M(s[1]+7);r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,4);s[1]=s[2];goto l1;
l1:;if(s[1]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f6529(run*r,u at){enum{base=6529};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);s[0]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[0]-1);if((s[0]&15)!=1){r->x[0]=s[0];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[1]=M(s[0]+7);r->x[0]=v1;CALL(M(K(3)+11),1,4);s[0]=s[1];goto l1;
l1:;if(s[0]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f6535(run*r,u at){enum{base=6535};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[2]=v3;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v2=s[1];v3=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l3:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;s[2]=v3;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,3);v2=s[1];v1=s[0];v3=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v3;r->x[1]=v1;r->x[2]=v4;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6540(run*r,u at){enum{base=6540};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6542(run*r,u at){enum{base=6542};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6544(run*r,u at){enum{base=6544};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6546(run*r,u at){enum{base=6546};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,1);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v1;o[6]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[2]=v3;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v2=s[1];v3=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l3:x=r->room+48;if(x>BLOCK(2)){s[1]=v2;s[0]=v1;s[2]=v3;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,3);v2=s[1];v1=s[0];v3=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v3;r->x[1]=v1;r->x[2]=v4;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6551(run*r,u at){enum{base=6551};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+41);r->x[0]=s[1];r->x[1]=v1;CALL(M(K(1)+11),2,2);goto l2;
l2:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f6555(run*r,u at){enum{base=6555};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6557(run*r,u at){enum{base=6557};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6559(run*r,u at){enum{base=6559};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;s[0]=r->n>0?r->x[0]:N;s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;r->x[0]=s[8];r->x[1]=0;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[9];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;l2:x=r->room+48;if(x>BLOCK(2)){s[10]=v2;r->x[0]=(u)96ull;CALL(M(K(1)+11),1,3);v2=s[10];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v1;r->x[1]=N;r->x[2]=N;r->x[3]=N;r->x[4]=N;JUMP(M(K(3)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6564(run*r,u at){enum{base=6564};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=v1;r->n=1;RETURN;
l5:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}(void)(M(v1-1));if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(v1+7);v2=M(s[0]+33);STORE(v1,v2-1);goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f6571(run*r,u at){enum{base=6571};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v1=s[0];v2=s[1];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l3:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;s[2]=v3;s[1]=v2;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,3);v1=s[0];v3=s[2];v2=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v2;r->x[1]=v3;r->x[2]=v4;r->x[3]=N;r->x[4]=N;JUMP(M(K(4)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f6576(run*r,u at){enum{base=6576};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6579(run*r,u at){enum{base=6579};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6582(run*r,u at){enum{base=6582};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6585(run*r,u at){enum{base=6585};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=0)goto bad;r->x[0]=(u)20ull;r->x[1]=(u)1028ull;CALL(M(K(0)+11),2,1);v1=r->x[0];v1=v1|((i)(u)10ull>>1);STORE((u)8192ull,v1+((i)(u)6ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6588(run*r,u at){enum{base=6588};u v1,v2,v3;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i,i,i))((u*)BLOCK(5))[59])((i)v1>>1,(i)v2>>1,(i)v3>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,2);stuck();}stuck();}
u f6591(run*r,u at){enum{base=6591};u v1,v2,v3,v4;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];CALL(M(K(0)+11),0,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v2=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;s[3]=v2;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[2];v2=s[3];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v3=x+1;l3:x=r->room+80;if(x>BLOCK(2)){s[2]=v1;s[4]=v3;s[3]=v2;r->x[0]=(u)160ull;CALL(M(K(1)+11),1,4);v1=s[2];v3=s[4];v2=s[3];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)659723ull;o[5]=v2;o[6]=v3;o[7]=s[1];o[8]=s[0];o[9]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;l4:x=r->room+64;if(x>BLOCK(2)){s[4]=v3;s[3]=v2;s[5]=v4;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,5);v3=s[4];v2=s[3];v4=s[5];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=v2;o[6]=v3;o[7]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v4;r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,6);stuck();}stuck();}
u f6598(run*r,u at){enum{base=6598};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);v2=M(v2-1);c=v1==v2;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+49);if(v1!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);goto l4;
l4:;v1=M(s[0]+33);STORE((u)0ull,v1-1);v1=M(s[0]+57);v2=M(s[0]+65);v2=v2&~(u)15;v2=v2+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i,i,i))((u*)BLOCK(5))[1])((i)v1>>1,(i)v2>>1,(i)(u)8192ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];v2=M(s[0]+41);STORE(v1,v2-1);goto l2;
l2:;v1=M(s[0]+33);v1=M(v1-1);v2=M(s[0]+41);v2=M(v2-1);c=(i)v1<(i)v2;if(c){goto l5;}goto l6;
l5:;v2=v1+(u)2ull;v3=M(s[0]+33);STORE(v2,v3-1);v2=M(s[0]+65);v1=(u)22ull+v1;v2=(u)*(volatile uint8_t*)(v2+((i)v1>>1))<<1;r->x[0]=v2;r->n=1;RETURN;
l6:;v2=M(s[0]+33);STORE((u)0ull,v2-1);v2=M(s[0]+41);STORE((u)0ull,v2-1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f6603(run*r,u at){enum{base=6603};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;if(v1!=N){goto l3;}goto l4;
l3:;v2=M(s[0]+33);STORE((u)0ull,v2-1);v2=M(s[0]+41);STORE((u)0ull,v2-1);v2=M(s[0]+49);r->x[0]=v2;r->x[1]=v1;r->x[2]=(u)0ull;JUMP(M(K(0)+11),3);
l4:;v1=M(s[0]+49);r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=(u)2ull;CALL(M(K(0)+11),3,1);v1=r->x[0];v2=M(s[0]+41);v2=M(v2-1);v3=M(s[0]+33);v3=M(v3-1);{u a=v2,b=v3;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];x=r->x[0];}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f6608(run*r,u at){enum{base=6608};u v1,v2,v3,v4;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;v2=x+1;l2:x=r->room+64;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,3);v1=s[1];v2=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=s[0];o[7]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;l3:x=r->room+64;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;s[3]=v3;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,4);v1=s[1];v2=s[2];v3=s[3];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)528651ull;o[5]=v2;o[6]=v3;o[7]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;l4:x=r->room+64;if(x>BLOCK(2)){s[2]=v2;s[3]=v3;s[4]=v4;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,5);v2=s[2];v3=s[3];v4=s[4];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(4);o[0]=(u)528651ull;o[5]=v3;o[6]=s[0];o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=v4;r->x[1]=v3;r->x[2]=v1;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f6615(run*r,u at){enum{base=6615};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;s[1]=(u)0ull;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+33);v1=M(v1-1);c=s[1]==v1;if(c){goto l2;}goto l3;
l3:;v1=M(s[0]+41);v2=M(s[0]+49);v2=v2&~(u)15;v2=v2+((i)(u)32ull>>1);v2=v2+((i)s[1]>>1);v3=M(s[0]+33);v3=M(v3-1);v3=v3-s[1];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(2);y=((i(*)(i,i,i))((u*)BLOCK(5))[0])((i)v1>>1,(i)v2>>1,(i)v3>>1);r->x[0]=(u)y<<1;r->n=1;}v2=r->x[0];c=(i)v2<(i)(u)2ull;if(c){goto l2;}goto l4;
l4:;v2=s[1]+v2;goto l5;
l5:;s[1]=v2;goto l1;
l2:;v2=M(s[0]+33);STORE((u)0ull,v2-1);r->x[0]=(u)0ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,3);stuck();}stuck();}
u f6619(run*r,u at){enum{base=6619};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);s[2]=M(v1-1);c=(i)(u)8190ull<(i)s[2];if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=(u)0ull;goto l3;
l2:;v1=s[2];goto l3;
l3:;v2=M(s[0]+49);v3=(u)22ull+v1;*(volatile uint8_t*)(v2+((i)v3>>1))=((i)s[1]>>1);v2=v1+(u)2ull;v1=M(s[0]+33);STORE(v2,v1-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f6623(run*r,u at){enum{base=6623};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;if(s[1]!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=M(s[0]+41);r->x[0]=v1;r->x[1]=s[1];r->x[2]=(u)0ull;JUMP(M(K(2)+11),3);
l4:;v1=M(s[0]+41);r->x[0]=v1;r->x[1]=(u)0ull;r->x[2]=(u)2ull;CALL(M(K(2)+11),3,3);v1=r->x[0];v2=M(s[0]+49);v2=M(v2-1);{u a=v1,b=v2;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f6629(run*r,u at){enum{base=6629};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6632(run*r,u at){enum{base=6632};u v1;BEGIN(32)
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
u f6643(run*r,u at){enum{base=6643};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];{u t0=(u)0ull,t1=v1;s[2]=t0;s[3]=t1;}goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}s[4]=s[3]<<(((i)(u)12ull>>1)&63);v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}CALL(r->f,0,3);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=v1;goto l5;
l4:;v1=(u)126ull;goto l5;
l5:;v1=v1&(u)126ull;v1=s[4]|v1;{u a=s[2],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);v1=s[4];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[2]=t0;s[3]=t1;}goto l1;
l1:;{u a=s[2],b=s[1];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l6;
l6:;r->x[0]=s[3];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f6650(run*r,u at){enum{base=6650};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6653(run*r,u at){enum{base=6653};u v1,v2;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];v1=M(s[0]+33);l1:x=r->room+64;if(x>BLOCK(2)){s[2]=v1;r->x[0]=(u)128ull;CALL(M(K(1)+11),1,2);v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v1;o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[3]=x+7;c=(i)s[1]<(i)(u)256ull;if(c){goto l2;}goto l3;
l2:;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}}r->x[0]=s[1];JUMP(r->f,1);
l3:;c=(i)s[1]<(i)(u)4096ull;if(c){goto l4;}goto l5;
l4:;v1=M(s[0]+33);v2=s[1]>>(((i)(u)12ull>>1)&63)&~(u)1;v2=(u)384ull|v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}}r->x[0]=v2;CALL(r->f,1,5);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,6);stuck();}}r->x[0]=(u)0ull;JUMP(r->f,1);
l5:;c=(i)s[1]<(i)(u)131072ull;if(c){goto l6;}goto l7;
l6:;v1=M(s[0]+33);v2=s[1]>>(((i)(u)24ull>>1)&63)&~(u)1;v2=(u)448ull|v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,7);stuck();}}r->x[0]=v2;CALL(r->f,1,8);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,9);stuck();}}r->x[0]=(u)12ull;CALL(r->f,1,10);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,11);stuck();}}r->x[0]=(u)0ull;JUMP(r->f,1);
l7:;v1=M(s[0]+33);v2=s[1]>>(((i)(u)36ull>>1)&63)&~(u)1;v2=(u)480ull|v2;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,12);stuck();}}r->x[0]=v2;CALL(r->f,1,13);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,14);stuck();}}r->x[0]=(u)24ull;CALL(r->f,1,15);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,16);stuck();}}r->x[0]=(u)12ull;CALL(r->f,1,17);r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(3);CALL(M(K(4)+11),2,18);stuck();}}r->x[0]=(u)0ull;JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,19);stuck();}stuck();}
u f6673(run*r,u at){enum{base=6673};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v1=M(v1+41);v2=v1>>(((i)v2>>1)&63)&~(u)1;v2=v2&(u)126ull;v2=(u)256ull|v2;r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=v2;JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6676(run*r,u at){enum{base=6676};u v1,v2,v3,v4,v5;BEGIN(48)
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
u f6691(run*r,u at){enum{base=6691};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);v3=M(v3-1);l1:x=r->room+16;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v3;v4=x+1;v3=M(v1+33);STORE(v4,v3-1);r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6694(run*r,u at){enum{base=6694};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=(u)2ull;CALL(M(K(0)+11),1,1);v1=r->x[0];s[0]=(r->n>1?r->x[1]:N);r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=N;r->x[1]=v1;r->x[2]=s[0];r->x[3]=N;r->x[4]=K(2);CALL(M(K(3)+11),5,3);s[1]=r->x[0];l1:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(4)+11),1,4);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)528651ull;o[5]=s[0];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=(u)0ull;r->x[1]=v1;CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(7)+11),1,6);v1=r->x[0];c=(s[1]&15)==3&&M(s[1]+5)==K(8);if(c){goto l2;}goto l3;
l2:;STORE(v1,s[1]+((i)(u)26ull>>1));goto l4;
l3:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(9)+11),2,7);goto l4;
l4:;r->x[0]=s[1];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,8);stuck();}stuck();}
u f6703(run*r,u at){enum{base=6703};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=M(s[0]+41);c=(v1&15)==3&&M(v1+5)==K(2);if(c){goto l1;}goto l2;
l1:;STORE((u)0ull,v1+((i)(u)106ull>>1));r->x[0]=(u)0ull;r->n=1;RETURN;
l2:;r->x[0]=(u)0ull;r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f6707(run*r,u at){enum{base=6707};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6710(run*r,u at){enum{base=6710};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f6713(run*r,u at){enum{base=6713};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6715(run*r,u at){enum{base=6715};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f6717(run*r,u at){enum{base=6717};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)2ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6720(run*r,u at){enum{base=6720};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];s[1]=r->x[1];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[2]=(c?T:N);{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(3);r->x[1]=s[1];CALL(M(K(4)+11),2,2);if(s[2]!=N){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(5)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(6)+11),2);
l2:;if(s[2]!=N){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l8;
l8:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f6726(run*r,u at){enum{base=6726};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);c=(s[0]&15)==3&&M(s[0]+5)==K(1);if(c){goto l1;}goto l2;
l1:;v1=T;goto l3;
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(2)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l5:;v1=N;goto l6;
l6:;v1=v1;goto l3;
l3:;if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=s[0];r->n=1;RETURN;
l8:;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(3)+11),1,2);x=r->x[0];}}c=x!=N;if(c){goto l9;}goto l10;
l9:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
l10:;if(s[1]!=N){goto l11;}goto l12;
l11:;v1=T;goto l13;
l12:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l14;}goto l15;
l14:;r->x[0]=s[0];CALL(M(K(5)+11),1,3);v1=r->x[0];v1=v1;goto l16;
l15:;v1=N;goto l16;
l16:;v1=v1;goto l13;
l13:;if(v1!=N){goto l17;}goto l18;
l17:;if(s[1]!=N){goto l19;}goto l20;
l19:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l21;
l20:;r->x[0]=s[0];CALL(M(K(6)+11),1,4);v1=r->x[0];v1=v1;goto l21;
l21:;if(v1!=N){goto l22;}goto l23;
l22:;if(s[1]!=N){goto l24;}goto l25;
l24:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l26;
l25:;r->x[0]=s[0];CALL(M(K(6)+11),1,5);v1=r->x[0];v1=v1;goto l26;
l26:;r->x[0]=v1;JUMP(M(K(7)+11),1);
l23:;r->x[0]=K(8);r->x[1]=s[0];CALL(M(K(9)+11),2,6);RETURN;
l18:;r->x[0]=s[0];r->x[1]=K(7);JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,7);stuck();}stuck();}
u f6734(run*r,u at){enum{base=6734};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(0);if(c){goto l1;}goto l2;
l1:;r->x[0]=T;r->n=1;RETURN;
l2:;v2=(v1&15)<<1;c=v2==(u)6ull;if(c){goto l3;}goto l4;
l3:;r->x[0]=v1;JUMP(M(K(1)+11),1);
l4:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6736(run*r,u at){enum{base=6736};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l1;}goto l2;
l1:;v2=M(v1+((i)(u)26ull>>1));r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6739(run*r,u at){enum{base=6739};u v1,v2,v3,v4;BEGIN(160)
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
u f6751(run*r,u at){enum{base=6751};u v1;BEGIN(32)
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
u f6768(run*r,u at){enum{base=6768};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,4);s[1]=r->x[0];r->x[0]=(u)12041ull;CALL(M(K(3)+11),1,5);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,6);x=r->x[0];}}c=x!=N;v1=(c?T:N);if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;r->n=1;RETURN;
l4:;r->x[0]=s[0];JUMP(M(K(5)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,7);stuck();}stuck();}
u f6776(run*r,u at){enum{base=6776};u v1;BEGIN(48)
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
u f6789(run*r,u at){enum{base=6789};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(2);r->n=1;RETURN;
l4:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6792(run*r,u at){enum{base=6792};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];if(s[0]!=N){goto l1;}goto l2;
l2:;r->x[0]=N;r->n=1;RETURN;
l1:;c=s[0]==K(0);if(c){goto l3;}goto l4;
l3:;r->x[0]=K(1);r->n=1;RETURN;
l4:;r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,1);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,2);stuck();}stuck();}
u f6795(run*r,u at){enum{base=6795};u v1;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u t0=(u)0ull,t1=N;s[2]=t0;s[3]=t1;}goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];r->x[1]=s[1];r->x[2]=K(1);r->x[3]=s[2];CALL(M(K(2)+11),4,2);s[4]=r->x[0];r->x[0]=s[1];r->x[1]=s[2];r->x[2]=s[4];CALL(M(K(3)+11),3,3);v1=r->x[0];l2:x=r->room+16;if(x>BLOCK(2)){s[2]=v1;r->x[0]=32;CALL(M(K(4)+11),1,4);v1=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[3];s[5]=x+1;if(s[4]!=N){goto l3;}goto l4;
l3:;{u a=s[4],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,5);x=r->x[0];}}s[2]=x;goto l5;
l4:;r->x[0]=s[5];JUMP(M(K(6)+11),1);
l5:;{u t0=s[2],t1=s[5];s[2]=t0;s[3]=t1;}goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f6802(run*r,u at){enum{base=6802};u v1,v2;BEGIN(48)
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
u f6816(run*r,u at){enum{base=6816};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=K(2);r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=K(4);r->n=1;RETURN;
l4:;r->x[0]=s[0];r->x[1]=K(5);CALL(M(K(1)+11),2,3);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=K(6);r->n=1;RETURN;
l6:;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f6821(run*r,u at){enum{base=6821};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f6824(run*r,u at){enum{base=6824};u v1,v2;BEGIN(32)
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
u f6839(run*r,u at){enum{base=6839};u v1;BEGIN(16)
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
u f6841(run*r,u at){enum{base=6841};u v1,v2;BEGIN(128)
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
u f6854(run*r,u at){enum{base=6854};u v1,v2;BEGIN(128)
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
u f6867(run*r,u at){enum{base=6867};u v1,v2;BEGIN(128)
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
u f6875(run*r,u at){enum{base=6875};u v1,v2;BEGIN(128)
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
u f6883(run*r,u at){enum{base=6883};u v1,v2;BEGIN(128)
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
u f6891(run*r,u at){enum{base=6891};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);r->x[0]=K(1);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6894(run*r,u at){enum{base=6894};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f6897(run*r,u at){enum{base=6897};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);r->x[0]=K(1);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f6900(run*r,u at){enum{base=6900};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(2)+11),1,3);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6905(run*r,u at){enum{base=6905};u v1,v2,v3,v4;BEGIN(16)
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
u f6907(run*r,u at){enum{base=6907};u v1,v2,v3,v4,v5,v6,v7,v8,v9;BEGIN(224)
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
u f6921(run*r,u at){enum{base=6921};u v1;BEGIN(64)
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
u f6932(run*r,u at){enum{base=6932};u v1,v2;BEGIN(48)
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
u f6947(run*r,u at){enum{base=6947};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n==0){goto l1;}if(r->n==1){goto l2;}goto bad;
l1:;goto l2;
l2:;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;v1=v1;goto l5;
l4:;v1=K(2);goto l5;
l5:;r->x[0]=K(3);r->x[1]=v1;CALL(M(K(4)+11),2,2);v1=r->x[0];r->x[0]=K(5);r->x[1]=v1;r->x[2]=K(6);CALL(M(K(7)+11),3,3);v1=r->x[0];r->x[0]=v1;JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,4);stuck();}stuck();}
u f6952(run*r,u at){enum{base=6952};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];{u a=v1;if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){s[0]=v1;r->x[0]=a;CALL(M(K(0)+11),1,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=(u)10761ull;r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=T;r->n=1;RETURN;
l4:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f6956(run*r,u at){enum{base=6956};u v1;BEGIN(48)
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
u f6967(run*r,u at){enum{base=6967};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];c=v1==K(0);v2=(c?T:N);if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f6969(run*r,u at){enum{base=6969};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;s[0]=r->x[0];v1=M(v1+33);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}r->x[0]=s[0];CALL(r->f,1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;c=s[0]==K(2);v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f6973(run*r,u at){enum{base=6973};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];v2=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v3=x+1;l2:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;s[2]=v3;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,2);v1=s[0];v2=s[1];v3=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[7]=v3;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;STORE(v4,v3-1);v3=M(v3-1);r->f=v3;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(2);CALL(M(K(3)+11),2,3);stuck();}}r->x[0]=(u)0ull;r->x[1]=(u)0ull;JUMP(r->f,2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f6978(run*r,u at){enum{base=6978};u v1,v2,v3;BEGIN(64)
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
u f7007(run*r,u at){enum{base=7007};u v1;BEGIN(32)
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
u f7014(run*r,u at){enum{base=7014};u v1,v2;BEGIN(48)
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
u f7041(run*r,u at){enum{base=7041};u v1,v2,v3;BEGIN(48)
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
u f7058(run*r,u at){enum{base=7058};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);v1=r->x[0];c=v1==K(1);if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7061(run*r,u at){enum{base=7061};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];v1=r->x[1];l1:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[1];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;s[2]=x+1;{u a=s[0];if(!((a&15)!=5?(x=N,1):KIND(a)!=16&&(x=KIND(a)==7||KIND(a)==8?T:N,1))){r->x[0]=a;CALL(M(K(1)+11),1,2);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l2:;l4:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(0)+11),1,3);goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[1]=x+1;l5:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(0)+11),1,4);goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=s[2];o[6]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=N;r->x[1]=v1;r->x[2]=s[0];CALL(M(K(3)+11),3,5);s[3]=M(K(4)+11);v1=M(s[1]-1);r->x[0]=v1;CALL(M(K(5)+11),1,6);v1=r->x[0];((u*)(B+0x8000))[0]=K(6);x=v1;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,1)){CALL(M(K(9)+11),0,8);stuck();}CALL(r->f0,r->n,9);v1=r->x[0];v2=M(s[2]-1);r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l3:;v1=M(s[2]-1);r->x[0]=s[0];r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f7072(run*r,u at){enum{base=7072};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,1);s[2]=r->x[0];r->x[0]=(u)10761ull;CALL(M(K(0)+11),1,2);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l3;}goto l2;
l3:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,5);stuck();}v1=M(v1+7);v3=M(s[0]+33);STORE(v1,v3-1);if(v2!=N){goto l4;}goto l5;
l4:;v1=v2;goto l6;
l5:;v1=K(4);goto l6;
l6:;v1=v1;goto l7;
l2:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l7;
l7:;v2=M(s[0]+41);v2=M(v2-1);l8:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;s[1]=v1;r->x[0]=32;CALL(M(K(6)+11),1,7);v2=s[2];v1=s[1];goto l8;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;v2=M(s[0]+41);STORE(v3,v2-1);r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f7081(run*r,u at){enum{base=7081};u v1,v2;BEGIN(80)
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
u f7110(run*r,u at){enum{base=7110};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=v2;r->n=1;RETURN;
l1:;c=v1==K(0);if(c){goto l3;}goto l4;
l3:;if(v3!=N){goto l5;}goto l6;
l5:;if((v3&15)!=1){r->x[0]=v3;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v4=M(v3-1);r->x[0]=v4;r->n=1;RETURN;
l6:;r->x[0]=v2;r->n=1;RETURN;
l4:;r->x[0]=v1;r->x[1]=v3;CALL(M(K(3)+11),2,2);v2=r->x[0];r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f7114(run*r,u at){enum{base=7114};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];c=s[1]==K(0);if(c){goto l1;}goto l2;
l1:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,1);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(v1+7);v3=M(s[0]+33);STORE(v1,v3-1);c=(v2&15)==1;if(c){goto l3;}goto l4;
l3:;v1=v2;goto l5;
l4:;l6:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(3)+11),1,3);v2=s[2];goto l6;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;v1=v1;goto l5;
l5:;r->x[0]=v1;JUMP(M(K(4)+11),1);
l2:;c=s[1]==K(5);if(c){goto l7;}goto l8;
l7:;v1=M(s[0]+33);v1=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,4);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(1);CALL(M(K(2)+11),2,5);stuck();}v1=M(v1+7);v3=M(s[0]+33);STORE(v1,v3-1);l9:x=r->room+16;if(x>BLOCK(2)){s[2]=v2;r->x[0]=32;CALL(M(K(3)+11),1,6);v2=s[2];goto l9;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l8:;v2=M(s[0]+33);v2=M(v2-1);r->x[0]=s[1];r->x[1]=v2;CALL(M(K(6)+11),2,7);v2=r->x[0];v1=(r->n>1?r->x[1]:N);v3=M(s[0]+33);STORE(v1,v3-1);l10:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(3)+11),1,8);v2=s[1];goto l10;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=N;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f7124(run*r,u at){enum{base=7124};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[1]=r->x[1];{u a=s[1],b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];{u a=(u)0ull,b=s[1];if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];x=r->x[0];}}v2=x;r->x[0]=K(3);r->x[1]=K(4);r->x[2]=v1;r->x[3]=K(5);r->x[4]=v2;CALL(M(K(6)+11),5,4);RETURN;
l2:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,5);stuck();}stuck();}
u f7130(run*r,u at){enum{base=7130};u v1,v2,v3;BEGIN(160)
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
u f7161(run*r,u at){enum{base=7161};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i))((u*)BLOCK(5))[51])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,5);stuck();}stuck();}
u f7167(run*r,u at){enum{base=7167};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7170(run*r,u at){enum{base=7170};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[1]=K(3);goto l3;
l2:;s[1]=s[1];goto l3;
l3:;r->x[0]=(u)2048ull;CALL(M(K(4)+11),1,3);s[2]=r->x[0];r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);v2=s[2]&~(u)15;v2=v2+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(5);y=((i(*)(i,i,i))((u*)BLOCK(5))[60])((i)v1>>1,(i)v2>>1,(i)(u)2048ull>>1);r->x[0]=(u)y<<1;r->n=1;}s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(6)+11),2,6);r->x[0]=s[2];r->x[1]=(u)0ull;r->x[2]=s[1];CALL(M(K(7)+11),3,7);v1=r->x[0];r->x[0]=v1;JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,8);stuck();}stuck();}
u f7179(run*r,u at){enum{base=7179};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7183(run*r,u at){enum{base=7183};u v1,v2,v3;BEGIN(16)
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
u f7189(run*r,u at){enum{base=7189};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f7192(run*r,u at){enum{base=7192};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){s[1]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[1];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);x=r->x[0];}}v1=x;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,5);s[0]=r->x[0];r->x[0]=(u)12041ull;CALL(M(K(4)+11),1,6);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,8);stuck();}stuck();}
u f7201(run*r,u at){enum{base=7201};u v1,v2,v3,v4,v5;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n<1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(2)+11),1,3);s[2]=r->x[0];r->x[0]=s[0];CALL(M(K(3)+11),1,4);v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,5);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[3]=x+1;l2:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(4)+11),1,6);v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v2=x+1;l3:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[4]=v2;r->x[0]=32;CALL(M(K(4)+11),1,7);v1=s[0];v2=s[4];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v3=x+1;l4:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;s[4]=v2;s[5]=v3;r->x[0]=32;CALL(M(K(4)+11),1,8);v1=s[0];v2=s[4];v3=s[5];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;v4=x+1;v5=K(5);STORE(v5,v2-1);l5:x=r->room+80;if(x>BLOCK(2)){s[0]=v1;s[4]=v2;s[5]=v3;s[6]=v4;r->x[0]=(u)160ull;CALL(M(K(4)+11),1,9);v1=s[0];v2=s[4];v3=s[5];v4=s[6];goto l5;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(6);o[0]=(u)659723ull;o[5]=s[2];o[6]=v1;o[7]=s[3];o[8]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v5=x+7;STORE(v5,v3-1);l6:x=r->room+64;if(x>BLOCK(2)){s[4]=v2;s[5]=v3;s[6]=v4;r->x[0]=(u)128ull;CALL(M(K(4)+11),1,10);v2=s[4];v3=s[5];v4=s[6];goto l6;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(7);o[0]=(u)528651ull;o[5]=v3;o[6]=v4;o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;STORE(v1,v4-1);v4=M(v4-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,11);stuck();}v2=M(s[1]-1);c=v2==K(10);if(c){goto l7;}goto l8;
l7:;v2=K(11);goto l9;
l8:;v2=K(12);goto l9;
l9:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(9)+11),2,12);stuck();}v3=M(s[1]+7);r->f=v4;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(9)+11),2,13);stuck();}}r->x[0]=v2;r->x[1]=v3;CALL(r->f,2,14);s[1]=K(14);v2=M(s[3]-1);v4=M(K(15)+11);r->x[0]=v2;r->x[1]=v4;CALL(M(K(16)+11),2,15);v2=r->x[0];v4=M(K(17)+11);r->x[0]=v2;r->x[1]=K(18);r->x[2]=v4;CALL(M(K(19)+11),3,16);v2=r->x[0];r->x[0]=s[1];r->x[1]=v2;JUMP(M(K(20)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(21)+11),2,17);stuck();}stuck();}
u f7219(run*r,u at){enum{base=7219};u v1,v2;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=1)goto bad;s[5]=r->x[0];r->x[0]=K(0);CALL(M(K(1)+11),1,2);s[6]=r->x[0];s[0]=BLOCK(3);s[1]=s[6];s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l1;
l1:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;l2:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(4)+11),1,4);v1=s[7];goto l2;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=v1;v2=x+1;l3:x=M(K(2)+43);if(!x){s[8]=v2;r->x[0]=K(2);CALL(M(K(5)+11),1,5);v2=s[8];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}r->x[0]=s[5];r->x[1]=K(6);CALL(M(K(7)+11),2,6);v1=r->x[0];if(v1!=N){goto l4;}goto l5;
l4:;v1=K(8);goto l6;
l5:;v1=s[5];goto l6;
l6:;r->x[0]=v1;CALL(M(K(9)+11),1,7);UNBIND;CLOSE;RETURN;
case 1:;l7:;s[5]=r->x[0];goto l8;
l8:;r->x[0]=s[6];CALL(M(K(10)+11),1,8);c=s[5]==(u)0ull;if(c){goto l9;}goto l10;
l9:;r->x[0]=N;r->n=1;RETURN;
l10:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(11)+11),2,9);stuck();}stuck();}
u f7229(run*r,u at){enum{base=7229};u v1,v2,v3;BEGIN(64)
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
u f7247(run*r,u at){enum{base=7247};u v1,v2;BEGIN(64)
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
u f7285(run*r,u at){enum{base=7285};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;l3:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=N;v2=x+1;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f7289(run*r,u at){enum{base=7289};u v1,v2;BEGIN(144)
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
u f7310(run*r,u at){enum{base=7310};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1&~(u)15;s[1]=v1+((i)(u)32ull>>1);r->x[0]=s[0];CALL(M(K(0)+11),1,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,4);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(5);y=((i(*)(i,i))((u*)BLOCK(5))[52])((i)s[1]>>1,(i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f7317(run*r,u at){enum{base=7317};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i))((u*)BLOCK(5))[53])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f7322(run*r,u at){enum{base=7322};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(1)+11),1,2);s[2]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(0)+11),2,3);s[0]=r->x[0];r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(2)+11),2,4);r->x[0]=s[0];CALL(M(K(1)+11),1,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=s[2];r->x[2]=v1;r->n=3;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,6);stuck();}stuck();}
u f7329(run*r,u at){enum{base=7329};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l3;
l2:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l5:;r->x[0]=K(2);r->x[1]=s[0];CALL(M(K(3)+11),2,2);goto l4;
l4:;if(s[1]!=N){goto l6;}goto l7;
l6:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l8;
l7:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l8;
l8:;if(v1!=N){goto l9;}goto l10;
l9:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);goto l10;
l10:;if(s[1]!=N){goto l11;}goto l12;
l11:;v1=M(s[0]+((i)(u)90ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[0];CALL(M(K(1)+11),1,5);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=v1;CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(7);y=((i(*)(i,i))((u*)BLOCK(5))[6])((i)v1>>1,(i)(u)0ull>>1);r->x[0]=(u)y<<1;r->n=1;}s[2]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(8);y=((i(*)(i))((u*)BLOCK(5))[8])((i)s[2]>>1);r->x[0]=(u)y<<1;r->n=1;}s[3]=r->x[0];{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(9);y=((i(*)(i))((u*)BLOCK(5))[7])((i)s[2]>>1);r->x[0]=(u)y<<1;r->n=1;}if(s[1]!=N){goto l14;}goto l15;
l14:;v1=M(s[0]+((i)(u)218ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[0];CALL(M(K(7)+11),1,10);v1=r->x[0];v1=v1;goto l16;
l16:;r->x[0]=v1;CALL(M(K(8)+11),1,11);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;JUMP(M(K(9)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,12);stuck();}stuck();}
u f7342(run*r,u at){enum{base=7342};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){{u t0=v1,t1=T;s[1]=t0;s[2]=t1;}goto l2;}goto bad;
l1:;{u t0=N,t1=N;s[1]=t0;s[2]=t1;}goto l2;
l2:;c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)202ull>>1));s[3]=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];s[3]=v1;goto l5;
l5:;if(s[3]!=N){goto l6;}goto l7;
l7:;r->x[0]=N;r->n=1;RETURN;
l6:;if(s[2]!=N){goto l8;}goto l9;
l8:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l10;}goto l11;
l10:;STORE(N,s[0]+((i)(u)122ull>>1));goto l12;
l11:;r->x[0]=N;r->x[1]=s[0];CALL(M(K(3)+11),2,3);goto l12;
l12:;c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l13;}goto l14;
l13:;v1=M(s[0]+((i)(u)218ull>>1));v1=v1;goto l15;
l14:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);v1=r->x[0];v1=v1;goto l15;
l15:;r->x[0]=v1;CALL(M(K(5)+11),1,5);s[2]=r->x[0];c=s[1]==K(6);if(c){goto l16;}goto l17;
l16:;v1=(u)0ull;goto l18;
l17:;c=s[1]==K(7);if(c){goto l19;}goto l20;
l19:;r->x[0]=s[0];CALL(M(K(8)+11),1,6);v1=r->x[0];v1=v1;goto l21;
l20:;v1=s[1];goto l21;
l21:;v1=v1;goto l18;
l18:;{u a=s[2],b=v1;if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(9)+11),2,7);x=r->x[0];}}v1=x;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,8);stuck();}}r->x[0]=v1;CALL(r->f,1,9);r->x[0]=T;r->n=1;RETURN;
l9:;c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l22;}goto l23;
l22:;v1=M(s[0]+((i)(u)122ull>>1));s[2]=v1;goto l24;
l23:;r->x[0]=s[0];CALL(M(K(12)+11),1,10);v1=r->x[0];s[2]=v1;goto l24;
l24:;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(11)+11),2,11);stuck();}}CALL(r->f,0,12);s[3]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l25;}goto l26;
l25:;v1=M(s[0]+((i)(u)218ull>>1));v1=v1;goto l27;
l26:;r->x[0]=s[0];CALL(M(K(4)+11),1,13);v1=r->x[0];v1=v1;goto l27;
l27:;r->x[0]=v1;CALL(M(K(5)+11),1,14);v1=r->x[0];r->x[0]=s[3];r->x[1]=v1;CALL(M(K(13)+11),2,15);s[3]=r->x[0];if(s[2]!=N){goto l28;}goto l29;
l29:;v1=(u)0ull;goto l30;
l28:;c=(s[2]&255)==9;if(c){goto l31;}goto l32;
l31:;r->x[0]=s[2];CALL(M(K(14)+11),1,16);v1=r->x[0];r->x[0]=v1;CALL(M(K(15)+11),1,17);v1=r->x[0];v1=v1;goto l33;
l32:;v1=(u)2ull;goto l33;
l33:;v1=v1;goto l30;
l30:;{u a=s[3],b=v1;if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,18);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,19);stuck();}stuck();}
u f7362(run*r,u at){enum{base=7362};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[1];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;JUMP(M(K(1)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7365(run*r,u at){enum{base=7365};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=v1;goto l3;
l2:;v1=s[0];goto l3;
l3:;c=(v1&15)==3&&M(v1+5)==K(1);if(c){goto l4;}goto l5;
l4:;v2=M(v1+((i)(u)218ull>>1));r->x[0]=v2;r->n=1;RETURN;
l5:;r->x[0]=v1;JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f7368(run*r,u at){enum{base=7368};BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;r->x[0]=K(0);r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7370(run*r,u at){enum{base=7370};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==1&&s[0]!=N;if(c){goto l1;}goto l2;
l1:;v1=M(s[0]-1);r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l3;}goto l2;
l3:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l2;
l4:;v1=M(s[0]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=(u)16ull;CALL(M(K(5)+11),2,5);v1=r->x[0];v2=M(s[0]-1);c=v2==K(6);v2=(c?T:N);r->x[0]=v1;r->x[1]=v2;r->n=2;RETURN;
l2:;c=s[0]==K(6);v1=(c?T:N);r->x[0]=(u)2ull;r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,6);stuck();}stuck();}
u f7377(run*r,u at){enum{base=7377};u v1,v2,v3,v4;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];v3=r->x[2];c=v2==(u)2ull;if(c){goto l1;}goto l2;
l1:;if(v3!=N){goto l2;}goto l3;
l3:;r->x[0]=v1;r->n=1;RETURN;
l2:;l4:x=r->room+64;if(x>BLOCK(2)){s[2]=v3;s[1]=v2;s[0]=v1;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,1);v3=s[2];v2=s[1];v1=s[0];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)528651ull;o[5]=v1;o[6]=v2;o[7]=v3;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v4;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7380(run*r,u at){enum{base=7380};u v1,v2;BEGIN(48)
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
u f7398(run*r,u at){enum{base=7398};u v1,v2,v3;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];v2=r->x[1];c=v2==(u)2ull;if(c){goto l1;}goto l2;
l1:;l3:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v1=s[0];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->n=1;RETURN;
l2:;l4:x=r->room+64;if(x>BLOCK(2)){s[0]=v1;s[1]=v2;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,2);v1=s[0];v2=s[1];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)528651ull;o[5]=v2;o[6]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v3=x+7;r->x[0]=v3;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7402(run*r,u at){enum{base=7402};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);{u a=v2,b=(u)510ull;if(!(!(a&1)&&(x=a&b,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}v2=x;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=v2;JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7406(run*r,u at){enum{base=7406};u v1;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];s[2]=M(s[0]+33);s[3]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}s[4]=M(s[0]+41);{u a=(u)16ull,b=s[3];if(!(!(b&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v1=x;r->x[0]=(u)16ull;r->x[1]=v1;CALL(M(K(2)+11),2,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,4);v1=r->x[0];r->f=s[4];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,5);stuck();}}r->x[0]=v1;CALL(r->f,1,6);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,7);x=r->x[0];}}v1=x;s[3]=v1;goto l1;
l1:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,9);stuck();}stuck();}
u f7416(run*r,u at){enum{base=7416};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7419(run*r,u at){enum{base=7419};u v1,v2,v3,v4,v5,v6;BEGIN(192)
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
l111:;c=s[14]==K(17);v3=(c?T:N);r->x[0]=s[11];r->x[1]=s[16];r->x[2]=v1;r->x[3]=v3;r->x[4]=s[12];CALL(M(K(34)+11),5,19);s[11]=r->x[0];c=(s[11]&15)==3&&M(s[11]+5)==K(35);if(c){goto l112;}goto l113;
l112:;STORE(s[12],s[11]+((i)(u)218ull>>1));goto l114;
l113:;r->x[0]=s[12];r->x[1]=s[11];CALL(M(K(36)+11),2,20);goto l114;
l114:;c=s[14]==K(18);if(c){goto l115;}goto l116;
l116:;if(s[17]!=N){goto l117;}goto l118;
l118:;if(s[18]!=N){goto l117;}goto l115;
l115:;r->x[0]=s[11];CALL(M(K(37)+11),1,21);c=s[14]==K(18);if(c){goto l119;}goto l120;
l119:;r->x[0]=s[11];r->n=1;RETURN;
l120:;r->x[0]=s[9];r->x[1]=K(4);r->x[2]=s[12];JUMP(M(K(38)+11),3);
l117:;r->x[0]=s[11];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(39)+11),2,22);stuck();}stuck();}
u f7442(run*r,u at){enum{base=7442};u v1,v2;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=5)goto bad;s[0]=r->x[0];s[1]=r->x[1];v1=r->x[2];s[3]=r->x[3];v2=r->x[4];l1:x=r->room+48;if(x>BLOCK(2)){s[4]=v2;s[2]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,1);v2=s[4];v1=s[2];goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[5]=x+7;l2:x=r->room+48;if(x>BLOCK(2)){s[4]=v2;s[2]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v2=s[4];v1=s[2];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[6]=x+7;l3:x=r->room+48;if(x>BLOCK(2)){s[4]=v2;s[2]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,3);v2=s[4];v1=s[2];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[7]=x+7;if(v1!=N){goto l4;}goto l5;
l4:;r->x[0]=s[0];r->x[1]=N;CALL(M(K(4)+11),2,4);v2=r->x[0];s[4]=(r->n>1?r->x[1]:N);r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}}r->x[0]=v2;CALL(r->f,1,6);v2=r->x[0];r->x[0]=v2;r->x[1]=N;r->x[2]=N;r->x[3]=s[5];r->x[4]=s[1];CALL(M(K(7)+11),5,7);s[2]=r->x[0];c=(s[2]&15)==3&&M(s[2]+5)==K(8);if(c){goto l6;}goto l7;
l6:;STORE(s[4],s[2]+((i)(u)202ull>>1));goto l8;
l7:;r->x[0]=s[4];r->x[1]=s[2];CALL(M(K(9)+11),2,8);goto l8;
l8:;r->x[0]=s[2];r->n=1;RETURN;
l5:;if(s[3]!=N){goto l9;}goto l10;
l10:;r->x[0]=s[0];CALL(M(K(10)+11),1,9);v2=r->x[0];s[2]=(r->n>1?r->x[1]:N);s[4]=(r->n>2?r->x[2]:N);r->f=s[7];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}}r->x[0]=v2;CALL(r->f,1,11);v2=r->x[0];r->x[0]=N;r->x[1]=v2;r->x[2]=s[2];r->x[3]=s[5];r->x[4]=s[1];CALL(M(K(7)+11),5,12);s[2]=r->x[0];c=(s[2]&15)==3&&M(s[2]+5)==K(8);if(c){goto l11;}goto l12;
l11:;STORE(s[4],s[2]+((i)(u)202ull>>1));goto l13;
l12:;r->x[0]=s[4];r->x[1]=s[2];CALL(M(K(9)+11),2,13);goto l13;
l13:;r->x[0]=s[2];r->n=1;RETURN;
l9:;r->x[0]=s[0];r->x[1]=N;CALL(M(K(4)+11),2,14);s[2]=r->x[0];s[4]=(r->n>1?r->x[1]:N);r->x[0]=s[0];CALL(M(K(10)+11),1,15);v2=r->x[0];s[3]=(r->n>1?r->x[1]:N);s[8]=(r->n>2?r->x[2]:N);l14:x=r->room+16;if(x>BLOCK(2)){s[0]=v2;r->x[0]=32;CALL(M(K(0)+11),1,16);v2=s[0];goto l14;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[9]=x+1;l15:x=r->room+64;if(x>BLOCK(2)){s[0]=v2;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,17);v2=s[0];goto l15;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)528651ull;o[5]=s[9];o[6]=s[3];o[7]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;l16:x=r->room+64;if(x>BLOCK(2)){s[0]=v2;s[10]=v1;r->x[0]=(u)128ull;CALL(M(K(0)+11),1,18);v2=s[0];v1=s[10];goto l16;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)528651ull;o[5]=s[9];o[6]=s[4];o[7]=v2;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;r->f=s[6];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,19);stuck();}}r->x[0]=v1;CALL(r->f,1,20);s[10]=r->x[0];r->f=s[7];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,21);stuck();}}r->x[0]=s[2];CALL(r->f,1,22);v1=r->x[0];r->x[0]=s[10];r->x[1]=v1;r->x[2]=s[3];r->x[3]=s[5];r->x[4]=s[1];CALL(M(K(7)+11),5,23);s[10]=r->x[0];l17:x=r->room+80;if(x>BLOCK(2)){r->x[0]=(u)160ull;CALL(M(K(0)+11),1,24);goto l17;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)659723ull;o[5]=s[9];o[6]=s[8];o[7]=s[4];o[8]=s[3];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;c=(s[10]&15)==3&&M(s[10]+5)==K(8);if(c){goto l18;}goto l19;
l18:;STORE(v1,s[10]+((i)(u)202ull>>1));goto l20;
l19:;r->x[0]=v1;r->x[1]=s[10];CALL(M(K(9)+11),2,25);goto l20;
l20:;r->x[0]=s[10];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,26);stuck();}stuck();}
u f7469(run*r,u at){enum{base=7469};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i))((u*)BLOCK(5))[7])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,2);stuck();}stuck();}
u f7472(run*r,u at){enum{base=7472};u v1;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[1]=x;if(r->n!=1)goto bad;s[2]=r->x[0];v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[2];JUMP(M(K(1)+11),1);
l2:;s[3]=M(K(2)+11);r->x[0]=s[2];CALL(M(K(3)+11),1,2);s[2]=r->x[0];v1=M(s[1]+33);r->x[0]=v1;CALL(M(K(4)+11),1,3);if(r->n>8){s[0]=r->more;CALL(M(K(5)+11),9,4);}else{CALL(M(K(3)+11),r->n,5);}v1=r->x[0];r->x[0]=s[2];r->x[1]=v1;CALL(M(K(6)+11),2,6);v1=r->x[0];x=v1;r->f=s[3];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(7);CALL(M(K(8)+11),2,7);stuck();}}r->f0=r->f;if(!spread(r,x,0)){CALL(M(K(9)+11),0,8);stuck();}CALL(r->f0,r->n,9);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,10);stuck();}stuck();}
u f7483(run*r,u at){enum{base=7483};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[1];JUMP(M(K(1)+11),1);
l2:;v1=M(s[0]+33);r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f7487(run*r,u at){enum{base=7487};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=M(s[0]+33);STORE(N,v1-1);goto l2;
l2:;v1=M(s[0]+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}}JUMP(r->f,0);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f7492(run*r,u at){enum{base=7492};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l2:;s[2]=M(s[0]+41);v1=M(s[0]+41);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,1);stuck();}}CALL(r->f,0,2);v1=r->x[0];r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,3);stuck();}}r->x[0]=v1;CALL(r->f,1,4);v1=M(s[0]+33);STORE(T,v1-1);goto l1;
l1:;v1=M(s[0]+49);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(0);CALL(M(K(1)+11),2,5);stuck();}}r->x[0]=s[1];JUMP(r->f,1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,6);stuck();}stuck();}
u f7499(run*r,u at){enum{base=7499};u v1;BEGIN(32)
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
u f7505(run*r,u at){enum{base=7505};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(0)+11),1,1);v1=s[0];goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=(u)0ull;((u*)x)[1]=N;s[1]=x+1;l2:x=r->room+48;if(x>BLOCK(2)){s[0]=v1;r->x[0]=(u)96ull;CALL(M(K(0)+11),1,2);v1=s[0];goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(1);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v2=x+7;r->x[0]=N;r->x[1]=v2;r->x[2]=v1;CALL(M(K(2)+11),3,3);v1=M(s[1]-1);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f7510(run*r,u at){enum{base=7510};u v1,v2;BEGIN(32)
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
u f7517(run*r,u at){enum{base=7517};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[6]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[6];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[7]=x+7;s[1]=BLOCK(3);s[2]=s[7];s[3]=0;s[4]=BLOCK(4);s[5]=r->fp;BLOCK(3)=(u)(s+1);r->x[0]=s[6];CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;CALL(M(K(4)+11),1,4);s[8]=r->x[0];r->x[0]=s[8];r->x[1]=s[6];CALL(M(K(5)+11),2,5);v1=r->x[0];r->x[0]=s[8];r->x[1]=(u)0ull;r->x[2]=v1;CALL(M(K(6)+11),3,6);if(r->n>8){s[0]=r->more;CALL(M(K(7)+11),9,7);}else{CALL(M(K(8)+11),r->n,8);}s[8]=r->x[0];CLOSE;r->f=s[7];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(9);CALL(M(K(10)+11),2,9);stuck();}}CALL(r->f,0,10);r->x[0]=s[8];JUMP(M(K(11)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,11);stuck();}stuck();}
u f7529(run*r,u at){enum{base=7529};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7531(run*r,u at){enum{base=7531};u v1,v2;BEGIN(128)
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
u f7557(run*r,u at){enum{base=7557};u v1;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v1=M(v1+33);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(1);y=((i(*)(i))((u*)BLOCK(5))[7])((i)v1>>1);r->x[0]=(u)y<<1;r->n=1;}RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(0)+11),2,2);stuck();}stuck();}
u f7560(run*r,u at){enum{base=7560};u v1;BEGIN(192)
ENTER(192);k=r->f;s[23]=k;s[14]=0;s[13]=0;s[12]=0;s[11]=0;s[10]=0;s[9]=0;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=2)goto bad;s[15]=r->x[0];s[16]=r->x[1];r->x[0]=s[15];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;r->x[2]=K(2);CALL(M(K(3)+11),3,2);s[17]=r->x[0];l1:x=r->room+16;if(x>BLOCK(2)){r->x[0]=32;CALL(M(K(4)+11),1,3);goto l1;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[18]=x+1;l2:x=r->room+64;if(x>BLOCK(2)){r->x[0]=(u)128ull;CALL(M(K(4)+11),1,4);goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(5);o[0]=(u)528651ull;o[5]=s[18];o[6]=s[17];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[19]=x+7;s[0]=BLOCK(3);s[1]=s[19];s[2]=0;s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);r->x[0]=s[17];r->x[1]=K(6);r->x[2]=K(7);CALL(M(K(8)+11),3,5);v1=r->x[0];l3:x=r->room+48;if(x>BLOCK(2)){s[20]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,6);v1=s[20];goto l3;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(9);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[21]=x+7;s[5]=BLOCK(3);s[6]=s[21];s[7]=0;s[8]=BLOCK(4);s[9]=r->fp;BLOCK(3)=(u)(s+5);r->x[0]=s[16];r->x[1]=v1;CALL(M(K(10)+11),2,7);CLOSE;r->f=s[21];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,8);stuck();}}CALL(r->f,0,9);r->x[0]=s[17];CALL(M(K(8)+11),1,10);v1=r->x[0];l4:x=r->room+48;if(x>BLOCK(2)){s[20]=v1;r->x[0]=(u)96ull;CALL(M(K(4)+11),1,11);v1=s[20];goto l4;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(13);o[0]=(u)397579ull;o[5]=v1;o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[21]=x+7;s[10]=BLOCK(3);s[11]=s[21];s[12]=0;s[13]=BLOCK(4);s[14]=r->fp;BLOCK(3)=(u)(s+10);r->x[0]=v1;CALL(M(K(14)+11),1,12);s[20]=r->x[0];CLOSE;r->f=s[21];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,13);stuck();}}CALL(r->f,0,14);r->x[0]=s[16];CALL(M(K(15)+11),1,15);v1=r->x[0];{u a=s[20],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,16);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l6:;r->x[0]=K(17);r->x[1]=s[15];CALL(M(K(18)+11),2,17);goto l5;
l5:;r->x[0]=s[17];r->x[1]=s[15];CALL(M(K(19)+11),2,18);STORE(T,s[18]-1);CLOSE;r->f=s[19];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(11);CALL(M(K(12)+11),2,19);stuck();}}CALL(r->f,0,20);r->x[0]=s[15];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,21);stuck();}stuck();}
u f7582(run*r,u at){enum{base=7582};u v1,v2;BEGIN(80)
ENTER(80);x=r->f;k=M(x+9);s[9]=k;s[5]=x;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n!=0)goto bad;v1=M(s[5]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=K(0);CALL(M(K(1)+11),1,2);s[6]=r->x[0];s[0]=BLOCK(3);s[1]=s[6];s[2]=PLACE(1);s[3]=BLOCK(4);s[4]=r->fp;BLOCK(3)=(u)(s+0);goto l3;
l3:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;l4:x=r->room+16;if(x>BLOCK(2)){s[7]=v1;r->x[0]=32;CALL(M(K(4)+11),1,4);v1=s[7];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[6];((u*)x)[1]=v1;v2=x+1;l5:x=M(K(2)+43);if(!x){s[8]=v2;r->x[0]=K(2);CALL(M(K(5)+11),1,5);v2=s[8];goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}v1=M(s[5]+41);r->x[0]=v1;CALL(M(K(6)+11),1,6);UNBIND;CLOSE;RETURN;
case 1:;l6:;s[7]=r->x[0];goto l7;
l7:;r->x[0]=s[6];CALL(M(K(7)+11),1,7);v1=r->x[0];c=s[7]==(u)0ull;if(c){goto l8;}goto l9;
l8:;r->x[0]=N;r->x[1]=v1;r->n=2;RETURN;
l9:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,8);stuck();}stuck();}
u f7591(run*r,u at){enum{base=7591};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7593(run*r,u at){enum{base=7593};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);if(v2!=N){goto l1;}goto l2;
l1:;v1=M(v1+33);r->x[0]=v1;JUMP(M(K(0)+11),1);
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f7595(run*r,u at){enum{base=7595};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=(u)8192ull;CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];v1=v1&~(u)15;v1=v1+((i)(u)32ull>>1);v2=s[1]&~(u)15;v2=v2+((i)(u)32ull>>1);{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(3);y=((i(*)(i,i,i))((u*)BLOCK(5))[10])((i)v1>>1,(i)v2>>1,(i)(u)8192ull>>1);r->x[0]=(u)y<<1;r->n=1;}v1=r->x[0];{u a=v1,b=(u)0ull;if(!(!(a&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=(u)0ull;r->x[2]=v1;JUMP(M(K(3)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,5);stuck();}stuck();}
u f7601(run*r,u at){enum{base=7601};u v1,v2,v3,v4,v5,v6,v7,v8,v9,v10,v11,v12,v13;BEGIN(304)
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
u f7630(run*r,u at){enum{base=7630};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;l3:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=s[1];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=T;}r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,3);UNBIND;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f7635(run*r,u at){enum{base=7635};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;v1=N;goto l2;
l2:;l3:x=M(K(0)+43);if(!x){s[1]=v1;r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=s[1];goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=v1;CALL(M(K(2)+11),1,2);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(3)+11),2,3);UNBIND;r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f7640(run*r,u at){enum{base=7640};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(2)+11),2,3);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f7645(run*r,u at){enum{base=7645};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){s[1]=v1;goto l2;}goto bad;
l1:;s[1]=N;goto l2;
l2:;r->x[0]=s[1];CALL(M(K(0)+11),1,1);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=N;r->n=0;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f7649(run*r,u at){enum{base=7649};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=s[1];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7653(run*r,u at){enum{base=7653};BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];CALL(M(K(0)+11),0,1);s[1]=r->x[0];r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(1)+11),2,2);r->x[0]=s[1];JUMP(M(K(2)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7657(run*r,u at){enum{base=7657};u v1;BEGIN(112)
ENTER(112);k=r->f;s[13]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<1)goto bad;s[0]=r->x[0];s[1]=r->n>1?r->x[1]:N;s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];r->x[0]=s[8];r->x[1]=2;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);s[10]=r->x[0];CALL(M(K(1)+11),0,2);s[11]=r->x[0];v1=M(K(2)+11);((u*)(B+0x8000))[0]=s[9];((u*)(B+0x8000))[1]=K(3);((u*)(B+0x8000))[2]=s[11];x=s[10];r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(4);CALL(M(K(5)+11),2,3);stuck();}}r->f0=r->f;if(!spread(r,x,3)){CALL(M(K(6)+11),0,4);stuck();}CALL(r->f0,r->n,5);r->x[0]=s[11];JUMP(M(K(7)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f7664(run*r,u at){enum{base=7664};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];s[0]=r->x[1];v1=v1&~(u)15;v1=v1<<(((i)(u)2ull>>1)&63);r->x[0]=v1;r->x[1]=(u)32ull;CALL(M(K(0)+11),2,1);v1=r->x[0];r->x[0]=v1;r->x[1]=s[0];JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f7667(run*r,u at){enum{base=7667};u v1;BEGIN(32)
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
u f7680(run*r,u at){enum{base=7680};u v1;BEGIN(32)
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
u f7697(run*r,u at){enum{base=7697};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,4);r->x[0]=(u)12041ull;r->x[1]=s[1];CALL(M(K(4)+11),2,5);l5:x=M(K(5)+43);if(!x){r->x[0]=K(5);CALL(M(K(6)+11),1,6);goto l5;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[0];CALL(M(K(7)+11),1,7);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(1)+11),2,8);UNBIND;RETURN;
l4:;r->x[0]=s[0];CALL(M(K(8)+11),1,9);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;r->x[0]=K(9);r->x[1]=s[1];CALL(M(K(10)+11),2,10);r->x[0]=s[0];CALL(M(K(11)+11),1,11);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(12)+11),2,12);r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(4)+11),2,13);r->x[0]=s[0];CALL(M(K(13)+11),1,14);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(12)+11),2,15);r->x[0]=(u)10505ull;r->x[1]=s[1];JUMP(M(K(4)+11),2);
l7:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(14)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(15)+11),2,16);stuck();}stuck();}
u f7714(run*r,u at){enum{base=7714};u v1,v2,v3,v4,v5,v6,v7;BEGIN(96)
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
u f7774(run*r,u at){enum{base=7774};u v1,v2;BEGIN(80)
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
u f7832(run*r,u at){enum{base=7832};u v1,v2;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;v1=r->x[0];s[1]=v1;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}v1=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(1);CALL(M(K(2)+11),2,3);stuck();}s[2]=M(s[1]+7);{u a=v1,b=(u)96ull;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}v1=x;v1=v1<<7|9;v2=M(s[0]+33);r->x[0]=v1;r->x[1]=v2;CALL(M(K(4)+11),2,5);s[1]=s[2];goto l1;
l1:;if(s[1]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,6);stuck();}stuck();}
u f7839(run*r,u at){enum{base=7839};u v1;BEGIN(16)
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
u f7852(run*r,u at){enum{base=7852};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[1]=r->x[0];r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,3);v1=r->x[0];{u a=s[1],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=K(3);CALL(M(K(4)+11),2,5);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(5)+11),1,6);v1=r->x[0];if(v1!=N){goto l5;}goto l6;
l6:;r->x[0]=s[0];JUMP(M(K(6)+11),1);
l5:;r->x[0]=N;r->n=1;RETURN;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f7860(run*r,u at){enum{base=7860};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);s[0]=r->x[0];r->x[0]=(u)11785ull;CALL(M(K(0)+11),1,2);v1=r->x[0];{u a=s[0],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,3);x=r->x[0];}}c=x!=N;v1=(c?T:N);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,4);stuck();}stuck();}
u f7865(run*r,u at){enum{base=7865};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l2:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(2)+11),2);
l1:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l4:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];{u a=v1,b=(u)2ull;if(!(!(a&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,4);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l6;
l5:;r->x[0]=s[0];r->x[1]=(u)0ull;CALL(M(K(6)+11),2,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(7)+11),1,6);s[2]=r->x[0];r->x[0]=(u)8969ull;CALL(M(K(7)+11),1,7);v1=r->x[0];{u a=s[2],b=v1;if(!(!((a|b)&1)&&(x=(i)a==(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(8)+11),2,8);x=r->x[0];}}c=x!=N;if(c){goto l7;}goto l6;
l7:;r->x[0]=s[0];r->x[1]=(u)2ull;CALL(M(K(9)+11),2,9);v1=r->x[0];r->x[0]=v1;CALL(M(K(3)+11),1,10);v1=r->x[0];if(v1!=N){goto l6;}goto l6;
l3:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(2)+11),2);
l6:;r->x[0]=(u)31753ull;r->x[1]=s[1];CALL(M(K(10)+11),2,11);l8:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(11)+11),1,12);goto l8;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(12);o[0]=(u)397579ull;o[5]=s[1];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v1=x+7;r->x[0]=N;r->x[1]=v1;r->x[2]=s[0];CALL(M(K(13)+11),3,13);r->x[0]=(u)31753ull;r->x[1]=s[1];JUMP(M(K(10)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,14);stuck();}stuck();}
u f7880(run*r,u at){enum{base=7880};u v1;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);r->x[0]=(u)23561ull;r->x[1]=v1;CALL(M(K(2)+11),2,2);goto l2;
l2:;v1=M(s[0]+33);r->x[0]=s[1];r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,3);stuck();}stuck();}
u f7884(run*r,u at){enum{base=7884};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}s[2]=x;c=s[2]==K(2);if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];CALL(M(K(3)+11),1,2);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(4)+11),2);
l2:;c=s[2]==K(5);if(c){goto l3;}goto l4;
l3:;r->x[0]=s[0];CALL(M(K(6)+11),1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(4)+11),2);
l4:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(4)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f7889(run*r,u at){enum{base=7889};u v1,v2;BEGIN(48)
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
u f7911(run*r,u at){enum{base=7911};u v1;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=(u)8713ull;r->x[1]=s[1];CALL(M(K(0)+11),2,1);r->x[0]=s[0];CALL(M(K(1)+11),1,2);s[2]=r->x[0];s[3]=(u)0ull;goto l1;
l2:;if(r->sp<BLOCK(1)){CALL(M(K(2)+11),0,3);}{u a=s[0],b=s[3];if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(3)+11),2,4);x=r->x[0];}}s[4]=x;r->x[0]=s[4];r->x[1]=K(4);CALL(M(K(5)+11),2,5);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;r->x[0]=(u)23561ull;r->x[1]=s[1];CALL(M(K(0)+11),2,6);goto l4;
l4:;r->x[0]=s[4];r->x[1]=s[1];CALL(M(K(0)+11),2,7);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v1=x;s[3]=v1;goto l1;
l1:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l2;}goto l5;
l5:;r->x[0]=(u)8713ull;r->x[1]=s[1];JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,10);stuck();}stuck();}
u f7922(run*r,u at){enum{base=7922};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=s[1];CALL(M(K(1)+11),2,1);r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->x[1]=s[1];JUMP(M(K(1)+11),2);
l2:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f7926(run*r,u at){enum{base=7926};u v1,v2;BEGIN(32)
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
u f7947(run*r,u at){enum{base=7947};u v1;BEGIN(32)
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
u f7961(run*r,u at){enum{base=7961};u v1,v2,v3;BEGIN(48)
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
u f8009(run*r,u at){enum{base=8009};u v1,v2,v3;BEGIN(64)
ENTER(64);x=r->f;k=M(x+9);s[7]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];if(s[1]!=N){goto l1;}goto l2;
l2:;v1=M(s[0]+33);v2=M(s[0]+41);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[2]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[2];x=r->x[0];}}v2=x;v3=M(s[0]+41);STORE(v2,v3-1);r->x[0]=v1;r->x[1]=v2;JUMP(M(K(1)+11),2);
l1:;if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,2);stuck();}s[2]=M(s[1]-1);{u t0=(u)0ull,t1=N;s[3]=t0;s[4]=t1;}goto l3;
l4:;if(r->sp<BLOCK(1)){CALL(M(K(4)+11),0,3);}v2=M(s[0]+49);v2=M(v2-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(2);CALL(M(K(3)+11),2,4);stuck();}v1=M(s[1]+7);r->f=v2;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(3)+11),2,5);stuck();}}r->x[0]=v1;CALL(r->f,1,6);v2=r->x[0];l5:x=r->room+16;if(x>BLOCK(2)){s[5]=v2;r->x[0]=32;CALL(M(K(6)+11),1,7);v2=s[5];goto l5;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[4];v1=x+1;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[6]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,8);v1=s[6];x=r->x[0];}}v2=x;{u t0=v2,t1=v1;s[3]=t0;s[4]=t1;}goto l3;
l3:;{u a=s[3],b=s[2];if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(7)+11),2,9);x=r->x[0];}}c=x!=N;if(c){goto l4;}goto l6;
l6:;r->x[0]=s[4];JUMP(M(K(8)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(9)+11),2,10);stuck();}stuck();}
u f8020(run*r,u at){enum{base=8020};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;v1=r->x[0];s[0]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}c=(s[0]&15)==3&&M(s[0]+5)==K(1);s[1]=(c?T:N);if(s[0]!=N){goto l2;}goto l3;
l3:;r->x[0]=N;r->n=1;RETURN;
l2:;if(s[1]!=N){goto l4;}goto l5;
l4:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,3);v1=r->x[0];if(v1!=N){goto l7;}goto l8;
l7:;r->x[0]=v1;r->n=1;RETURN;
l8:;if(s[1]!=N){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l11;
l11:;s[0]=v1;goto l1;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f8026(run*r,u at){enum{base=8026};u v1,v2;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[0];CALL(M(K(0)+11),1,1);s[2]=r->x[0];c=(s[2]&15)==3&&M(s[2]+5)==K(1);s[3]=(c?T:N);r->x[0]=s[2];CALL(M(K(2)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v2=x;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}}r->x[0]=s[0];r->x[1]=s[1];r->x[2]=v2;JUMP(r->f,3);
l2:;r->x[0]=K(7);r->x[1]=K(8);CALL(M(K(9)+11),2,5);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(10)+11),2,6);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;{u y=K(11);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,7);stuck();}}v1=x;if(v1!=N){goto l5;}goto l6;
l5:;r->x[0]=K(12);r->x[1]=s[1];CALL(M(K(13)+11),2,8);r->x[0]=s[0];CALL(M(K(14)+11),1,9);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(15)+11),2,10);r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(16)+11),2,11);r->x[0]=s[0];r->x[1]=s[1];CALL(M(K(17)+11),2,12);r->x[0]=K(18);r->x[1]=s[1];CALL(M(K(13)+11),2,13);r->x[0]=N;r->n=1;RETURN;
l6:;r->x[0]=s[0];r->x[1]=s[1];JUMP(M(K(17)+11),2);
l4:;{u y=K(19);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,14);stuck();}}v1=x;if(v1!=N){goto l7;}goto l8;
l7:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,15);stuck();}}v1=x;{u y=K(19);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,16);stuck();}}v2=x;{u a=v1,b=v2;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(20)+11),2,17);x=r->x[0];}}c=x!=N;if(c){goto l8;}goto l9;
l9:;r->x[0]=(u)8969ull;r->x[1]=s[1];JUMP(M(K(16)+11),2);
l8:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,18);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,19);x=r->x[0];}}v1=x;l10:x=M(K(3)+43);if(!x){s[4]=v1;r->x[0]=K(3);CALL(M(K(22)+11),1,20);v1=s[4];goto l10;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=K(23);r->x[1]=s[1];CALL(M(K(13)+11),2,21);if(s[3]!=N){goto l11;}goto l12;
l11:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l13;
l12:;r->x[0]=s[2];CALL(M(K(24)+11),1,22);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=v1;r->x[1]=s[1];CALL(M(K(25)+11),2,23);if(s[3]!=N){goto l14;}goto l15;
l14:;v1=M(s[2]+((i)(u)58ull>>1));v1=v1;goto l16;
l15:;r->x[0]=s[2];CALL(M(K(26)+11),1,24);v1=r->x[0];v1=v1;goto l16;
l16:;{u t0=v1,t1=(u)18446744073709551614ull;s[2]=t0;s[3]=t1;}goto l17;
l18:;if(r->sp<BLOCK(1)){CALL(M(K(27)+11),0,25);}if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(28);CALL(M(K(6)+11),2,26);stuck();}s[4]=M(s[2]-1);if((s[2]&15)!=1){r->x[0]=s[2];r->x[1]=K(28);CALL(M(K(6)+11),2,27);stuck();}s[5]=M(s[2]+7);r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(16)+11),2,28);if((s[4]&15)!=1){r->x[0]=s[4];r->x[1]=K(28);CALL(M(K(6)+11),2,29);stuck();}v1=M(s[4]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(28);CALL(M(K(6)+11),2,30);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[1];CALL(M(K(25)+11),2,31);r->x[0]=(u)8201ull;r->x[1]=s[1];CALL(M(K(16)+11),2,32);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(21)+11),2,33);x=r->x[0];}}s[4]=x;r->x[0]=s[0];r->x[1]=s[4];CALL(M(K(29)+11),2,34);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(25)+11),2,35);{u t0=s[5],t1=s[4];s[2]=t0;s[3]=t1;}goto l17;
l17:;if(s[2]!=N){goto l18;}goto l19;
l19:;r->x[0]=(u)10505ull;r->x[1]=s[1];CALL(M(K(16)+11),2,36);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(30)+11),2,37);stuck();}stuck();}
u f8064(run*r,u at){enum{base=8064};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8067(run*r,u at){enum{base=8067};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8070(run*r,u at){enum{base=8070};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8073(run*r,u at){enum{base=8073};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8076(run*r,u at){enum{base=8076};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8079(run*r,u at){enum{base=8079};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)58ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8082(run*r,u at){enum{base=8082};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8084(run*r,u at){enum{base=8084};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8086(run*r,u at){enum{base=8086};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=(u)6ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));STORE(K(2),v1+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f8089(run*r,u at){enum{base=8089};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8091(run*r,u at){enum{base=8091};u v1,v2,v3;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;s[0]=r->x[0];v1=r->x[1];v2=r->x[2];v3=r->x[3];if(r->n==2){goto l1;}if(r->n==3){v2=v2;goto l2;}if(r->n==4){{u t0=v2,t1=v3;v2=t0;s[1]=t1;}goto l3;}goto bad;
l1:;v2=N;goto l2;
l2:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v3=x;{u t0=v2,t1=v3;v2=t0;s[1]=t1;}goto l3;
l3:;c=(s[1]&15)==3&&M(s[1]+5)==K(2);s[2]=(c?T:N);r->x[0]=s[0];r->x[1]=v1;r->x[2]=v2;CALL(M(K(3)+11),3,2);s[3]=r->x[0];if(s[2]!=N){goto l4;}goto l5;
l4:;v1=M(s[1]+((i)(u)26ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[1];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;v2=M(K(5)+11);r->x[0]=s[0];r->x[1]=v1;r->x[2]=K(6);r->x[3]=v2;CALL(M(K(7)+11),4,4);v1=r->x[0];l7:x=r->room+16;if(x>BLOCK(2)){s[0]=v1;r->x[0]=32;CALL(M(K(8)+11),1,5);v1=s[0];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[3];((u*)x)[1]=v1;v2=x+1;if(s[2]!=N){goto l8;}goto l9;
l8:;STORE(v2,s[1]+((i)(u)26ull>>1));goto l10;
l9:;r->x[0]=v2;r->x[1]=s[1];CALL(M(K(9)+11),2,6);goto l10;
l10:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(10)+11),2,7);stuck();}stuck();}
u f8099(run*r,u at){enum{base=8099};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;s[0]=r->x[0];v1=r->x[1];if(r->n==1){goto l1;}if(r->n==2){v1=v1;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;c=(v1&15)==3&&M(v1+5)==K(2);if(c){goto l3;}goto l4;
l3:;v2=M(v1+((i)(u)26ull>>1));v1=v2;goto l5;
l4:;r->x[0]=v1;CALL(M(K(3)+11),1,2);v1=r->x[0];v1=v1;goto l5;
l5:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(4)+11),2,3);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}v2=M(v1+7);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(5);CALL(M(K(6)+11),2,5);stuck();}v2=M(v2-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(5);CALL(M(K(6)+11),2,7);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,8);stuck();}stuck();}
u f8108(run*r,u at){enum{base=8108};u v1,v2;BEGIN(48)
ENTER(48);k=r->f;s[5]=k;v1=r->x[1];s[0]=r->x[2];v2=r->x[3];if(r->n==3){goto l1;}if(r->n==4){s[1]=v2;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;s[1]=v2;goto l2;
l2:;c=(s[1]&15)==3&&M(s[1]+5)==K(2);s[2]=(c?T:N);r->x[0]=v1;CALL(M(K(3)+11),1,2);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(4)+11),1,3);v1=s[3];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[0];s[4]=x+1;if(s[2]!=N){goto l4;}goto l5;
l4:;v1=M(s[1]+((i)(u)42ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,4);v1=r->x[0];v1=v1;goto l6;
l6:;l7:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(4)+11),1,5);v1=s[3];goto l7;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[4];((u*)x)[1]=v1;v2=x+1;if(s[2]!=N){goto l8;}goto l9;
l8:;STORE(v2,s[1]+((i)(u)42ull>>1));goto l10;
l9:;r->x[0]=v2;r->x[1]=s[1];CALL(M(K(6)+11),2,6);goto l10;
l10:;r->x[0]=T;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,7);stuck();}stuck();}
u f8116(run*r,u at){enum{base=8116};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;v1=r->x[1];v2=r->x[2];if(r->n==2){goto l1;}if(r->n==3){s[0]=v2;goto l2;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;s[0]=v2;goto l2;
l2:;r->x[0]=v1;CALL(M(K(2)+11),1,2);s[1]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(3);if(c){goto l3;}goto l4;
l3:;v1=M(s[0]+((i)(u)42ull>>1));v1=v1;goto l5;
l4:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;r->x[0]=s[1];r->x[1]=v1;CALL(M(K(5)+11),2,4);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}v1=M(v1+7);r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,6);stuck();}stuck();}
u f8123(run*r,u at){enum{base=8123};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];if(r->n==0){goto l1;}if(r->n==1){v1=v1;goto l2;}if(r->n==2){v1=v1;goto l3;}goto bad;
l1:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;v1=v1;goto l2;
l2:;v1=v1;goto l3;
l3:;if(v1!=N){goto l4;}goto l5;
l4:;v1=v1;goto l6;
l5:;CALL(M(K(2)+11),0,2);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(3)+11),1,3);v1=r->x[0];r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,4);stuck();}stuck();}
u f8128(run*r,u at){enum{base=8128};u v1;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;s[8]=0;s[7]=0;s[6]=0;s[5]=0;s[4]=0;s[3]=0;s[2]=0;s[1]=0;s[0]=0;if(r->n<2)goto bad;s[0]=r->x[0];s[1]=r->x[1];s[2]=r->n>2?r->x[2]:N;s[3]=r->n>3?r->x[3]:N;s[4]=r->n>4?r->x[4]:N;s[5]=r->n>5?r->x[5]:N;s[6]=r->n>6?r->x[6]:N;s[7]=r->n>7?r->x[7]:N;s[8]=r->n<<1;s[9]=r->x[0];s[10]=r->x[1];r->x[0]=s[8];r->x[1]=4;r->x[2]=(u)(s+0);r->x[3]=r->fp+16;CALL(M(K(0)+11),4,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=K(2);r->x[2]=s[9];r->x[3]=K(3);r->x[4]=s[10];r->x[5]=K(4);r->x[6]=v1;CALL(M(K(5)+11),7,2);RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,3);stuck();}stuck();}
u f8132(run*r,u at){enum{base=8132};u v1,v2,v3,v4;BEGIN(64)
ENTER(64);k=r->f;s[7]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(r->n==0){goto l1;}if(r->n==1){v3=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v3=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v3=t0;v1=t1;v2=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3,t3=v4;v3=t0;s[0]=t1;s[1]=t2;s[2]=t3;}goto l5;}goto bad;
l1:;v3=N;goto l2;
l2:;{u t0=v3,t1=T;v3=t0;v1=t1;}goto l3;
l3:;{u t0=v3,t1=v1,t2=N;v3=t0;v1=t1;v2=t2;}goto l4;
l4:;{u t0=v3,t1=v1,t2=v2,t3=N;v3=t0;s[0]=t1;s[1]=t2;s[2]=t3;}goto l5;
l5:;r->x[0]=v3;CALL(M(K(0)+11),1,1);s[3]=r->x[0];c=(s[3]&15)==3&&M(s[3]+5)==K(1);s[4]=(c?T:N);if(s[2]!=N){goto l6;}goto l7;
l6:;{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,2);stuck();}}v3=x;v3=v3;goto l8;
l7:;v3=(u)0ull;goto l8;
l8:;l9:x=M(K(2)+43);if(!x){s[5]=v3;r->x[0]=K(2);CALL(M(K(4)+11),1,3);v3=s[5];goto l9;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v3;}goto l10;
l10:;if(r->sp<BLOCK(1)){CALL(M(K(5)+11),0,4);}r->x[0]=s[3];r->x[1]=N;CALL(M(K(6)+11),2,5);s[5]=r->x[0];{u y=K(7);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,6);stuck();}}v3=x;c=s[5]==v3;if(c){goto l10;}goto l11;
l11:;{u y=K(8);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,7);stuck();}}v3=x;c=s[5]==v3;if(c){goto l12;}goto l13;
l12:;r->x[0]=s[3];CALL(M(K(9)+11),1,8);v3=r->x[0];if(v3!=N){goto l10;}goto l14;
l14:;r->x[0]=s[3];r->x[1]=K(10);CALL(M(K(11)+11),2,9);goto l10;
l13:;{u y=K(12);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,10);stuck();}}v3=x;c=s[5]==v3;if(c){goto l15;}goto l16;
l15:;r->x[0]=s[3];r->x[1]=K(13);CALL(M(K(11)+11),2,11);goto l10;
l16:;c=s[5]==s[3];if(c){goto l17;}goto l18;
l17:;if(s[0]!=N){goto l19;}goto l20;
l20:;if(s[2]!=N){goto l19;}goto l21;
l19:;r->x[0]=K(14);r->x[1]=K(15);r->x[2]=s[3];CALL(M(K(16)+11),3,12);goto l10;
l21:;UNBIND;r->x[0]=s[1];r->n=1;RETURN;
l18:;if(s[2]!=N){goto l22;}goto l23;
l23:;if(s[4]!=N){goto l24;}goto l25;
l24:;v3=M(s[3]+((i)(u)122ull>>1));v3=v3;goto l26;
l25:;r->x[0]=s[3];CALL(M(K(17)+11),1,13);v3=r->x[0];v3=v3;goto l26;
l26:;if(v3!=N){goto l27;}goto l22;
l27:;if(s[4]!=N){goto l28;}goto l29;
l28:;v3=M(s[3]+((i)(u)122ull>>1));v3=v3;goto l30;
l29:;r->x[0]=s[3];CALL(M(K(17)+11),1,14);v3=r->x[0];v3=v3;goto l30;
l30:;r->x[0]=v3;CALL(M(K(18)+11),1,15);v3=r->x[0];if(v3!=N){goto l31;}goto l22;
l31:;if(s[4]!=N){goto l32;}goto l33;
l32:;STORE(N,s[3]+((i)(u)122ull>>1));goto l22;
l33:;r->x[0]=N;r->x[1]=s[3];CALL(M(K(19)+11),2,16);goto l22;
l22:;UNBIND;r->x[0]=s[5];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(20)+11),2,17);stuck();}stuck();}
u f8150(run*r,u at){enum{base=8150};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;v1=r->x[0];v2=r->x[1];v3=r->x[2];v4=r->x[3];if(r->n==0){goto l1;}if(r->n==1){v3=v1;goto l2;}if(r->n==2){{u t0=v1,t1=v2;v3=t0;v1=t1;}goto l3;}if(r->n==3){{u t0=v1,t1=v2,t2=v3;v3=t0;v1=t1;v2=t2;}goto l4;}if(r->n==4){{u t0=v1,t1=v2,t2=v3,t3=v4;v3=t0;v1=t1;v2=t2;v4=t3;}goto l5;}goto bad;
l1:;v3=N;goto l2;
l2:;{u t0=v3,t1=T;v3=t0;v1=t1;}goto l3;
l3:;{u t0=v3,t1=v1,t2=N;v3=t0;v1=t1;v2=t2;}goto l4;
l4:;{u t0=v3,t1=v1,t2=v2,t3=N;v3=t0;v1=t1;v2=t2;v4=t3;}goto l5;
l5:;r->x[0]=v3;r->x[1]=v1;r->x[2]=v2;r->x[3]=v4;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8152(run*r,u at){enum{base=8152};u v1;BEGIN(32)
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
u f8162(run*r,u at){enum{base=8162};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[1]=r->x[0];r->x[0]=s[1];CALL(M(K(0)+11),1,1);v1=r->x[0];s[2]=v1;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(1)+11),0,2);}if(s[2]!=N){goto l2;}goto l3;
l2:;r->x[0]=s[2];CALL(M(K(2)+11),1,3);v1=r->x[0];if(v1!=N){goto l4;}goto l3;
l4:;r->x[0]=s[1];CALL(M(K(0)+11),1,4);v1=r->x[0];goto l5;
l5:;s[2]=v1;goto l1;
l3:;if(s[2]!=N){goto l6;}goto l7;
l7:;r->x[0]=s[1];r->n=1;RETURN;
l6:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,5);stuck();}}v1=x;c=(v1&15)==3&&M(v1+5)==K(5);if(c){goto l8;}goto l9;
l8:;v2=M(v1+((i)(u)26ull>>1));v1=v2;goto l10;
l9:;r->x[0]=v1;CALL(M(K(6)+11),1,6);v1=r->x[0];v1=v1;goto l10;
l10:;r->x[0]=s[2];r->x[1]=v1;CALL(M(K(7)+11),2,7);v1=r->x[0];if(v1!=N){goto l11;}goto l12;
l11:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,8);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,9);stuck();}v1=M(v1-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(10);CALL(M(K(9)+11),2,10);stuck();}}r->x[0]=s[1];r->x[1]=s[2];CALL(r->f,2,11);if(r->n>8){s[0]=r->more;CALL(M(K(11)+11),9,12);}else{CALL(M(K(8)+11),r->n,13);}v1=r->x[0];if(v1!=N){goto l13;}goto l14;
l13:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(8);CALL(M(K(9)+11),2,14);stuck();}v1=M(v1-1);r->x[0]=v1;r->n=1;RETURN;
l14:;{u y=K(12);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,15);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l12:;r->x[0]=s[1];r->x[1]=s[2];JUMP(M(K(13)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,16);stuck();}stuck();}
u f8179(run*r,u at){enum{base=8179};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=v1;r->n=1;RETURN;
l2:;{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v1=x;c=(v1&15)==3&&M(v1+5)==K(3);if(c){goto l3;}goto l4;
l3:;v2=M(v1+((i)(u)26ull>>1));v1=v2;goto l5;
l4:;r->x[0]=v1;CALL(M(K(4)+11),1,3);v1=r->x[0];v1=v1;goto l5;
l5:;r->x[0]=s[0];r->x[1]=v1;CALL(M(K(5)+11),2,4);v1=r->x[0];if(v1!=N){goto l6;}goto l7;
l6:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,5);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(6);CALL(M(K(7)+11),2,6);stuck();}v1=M(v1+7);if(v1!=N){goto l8;}goto l9;
l8:;r->x[0]=N;r->n=1;RETURN;
l9:;r->x[0]=T;r->n=1;RETURN;
l7:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,7);stuck();}stuck();}
u f8187(run*r,u at){enum{base=8187};u v1,v2,v3;BEGIN(96)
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
l29:;{u y=K(9);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(10)+11),1,17);stuck();}}v1=x;c=(v1&15)==3&&M(v1+5)==K(11);if(c){goto l30;}goto l31;
l30:;v2=M(v1+((i)(u)58ull>>1));v1=v2;goto l32;
l31:;r->x[0]=v1;CALL(M(K(12)+11),1,18);v1=r->x[0];v1=v1;goto l32;
l32:;c=v1==K(13);if(c){goto l33;}goto l34;
l33:;r->x[0]=s[1];CALL(M(K(14)+11),1,19);v1=r->x[0];v1=v1;goto l35;
l34:;v1=s[1];goto l35;
l35:;l36:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(5)+11),1,20);v1=s[1];goto l36;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=s[2];v2=x+1;{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[8]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,21);v2=s[8];x=r->x[0];}}v1=x;goto l37;
l37:;{u t0=s[4],t1=v1,t2=v2;v2=t0;v1=t1;v3=t2;}goto l27;
l27:;{u t0=v2,t1=v1,t2=v3;s[8]=t0;s[1]=t1;s[3]=t2;}goto l11;
l11:;goto l38;
l38:;r->x[0]=s[0];CALL(M(K(1)+11),1,22);v1=r->x[0];{u t0=v1,t1=s[3],t2=s[1],t3=s[8];s[1]=t0;s[2]=t1;s[3]=t2;s[4]=t3;}goto l1;
l3:;r->x[0]=s[2];CALL(M(K(15)+11),1,23);v1=r->x[0];r->x[0]=v1;r->x[1]=K(16);CALL(M(K(17)+11),2,24);v1=r->x[0];r->x[0]=v1;r->x[1]=s[4];r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(18)+11),2,25);stuck();}stuck();}
u f8213(run*r,u at){enum{base=8213};u v1,v2;BEGIN(48)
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
u f8245(run*r,u at){enum{base=8245};u v1,v2;BEGIN(96)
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
u f8326(run*r,u at){enum{base=8326};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v3=M(v1+33);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[1]=v2;s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v2=s[1];v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v1=M(v1+41);{u a=v1,b=v2;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);x=r->x[0];}}v2=x;r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=(u)8201ull;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f8330(run*r,u at){enum{base=8330};u v1,v2,v3;BEGIN(48)
ENTER(48);x=r->f;k=M(x+9);s[5]=k;s[0]=x;if(r->n!=1)goto bad;s[1]=r->x[0];v1=M(s[0]+33);s[2]=M(v1-1);s[3]=(u)0ull;goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}v1=M(s[0]+41);v1=M(v1-1);v2=M(s[0]+33);v2=M(v2-1);r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(1);CALL(M(K(2)+11),2,2);stuck();}}r->x[0]=v2;CALL(r->f,1,3);v1=r->x[0];r->x[0]=v1;r->x[1]=s[1];CALL(M(K(3)+11),2,4);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;{u a=s[3],b=s[1];if(!(!((a|b)&1)&&!__builtin_mul_overflow((i)a>>1,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(4)+11),2,5);v1=s[4];x=r->x[0];}}v2=x;{u a=v2,b=v1;if(!(!((a|b)&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,6);x=r->x[0];}}v1=x;v2=M(s[0]+33);v2=M(v2-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[4]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(5)+11),2,7);v1=s[4];x=r->x[0];}}v2=x;v3=M(s[0]+33);STORE(v2,v3-1);goto l4;
l4:;s[3]=v1;goto l1;
l3:;v2=M(s[0]+33);v2=M(v2-1);{u a=v2,b=s[2];if(!(!((a|b)&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,8);x=r->x[0];}}v2=x;r->x[0]=s[3];r->x[1]=v2;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,9);stuck();}stuck();}
u f8340(run*r,u at){enum{base=8340};u v1,v2;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=1)goto bad;v2=r->x[0];v1=M(v1+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;{u a=(u)0ull,b=v2;if(!(!(b&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);x=r->x[0];}}v1=x;r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,2);stuck();}stuck();}
u f8343(run*r,u at){enum{base=8343};u v1,v2;BEGIN(48)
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
u f8353(run*r,u at){enum{base=8353};u v1,v2;BEGIN(48)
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
u f8363(run*r,u at){enum{base=8363};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;s[0]=r->x[0];goto l1;
l1:;if(r->sp<BLOCK(1)){CALL(M(K(0)+11),0,1);}r->x[0]=s[0];CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l2;}goto l3;
l2:;c=v1==(u)2569ull;if(c){goto l3;}goto l1;
l3:;r->x[0]=N;r->n=0;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,3);stuck();}stuck();}
u f8367(run*r,u at){enum{base=8367};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8370(run*r,u at){enum{base=8370};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8373(run*r,u at){enum{base=8373};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8376(run*r,u at){enum{base=8376};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8379(run*r,u at){enum{base=8379};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8381(run*r,u at){enum{base=8381};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8383(run*r,u at){enum{base=8383};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=K(0);r->x[1]=(u)4ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(s[1],v1+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8386(run*r,u at){enum{base=8386};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;v1=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v2=x;{u a=v2,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;l1:x=M(K(0)+43);if(!x){s[1]=v2;s[0]=v1;r->x[0]=K(0);CALL(M(K(3)+11),1,3);v2=s[1];v1=s[0];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v2;}r->x[0]=v1;CALL(M(K(4)+11),1,4);v1=r->x[0];r->x[0]=v1;CALL(M(K(5)+11),1,5);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f8393(run*r,u at){enum{base=8393};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;c=v1==(u)0ull;if(c){goto l1;}goto l2;
l1:;r->x[0]=s[0];r->x[1]=K(2);CALL(M(K(3)+11),2,2);goto l2;
l2:;r->x[0]=s[0];CALL(M(K(4)+11),1,3);s[1]=r->x[0];r->x[0]=s[1];r->x[1]=K(5);CALL(M(K(6)+11),2,4);v1=r->x[0];if(v1!=N){goto l3;}goto l4;
l3:;s[1]=K(7);goto l5;
l4:;r->x[0]=s[1];r->x[1]=s[0];CALL(M(K(8)+11),2,5);s[1]=K(9);goto l5;
l5:;{u y=K(0);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,6);stuck();}}v1=x;{u a=v1,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(10)+11),2,7);x=r->x[0];}}v1=x;l6:x=M(K(0)+43);if(!x){s[2]=v1;r->x[0]=K(0);CALL(M(K(11)+11),1,8);v1=s[2];goto l6;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}r->x[0]=s[0];CALL(M(K(12)+11),1,9);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(13)+11),2,10);UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(14)+11),2,11);stuck();}stuck();}
u f8405(run*r,u at){enum{base=8405};u v1,v2,v3;BEGIN(96)
ENTER(96);k=r->f;s[11]=k;if(r->n!=1)goto bad;s[0]=r->x[0];c=(s[0]&15)==3&&M(s[0]+5)==K(0);s[1]=(c?T:N);if(s[1]!=N){goto l1;}goto l2;
l1:;v1=T;goto l3;
l2:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l4;}goto l5;
l4:;r->x[0]=s[0];CALL(M(K(1)+11),1,1);v1=r->x[0];v1=v1;goto l6;
l5:;v1=N;goto l6;
l6:;v1=v1;goto l3;
l3:;if(v1!=N){goto l7;}goto l8;
l7:;if(s[1]!=N){goto l9;}goto l10;
l9:;v1=M(s[0]+((i)(u)26ull>>1));v1=v1;goto l11;
l10:;r->x[0]=s[0];CALL(M(K(2)+11),1,2);v1=r->x[0];v1=v1;goto l11;
l11:;c=v1==K(3);if(c){goto l12;}goto l13;
l12:;if(s[1]!=N){goto l14;}goto l15;
l14:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l15:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
l13:;r->x[0]=K(5);CALL(M(K(6)+11),1,3);RETURN;
l8:;r->x[0]=s[0];CALL(M(K(7)+11),1,4);v1=r->x[0];if(v1!=N){goto l16;}goto l17;
l16:;r->x[0]=s[0];r->x[1]=K(8);CALL(M(K(9)+11),2,5);v1=r->x[0];r->x[0]=v1;CALL(M(K(10)+11),1,6);v1=r->x[0];r->x[0]=K(9);r->x[1]=v1;r->x[2]=K(11);JUMP(M(K(12)+11),3);
l17:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l18;}goto l19;
l19:;c=s[0]==N||SYMBOL(s[0]);if(c){goto l20;}goto l21;
l20:;if(s[0]!=N){goto l22;}goto l21;
l22:;c=s[0]==T;if(c){goto l21;}goto l23;
l23:;r->x[0]=s[0];CALL(M(K(13)+11),1,7);v1=r->x[0];if(v1!=N){goto l21;}goto l24;
l24:;r->x[0]=K(14);r->x[1]=s[0];JUMP(M(K(15)+11),2);
l21:;r->x[0]=s[0];r->n=1;RETURN;
l18:;{u t0=s[0],t1=N;s[0]=t0;s[1]=t1;}goto l25;
l25:;if(r->sp<BLOCK(1)){CALL(M(K(16)+11),0,8);}if(s[0]!=N){goto l26;}goto l27;
l27:;{u t0=N,t1=N;s[3]=t0;s[0]=t1;}goto l28;
l26:;c=(s[0]&15)==1&&s[0]!=N;if(c){goto l29;}goto l30;
l29:;c=(s[0]&15)==3&&M(s[0]+5)==K(0);if(c){goto l31;}goto l32;
l31:;v1=T;goto l33;
l32:;v1=(s[0]&15)<<1;c=v1==(u)6ull;if(c){goto l34;}goto l35;
l34:;r->x[0]=s[0];CALL(M(K(1)+11),1,9);v1=r->x[0];v1=v1;goto l36;
l35:;v1=N;goto l36;
l36:;v1=v1;goto l33;
l33:;if(v1!=N){goto l30;}goto l37;
l30:;r->x[0]=s[0];CALL(M(K(10)+11),1,10);v1=r->x[0];{u t0=T,t1=v1;s[3]=t0;s[0]=t1;}goto l28;
l37:;s[2]=M(s[0]-1);c=(s[2]&15)==3&&M(s[2]+5)==K(0);s[3]=(c?T:N);s[0]=M(s[0]+7);if(s[3]!=N){goto l38;}goto l39;
l38:;v1=T;goto l40;
l39:;v1=(s[2]&15)<<1;c=v1==(u)6ull;if(c){goto l41;}goto l42;
l41:;r->x[0]=s[2];CALL(M(K(1)+11),1,11);v1=r->x[0];v1=v1;goto l43;
l42:;v1=N;goto l43;
l43:;v1=v1;goto l40;
l40:;if(v1!=N){goto l44;}goto l45;
l44:;if(s[3]!=N){goto l46;}goto l47;
l46:;v1=M(s[2]+((i)(u)26ull>>1));v1=v1;goto l48;
l47:;r->x[0]=s[2];CALL(M(K(2)+11),1,12);v1=r->x[0];v1=v1;goto l48;
l48:;c=v1==K(17);if(c){goto l49;}goto l45;
l49:;if(s[3]!=N){goto l50;}goto l51;
l50:;v1=M(s[2]+((i)(u)42ull>>1));v1=v1;goto l52;
l51:;r->x[0]=s[2];CALL(M(K(4)+11),1,13);v1=r->x[0];v1=v1;goto l52;
l52:;l53:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(18)+11),1,14);v1=s[3];goto l53;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(17);((u*)x)[1]=v1;v2=x+1;v2=v2;goto l54;
l45:;r->x[0]=s[2];CALL(M(K(10)+11),1,15);v1=r->x[0];l55:x=r->room+16;if(x>BLOCK(2)){s[3]=v1;r->x[0]=32;CALL(M(K(18)+11),1,16);v1=s[3];goto l55;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(3);((u*)x)[1]=v1;v2=x+1;v2=v2;goto l54;
l54:;l56:x=r->room+16;if(x>BLOCK(2)){s[3]=v2;r->x[0]=32;CALL(M(K(18)+11),1,17);v2=s[3];goto l56;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=s[1];v1=x+1;{u t0=s[0],t1=v1;s[0]=t0;s[1]=t1;}goto l25;
l28:;r->x[0]=s[1];CALL(M(K(19)+11),1,18);v2=r->x[0];l57:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(18)+11),1,19);v2=s[1];goto l57;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[2]=x+1;l58:x=r->room+16;if(x>BLOCK(2)){s[1]=v2;r->x[0]=32;CALL(M(K(18)+11),1,20);v2=s[1];goto l58;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=N;((u*)x)[1]=N;s[4]=x+1;l59:x=r->room+64;if(x>BLOCK(2)){s[1]=v2;r->x[0]=(u)128ull;CALL(M(K(18)+11),1,21);v2=s[1];goto l59;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(20);o[0]=(u)528651ull;o[5]=s[4];o[6]=s[2];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[5]=x+7;s[1]=v2;goto l60;
l61:;if(r->sp<BLOCK(1)){CALL(M(K(16)+11),0,22);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(21)+11),2,23);stuck();}s[6]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(8);CALL(M(K(21)+11),2,24);stuck();}s[7]=M(s[1]+7);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(21)+11),2,25);stuck();}v2=M(s[6]-1);c=v2==K(3);if(c){goto l62;}goto l63;
l62:;if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(21)+11),2,26);stuck();}v2=M(s[6]+7);v1=M(s[4]-1);l64:x=r->room+16;if(x>BLOCK(2)){s[9]=v1;s[8]=v2;r->x[0]=32;CALL(M(K(18)+11),1,27);v1=s[9];v2=s[8];goto l64;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;STORE(v3,s[4]-1);goto l65;
l63:;r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(22);CALL(M(K(21)+11),2,28);stuck();}}CALL(r->f,0,29);if((s[6]&15)!=1){r->x[0]=s[6];r->x[1]=K(8);CALL(M(K(21)+11),2,30);stuck();}v1=M(s[6]+7);v2=M(s[2]-1);l66:x=r->room+16;if(x>BLOCK(2)){s[6]=v2;s[9]=v1;r->x[0]=32;CALL(M(K(18)+11),1,31);v2=s[6];v1=s[9];goto l66;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v1;((u*)x)[1]=v2;v3=x+1;STORE(v3,s[2]-1);goto l65;
l65:;s[1]=s[7];goto l60;
l60:;if(s[1]!=N){goto l61;}goto l67;
l67:;if(s[3]!=N){goto l68;}goto l69;
l68:;v2=M(s[2]-1);if(v2!=N){goto l69;}goto l70;
l70:;v2=M(s[4]-1);l71:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(18)+11),1,32);v2=s[4];goto l71;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=N;v1=x+1;r->x[0]=v2;r->x[1]=v1;CALL(M(K(23)+11),2,33);v2=r->x[0];l72:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(18)+11),1,34);v2=s[4];goto l72;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(24);((u*)x)[1]=v2;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l69:;r->f=s[5];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(22);CALL(M(K(21)+11),2,35);stuck();}}CALL(r->f,0,36);if(s[3]!=N){goto l73;}goto l74;
l73:;v2=M(s[2]-1);l75:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(18)+11),1,37);v2=s[4];goto l75;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=s[0];((u*)x)[1]=v2;v1=x+1;STORE(v1,s[2]-1);goto l74;
l74:;v2=M(s[2]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(21)+11),2,38);stuck();}v2=M(v2+7);if(v2!=N){goto l76;}goto l77;
l76:;v2=M(s[2]-1);r->x[0]=v2;CALL(M(K(19)+11),1,39);v2=r->x[0];l78:x=r->room+16;if(x>BLOCK(2)){s[4]=v2;r->x[0]=32;CALL(M(K(18)+11),1,40);v2=s[4];goto l78;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(25);((u*)x)[1]=v2;v1=x+1;r->x[0]=v1;r->n=1;RETURN;
l77:;v2=M(s[2]-1);if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(21)+11),2,41);stuck();}v2=M(v2-1);r->x[0]=v2;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(26)+11),2,42);stuck();}stuck();}
u f8448(run*r,u at){enum{base=8448};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;s[0]=x;if(r->n!=0)goto bad;v1=M(s[0]+33);v1=M(v1-1);if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+33);v1=M(v1-1);r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];l3:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;r->x[0]=32;CALL(M(K(1)+11),1,2);v1=s[1];goto l3;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=K(2);((u*)x)[1]=v1;v2=x+1;v1=M(s[0]+41);v1=M(v1-1);l4:x=r->room+16;if(x>BLOCK(2)){s[1]=v1;s[2]=v2;r->x[0]=32;CALL(M(K(1)+11),1,3);v1=s[1];v2=s[2];goto l4;}{u y=r->room;r->room=x;x=y;}((u*)x)[0]=v2;((u*)x)[1]=v1;v3=x+1;v1=M(s[0]+41);STORE(v3,v1-1);v3=M(s[0]+33);STORE(N,v3-1);r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f8453(run*r,u at){enum{base=8453};u v1,v2;BEGIN(48)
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
u f8463(run*r,u at){enum{base=8463};u v1,v2;BEGIN(48)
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
l6:;r->x[0]=s[1];CALL(M(K(5)+11),1,7);s[3]=r->x[0];{u y=K(6);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(7)+11),1,8);stuck();}}v1=x;c=(v1&15)==3&&M(v1+5)==K(8);if(c){goto l11;}goto l12;
l11:;v2=M(v1+((i)(u)42ull>>1));v1=v2;goto l13;
l12:;r->x[0]=v1;CALL(M(K(9)+11),1,9);v1=r->x[0];v1=v1;goto l13;
l13:;r->x[0]=s[3];r->x[1]=v1;CALL(M(K(10)+11),2,10);v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(11);CALL(M(K(12)+11),2,11);stuck();}v1=M(v1+7);if(v1!=N){goto l14;}goto l15;
l14:;r->f=v1;if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(13);CALL(M(K(12)+11),2,12);stuck();}}r->x[0]=s[0];r->x[1]=s[1];r->x[2]=s[2];JUMP(r->f,3);
l15:;r->x[0]=s[0];r->x[1]=K(14);r->x[2]=s[1];JUMP(M(K(15)+11),3);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,13);stuck();}stuck();}
u f8477(run*r,u at){enum{base=8477};u v1,v2;BEGIN(16)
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
u f8492(run*r,u at){enum{base=8492};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);CALL(M(K(1)+11),1,1);v1=r->x[0];l1:x=M(K(2)+43);if(!x){s[1]=v1;r->x[0]=K(2);CALL(M(K(3)+11),1,2);v1=s[1];goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=v1;}l2:x=M(K(4)+43);if(!x){r->x[0]=K(4);CALL(M(K(3)+11),1,3);goto l2;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=N;}r->x[0]=s[0];CALL(M(K(5)+11),1,4);UNBIND;UNBIND;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f8498(run*r,u at){enum{base=8498};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];l1:x=M(K(0)+43);if(!x){r->x[0]=K(0);CALL(M(K(1)+11),1,1);goto l1;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=s[1];}r->x[0]=s[0];CALL(M(K(2)+11),1,2);s[2]=r->x[0];UNBIND;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(4)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l2;}goto l3;
l3:;r->x[0]=s[2];CALL(M(K(5)+11),1,4);v1=r->x[0];if(v1!=N){goto l2;}goto l4;
l2:;r->x[0]=s[2];r->n=1;RETURN;
l4:;r->x[0]=s[0];r->x[1]=K(6);r->x[2]=s[2];r->x[3]=s[1];JUMP(M(K(7)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(8)+11),2,5);stuck();}stuck();}
u f8504(run*r,u at){enum{base=8504};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=0)goto bad;r->x[0]=N;r->x[1]=N;CALL(M(K(0)+11),2,1);s[0]=r->x[0];l1:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,2);goto l1;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(2);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[1]=x+7;l2:x=r->room+48;if(x>BLOCK(2)){r->x[0]=(u)96ull;CALL(M(K(1)+11),1,3);goto l2;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(3);o[0]=(u)397579ull;o[5]=s[0];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}s[2]=x+7;v1=M(K(4)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,4);stuck();}}r->x[0]=(u)10249ull;r->x[1]=v1;CALL(r->f,2,5);v1=K(7);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,6);stuck();}}r->x[0]=(u)10505ull;r->x[1]=v1;CALL(r->f,2,7);v1=K(8);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,8);stuck();}}r->x[0]=(u)9993ull;r->x[1]=v1;CALL(r->f,2,9);v1=M(K(9)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,10);stuck();}}r->x[0]=(u)8713ull;r->x[1]=v1;CALL(r->f,2,11);v1=M(K(10)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,12);stuck();}}r->x[0]=(u)15113ull;r->x[1]=v1;CALL(r->f,2,13);v1=M(K(11)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,14);stuck();}}r->x[0]=(u)24585ull;r->x[1]=v1;CALL(r->f,2,15);v1=M(K(12)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,16);stuck();}}r->x[0]=(u)11273ull;r->x[1]=v1;CALL(r->f,2,17);v1=M(K(13)+11);r->f=s[1];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,18);stuck();}}r->x[0]=(u)8969ull;r->x[1]=v1;r->x[2]=T;CALL(r->f,3,19);v1=K(14);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,20);stuck();}}r->x[0]=(u)9993ull;r->x[1]=v1;CALL(r->f,2,21);v1=K(15);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,22);stuck();}}r->x[0]=(u)10249ull;r->x[1]=v1;CALL(r->f,2,23);v1=K(16);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,24);stuck();}}r->x[0]=(u)23561ull;r->x[1]=v1;CALL(r->f,2,25);v1=K(17);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,26);stuck();}}r->x[0]=(u)14857ull;r->x[1]=v1;CALL(r->f,2,27);v1=K(18);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,28);stuck();}}r->x[0]=(u)11785ull;r->x[1]=v1;CALL(r->f,2,29);v1=K(19);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,30);stuck();}}r->x[0]=(u)11017ull;r->x[1]=v1;CALL(r->f,2,31);v1=K(20);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,32);stuck();}}r->x[0]=(u)11529ull;r->x[1]=v1;CALL(r->f,2,33);v1=K(21);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,34);stuck();}}r->x[0]=(u)31753ull;r->x[1]=v1;CALL(r->f,2,35);v1=K(22);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,36);stuck();}}r->x[0]=(u)16905ull;r->x[1]=v1;CALL(r->f,2,37);v1=K(23);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,38);stuck();}}r->x[0]=(u)20233ull;r->x[1]=v1;CALL(r->f,2,39);v1=K(24);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,40);stuck();}}r->x[0]=(u)22537ull;r->x[1]=v1;CALL(r->f,2,41);v1=K(25);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,42);stuck();}}r->x[0]=(u)21001ull;r->x[1]=v1;CALL(r->f,2,43);v1=K(26);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,44);stuck();}}r->x[0]=(u)17161ull;r->x[1]=v1;CALL(r->f,2,45);v1=K(27);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,46);stuck();}}r->x[0]=(u)20489ull;r->x[1]=v1;CALL(r->f,2,47);v1=K(28);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,48);stuck();}}r->x[0]=(u)10761ull;r->x[1]=v1;CALL(r->f,2,49);v1=K(29);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,50);stuck();}}r->x[0]=(u)16649ull;r->x[1]=v1;CALL(r->f,2,51);v1=K(30);r->f=s[2];if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{r->x[0]=r->f;r->x[1]=K(5);CALL(M(K(6)+11),2,52);stuck();}}r->x[0]=(u)21257ull;r->x[1]=v1;CALL(r->f,2,53);r->x[0]=s[0];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(31)+11),2,54);stuck();}stuck();}
u f8559(run*r,u at){enum{base=8559};u v1,v2,v3,v4;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;v2=r->x[0];v3=r->x[1];v4=r->x[2];if(r->n==2){goto l1;}if(r->n==3){v4=v4;goto l2;}goto bad;
l1:;v4=N;goto l2;
l2:;v1=M(v1+33);r->x[0]=v2;r->x[1]=v3;r->x[2]=v4;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8561(run*r,u at){enum{base=8561};u v1,v2,v3;BEGIN(16)
ENTER(16);x=r->f;k=M(x+9);s[1]=k;v1=x;if(r->n!=2)goto bad;v2=r->x[0];v3=r->x[1];v1=M(v1+33);r->x[0]=(u)8969ull;r->x[1]=v2;r->x[2]=v3;r->x[3]=v1;JUMP(M(K(0)+11),4);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8563(run*r,u at){enum{base=8563};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;{u y=K(0);x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(1)+11),1,1);stuck();}}v1=x;r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8566(run*r,u at){enum{base=8566};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=2)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f8569(run*r,u at){enum{base=8569};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=K(1);r->x[1]=v1;JUMP(M(K(2)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,2);stuck();}stuck();}
u f8572(run*r,u at){enum{base=8572};u v1,v2;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[1];s[0]=r->x[2];r->x[0]=v1;r->x[1]=v2;CALL(M(K(0)+11),2,1);s[1]=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(3);CALL(M(K(4)+11),2,3);s[2]=r->x[0];if(s[0]!=N){goto l3;}goto l4;
l3:;r->x[0]=s[2];CALL(M(K(5)+11),1,4);v2=r->x[0];{u a=s[0],b=v2;if(!(!((a|b)&1)&&(x=(i)a>(i)b?T:N,1))){r->x[0]=a;r->x[1]=b;CALL(M(K(6)+11),2,5);x=r->x[0];}}c=x!=N;if(c){goto l5;}goto l4;
l5:;r->x[0]=s[1];CALL(M(K(7)+11),1,6);v2=r->x[0];if((v2&15)!=1){r->x[0]=v2;r->x[1]=K(8);CALL(M(K(9)+11),2,7);stuck();}v2=M(v2-1);r->x[0]=s[0];r->x[1]=K(10);r->x[2]=v2;CALL(M(K(11)+11),3,8);v2=r->x[0];r->x[0]=v2;r->x[1]=s[2];JUMP(M(K(12)+11),2);
l4:;r->x[0]=s[2];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(13)+11),2,9);stuck();}stuck();}
u f8582(run*r,u at){enum{base=8582};u v1,v2;BEGIN(48)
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
u f8600(run*r,u at){enum{base=8600};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,2);v1=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,4);stuck();}stuck();}
u f8605(run*r,u at){enum{base=8605};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;{u y=K(3);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,3);stuck();}}v2=x;if(v2!=N){goto l3;}goto l4;
l3:;r->x[0]=v1;JUMP(M(K(4)+11),1);
l4:;r->x[0]=s[0];r->x[1]=K(5);JUMP(M(K(6)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(7)+11),2,4);stuck();}stuck();}
u f8610(run*r,u at){enum{base=8610};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=s[0];JUMP(M(K(2)+11),1);
l2:;l3:x=M(K(3)+43);if(!x){r->x[0]=K(3);CALL(M(K(4)+11),1,3);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=T;}r->x[0]=s[0];CALL(M(K(2)+11),1,4);UNBIND;r->x[0]=N;r->n=0;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f8616(run*r,u at){enum{base=8616};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=v1;CALL(M(K(1)+11),1,2);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;l3:x=M(K(2)+43);if(!x){r->x[0]=K(2);CALL(M(K(3)+11),1,3);goto l3;}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=T;}r->x[0]=s[0];CALL(M(K(4)+11),1,4);UNBIND;r->x[0]=N;r->n=0;RETURN;
l2:;r->x[0]=s[0];JUMP(M(K(4)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(5)+11),2,5);stuck();}stuck();}
u f8622(run*r,u at){enum{base=8622};u v1,v2;BEGIN(48)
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
u f8629(run*r,u at){enum{base=8629};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)4ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8631(run*r,u at){enum{base=8631};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)16ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8633(run*r,u at){enum{base=8633};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=(u)32ull;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8635(run*r,u at){enum{base=8635};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];v2=r->x[2];r->x[0]=v1;r->x[1]=v2;JUMP(M(K(0)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8637(run*r,u at){enum{base=8637};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,5);stuck();}v1=M(v1-1);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,6);stuck();}stuck();}
u f8644(run*r,u at){enum{base=8644};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=v1;JUMP(M(K(3)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,3);stuck();}stuck();}
u f8648(run*r,u at){enum{base=8648};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=3)goto bad;s[0]=r->x[0];r->x[0]=s[0];CALL(M(K(0)+11),1,1);v1=r->x[0];r->x[0]=s[0];r->x[1]=v1;CALL(M(K(1)+11),2,2);s[0]=r->x[0];{u y=K(2);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(3)+11),1,3);stuck();}}v1=x;if(v1!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;r->x[0]=s[0];CALL(M(K(4)+11),1,4);s[1]=r->x[0];v1=M(K(5)+11);r->x[0]=K(6);r->x[1]=v1;r->x[2]=s[0];CALL(M(K(7)+11),3,5);v1=r->x[0];r->x[0]=s[1];r->x[1]=K(8);r->x[2]=K(9);r->x[3]=K(10);r->x[4]=v1;JUMP(M(K(11)+11),5);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(12)+11),2,6);stuck();}stuck();}
u f8655(run*r,u at){enum{base=8655};u v1,v2;BEGIN(64)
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
u f8668(run*r,u at){enum{base=8668};u v1,v2;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=3)goto bad;v1=r->x[0];r->x[0]=v1;CALL(M(K(0)+11),1,1);v1=r->x[0];{u y=K(1);x=M(B+M(y+43));if(x==0x39)x=M(y+3);if(x==0x29){r->x[0]=y;CALL(M(K(2)+11),1,2);stuck();}}v2=x;if(v2!=N){goto l1;}goto l2;
l1:;r->x[0]=N;r->n=1;RETURN;
l2:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,3);stuck();}v2=M(v1-1);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(3);CALL(M(K(4)+11),2,4);stuck();}v1=M(v1+7);r->x[0]=v2;r->x[1]=v1;JUMP(M(K(5)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(6)+11),2,5);stuck();}stuck();}
u f8674(run*r,u at){enum{base=8674};u v1;BEGIN(80)
ENTER(80);k=r->f;s[9]=k;if(r->n!=2)goto bad;s[1]=r->x[0];s[2]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;s[1]=v1;goto l3;
l2:;r->x[0]=K(2);r->x[1]=s[1];CALL(M(K(3)+11),2,2);v1=r->x[0];s[1]=v1;goto l3;
l3:;c=(s[1]&15)==3&&M(s[1]+5)==K(4);s[3]=(c?T:N);if(s[3]!=N){goto l4;}goto l5;
l4:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l6;
l5:;r->x[0]=s[1];CALL(M(K(5)+11),1,3);v1=r->x[0];v1=v1;goto l6;
l6:;r->x[0]=v1;CALL(M(K(6)+11),1,4);v1=r->x[0];r->x[0]=s[1];r->x[1]=v1;CALL(M(K(7)+11),2,5);s[4]=r->x[0];if(s[3]!=N){goto l7;}goto l8;
l7:;v1=M(s[1]+((i)(u)58ull>>1));v1=v1;goto l9;
l8:;r->x[0]=s[1];CALL(M(K(5)+11),1,6);v1=r->x[0];v1=v1;goto l9;
l9:;{u t0=v1,t1=(u)18446744073709551614ull;s[1]=t0;s[3]=t1;}goto l10;
l11:;if(r->sp<BLOCK(1)){CALL(M(K(8)+11),0,7);}if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(9);CALL(M(K(10)+11),2,8);stuck();}s[5]=M(s[1]-1);if((s[1]&15)!=1){r->x[0]=s[1];r->x[1]=K(9);CALL(M(K(10)+11),2,9);stuck();}s[6]=M(s[1]+7);{u a=s[3],b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(11)+11),2,10);x=r->x[0];}}s[7]=x;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(9);CALL(M(K(10)+11),2,11);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,12);stuck();}v1=M(v1-1);r->x[0]=v1;r->x[1]=s[2];CALL(M(K(12)+11),2,13);if(r->n>8){s[0]=r->more;CALL(M(K(13)+11),9,14);}else{CALL(M(K(9)+11),r->n,15);}v1=r->x[0];if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,16);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,17);stuck();}v1=M(v1-1);if(v1!=N){goto l12;}goto l13;
l12:;if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,18);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,19);stuck();}v1=M(v1-1);v1=v1;goto l14;
l13:;if((s[5]&15)!=1){r->x[0]=s[5];r->x[1]=K(9);CALL(M(K(10)+11),2,20);stuck();}v1=M(s[5]+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,21);stuck();}v1=M(v1+7);if((v1&15)!=1){r->x[0]=v1;r->x[1]=K(9);CALL(M(K(10)+11),2,22);stuck();}v1=M(v1-1);r->x[0]=v1;CALL(M(K(14)+11),1,23);v1=r->x[0];v1=v1;goto l14;
l14:;r->x[0]=s[4];r->x[1]=s[7];r->x[2]=v1;CALL(M(K(15)+11),3,24);{u t0=s[6],t1=s[7];s[1]=t0;s[3]=t1;}goto l10;
l10:;if(s[1]!=N){goto l11;}goto l15;
l15:;r->x[0]=s[4];r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(16)+11),2,25);stuck();}stuck();}
u f8700(run*r,u at){enum{base=8700};u v1,v2,v3,v4;BEGIN(176)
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
l40:;l41:x=r->room+64;if(x>BLOCK(2)){s[13]=v2;r->x[0]=(u)128ull;CALL(M(K(9)+11),1,9);v2=s[13];goto l41;}{u y=r->room;r->room=x;x=y;}{u*o=(u*)x,y=K(11);o[0]=(u)528651ull;o[5]=s[12];o[6]=v2;o[7]=s[9];o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}v4=x+7;r->x[0]=v4;r->x[1]=N;r->x[2]=N;r->x[3]=N;r->x[4]=N;CALL(M(K(12)+11),5,10);s[13]=r->x[0];r->x[0]=s[13];r->x[1]=s[10];r->x[2]=s[11];CALL(M(K(13)+11),3,11);s[10]=r->x[0];c=(s[13]&15)==3&&M(s[13]+5)==K(14);if(c){goto l42;}goto l43;
l42:;v2=M(s[13]+((i)(u)122ull>>1));v2=v2;goto l44;
l43:;r->x[0]=s[13];CALL(M(K(15)+11),1,12);v2=r->x[0];v2=v2;goto l44;
l44:;if(v2!=N){goto l45;}goto l46;
l45:;v2=M(s[12]-1);{u a=v2,b=2;if(!(!(a&1)&&!__builtin_sub_overflow((i)a,(i)b,(i*)&x))){r->x[0]=a;r->x[1]=b;CALL(M(K(16)+11),2,13);x=r->x[0];}}v2=x;v2=v2;goto l47;
l46:;v2=M(s[12]-1);v2=v2;goto l47;
l47:;r->x[0]=s[10];r->x[1]=v2;r->n=2;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(17)+11),2,14);stuck();}stuck();}
u f8715(run*r,u at){enum{base=8715};u v1,v2,v3;BEGIN(32)
ENTER(32);x=r->f;k=M(x+9);s[3]=k;v1=x;if(r->n!=0)goto bad;v2=M(v1+33);v2=M(v2-1);v3=M(v1+41);{u a=v2,b=v3;if(!(!((a|b)&1)&&(x=(i)a<(i)b?T:N,1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(0)+11),2,1);v1=s[0];x=r->x[0];}}c=x!=N;if(c){goto l1;}goto l2;
l1:;v2=M(v1+49);v3=M(v1+33);v3=M(v3-1);{u a=v2,b=v3;if(!(INSIDE(a,b)&&(x=M(a+b*4+11),1))){s[0]=v1;r->x[0]=a;r->x[1]=b;CALL(M(K(1)+11),2,2);v1=s[0];x=r->x[0];}}v2=x;v3=M(v1+33);v3=M(v3-1);{u a=v3,b=2;if(!(!(a&1)&&!__builtin_add_overflow((i)a,(i)b,(i*)&x))){s[0]=v1;s[1]=v2;r->x[0]=a;r->x[1]=b;CALL(M(K(2)+11),2,3);v1=s[0];v2=s[1];x=r->x[0];}}v3=x;v1=M(v1+33);STORE(v3,v1-1);r->x[0]=v2;r->n=1;RETURN;
l2:;r->x[0]=N;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(3)+11),2,4);stuck();}stuck();}
u f8720(run*r,u at){enum{base=8720};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8723(run*r,u at){enum{base=8723};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8726(run*r,u at){enum{base=8726};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8729(run*r,u at){enum{base=8729};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8732(run*r,u at){enum{base=8732};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;r->x[1]=K(0);JUMP(M(K(1)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,1);stuck();}stuck();}
u f8734(run*r,u at){enum{base=8734};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;v1=r->x[0];r->x[0]=v1;JUMP(M(K(0)+11),1);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(1)+11),2,1);stuck();}stuck();}
u f8736(run*r,u at){enum{base=8736};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=K(0);r->x[1]=(u)4ull;CALL(M(K(1)+11),2,1);v1=r->x[0];STORE(s[0],v1+((i)(u)26ull>>1));STORE(N,v1+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(2)+11),2,2);stuck();}stuck();}
u f8739(run*r,u at){enum{base=8739};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)26ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8742(run*r,u at){enum{base=8742};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)26ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8745(run*r,u at){enum{base=8745};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)42ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8748(run*r,u at){enum{base=8748};u v1;BEGIN(32)
ENTER(32);k=r->f;s[3]=k;if(r->n!=2)goto bad;s[0]=r->x[0];s[1]=r->x[1];r->x[0]=s[1];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;STORE(s[0],s[1]+((i)(u)42ull>>1));r->x[0]=s[0];r->n=1;RETURN;
l2:;r->x[0]=s[1];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
u f8751(run*r,u at){enum{base=8751};u v1;BEGIN(16)
ENTER(16);k=r->f;s[1]=k;if(r->n!=1)goto bad;s[0]=r->x[0];r->x[0]=s[0];r->x[1]=K(0);CALL(M(K(1)+11),2,1);v1=r->x[0];if(v1!=N){goto l1;}goto l2;
l1:;v1=M(s[0]+((i)(u)58ull>>1));r->x[0]=v1;r->n=1;RETURN;
l2:;r->x[0]=s[0];r->x[1]=K(2);JUMP(M(K(3)+11),2);
bad:r->x[0]=r->f;r->x[1]=r->n<<1;CALL(M(K(4)+11),2,2);stuck();}stuck();}
